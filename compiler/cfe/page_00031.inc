static void page_31(CPU *s) { switch(s->ip) {
case UINT32_C(0x31003): { /* call 0x351e0 */ tick(s,UINT32_C(0x31003),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31008),32);s->ip=target;return; }
case UINT32_C(0x31008): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31008),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3100b): { /* ret  */ tick(s,UINT32_C(0x3100b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3100c): { /* push 0x63948 */ tick(s,UINT32_C(0x3100c),5); push(s,UINT32_C(0x63948),32); }
case UINT32_C(0x31011): { /* push 1 */ tick(s,UINT32_C(0x31011),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x31013): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x31013),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x31018): { /* push eax */ tick(s,UINT32_C(0x31018),1); push(s,s->r[0],32); }
case UINT32_C(0x31019): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31019),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3101e): { /* shl eax, 4 */ tick(s,UINT32_C(0x3101e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31021): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31021),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31027): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31027),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3102b): { /* call 0x351e0 */ tick(s,UINT32_C(0x3102b),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31030),32);s->ip=target;return; }
case UINT32_C(0x31030): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31030),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31033): { /* ret  */ tick(s,UINT32_C(0x31033),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31034): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x31034),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x31038): { /* push 0x6395c */ tick(s,UINT32_C(0x31038),5); push(s,UINT32_C(0x6395c),32); }
case UINT32_C(0x3103d): { /* push 0 */ tick(s,UINT32_C(0x3103d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3103f): { /* push 0x57 */ tick(s,UINT32_C(0x3103f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x31041): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x31041),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x31046): { /* shl eax, 4 */ tick(s,UINT32_C(0x31046),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31049): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31049),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3104f): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3104f),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31053): { /* call 0x351e0 */ tick(s,UINT32_C(0x31053),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31058),32);s->ip=target;return; }
case UINT32_C(0x31058): { /* add esp, 0x14 */ tick(s,UINT32_C(0x31058),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3105b): { /* ret  */ tick(s,UINT32_C(0x3105b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3105c): { /* cmp byte ptr [0x6c01c], 0 */ tick(s,UINT32_C(0x3105c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c01c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31063): { /* jne 0x3108e */ tick(s,UINT32_C(0x31063),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3108e);return;} }
case UINT32_C(0x31065): { /* mov byte ptr [0x6c01c], 1 */ tick(s,UINT32_C(0x31065),7); wr(s,(sb(s,3)+(UINT32_C(0x6c01c))),UINT32_C(0x1),8); }
case UINT32_C(0x3106c): { /* push 0x63994 */ tick(s,UINT32_C(0x3106c),5); push(s,UINT32_C(0x63994),32); }
case UINT32_C(0x31071): { /* push 0 */ tick(s,UINT32_C(0x31071),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31073): { /* push 0x49 */ tick(s,UINT32_C(0x31073),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x31075): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31075),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3107a): { /* shl edx, 4 */ tick(s,UINT32_C(0x3107a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3107d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3107d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31082): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31082),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31086): { /* call 0x351e0 */ tick(s,UINT32_C(0x31086),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3108b),32);s->ip=target;return; }
case UINT32_C(0x3108b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3108b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3108e): { /* ret  */ tick(s,UINT32_C(0x3108e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31090): { /* cmp byte ptr [0x6c01d], 0 */ tick(s,UINT32_C(0x31090),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c01d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31097): { /* jne 0x310c2 */ tick(s,UINT32_C(0x31097),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x310c2);return;} }
case UINT32_C(0x31099): { /* mov byte ptr [0x6c01d], 1 */ tick(s,UINT32_C(0x31099),7); wr(s,(sb(s,3)+(UINT32_C(0x6c01d))),UINT32_C(0x1),8); }
case UINT32_C(0x310a0): { /* push 0x639f0 */ tick(s,UINT32_C(0x310a0),5); push(s,UINT32_C(0x639f0),32); }
case UINT32_C(0x310a5): { /* push 0 */ tick(s,UINT32_C(0x310a5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x310a7): { /* push 0x45 */ tick(s,UINT32_C(0x310a7),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x310a9): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x310a9),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x310ae): { /* shl edx, 4 */ tick(s,UINT32_C(0x310ae),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x310b1): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x310b1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x310b6): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x310b6),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x310ba): { /* call 0x351e0 */ tick(s,UINT32_C(0x310ba),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x310bf),32);s->ip=target;return; }
case UINT32_C(0x310bf): { /* add esp, 0x10 */ tick(s,UINT32_C(0x310bf),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x310c2): { /* ret  */ tick(s,UINT32_C(0x310c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x310c4): { /* push 0x63a18 */ tick(s,UINT32_C(0x310c4),5); push(s,UINT32_C(0x63a18),32); }
case UINT32_C(0x310c9): { /* push 0 */ tick(s,UINT32_C(0x310c9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x310cb): { /* push 0x45 */ tick(s,UINT32_C(0x310cb),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x310cd): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x310cd),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x310d2): { /* shl edx, 4 */ tick(s,UINT32_C(0x310d2),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x310d5): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x310d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x310da): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x310da),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x310de): { /* call 0x351e0 */ tick(s,UINT32_C(0x310de),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x310e3),32);s->ip=target;return; }
case UINT32_C(0x310e3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x310e3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x310e6): { /* ret  */ tick(s,UINT32_C(0x310e6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x310e8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x310e8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x310ec): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x310ec),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x310ef): { /* jne 0x310f6 */ tick(s,UINT32_C(0x310ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x310f6);return;} }
case UINT32_C(0x310f1): { /* mov eax, 0x62198 */ tick(s,UINT32_C(0x310f1),5); s->r[0]=(UINT32_C(0x62198)); }
case UINT32_C(0x310f6): { /* push eax */ tick(s,UINT32_C(0x310f6),1); push(s,s->r[0],32); }
case UINT32_C(0x310f7): { /* push 0x63a4c */ tick(s,UINT32_C(0x310f7),5); push(s,UINT32_C(0x63a4c),32); }
case UINT32_C(0x310fc): { /* push 0 */ tick(s,UINT32_C(0x310fc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x310fe): { /* push 0x45 */ tick(s,UINT32_C(0x310fe),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x31100): { /* movzx edx, word ptr [0x6c000] */ tick(s,UINT32_C(0x31100),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x31107): { /* shl edx, 4 */ tick(s,UINT32_C(0x31107),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3110a): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3110a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3110f): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3110f),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31113): { /* call 0x351e0 */ tick(s,UINT32_C(0x31113),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31118),32);s->ip=target;return; }
case UINT32_C(0x31118): { /* add esp, 0x14 */ tick(s,UINT32_C(0x31118),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3111b): { /* ret  */ tick(s,UINT32_C(0x3111b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3111c): { /* push 0x63a80 */ tick(s,UINT32_C(0x3111c),5); push(s,UINT32_C(0x63a80),32); }
case UINT32_C(0x31121): { /* push 0 */ tick(s,UINT32_C(0x31121),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31123): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x31123),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x31128): { /* push eax */ tick(s,UINT32_C(0x31128),1); push(s,s->r[0],32); }
case UINT32_C(0x31129): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31129),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3112e): { /* shl eax, 4 */ tick(s,UINT32_C(0x3112e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31131): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31131),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31137): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31137),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3113b): { /* call 0x351e0 */ tick(s,UINT32_C(0x3113b),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31140),32);s->ip=target;return; }
case UINT32_C(0x31140): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31140),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31143): { /* ret  */ tick(s,UINT32_C(0x31143),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31144): { /* push 0x63a9c */ tick(s,UINT32_C(0x31144),5); push(s,UINT32_C(0x63a9c),32); }
case UINT32_C(0x31149): { /* push 0 */ tick(s,UINT32_C(0x31149),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3114b): { /* push 0x57 */ tick(s,UINT32_C(0x3114b),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3114d): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x3114d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x31152): { /* shl edx, 4 */ tick(s,UINT32_C(0x31152),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31155): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31155),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3115a): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3115a),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3115e): { /* call 0x351e0 */ tick(s,UINT32_C(0x3115e),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31163),32);s->ip=target;return; }
case UINT32_C(0x31163): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31163),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31166): { /* ret  */ tick(s,UINT32_C(0x31166),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31168): { /* push 0x63acc */ tick(s,UINT32_C(0x31168),5); push(s,UINT32_C(0x63acc),32); }
case UINT32_C(0x3116d): { /* push 1 */ tick(s,UINT32_C(0x3116d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3116f): { /* push 0x45 */ tick(s,UINT32_C(0x3116f),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x31171): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31171),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x31176): { /* shl edx, 4 */ tick(s,UINT32_C(0x31176),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31179): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31179),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3117e): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3117e),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31182): { /* call 0x351e0 */ tick(s,UINT32_C(0x31182),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31187),32);s->ip=target;return; }
case UINT32_C(0x31187): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31187),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3118a): { /* ret  */ tick(s,UINT32_C(0x3118a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3118c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3118c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31190): { /* cmp ax, 0x34 */ tick(s,UINT32_C(0x31190),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x34),v=alu(s,2,a,b,16); }
case UINT32_C(0x31194): { /* jb 0x3119e */ tick(s,UINT32_C(0x31194),2); if((s->flags&CF)){s->ip=UINT32_C(0x3119e);return;} }
case UINT32_C(0x31196): { /* jbe 0x3119e */ tick(s,UINT32_C(0x31196),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3119e);return;} }
case UINT32_C(0x31198): { /* cmp ax, 0x35 */ tick(s,UINT32_C(0x31198),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x35),v=alu(s,2,a,b,16); }
case UINT32_C(0x3119c): { /* je 0x311a5 */ tick(s,UINT32_C(0x3119c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x311a5);return;} }
case UINT32_C(0x3119e): { /* mov eax, 0x63ae8 */ tick(s,UINT32_C(0x3119e),5); s->r[0]=(UINT32_C(0x63ae8)); }
case UINT32_C(0x311a3): { /* jmp 0x311aa */ tick(s,UINT32_C(0x311a3),2); s->ip=UINT32_C(0x311aa);return; }
case UINT32_C(0x311a5): { /* mov eax, 0x63af0 */ tick(s,UINT32_C(0x311a5),5); s->r[0]=(UINT32_C(0x63af0)); }
case UINT32_C(0x311aa): { /* push eax */ tick(s,UINT32_C(0x311aa),1); push(s,s->r[0],32); }
case UINT32_C(0x311ab): { /* push 0x63afc */ tick(s,UINT32_C(0x311ab),5); push(s,UINT32_C(0x63afc),32); }
case UINT32_C(0x311b0): { /* push 1 */ tick(s,UINT32_C(0x311b0),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x311b2): { /* push 0x57 */ tick(s,UINT32_C(0x311b2),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x311b4): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x311b4),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x311bb): { /* shl eax, 4 */ tick(s,UINT32_C(0x311bb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x311be): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x311be),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x311c4): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x311c4),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x311c8): { /* call 0x351e0 */ tick(s,UINT32_C(0x311c8),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x311cd),32);s->ip=target;return; }
case UINT32_C(0x311cd): { /* add esp, 0x14 */ tick(s,UINT32_C(0x311cd),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x311d0): { /* ret  */ tick(s,UINT32_C(0x311d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x311d4): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x311d4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x311d8): { /* push 0x63b20 */ tick(s,UINT32_C(0x311d8),5); push(s,UINT32_C(0x63b20),32); }
case UINT32_C(0x311dd): { /* push 0 */ tick(s,UINT32_C(0x311dd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x311df): { /* push 0x45 */ tick(s,UINT32_C(0x311df),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x311e1): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x311e1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x311e6): { /* shl eax, 4 */ tick(s,UINT32_C(0x311e6),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x311e9): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x311e9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x311ef): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x311ef),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x311f3): { /* call 0x351e0 */ tick(s,UINT32_C(0x311f3),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x311f8),32);s->ip=target;return; }
case UINT32_C(0x311f8): { /* add esp, 0x14 */ tick(s,UINT32_C(0x311f8),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x311fb): { /* ret  */ tick(s,UINT32_C(0x311fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x311fc): { /* push ebp */ tick(s,UINT32_C(0x311fc),1); push(s,s->r[5],32); }
case UINT32_C(0x311fd): { /* mov ebp, esp */ tick(s,UINT32_C(0x311fd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x311ff): { /* mov dl, byte ptr [ebp + 8] */ tick(s,UINT32_C(0x311ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31202): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x31202),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x31205): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x31205),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3120c): { /* je 0x312c8 */ tick(s,UINT32_C(0x3120c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x312c8);return;} }
case UINT32_C(0x31212): { /* test eax, eax */ tick(s,UINT32_C(0x31212),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31214): { /* je 0x31292 */ tick(s,UINT32_C(0x31214),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31292);return;} }
case UINT32_C(0x3121a): { /* cmp byte ptr [ebp + 0xc], 0 */ tick(s,UINT32_C(0x3121a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3121e): { /* je 0x31259 */ tick(s,UINT32_C(0x3121e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31259);return;} }
case UINT32_C(0x31220): { /* push eax */ tick(s,UINT32_C(0x31220),1); push(s,s->r[0],32); }
case UINT32_C(0x31221): { /* test dl, dl */ tick(s,UINT32_C(0x31221),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x31223): { /* je 0x3122c */ tick(s,UINT32_C(0x31223),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3122c);return;} }
case UINT32_C(0x31225): { /* mov eax, 0x63b50 */ tick(s,UINT32_C(0x31225),5); s->r[0]=(UINT32_C(0x63b50)); }
case UINT32_C(0x3122a): { /* jmp 0x31231 */ tick(s,UINT32_C(0x3122a),2); s->ip=UINT32_C(0x31231);return; }
case UINT32_C(0x3122c): { /* mov eax, 0x63b58 */ tick(s,UINT32_C(0x3122c),5); s->r[0]=(UINT32_C(0x63b58)); }
case UINT32_C(0x31231): { /* push eax */ tick(s,UINT32_C(0x31231),1); push(s,s->r[0],32); }
case UINT32_C(0x31232): { /* push 0x63b60 */ tick(s,UINT32_C(0x31232),5); push(s,UINT32_C(0x63b60),32); }
case UINT32_C(0x31237): { /* push 0 */ tick(s,UINT32_C(0x31237),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31239): { /* push 0x57 */ tick(s,UINT32_C(0x31239),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3123b): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x3123b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x31242): { /* shl eax, 4 */ tick(s,UINT32_C(0x31242),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31245): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31245),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3124b): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3124b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3124f): { /* call 0x351e0 */ tick(s,UINT32_C(0x3124f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31254),32);s->ip=target;return; }
case UINT32_C(0x31254): { /* add esp, 0x18 */ tick(s,UINT32_C(0x31254),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31257): { /* pop ebp */ tick(s,UINT32_C(0x31257),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31258): { /* ret  */ tick(s,UINT32_C(0x31258),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31259): { /* push eax */ tick(s,UINT32_C(0x31259),1); push(s,s->r[0],32); }
case UINT32_C(0x3125a): { /* test dl, dl */ tick(s,UINT32_C(0x3125a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3125c): { /* je 0x31265 */ tick(s,UINT32_C(0x3125c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31265);return;} }
case UINT32_C(0x3125e): { /* mov eax, 0x63b50 */ tick(s,UINT32_C(0x3125e),5); s->r[0]=(UINT32_C(0x63b50)); }
case UINT32_C(0x31263): { /* jmp 0x3126a */ tick(s,UINT32_C(0x31263),2); s->ip=UINT32_C(0x3126a);return; }
case UINT32_C(0x31265): { /* mov eax, 0x63b58 */ tick(s,UINT32_C(0x31265),5); s->r[0]=(UINT32_C(0x63b58)); }
case UINT32_C(0x3126a): { /* push eax */ tick(s,UINT32_C(0x3126a),1); push(s,s->r[0],32); }
case UINT32_C(0x3126b): { /* push 0x63b88 */ tick(s,UINT32_C(0x3126b),5); push(s,UINT32_C(0x63b88),32); }
case UINT32_C(0x31270): { /* push 0 */ tick(s,UINT32_C(0x31270),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31272): { /* push 0x57 */ tick(s,UINT32_C(0x31272),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x31274): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x31274),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x3127b): { /* shl eax, 4 */ tick(s,UINT32_C(0x3127b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3127e): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3127e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31284): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31284),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31288): { /* call 0x351e0 */ tick(s,UINT32_C(0x31288),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3128d),32);s->ip=target;return; }
case UINT32_C(0x3128d): { /* add esp, 0x18 */ tick(s,UINT32_C(0x3128d),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31290): { /* pop ebp */ tick(s,UINT32_C(0x31290),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x31291): { /* ret  */ tick(s,UINT32_C(0x31291),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31292): { /* test dl, dl */ tick(s,UINT32_C(0x31292),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x31294): { /* je 0x3129d */ tick(s,UINT32_C(0x31294),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3129d);return;} }
case UINT32_C(0x31296): { /* mov eax, 0x63b50 */ tick(s,UINT32_C(0x31296),5); s->r[0]=(UINT32_C(0x63b50)); }
case UINT32_C(0x3129b): { /* jmp 0x312a2 */ tick(s,UINT32_C(0x3129b),2); s->ip=UINT32_C(0x312a2);return; }
case UINT32_C(0x3129d): { /* mov eax, 0x63b58 */ tick(s,UINT32_C(0x3129d),5); s->r[0]=(UINT32_C(0x63b58)); }
case UINT32_C(0x312a2): { /* push eax */ tick(s,UINT32_C(0x312a2),1); push(s,s->r[0],32); }
case UINT32_C(0x312a3): { /* push 0x63bb0 */ tick(s,UINT32_C(0x312a3),5); push(s,UINT32_C(0x63bb0),32); }
case UINT32_C(0x312a8): { /* push 0 */ tick(s,UINT32_C(0x312a8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x312aa): { /* push 0x57 */ tick(s,UINT32_C(0x312aa),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x312ac): { /* movzx eax, word ptr [0x6c000] */ tick(s,UINT32_C(0x312ac),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c000))),16)); }
case UINT32_C(0x312b3): { /* shl eax, 4 */ tick(s,UINT32_C(0x312b3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x312b6): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x312b6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x312bc): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x312bc),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x312c0): { /* call 0x351e0 */ tick(s,UINT32_C(0x312c0),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x312c5),32);s->ip=target;return; }
case UINT32_C(0x312c5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x312c5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x312c8): { /* pop ebp */ tick(s,UINT32_C(0x312c8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x312c9): { /* ret  */ tick(s,UINT32_C(0x312c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x312f8): { /* push ebx */ tick(s,UINT32_C(0x312f8),1); push(s,s->r[3],32); }
case UINT32_C(0x312f9): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x312f9),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x312fe): { /* shl ebx, 4 */ tick(s,UINT32_C(0x312fe),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31301): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31301),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31306): { /* add eax, ebx */ tick(s,UINT32_C(0x31306),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31308): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x31308),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x3130c): { /* lea ecx, [edx*2] */ tick(s,UINT32_C(0x3130c),7); s->r[1]=((UINT32_C(0x0) + (s->r[2] * 2u))); }
case UINT32_C(0x31313): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x31313),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x31319): { /* mov dx, word ptr [ecx + edx] */ tick(s,UINT32_C(0x31319),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3131d): { /* cmp dx, 0x45 */ tick(s,UINT32_C(0x3131d),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x45),v=alu(s,2,a,b,16); }
case UINT32_C(0x31321): { /* jb 0x3136d */ tick(s,UINT32_C(0x31321),2); if((s->flags&CF)){s->ip=UINT32_C(0x3136d);return;} }
case UINT32_C(0x31323): { /* cmp dx, 0x48 */ tick(s,UINT32_C(0x31323),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x48),v=alu(s,2,a,b,16); }
case UINT32_C(0x31327): { /* jbe 0x31332 */ tick(s,UINT32_C(0x31327),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31332);return;} }
case UINT32_C(0x31329): { /* cmp dx, 0x88 */ tick(s,UINT32_C(0x31329),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x88),v=alu(s,2,a,b,16); }
case UINT32_C(0x3132e): { /* je 0x31346 */ tick(s,UINT32_C(0x3132e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31346);return;} }
case UINT32_C(0x31330): { /* pop ebx */ tick(s,UINT32_C(0x31330),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31331): { /* ret  */ tick(s,UINT32_C(0x31331),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31332): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x31332),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x31335): { /* push eax */ tick(s,UINT32_C(0x31335),1); push(s,s->r[0],32); }
case UINT32_C(0x31336): { /* call 0x15ed0 */ tick(s,UINT32_C(0x31336),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x3133b),32);s->ip=target;return; }
case UINT32_C(0x3133b): { /* add esp, 4 */ tick(s,UINT32_C(0x3133b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3133e): { /* push eax */ tick(s,UINT32_C(0x3133e),1); push(s,s->r[0],32); }
case UINT32_C(0x3133f): { /* push 0x63bec */ tick(s,UINT32_C(0x3133f),5); push(s,UINT32_C(0x63bec),32); }
case UINT32_C(0x31344): { /* jmp 0x31358 */ tick(s,UINT32_C(0x31344),2); s->ip=UINT32_C(0x31358);return; }
case UINT32_C(0x31346): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x31346),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x31349): { /* push eax */ tick(s,UINT32_C(0x31349),1); push(s,s->r[0],32); }
case UINT32_C(0x3134a): { /* call 0x15ed0 */ tick(s,UINT32_C(0x3134a),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x3134f),32);s->ip=target;return; }
case UINT32_C(0x3134f): { /* add esp, 4 */ tick(s,UINT32_C(0x3134f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31352): { /* push eax */ tick(s,UINT32_C(0x31352),1); push(s,s->r[0],32); }
case UINT32_C(0x31353): { /* push 0x63c0c */ tick(s,UINT32_C(0x31353),5); push(s,UINT32_C(0x63c0c),32); }
case UINT32_C(0x31358): { /* push 0 */ tick(s,UINT32_C(0x31358),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3135a): { /* push 0x57 */ tick(s,UINT32_C(0x3135a),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3135c): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3135c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31361): { /* push dword ptr [ebx + eax + 6] */ tick(s,UINT32_C(0x31361),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31365): { /* call 0x351e0 */ tick(s,UINT32_C(0x31365),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3136a),32);s->ip=target;return; }
case UINT32_C(0x3136a): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3136a),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3136d): { /* pop ebx */ tick(s,UINT32_C(0x3136d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3136e): { /* ret  */ tick(s,UINT32_C(0x3136e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31370): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x31370),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x31375): { /* push eax */ tick(s,UINT32_C(0x31375),1); push(s,s->r[0],32); }
case UINT32_C(0x31376): { /* call 0x2ef48 */ tick(s,UINT32_C(0x31376),5); uint32_t target=UINT32_C(0x2ef48);push(s,UINT32_C(0x3137b),32);s->ip=target;return; }
case UINT32_C(0x3137b): { /* add esp, 4 */ tick(s,UINT32_C(0x3137b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3137e): { /* push eax */ tick(s,UINT32_C(0x3137e),1); push(s,s->r[0],32); }
case UINT32_C(0x3137f): { /* push 0x63c2c */ tick(s,UINT32_C(0x3137f),5); push(s,UINT32_C(0x63c2c),32); }
case UINT32_C(0x31384): { /* push 0 */ tick(s,UINT32_C(0x31384),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31386): { /* push 0x45 */ tick(s,UINT32_C(0x31386),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x31388): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x31388),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x3138d): { /* shl eax, 4 */ tick(s,UINT32_C(0x3138d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31390): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31390),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31396): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31396),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3139a): { /* call 0x351e0 */ tick(s,UINT32_C(0x3139a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3139f),32);s->ip=target;return; }
case UINT32_C(0x3139f): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3139f),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x313a2): { /* ret  */ tick(s,UINT32_C(0x313a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x313a4): { /* push 0x63c50 */ tick(s,UINT32_C(0x313a4),5); push(s,UINT32_C(0x63c50),32); }
case UINT32_C(0x313a9): { /* push 0 */ tick(s,UINT32_C(0x313a9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x313ab): { /* push 0x45 */ tick(s,UINT32_C(0x313ab),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x313ad): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x313ad),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x313b2): { /* shl edx, 4 */ tick(s,UINT32_C(0x313b2),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x313b5): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x313b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x313ba): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x313ba),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x313be): { /* call 0x351e0 */ tick(s,UINT32_C(0x313be),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x313c3),32);s->ip=target;return; }
case UINT32_C(0x313c3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x313c3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x313c6): { /* ret  */ tick(s,UINT32_C(0x313c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x313c8): { /* push 0x63c78 */ tick(s,UINT32_C(0x313c8),5); push(s,UINT32_C(0x63c78),32); }
case UINT32_C(0x313cd): { /* push 0 */ tick(s,UINT32_C(0x313cd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x313cf): { /* push 0x45 */ tick(s,UINT32_C(0x313cf),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x313d1): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x313d1),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x313d6): { /* shl edx, 4 */ tick(s,UINT32_C(0x313d6),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x313d9): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x313d9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x313de): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x313de),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x313e2): { /* call 0x351e0 */ tick(s,UINT32_C(0x313e2),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x313e7),32);s->ip=target;return; }
case UINT32_C(0x313e7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x313e7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x313ea): { /* ret  */ tick(s,UINT32_C(0x313ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x313ec): { /* push 0x63ca8 */ tick(s,UINT32_C(0x313ec),5); push(s,UINT32_C(0x63ca8),32); }
case UINT32_C(0x313f1): { /* push 0 */ tick(s,UINT32_C(0x313f1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x313f3): { /* push 0x45 */ tick(s,UINT32_C(0x313f3),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x313f5): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x313f5),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x313fa): { /* shl edx, 4 */ tick(s,UINT32_C(0x313fa),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x313fd): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x313fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31402): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31402),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31406): { /* call 0x351e0 */ tick(s,UINT32_C(0x31406),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3140b),32);s->ip=target;return; }
case UINT32_C(0x3140b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3140b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3140e): { /* ret  */ tick(s,UINT32_C(0x3140e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31410): { /* push 0x63ccc */ tick(s,UINT32_C(0x31410),5); push(s,UINT32_C(0x63ccc),32); }
case UINT32_C(0x31415): { /* push 0 */ tick(s,UINT32_C(0x31415),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31417): { /* push 0x45 */ tick(s,UINT32_C(0x31417),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x31419): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31419),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3141e): { /* shl edx, 4 */ tick(s,UINT32_C(0x3141e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31421): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31421),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31426): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31426),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3142a): { /* call 0x351e0 */ tick(s,UINT32_C(0x3142a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3142f),32);s->ip=target;return; }
case UINT32_C(0x3142f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3142f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31432): { /* ret  */ tick(s,UINT32_C(0x31432),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31434): { /* push 0x63ce0 */ tick(s,UINT32_C(0x31434),5); push(s,UINT32_C(0x63ce0),32); }
case UINT32_C(0x31439): { /* push 0 */ tick(s,UINT32_C(0x31439),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3143b): { /* movsx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x3143b),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),8)); }
case UINT32_C(0x31440): { /* push eax */ tick(s,UINT32_C(0x31440),1); push(s,s->r[0],32); }
case UINT32_C(0x31441): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31441),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x31446): { /* shl eax, 4 */ tick(s,UINT32_C(0x31446),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31449): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31449),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3144f): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3144f),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31453): { /* call 0x351e0 */ tick(s,UINT32_C(0x31453),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31458),32);s->ip=target;return; }
case UINT32_C(0x31458): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31458),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3145b): { /* ret  */ tick(s,UINT32_C(0x3145b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3145c): { /* push 0x63cfc */ tick(s,UINT32_C(0x3145c),5); push(s,UINT32_C(0x63cfc),32); }
case UINT32_C(0x31461): { /* push 0 */ tick(s,UINT32_C(0x31461),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31463): { /* push 0x45 */ tick(s,UINT32_C(0x31463),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x31465): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31465),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3146a): { /* shl edx, 4 */ tick(s,UINT32_C(0x3146a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3146d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3146d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31472): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31472),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31476): { /* call 0x351e0 */ tick(s,UINT32_C(0x31476),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3147b),32);s->ip=target;return; }
case UINT32_C(0x3147b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3147b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3147e): { /* ret  */ tick(s,UINT32_C(0x3147e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31480): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x31480),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31487): { /* je 0x314b4 */ tick(s,UINT32_C(0x31487),2); if((s->flags&ZF)){s->ip=UINT32_C(0x314b4);return;} }
case UINT32_C(0x31489): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x31489),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31490): { /* jne 0x314b4 */ tick(s,UINT32_C(0x31490),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x314b4);return;} }
case UINT32_C(0x31492): { /* push 0x63d28 */ tick(s,UINT32_C(0x31492),5); push(s,UINT32_C(0x63d28),32); }
case UINT32_C(0x31497): { /* push 1 */ tick(s,UINT32_C(0x31497),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x31499): { /* push 0x57 */ tick(s,UINT32_C(0x31499),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3149b): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x3149b),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x314a0): { /* shl edx, 4 */ tick(s,UINT32_C(0x314a0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x314a3): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x314a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x314a8): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x314a8),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x314ac): { /* call 0x351e0 */ tick(s,UINT32_C(0x314ac),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x314b1),32);s->ip=target;return; }
case UINT32_C(0x314b1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x314b1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x314b4): { /* ret  */ tick(s,UINT32_C(0x314b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x314b8): { /* push ebp */ tick(s,UINT32_C(0x314b8),1); push(s,s->r[5],32); }
case UINT32_C(0x314b9): { /* mov ebp, esp */ tick(s,UINT32_C(0x314b9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x314bb): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x314bb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x314be): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x314be),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x314c1): { /* cmp byte ptr [ebp + 0x10], 0 */ tick(s,UINT32_C(0x314c1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x314c5): { /* je 0x314ce */ tick(s,UINT32_C(0x314c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x314ce);return;} }
case UINT32_C(0x314c7): { /* mov eax, 0x63d44 */ tick(s,UINT32_C(0x314c7),5); s->r[0]=(UINT32_C(0x63d44)); }
case UINT32_C(0x314cc): { /* jmp 0x314d3 */ tick(s,UINT32_C(0x314cc),2); s->ip=UINT32_C(0x314d3);return; }
case UINT32_C(0x314ce): { /* mov eax, 0x63d48 */ tick(s,UINT32_C(0x314ce),5); s->r[0]=(UINT32_C(0x63d48)); }
case UINT32_C(0x314d3): { /* push eax */ tick(s,UINT32_C(0x314d3),1); push(s,s->r[0],32); }
case UINT32_C(0x314d4): { /* lea eax, [ebp - 0x10] */ tick(s,UINT32_C(0x314d4),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x314d7): { /* push eax */ tick(s,UINT32_C(0x314d7),1); push(s,s->r[0],32); }
case UINT32_C(0x314d8): { /* call 0x4a279 */ tick(s,UINT32_C(0x314d8),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x314dd),32);s->ip=target;return; }
case UINT32_C(0x314dd): { /* add esp, 0xc */ tick(s,UINT32_C(0x314dd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x314e0): { /* lea eax, [ebp - 0x10] */ tick(s,UINT32_C(0x314e0),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x314e3): { /* push eax */ tick(s,UINT32_C(0x314e3),1); push(s,s->r[0],32); }
case UINT32_C(0x314e4): { /* push 0x63d4c */ tick(s,UINT32_C(0x314e4),5); push(s,UINT32_C(0x63d4c),32); }
case UINT32_C(0x314e9): { /* push 0 */ tick(s,UINT32_C(0x314e9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x314eb): { /* push 0x45 */ tick(s,UINT32_C(0x314eb),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x314ed): { /* movzx eax, word ptr [ebp + 8] */ tick(s,UINT32_C(0x314ed),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),16)); }
case UINT32_C(0x314f1): { /* shl eax, 4 */ tick(s,UINT32_C(0x314f1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x314f4): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x314f4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x314fa): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x314fa),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x314fe): { /* call 0x351e0 */ tick(s,UINT32_C(0x314fe),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31503),32);s->ip=target;return; }
case UINT32_C(0x31503): { /* add esp, 0x14 */ tick(s,UINT32_C(0x31503),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31506): { /* leave  */ tick(s,UINT32_C(0x31506),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x31507): { /* ret  */ tick(s,UINT32_C(0x31507),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31508): { /* push 0x63d64 */ tick(s,UINT32_C(0x31508),5); push(s,UINT32_C(0x63d64),32); }
case UINT32_C(0x3150d): { /* push 0 */ tick(s,UINT32_C(0x3150d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3150f): { /* push 0x45 */ tick(s,UINT32_C(0x3150f),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x31511): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31511),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x31516): { /* shl edx, 4 */ tick(s,UINT32_C(0x31516),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31519): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31519),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3151e): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3151e),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31522): { /* call 0x351e0 */ tick(s,UINT32_C(0x31522),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31527),32);s->ip=target;return; }
case UINT32_C(0x31527): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31527),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3152a): { /* ret  */ tick(s,UINT32_C(0x3152a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3152c): { /* push 0x63d94 */ tick(s,UINT32_C(0x3152c),5); push(s,UINT32_C(0x63d94),32); }
case UINT32_C(0x31531): { /* push 0 */ tick(s,UINT32_C(0x31531),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31533): { /* push 0x45 */ tick(s,UINT32_C(0x31533),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x31535): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31535),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x3153a): { /* shl edx, 4 */ tick(s,UINT32_C(0x3153a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x3153d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x3153d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31542): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x31542),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31546): { /* call 0x351e0 */ tick(s,UINT32_C(0x31546),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3154b),32);s->ip=target;return; }
case UINT32_C(0x3154b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3154b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3154e): { /* ret  */ tick(s,UINT32_C(0x3154e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31550): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x31550),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x31554): { /* push 0x63dac */ tick(s,UINT32_C(0x31554),5); push(s,UINT32_C(0x63dac),32); }
case UINT32_C(0x31559): { /* push 0 */ tick(s,UINT32_C(0x31559),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3155b): { /* push 0x45 */ tick(s,UINT32_C(0x3155b),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x3155d): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x3155d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x31562): { /* shl eax, 4 */ tick(s,UINT32_C(0x31562),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31565): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31565),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3156b): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3156b),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x3156f): { /* call 0x351e0 */ tick(s,UINT32_C(0x3156f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31574),32);s->ip=target;return; }
case UINT32_C(0x31574): { /* add esp, 0x14 */ tick(s,UINT32_C(0x31574),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31577): { /* ret  */ tick(s,UINT32_C(0x31577),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31578): { /* push 0x63dec */ tick(s,UINT32_C(0x31578),5); push(s,UINT32_C(0x63dec),32); }
case UINT32_C(0x3157d): { /* push 0 */ tick(s,UINT32_C(0x3157d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3157f): { /* push 0x57 */ tick(s,UINT32_C(0x3157f),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x31581): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31581),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x31586): { /* shl edx, 4 */ tick(s,UINT32_C(0x31586),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31589): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31589),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3158e): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x3158e),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x31592): { /* call 0x351e0 */ tick(s,UINT32_C(0x31592),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31597),32);s->ip=target;return; }
case UINT32_C(0x31597): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31597),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3159a): { /* ret  */ tick(s,UINT32_C(0x3159a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3159c): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3159c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x315a0): { /* push 0x63e0c */ tick(s,UINT32_C(0x315a0),5); push(s,UINT32_C(0x63e0c),32); }
case UINT32_C(0x315a5): { /* push 0 */ tick(s,UINT32_C(0x315a5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x315a7): { /* push 0x45 */ tick(s,UINT32_C(0x315a7),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x315a9): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x315a9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x315ae): { /* shl eax, 4 */ tick(s,UINT32_C(0x315ae),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x315b1): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x315b1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x315b7): { /* push dword ptr [edx + eax + 6] */ tick(s,UINT32_C(0x315b7),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x315bb): { /* call 0x351e0 */ tick(s,UINT32_C(0x315bb),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x315c0),32);s->ip=target;return; }
case UINT32_C(0x315c0): { /* add esp, 0x14 */ tick(s,UINT32_C(0x315c0),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x315c3): { /* ret  */ tick(s,UINT32_C(0x315c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x315c4): { /* push 0x63e4c */ tick(s,UINT32_C(0x315c4),5); push(s,UINT32_C(0x63e4c),32); }
case UINT32_C(0x315c9): { /* push 0 */ tick(s,UINT32_C(0x315c9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x315cb): { /* push 0x45 */ tick(s,UINT32_C(0x315cb),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x315cd): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x315cd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x315d3): { /* call 0x351e0 */ tick(s,UINT32_C(0x315d3),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x315d8),32);s->ip=target;return; }
case UINT32_C(0x315d8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x315d8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x315db): { /* ret  */ tick(s,UINT32_C(0x315db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x315dc): { /* cmp word ptr [esp + 6], 0 */ tick(s,UINT32_C(0x315dc),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x315e2): { /* jne 0x315eb */ tick(s,UINT32_C(0x315e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x315eb);return;} }
case UINT32_C(0x315e4): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x315e4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x315e9): { /* jmp 0x315f0 */ tick(s,UINT32_C(0x315e9),2); s->ip=UINT32_C(0x315f0);return; }
case UINT32_C(0x315eb): { /* movzx eax, word ptr [esp + 6] */ tick(s,UINT32_C(0x315eb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x6) + s->r[4])),16)); }
case UINT32_C(0x315f0): { /* push eax */ tick(s,UINT32_C(0x315f0),1); push(s,s->r[0],32); }
case UINT32_C(0x315f1): { /* call 0x15ed0 */ tick(s,UINT32_C(0x315f1),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x315f6),32);s->ip=target;return; }
case UINT32_C(0x315f6): { /* add esp, 4 */ tick(s,UINT32_C(0x315f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x315f9): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x315f9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x315fc): { /* jle 0x3161f */ tick(s,UINT32_C(0x315fc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3161f);return;} }
case UINT32_C(0x315fe): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x315fe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x31601): { /* jge 0x3161f */ tick(s,UINT32_C(0x31601),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3161f);return;} }
case UINT32_C(0x31603): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x31603),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x31606): { /* push eax */ tick(s,UINT32_C(0x31606),1); push(s,s->r[0],32); }
case UINT32_C(0x31607): { /* add eax, 0x40 */ tick(s,UINT32_C(0x31607),3); uint32_t a=s->r[0],b=UINT32_C(0x40),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3160a): { /* push eax */ tick(s,UINT32_C(0x3160a),1); push(s,s->r[0],32); }
case UINT32_C(0x3160b): { /* push 0x63e64 */ tick(s,UINT32_C(0x3160b),5); push(s,UINT32_C(0x63e64),32); }
case UINT32_C(0x31610): { /* push 0x6fb50 */ tick(s,UINT32_C(0x31610),5); push(s,UINT32_C(0x6fb50),32); }
case UINT32_C(0x31615): { /* call 0x4a279 */ tick(s,UINT32_C(0x31615),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3161a),32);s->ip=target;return; }
case UINT32_C(0x3161a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3161a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3161d): { /* jmp 0x31658 */ tick(s,UINT32_C(0x3161d),2); s->ip=UINT32_C(0x31658);return; }
case UINT32_C(0x3161f): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3161f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31622): { /* jl 0x3162e */ tick(s,UINT32_C(0x31622),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3162e);return;} }
case UINT32_C(0x31624): { /* cmp byte ptr [eax], 0x7f */ tick(s,UINT32_C(0x31624),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x7f),v=alu(s,2,a,b,8); }
case UINT32_C(0x31627): { /* jge 0x3162e */ tick(s,UINT32_C(0x31627),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3162e);return;} }
case UINT32_C(0x31629): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x31629),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3162c): { /* jne 0x31639 */ tick(s,UINT32_C(0x3162c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31639);return;} }
case UINT32_C(0x3162e): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x3162e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x31631): { /* push eax */ tick(s,UINT32_C(0x31631),1); push(s,s->r[0],32); }
case UINT32_C(0x31632): { /* push 0x63e7c */ tick(s,UINT32_C(0x31632),5); push(s,UINT32_C(0x63e7c),32); }
case UINT32_C(0x31637): { /* jmp 0x3164b */ tick(s,UINT32_C(0x31637),2); s->ip=UINT32_C(0x3164b);return; }
case UINT32_C(0x31639): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x31639),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x3163c): { /* jne 0x31645 */ tick(s,UINT32_C(0x3163c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31645);return;} }
case UINT32_C(0x3163e): { /* cmp byte ptr [eax + 1], 0 */ tick(s,UINT32_C(0x3163e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31642): { /* je 0x31645 */ tick(s,UINT32_C(0x31642),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31645);return;} }
case UINT32_C(0x31644): { /* inc eax */ tick(s,UINT32_C(0x31644),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31645): { /* push eax */ tick(s,UINT32_C(0x31645),1); push(s,s->r[0],32); }
case UINT32_C(0x31646): { /* push 0x63e90 */ tick(s,UINT32_C(0x31646),5); push(s,UINT32_C(0x63e90),32); }
case UINT32_C(0x3164b): { /* push 0x6fb50 */ tick(s,UINT32_C(0x3164b),5); push(s,UINT32_C(0x6fb50),32); }
case UINT32_C(0x31650): { /* call 0x4a279 */ tick(s,UINT32_C(0x31650),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x31655),32);s->ip=target;return; }
case UINT32_C(0x31655): { /* add esp, 0xc */ tick(s,UINT32_C(0x31655),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31658): { /* push 0x63ea0 */ tick(s,UINT32_C(0x31658),5); push(s,UINT32_C(0x63ea0),32); }
case UINT32_C(0x3165d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x3165d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x31662),32);s->ip=target;return; }
case UINT32_C(0x31662): { /* add esp, 4 */ tick(s,UINT32_C(0x31662),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31665): { /* cmp ax, word ptr [esp + 4] */ tick(s,UINT32_C(0x31665),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3166a): { /* jne 0x3167e */ tick(s,UINT32_C(0x3166a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3167e);return;} }
case UINT32_C(0x3166c): { /* push 0x63eb0 */ tick(s,UINT32_C(0x3166c),5); push(s,UINT32_C(0x63eb0),32); }
case UINT32_C(0x31671): { /* push 0x6fb50 */ tick(s,UINT32_C(0x31671),5); push(s,UINT32_C(0x6fb50),32); }
case UINT32_C(0x31676): { /* call 0x4a279 */ tick(s,UINT32_C(0x31676),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3167b),32);s->ip=target;return; }
case UINT32_C(0x3167b): { /* add esp, 8 */ tick(s,UINT32_C(0x3167b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3167e): { /* push 0x6fb50 */ tick(s,UINT32_C(0x3167e),5); push(s,UINT32_C(0x6fb50),32); }
case UINT32_C(0x31683): { /* push 0x63ebc */ tick(s,UINT32_C(0x31683),5); push(s,UINT32_C(0x63ebc),32); }
case UINT32_C(0x31688): { /* push 0 */ tick(s,UINT32_C(0x31688),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3168a): { /* push 0x45 */ tick(s,UINT32_C(0x3168a),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x3168c): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3168c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x31690): { /* call 0x351e0 */ tick(s,UINT32_C(0x31690),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31695),32);s->ip=target;return; }
case UINT32_C(0x31695): { /* add esp, 0x14 */ tick(s,UINT32_C(0x31695),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31698): { /* jmp 0x35088 */ tick(s,UINT32_C(0x31698),5); s->ip=UINT32_C(0x35088);return; }
case UINT32_C(0x31780): { /* push 0x63f70 */ tick(s,UINT32_C(0x31780),5); push(s,UINT32_C(0x63f70),32); }
case UINT32_C(0x31785): { /* push 0 */ tick(s,UINT32_C(0x31785),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31787): { /* push 0x46 */ tick(s,UINT32_C(0x31787),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x31789): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x31789),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x3178f): { /* call 0x351e0 */ tick(s,UINT32_C(0x3178f),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31794),32);s->ip=target;return; }
case UINT32_C(0x31794): { /* add esp, 0x10 */ tick(s,UINT32_C(0x31794),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31797): { /* ret  */ tick(s,UINT32_C(0x31797),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31798): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31798),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x3179c): { /* xor eax, eax */ tick(s,UINT32_C(0x3179c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3179e): { /* cmp edx, 0x15 */ tick(s,UINT32_C(0x3179e),3); uint32_t a=s->r[2],b=UINT32_C(0x15),v=alu(s,2,a,b,32); }
case UINT32_C(0x317a1): { /* jl 0x317cf */ tick(s,UINT32_C(0x317a1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x317cf);return;} }
case UINT32_C(0x317a3): { /* jle 0x31807 */ tick(s,UINT32_C(0x317a3),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x31807);return;} }
case UINT32_C(0x317a9): { /* cmp edx, 0x17 */ tick(s,UINT32_C(0x317a9),3); uint32_t a=s->r[2],b=UINT32_C(0x17),v=alu(s,2,a,b,32); }
case UINT32_C(0x317ac): { /* jl 0x3180e */ tick(s,UINT32_C(0x317ac),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3180e);return;} }
case UINT32_C(0x317b2): { /* jle 0x31815 */ tick(s,UINT32_C(0x317b2),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x31815);return;} }
case UINT32_C(0x317b8): { /* cmp edx, 0x18 */ tick(s,UINT32_C(0x317b8),3); uint32_t a=s->r[2],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x317bb): { /* jle 0x3181c */ tick(s,UINT32_C(0x317bb),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3181c);return;} }
case UINT32_C(0x317c1): { /* cmp edx, 0x20 */ tick(s,UINT32_C(0x317c1),3); uint32_t a=s->r[2],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x317c4): { /* je 0x31823 */ tick(s,UINT32_C(0x317c4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31823);return;} }
case UINT32_C(0x317ca): { /* jmp 0x31828 */ tick(s,UINT32_C(0x317ca),5); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x317cf): { /* cmp edx, -0x12 */ tick(s,UINT32_C(0x317cf),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffee),v=alu(s,2,a,b,32); }
case UINT32_C(0x317d2): { /* jl 0x317e4 */ tick(s,UINT32_C(0x317d2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x317e4);return;} }
case UINT32_C(0x317d4): { /* jle 0x317f2 */ tick(s,UINT32_C(0x317d4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x317f2);return;} }
case UINT32_C(0x317d6): { /* cmp edx, 0x11 */ tick(s,UINT32_C(0x317d6),3); uint32_t a=s->r[2],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x317d9): { /* jl 0x31828 */ tick(s,UINT32_C(0x317d9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x31828);return;} }
case UINT32_C(0x317db): { /* jle 0x317eb */ tick(s,UINT32_C(0x317db),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x317eb);return;} }
case UINT32_C(0x317dd): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x317dd),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x317e0): { /* je 0x31800 */ tick(s,UINT32_C(0x317e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31800);return;} }
case UINT32_C(0x317e2): { /* jmp 0x31828 */ tick(s,UINT32_C(0x317e2),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x317e4): { /* cmp edx, -0x13 */ tick(s,UINT32_C(0x317e4),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffed),v=alu(s,2,a,b,32); }
case UINT32_C(0x317e7): { /* je 0x317f9 */ tick(s,UINT32_C(0x317e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x317f9);return;} }
case UINT32_C(0x317e9): { /* jmp 0x31828 */ tick(s,UINT32_C(0x317e9),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x317eb): { /* mov eax, 0x63f9c */ tick(s,UINT32_C(0x317eb),5); s->r[0]=(UINT32_C(0x63f9c)); }
case UINT32_C(0x317f0): { /* jmp 0x31828 */ tick(s,UINT32_C(0x317f0),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x317f2): { /* mov eax, 0x63fb4 */ tick(s,UINT32_C(0x317f2),5); s->r[0]=(UINT32_C(0x63fb4)); }
case UINT32_C(0x317f7): { /* jmp 0x31828 */ tick(s,UINT32_C(0x317f7),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x317f9): { /* mov eax, 0x63fc8 */ tick(s,UINT32_C(0x317f9),5); s->r[0]=(UINT32_C(0x63fc8)); }
case UINT32_C(0x317fe): { /* jmp 0x31828 */ tick(s,UINT32_C(0x317fe),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x31800): { /* mov eax, 0x63fd8 */ tick(s,UINT32_C(0x31800),5); s->r[0]=(UINT32_C(0x63fd8)); }
case UINT32_C(0x31805): { /* jmp 0x31828 */ tick(s,UINT32_C(0x31805),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x31807): { /* mov eax, 0x63ff0 */ tick(s,UINT32_C(0x31807),5); s->r[0]=(UINT32_C(0x63ff0)); }
case UINT32_C(0x3180c): { /* jmp 0x31828 */ tick(s,UINT32_C(0x3180c),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x3180e): { /* mov eax, 0x64000 */ tick(s,UINT32_C(0x3180e),5); s->r[0]=(UINT32_C(0x64000)); }
case UINT32_C(0x31813): { /* jmp 0x31828 */ tick(s,UINT32_C(0x31813),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x31815): { /* mov eax, 0x6401c */ tick(s,UINT32_C(0x31815),5); s->r[0]=(UINT32_C(0x6401c)); }
case UINT32_C(0x3181a): { /* jmp 0x31828 */ tick(s,UINT32_C(0x3181a),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x3181c): { /* mov eax, 0x64028 */ tick(s,UINT32_C(0x3181c),5); s->r[0]=(UINT32_C(0x64028)); }
case UINT32_C(0x31821): { /* jmp 0x31828 */ tick(s,UINT32_C(0x31821),2); s->ip=UINT32_C(0x31828);return; }
case UINT32_C(0x31823): { /* mov eax, 0x6403c */ tick(s,UINT32_C(0x31823),5); s->r[0]=(UINT32_C(0x6403c)); }
case UINT32_C(0x31828): { /* test eax, eax */ tick(s,UINT32_C(0x31828),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3182a): { /* je 0x31849 */ tick(s,UINT32_C(0x3182a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31849);return;} }
case UINT32_C(0x3182c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3182c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x31830): { /* push eax */ tick(s,UINT32_C(0x31830),1); push(s,s->r[0],32); }
case UINT32_C(0x31831): { /* push 0x64054 */ tick(s,UINT32_C(0x31831),5); push(s,UINT32_C(0x64054),32); }
case UINT32_C(0x31836): { /* push 0 */ tick(s,UINT32_C(0x31836),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x31838): { /* push 0x46 */ tick(s,UINT32_C(0x31838),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x3183a): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x3183a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x31840): { /* call 0x351e0 */ tick(s,UINT32_C(0x31840),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x31845),32);s->ip=target;return; }
case UINT32_C(0x31845): { /* add esp, 0x18 */ tick(s,UINT32_C(0x31845),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31848): { /* ret  */ tick(s,UINT32_C(0x31848),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31849): { /* push 0x64074 */ tick(s,UINT32_C(0x31849),5); push(s,UINT32_C(0x64074),32); }
case UINT32_C(0x3184e): { /* push eax */ tick(s,UINT32_C(0x3184e),1); push(s,s->r[0],32); }
case UINT32_C(0x3184f): { /* push 0x46 */ tick(s,UINT32_C(0x3184f),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x31851): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x31851),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x31857): { /* call 0x351e0 */ tick(s,UINT32_C(0x31857),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3185c),32);s->ip=target;return; }
case UINT32_C(0x3185c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3185c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3185f): { /* ret  */ tick(s,UINT32_C(0x3185f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31880): { /* cmp dword ptr [0x6c020], 0 */ tick(s,UINT32_C(0x31880),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c020))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x31887): { /* je 0x318af */ tick(s,UINT32_C(0x31887),2); if((s->flags&ZF)){s->ip=UINT32_C(0x318af);return;} }
case UINT32_C(0x31889): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x31889),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x3188d): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3188d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x31891): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x31891),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x31895): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x31895),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x31899): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x31899),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x3189d): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3189d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x318a1): { /* push dword ptr [0x66d88] */ tick(s,UINT32_C(0x318a1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),32); }
case UINT32_C(0x318a7): { /* call 0x49dc3 */ tick(s,UINT32_C(0x318a7),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x318ac),32);s->ip=target;return; }
case UINT32_C(0x318ac): { /* add esp, 0x1c */ tick(s,UINT32_C(0x318ac),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x318af): { /* ret  */ tick(s,UINT32_C(0x318af),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x318b0): { /* cmp dword ptr [0x6c020], 0 */ tick(s,UINT32_C(0x318b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c020))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x318b7): { /* je 0x318df */ tick(s,UINT32_C(0x318b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x318df);return;} }
case UINT32_C(0x318b9): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x318b9),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x318be): { /* je 0x318df */ tick(s,UINT32_C(0x318be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x318df);return;} }
case UINT32_C(0x318c0): { /* movzx eax, byte ptr [esp + 5] */ tick(s,UINT32_C(0x318c0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x5) + s->r[4])),8)); }
case UINT32_C(0x318c5): { /* push eax */ tick(s,UINT32_C(0x318c5),1); push(s,s->r[0],32); }
case UINT32_C(0x318c6): { /* movzx eax, word ptr [esp + 0xa] */ tick(s,UINT32_C(0x318c6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),16)); }
case UINT32_C(0x318cb): { /* push eax */ tick(s,UINT32_C(0x318cb),1); push(s,s->r[0],32); }
case UINT32_C(0x318cc): { /* push 0x640a8 */ tick(s,UINT32_C(0x318cc),5); push(s,UINT32_C(0x640a8),32); }
case UINT32_C(0x318d1): { /* push dword ptr [0x66d88] */ tick(s,UINT32_C(0x318d1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),32); }
case UINT32_C(0x318d7): { /* call 0x49dc3 */ tick(s,UINT32_C(0x318d7),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x318dc),32);s->ip=target;return; }
case UINT32_C(0x318dc): { /* add esp, 0x10 */ tick(s,UINT32_C(0x318dc),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x318df): { /* ret  */ tick(s,UINT32_C(0x318df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x318e0): { /* push ebx */ tick(s,UINT32_C(0x318e0),1); push(s,s->r[3],32); }
case UINT32_C(0x318e1): { /* cmp dword ptr [0x6c020], 0 */ tick(s,UINT32_C(0x318e1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c020))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x318e8): { /* je 0x31923 */ tick(s,UINT32_C(0x318e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31923);return;} }
case UINT32_C(0x318ea): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x318ea),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x318ef): { /* push ebx */ tick(s,UINT32_C(0x318ef),1); push(s,s->r[3],32); }
case UINT32_C(0x318f0): { /* call 0x1d174 */ tick(s,UINT32_C(0x318f0),5); uint32_t target=UINT32_C(0x1d174);push(s,UINT32_C(0x318f5),32);s->ip=target;return; }
case UINT32_C(0x318f5): { /* add esp, 4 */ tick(s,UINT32_C(0x318f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x318f8): { /* test al, al */ tick(s,UINT32_C(0x318f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x318fa): { /* je 0x31914 */ tick(s,UINT32_C(0x318fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31914);return;} }
case UINT32_C(0x318fc): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x318fc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x31900): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x31900),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x31904): { /* push dword ptr [0x66d88] */ tick(s,UINT32_C(0x31904),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),32); }
case UINT32_C(0x3190a): { /* call 0x11900 */ tick(s,UINT32_C(0x3190a),5); uint32_t target=UINT32_C(0x11900);push(s,UINT32_C(0x3190f),32);s->ip=target;return; }
case UINT32_C(0x3190f): { /* add esp, 0xc */ tick(s,UINT32_C(0x3190f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31912): { /* pop ebx */ tick(s,UINT32_C(0x31912),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31913): { /* ret  */ tick(s,UINT32_C(0x31913),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31914): { /* push ebx */ tick(s,UINT32_C(0x31914),1); push(s,s->r[3],32); }
case UINT32_C(0x31915): { /* push dword ptr [0x66d88] */ tick(s,UINT32_C(0x31915),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),32); }
case UINT32_C(0x3191b): { /* call 0x1d1c0 */ tick(s,UINT32_C(0x3191b),5); uint32_t target=UINT32_C(0x1d1c0);push(s,UINT32_C(0x31920),32);s->ip=target;return; }
case UINT32_C(0x31920): { /* add esp, 8 */ tick(s,UINT32_C(0x31920),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31923): { /* pop ebx */ tick(s,UINT32_C(0x31923),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31924): { /* ret  */ tick(s,UINT32_C(0x31924),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31928): { /* cmp dword ptr [0x6c020], 0 */ tick(s,UINT32_C(0x31928),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c020))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3192f): { /* je 0x31945 */ tick(s,UINT32_C(0x3192f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31945);return;} }
case UINT32_C(0x31931): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x31931),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x31936): { /* push eax */ tick(s,UINT32_C(0x31936),1); push(s,s->r[0],32); }
case UINT32_C(0x31937): { /* push dword ptr [0x66d88] */ tick(s,UINT32_C(0x31937),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),32); }
case UINT32_C(0x3193d): { /* call 0x1d1c0 */ tick(s,UINT32_C(0x3193d),5); uint32_t target=UINT32_C(0x1d1c0);push(s,UINT32_C(0x31942),32);s->ip=target;return; }
case UINT32_C(0x31942): { /* add esp, 8 */ tick(s,UINT32_C(0x31942),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31945): { /* ret  */ tick(s,UINT32_C(0x31945),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31950): { /* inc dword ptr [0x6c024] */ tick(s,UINT32_C(0x31950),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c024))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c024))),v,32); }
case UINT32_C(0x31956): { /* mov eax, dword ptr [0x6c024] */ tick(s,UINT32_C(0x31956),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c024))),32)); }
case UINT32_C(0x3195b): { /* ret  */ tick(s,UINT32_C(0x3195b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3195c): { /* mov dword ptr [0x6c028], 0x20 */ tick(s,UINT32_C(0x3195c),10); wr(s,(sb(s,3)+(UINT32_C(0x6c028))),UINT32_C(0x20),32); }
case UINT32_C(0x31966): { /* push 0x200 */ tick(s,UINT32_C(0x31966),5); push(s,UINT32_C(0x200),32); }
case UINT32_C(0x3196b): { /* call 0x20050 */ tick(s,UINT32_C(0x3196b),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x31970),32);s->ip=target;return; }
case UINT32_C(0x31970): { /* add esp, 4 */ tick(s,UINT32_C(0x31970),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31973): { /* mov dword ptr [0x6c02c], eax */ tick(s,UINT32_C(0x31973),5); wr(s,(sb(s,3)+(UINT32_C(0x6c02c))),s->r[0],32); }
case UINT32_C(0x31978): { /* mov dword ptr [0x6c030], 0 */ tick(s,UINT32_C(0x31978),10); wr(s,(sb(s,3)+(UINT32_C(0x6c030))),UINT32_C(0x0),32); }
case UINT32_C(0x31982): { /* ret  */ tick(s,UINT32_C(0x31982),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31984): { /* mov eax, dword ptr [0x6c030] */ tick(s,UINT32_C(0x31984),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32)); }
case UINT32_C(0x31989): { /* cmp eax, dword ptr [0x6c028] */ tick(s,UINT32_C(0x31989),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c028))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3198f): { /* jb 0x319b4 */ tick(s,UINT32_C(0x3198f),2); if((s->flags&CF)){s->ip=UINT32_C(0x319b4);return;} }
case UINT32_C(0x31991): { /* add dword ptr [0x6c028], 0x20 */ tick(s,UINT32_C(0x31991),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c028))),32),b=UINT32_C(0x20),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c028))),v,32); }
case UINT32_C(0x31998): { /* mov eax, dword ptr [0x6c028] */ tick(s,UINT32_C(0x31998),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c028))),32)); }
case UINT32_C(0x3199d): { /* shl eax, 4 */ tick(s,UINT32_C(0x3199d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x319a0): { /* push eax */ tick(s,UINT32_C(0x319a0),1); push(s,s->r[0],32); }
case UINT32_C(0x319a1): { /* push dword ptr [0x6c02c] */ tick(s,UINT32_C(0x319a1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32),32); }
case UINT32_C(0x319a7): { /* call 0x2006c */ tick(s,UINT32_C(0x319a7),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x319ac),32);s->ip=target;return; }
case UINT32_C(0x319ac): { /* add esp, 8 */ tick(s,UINT32_C(0x319ac),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x319af): { /* mov dword ptr [0x6c02c], eax */ tick(s,UINT32_C(0x319af),5); wr(s,(sb(s,3)+(UINT32_C(0x6c02c))),s->r[0],32); }
case UINT32_C(0x319b4): { /* ret  */ tick(s,UINT32_C(0x319b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x319b8): { /* call 0x31984 */ tick(s,UINT32_C(0x319b8),5); uint32_t target=UINT32_C(0x31984);push(s,UINT32_C(0x319bd),32);s->ip=target;return; }
case UINT32_C(0x319bd): { /* mov eax, dword ptr [0x6c030] */ tick(s,UINT32_C(0x319bd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32)); }
case UINT32_C(0x319c2): { /* shl eax, 4 */ tick(s,UINT32_C(0x319c2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x319c5): { /* mov edx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x319c5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x319cb): { /* add eax, edx */ tick(s,UINT32_C(0x319cb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x319cd): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x319cd),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x319d1): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x319d1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x319d3): { /* mov eax, dword ptr [0x6c030] */ tick(s,UINT32_C(0x319d3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32)); }
case UINT32_C(0x319d8): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x319d8),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x319db): { /* mov dword ptr [0x6c030], edx */ tick(s,UINT32_C(0x319db),6); wr(s,(sb(s,3)+(UINT32_C(0x6c030))),s->r[2],32); }
case UINT32_C(0x319e1): { /* ret  */ tick(s,UINT32_C(0x319e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x319e4): { /* mov eax, dword ptr [0x6c030] */ tick(s,UINT32_C(0x319e4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32)); }
case UINT32_C(0x319e9): { /* dec eax */ tick(s,UINT32_C(0x319e9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x319ea): { /* ret  */ tick(s,UINT32_C(0x319ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x319ec): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x319ec),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x319f0): { /* shl edx, 4 */ tick(s,UINT32_C(0x319f0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x319f3): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x319f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x319f8): { /* add eax, edx */ tick(s,UINT32_C(0x319f8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x319fa): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x319fa),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x319fe): { /* mov word ptr [eax + 3], dx */ tick(s,UINT32_C(0x319fe),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31a02): { /* ret  */ tick(s,UINT32_C(0x31a02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31a04): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31a04),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31a08): { /* shl edx, 4 */ tick(s,UINT32_C(0x31a08),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31a0b): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31a0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31a10): { /* add eax, edx */ tick(s,UINT32_C(0x31a10),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31a12): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31a12),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31a16): { /* mov word ptr [eax + 1], dx */ tick(s,UINT32_C(0x31a16),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31a1a): { /* ret  */ tick(s,UINT32_C(0x31a1a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31a1c): { /* push ebx */ tick(s,UINT32_C(0x31a1c),1); push(s,s->r[3],32); }
case UINT32_C(0x31a1d): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x31a1d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x31a21): { /* call 0x16a54 */ tick(s,UINT32_C(0x31a21),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x31a26),32);s->ip=target;return; }
case UINT32_C(0x31a26): { /* mov edx, eax */ tick(s,UINT32_C(0x31a26),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31a28): { /* add esp, 4 */ tick(s,UINT32_C(0x31a28),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31a2b): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31a2b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31a2f): { /* shl eax, 4 */ tick(s,UINT32_C(0x31a2f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31a32): { /* mov ebx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31a32),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31a38): { /* mov dword ptr [ebx + eax + 0xb], edx */ tick(s,UINT32_C(0x31a38),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[3] + (s->r[0] * 1u))),s->r[2],32); }
case UINT32_C(0x31a3c): { /* mov edx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31a3c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31a42): { /* mov dword ptr [edx + eax + 7], 0 */ tick(s,UINT32_C(0x31a42),8); wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x31a4a): { /* mov edx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31a4a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31a50): { /* mov byte ptr [edx + eax + 0xf], 0 */ tick(s,UINT32_C(0x31a50),5); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x31a55): { /* pop ebx */ tick(s,UINT32_C(0x31a55),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31a56): { /* ret  */ tick(s,UINT32_C(0x31a56),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31a58): { /* push ebx */ tick(s,UINT32_C(0x31a58),1); push(s,s->r[3],32); }
case UINT32_C(0x31a59): { /* mov eax, dword ptr [0x6c030] */ tick(s,UINT32_C(0x31a59),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32)); }
case UINT32_C(0x31a5e): { /* dec eax */ tick(s,UINT32_C(0x31a5e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31a5f): { /* mov ebx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31a5f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31a65): { /* jmp 0x31a7f */ tick(s,UINT32_C(0x31a65),2); s->ip=UINT32_C(0x31a7f);return; }
case UINT32_C(0x31a67): { /* mov edx, eax */ tick(s,UINT32_C(0x31a67),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31a69): { /* shl edx, 4 */ tick(s,UINT32_C(0x31a69),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31a6c): { /* mov dl, byte ptr [edx + ebx] */ tick(s,UINT32_C(0x31a6c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31a6f): { /* cmp dl, 2 */ tick(s,UINT32_C(0x31a6f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a72): { /* je 0x31a83 */ tick(s,UINT32_C(0x31a72),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31a83);return;} }
case UINT32_C(0x31a74): { /* cmp dl, 3 */ tick(s,UINT32_C(0x31a74),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a77): { /* je 0x31a83 */ tick(s,UINT32_C(0x31a77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31a83);return;} }
case UINT32_C(0x31a79): { /* cmp dl, 4 */ tick(s,UINT32_C(0x31a79),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x31a7c): { /* je 0x31a83 */ tick(s,UINT32_C(0x31a7c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31a83);return;} }
case UINT32_C(0x31a7e): { /* dec eax */ tick(s,UINT32_C(0x31a7e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31a7f): { /* test eax, eax */ tick(s,UINT32_C(0x31a7f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31a81): { /* jge 0x31a67 */ tick(s,UINT32_C(0x31a81),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x31a67);return;} }
case UINT32_C(0x31a83): { /* test eax, eax */ tick(s,UINT32_C(0x31a83),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31a85): { /* jl 0x31a92 */ tick(s,UINT32_C(0x31a85),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x31a92);return;} }
case UINT32_C(0x31a87): { /* push eax */ tick(s,UINT32_C(0x31a87),1); push(s,s->r[0],32); }
case UINT32_C(0x31a88): { /* call 0x31b20 */ tick(s,UINT32_C(0x31a88),5); uint32_t target=UINT32_C(0x31b20);push(s,UINT32_C(0x31a8d),32);s->ip=target;return; }
case UINT32_C(0x31a8d): { /* add esp, 4 */ tick(s,UINT32_C(0x31a8d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31a90): { /* pop ebx */ tick(s,UINT32_C(0x31a90),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31a91): { /* ret  */ tick(s,UINT32_C(0x31a91),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31a92): { /* xor eax, eax */ tick(s,UINT32_C(0x31a92),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31a94): { /* pop ebx */ tick(s,UINT32_C(0x31a94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31a95): { /* ret  */ tick(s,UINT32_C(0x31a95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31a98): { /* push ebx */ tick(s,UINT32_C(0x31a98),1); push(s,s->r[3],32); }
case UINT32_C(0x31a99): { /* mov eax, dword ptr [0x6c030] */ tick(s,UINT32_C(0x31a99),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32)); }
case UINT32_C(0x31a9e): { /* dec eax */ tick(s,UINT32_C(0x31a9e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31a9f): { /* mov ebx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31a9f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31aa5): { /* jmp 0x31ac4 */ tick(s,UINT32_C(0x31aa5),2); s->ip=UINT32_C(0x31ac4);return; }
case UINT32_C(0x31aa7): { /* mov edx, eax */ tick(s,UINT32_C(0x31aa7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31aa9): { /* shl edx, 4 */ tick(s,UINT32_C(0x31aa9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31aac): { /* mov dl, byte ptr [edx + ebx] */ tick(s,UINT32_C(0x31aac),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31aaf): { /* cmp dl, 2 */ tick(s,UINT32_C(0x31aaf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x31ab2): { /* je 0x31ac8 */ tick(s,UINT32_C(0x31ab2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31ac8);return;} }
case UINT32_C(0x31ab4): { /* cmp dl, 3 */ tick(s,UINT32_C(0x31ab4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x31ab7): { /* je 0x31ac8 */ tick(s,UINT32_C(0x31ab7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31ac8);return;} }
case UINT32_C(0x31ab9): { /* cmp dl, 4 */ tick(s,UINT32_C(0x31ab9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x31abc): { /* je 0x31ac8 */ tick(s,UINT32_C(0x31abc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31ac8);return;} }
case UINT32_C(0x31abe): { /* cmp dl, 5 */ tick(s,UINT32_C(0x31abe),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x31ac1): { /* je 0x31ac8 */ tick(s,UINT32_C(0x31ac1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31ac8);return;} }
case UINT32_C(0x31ac3): { /* dec eax */ tick(s,UINT32_C(0x31ac3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31ac4): { /* test eax, eax */ tick(s,UINT32_C(0x31ac4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31ac6): { /* jge 0x31aa7 */ tick(s,UINT32_C(0x31ac6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x31aa7);return;} }
case UINT32_C(0x31ac8): { /* test eax, eax */ tick(s,UINT32_C(0x31ac8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31aca): { /* jl 0x31ad7 */ tick(s,UINT32_C(0x31aca),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x31ad7);return;} }
case UINT32_C(0x31acc): { /* push eax */ tick(s,UINT32_C(0x31acc),1); push(s,s->r[0],32); }
case UINT32_C(0x31acd): { /* call 0x31c30 */ tick(s,UINT32_C(0x31acd),5); uint32_t target=UINT32_C(0x31c30);push(s,UINT32_C(0x31ad2),32);s->ip=target;return; }
case UINT32_C(0x31ad2): { /* add esp, 4 */ tick(s,UINT32_C(0x31ad2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31ad5): { /* pop ebx */ tick(s,UINT32_C(0x31ad5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ad6): { /* ret  */ tick(s,UINT32_C(0x31ad6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ad7): { /* xor eax, eax */ tick(s,UINT32_C(0x31ad7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31ad9): { /* pop ebx */ tick(s,UINT32_C(0x31ad9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ada): { /* ret  */ tick(s,UINT32_C(0x31ada),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31adc): { /* push ebx */ tick(s,UINT32_C(0x31adc),1); push(s,s->r[3],32); }
case UINT32_C(0x31add): { /* mov eax, dword ptr [0x6c030] */ tick(s,UINT32_C(0x31add),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c030))),32)); }
case UINT32_C(0x31ae2): { /* dec eax */ tick(s,UINT32_C(0x31ae2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31ae3): { /* test eax, eax */ tick(s,UINT32_C(0x31ae3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31ae5): { /* jge 0x31ae9 */ tick(s,UINT32_C(0x31ae5),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x31ae9);return;} }
case UINT32_C(0x31ae7): { /* pop ebx */ tick(s,UINT32_C(0x31ae7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ae8): { /* ret  */ tick(s,UINT32_C(0x31ae8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ae9): { /* mov ebx, eax */ tick(s,UINT32_C(0x31ae9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x31aeb): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31aeb),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31aee): { /* mov edx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31aee),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31af4): { /* mov dl, byte ptr [edx + ebx] */ tick(s,UINT32_C(0x31af4),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31af7): { /* cmp dl, 5 */ tick(s,UINT32_C(0x31af7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x31afa): { /* je 0x31b01 */ tick(s,UINT32_C(0x31afa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31b01);return;} }
case UINT32_C(0x31afc): { /* dec eax */ tick(s,UINT32_C(0x31afc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31afd): { /* test eax, eax */ tick(s,UINT32_C(0x31afd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31aff): { /* jge 0x31ae9 */ tick(s,UINT32_C(0x31aff),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x31ae9);return;} }
case UINT32_C(0x31b01): { /* pop ebx */ tick(s,UINT32_C(0x31b01),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31b02): { /* ret  */ tick(s,UINT32_C(0x31b02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31b04): { /* push ebx */ tick(s,UINT32_C(0x31b04),1); push(s,s->r[3],32); }
case UINT32_C(0x31b05): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31b05),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31b09): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31b09),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31b0c): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31b0c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31b11): { /* add ebx, eax */ tick(s,UINT32_C(0x31b11),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31b13): { /* call 0x31950 */ tick(s,UINT32_C(0x31b13),5); uint32_t target=UINT32_C(0x31950);push(s,UINT32_C(0x31b18),32);s->ip=target;return; }
case UINT32_C(0x31b18): { /* mov word ptr [ebx + 3], ax */ tick(s,UINT32_C(0x31b18),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31b1c): { /* pop ebx */ tick(s,UINT32_C(0x31b1c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31b1d): { /* ret  */ tick(s,UINT32_C(0x31b1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31b20): { /* push ebx */ tick(s,UINT32_C(0x31b20),1); push(s,s->r[3],32); }
case UINT32_C(0x31b21): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31b21),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31b25): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31b25),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31b28): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31b28),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31b2d): { /* add ebx, eax */ tick(s,UINT32_C(0x31b2d),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31b2f): { /* movsx eax, word ptr [ebx + 3] */ tick(s,UINT32_C(0x31b2f),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),16),16)); }
case UINT32_C(0x31b33): { /* push eax */ tick(s,UINT32_C(0x31b33),1); push(s,s->r[0],32); }
case UINT32_C(0x31b34): { /* call 0x4b32e */ tick(s,UINT32_C(0x31b34),5); uint32_t target=UINT32_C(0x4b32e);push(s,UINT32_C(0x31b39),32);s->ip=target;return; }
case UINT32_C(0x31b39): { /* add esp, 4 */ tick(s,UINT32_C(0x31b39),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31b3c): { /* mov word ptr [ebx + 3], ax */ tick(s,UINT32_C(0x31b3c),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31b40): { /* neg word ptr [ebx + 3] */ tick(s,UINT32_C(0x31b40),4); uint32_t v=alu(s,2,0,rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),16),16);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),v,16); }
case UINT32_C(0x31b44): { /* pop ebx */ tick(s,UINT32_C(0x31b44),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31b45): { /* ret  */ tick(s,UINT32_C(0x31b45),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31b48): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31b48),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31b4c): { /* shl edx, 4 */ tick(s,UINT32_C(0x31b4c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31b4f): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31b4f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31b54): { /* add eax, edx */ tick(s,UINT32_C(0x31b54),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31b56): { /* cmp word ptr [eax + 3], 0 */ tick(s,UINT32_C(0x31b56),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x31b5b): { /* jge 0x31b73 */ tick(s,UINT32_C(0x31b5b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x31b73);return;} }
case UINT32_C(0x31b5d): { /* movsx eax, word ptr [eax + 3] */ tick(s,UINT32_C(0x31b5d),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),16),16)); }
case UINT32_C(0x31b61): { /* push eax */ tick(s,UINT32_C(0x31b61),1); push(s,s->r[0],32); }
case UINT32_C(0x31b62): { /* call 0x4b32e */ tick(s,UINT32_C(0x31b62),5); uint32_t target=UINT32_C(0x4b32e);push(s,UINT32_C(0x31b67),32);s->ip=target;return; }
case UINT32_C(0x31b67): { /* add esp, 4 */ tick(s,UINT32_C(0x31b67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31b6a): { /* push eax */ tick(s,UINT32_C(0x31b6a),1); push(s,s->r[0],32); }
case UINT32_C(0x31b6b): { /* call 0x33eec */ tick(s,UINT32_C(0x31b6b),5); uint32_t target=UINT32_C(0x33eec);push(s,UINT32_C(0x31b70),32);s->ip=target;return; }
case UINT32_C(0x31b70): { /* add esp, 4 */ tick(s,UINT32_C(0x31b70),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31b73): { /* ret  */ tick(s,UINT32_C(0x31b73),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31b74): { /* push ebx */ tick(s,UINT32_C(0x31b74),1); push(s,s->r[3],32); }
case UINT32_C(0x31b75): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31b75),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31b79): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31b79),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31b7c): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31b7c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31b81): { /* add ebx, eax */ tick(s,UINT32_C(0x31b81),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31b83): { /* call 0x31950 */ tick(s,UINT32_C(0x31b83),5); uint32_t target=UINT32_C(0x31950);push(s,UINT32_C(0x31b88),32);s->ip=target;return; }
case UINT32_C(0x31b88): { /* mov word ptr [ebx + 5], ax */ tick(s,UINT32_C(0x31b88),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31b8c): { /* pop ebx */ tick(s,UINT32_C(0x31b8c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31b8d): { /* ret  */ tick(s,UINT32_C(0x31b8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31b90): { /* push ebx */ tick(s,UINT32_C(0x31b90),1); push(s,s->r[3],32); }
case UINT32_C(0x31b91): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31b91),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31b95): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31b95),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31b98): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31b98),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31b9d): { /* add ebx, eax */ tick(s,UINT32_C(0x31b9d),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31b9f): { /* movsx eax, word ptr [ebx + 5] */ tick(s,UINT32_C(0x31b9f),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),16),16)); }
case UINT32_C(0x31ba3): { /* push eax */ tick(s,UINT32_C(0x31ba3),1); push(s,s->r[0],32); }
case UINT32_C(0x31ba4): { /* call 0x4b32e */ tick(s,UINT32_C(0x31ba4),5); uint32_t target=UINT32_C(0x4b32e);push(s,UINT32_C(0x31ba9),32);s->ip=target;return; }
case UINT32_C(0x31ba9): { /* add esp, 4 */ tick(s,UINT32_C(0x31ba9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31bac): { /* mov word ptr [ebx + 5], ax */ tick(s,UINT32_C(0x31bac),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31bb0): { /* neg word ptr [ebx + 5] */ tick(s,UINT32_C(0x31bb0),4); uint32_t v=alu(s,2,0,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),16),16);wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),v,16); }
case UINT32_C(0x31bb4): { /* pop ebx */ tick(s,UINT32_C(0x31bb4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31bb5): { /* ret  */ tick(s,UINT32_C(0x31bb5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31bb8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31bb8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31bbc): { /* shl eax, 4 */ tick(s,UINT32_C(0x31bbc),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31bbf): { /* mov edx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31bbf),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31bc5): { /* movsx eax, word ptr [edx + eax + 5] */ tick(s,UINT32_C(0x31bc5),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[2] + (s->r[0] * 1u))),16),16)); }
case UINT32_C(0x31bca): { /* push eax */ tick(s,UINT32_C(0x31bca),1); push(s,s->r[0],32); }
case UINT32_C(0x31bcb): { /* call 0x4b32e */ tick(s,UINT32_C(0x31bcb),5); uint32_t target=UINT32_C(0x4b32e);push(s,UINT32_C(0x31bd0),32);s->ip=target;return; }
case UINT32_C(0x31bd0): { /* add esp, 4 */ tick(s,UINT32_C(0x31bd0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31bd3): { /* push eax */ tick(s,UINT32_C(0x31bd3),1); push(s,s->r[0],32); }
case UINT32_C(0x31bd4): { /* call 0x33eec */ tick(s,UINT32_C(0x31bd4),5); uint32_t target=UINT32_C(0x33eec);push(s,UINT32_C(0x31bd9),32);s->ip=target;return; }
case UINT32_C(0x31bd9): { /* add esp, 4 */ tick(s,UINT32_C(0x31bd9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31bdc): { /* ret  */ tick(s,UINT32_C(0x31bdc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31be0): { /* push ebx */ tick(s,UINT32_C(0x31be0),1); push(s,s->r[3],32); }
case UINT32_C(0x31be1): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31be1),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31be5): { /* shl eax, 4 */ tick(s,UINT32_C(0x31be5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31be8): { /* mov ebx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31be8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31bee): { /* add ebx, eax */ tick(s,UINT32_C(0x31bee),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31bf0): { /* cmp dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x31bf0),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x31bf5): { /* je 0x31c11 */ tick(s,UINT32_C(0x31bf5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31c11);return;} }
case UINT32_C(0x31bf7): { /* lea eax, [ebx - 0x10] */ tick(s,UINT32_C(0x31bf7),3); s->r[0]=((UINT32_C(0xfffffff0) + s->r[3])); }
case UINT32_C(0x31bfa): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x31bfa),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31bfd): { /* je 0x31c11 */ tick(s,UINT32_C(0x31bfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31c11);return;} }
case UINT32_C(0x31bff): { /* cmp byte ptr [eax], 1 */ tick(s,UINT32_C(0x31bff),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c02): { /* je 0x31c11 */ tick(s,UINT32_C(0x31c02),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31c11);return;} }
case UINT32_C(0x31c04): { /* cmp byte ptr [ebx], 1 */ tick(s,UINT32_C(0x31c04),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c07): { /* je 0x31c11 */ tick(s,UINT32_C(0x31c07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31c11);return;} }
case UINT32_C(0x31c09): { /* mov word ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x31c09),6); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),UINT32_C(0x0),16); }
case UINT32_C(0x31c0f): { /* pop ebx */ tick(s,UINT32_C(0x31c0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31c10): { /* ret  */ tick(s,UINT32_C(0x31c10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31c11): { /* call 0x31950 */ tick(s,UINT32_C(0x31c11),5); uint32_t target=UINT32_C(0x31950);push(s,UINT32_C(0x31c16),32);s->ip=target;return; }
case UINT32_C(0x31c16): { /* mov word ptr [ebx + 1], ax */ tick(s,UINT32_C(0x31c16),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31c1a): { /* pop ebx */ tick(s,UINT32_C(0x31c1a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31c1b): { /* ret  */ tick(s,UINT32_C(0x31c1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31c1c): { /* dec ecx */ tick(s,UINT32_C(0x31c1c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x31c1d): { /* sbb al, 3 */ tick(s,UINT32_C(0x31c1d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31c1f): { /* add byte ptr [ebx - 0x6cfffce4], dl */ tick(s,UINT32_C(0x31c1f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9300031c) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9300031c) + s->r[3])),v,8); }
case UINT32_C(0x31c25): { /* sbb al, 3 */ tick(s,UINT32_C(0x31c25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31c27): { /* add byte ptr [ebx + 0x4900031c], dl */ tick(s,UINT32_C(0x31c27),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4900031c) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4900031c) + s->r[3])),v,8); }
case UINT32_C(0x31c2d): { /* sbb al, 3 */ tick(s,UINT32_C(0x31c2d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,3,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31c2f): { /* add byte ptr [ebx - 0x75], dl */ tick(s,UINT32_C(0x31c2f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8b) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8b) + s->r[3])),v,8); }
s->ip=UINT32_C(0x31c32);return;
case UINT32_C(0x31c30): { /* push ebx */ tick(s,UINT32_C(0x31c30),1); push(s,s->r[3],32); }
case UINT32_C(0x31c31): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31c31),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
s->ip=UINT32_C(0x31c35);return;
case UINT32_C(0x31c32): { /* inc esp */ tick(s,UINT32_C(0x31c32),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x31c33): { /* and al, 8 */ tick(s,UINT32_C(0x31c33),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31c35): { /* mov edx, eax */ tick(s,UINT32_C(0x31c35),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x31c37): { /* shl edx, 4 */ tick(s,UINT32_C(0x31c37),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31c3a): { /* mov ebx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31c3a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31c40): { /* add ebx, edx */ tick(s,UINT32_C(0x31c40),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31c42): { /* cmp word ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x31c42),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x31c47): { /* je 0x31c60 */ tick(s,UINT32_C(0x31c47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31c60);return;} }
case UINT32_C(0x31c49): { /* movsx eax, word ptr [ebx + 1] */ tick(s,UINT32_C(0x31c49),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),16),16)); }
case UINT32_C(0x31c4d): { /* push eax */ tick(s,UINT32_C(0x31c4d),1); push(s,s->r[0],32); }
case UINT32_C(0x31c4e): { /* call 0x4b32e */ tick(s,UINT32_C(0x31c4e),5); uint32_t target=UINT32_C(0x4b32e);push(s,UINT32_C(0x31c53),32);s->ip=target;return; }
case UINT32_C(0x31c53): { /* add esp, 4 */ tick(s,UINT32_C(0x31c53),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31c56): { /* mov word ptr [ebx + 1], ax */ tick(s,UINT32_C(0x31c56),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31c5a): { /* neg word ptr [ebx + 1] */ tick(s,UINT32_C(0x31c5a),4); uint32_t v=alu(s,2,0,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),16),16);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),v,16); }
case UINT32_C(0x31c5e): { /* jmp 0x31c9c */ tick(s,UINT32_C(0x31c5e),2); s->ip=UINT32_C(0x31c9c);return; }
case UINT32_C(0x31c60): { /* test eax, eax */ tick(s,UINT32_C(0x31c60),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31c62): { /* jne 0x31c6a */ tick(s,UINT32_C(0x31c62),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31c6a);return;} }
case UINT32_C(0x31c64): { /* xor ecx, ecx */ tick(s,UINT32_C(0x31c64),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x31c66): { /* mov eax, ecx */ tick(s,UINT32_C(0x31c66),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x31c68): { /* pop ebx */ tick(s,UINT32_C(0x31c68),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31c69): { /* ret  */ tick(s,UINT32_C(0x31c69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31c6a): { /* dec eax */ tick(s,UINT32_C(0x31c6a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31c6b): { /* sub ebx, 0x10 */ tick(s,UINT32_C(0x31c6b),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31c6e): { /* cmp byte ptr [ebx], 1 */ tick(s,UINT32_C(0x31c6e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c71): { /* je 0x31c78 */ tick(s,UINT32_C(0x31c71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31c78);return;} }
case UINT32_C(0x31c73): { /* cmp byte ptr [ebx], 5 */ tick(s,UINT32_C(0x31c73),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c76): { /* jne 0x31c7f */ tick(s,UINT32_C(0x31c76),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31c7f);return;} }
case UINT32_C(0x31c78): { /* cmp word ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x31c78),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x31c7d): { /* je 0x31c60 */ tick(s,UINT32_C(0x31c7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31c60);return;} }
case UINT32_C(0x31c7f): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x31c7f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31c81): { /* dec dl */ tick(s,UINT32_C(0x31c81),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31c83): { /* cmp dl, 4 */ tick(s,UINT32_C(0x31c83),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x31c86): { /* ja 0x31c9e */ tick(s,UINT32_C(0x31c86),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x31c9e);return;} }
case UINT32_C(0x31c88): { /* movzx edx, dl */ tick(s,UINT32_C(0x31c88),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x31c8b): { /* jmp dword ptr cs:[edx*4 + 0x31c1c] */ tick(s,UINT32_C(0x31c8b),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x31c1c) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x31c93): { /* push eax */ tick(s,UINT32_C(0x31c93),1); push(s,s->r[0],32); }
case UINT32_C(0x31c94): { /* call 0x31b20 */ tick(s,UINT32_C(0x31c94),5); uint32_t target=UINT32_C(0x31b20);push(s,UINT32_C(0x31c99),32);s->ip=target;return; }
case UINT32_C(0x31c99): { /* add esp, 4 */ tick(s,UINT32_C(0x31c99),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31c9c): { /* mov ecx, eax */ tick(s,UINT32_C(0x31c9c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x31c9e): { /* mov eax, ecx */ tick(s,UINT32_C(0x31c9e),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x31ca0): { /* pop ebx */ tick(s,UINT32_C(0x31ca0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ca1): { /* ret  */ tick(s,UINT32_C(0x31ca1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ca4): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31ca4),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31ca8): { /* shl edx, 4 */ tick(s,UINT32_C(0x31ca8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31cab): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31cab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31cb0): { /* add eax, edx */ tick(s,UINT32_C(0x31cb0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31cb2): { /* cmp word ptr [eax + 1], 0 */ tick(s,UINT32_C(0x31cb2),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x31cb7): { /* jge 0x31cc8 */ tick(s,UINT32_C(0x31cb7),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x31cc8);return;} }
case UINT32_C(0x31cb9): { /* movsx eax, word ptr [eax + 1] */ tick(s,UINT32_C(0x31cb9),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),16),16)); }
case UINT32_C(0x31cbd): { /* push eax */ tick(s,UINT32_C(0x31cbd),1); push(s,s->r[0],32); }
case UINT32_C(0x31cbe): { /* call 0x4b32e */ tick(s,UINT32_C(0x31cbe),5); uint32_t target=UINT32_C(0x4b32e);push(s,UINT32_C(0x31cc3),32);s->ip=target;return; }
case UINT32_C(0x31cc3): { /* add esp, 4 */ tick(s,UINT32_C(0x31cc3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31cc6): { /* jmp 0x31cce */ tick(s,UINT32_C(0x31cc6),2); s->ip=UINT32_C(0x31cce);return; }
case UINT32_C(0x31cc8): { /* jle 0x31cd7 */ tick(s,UINT32_C(0x31cc8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x31cd7);return;} }
case UINT32_C(0x31cca): { /* movsx eax, word ptr [eax + 1] */ tick(s,UINT32_C(0x31cca),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),16),16)); }
case UINT32_C(0x31cce): { /* push eax */ tick(s,UINT32_C(0x31cce),1); push(s,s->r[0],32); }
case UINT32_C(0x31ccf): { /* call 0x33eec */ tick(s,UINT32_C(0x31ccf),5); uint32_t target=UINT32_C(0x33eec);push(s,UINT32_C(0x31cd4),32);s->ip=target;return; }
case UINT32_C(0x31cd4): { /* add esp, 4 */ tick(s,UINT32_C(0x31cd4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31cd7): { /* ret  */ tick(s,UINT32_C(0x31cd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31cd8): { /* push ebx */ tick(s,UINT32_C(0x31cd8),1); push(s,s->r[3],32); }
case UINT32_C(0x31cd9): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31cd9),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31cdd): { /* shl edx, 4 */ tick(s,UINT32_C(0x31cdd),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31ce0): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31ce0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31ce5): { /* add eax, edx */ tick(s,UINT32_C(0x31ce5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31ce7): { /* mov dx, word ptr [eax + 5] */ tick(s,UINT32_C(0x31ce7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31ceb): { /* mov bx, word ptr [eax + 1] */ tick(s,UINT32_C(0x31ceb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31cef): { /* mov word ptr [eax + 5], bx */ tick(s,UINT32_C(0x31cef),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31cf3): { /* mov word ptr [eax + 1], dx */ tick(s,UINT32_C(0x31cf3),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31cf7): { /* pop ebx */ tick(s,UINT32_C(0x31cf7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31cf8): { /* ret  */ tick(s,UINT32_C(0x31cf8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31cfc): { /* push ebx */ tick(s,UINT32_C(0x31cfc),1); push(s,s->r[3],32); }
case UINT32_C(0x31cfd): { /* push esi */ tick(s,UINT32_C(0x31cfd),1); push(s,s->r[6],32); }
case UINT32_C(0x31cfe): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x31cfe),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x31d02): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x31d02),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x31d06): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31d06),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31d09): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31d09),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31d0e): { /* add eax, ebx */ tick(s,UINT32_C(0x31d0e),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31d10): { /* lea ebx, [eax + 7] */ tick(s,UINT32_C(0x31d10),3); s->r[3]=((UINT32_C(0x7) + s->r[0])); }
case UINT32_C(0x31d13): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x31d13),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x31d15): { /* test eax, eax */ tick(s,UINT32_C(0x31d15),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31d17): { /* je 0x31d22 */ tick(s,UINT32_C(0x31d17),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31d22);return;} }
case UINT32_C(0x31d19): { /* cmp esi, dword ptr [eax] */ tick(s,UINT32_C(0x31d19),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x31d1b): { /* jge 0x31d22 */ tick(s,UINT32_C(0x31d1b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x31d22);return;} }
case UINT32_C(0x31d1d): { /* lea ebx, [eax + 4] */ tick(s,UINT32_C(0x31d1d),3); s->r[3]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x31d20): { /* jmp 0x31d13 */ tick(s,UINT32_C(0x31d20),2); s->ip=UINT32_C(0x31d13);return; }
case UINT32_C(0x31d22): { /* test eax, eax */ tick(s,UINT32_C(0x31d22),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31d24): { /* je 0x31d2f */ tick(s,UINT32_C(0x31d24),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31d2f);return;} }
case UINT32_C(0x31d26): { /* cmp esi, dword ptr [eax] */ tick(s,UINT32_C(0x31d26),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x31d28): { /* jne 0x31d2f */ tick(s,UINT32_C(0x31d28),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31d2f);return;} }
case UINT32_C(0x31d2a): { /* xor al, al */ tick(s,UINT32_C(0x31d2a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31d2c): { /* pop esi */ tick(s,UINT32_C(0x31d2c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d2d): { /* pop ebx */ tick(s,UINT32_C(0x31d2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d2e): { /* ret  */ tick(s,UINT32_C(0x31d2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d2f): { /* push 8 */ tick(s,UINT32_C(0x31d2f),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x31d31): { /* call 0x20050 */ tick(s,UINT32_C(0x31d31),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x31d36),32);s->ip=target;return; }
case UINT32_C(0x31d36): { /* add esp, 4 */ tick(s,UINT32_C(0x31d36),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31d39): { /* mov dword ptr [eax], esi */ tick(s,UINT32_C(0x31d39),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[6],32); }
case UINT32_C(0x31d3b): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x31d3b),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x31d3d): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x31d3d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x31d40): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x31d40),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x31d42): { /* mov al, 1 */ tick(s,UINT32_C(0x31d42),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31d44): { /* pop esi */ tick(s,UINT32_C(0x31d44),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31d45): { /* pop ebx */ tick(s,UINT32_C(0x31d45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d46): { /* ret  */ tick(s,UINT32_C(0x31d46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d48): { /* push ebx */ tick(s,UINT32_C(0x31d48),1); push(s,s->r[3],32); }
case UINT32_C(0x31d49): { /* xor edx, edx */ tick(s,UINT32_C(0x31d49),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x31d4b): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31d4b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31d4f): { /* shl eax, 4 */ tick(s,UINT32_C(0x31d4f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31d52): { /* mov ebx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31d52),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31d58): { /* add eax, ebx */ tick(s,UINT32_C(0x31d58),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31d5a): { /* mov eax, dword ptr [eax + 7] */ tick(s,UINT32_C(0x31d5a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),32)); }
case UINT32_C(0x31d5d): { /* test eax, eax */ tick(s,UINT32_C(0x31d5d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x31d5f): { /* je 0x31d67 */ tick(s,UINT32_C(0x31d5f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31d67);return;} }
case UINT32_C(0x31d61): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x31d61),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x31d64): { /* inc edx */ tick(s,UINT32_C(0x31d64),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x31d65): { /* jmp 0x31d5d */ tick(s,UINT32_C(0x31d65),2); s->ip=UINT32_C(0x31d5d);return; }
case UINT32_C(0x31d67): { /* mov eax, edx */ tick(s,UINT32_C(0x31d67),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x31d69): { /* pop ebx */ tick(s,UINT32_C(0x31d69),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31d6a): { /* ret  */ tick(s,UINT32_C(0x31d6a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31d6c): { /* push ebx */ tick(s,UINT32_C(0x31d6c),1); push(s,s->r[3],32); }
case UINT32_C(0x31d6d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31d6d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31d71): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31d71),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31d74): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31d74),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31d79): { /* mov ebx, dword ptr [ebx + eax + 7] */ tick(s,UINT32_C(0x31d79),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x31d7d): { /* test ebx, ebx */ tick(s,UINT32_C(0x31d7d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x31d7f): { /* je 0x31d69 */ tick(s,UINT32_C(0x31d7f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31d69);return;} }
case UINT32_C(0x31d81): { /* mov eax, ebx */ tick(s,UINT32_C(0x31d81),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x31d83): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x31d83),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x31d86): { /* push eax */ tick(s,UINT32_C(0x31d86),1); push(s,s->r[0],32); }
case UINT32_C(0x31d87): { /* call 0x2008c */ tick(s,UINT32_C(0x31d87),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x31d8c),32);s->ip=target;return; }
case UINT32_C(0x31d8c): { /* add esp, 4 */ tick(s,UINT32_C(0x31d8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31d8f): { /* jmp 0x31d7d */ tick(s,UINT32_C(0x31d8f),2); s->ip=UINT32_C(0x31d7d);return; }
case UINT32_C(0x31dac): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31dac),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31db0): { /* shl edx, 4 */ tick(s,UINT32_C(0x31db0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31db3): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31db3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31db8): { /* add eax, edx */ tick(s,UINT32_C(0x31db8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31dba): { /* mov dl, byte ptr [esp + 8] */ tick(s,UINT32_C(0x31dba),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31dbe): { /* mov byte ptr [eax + 0xe], dl */ tick(s,UINT32_C(0x31dbe),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31dc1): { /* ret  */ tick(s,UINT32_C(0x31dc1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31dc4): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31dc4),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31dc8): { /* shl edx, 4 */ tick(s,UINT32_C(0x31dc8),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31dcb): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31dcb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31dd0): { /* add eax, edx */ tick(s,UINT32_C(0x31dd0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31dd2): { /* mov dl, byte ptr [esp + 8] */ tick(s,UINT32_C(0x31dd2),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31dd6): { /* mov byte ptr [eax + 0xf], dl */ tick(s,UINT32_C(0x31dd6),3); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x31dd9): { /* ret  */ tick(s,UINT32_C(0x31dd9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31df0): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31df0),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31df4): { /* shl edx, 4 */ tick(s,UINT32_C(0x31df4),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31df7): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31df7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31dfc): { /* mov al, byte ptr [edx + eax + 0xe] */ tick(s,UINT32_C(0x31dfc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31e00): { /* ret  */ tick(s,UINT32_C(0x31e00),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e04): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31e04),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31e08): { /* shl edx, 4 */ tick(s,UINT32_C(0x31e08),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31e0b): { /* mov eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31e0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31e10): { /* mov al, byte ptr [edx + eax + 0xf] */ tick(s,UINT32_C(0x31e10),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[2] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x31e14): { /* ret  */ tick(s,UINT32_C(0x31e14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e18): { /* push ebx */ tick(s,UINT32_C(0x31e18),1); push(s,s->r[3],32); }
case UINT32_C(0x31e19): { /* call 0x319e4 */ tick(s,UINT32_C(0x31e19),5); uint32_t target=UINT32_C(0x319e4);push(s,UINT32_C(0x31e1e),32);s->ip=target;return; }
case UINT32_C(0x31e1e): { /* shl eax, 4 */ tick(s,UINT32_C(0x31e1e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31e21): { /* mov edx, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31e21),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32)); }
case UINT32_C(0x31e27): { /* add eax, edx */ tick(s,UINT32_C(0x31e27),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31e29): { /* cmp eax, dword ptr [0x6c02c] */ tick(s,UINT32_C(0x31e29),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c02c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x31e2f): { /* je 0x31e3b */ tick(s,UINT32_C(0x31e2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31e3b);return;} }
case UINT32_C(0x31e31): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x31e31),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x31e34): { /* je 0x31e3b */ tick(s,UINT32_C(0x31e34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31e3b);return;} }
case UINT32_C(0x31e36): { /* sub eax, 0x10 */ tick(s,UINT32_C(0x31e36),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31e39): { /* jmp 0x31e29 */ tick(s,UINT32_C(0x31e39),2); s->ip=UINT32_C(0x31e29);return; }
case UINT32_C(0x31e3b): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x31e3b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x31e3e): { /* jne 0x31e4d */ tick(s,UINT32_C(0x31e3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31e4d);return;} }
case UINT32_C(0x31e40): { /* mov ebx, dword ptr [eax + 9] */ tick(s,UINT32_C(0x31e40),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),32)); }
case UINT32_C(0x31e43): { /* mov edx, ebx */ tick(s,UINT32_C(0x31e43),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x31e45): { /* inc ebx */ tick(s,UINT32_C(0x31e45),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x31e46): { /* mov dword ptr [eax + 9], ebx */ tick(s,UINT32_C(0x31e46),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),s->r[3],32); }
case UINT32_C(0x31e49): { /* mov eax, edx */ tick(s,UINT32_C(0x31e49),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x31e4b): { /* pop ebx */ tick(s,UINT32_C(0x31e4b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e4c): { /* ret  */ tick(s,UINT32_C(0x31e4c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e4d): { /* mov edx, 1 */ tick(s,UINT32_C(0x31e4d),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x31e52): { /* mov eax, edx */ tick(s,UINT32_C(0x31e52),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x31e54): { /* pop ebx */ tick(s,UINT32_C(0x31e54),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31e55): { /* ret  */ tick(s,UINT32_C(0x31e55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e58): { /* cmp dword ptr [0x6c034], 0 */ tick(s,UINT32_C(0x31e58),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c034))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x31e5f): { /* jne 0x31e66 */ tick(s,UINT32_C(0x31e5f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31e66);return;} }
case UINT32_C(0x31e61): { /* call 0x34288 */ tick(s,UINT32_C(0x31e61),5); uint32_t target=UINT32_C(0x34288);push(s,UINT32_C(0x31e66),32);s->ip=target;return; }
case UINT32_C(0x31e66): { /* inc dword ptr [0x6c034] */ tick(s,UINT32_C(0x31e66),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c034))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c034))),v,32); }
case UINT32_C(0x31e6c): { /* ret  */ tick(s,UINT32_C(0x31e6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e70): { /* dec dword ptr [0x6c034] */ tick(s,UINT32_C(0x31e70),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c034))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c034))),v,32); }
case UINT32_C(0x31e76): { /* je 0x342a8 */ tick(s,UINT32_C(0x31e76),6); if((s->flags&ZF)){s->ip=UINT32_C(0x342a8);return;} }
case UINT32_C(0x31e7c): { /* ret  */ tick(s,UINT32_C(0x31e7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31e80): { /* push ebx */ tick(s,UINT32_C(0x31e80),1); push(s,s->r[3],32); }
case UINT32_C(0x31e81): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x31e81),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x31e85): { /* movzx eax, bx */ tick(s,UINT32_C(0x31e85),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x31e88): { /* shl eax, 4 */ tick(s,UINT32_C(0x31e88),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31e8b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31e8b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31e91): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x31e91),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x31e96): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x31e96),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x31e9c): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x31e9c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31ea0): { /* cmp ax, 0x69 */ tick(s,UINT32_C(0x31ea0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x69),v=alu(s,2,a,b,16); }
case UINT32_C(0x31ea4): { /* jb 0x31eb0 */ tick(s,UINT32_C(0x31ea4),2); if((s->flags&CF)){s->ip=UINT32_C(0x31eb0);return;} }
case UINT32_C(0x31ea6): { /* jbe 0x31ed3 */ tick(s,UINT32_C(0x31ea6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31ed3);return;} }
case UINT32_C(0x31ea8): { /* cmp ax, 0x6b */ tick(s,UINT32_C(0x31ea8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6b),v=alu(s,2,a,b,16); }
case UINT32_C(0x31eac): { /* je 0x31ed3 */ tick(s,UINT32_C(0x31eac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31ed3);return;} }
case UINT32_C(0x31eae): { /* jmp 0x31eb6 */ tick(s,UINT32_C(0x31eae),2); s->ip=UINT32_C(0x31eb6);return; }
case UINT32_C(0x31eb0): { /* cmp ax, 7 */ tick(s,UINT32_C(0x31eb0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x31eb4): { /* je 0x31ed3 */ tick(s,UINT32_C(0x31eb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31ed3);return;} }
case UINT32_C(0x31eb6): { /* movzx edx, bx */ tick(s,UINT32_C(0x31eb6),3); s->r[2]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x31eb9): { /* shl edx, 4 */ tick(s,UINT32_C(0x31eb9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x31ebc): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31ebc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31ec1): { /* add eax, edx */ tick(s,UINT32_C(0x31ec1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31ec3): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x31ec3),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x31ec8): { /* je 0x31ed3 */ tick(s,UINT32_C(0x31ec8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31ed3);return;} }
case UINT32_C(0x31eca): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x31eca),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31ecd): { /* add bx, word ptr [eax + 2] */ tick(s,UINT32_C(0x31ecd),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31ed1): { /* jmp 0x31e85 */ tick(s,UINT32_C(0x31ed1),2); s->ip=UINT32_C(0x31e85);return; }
case UINT32_C(0x31ed3): { /* mov eax, ebx */ tick(s,UINT32_C(0x31ed3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x31ed5): { /* pop ebx */ tick(s,UINT32_C(0x31ed5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31ed6): { /* ret  */ tick(s,UINT32_C(0x31ed6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31ed8): { /* push ebx */ tick(s,UINT32_C(0x31ed8),1); push(s,s->r[3],32); }
case UINT32_C(0x31ed9): { /* push esi */ tick(s,UINT32_C(0x31ed9),1); push(s,s->r[6],32); }
case UINT32_C(0x31eda): { /* push edi */ tick(s,UINT32_C(0x31eda),1); push(s,s->r[7],32); }
case UINT32_C(0x31edb): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x31edb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x31ee0): { /* push eax */ tick(s,UINT32_C(0x31ee0),1); push(s,s->r[0],32); }
case UINT32_C(0x31ee1): { /* call 0x31e80 */ tick(s,UINT32_C(0x31ee1),5); uint32_t target=UINT32_C(0x31e80);push(s,UINT32_C(0x31ee6),32);s->ip=target;return; }
case UINT32_C(0x31ee6): { /* add esp, 4 */ tick(s,UINT32_C(0x31ee6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31ee9): { /* mov edi, eax */ tick(s,UINT32_C(0x31ee9),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x31eeb): { /* cmp byte ptr [0x66d9f], 0 */ tick(s,UINT32_C(0x31eeb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d9f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31ef2): { /* jne 0x31f17 */ tick(s,UINT32_C(0x31ef2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x31f17);return;} }
case UINT32_C(0x31ef4): { /* movzx eax, ax */ tick(s,UINT32_C(0x31ef4),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x31ef7): { /* mov ebx, eax */ tick(s,UINT32_C(0x31ef7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x31ef9): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31ef9),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31efc): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31efc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31f01): { /* movzx eax, word ptr [ebx + eax + 8] */ tick(s,UINT32_C(0x31f01),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x31f06): { /* cmp eax, dword ptr [0x6c038] */ tick(s,UINT32_C(0x31f06),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c038))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x31f0c): { /* je 0x31fd2 */ tick(s,UINT32_C(0x31f0c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x31fd2);return;} }
case UINT32_C(0x31f12): { /* mov dword ptr [0x6c038], eax */ tick(s,UINT32_C(0x31f12),5); wr(s,(sb(s,3)+(UINT32_C(0x6c038))),s->r[0],32); }
case UINT32_C(0x31f17): { /* movzx ebx, di */ tick(s,UINT32_C(0x31f17),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x31f1a): { /* shl ebx, 4 */ tick(s,UINT32_C(0x31f1a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x31f1d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31f1d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31f22): { /* add eax, ebx */ tick(s,UINT32_C(0x31f22),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31f24): { /* movzx ebx, byte ptr [eax + 7] */ tick(s,UINT32_C(0x31f24),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),8)); }
case UINT32_C(0x31f28): { /* movzx eax, word ptr [eax + 4] */ tick(s,UINT32_C(0x31f28),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x31f2c): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x31f2c),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x31f32): { /* mov ax, word ptr [esi + eax*2] */ tick(s,UINT32_C(0x31f32),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x31f36): { /* cmp ax, 0x43 */ tick(s,UINT32_C(0x31f36),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x43),v=alu(s,2,a,b,16); }
case UINT32_C(0x31f3a): { /* jb 0x31f5a */ tick(s,UINT32_C(0x31f3a),2); if((s->flags&CF)){s->ip=UINT32_C(0x31f5a);return;} }
case UINT32_C(0x31f3c): { /* cmp ax, 0x49 */ tick(s,UINT32_C(0x31f3c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x49),v=alu(s,2,a,b,16); }
case UINT32_C(0x31f40): { /* jbe 0x31f6a */ tick(s,UINT32_C(0x31f40),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31f6a);return;} }
case UINT32_C(0x31f42): { /* cmp ax, 0x6b */ tick(s,UINT32_C(0x31f42),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6b),v=alu(s,2,a,b,16); }
case UINT32_C(0x31f46): { /* jb 0x31f52 */ tick(s,UINT32_C(0x31f46),2); if((s->flags&CF)){s->ip=UINT32_C(0x31f52);return;} }
case UINT32_C(0x31f48): { /* jbe 0x31f90 */ tick(s,UINT32_C(0x31f48),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31f90);return;} }
case UINT32_C(0x31f4a): { /* cmp ax, 0x88 */ tick(s,UINT32_C(0x31f4a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x88),v=alu(s,2,a,b,16); }
case UINT32_C(0x31f4e): { /* je 0x31f6a */ tick(s,UINT32_C(0x31f4e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31f6a);return;} }
case UINT32_C(0x31f50): { /* jmp 0x31f9b */ tick(s,UINT32_C(0x31f50),2); s->ip=UINT32_C(0x31f9b);return; }
case UINT32_C(0x31f52): { /* cmp ax, 0x69 */ tick(s,UINT32_C(0x31f52),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x69),v=alu(s,2,a,b,16); }
case UINT32_C(0x31f56): { /* je 0x31f90 */ tick(s,UINT32_C(0x31f56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31f90);return;} }
case UINT32_C(0x31f58): { /* jmp 0x31f9b */ tick(s,UINT32_C(0x31f58),2); s->ip=UINT32_C(0x31f9b);return; }
case UINT32_C(0x31f5a): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x31f5a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x31f5e): { /* jb 0x31f9b */ tick(s,UINT32_C(0x31f5e),2); if((s->flags&CF)){s->ip=UINT32_C(0x31f9b);return;} }
case UINT32_C(0x31f60): { /* jbe 0x31f98 */ tick(s,UINT32_C(0x31f60),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x31f98);return;} }
case UINT32_C(0x31f62): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x31f62),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x31f66): { /* je 0x31f93 */ tick(s,UINT32_C(0x31f66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31f93);return;} }
case UINT32_C(0x31f68): { /* jmp 0x31f9b */ tick(s,UINT32_C(0x31f68),2); s->ip=UINT32_C(0x31f9b);return; }
case UINT32_C(0x31f6a): { /* movzx esi, di */ tick(s,UINT32_C(0x31f6a),3); s->r[6]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x31f6d): { /* shl esi, 4 */ tick(s,UINT32_C(0x31f6d),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x31f70): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31f70),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31f75): { /* movzx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x31f75),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x31f79): { /* push eax */ tick(s,UINT32_C(0x31f79),1); push(s,s->r[0],32); }
case UINT32_C(0x31f7a): { /* call 0x15ed0 */ tick(s,UINT32_C(0x31f7a),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x31f7f),32);s->ip=target;return; }
case UINT32_C(0x31f7f): { /* add esp, 4 */ tick(s,UINT32_C(0x31f7f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31f82): { /* push eax */ tick(s,UINT32_C(0x31f82),1); push(s,s->r[0],32); }
case UINT32_C(0x31f83): { /* call 0x49de3 */ tick(s,UINT32_C(0x31f83),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x31f88),32);s->ip=target;return; }
case UINT32_C(0x31f88): { /* add esp, 4 */ tick(s,UINT32_C(0x31f88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31f8b): { /* dec eax */ tick(s,UINT32_C(0x31f8b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x31f8c): { /* add ebx, eax */ tick(s,UINT32_C(0x31f8c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31f8e): { /* jmp 0x31f9b */ tick(s,UINT32_C(0x31f8e),2); s->ip=UINT32_C(0x31f9b);return; }
case UINT32_C(0x31f90): { /* inc ebx */ tick(s,UINT32_C(0x31f90),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x31f91): { /* jmp 0x31f9b */ tick(s,UINT32_C(0x31f91),2); s->ip=UINT32_C(0x31f9b);return; }
case UINT32_C(0x31f93): { /* add ebx, 4 */ tick(s,UINT32_C(0x31f93),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31f96): { /* jmp 0x31f9b */ tick(s,UINT32_C(0x31f96),2); s->ip=UINT32_C(0x31f9b);return; }
case UINT32_C(0x31f98): { /* add ebx, 7 */ tick(s,UINT32_C(0x31f98),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x31f9b): { /* push ebx */ tick(s,UINT32_C(0x31f9b),1); push(s,s->r[3],32); }
case UINT32_C(0x31f9c): { /* movzx esi, di */ tick(s,UINT32_C(0x31f9c),3); s->r[6]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x31f9f): { /* shl esi, 4 */ tick(s,UINT32_C(0x31f9f),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x31fa2): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31fa2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31fa7): { /* movzx eax, word ptr [esi + eax + 8] */ tick(s,UINT32_C(0x31fa7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x31fac): { /* push eax */ tick(s,UINT32_C(0x31fac),1); push(s,s->r[0],32); }
case UINT32_C(0x31fad): { /* call 0x34074 */ tick(s,UINT32_C(0x31fad),5); uint32_t target=UINT32_C(0x34074);push(s,UINT32_C(0x31fb2),32);s->ip=target;return; }
case UINT32_C(0x31fb2): { /* add esp, 8 */ tick(s,UINT32_C(0x31fb2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31fb5): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x31fb5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31fbc): { /* je 0x31fd2 */ tick(s,UINT32_C(0x31fbc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x31fd2);return;} }
case UINT32_C(0x31fbe): { /* push ebx */ tick(s,UINT32_C(0x31fbe),1); push(s,s->r[3],32); }
case UINT32_C(0x31fbf): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x31fbf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31fc4): { /* movzx eax, word ptr [esi + eax + 8] */ tick(s,UINT32_C(0x31fc4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x31fc9): { /* push eax */ tick(s,UINT32_C(0x31fc9),1); push(s,s->r[0],32); }
case UINT32_C(0x31fca): { /* call 0x47ad0 */ tick(s,UINT32_C(0x31fca),5); uint32_t target=UINT32_C(0x47ad0);push(s,UINT32_C(0x31fcf),32);s->ip=target;return; }
case UINT32_C(0x31fcf): { /* add esp, 8 */ tick(s,UINT32_C(0x31fcf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x31fd2): { /* pop edi */ tick(s,UINT32_C(0x31fd2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x31fd3): { /* pop esi */ tick(s,UINT32_C(0x31fd3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x31fd4): { /* pop ebx */ tick(s,UINT32_C(0x31fd4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x31fd5): { /* ret  */ tick(s,UINT32_C(0x31fd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x31fd8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x31fd8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x31fdc): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x31fdc),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x31fe2): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x31fe2),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x31fe7): { /* jne 0x3208e */ tick(s,UINT32_C(0x31fe7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3208e);return;} }
case UINT32_C(0x31fed): { /* movzx eax, ax */ tick(s,UINT32_C(0x31fed),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x31ff0): { /* shl eax, 4 */ tick(s,UINT32_C(0x31ff0),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x31ff3): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x31ff3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x31ff9): { /* add eax, edx */ tick(s,UINT32_C(0x31ff9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x31ffb): { /* mov dl, byte ptr [0x6c03c] */ tick(s,UINT32_C(0x31ffb),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c03c))),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x32001);return;
default: fail(s,"untranslated instruction address"); }}
