static void page_24(CPU *s) { switch(s->ip) {
case UINT32_C(0x24001): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x24001),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x24004): { /* mov eax, 1 */ tick(s,UINT32_C(0x24004),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x24009): { /* pop ebx */ tick(s,UINT32_C(0x24009),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2400a): { /* ret  */ tick(s,UINT32_C(0x2400a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2400c): { /* cmp dword ptr [0x678d0], 0 */ tick(s,UINT32_C(0x2400c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678d0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24013): { /* jne 0x24135 */ tick(s,UINT32_C(0x24013),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24135);return;} }
case UINT32_C(0x24019): { /* mov dword ptr [0x678d0], 1 */ tick(s,UINT32_C(0x24019),10); wr(s,(sb(s,3)+(UINT32_C(0x678d0))),UINT32_C(0x1),32); }
case UINT32_C(0x24023): { /* cmp dword ptr [0x66e75], 0 */ tick(s,UINT32_C(0x24023),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2402a): { /* je 0x24135 */ tick(s,UINT32_C(0x2402a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24135);return;} }
case UINT32_C(0x24030): { /* call 0x39538 */ tick(s,UINT32_C(0x24030),5); uint32_t target=UINT32_C(0x39538);push(s,UINT32_C(0x24035),32);s->ip=target;return; }
case UINT32_C(0x24035): { /* push dword ptr [0x66e75] */ tick(s,UINT32_C(0x24035),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e75))),32),32); }
case UINT32_C(0x2403b): { /* call 0x4a98f */ tick(s,UINT32_C(0x2403b),5); uint32_t target=UINT32_C(0x4a98f);push(s,UINT32_C(0x24040),32);s->ip=target;return; }
case UINT32_C(0x24040): { /* add esp, 4 */ tick(s,UINT32_C(0x24040),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24043): { /* push 0x61d30 */ tick(s,UINT32_C(0x24043),5); push(s,UINT32_C(0x61d30),32); }
case UINT32_C(0x24048): { /* push dword ptr [0x66e71] */ tick(s,UINT32_C(0x24048),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e71))),32),32); }
case UINT32_C(0x2404e): { /* call 0x4a8e9 */ tick(s,UINT32_C(0x2404e),5); uint32_t target=UINT32_C(0x4a8e9);push(s,UINT32_C(0x24053),32);s->ip=target;return; }
case UINT32_C(0x24053): { /* add esp, 8 */ tick(s,UINT32_C(0x24053),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24056): { /* mov dword ptr [0x66e75], eax */ tick(s,UINT32_C(0x24056),5); wr(s,(sb(s,3)+(UINT32_C(0x66e75))),s->r[0],32); }
case UINT32_C(0x2405b): { /* test eax, eax */ tick(s,UINT32_C(0x2405b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2405d): { /* je 0x24135 */ tick(s,UINT32_C(0x2405d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24135);return;} }
case UINT32_C(0x24063): { /* call 0x23bec */ tick(s,UINT32_C(0x24063),5); uint32_t target=UINT32_C(0x23bec);push(s,UINT32_C(0x24068),32);s->ip=target;return; }
case UINT32_C(0x24068): { /* call 0x23c68 */ tick(s,UINT32_C(0x24068),5); uint32_t target=UINT32_C(0x23c68);push(s,UINT32_C(0x2406d),32);s->ip=target;return; }
case UINT32_C(0x2406d): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x2406d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x24072): { /* mov byte ptr [eax + 0x67894], 1 */ tick(s,UINT32_C(0x24072),7); wr(s,(sb(s,3)+(UINT32_C(0x67894) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x24079): { /* push 0x200 */ tick(s,UINT32_C(0x24079),5); push(s,UINT32_C(0x200),32); }
case UINT32_C(0x2407e): { /* call 0x20050 */ tick(s,UINT32_C(0x2407e),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x24083),32);s->ip=target;return; }
case UINT32_C(0x24083): { /* add esp, 4 */ tick(s,UINT32_C(0x24083),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24086): { /* mov dword ptr [0x6f450], eax */ tick(s,UINT32_C(0x24086),5); wr(s,(sb(s,3)+(UINT32_C(0x6f450))),s->r[0],32); }
case UINT32_C(0x2408b): { /* call 0x23d24 */ tick(s,UINT32_C(0x2408b),5); uint32_t target=UINT32_C(0x23d24);push(s,UINT32_C(0x24090),32);s->ip=target;return; }
case UINT32_C(0x24090): { /* cmp byte ptr [0x66e57], 0 */ tick(s,UINT32_C(0x24090),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e57))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24097): { /* jne 0x240b3 */ tick(s,UINT32_C(0x24097),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x240b3);return;} }
case UINT32_C(0x24099): { /* call 0x44f88 */ tick(s,UINT32_C(0x24099),5); uint32_t target=UINT32_C(0x44f88);push(s,UINT32_C(0x2409e),32);s->ip=target;return; }
case UINT32_C(0x2409e): { /* mov eax, dword ptr [0x66d8d] */ tick(s,UINT32_C(0x2409e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d8d))),32)); }
case UINT32_C(0x240a3): { /* sub eax, 4 */ tick(s,UINT32_C(0x240a3),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x240a6): { /* cmp eax, dword ptr [0x678c4] */ tick(s,UINT32_C(0x240a6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x678c4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x240ac): { /* jae 0x240b3 */ tick(s,UINT32_C(0x240ac),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x240b3);return;} }
case UINT32_C(0x240ae): { /* call 0x23d24 */ tick(s,UINT32_C(0x240ae),5); uint32_t target=UINT32_C(0x23d24);push(s,UINT32_C(0x240b3),32);s->ip=target;return; }
case UINT32_C(0x240b3): { /* push dword ptr [0x6f450] */ tick(s,UINT32_C(0x240b3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f450))),32),32); }
case UINT32_C(0x240b9): { /* call 0x23fbc */ tick(s,UINT32_C(0x240b9),5); uint32_t target=UINT32_C(0x23fbc);push(s,UINT32_C(0x240be),32);s->ip=target;return; }
case UINT32_C(0x240be): { /* add esp, 4 */ tick(s,UINT32_C(0x240be),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x240c1): { /* test eax, eax */ tick(s,UINT32_C(0x240c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x240c3): { /* je 0x24111 */ tick(s,UINT32_C(0x240c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24111);return;} }
case UINT32_C(0x240c5): { /* mov eax, dword ptr [0x6f450] */ tick(s,UINT32_C(0x240c5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f450))),32)); }
case UINT32_C(0x240ca): { /* cmp byte ptr [eax], 1 */ tick(s,UINT32_C(0x240ca),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x240cd): { /* jne 0x240d6 */ tick(s,UINT32_C(0x240cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x240d6);return;} }
case UINT32_C(0x240cf): { /* call 0x24138 */ tick(s,UINT32_C(0x240cf),5); uint32_t target=UINT32_C(0x24138);push(s,UINT32_C(0x240d4),32);s->ip=target;return; }
case UINT32_C(0x240d4): { /* jmp 0x240b3 */ tick(s,UINT32_C(0x240d4),2); s->ip=UINT32_C(0x240b3);return; }
case UINT32_C(0x240d6): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x240d6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x240db): { /* cmp byte ptr [eax + 0x67894], 0 */ tick(s,UINT32_C(0x240db),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67894) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240e2): { /* je 0x24104 */ tick(s,UINT32_C(0x240e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24104);return;} }
case UINT32_C(0x240e4): { /* cmp byte ptr [0x66d8c], 0 */ tick(s,UINT32_C(0x240e4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x240eb): { /* jne 0x240f6 */ tick(s,UINT32_C(0x240eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x240f6);return;} }
case UINT32_C(0x240ed): { /* cmp dword ptr [0x678c8], 1 */ tick(s,UINT32_C(0x240ed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678c8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x240f4): { /* jne 0x24104 */ tick(s,UINT32_C(0x240f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24104);return;} }
case UINT32_C(0x240f6): { /* push dword ptr [0x6f450] */ tick(s,UINT32_C(0x240f6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f450))),32),32); }
case UINT32_C(0x240fc): { /* call 0x23ee8 */ tick(s,UINT32_C(0x240fc),5); uint32_t target=UINT32_C(0x23ee8);push(s,UINT32_C(0x24101),32);s->ip=target;return; }
case UINT32_C(0x24101): { /* add esp, 4 */ tick(s,UINT32_C(0x24101),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24104): { /* call 0x24268 */ tick(s,UINT32_C(0x24104),5); uint32_t target=UINT32_C(0x24268);push(s,UINT32_C(0x24109),32);s->ip=target;return; }
case UINT32_C(0x24109): { /* inc dword ptr [0x6f44c] */ tick(s,UINT32_C(0x24109),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6f44c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f44c))),v,32); }
case UINT32_C(0x2410f): { /* jmp 0x240b3 */ tick(s,UINT32_C(0x2410f),2); s->ip=UINT32_C(0x240b3);return; }
case UINT32_C(0x24111): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x24111),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x24116): { /* mov byte ptr [eax + 0x67894], 0 */ tick(s,UINT32_C(0x24116),7); wr(s,(sb(s,3)+(UINT32_C(0x67894) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x2411d): { /* call 0x24268 */ tick(s,UINT32_C(0x2411d),5); uint32_t target=UINT32_C(0x24268);push(s,UINT32_C(0x24122),32);s->ip=target;return; }
case UINT32_C(0x24122): { /* call 0x244f4 */ tick(s,UINT32_C(0x24122),5); uint32_t target=UINT32_C(0x244f4);push(s,UINT32_C(0x24127),32);s->ip=target;return; }
case UINT32_C(0x24127): { /* push dword ptr [0x6f450] */ tick(s,UINT32_C(0x24127),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f450))),32),32); }
case UINT32_C(0x2412d): { /* call 0x2008c */ tick(s,UINT32_C(0x2412d),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x24132),32);s->ip=target;return; }
case UINT32_C(0x24132): { /* add esp, 4 */ tick(s,UINT32_C(0x24132),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24135): { /* ret  */ tick(s,UINT32_C(0x24135),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24138): { /* push ebx */ tick(s,UINT32_C(0x24138),1); push(s,s->r[3],32); }
case UINT32_C(0x24139): { /* sub esp, 4 */ tick(s,UINT32_C(0x24139),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2413c): { /* mov eax, dword ptr [0x6f450] */ tick(s,UINT32_C(0x2413c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f450))),32)); }
case UINT32_C(0x24141): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x24141),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24144): { /* lea ebx, [eax + 2] */ tick(s,UINT32_C(0x24144),3); s->r[3]=((UINT32_C(0x2) + s->r[0])); }
case UINT32_C(0x24147): { /* cmp dl, 0x24 */ tick(s,UINT32_C(0x24147),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x2414a): { /* jb 0x24165 */ tick(s,UINT32_C(0x2414a),2); if((s->flags&CF)){s->ip=UINT32_C(0x24165);return;} }
case UINT32_C(0x2414c): { /* jbe 0x24226 */ tick(s,UINT32_C(0x2414c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24226);return;} }
case UINT32_C(0x24152): { /* cmp dl, 0x25 */ tick(s,UINT32_C(0x24152),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x24155): { /* jbe 0x24249 */ tick(s,UINT32_C(0x24155),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24249);return;} }
case UINT32_C(0x2415b): { /* cmp dl, 0x40 */ tick(s,UINT32_C(0x2415b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x2415e): { /* je 0x24194 */ tick(s,UINT32_C(0x2415e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24194);return;} }
case UINT32_C(0x24160): { /* add esp, 4 */ tick(s,UINT32_C(0x24160),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24163): { /* pop ebx */ tick(s,UINT32_C(0x24163),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24164): { /* ret  */ tick(s,UINT32_C(0x24164),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24165): { /* cmp dl, 0x21 */ tick(s,UINT32_C(0x24165),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x24168): { /* jne 0x2424e */ tick(s,UINT32_C(0x24168),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2424e);return;} }
case UINT32_C(0x2416e): { /* push ebx */ tick(s,UINT32_C(0x2416e),1); push(s,s->r[3],32); }
case UINT32_C(0x2416f): { /* call 0x4a37d */ tick(s,UINT32_C(0x2416f),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x24174),32);s->ip=target;return; }
case UINT32_C(0x24174): { /* add esp, 4 */ tick(s,UINT32_C(0x24174),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24177): { /* cmp eax, 2 */ tick(s,UINT32_C(0x24177),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x2417a): { /* jne 0x24186 */ tick(s,UINT32_C(0x2417a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24186);return;} }
case UINT32_C(0x2417c): { /* call 0x23cf4 */ tick(s,UINT32_C(0x2417c),5); uint32_t target=UINT32_C(0x23cf4);push(s,UINT32_C(0x24181),32);s->ip=target;return; }
case UINT32_C(0x24181): { /* add esp, 4 */ tick(s,UINT32_C(0x24181),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24184): { /* pop ebx */ tick(s,UINT32_C(0x24184),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24185): { /* ret  */ tick(s,UINT32_C(0x24185),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24186): { /* push eax */ tick(s,UINT32_C(0x24186),1); push(s,s->r[0],32); }
case UINT32_C(0x24187): { /* call 0x23cc4 */ tick(s,UINT32_C(0x24187),5); uint32_t target=UINT32_C(0x23cc4);push(s,UINT32_C(0x2418c),32);s->ip=target;return; }
case UINT32_C(0x2418c): { /* add esp, 4 */ tick(s,UINT32_C(0x2418c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2418f): { /* add esp, 4 */ tick(s,UINT32_C(0x2418f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24192): { /* pop ebx */ tick(s,UINT32_C(0x24192),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24193): { /* ret  */ tick(s,UINT32_C(0x24193),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24194): { /* push 0x3a */ tick(s,UINT32_C(0x24194),2); push(s,UINT32_C(0x3a),32); }
case UINT32_C(0x24196): { /* push eax */ tick(s,UINT32_C(0x24196),1); push(s,s->r[0],32); }
case UINT32_C(0x24197): { /* call 0x4afc1 */ tick(s,UINT32_C(0x24197),5); uint32_t target=UINT32_C(0x4afc1);push(s,UINT32_C(0x2419c),32);s->ip=target;return; }
case UINT32_C(0x2419c): { /* mov ebx, eax */ tick(s,UINT32_C(0x2419c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2419e): { /* add esp, 8 */ tick(s,UINT32_C(0x2419e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x241a1): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x241a1),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x241a4): { /* mov eax, dword ptr [0x6f450] */ tick(s,UINT32_C(0x241a4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f450))),32)); }
case UINT32_C(0x241a9): { /* add eax, 2 */ tick(s,UINT32_C(0x241a9),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x241ac): { /* push eax */ tick(s,UINT32_C(0x241ac),1); push(s,s->r[0],32); }
case UINT32_C(0x241ad): { /* call 0x4a37d */ tick(s,UINT32_C(0x241ad),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x241b2),32);s->ip=target;return; }
case UINT32_C(0x241b2): { /* add esp, 4 */ tick(s,UINT32_C(0x241b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x241b5): { /* mov dword ptr [0x6f44c], eax */ tick(s,UINT32_C(0x241b5),5); wr(s,(sb(s,3)+(UINT32_C(0x6f44c))),s->r[0],32); }
case UINT32_C(0x241ba): { /* test ebx, ebx */ tick(s,UINT32_C(0x241ba),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x241bc): { /* je 0x2424e */ tick(s,UINT32_C(0x241bc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2424e);return;} }
case UINT32_C(0x241c2): { /* push dword ptr [0x6f450] */ tick(s,UINT32_C(0x241c2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f450))),32),32); }
case UINT32_C(0x241c8): { /* call 0x49de3 */ tick(s,UINT32_C(0x241c8),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x241cd),32);s->ip=target;return; }
case UINT32_C(0x241cd): { /* add esp, 4 */ tick(s,UINT32_C(0x241cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x241d0): { /* mov ebx, dword ptr [0x6f450] */ tick(s,UINT32_C(0x241d0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6f450))),32)); }
case UINT32_C(0x241d6): { /* mov byte ptr [ebx + eax - 1], 0 */ tick(s,UINT32_C(0x241d6),5); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x241db): { /* cmp dword ptr [0x678b4], 0 */ tick(s,UINT32_C(0x241db),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678b4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x241e2): { /* je 0x241f2 */ tick(s,UINT32_C(0x241e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x241f2);return;} }
case UINT32_C(0x241e4): { /* push dword ptr [0x678b4] */ tick(s,UINT32_C(0x241e4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678b4))),32),32); }
case UINT32_C(0x241ea): { /* call 0x2008c */ tick(s,UINT32_C(0x241ea),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x241ef),32);s->ip=target;return; }
case UINT32_C(0x241ef): { /* add esp, 4 */ tick(s,UINT32_C(0x241ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x241f2): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x241f2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x241f5): { /* add eax, 2 */ tick(s,UINT32_C(0x241f5),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x241f8): { /* je 0x24217 */ tick(s,UINT32_C(0x241f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24217);return;} }
case UINT32_C(0x241fa): { /* push eax */ tick(s,UINT32_C(0x241fa),1); push(s,s->r[0],32); }
case UINT32_C(0x241fb): { /* push eax */ tick(s,UINT32_C(0x241fb),1); push(s,s->r[0],32); }
case UINT32_C(0x241fc): { /* call 0x49de3 */ tick(s,UINT32_C(0x241fc),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x24201),32);s->ip=target;return; }
case UINT32_C(0x24201): { /* add esp, 4 */ tick(s,UINT32_C(0x24201),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24204): { /* inc eax */ tick(s,UINT32_C(0x24204),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x24205): { /* push eax */ tick(s,UINT32_C(0x24205),1); push(s,s->r[0],32); }
case UINT32_C(0x24206): { /* call 0x20050 */ tick(s,UINT32_C(0x24206),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x2420b),32);s->ip=target;return; }
case UINT32_C(0x2420b): { /* add esp, 4 */ tick(s,UINT32_C(0x2420b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2420e): { /* push eax */ tick(s,UINT32_C(0x2420e),1); push(s,s->r[0],32); }
case UINT32_C(0x2420f): { /* call 0x49dff */ tick(s,UINT32_C(0x2420f),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x24214),32);s->ip=target;return; }
case UINT32_C(0x24214): { /* add esp, 8 */ tick(s,UINT32_C(0x24214),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24217): { /* mov dword ptr [0x678b4], eax */ tick(s,UINT32_C(0x24217),5); wr(s,(sb(s,3)+(UINT32_C(0x678b4))),s->r[0],32); }
case UINT32_C(0x2421c): { /* call 0x24254 */ tick(s,UINT32_C(0x2421c),5); uint32_t target=UINT32_C(0x24254);push(s,UINT32_C(0x24221),32);s->ip=target;return; }
case UINT32_C(0x24221): { /* add esp, 4 */ tick(s,UINT32_C(0x24221),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24224): { /* pop ebx */ tick(s,UINT32_C(0x24224),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24225): { /* ret  */ tick(s,UINT32_C(0x24225),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24226): { /* push ebx */ tick(s,UINT32_C(0x24226),1); push(s,s->r[3],32); }
case UINT32_C(0x24227): { /* call 0x4a37d */ tick(s,UINT32_C(0x24227),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x2422c),32);s->ip=target;return; }
case UINT32_C(0x2422c): { /* add esp, 4 */ tick(s,UINT32_C(0x2422c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2422f): { /* test eax, eax */ tick(s,UINT32_C(0x2422f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24231): { /* jne 0x2423e */ tick(s,UINT32_C(0x24231),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2423e);return;} }
case UINT32_C(0x24233): { /* inc dword ptr [0x678c8] */ tick(s,UINT32_C(0x24233),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x678c8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x678c8))),v,32); }
case UINT32_C(0x24239): { /* add esp, 4 */ tick(s,UINT32_C(0x24239),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2423c): { /* pop ebx */ tick(s,UINT32_C(0x2423c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2423d): { /* ret  */ tick(s,UINT32_C(0x2423d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2423e): { /* dec dword ptr [0x678c8] */ tick(s,UINT32_C(0x2423e),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x678c8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x678c8))),v,32); }
case UINT32_C(0x24244): { /* add esp, 4 */ tick(s,UINT32_C(0x24244),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24247): { /* pop ebx */ tick(s,UINT32_C(0x24247),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24248): { /* ret  */ tick(s,UINT32_C(0x24248),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24249): { /* call 0x23d24 */ tick(s,UINT32_C(0x24249),5); uint32_t target=UINT32_C(0x23d24);push(s,UINT32_C(0x2424e),32);s->ip=target;return; }
case UINT32_C(0x2424e): { /* add esp, 4 */ tick(s,UINT32_C(0x2424e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24251): { /* pop ebx */ tick(s,UINT32_C(0x24251),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24252): { /* ret  */ tick(s,UINT32_C(0x24252),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24254): { /* push dword ptr [0x678b4] */ tick(s,UINT32_C(0x24254),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678b4))),32),32); }
case UINT32_C(0x2425a): { /* call 0x23c30 */ tick(s,UINT32_C(0x2425a),5); uint32_t target=UINT32_C(0x23c30);push(s,UINT32_C(0x2425f),32);s->ip=target;return; }
case UINT32_C(0x2425f): { /* add esp, 4 */ tick(s,UINT32_C(0x2425f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24262): { /* mov dword ptr [0x6f448], eax */ tick(s,UINT32_C(0x24262),5); wr(s,(sb(s,3)+(UINT32_C(0x6f448))),s->r[0],32); }
case UINT32_C(0x24267): { /* ret  */ tick(s,UINT32_C(0x24267),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24268): { /* push ebx */ tick(s,UINT32_C(0x24268),1); push(s,s->r[3],32); }
case UINT32_C(0x24269): { /* push esi */ tick(s,UINT32_C(0x24269),1); push(s,s->r[6],32); }
case UINT32_C(0x2426a): { /* push edi */ tick(s,UINT32_C(0x2426a),1); push(s,s->r[7],32); }
case UINT32_C(0x2426b): { /* push ebp */ tick(s,UINT32_C(0x2426b),1); push(s,s->r[5],32); }
case UINT32_C(0x2426c): { /* mov ebp, esp */ tick(s,UINT32_C(0x2426c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2426e): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x2426e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24271): { /* mov eax, dword ptr [0x6f448] */ tick(s,UINT32_C(0x24271),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f448))),32)); }
case UINT32_C(0x24276): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x24276),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24279): { /* cmp eax, -1 */ tick(s,UINT32_C(0x24279),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2427c): { /* je 0x24492 */ tick(s,UINT32_C(0x2427c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24492);return;} }
case UINT32_C(0x24282): { /* mov dword ptr [0x6f444], 0 */ tick(s,UINT32_C(0x24282),10); wr(s,(sb(s,3)+(UINT32_C(0x6f444))),UINT32_C(0x0),32); }
case UINT32_C(0x2428c): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x2428c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x24291): { /* cmp byte ptr [eax + 0x67894], 0 */ tick(s,UINT32_C(0x24291),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67894) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24298): { /* je 0x243b0 */ tick(s,UINT32_C(0x24298),6); if((s->flags&ZF)){s->ip=UINT32_C(0x243b0);return;} }
case UINT32_C(0x2429e): { /* cmp byte ptr [0x66d8c], 0 */ tick(s,UINT32_C(0x2429e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x242a5): { /* jne 0x242b4 */ tick(s,UINT32_C(0x242a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x242b4);return;} }
case UINT32_C(0x242a7): { /* cmp dword ptr [0x678c8], 1 */ tick(s,UINT32_C(0x242a7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678c8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x242ae): { /* jne 0x243b0 */ tick(s,UINT32_C(0x242ae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x243b0);return;} }
case UINT32_C(0x242b4): { /* xor bl, bl */ tick(s,UINT32_C(0x242b4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x242b6): { /* mov eax, dword ptr [0x6f448] */ tick(s,UINT32_C(0x242b6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f448))),32)); }
case UINT32_C(0x242bb): { /* cmp eax, dword ptr [0x67880] */ tick(s,UINT32_C(0x242bb),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x67880))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x242c1): { /* jae 0x2438c */ tick(s,UINT32_C(0x242c1),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x2438c);return;} }
case UINT32_C(0x242c7): { /* imul esi, eax, 0xd */ tick(s,UINT32_C(0x242c7),3); uint32_t a=s->r[0],b=UINT32_C(0xd);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x242ca): { /* mov eax, dword ptr [0x67884] */ tick(s,UINT32_C(0x242ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67884))),32)); }
case UINT32_C(0x242cf): { /* add eax, esi */ tick(s,UINT32_C(0x242cf),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x242d1): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x242d1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x242d4): { /* je 0x2438c */ tick(s,UINT32_C(0x242d4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2438c);return;} }
case UINT32_C(0x242da): { /* movzx esi, word ptr [eax + 4] */ tick(s,UINT32_C(0x242da),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x242de): { /* cmp esi, dword ptr [0x6f44c] */ tick(s,UINT32_C(0x242de),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6f44c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x242e4): { /* ja 0x2438c */ tick(s,UINT32_C(0x242e4),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2438c);return;} }
case UINT32_C(0x242ea): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x242ea),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x242ec): { /* push dword ptr [0x678b4] */ tick(s,UINT32_C(0x242ec),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678b4))),32),32); }
case UINT32_C(0x242f2): { /* call 0x4a050 */ tick(s,UINT32_C(0x242f2),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x242f7),32);s->ip=target;return; }
case UINT32_C(0x242f7): { /* add esp, 8 */ tick(s,UINT32_C(0x242f7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x242fa): { /* test eax, eax */ tick(s,UINT32_C(0x242fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x242fc): { /* jne 0x2438c */ tick(s,UINT32_C(0x242fc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2438c);return;} }
case UINT32_C(0x24302): { /* imul eax, dword ptr [0x6f448], 0xd */ tick(s,UINT32_C(0x24302),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f448))),32),b=UINT32_C(0xd);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24309): { /* mov esi, dword ptr [0x67884] */ tick(s,UINT32_C(0x24309),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x67884))),32)); }
case UINT32_C(0x2430f): { /* add esi, eax */ tick(s,UINT32_C(0x2430f),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24311): { /* lea edi, [ebp - 0x14] */ tick(s,UINT32_C(0x24311),3); s->r[7]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x24314): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x24314),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x24315): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x24315),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x24316): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x24316),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x24317): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x24317),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x24318): { /* movzx eax, word ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24318),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),16)); }
case UINT32_C(0x2431c): { /* cmp eax, dword ptr [0x6f44c] */ tick(s,UINT32_C(0x2431c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f44c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24322): { /* jne 0x24381 */ tick(s,UINT32_C(0x24322),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24381);return;} }
case UINT32_C(0x24324): { /* cmp byte ptr [0x678b8], 0 */ tick(s,UINT32_C(0x24324),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678b8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2432b): { /* je 0x2436d */ tick(s,UINT32_C(0x2432b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2436d);return;} }
case UINT32_C(0x2432d): { /* test bl, bl */ tick(s,UINT32_C(0x2432d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2432f): { /* jne 0x2436d */ tick(s,UINT32_C(0x2432f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2436d);return;} }
case UINT32_C(0x24331): { /* push 0x61cd8 */ tick(s,UINT32_C(0x24331),5); push(s,UINT32_C(0x61cd8),32); }
case UINT32_C(0x24336): { /* push dword ptr [0x678bc] */ tick(s,UINT32_C(0x24336),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678bc))),32),32); }
case UINT32_C(0x2433c): { /* push 0x61d2c */ tick(s,UINT32_C(0x2433c),5); push(s,UINT32_C(0x61d2c),32); }
case UINT32_C(0x24341): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x24341),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x24347): { /* call 0x49dc3 */ tick(s,UINT32_C(0x24347),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2434c),32);s->ip=target;return; }
case UINT32_C(0x2434c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2434c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2434f): { /* push 0x61cd8 */ tick(s,UINT32_C(0x2434f),5); push(s,UINT32_C(0x61cd8),32); }
case UINT32_C(0x24354): { /* push dword ptr [0x678c0] */ tick(s,UINT32_C(0x24354),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678c0))),32),32); }
case UINT32_C(0x2435a): { /* push 0x61d2c */ tick(s,UINT32_C(0x2435a),5); push(s,UINT32_C(0x61d2c),32); }
case UINT32_C(0x2435f): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x2435f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x24365): { /* call 0x49dc3 */ tick(s,UINT32_C(0x24365),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2436a),32);s->ip=target;return; }
case UINT32_C(0x2436a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2436a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2436d): { /* movsx eax, byte ptr [ebp - 0xd] */ tick(s,UINT32_C(0x2436d),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff3) + s->r[5])),8),8)); }
case UINT32_C(0x24371): { /* push eax */ tick(s,UINT32_C(0x24371),1); push(s,s->r[0],32); }
case UINT32_C(0x24372): { /* movzx eax, byte ptr [ebp - 0xe] */ tick(s,UINT32_C(0x24372),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),8)); }
case UINT32_C(0x24376): { /* push eax */ tick(s,UINT32_C(0x24376),1); push(s,s->r[0],32); }
case UINT32_C(0x24377): { /* call 0x24498 */ tick(s,UINT32_C(0x24377),5); uint32_t target=UINT32_C(0x24498);push(s,UINT32_C(0x2437c),32);s->ip=target;return; }
case UINT32_C(0x2437c): { /* add esp, 8 */ tick(s,UINT32_C(0x2437c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2437f): { /* mov bl, 1 */ tick(s,UINT32_C(0x2437f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24381): { /* inc dword ptr [0x6f448] */ tick(s,UINT32_C(0x24381),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6f448))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f448))),v,32); }
case UINT32_C(0x24387): { /* jmp 0x242b6 */ tick(s,UINT32_C(0x24387),5); s->ip=UINT32_C(0x242b6);return; }
case UINT32_C(0x2438c): { /* test bl, bl */ tick(s,UINT32_C(0x2438c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2438e): { /* je 0x243a8 */ tick(s,UINT32_C(0x2438e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x243a8);return;} }
case UINT32_C(0x24390): { /* push 0x61d34 */ tick(s,UINT32_C(0x24390),5); push(s,UINT32_C(0x61d34),32); }
case UINT32_C(0x24395): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x24395),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x2439b): { /* call 0x49dc3 */ tick(s,UINT32_C(0x2439b),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x243a0),32);s->ip=target;return; }
case UINT32_C(0x243a0): { /* add esp, 8 */ tick(s,UINT32_C(0x243a0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x243a3): { /* call 0x23f68 */ tick(s,UINT32_C(0x243a3),5); uint32_t target=UINT32_C(0x23f68);push(s,UINT32_C(0x243a8),32);s->ip=target;return; }
case UINT32_C(0x243a8): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x243a8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x243ab): { /* mov dword ptr [0x6f448], eax */ tick(s,UINT32_C(0x243ab),5); wr(s,(sb(s,3)+(UINT32_C(0x6f448))),s->r[0],32); }
case UINT32_C(0x243b0): { /* mov eax, dword ptr [0x6f448] */ tick(s,UINT32_C(0x243b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f448))),32)); }
case UINT32_C(0x243b5): { /* cmp eax, dword ptr [0x67880] */ tick(s,UINT32_C(0x243b5),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x67880))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x243bb): { /* jae 0x24492 */ tick(s,UINT32_C(0x243bb),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x24492);return;} }
case UINT32_C(0x243c1): { /* imul esi, eax, 0xd */ tick(s,UINT32_C(0x243c1),3); uint32_t a=s->r[0],b=UINT32_C(0xd);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x243c4): { /* mov eax, dword ptr [0x67884] */ tick(s,UINT32_C(0x243c4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67884))),32)); }
case UINT32_C(0x243c9): { /* add eax, esi */ tick(s,UINT32_C(0x243c9),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x243cb): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x243cb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x243ce): { /* je 0x24492 */ tick(s,UINT32_C(0x243ce),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24492);return;} }
case UINT32_C(0x243d4): { /* movzx esi, word ptr [eax + 4] */ tick(s,UINT32_C(0x243d4),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x243d8): { /* cmp esi, dword ptr [0x6f44c] */ tick(s,UINT32_C(0x243d8),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6f44c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x243de): { /* ja 0x24492 */ tick(s,UINT32_C(0x243de),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x24492);return;} }
case UINT32_C(0x243e4): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x243e4),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x243e6): { /* push dword ptr [0x678b4] */ tick(s,UINT32_C(0x243e6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x678b4))),32),32); }
case UINT32_C(0x243ec): { /* call 0x4a050 */ tick(s,UINT32_C(0x243ec),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x243f1),32);s->ip=target;return; }
case UINT32_C(0x243f1): { /* add esp, 8 */ tick(s,UINT32_C(0x243f1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x243f4): { /* test eax, eax */ tick(s,UINT32_C(0x243f4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x243f6): { /* jne 0x24492 */ tick(s,UINT32_C(0x243f6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24492);return;} }
case UINT32_C(0x243fc): { /* imul esi, dword ptr [0x6f448], 0xd */ tick(s,UINT32_C(0x243fc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f448))),32),b=UINT32_C(0xd);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x24403): { /* mov eax, dword ptr [0x67884] */ tick(s,UINT32_C(0x24403),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67884))),32)); }
case UINT32_C(0x24408): { /* add esi, eax */ tick(s,UINT32_C(0x24408),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2440a): { /* lea edi, [ebp - 0x14] */ tick(s,UINT32_C(0x2440a),3); s->r[7]=((UINT32_C(0xffffffec) + s->r[5])); }
case UINT32_C(0x2440d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2440d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x2440e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2440e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x2440f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2440f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x24410): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x24410),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x24411): { /* movzx eax, word ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24411),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),16)); }
case UINT32_C(0x24415): { /* cmp eax, dword ptr [0x6f44c] */ tick(s,UINT32_C(0x24415),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f44c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2441b): { /* jne 0x24487 */ tick(s,UINT32_C(0x2441b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24487);return;} }
case UINT32_C(0x2441d): { /* push 0x61d38 */ tick(s,UINT32_C(0x2441d),5); push(s,UINT32_C(0x61d38),32); }
case UINT32_C(0x24422): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x24422),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x24428): { /* call 0x49dc3 */ tick(s,UINT32_C(0x24428),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x2442d),32);s->ip=target;return; }
case UINT32_C(0x2442d): { /* add esp, 8 */ tick(s,UINT32_C(0x2442d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24430): { /* push dword ptr [ebp - 0xb] */ tick(s,UINT32_C(0x24430),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),32),32); }
case UINT32_C(0x24433): { /* movsx eax, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24433),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),8)); }
case UINT32_C(0x24437): { /* push eax */ tick(s,UINT32_C(0x24437),1); push(s,s->r[0],32); }
case UINT32_C(0x24438): { /* movsx eax, byte ptr [ebp - 0xd] */ tick(s,UINT32_C(0x24438),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff3) + s->r[5])),8),8)); }
case UINT32_C(0x2443c): { /* push eax */ tick(s,UINT32_C(0x2443c),1); push(s,s->r[0],32); }
case UINT32_C(0x2443d): { /* movzx eax, byte ptr [ebp - 0xe] */ tick(s,UINT32_C(0x2443d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),8)); }
case UINT32_C(0x24441): { /* push eax */ tick(s,UINT32_C(0x24441),1); push(s,s->r[0],32); }
case UINT32_C(0x24442): { /* movzx eax, word ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24442),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),16)); }
case UINT32_C(0x24446): { /* push eax */ tick(s,UINT32_C(0x24446),1); push(s,s->r[0],32); }
case UINT32_C(0x24447): { /* push dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24447),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),32); }
case UINT32_C(0x2444a): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x2444a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x2444f): { /* cmp byte ptr [eax + 0x67894], 0 */ tick(s,UINT32_C(0x2444f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67894) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24456): { /* je 0x24471 */ tick(s,UINT32_C(0x24456),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24471);return;} }
case UINT32_C(0x24458): { /* cmp byte ptr [0x66d8c], 0 */ tick(s,UINT32_C(0x24458),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2445f): { /* jne 0x2446a */ tick(s,UINT32_C(0x2445f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2446a);return;} }
case UINT32_C(0x24461): { /* cmp dword ptr [0x678c8], 1 */ tick(s,UINT32_C(0x24461),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678c8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x24468): { /* jne 0x24471 */ tick(s,UINT32_C(0x24468),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24471);return;} }
case UINT32_C(0x2446a): { /* mov eax, 1 */ tick(s,UINT32_C(0x2446a),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2446f): { /* jmp 0x24473 */ tick(s,UINT32_C(0x2446f),2); s->ip=UINT32_C(0x24473);return; }
case UINT32_C(0x24471): { /* xor eax, eax */ tick(s,UINT32_C(0x24471),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24473): { /* push eax */ tick(s,UINT32_C(0x24473),1); push(s,s->r[0],32); }
case UINT32_C(0x24474): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x24474),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x2447a): { /* call 0x353b0 */ tick(s,UINT32_C(0x2447a),5); uint32_t target=UINT32_C(0x353b0);push(s,UINT32_C(0x2447f),32);s->ip=target;return; }
case UINT32_C(0x2447f): { /* add esp, 0x20 */ tick(s,UINT32_C(0x2447f),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24482): { /* call 0x23f68 */ tick(s,UINT32_C(0x24482),5); uint32_t target=UINT32_C(0x23f68);push(s,UINT32_C(0x24487),32);s->ip=target;return; }
case UINT32_C(0x24487): { /* inc dword ptr [0x6f448] */ tick(s,UINT32_C(0x24487),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6f448))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f448))),v,32); }
case UINT32_C(0x2448d): { /* jmp 0x243b0 */ tick(s,UINT32_C(0x2448d),5); s->ip=UINT32_C(0x243b0);return; }
case UINT32_C(0x24492): { /* leave  */ tick(s,UINT32_C(0x24492),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x24493): { /* pop edi */ tick(s,UINT32_C(0x24493),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24494): { /* pop esi */ tick(s,UINT32_C(0x24494),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24495): { /* pop ebx */ tick(s,UINT32_C(0x24495),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24496): { /* ret  */ tick(s,UINT32_C(0x24496),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24498): { /* push ebx */ tick(s,UINT32_C(0x24498),1); push(s,s->r[3],32); }
case UINT32_C(0x24499): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x24499),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2449d): { /* dec ebx */ tick(s,UINT32_C(0x2449d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2449e): { /* cmp ebx, dword ptr [0x6f444] */ tick(s,UINT32_C(0x2449e),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6f444))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x244a4): { /* jle 0x244c1 */ tick(s,UINT32_C(0x244a4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x244c1);return;} }
case UINT32_C(0x244a6): { /* push 0x61d3c */ tick(s,UINT32_C(0x244a6),5); push(s,UINT32_C(0x61d3c),32); }
case UINT32_C(0x244ab): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x244ab),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x244b1): { /* call 0x49dc3 */ tick(s,UINT32_C(0x244b1),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x244b6),32);s->ip=target;return; }
case UINT32_C(0x244b6): { /* add esp, 8 */ tick(s,UINT32_C(0x244b6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x244b9): { /* inc dword ptr [0x6f444] */ tick(s,UINT32_C(0x244b9),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6f444))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f444))),v,32); }
case UINT32_C(0x244bf): { /* jmp 0x2449e */ tick(s,UINT32_C(0x244bf),2); s->ip=UINT32_C(0x2449e);return; }
case UINT32_C(0x244c1): { /* cmp dword ptr [0x678d4], 0 */ tick(s,UINT32_C(0x244c1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678d4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x244c8): { /* je 0x244d1 */ tick(s,UINT32_C(0x244c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x244d1);return;} }
case UINT32_C(0x244ca): { /* mov eax, dword ptr [0x678d4] */ tick(s,UINT32_C(0x244ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x678d4))),32)); }
case UINT32_C(0x244cf): { /* jmp 0x244d6 */ tick(s,UINT32_C(0x244cf),2); s->ip=UINT32_C(0x244d6);return; }
case UINT32_C(0x244d1): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x244d1),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x244d6): { /* push eax */ tick(s,UINT32_C(0x244d6),1); push(s,s->r[0],32); }
case UINT32_C(0x244d7): { /* push 0x61d40 */ tick(s,UINT32_C(0x244d7),5); push(s,UINT32_C(0x61d40),32); }
case UINT32_C(0x244dc): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x244dc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x244e2): { /* call 0x49dc3 */ tick(s,UINT32_C(0x244e2),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x244e7),32);s->ip=target;return; }
case UINT32_C(0x244e7): { /* add esp, 0xc */ tick(s,UINT32_C(0x244e7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x244ea): { /* inc dword ptr [0x6f444] */ tick(s,UINT32_C(0x244ea),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6f444))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f444))),v,32); }
case UINT32_C(0x244f0): { /* pop ebx */ tick(s,UINT32_C(0x244f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x244f1): { /* ret  */ tick(s,UINT32_C(0x244f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x244f4): { /* push ebx */ tick(s,UINT32_C(0x244f4),1); push(s,s->r[3],32); }
case UINT32_C(0x244f5): { /* push esi */ tick(s,UINT32_C(0x244f5),1); push(s,s->r[6],32); }
case UINT32_C(0x244f6): { /* push edi */ tick(s,UINT32_C(0x244f6),1); push(s,s->r[7],32); }
case UINT32_C(0x244f7): { /* push ebp */ tick(s,UINT32_C(0x244f7),1); push(s,s->r[5],32); }
case UINT32_C(0x244f8): { /* mov ebp, esp */ tick(s,UINT32_C(0x244f8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x244fa): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x244fa),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x244fd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x244fd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x244ff): { /* cmp ebx, dword ptr [0x67880] */ tick(s,UINT32_C(0x244ff),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x67880))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24505): { /* jb 0x2450c */ tick(s,UINT32_C(0x24505),2); if((s->flags&CF)){s->ip=UINT32_C(0x2450c);return;} }
case UINT32_C(0x24507): { /* leave  */ tick(s,UINT32_C(0x24507),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x24508): { /* pop edi */ tick(s,UINT32_C(0x24508),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24509): { /* pop esi */ tick(s,UINT32_C(0x24509),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2450a): { /* pop ebx */ tick(s,UINT32_C(0x2450a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2450b): { /* ret  */ tick(s,UINT32_C(0x2450b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2450c): { /* imul esi, ebx, 0xd */ tick(s,UINT32_C(0x2450c),3); uint32_t a=s->r[3],b=UINT32_C(0xd);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x2450f): { /* mov eax, dword ptr [0x67884] */ tick(s,UINT32_C(0x2450f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67884))),32)); }
case UINT32_C(0x24514): { /* add esi, eax */ tick(s,UINT32_C(0x24514),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24516): { /* lea edi, [ebp - 0x10] */ tick(s,UINT32_C(0x24516),3); s->r[7]=((UINT32_C(0xfffffff0) + s->r[5])); }
case UINT32_C(0x24519): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x24519),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x2451a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2451a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x2451b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2451b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x2451c): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x2451c),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x2451d): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x2451d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24521): { /* jne 0x2458d */ tick(s,UINT32_C(0x24521),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2458d);return;} }
case UINT32_C(0x24523): { /* push 0x61d38 */ tick(s,UINT32_C(0x24523),5); push(s,UINT32_C(0x61d38),32); }
case UINT32_C(0x24528): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x24528),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x2452e): { /* call 0x49dc3 */ tick(s,UINT32_C(0x2452e),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x24533),32);s->ip=target;return; }
case UINT32_C(0x24533): { /* add esp, 8 */ tick(s,UINT32_C(0x24533),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24536): { /* push dword ptr [ebp - 7] */ tick(s,UINT32_C(0x24536),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32),32); }
case UINT32_C(0x24539): { /* movsx eax, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x24539),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),8)); }
case UINT32_C(0x2453d): { /* push eax */ tick(s,UINT32_C(0x2453d),1); push(s,s->r[0],32); }
case UINT32_C(0x2453e): { /* movsx eax, byte ptr [ebp - 9] */ tick(s,UINT32_C(0x2453e),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff7) + s->r[5])),8),8)); }
case UINT32_C(0x24542): { /* push eax */ tick(s,UINT32_C(0x24542),1); push(s,s->r[0],32); }
case UINT32_C(0x24543): { /* movzx eax, byte ptr [ebp - 0xa] */ tick(s,UINT32_C(0x24543),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),8)); }
case UINT32_C(0x24547): { /* push eax */ tick(s,UINT32_C(0x24547),1); push(s,s->r[0],32); }
case UINT32_C(0x24548): { /* movzx eax, word ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24548),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),16)); }
case UINT32_C(0x2454c): { /* push eax */ tick(s,UINT32_C(0x2454c),1); push(s,s->r[0],32); }
case UINT32_C(0x2454d): { /* push dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2454d),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),32); }
case UINT32_C(0x24550): { /* mov eax, dword ptr [0x67890] */ tick(s,UINT32_C(0x24550),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67890))),32)); }
case UINT32_C(0x24555): { /* cmp byte ptr [eax + 0x67894], 0 */ tick(s,UINT32_C(0x24555),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67894) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2455c): { /* je 0x24577 */ tick(s,UINT32_C(0x2455c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24577);return;} }
case UINT32_C(0x2455e): { /* cmp byte ptr [0x66d8c], 0 */ tick(s,UINT32_C(0x2455e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24565): { /* jne 0x24570 */ tick(s,UINT32_C(0x24565),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24570);return;} }
case UINT32_C(0x24567): { /* cmp dword ptr [0x678c8], 1 */ tick(s,UINT32_C(0x24567),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678c8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x2456e): { /* jne 0x24577 */ tick(s,UINT32_C(0x2456e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24577);return;} }
case UINT32_C(0x24570): { /* mov eax, 1 */ tick(s,UINT32_C(0x24570),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x24575): { /* jmp 0x24579 */ tick(s,UINT32_C(0x24575),2); s->ip=UINT32_C(0x24579);return; }
case UINT32_C(0x24577): { /* xor eax, eax */ tick(s,UINT32_C(0x24577),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24579): { /* push eax */ tick(s,UINT32_C(0x24579),1); push(s,s->r[0],32); }
case UINT32_C(0x2457a): { /* push dword ptr [0x66d61] */ tick(s,UINT32_C(0x2457a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d61))),32),32); }
case UINT32_C(0x24580): { /* call 0x353b0 */ tick(s,UINT32_C(0x24580),5); uint32_t target=UINT32_C(0x353b0);push(s,UINT32_C(0x24585),32);s->ip=target;return; }
case UINT32_C(0x24585): { /* add esp, 0x20 */ tick(s,UINT32_C(0x24585),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24588): { /* call 0x23f68 */ tick(s,UINT32_C(0x24588),5); uint32_t target=UINT32_C(0x23f68);push(s,UINT32_C(0x2458d),32);s->ip=target;return; }
case UINT32_C(0x2458d): { /* inc ebx */ tick(s,UINT32_C(0x2458d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2458e): { /* cmp ebx, dword ptr [0x67880] */ tick(s,UINT32_C(0x2458e),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x67880))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24594): { /* jb 0x2450c */ tick(s,UINT32_C(0x24594),6); if((s->flags&CF)){s->ip=UINT32_C(0x2450c);return;} }
case UINT32_C(0x2459a): { /* leave  */ tick(s,UINT32_C(0x2459a),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2459b): { /* pop edi */ tick(s,UINT32_C(0x2459b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2459c): { /* pop esi */ tick(s,UINT32_C(0x2459c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2459d): { /* pop ebx */ tick(s,UINT32_C(0x2459d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2459e): { /* ret  */ tick(s,UINT32_C(0x2459e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x245a0): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x245a0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x245a4): { /* mov dword ptr [0x6f440], eax */ tick(s,UINT32_C(0x245a4),5); wr(s,(sb(s,3)+(UINT32_C(0x6f440))),s->r[0],32); }
case UINT32_C(0x245a9): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x245a9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x245ad): { /* mov dword ptr [0x6f43c], eax */ tick(s,UINT32_C(0x245ad),5); wr(s,(sb(s,3)+(UINT32_C(0x6f43c))),s->r[0],32); }
case UINT32_C(0x245b2): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x245b2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x245b6): { /* imul eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x245b6),5); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x245bb): { /* add eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x245bb),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x245bf): { /* push eax */ tick(s,UINT32_C(0x245bf),1); push(s,s->r[0],32); }
case UINT32_C(0x245c0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x245c0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x245c4): { /* call 0x245d0 */ tick(s,UINT32_C(0x245c4),5); uint32_t target=UINT32_C(0x245d0);push(s,UINT32_C(0x245c9),32);s->ip=target;return; }
case UINT32_C(0x245c9): { /* add esp, 8 */ tick(s,UINT32_C(0x245c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x245cc): { /* ret  */ tick(s,UINT32_C(0x245cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x245d0): { /* push ebx */ tick(s,UINT32_C(0x245d0),1); push(s,s->r[3],32); }
case UINT32_C(0x245d1): { /* push esi */ tick(s,UINT32_C(0x245d1),1); push(s,s->r[6],32); }
case UINT32_C(0x245d2): { /* push edi */ tick(s,UINT32_C(0x245d2),1); push(s,s->r[7],32); }
case UINT32_C(0x245d3): { /* push ebp */ tick(s,UINT32_C(0x245d3),1); push(s,s->r[5],32); }
case UINT32_C(0x245d4): { /* mov edi, dword ptr [0x6f43c] */ tick(s,UINT32_C(0x245d4),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6f43c))),32)); }
case UINT32_C(0x245da): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x245da),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x245de): { /* sub eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x245de),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x245e2): { /* cmp eax, edi */ tick(s,UINT32_C(0x245e2),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x245e4): { /* jbe 0x2468e */ tick(s,UINT32_C(0x245e4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2468e);return;} }
case UINT32_C(0x245ea): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x245ea),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x245ee): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x245ee),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x245f2): { /* sub esi, edi */ tick(s,UINT32_C(0x245f2),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x245f4): { /* lea ebp, [edi*2] */ tick(s,UINT32_C(0x245f4),7); s->r[5]=((UINT32_C(0x0) + (s->r[7] * 2u))); }
case UINT32_C(0x245fb): { /* xor edx, edx */ tick(s,UINT32_C(0x245fb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x245fd): { /* div ebp */ tick(s,UINT32_C(0x245fd),2); divide_guest(s,s->r[5],32,0); }
case UINT32_C(0x245ff): { /* imul eax, edi */ tick(s,UINT32_C(0x245ff),3); uint32_t a=s->r[0],b=s->r[7];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24602): { /* lea ebp, [ebx + eax] */ tick(s,UINT32_C(0x24602),3); s->r[5]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x24605): { /* cmp ebx, esi */ tick(s,UINT32_C(0x24605),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x24607): { /* jae 0x2461c */ tick(s,UINT32_C(0x24607),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x2461c);return;} }
case UINT32_C(0x24609): { /* push ebp */ tick(s,UINT32_C(0x24609),1); push(s,s->r[5],32); }
case UINT32_C(0x2460a): { /* push ebx */ tick(s,UINT32_C(0x2460a),1); push(s,s->r[3],32); }
case UINT32_C(0x2460b): { /* call dword ptr [0x6f440] */ tick(s,UINT32_C(0x2460b),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6f440))),32);push(s,UINT32_C(0x24611),32);s->ip=target;return; }
case UINT32_C(0x24611): { /* add esp, 8 */ tick(s,UINT32_C(0x24611),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24614): { /* test eax, eax */ tick(s,UINT32_C(0x24614),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24616): { /* jg 0x2461c */ tick(s,UINT32_C(0x24616),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2461c);return;} }
case UINT32_C(0x24618): { /* add ebx, edi */ tick(s,UINT32_C(0x24618),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2461a): { /* jmp 0x24605 */ tick(s,UINT32_C(0x2461a),2); s->ip=UINT32_C(0x24605);return; }
case UINT32_C(0x2461c): { /* cmp esi, ebx */ tick(s,UINT32_C(0x2461c),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2461e): { /* jbe 0x24633 */ tick(s,UINT32_C(0x2461e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24633);return;} }
case UINT32_C(0x24620): { /* push ebp */ tick(s,UINT32_C(0x24620),1); push(s,s->r[5],32); }
case UINT32_C(0x24621): { /* push esi */ tick(s,UINT32_C(0x24621),1); push(s,s->r[6],32); }
case UINT32_C(0x24622): { /* call dword ptr [0x6f440] */ tick(s,UINT32_C(0x24622),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6f440))),32);push(s,UINT32_C(0x24628),32);s->ip=target;return; }
case UINT32_C(0x24628): { /* add esp, 8 */ tick(s,UINT32_C(0x24628),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2462b): { /* test eax, eax */ tick(s,UINT32_C(0x2462b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2462d): { /* jl 0x24633 */ tick(s,UINT32_C(0x2462d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24633);return;} }
case UINT32_C(0x2462f): { /* sub esi, edi */ tick(s,UINT32_C(0x2462f),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24631): { /* jmp 0x2461c */ tick(s,UINT32_C(0x24631),2); s->ip=UINT32_C(0x2461c);return; }
case UINT32_C(0x24633): { /* cmp ebx, esi */ tick(s,UINT32_C(0x24633),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x24635): { /* jae 0x24643 */ tick(s,UINT32_C(0x24635),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x24643);return;} }
case UINT32_C(0x24637): { /* push esi */ tick(s,UINT32_C(0x24637),1); push(s,s->r[6],32); }
case UINT32_C(0x24638): { /* push ebx */ tick(s,UINT32_C(0x24638),1); push(s,s->r[3],32); }
case UINT32_C(0x24639): { /* call 0x24694 */ tick(s,UINT32_C(0x24639),5); uint32_t target=UINT32_C(0x24694);push(s,UINT32_C(0x2463e),32);s->ip=target;return; }
case UINT32_C(0x2463e): { /* add esp, 8 */ tick(s,UINT32_C(0x2463e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24641): { /* add ebx, edi */ tick(s,UINT32_C(0x24641),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24643): { /* cmp ebx, esi */ tick(s,UINT32_C(0x24643),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x24645): { /* jb 0x24605 */ tick(s,UINT32_C(0x24645),2); if((s->flags&CF)){s->ip=UINT32_C(0x24605);return;} }
case UINT32_C(0x24647): { /* cmp ebp, ebx */ tick(s,UINT32_C(0x24647),2); uint32_t a=s->r[5],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x24649): { /* jae 0x2465e */ tick(s,UINT32_C(0x24649),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x2465e);return;} }
case UINT32_C(0x2464b): { /* push ebp */ tick(s,UINT32_C(0x2464b),1); push(s,s->r[5],32); }
case UINT32_C(0x2464c): { /* push ebx */ tick(s,UINT32_C(0x2464c),1); push(s,s->r[3],32); }
case UINT32_C(0x2464d): { /* call dword ptr [0x6f440] */ tick(s,UINT32_C(0x2464d),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6f440))),32);push(s,UINT32_C(0x24653),32);s->ip=target;return; }
case UINT32_C(0x24653): { /* add esp, 8 */ tick(s,UINT32_C(0x24653),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24656): { /* test eax, eax */ tick(s,UINT32_C(0x24656),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24658): { /* jl 0x2465e */ tick(s,UINT32_C(0x24658),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2465e);return;} }
case UINT32_C(0x2465a): { /* sub ebx, edi */ tick(s,UINT32_C(0x2465a),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2465c): { /* jmp 0x24647 */ tick(s,UINT32_C(0x2465c),2); s->ip=UINT32_C(0x24647);return; }
case UINT32_C(0x2465e): { /* cmp ebx, ebp */ tick(s,UINT32_C(0x2465e),2); uint32_t a=s->r[3],b=s->r[5],v=alu(s,2,a,b,32); }
case UINT32_C(0x24660): { /* je 0x2466c */ tick(s,UINT32_C(0x24660),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2466c);return;} }
case UINT32_C(0x24662): { /* push ebp */ tick(s,UINT32_C(0x24662),1); push(s,s->r[5],32); }
case UINT32_C(0x24663): { /* push ebx */ tick(s,UINT32_C(0x24663),1); push(s,s->r[3],32); }
case UINT32_C(0x24664): { /* call 0x24694 */ tick(s,UINT32_C(0x24664),5); uint32_t target=UINT32_C(0x24694);push(s,UINT32_C(0x24669),32);s->ip=target;return; }
case UINT32_C(0x24669): { /* add esp, 8 */ tick(s,UINT32_C(0x24669),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2466c): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2466c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x24670): { /* add eax, edi */ tick(s,UINT32_C(0x24670),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24672): { /* cmp ebx, eax */ tick(s,UINT32_C(0x24672),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x24674): { /* jbe 0x24683 */ tick(s,UINT32_C(0x24674),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24683);return;} }
case UINT32_C(0x24676): { /* push ebx */ tick(s,UINT32_C(0x24676),1); push(s,s->r[3],32); }
case UINT32_C(0x24677): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x24677),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x2467b): { /* call 0x245d0 */ tick(s,UINT32_C(0x2467b),5); uint32_t target=UINT32_C(0x245d0);push(s,UINT32_C(0x24680),32);s->ip=target;return; }
case UINT32_C(0x24680): { /* add esp, 8 */ tick(s,UINT32_C(0x24680),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24683): { /* add ebx, edi */ tick(s,UINT32_C(0x24683),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24685): { /* mov dword ptr [esp + 0x14], ebx */ tick(s,UINT32_C(0x24685),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[3],32); }
case UINT32_C(0x24689): { /* jmp 0x245da */ tick(s,UINT32_C(0x24689),5); s->ip=UINT32_C(0x245da);return; }
case UINT32_C(0x2468e): { /* pop ebp */ tick(s,UINT32_C(0x2468e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2468f): { /* pop edi */ tick(s,UINT32_C(0x2468f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24690): { /* pop esi */ tick(s,UINT32_C(0x24690),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24691): { /* pop ebx */ tick(s,UINT32_C(0x24691),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24692): { /* ret  */ tick(s,UINT32_C(0x24692),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24694): { /* push ebx */ tick(s,UINT32_C(0x24694),1); push(s,s->r[3],32); }
case UINT32_C(0x24695): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x24695),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x24699): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x24699),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2469d): { /* mov ebx, dword ptr [0x6f43c] */ tick(s,UINT32_C(0x2469d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6f43c))),32)); }
case UINT32_C(0x246a3): { /* dec ebx */ tick(s,UINT32_C(0x246a3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x246a4): { /* test ebx, ebx */ tick(s,UINT32_C(0x246a4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x246a6): { /* jge 0x246aa */ tick(s,UINT32_C(0x246a6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x246aa);return;} }
case UINT32_C(0x246a8): { /* pop ebx */ tick(s,UINT32_C(0x246a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x246a9): { /* ret  */ tick(s,UINT32_C(0x246a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x246aa): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x246aa),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x246ac): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x246ac),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x246ae): { /* mov byte ptr [eax], ch */ tick(s,UINT32_C(0x246ae),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x246b0): { /* mov byte ptr [edx], cl */ tick(s,UINT32_C(0x246b0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x246b2): { /* inc eax */ tick(s,UINT32_C(0x246b2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x246b3): { /* inc edx */ tick(s,UINT32_C(0x246b3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x246b4): { /* dec ebx */ tick(s,UINT32_C(0x246b4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x246b5): { /* test ebx, ebx */ tick(s,UINT32_C(0x246b5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x246b7): { /* jge 0x246aa */ tick(s,UINT32_C(0x246b7),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x246aa);return;} }
case UINT32_C(0x246b9): { /* pop ebx */ tick(s,UINT32_C(0x246b9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x246ba): { /* ret  */ tick(s,UINT32_C(0x246ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x246c0): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x246c0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x246c5): { /* cmp byte ptr [eax], 0xa */ tick(s,UINT32_C(0x246c5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x246c8): { /* je 0x246df */ tick(s,UINT32_C(0x246c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x246df);return;} }
case UINT32_C(0x246ca): { /* cmp byte ptr [0x678d8], 0xa */ tick(s,UINT32_C(0x246ca),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678d8))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x246d1): { /* je 0x246df */ tick(s,UINT32_C(0x246d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x246df);return;} }
case UINT32_C(0x246d3): { /* cmp byte ptr [0x678d8], 0xb */ tick(s,UINT32_C(0x246d3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678d8))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x246da): { /* je 0x246df */ tick(s,UINT32_C(0x246da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x246df);return;} }
case UINT32_C(0x246dc): { /* mov al, 1 */ tick(s,UINT32_C(0x246dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x246de): { /* ret  */ tick(s,UINT32_C(0x246de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x246df): { /* xor al, al */ tick(s,UINT32_C(0x246df),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x246e1): { /* ret  */ tick(s,UINT32_C(0x246e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x246e4): { /* call 0x21430 */ tick(s,UINT32_C(0x246e4),5); uint32_t target=UINT32_C(0x21430);push(s,UINT32_C(0x246e9),32);s->ip=target;return; }
case UINT32_C(0x246e9): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x246e9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x246ed): { /* call 0x11b50 */ tick(s,UINT32_C(0x246ed),5); uint32_t target=UINT32_C(0x11b50);push(s,UINT32_C(0x246f2),32);s->ip=target;return; }
case UINT32_C(0x246f2): { /* add esp, 4 */ tick(s,UINT32_C(0x246f2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x246f5): { /* ret  */ tick(s,UINT32_C(0x246f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x246f8): { /* push esi */ tick(s,UINT32_C(0x246f8),1); push(s,s->r[6],32); }
case UINT32_C(0x246f9): { /* push edi */ tick(s,UINT32_C(0x246f9),1); push(s,s->r[7],32); }
case UINT32_C(0x246fa): { /* cmp byte ptr [0x678e9], 0 */ tick(s,UINT32_C(0x246fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678e9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24701): { /* je 0x2479f */ tick(s,UINT32_C(0x24701),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2479f);return;} }
case UINT32_C(0x24707): { /* mov ecx, 4 */ tick(s,UINT32_C(0x24707),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x2470c): { /* mov edi, 0x6f488 */ tick(s,UINT32_C(0x2470c),5); s->r[7]=(UINT32_C(0x6f488)); }
case UINT32_C(0x24711): { /* mov esi, 0x678ea */ tick(s,UINT32_C(0x24711),5); s->r[6]=(UINT32_C(0x678ea)); }
case UINT32_C(0x24716): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x24716),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x24718): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x24718),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x2471a): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x2471a),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x2471b): { /* call 0x24884 */ tick(s,UINT32_C(0x2471b),5); uint32_t target=UINT32_C(0x24884);push(s,UINT32_C(0x24720),32);s->ip=target;return; }
case UINT32_C(0x24720): { /* mov byte ptr [0x678e9], 0 */ tick(s,UINT32_C(0x24720),7); wr(s,(sb(s,3)+(UINT32_C(0x678e9))),UINT32_C(0x0),8); }
case UINT32_C(0x24727): { /* mov byte ptr [0x678e8], 0 */ tick(s,UINT32_C(0x24727),7); wr(s,(sb(s,3)+(UINT32_C(0x678e8))),UINT32_C(0x0),8); }
case UINT32_C(0x2472e): { /* cmp byte ptr [0x6f4a1], 0 */ tick(s,UINT32_C(0x2472e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f4a1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24735): { /* je 0x2479f */ tick(s,UINT32_C(0x24735),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2479f);return;} }
case UINT32_C(0x24737): { /* cmp byte ptr [0x6f495], 0 */ tick(s,UINT32_C(0x24737),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2473e): { /* je 0x2479f */ tick(s,UINT32_C(0x2473e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2479f);return;} }
case UINT32_C(0x24740): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x24740),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x24745): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x24745),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x24749): { /* jne 0x24756 */ tick(s,UINT32_C(0x24749),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24756);return;} }
case UINT32_C(0x2474b): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x2474b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x2474e): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x2474e),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24751): { /* cmp edx, 1 */ tick(s,UINT32_C(0x24751),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x24754): { /* ja 0x24769 */ tick(s,UINT32_C(0x24754),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x24769);return;} }
case UINT32_C(0x24756): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x24756),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x2475c): { /* push 0x20 */ tick(s,UINT32_C(0x2475c),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x2475e): { /* call 0x49e28 */ tick(s,UINT32_C(0x2475e),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x24763),32);s->ip=target;return; }
case UINT32_C(0x24763): { /* add esp, 8 */ tick(s,UINT32_C(0x24763),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24766): { /* pop edi */ tick(s,UINT32_C(0x24766),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24767): { /* pop esi */ tick(s,UINT32_C(0x24767),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24768): { /* ret  */ tick(s,UINT32_C(0x24768),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24769): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x24769),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2476b): { /* mov byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x2476b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x20),8); }
case UINT32_C(0x2476e): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x2476e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24770): { /* cmp al, 0xa */ tick(s,UINT32_C(0x24770),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x24772): { /* jne 0x24787 */ tick(s,UINT32_C(0x24772),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24787);return;} }
case UINT32_C(0x24774): { /* push dword ptr [0x6f49d] */ tick(s,UINT32_C(0x24774),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32),32); }
case UINT32_C(0x2477a): { /* push 0xa */ tick(s,UINT32_C(0x2477a),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x2477c): { /* call 0x49e28 */ tick(s,UINT32_C(0x2477c),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x24781),32);s->ip=target;return; }
case UINT32_C(0x24781): { /* add esp, 8 */ tick(s,UINT32_C(0x24781),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24784): { /* pop edi */ tick(s,UINT32_C(0x24784),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24785): { /* pop esi */ tick(s,UINT32_C(0x24785),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24786): { /* ret  */ tick(s,UINT32_C(0x24786),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24787): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x24787),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2478c): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x2478c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x24790): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x24790),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x24795): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x24795),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x24798): { /* mov eax, dword ptr [0x6f49d] */ tick(s,UINT32_C(0x24798),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f49d))),32)); }
case UINT32_C(0x2479d): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x2479d),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x2479f): { /* pop edi */ tick(s,UINT32_C(0x2479f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x247a0): { /* pop esi */ tick(s,UINT32_C(0x247a0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x247a1): { /* ret  */ tick(s,UINT32_C(0x247a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x247a4): { /* cmp byte ptr [0x678e8], 0 */ tick(s,UINT32_C(0x247a4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678e8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x247ab): { /* jne 0x246f8 */ tick(s,UINT32_C(0x247ab),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x246f8);return;} }
case UINT32_C(0x247b1): { /* mov byte ptr [0x6f495], 0 */ tick(s,UINT32_C(0x247b1),7); wr(s,(sb(s,3)+(UINT32_C(0x6f495))),UINT32_C(0x0),8); }
case UINT32_C(0x247b8): { /* call 0x215bc */ tick(s,UINT32_C(0x247b8),5); uint32_t target=UINT32_C(0x215bc);push(s,UINT32_C(0x247bd),32);s->ip=target;return; }
case UINT32_C(0x247bd): { /* cmp byte ptr [0x6f488], 0xc */ tick(s,UINT32_C(0x247bd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x247c4): { /* jne 0x247cf */ tick(s,UINT32_C(0x247c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x247cf);return;} }
case UINT32_C(0x247c6): { /* mov byte ptr [0x6f495], 1 */ tick(s,UINT32_C(0x247c6),7); wr(s,(sb(s,3)+(UINT32_C(0x6f495))),UINT32_C(0x1),8); }
case UINT32_C(0x247cd): { /* jmp 0x247b8 */ tick(s,UINT32_C(0x247cd),2); s->ip=UINT32_C(0x247b8);return; }
case UINT32_C(0x247cf): { /* cmp byte ptr [0x678d8], 0xb */ tick(s,UINT32_C(0x247cf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x678d8))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x247d6): { /* sete al */ tick(s,UINT32_C(0x247d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x247d9): { /* mov byte ptr [0x6f496], al */ tick(s,UINT32_C(0x247d9),5); wr(s,(sb(s,3)+(UINT32_C(0x6f496))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x247de): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x247de),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x247e3): { /* mov byte ptr [0x678d8], al */ tick(s,UINT32_C(0x247e3),5); wr(s,(sb(s,3)+(UINT32_C(0x678d8))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x247e8): { /* ret  */ tick(s,UINT32_C(0x247e8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x247ec): { /* push ebx */ tick(s,UINT32_C(0x247ec),1); push(s,s->r[3],32); }
case UINT32_C(0x247ed): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x247ed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x247f4): { /* sete bl */ tick(s,UINT32_C(0x247f4),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x247f7): { /* call 0x247a4 */ tick(s,UINT32_C(0x247f7),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x247fc),32);s->ip=target;return; }
case UINT32_C(0x247fc): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x247fc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x24803): { /* jne 0x24809 */ tick(s,UINT32_C(0x24803),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24809);return;} }
case UINT32_C(0x24805): { /* mov bl, 1 */ tick(s,UINT32_C(0x24805),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24807): { /* jmp 0x247f7 */ tick(s,UINT32_C(0x24807),2); s->ip=UINT32_C(0x247f7);return; }
case UINT32_C(0x24809): { /* or byte ptr [0x6f495], bl */ tick(s,UINT32_C(0x24809),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6f495))),v,8); }
case UINT32_C(0x2480f): { /* pop ebx */ tick(s,UINT32_C(0x2480f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24810): { /* ret  */ tick(s,UINT32_C(0x24810),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24884): { /* push dword ptr [0x6f47d] */ tick(s,UINT32_C(0x24884),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f47d))),32),32); }
case UINT32_C(0x2488a): { /* call 0x2008c */ tick(s,UINT32_C(0x2488a),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x2488f),32);s->ip=target;return; }
case UINT32_C(0x2488f): { /* add esp, 4 */ tick(s,UINT32_C(0x2488f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24892): { /* ret  */ tick(s,UINT32_C(0x24892),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x248d0): { /* mov dword ptr [0x67908], 0x64 */ tick(s,UINT32_C(0x248d0),10); wr(s,(sb(s,3)+(UINT32_C(0x67908))),UINT32_C(0x64),32); }
case UINT32_C(0x248da): { /* push 0x708 */ tick(s,UINT32_C(0x248da),5); push(s,UINT32_C(0x708),32); }
case UINT32_C(0x248df): { /* call 0x20050 */ tick(s,UINT32_C(0x248df),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x248e4),32);s->ip=target;return; }
case UINT32_C(0x248e4): { /* add esp, 4 */ tick(s,UINT32_C(0x248e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x248e7): { /* mov dword ptr [0x6790c], eax */ tick(s,UINT32_C(0x248e7),5); wr(s,(sb(s,3)+(UINT32_C(0x6790c))),s->r[0],32); }
case UINT32_C(0x248ec): { /* mov dword ptr [0x67910], 0 */ tick(s,UINT32_C(0x248ec),10); wr(s,(sb(s,3)+(UINT32_C(0x67910))),UINT32_C(0x0),32); }
case UINT32_C(0x248f6): { /* ret  */ tick(s,UINT32_C(0x248f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x248f8): { /* mov eax, dword ptr [0x67910] */ tick(s,UINT32_C(0x248f8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67910))),32)); }
case UINT32_C(0x248fd): { /* dec eax */ tick(s,UINT32_C(0x248fd),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x248fe): { /* ret  */ tick(s,UINT32_C(0x248fe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24900): { /* dec dword ptr [0x67910] */ tick(s,UINT32_C(0x24900),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x67910))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x67910))),v,32); }
case UINT32_C(0x24906): { /* ret  */ tick(s,UINT32_C(0x24906),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24908): { /* mov eax, dword ptr [0x67910] */ tick(s,UINT32_C(0x24908),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67910))),32)); }
case UINT32_C(0x2490d): { /* cmp eax, dword ptr [0x67908] */ tick(s,UINT32_C(0x2490d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x67908))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24913): { /* jl 0x24937 */ tick(s,UINT32_C(0x24913),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24937);return;} }
case UINT32_C(0x24915): { /* add dword ptr [0x67908], 0x64 */ tick(s,UINT32_C(0x24915),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67908))),32),b=UINT32_C(0x64),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x67908))),v,32); }
case UINT32_C(0x2491c): { /* imul eax, dword ptr [0x67908], 0x12 */ tick(s,UINT32_C(0x2491c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67908))),32),b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24923): { /* push eax */ tick(s,UINT32_C(0x24923),1); push(s,s->r[0],32); }
case UINT32_C(0x24924): { /* push dword ptr [0x6790c] */ tick(s,UINT32_C(0x24924),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32),32); }
case UINT32_C(0x2492a): { /* call 0x2006c */ tick(s,UINT32_C(0x2492a),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x2492f),32);s->ip=target;return; }
case UINT32_C(0x2492f): { /* add esp, 8 */ tick(s,UINT32_C(0x2492f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24932): { /* mov dword ptr [0x6790c], eax */ tick(s,UINT32_C(0x24932),5); wr(s,(sb(s,3)+(UINT32_C(0x6790c))),s->r[0],32); }
case UINT32_C(0x24937): { /* ret  */ tick(s,UINT32_C(0x24937),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24938): { /* call 0x24908 */ tick(s,UINT32_C(0x24938),5); uint32_t target=UINT32_C(0x24908);push(s,UINT32_C(0x2493d),32);s->ip=target;return; }
case UINT32_C(0x2493d): { /* imul eax, dword ptr [0x67910], 0x12 */ tick(s,UINT32_C(0x2493d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67910))),32),b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24944): { /* mov edx, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24944),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x2494a): { /* add eax, edx */ tick(s,UINT32_C(0x2494a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2494c): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x2494c),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24950): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x24950),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x24952): { /* mov eax, dword ptr [0x67910] */ tick(s,UINT32_C(0x24952),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x67910))),32)); }
case UINT32_C(0x24957): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x24957),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x2495a): { /* mov dword ptr [0x67910], edx */ tick(s,UINT32_C(0x2495a),6); wr(s,(sb(s,3)+(UINT32_C(0x67910))),s->r[2],32); }
case UINT32_C(0x24960): { /* ret  */ tick(s,UINT32_C(0x24960),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24964): { /* cmp dword ptr [0x67910], 0 */ tick(s,UINT32_C(0x24964),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67910))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2496b): { /* sete al */ tick(s,UINT32_C(0x2496b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2496e): { /* ret  */ tick(s,UINT32_C(0x2496e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24970): { /* call 0x24964 */ tick(s,UINT32_C(0x24970),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x24975),32);s->ip=target;return; }
case UINT32_C(0x24975): { /* test al, al */ tick(s,UINT32_C(0x24975),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24977): { /* jne 0x2496e */ tick(s,UINT32_C(0x24977),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2496e);return;} }
case UINT32_C(0x24979): { /* call 0x24900 */ tick(s,UINT32_C(0x24979),5); uint32_t target=UINT32_C(0x24900);push(s,UINT32_C(0x2497e),32);s->ip=target;return; }
case UINT32_C(0x2497e): { /* jmp 0x24970 */ tick(s,UINT32_C(0x2497e),2); s->ip=UINT32_C(0x24970);return; }
case UINT32_C(0x24980): { /* push ebx */ tick(s,UINT32_C(0x24980),1); push(s,s->r[3],32); }
case UINT32_C(0x24981): { /* call 0x248f8 */ tick(s,UINT32_C(0x24981),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x24986),32);s->ip=target;return; }
case UINT32_C(0x24986): { /* imul eax, eax, 0x12 */ tick(s,UINT32_C(0x24986),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24989): { /* mov ebx, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24989),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x2498f): { /* add ebx, eax */ tick(s,UINT32_C(0x2498f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24991): { /* call 0x24964 */ tick(s,UINT32_C(0x24991),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x24996),32);s->ip=target;return; }
case UINT32_C(0x24996): { /* test al, al */ tick(s,UINT32_C(0x24996),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24998): { /* je 0x2499e */ tick(s,UINT32_C(0x24998),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2499e);return;} }
case UINT32_C(0x2499a): { /* xor eax, eax */ tick(s,UINT32_C(0x2499a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2499c): { /* pop ebx */ tick(s,UINT32_C(0x2499c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2499d): { /* ret  */ tick(s,UINT32_C(0x2499d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2499e): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x2499e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x249a1): { /* pop ebx */ tick(s,UINT32_C(0x249a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x249a2): { /* ret  */ tick(s,UINT32_C(0x249a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x249a4): { /* push ebx */ tick(s,UINT32_C(0x249a4),1); push(s,s->r[3],32); }
case UINT32_C(0x249a5): { /* imul ebx, dword ptr [esp + 8], 0x12 */ tick(s,UINT32_C(0x249a5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x249aa): { /* mov eax, dword ptr [0x6790c] */ tick(s,UINT32_C(0x249aa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x249af): { /* add ebx, eax */ tick(s,UINT32_C(0x249af),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x249b1): { /* call 0x24964 */ tick(s,UINT32_C(0x249b1),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x249b6),32);s->ip=target;return; }
case UINT32_C(0x249b6): { /* test al, al */ tick(s,UINT32_C(0x249b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x249b8): { /* jne 0x249c1 */ tick(s,UINT32_C(0x249b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x249c1);return;} }
case UINT32_C(0x249ba): { /* cmp dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x249ba),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x249bf): { /* jg 0x249c7 */ tick(s,UINT32_C(0x249bf),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x249c7);return;} }
case UINT32_C(0x249c1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x249c1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x249c3): { /* mov eax, ebx */ tick(s,UINT32_C(0x249c3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x249c5): { /* pop ebx */ tick(s,UINT32_C(0x249c5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x249c6): { /* ret  */ tick(s,UINT32_C(0x249c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x249c7): { /* sub ebx, 0x12 */ tick(s,UINT32_C(0x249c7),3); uint32_t a=s->r[3],b=UINT32_C(0x12),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x249ca): { /* mov eax, ebx */ tick(s,UINT32_C(0x249ca),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x249cc): { /* pop ebx */ tick(s,UINT32_C(0x249cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x249cd): { /* ret  */ tick(s,UINT32_C(0x249cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x249d0): { /* call 0x248f8 */ tick(s,UINT32_C(0x249d0),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x249d5),32);s->ip=target;return; }
case UINT32_C(0x249d5): { /* imul edx, eax, 0x12 */ tick(s,UINT32_C(0x249d5),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x249d8): { /* mov eax, dword ptr [0x6790c] */ tick(s,UINT32_C(0x249d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x249dd): { /* add eax, edx */ tick(s,UINT32_C(0x249dd),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x249df): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x249df),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x249e2): { /* jne 0x249e8 */ tick(s,UINT32_C(0x249e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x249e8);return;} }
case UINT32_C(0x249e4): { /* mov byte ptr [eax + 9], 1 */ tick(s,UINT32_C(0x249e4),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x249e8): { /* ret  */ tick(s,UINT32_C(0x249e8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x249ec): { /* mov eax, dword ptr [0x6790c] */ tick(s,UINT32_C(0x249ec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x249f1): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x249f1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x249f4): { /* jne 0x24a02 */ tick(s,UINT32_C(0x249f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24a02);return;} }
case UINT32_C(0x249f6): { /* mov eax, dword ptr [eax + 5] */ tick(s,UINT32_C(0x249f6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32)); }
case UINT32_C(0x249f9): { /* cmp dword ptr [eax + 6], 0 */ tick(s,UINT32_C(0x249f9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x249fd): { /* jne 0x24a02 */ tick(s,UINT32_C(0x249fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24a02);return;} }
case UINT32_C(0x249ff): { /* mov al, 1 */ tick(s,UINT32_C(0x249ff),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24a01): { /* ret  */ tick(s,UINT32_C(0x24a01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24a02): { /* xor al, al */ tick(s,UINT32_C(0x24a02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24a04): { /* ret  */ tick(s,UINT32_C(0x24a04),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24a08): { /* push ebx */ tick(s,UINT32_C(0x24a08),1); push(s,s->r[3],32); }
case UINT32_C(0x24a09): { /* call 0x248f8 */ tick(s,UINT32_C(0x24a09),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x24a0e),32);s->ip=target;return; }
case UINT32_C(0x24a0e): { /* imul eax, eax, 0x12 */ tick(s,UINT32_C(0x24a0e),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24a11): { /* mov ebx, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24a11),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x24a17): { /* add ebx, eax */ tick(s,UINT32_C(0x24a17),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24a19): { /* call 0x249ec */ tick(s,UINT32_C(0x24a19),5); uint32_t target=UINT32_C(0x249ec);push(s,UINT32_C(0x24a1e),32);s->ip=target;return; }
case UINT32_C(0x24a1e): { /* test al, al */ tick(s,UINT32_C(0x24a1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24a20): { /* je 0x24a39 */ tick(s,UINT32_C(0x24a20),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24a39);return;} }
case UINT32_C(0x24a22): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24a22),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x24a25): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x24a25),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x24a28): { /* cmp eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x24a28),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24a2b): { /* jne 0x24a39 */ tick(s,UINT32_C(0x24a2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24a39);return;} }
case UINT32_C(0x24a2d): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x24a2d),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x24a37): { /* pop ebx */ tick(s,UINT32_C(0x24a37),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24a38): { /* ret  */ tick(s,UINT32_C(0x24a38),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24a39): { /* push dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24a39),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32),32); }
case UINT32_C(0x24a3c): { /* call 0x16908 */ tick(s,UINT32_C(0x24a3c),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24a41),32);s->ip=target;return; }
case UINT32_C(0x24a41): { /* add esp, 4 */ tick(s,UINT32_C(0x24a41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24a44): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x24a44),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x24a49): { /* pop ebx */ tick(s,UINT32_C(0x24a49),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24a4a): { /* ret  */ tick(s,UINT32_C(0x24a4a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24a4c): { /* push ebx */ tick(s,UINT32_C(0x24a4c),1); push(s,s->r[3],32); }
case UINT32_C(0x24a4d): { /* push esi */ tick(s,UINT32_C(0x24a4d),1); push(s,s->r[6],32); }
case UINT32_C(0x24a4e): { /* push edi */ tick(s,UINT32_C(0x24a4e),1); push(s,s->r[7],32); }
case UINT32_C(0x24a4f): { /* push ebp */ tick(s,UINT32_C(0x24a4f),1); push(s,s->r[5],32); }
case UINT32_C(0x24a50): { /* sub esp, 8 */ tick(s,UINT32_C(0x24a50),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24a53): { /* mov dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x24a53),8); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x24a5b): { /* xor edi, edi */ tick(s,UINT32_C(0x24a5b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x24a5d): { /* xor ebp, ebp */ tick(s,UINT32_C(0x24a5d),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x24a5f): { /* call 0x248f8 */ tick(s,UINT32_C(0x24a5f),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x24a64),32);s->ip=target;return; }
case UINT32_C(0x24a64): { /* imul eax, eax, 0x12 */ tick(s,UINT32_C(0x24a64),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24a67): { /* mov esi, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24a67),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x24a6d): { /* add esi, eax */ tick(s,UINT32_C(0x24a6d),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24a6f): { /* push dword ptr [esi + 5] */ tick(s,UINT32_C(0x24a6f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[6])),32),32); }
case UINT32_C(0x24a72): { /* call 0x16a54 */ tick(s,UINT32_C(0x24a72),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24a77),32);s->ip=target;return; }
case UINT32_C(0x24a77): { /* add esp, 4 */ tick(s,UINT32_C(0x24a77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24a7a): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x24a7a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24a7d): { /* cmp dx, 8 */ tick(s,UINT32_C(0x24a7d),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x24a81): { /* jb 0x24aef */ tick(s,UINT32_C(0x24a81),6); if((s->flags&CF)){s->ip=UINT32_C(0x24aef);return;} }
case UINT32_C(0x24a87): { /* jbe 0x24a91 */ tick(s,UINT32_C(0x24a87),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24a91);return;} }
case UINT32_C(0x24a89): { /* cmp dx, 9 */ tick(s,UINT32_C(0x24a89),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x24a8d): { /* je 0x24ae2 */ tick(s,UINT32_C(0x24a8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24ae2);return;} }
case UINT32_C(0x24a8f): { /* jmp 0x24aef */ tick(s,UINT32_C(0x24a8f),2); s->ip=UINT32_C(0x24aef);return; }
case UINT32_C(0x24a91): { /* cmp byte ptr [esi + 9], 0 */ tick(s,UINT32_C(0x24a91),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24a95): { /* jne 0x24aa3 */ tick(s,UINT32_C(0x24a95),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24aa3);return;} }
case UINT32_C(0x24a97): { /* cmp dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x24a97),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24a9b): { /* je 0x24aa3 */ tick(s,UINT32_C(0x24a9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24aa3);return;} }
case UINT32_C(0x24a9d): { /* mov ebp, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x24a9d),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x24aa0): { /* mov ebp, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x24aa0),3); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x24aa3): { /* test ebp, ebp */ tick(s,UINT32_C(0x24aa3),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x24aa5): { /* je 0x24add */ tick(s,UINT32_C(0x24aa5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24add);return;} }
case UINT32_C(0x24aa7): { /* push ebp */ tick(s,UINT32_C(0x24aa7),1); push(s,s->r[5],32); }
case UINT32_C(0x24aa8): { /* call 0x16a54 */ tick(s,UINT32_C(0x24aa8),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24aad),32);s->ip=target;return; }
case UINT32_C(0x24aad): { /* add esp, 4 */ tick(s,UINT32_C(0x24aad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24ab0): { /* mov edi, eax */ tick(s,UINT32_C(0x24ab0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x24ab2): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x24ab2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24ab5): { /* cmp dx, 0xa */ tick(s,UINT32_C(0x24ab5),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x24ab9): { /* je 0x24ac7 */ tick(s,UINT32_C(0x24ab9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24ac7);return;} }
case UINT32_C(0x24abb): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x24abb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x24abe): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x24abe),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x24ac5): { /* jmp 0x24aeb */ tick(s,UINT32_C(0x24ac5),2); s->ip=UINT32_C(0x24aeb);return; }
case UINT32_C(0x24ac7): { /* mov edx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x24ac7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x24aca): { /* lea edx, [edx*8] */ tick(s,UINT32_C(0x24aca),7); s->r[2]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x24ad1): { /* movzx eax, word ptr [eax + 4] */ tick(s,UINT32_C(0x24ad1),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x24ad5): { /* add edx, eax */ tick(s,UINT32_C(0x24ad5),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24ad7): { /* mov dword ptr [esp + 4], edx */ tick(s,UINT32_C(0x24ad7),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[2],32); }
case UINT32_C(0x24adb): { /* jmp 0x24aef */ tick(s,UINT32_C(0x24adb),2); s->ip=UINT32_C(0x24aef);return; }
case UINT32_C(0x24add): { /* push dword ptr [esi + 5] */ tick(s,UINT32_C(0x24add),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[6])),32),32); }
case UINT32_C(0x24ae0): { /* jmp 0x24ae3 */ tick(s,UINT32_C(0x24ae0),2); s->ip=UINT32_C(0x24ae3);return; }
case UINT32_C(0x24ae2): { /* push eax */ tick(s,UINT32_C(0x24ae2),1); push(s,s->r[0],32); }
case UINT32_C(0x24ae3): { /* call 0x16908 */ tick(s,UINT32_C(0x24ae3),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24ae8),32);s->ip=target;return; }
case UINT32_C(0x24ae8): { /* add esp, 4 */ tick(s,UINT32_C(0x24ae8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24aeb): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x24aeb),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x24aef): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x24aef),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x24af3): { /* sub eax, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x24af3),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24af6): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x24af6),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x24af9): { /* mov ebx, eax */ tick(s,UINT32_C(0x24af9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x24afb): { /* sub ebx, dword ptr [0x67914] */ tick(s,UINT32_C(0x24afb),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24b01): { /* test eax, eax */ tick(s,UINT32_C(0x24b01),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24b03): { /* je 0x24b96 */ tick(s,UINT32_C(0x24b03),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24b96);return;} }
case UINT32_C(0x24b09): { /* test ebx, ebx */ tick(s,UINT32_C(0x24b09),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x24b0b): { /* je 0x24b7c */ tick(s,UINT32_C(0x24b0b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24b7c);return;} }
case UINT32_C(0x24b11): { /* test bl, 7 */ tick(s,UINT32_C(0x24b11),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x24b14): { /* jne 0x24b2e */ tick(s,UINT32_C(0x24b14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24b2e);return;} }
case UINT32_C(0x24b16): { /* test byte ptr [esp + 4], 7 */ tick(s,UINT32_C(0x24b16),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x24b1b): { /* jne 0x24b2e */ tick(s,UINT32_C(0x24b1b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24b2e);return;} }
case UINT32_C(0x24b1d): { /* push edi */ tick(s,UINT32_C(0x24b1d),1); push(s,s->r[7],32); }
case UINT32_C(0x24b1e): { /* mov eax, ebx */ tick(s,UINT32_C(0x24b1e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x24b20): { /* shr eax, 3 */ tick(s,UINT32_C(0x24b20),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x24b23): { /* push eax */ tick(s,UINT32_C(0x24b23),1); push(s,s->r[0],32); }
case UINT32_C(0x24b24): { /* call 0x34338 */ tick(s,UINT32_C(0x24b24),5); uint32_t target=UINT32_C(0x34338);push(s,UINT32_C(0x24b29),32);s->ip=target;return; }
case UINT32_C(0x24b29): { /* add esp, 8 */ tick(s,UINT32_C(0x24b29),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24b2c): { /* jmp 0x24b7c */ tick(s,UINT32_C(0x24b2c),2); s->ip=UINT32_C(0x24b7c);return; }
case UINT32_C(0x24b2e): { /* movsx ebp, byte ptr [0x66cde] */ tick(s,UINT32_C(0x24b2e),7); s->r[5]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)); }
case UINT32_C(0x24b35): { /* lea ebp, [ebp*8] */ tick(s,UINT32_C(0x24b35),7); s->r[5]=((UINT32_C(0x0) + (s->r[5] * 8u))); }
case UINT32_C(0x24b3c): { /* xor edx, edx */ tick(s,UINT32_C(0x24b3c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24b3e): { /* mov eax, ebx */ tick(s,UINT32_C(0x24b3e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x24b40): { /* div ebp */ tick(s,UINT32_C(0x24b40),2); divide_guest(s,s->r[5],32,0); }
case UINT32_C(0x24b42): { /* test edx, edx */ tick(s,UINT32_C(0x24b42),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x24b44): { /* je 0x24b53 */ tick(s,UINT32_C(0x24b44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24b53);return;} }
case UINT32_C(0x24b46): { /* push edi */ tick(s,UINT32_C(0x24b46),1); push(s,s->r[7],32); }
case UINT32_C(0x24b47): { /* movzx eax, dx */ tick(s,UINT32_C(0x24b47),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x24b4a): { /* push eax */ tick(s,UINT32_C(0x24b4a),1); push(s,s->r[0],32); }
case UINT32_C(0x24b4b): { /* call 0x34498 */ tick(s,UINT32_C(0x24b4b),5); uint32_t target=UINT32_C(0x34498);push(s,UINT32_C(0x24b50),32);s->ip=target;return; }
case UINT32_C(0x24b50): { /* add esp, 8 */ tick(s,UINT32_C(0x24b50),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24b53): { /* movsx eax, byte ptr [0x66cde] */ tick(s,UINT32_C(0x24b53),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)); }
case UINT32_C(0x24b5a): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x24b5a),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x24b61): { /* cmp ebx, eax */ tick(s,UINT32_C(0x24b61),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x24b63): { /* jbe 0x24b7c */ tick(s,UINT32_C(0x24b63),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24b7c);return;} }
case UINT32_C(0x24b65): { /* sub ebx, eax */ tick(s,UINT32_C(0x24b65),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24b67): { /* push edi */ tick(s,UINT32_C(0x24b67),1); push(s,s->r[7],32); }
case UINT32_C(0x24b68): { /* movsx ax, byte ptr [0x66cde] */ tick(s,UINT32_C(0x24b68),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24b70): { /* movzx eax, ax */ tick(s,UINT32_C(0x24b70),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x24b73): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x24b73),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x24b7a): { /* jmp 0x24b4a */ tick(s,UINT32_C(0x24b7a),2); s->ip=UINT32_C(0x24b4a);return; }
case UINT32_C(0x24b7c): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x24b7c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x24b7f): { /* add dword ptr [esi + 0xe], eax */ tick(s,UINT32_C(0x24b7f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),v,32); }
case UINT32_C(0x24b82): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x24b82),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x24b8c): { /* mov eax, ebx */ tick(s,UINT32_C(0x24b8c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x24b8e): { /* add esp, 8 */ tick(s,UINT32_C(0x24b8e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24b91): { /* pop ebp */ tick(s,UINT32_C(0x24b91),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24b92): { /* pop edi */ tick(s,UINT32_C(0x24b92),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24b93): { /* pop esi */ tick(s,UINT32_C(0x24b93),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24b94): { /* pop ebx */ tick(s,UINT32_C(0x24b94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24b95): { /* ret  */ tick(s,UINT32_C(0x24b95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24b96): { /* mov eax, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x24b96),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32)); }
case UINT32_C(0x24b99): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x24b99),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x24b9e): { /* cmp dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x24b9e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24ba2): { /* je 0x24bee */ tick(s,UINT32_C(0x24ba2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24bee);return;} }
case UINT32_C(0x24ba4): { /* test ebp, ebp */ tick(s,UINT32_C(0x24ba4),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x24ba6): { /* je 0x24bee */ tick(s,UINT32_C(0x24ba6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24bee);return;} }
case UINT32_C(0x24ba8): { /* push dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x24ba8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),32); }
case UINT32_C(0x24bab): { /* call 0x16a54 */ tick(s,UINT32_C(0x24bab),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24bb0),32);s->ip=target;return; }
case UINT32_C(0x24bb0): { /* add esp, 4 */ tick(s,UINT32_C(0x24bb0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24bb3): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x24bb3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24bb6): { /* cmp dx, 0xa */ tick(s,UINT32_C(0x24bb6),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x24bba): { /* je 0x24bcb */ tick(s,UINT32_C(0x24bba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24bcb);return;} }
case UINT32_C(0x24bbc): { /* mov edx, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x24bbc),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x24bbf): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x24bbf),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x24bc2): { /* lea edx, [edx*8] */ tick(s,UINT32_C(0x24bc2),7); s->r[2]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x24bc9): { /* jmp 0x24bde */ tick(s,UINT32_C(0x24bc9),2); s->ip=UINT32_C(0x24bde);return; }
case UINT32_C(0x24bcb): { /* mov edx, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x24bcb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x24bce): { /* mov esi, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x24bce),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x24bd1): { /* lea esi, [esi*8] */ tick(s,UINT32_C(0x24bd1),7); s->r[6]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x24bd8): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x24bd8),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x24bdc): { /* add edx, esi */ tick(s,UINT32_C(0x24bdc),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24bde): { /* cmp edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x24bde),4); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24be2): { /* jne 0x24bee */ tick(s,UINT32_C(0x24be2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24bee);return;} }
case UINT32_C(0x24be4): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x24be4),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x24bee): { /* mov eax, ebx */ tick(s,UINT32_C(0x24bee),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x24bf0): { /* add esp, 8 */ tick(s,UINT32_C(0x24bf0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24bf3): { /* pop ebp */ tick(s,UINT32_C(0x24bf3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24bf4): { /* pop edi */ tick(s,UINT32_C(0x24bf4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24bf5): { /* pop esi */ tick(s,UINT32_C(0x24bf5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24bf6): { /* pop ebx */ tick(s,UINT32_C(0x24bf6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24bf7): { /* ret  */ tick(s,UINT32_C(0x24bf7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24bf8): { /* push ebx */ tick(s,UINT32_C(0x24bf8),1); push(s,s->r[3],32); }
case UINT32_C(0x24bf9): { /* push esi */ tick(s,UINT32_C(0x24bf9),1); push(s,s->r[6],32); }
case UINT32_C(0x24bfa): { /* xor esi, esi */ tick(s,UINT32_C(0x24bfa),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24bfc): { /* call 0x24964 */ tick(s,UINT32_C(0x24bfc),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x24c01),32);s->ip=target;return; }
case UINT32_C(0x24c01): { /* test al, al */ tick(s,UINT32_C(0x24c01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24c03): { /* je 0x24c0a */ tick(s,UINT32_C(0x24c03),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24c0a);return;} }
case UINT32_C(0x24c05): { /* xor eax, eax */ tick(s,UINT32_C(0x24c05),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24c07): { /* pop esi */ tick(s,UINT32_C(0x24c07),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24c08): { /* pop ebx */ tick(s,UINT32_C(0x24c08),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24c09): { /* ret  */ tick(s,UINT32_C(0x24c09),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24c0a): { /* imul eax, dword ptr [esp + 0xc], 0x12 */ tick(s,UINT32_C(0x24c0a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24c0f): { /* mov ebx, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24c0f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x24c15): { /* add ebx, eax */ tick(s,UINT32_C(0x24c15),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24c17): { /* cmp byte ptr [ebx + 9], 0 */ tick(s,UINT32_C(0x24c17),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24c1b): { /* je 0x24c3b */ tick(s,UINT32_C(0x24c1b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24c3b);return;} }
case UINT32_C(0x24c1d): { /* push dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24c1d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32),32); }
case UINT32_C(0x24c20): { /* call 0x16a54 */ tick(s,UINT32_C(0x24c20),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24c25),32);s->ip=target;return; }
case UINT32_C(0x24c25): { /* add esp, 4 */ tick(s,UINT32_C(0x24c25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24c28): { /* push eax */ tick(s,UINT32_C(0x24c28),1); push(s,s->r[0],32); }
case UINT32_C(0x24c29): { /* call 0x16908 */ tick(s,UINT32_C(0x24c29),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24c2e),32);s->ip=target;return; }
case UINT32_C(0x24c2e): { /* add esp, 4 */ tick(s,UINT32_C(0x24c2e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24c31): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x24c31),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x24c36): { /* xor eax, eax */ tick(s,UINT32_C(0x24c36),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24c38): { /* pop esi */ tick(s,UINT32_C(0x24c38),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24c39): { /* pop ebx */ tick(s,UINT32_C(0x24c39),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24c3a): { /* ret  */ tick(s,UINT32_C(0x24c3a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24c3b): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x24c3b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24c3d): { /* cmp al, 1 */ tick(s,UINT32_C(0x24c3d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24c3f): { /* jb 0x24c50 */ tick(s,UINT32_C(0x24c3f),2); if((s->flags&CF)){s->ip=UINT32_C(0x24c50);return;} }
case UINT32_C(0x24c41): { /* jbe 0x24ce9 */ tick(s,UINT32_C(0x24c41),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24ce9);return;} }
case UINT32_C(0x24c47): { /* cmp al, 2 */ tick(s,UINT32_C(0x24c47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x24c49): { /* je 0x24c6b */ tick(s,UINT32_C(0x24c49),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24c6b);return;} }
case UINT32_C(0x24c4b): { /* mov eax, esi */ tick(s,UINT32_C(0x24c4b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x24c4d): { /* pop esi */ tick(s,UINT32_C(0x24c4d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24c4e): { /* pop ebx */ tick(s,UINT32_C(0x24c4e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24c4f): { /* ret  */ tick(s,UINT32_C(0x24c4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24c50): { /* test al, al */ tick(s,UINT32_C(0x24c50),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24c52): { /* jne 0x24d7f */ tick(s,UINT32_C(0x24c52),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24d7f);return;} }
case UINT32_C(0x24c58): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24c58),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x24c5b): { /* push eax */ tick(s,UINT32_C(0x24c5b),1); push(s,s->r[0],32); }
case UINT32_C(0x24c5c): { /* call 0x16908 */ tick(s,UINT32_C(0x24c5c),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24c61),32);s->ip=target;return; }
case UINT32_C(0x24c61): { /* add esp, 4 */ tick(s,UINT32_C(0x24c61),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24c64): { /* mov esi, eax */ tick(s,UINT32_C(0x24c64),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x24c66): { /* jmp 0x24d66 */ tick(s,UINT32_C(0x24c66),5); s->ip=UINT32_C(0x24d66);return; }
case UINT32_C(0x24c6b): { /* cmp dword ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x24c6b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24c6f): { /* je 0x24cdf */ tick(s,UINT32_C(0x24c6f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24cdf);return;} }
case UINT32_C(0x24c75): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x24c75),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x24c79): { /* call 0x249a4 */ tick(s,UINT32_C(0x24c79),5); uint32_t target=UINT32_C(0x249a4);push(s,UINT32_C(0x24c7e),32);s->ip=target;return; }
case UINT32_C(0x24c7e): { /* add esp, 4 */ tick(s,UINT32_C(0x24c7e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24c81): { /* test eax, eax */ tick(s,UINT32_C(0x24c81),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24c83): { /* je 0x24ca7 */ tick(s,UINT32_C(0x24c83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24ca7);return;} }
case UINT32_C(0x24c85): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x24c85),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x24c88): { /* je 0x24c8f */ tick(s,UINT32_C(0x24c88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24c8f);return;} }
case UINT32_C(0x24c8a): { /* cmp byte ptr [eax], 1 */ tick(s,UINT32_C(0x24c8a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24c8d): { /* jne 0x24ca7 */ tick(s,UINT32_C(0x24c8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24ca7);return;} }
case UINT32_C(0x24c8f): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24c8f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x24c92): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x24c92),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x24c95): { /* cmp eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x24c95),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24c98): { /* jne 0x24ca7 */ tick(s,UINT32_C(0x24c98),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24ca7);return;} }
case UINT32_C(0x24c9a): { /* call 0x249ec */ tick(s,UINT32_C(0x24c9a),5); uint32_t target=UINT32_C(0x249ec);push(s,UINT32_C(0x24c9f),32);s->ip=target;return; }
case UINT32_C(0x24c9f): { /* test al, al */ tick(s,UINT32_C(0x24c9f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24ca1): { /* je 0x24ca7 */ tick(s,UINT32_C(0x24ca1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24ca7);return;} }
case UINT32_C(0x24ca3): { /* xor esi, esi */ tick(s,UINT32_C(0x24ca3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24ca5): { /* jmp 0x24cdf */ tick(s,UINT32_C(0x24ca5),2); s->ip=UINT32_C(0x24cdf);return; }
case UINT32_C(0x24ca7): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24ca7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x24caa): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x24caa),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x24cad): { /* call 0x16a54 */ tick(s,UINT32_C(0x24cad),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24cb2),32);s->ip=target;return; }
case UINT32_C(0x24cb2): { /* add esp, 4 */ tick(s,UINT32_C(0x24cb2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24cb5): { /* push eax */ tick(s,UINT32_C(0x24cb5),1); push(s,s->r[0],32); }
case UINT32_C(0x24cb6): { /* call 0x16908 */ tick(s,UINT32_C(0x24cb6),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24cbb),32);s->ip=target;return; }
case UINT32_C(0x24cbb): { /* add esp, 4 */ tick(s,UINT32_C(0x24cbb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24cbe): { /* mov esi, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x24cbe),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x24cc1): { /* imul esi, eax */ tick(s,UINT32_C(0x24cc1),3); uint32_t a=s->r[6],b=s->r[0];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x24cc4): { /* cmp esi, dword ptr [0x67914] */ tick(s,UINT32_C(0x24cc4),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24cca): { /* jne 0x24cd8 */ tick(s,UINT32_C(0x24cca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24cd8);return;} }
case UINT32_C(0x24ccc): { /* xor esi, esi */ tick(s,UINT32_C(0x24ccc),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24cce): { /* call 0x24a08 */ tick(s,UINT32_C(0x24cce),5); uint32_t target=UINT32_C(0x24a08);push(s,UINT32_C(0x24cd3),32);s->ip=target;return; }
case UINT32_C(0x24cd3): { /* mov eax, esi */ tick(s,UINT32_C(0x24cd3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x24cd5): { /* pop esi */ tick(s,UINT32_C(0x24cd5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24cd6): { /* pop ebx */ tick(s,UINT32_C(0x24cd6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24cd7): { /* ret  */ tick(s,UINT32_C(0x24cd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24cd8): { /* mov dword ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x24cd8),7); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x24cdf): { /* call 0x24a08 */ tick(s,UINT32_C(0x24cdf),5); uint32_t target=UINT32_C(0x24a08);push(s,UINT32_C(0x24ce4),32);s->ip=target;return; }
case UINT32_C(0x24ce4): { /* mov eax, esi */ tick(s,UINT32_C(0x24ce4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x24ce6): { /* pop esi */ tick(s,UINT32_C(0x24ce6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24ce7): { /* pop ebx */ tick(s,UINT32_C(0x24ce7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24ce8): { /* ret  */ tick(s,UINT32_C(0x24ce8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24ce9): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24ce9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x24cec): { /* mov esi, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x24cec),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x24cef): { /* cmp esi, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x24cef),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24cf2): { /* je 0x24d0e */ tick(s,UINT32_C(0x24cf2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24d0e);return;} }
case UINT32_C(0x24cf4): { /* call 0x24a4c */ tick(s,UINT32_C(0x24cf4),5); uint32_t target=UINT32_C(0x24a4c);push(s,UINT32_C(0x24cf9),32);s->ip=target;return; }
case UINT32_C(0x24cf9): { /* mov eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x24cf9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x24cfc): { /* cmp eax, dword ptr [0x67914] */ tick(s,UINT32_C(0x24cfc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24d02): { /* jne 0x24d0e */ tick(s,UINT32_C(0x24d02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24d0e);return;} }
case UINT32_C(0x24d04): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x24d04),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x24d0e): { /* cmp dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x24d0e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24d15): { /* jne 0x24d33 */ tick(s,UINT32_C(0x24d15),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24d33);return;} }
case UINT32_C(0x24d17): { /* cmp dword ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x24d17),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24d1b): { /* jne 0x24d33 */ tick(s,UINT32_C(0x24d1b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24d33);return;} }
case UINT32_C(0x24d1d): { /* call 0x249ec */ tick(s,UINT32_C(0x24d1d),5); uint32_t target=UINT32_C(0x249ec);push(s,UINT32_C(0x24d22),32);s->ip=target;return; }
case UINT32_C(0x24d22): { /* test al, al */ tick(s,UINT32_C(0x24d22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24d24): { /* je 0x24d33 */ tick(s,UINT32_C(0x24d24),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24d33);return;} }
case UINT32_C(0x24d26): { /* xor esi, esi */ tick(s,UINT32_C(0x24d26),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24d28): { /* mov dword ptr [0x67914], esi */ tick(s,UINT32_C(0x24d28),6); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[6],32); }
case UINT32_C(0x24d2e): { /* mov eax, esi */ tick(s,UINT32_C(0x24d2e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x24d30): { /* pop esi */ tick(s,UINT32_C(0x24d30),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24d31): { /* pop ebx */ tick(s,UINT32_C(0x24d31),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24d32): { /* ret  */ tick(s,UINT32_C(0x24d32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24d33): { /* push dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24d33),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32),32); }
case UINT32_C(0x24d36): { /* call 0x16a54 */ tick(s,UINT32_C(0x24d36),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24d3b),32);s->ip=target;return; }
case UINT32_C(0x24d3b): { /* add esp, 4 */ tick(s,UINT32_C(0x24d3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24d3e): { /* push eax */ tick(s,UINT32_C(0x24d3e),1); push(s,s->r[0],32); }
case UINT32_C(0x24d3f): { /* call 0x16908 */ tick(s,UINT32_C(0x24d3f),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24d44),32);s->ip=target;return; }
case UINT32_C(0x24d44): { /* add esp, 4 */ tick(s,UINT32_C(0x24d44),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24d47): { /* push dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24d47),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32),32); }
case UINT32_C(0x24d4a): { /* call 0x16a54 */ tick(s,UINT32_C(0x24d4a),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24d4f),32);s->ip=target;return; }
case UINT32_C(0x24d4f): { /* add esp, 4 */ tick(s,UINT32_C(0x24d4f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24d52): { /* push eax */ tick(s,UINT32_C(0x24d52),1); push(s,s->r[0],32); }
case UINT32_C(0x24d53): { /* call 0x16908 */ tick(s,UINT32_C(0x24d53),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24d58),32);s->ip=target;return; }
case UINT32_C(0x24d58): { /* add esp, 4 */ tick(s,UINT32_C(0x24d58),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24d5b): { /* mov esi, eax */ tick(s,UINT32_C(0x24d5b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x24d5d): { /* sub esi, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x24d5d),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24d60): { /* sub esi, dword ptr [0x67914] */ tick(s,UINT32_C(0x24d60),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24d66): { /* push dword ptr [ebx + 5] */ tick(s,UINT32_C(0x24d66),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32),32); }
case UINT32_C(0x24d69): { /* call 0x16a54 */ tick(s,UINT32_C(0x24d69),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24d6e),32);s->ip=target;return; }
case UINT32_C(0x24d6e): { /* add esp, 4 */ tick(s,UINT32_C(0x24d6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24d71): { /* push eax */ tick(s,UINT32_C(0x24d71),1); push(s,s->r[0],32); }
case UINT32_C(0x24d72): { /* call 0x16908 */ tick(s,UINT32_C(0x24d72),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24d77),32);s->ip=target;return; }
case UINT32_C(0x24d77): { /* add esp, 4 */ tick(s,UINT32_C(0x24d77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24d7a): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x24d7a),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x24d7f): { /* mov eax, esi */ tick(s,UINT32_C(0x24d7f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x24d81): { /* pop esi */ tick(s,UINT32_C(0x24d81),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24d82): { /* pop ebx */ tick(s,UINT32_C(0x24d82),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24d83): { /* ret  */ tick(s,UINT32_C(0x24d83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24d84): { /* push ebx */ tick(s,UINT32_C(0x24d84),1); push(s,s->r[3],32); }
case UINT32_C(0x24d85): { /* push esi */ tick(s,UINT32_C(0x24d85),1); push(s,s->r[6],32); }
case UINT32_C(0x24d86): { /* push edi */ tick(s,UINT32_C(0x24d86),1); push(s,s->r[7],32); }
case UINT32_C(0x24d87): { /* push ebp */ tick(s,UINT32_C(0x24d87),1); push(s,s->r[5],32); }
case UINT32_C(0x24d88): { /* call 0x248f8 */ tick(s,UINT32_C(0x24d88),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x24d8d),32);s->ip=target;return; }
case UINT32_C(0x24d8d): { /* mov ebx, eax */ tick(s,UINT32_C(0x24d8d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x24d8f): { /* push eax */ tick(s,UINT32_C(0x24d8f),1); push(s,s->r[0],32); }
case UINT32_C(0x24d90): { /* call 0x24bf8 */ tick(s,UINT32_C(0x24d90),5); uint32_t target=UINT32_C(0x24bf8);push(s,UINT32_C(0x24d95),32);s->ip=target;return; }
case UINT32_C(0x24d95): { /* add esp, 4 */ tick(s,UINT32_C(0x24d95),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24d98): { /* mov edi, eax */ tick(s,UINT32_C(0x24d98),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x24d9a): { /* imul eax, ebx, 0x12 */ tick(s,UINT32_C(0x24d9a),3); uint32_t a=s->r[3],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24d9d): { /* mov ebp, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24d9d),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x24da3): { /* add ebp, eax */ tick(s,UINT32_C(0x24da3),2); uint32_t a=s->r[5],b=s->r[0],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x24da5): { /* cmp byte ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x24da5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24daa): { /* je 0x24e73 */ tick(s,UINT32_C(0x24daa),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24db0): { /* push ebx */ tick(s,UINT32_C(0x24db0),1); push(s,s->r[3],32); }
case UINT32_C(0x24db1): { /* call 0x249a4 */ tick(s,UINT32_C(0x24db1),5); uint32_t target=UINT32_C(0x249a4);push(s,UINT32_C(0x24db6),32);s->ip=target;return; }
case UINT32_C(0x24db6): { /* mov esi, eax */ tick(s,UINT32_C(0x24db6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x24db8): { /* add esp, 4 */ tick(s,UINT32_C(0x24db8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24dbb): { /* mov ebx, eax */ tick(s,UINT32_C(0x24dbb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x24dbd): { /* test eax, eax */ tick(s,UINT32_C(0x24dbd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24dbf): { /* je 0x24e39 */ tick(s,UINT32_C(0x24dbf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24e39);return;} }
case UINT32_C(0x24dc5): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x24dc5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x24dc8): { /* jne 0x24e39 */ tick(s,UINT32_C(0x24dc8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e39);return;} }
case UINT32_C(0x24dce): { /* cmp dword ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x24dce),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24dd2): { /* jbe 0x24e1e */ tick(s,UINT32_C(0x24dd2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24e1e);return;} }
case UINT32_C(0x24dd4): { /* test edi, edi */ tick(s,UINT32_C(0x24dd4),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x24dd6): { /* jne 0x24de1 */ tick(s,UINT32_C(0x24dd6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24de1);return;} }
case UINT32_C(0x24dd8): { /* cmp dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x24dd8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24ddf): { /* je 0x24de9 */ tick(s,UINT32_C(0x24ddf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24de9);return;} }
case UINT32_C(0x24de1): { /* dec dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x24de1),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),v,32); }
case UINT32_C(0x24de4): { /* jmp 0x24e69 */ tick(s,UINT32_C(0x24de4),5); s->ip=UINT32_C(0x24e69);return; }
case UINT32_C(0x24de9): { /* cmp byte ptr [ebp], 1 */ tick(s,UINT32_C(0x24de9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24ded): { /* jne 0x24e73 */ tick(s,UINT32_C(0x24ded),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24df3): { /* push dword ptr [ebp + 5] */ tick(s,UINT32_C(0x24df3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5) + s->r[5])),32),32); }
case UINT32_C(0x24df6): { /* call 0x16a54 */ tick(s,UINT32_C(0x24df6),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24dfb),32);s->ip=target;return; }
case UINT32_C(0x24dfb): { /* add esp, 4 */ tick(s,UINT32_C(0x24dfb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24dfe): { /* push eax */ tick(s,UINT32_C(0x24dfe),1); push(s,s->r[0],32); }
case UINT32_C(0x24dff): { /* call 0x16908 */ tick(s,UINT32_C(0x24dff),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24e04),32);s->ip=target;return; }
case UINT32_C(0x24e04): { /* add esp, 4 */ tick(s,UINT32_C(0x24e04),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24e07): { /* cmp eax, dword ptr [0x67914] */ tick(s,UINT32_C(0x24e07),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24e0d): { /* jne 0x24e73 */ tick(s,UINT32_C(0x24e0d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24e13): { /* dec dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x24e13),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),v,32); }
case UINT32_C(0x24e16): { /* mov dword ptr [0x67914], edi */ tick(s,UINT32_C(0x24e16),6); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[7],32); }
case UINT32_C(0x24e1c): { /* jmp 0x24e73 */ tick(s,UINT32_C(0x24e1c),2); s->ip=UINT32_C(0x24e73);return; }
case UINT32_C(0x24e1e): { /* mov esi, dword ptr [eax + 5] */ tick(s,UINT32_C(0x24e1e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32)); }
case UINT32_C(0x24e21): { /* cmp dword ptr [esi + 6], 0 */ tick(s,UINT32_C(0x24e21),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24e25): { /* jne 0x24e73 */ tick(s,UINT32_C(0x24e25),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24e27): { /* test edi, edi */ tick(s,UINT32_C(0x24e27),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x24e29): { /* jne 0x24e34 */ tick(s,UINT32_C(0x24e29),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e34);return;} }
case UINT32_C(0x24e2b): { /* cmp dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x24e2b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24e32): { /* je 0x24e73 */ tick(s,UINT32_C(0x24e32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24e34): { /* inc dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x24e34),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),v,32); }
case UINT32_C(0x24e37): { /* jmp 0x24e73 */ tick(s,UINT32_C(0x24e37),2); s->ip=UINT32_C(0x24e73);return; }
case UINT32_C(0x24e39): { /* test ebx, ebx */ tick(s,UINT32_C(0x24e39),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x24e3b): { /* je 0x24e73 */ tick(s,UINT32_C(0x24e3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24e3d): { /* cmp byte ptr [ebx], 1 */ tick(s,UINT32_C(0x24e3d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24e40): { /* jne 0x24e73 */ tick(s,UINT32_C(0x24e40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24e42): { /* cmp edi, dword ptr [0x67914] */ tick(s,UINT32_C(0x24e42),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24e48): { /* jne 0x24e73 */ tick(s,UINT32_C(0x24e48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24e4a): { /* push dword ptr [ebp + 5] */ tick(s,UINT32_C(0x24e4a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x5) + s->r[5])),32),32); }
case UINT32_C(0x24e4d): { /* call 0x16a54 */ tick(s,UINT32_C(0x24e4d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24e52),32);s->ip=target;return; }
case UINT32_C(0x24e52): { /* add esp, 4 */ tick(s,UINT32_C(0x24e52),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24e55): { /* push eax */ tick(s,UINT32_C(0x24e55),1); push(s,s->r[0],32); }
case UINT32_C(0x24e56): { /* call 0x16908 */ tick(s,UINT32_C(0x24e56),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x24e5b),32);s->ip=target;return; }
case UINT32_C(0x24e5b): { /* add esp, 4 */ tick(s,UINT32_C(0x24e5b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24e5e): { /* cmp eax, dword ptr [0x67914] */ tick(s,UINT32_C(0x24e5e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x67914))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24e64): { /* jne 0x24e73 */ tick(s,UINT32_C(0x24e64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e73);return;} }
case UINT32_C(0x24e66): { /* add dword ptr [ebx + 0xe], eax */ tick(s,UINT32_C(0x24e66),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),v,32); }
case UINT32_C(0x24e69): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x24e69),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x24e73): { /* test edi, edi */ tick(s,UINT32_C(0x24e73),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x24e75): { /* je 0x24e9b */ tick(s,UINT32_C(0x24e75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24e9b);return;} }
case UINT32_C(0x24e77): { /* push 0 */ tick(s,UINT32_C(0x24e77),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x24e79): { /* mov eax, edi */ tick(s,UINT32_C(0x24e79),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x24e7b): { /* xor ah, ah */ tick(s,UINT32_C(0x24e7b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x24e7d): { /* and al, 7 */ tick(s,UINT32_C(0x24e7d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24e7f): { /* movzx eax, ax */ tick(s,UINT32_C(0x24e7f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x24e82): { /* push eax */ tick(s,UINT32_C(0x24e82),1); push(s,s->r[0],32); }
case UINT32_C(0x24e83): { /* call 0x34498 */ tick(s,UINT32_C(0x24e83),5); uint32_t target=UINT32_C(0x34498);push(s,UINT32_C(0x24e88),32);s->ip=target;return; }
case UINT32_C(0x24e88): { /* add esp, 8 */ tick(s,UINT32_C(0x24e88),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24e8b): { /* push 0 */ tick(s,UINT32_C(0x24e8b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x24e8d): { /* mov eax, edi */ tick(s,UINT32_C(0x24e8d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x24e8f): { /* shr eax, 3 */ tick(s,UINT32_C(0x24e8f),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x24e92): { /* push eax */ tick(s,UINT32_C(0x24e92),1); push(s,s->r[0],32); }
case UINT32_C(0x24e93): { /* call 0x34338 */ tick(s,UINT32_C(0x24e93),5); uint32_t target=UINT32_C(0x34338);push(s,UINT32_C(0x24e98),32);s->ip=target;return; }
case UINT32_C(0x24e98): { /* add esp, 8 */ tick(s,UINT32_C(0x24e98),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24e9b): { /* mov eax, edi */ tick(s,UINT32_C(0x24e9b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x24e9d): { /* pop ebp */ tick(s,UINT32_C(0x24e9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24e9e): { /* pop edi */ tick(s,UINT32_C(0x24e9e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24e9f): { /* pop esi */ tick(s,UINT32_C(0x24e9f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24ea0): { /* pop ebx */ tick(s,UINT32_C(0x24ea0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24ea1): { /* ret  */ tick(s,UINT32_C(0x24ea1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24ea4): { /* dec esi */ tick(s,UINT32_C(0x24ea4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x24ea5): { /* push eax */ tick(s,UINT32_C(0x24ea5),1); push(s,s->r[0],32); }
case UINT32_C(0x24ea6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24ea6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ea8): { /* dec esi */ tick(s,UINT32_C(0x24ea8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x24ea9): { /* push eax */ tick(s,UINT32_C(0x24ea9),1); push(s,s->r[0],32); }
case UINT32_C(0x24eaa): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24eaa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24eac): { /* or cl, byte ptr [edi + 2] */ tick(s,UINT32_C(0x24eac),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24eaf): { /* add byte ptr [edx], cl */ tick(s,UINT32_C(0x24eaf),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x24eb1): { /* dec edi */ tick(s,UINT32_C(0x24eb1),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x24eb2): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24eb2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24eb4): { /* xor al, 0x4f */ tick(s,UINT32_C(0x24eb4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24eb6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24eb6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24eb8): { /* or cl, byte ptr [edi + 2] */ tick(s,UINT32_C(0x24eb8),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ebb): { /* add byte ptr [esi + 0x50], cl */ tick(s,UINT32_C(0x24ebb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x50) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x50) + s->r[6])),v,8); }
case UINT32_C(0x24ebe): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24ebe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ec0): { /* or cl, byte ptr [edi + 2] */ tick(s,UINT32_C(0x24ec0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ec3): { /* add byte ptr [edi - 0x68fffdb1], dl */ tick(s,UINT32_C(0x24ec3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9700024f) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9700024f) + s->r[7])),v,8); }
case UINT32_C(0x24ec9): { /* dec edi */ tick(s,UINT32_C(0x24ec9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x24eca): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24eca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ecc): { /* or cl, byte ptr [edi + 2] */ tick(s,UINT32_C(0x24ecc),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ecf): { /* add byte ptr [esi + 0x50], cl */ tick(s,UINT32_C(0x24ecf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x50) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x50) + s->r[6])),v,8); }
case UINT32_C(0x24ed2): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24ed2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ed4): { /* dec esi */ tick(s,UINT32_C(0x24ed4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x24ed5): { /* push eax */ tick(s,UINT32_C(0x24ed5),1); push(s,s->r[0],32); }
case UINT32_C(0x24ed6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24ed6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ed8): { /* dec esi */ tick(s,UINT32_C(0x24ed8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x24ed9): { /* push eax */ tick(s,UINT32_C(0x24ed9),1); push(s,s->r[0],32); }
case UINT32_C(0x24eda): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24eda),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24edc): { /* dec esi */ tick(s,UINT32_C(0x24edc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x24edd): { /* push eax */ tick(s,UINT32_C(0x24edd),1); push(s,s->r[0],32); }
case UINT32_C(0x24ede): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24ede),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ee0): { /* dec esi */ tick(s,UINT32_C(0x24ee0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x24ee1): { /* push eax */ tick(s,UINT32_C(0x24ee1),1); push(s,s->r[0],32); }
case UINT32_C(0x24ee2): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24ee2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ee4): { /* dec esi */ tick(s,UINT32_C(0x24ee4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x24ee5): { /* push eax */ tick(s,UINT32_C(0x24ee5),1); push(s,s->r[0],32); }
case UINT32_C(0x24ee6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x24ee6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24ee8): { /* test dword ptr [edi + 2], ecx */ tick(s,UINT32_C(0x24ee8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),32),b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x24eeb): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x24eeb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x24eee);return;
case UINT32_C(0x24eec): { /* push ebx */ tick(s,UINT32_C(0x24eec),1); push(s,s->r[3],32); }
case UINT32_C(0x24eed): { /* push esi */ tick(s,UINT32_C(0x24eed),1); push(s,s->r[6],32); }
case UINT32_C(0x24eee): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x24eee),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x24ef2): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x24ef2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24ef5): { /* cmp ax, 0x11 */ tick(s,UINT32_C(0x24ef5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x24ef9): { /* ja 0x2504e */ tick(s,UINT32_C(0x24ef9),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x24eff): { /* movzx eax, ax */ tick(s,UINT32_C(0x24eff),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x24f02): { /* jmp dword ptr cs:[eax*4 + 0x24ea4] */ tick(s,UINT32_C(0x24f02),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x24ea4) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x24f0a): { /* push 0 */ tick(s,UINT32_C(0x24f0a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x24f0c): { /* call 0x24938 */ tick(s,UINT32_C(0x24f0c),5); uint32_t target=UINT32_C(0x24938);push(s,UINT32_C(0x24f11),32);s->ip=target;return; }
case UINT32_C(0x24f11): { /* add esp, 4 */ tick(s,UINT32_C(0x24f11),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24f14): { /* imul eax, eax, 0x12 */ tick(s,UINT32_C(0x24f14),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24f17): { /* mov esi, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24f17),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x24f1d): { /* mov dword ptr [esi + eax + 1], 0 */ tick(s,UINT32_C(0x24f1d),8); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x24f25): { /* mov dl, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x24f25),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24f29): { /* mov byte ptr [esi + eax + 9], dl */ tick(s,UINT32_C(0x24f29),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x24f2d): { /* mov dword ptr [esi + eax + 5], ebx */ tick(s,UINT32_C(0x24f2d),4); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[6] + (s->r[0] * 1u))),s->r[3],32); }
case UINT32_C(0x24f31): { /* pop esi */ tick(s,UINT32_C(0x24f31),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24f32): { /* pop ebx */ tick(s,UINT32_C(0x24f32),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24f33): { /* ret  */ tick(s,UINT32_C(0x24f33),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24f34): { /* push 2 */ tick(s,UINT32_C(0x24f34),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x24f36): { /* call 0x24938 */ tick(s,UINT32_C(0x24f36),5); uint32_t target=UINT32_C(0x24938);push(s,UINT32_C(0x24f3b),32);s->ip=target;return; }
case UINT32_C(0x24f3b): { /* add esp, 4 */ tick(s,UINT32_C(0x24f3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24f3e): { /* imul esi, eax, 0x12 */ tick(s,UINT32_C(0x24f3e),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x24f41): { /* mov eax, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24f41),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x24f46): { /* add eax, esi */ tick(s,UINT32_C(0x24f46),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24f48): { /* mov dword ptr [eax + 1], 0 */ tick(s,UINT32_C(0x24f48),7); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x24f4f): { /* mov dword ptr [eax + 5], ebx */ tick(s,UINT32_C(0x24f4f),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),s->r[3],32); }
case UINT32_C(0x24f52): { /* mov dl, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x24f52),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24f56): { /* mov byte ptr [eax + 9], dl */ tick(s,UINT32_C(0x24f56),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x24f59): { /* test dl, dl */ tick(s,UINT32_C(0x24f59),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24f5b): { /* jne 0x24f65 */ tick(s,UINT32_C(0x24f5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24f65);return;} }
case UINT32_C(0x24f5d): { /* mov esi, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x24f5d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x24f60): { /* mov dword ptr [eax + 0xe], esi */ tick(s,UINT32_C(0x24f60),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),s->r[6],32); }
case UINT32_C(0x24f63): { /* jmp 0x24f6c */ tick(s,UINT32_C(0x24f63),2); s->ip=UINT32_C(0x24f6c);return; }
case UINT32_C(0x24f65): { /* mov dword ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x24f65),7); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x24f6c): { /* mov dword ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x24f6c),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x24f73): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x24f73),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x24f76): { /* call 0x16a54 */ tick(s,UINT32_C(0x24f76),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24f7b),32);s->ip=target;return; }
case UINT32_C(0x24f7b): { /* add esp, 4 */ tick(s,UINT32_C(0x24f7b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24f7e): { /* mov ebx, eax */ tick(s,UINT32_C(0x24f7e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x24f80): { /* jmp 0x24ef2 */ tick(s,UINT32_C(0x24f80),5); s->ip=UINT32_C(0x24ef2);return; }
case UINT32_C(0x24f85): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x24f85),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x24f88): { /* call 0x16a54 */ tick(s,UINT32_C(0x24f88),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x24f8d),32);s->ip=target;return; }
case UINT32_C(0x24f8d): { /* add esp, 4 */ tick(s,UINT32_C(0x24f8d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24f90): { /* mov ebx, eax */ tick(s,UINT32_C(0x24f90),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x24f92): { /* jmp 0x24ef2 */ tick(s,UINT32_C(0x24f92),5); s->ip=UINT32_C(0x24ef2);return; }
case UINT32_C(0x24f97): { /* push 1 */ tick(s,UINT32_C(0x24f97),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x24f99): { /* call 0x24938 */ tick(s,UINT32_C(0x24f99),5); uint32_t target=UINT32_C(0x24938);push(s,UINT32_C(0x24f9e),32);s->ip=target;return; }
case UINT32_C(0x24f9e): { /* add esp, 4 */ tick(s,UINT32_C(0x24f9e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24fa1): { /* imul eax, eax, 0x12 */ tick(s,UINT32_C(0x24fa1),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x24fa4): { /* mov esi, dword ptr [0x6790c] */ tick(s,UINT32_C(0x24fa4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x24faa): { /* add esi, eax */ tick(s,UINT32_C(0x24faa),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24fac): { /* mov dword ptr [esi + 1], 0 */ tick(s,UINT32_C(0x24fac),7); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x24fb3): { /* mov dword ptr [esi + 5], ebx */ tick(s,UINT32_C(0x24fb3),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[6])),s->r[3],32); }
case UINT32_C(0x24fb6): { /* mov al, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x24fb6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24fba): { /* mov byte ptr [esi + 9], al */ tick(s,UINT32_C(0x24fba),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x24fbd): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x24fbd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24fc1): { /* je 0x25047 */ tick(s,UINT32_C(0x24fc1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25047);return;} }
case UINT32_C(0x24fc7): { /* test al, al */ tick(s,UINT32_C(0x24fc7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24fc9): { /* jne 0x24fd3 */ tick(s,UINT32_C(0x24fc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24fd3);return;} }
case UINT32_C(0x24fcb): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x24fcb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x24fce): { /* mov dword ptr [esi + 0xa], eax */ tick(s,UINT32_C(0x24fce),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),s->r[0],32); }
case UINT32_C(0x24fd1): { /* jmp 0x24fda */ tick(s,UINT32_C(0x24fd1),2); s->ip=UINT32_C(0x24fda);return; }
case UINT32_C(0x24fd3): { /* mov dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x24fd3),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x24fda): { /* mov dword ptr [esi + 0xe], 0 */ tick(s,UINT32_C(0x24fda),7); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x24fe1): { /* cmp dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x24fe1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24fe5): { /* je 0x25015 */ tick(s,UINT32_C(0x24fe5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25015);return;} }
case UINT32_C(0x24fe7): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x24fe7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x24fea): { /* cmp word ptr [eax + 4], 0 */ tick(s,UINT32_C(0x24fea),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x24fef): { /* jne 0x25015 */ tick(s,UINT32_C(0x24fef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25015);return;} }
case UINT32_C(0x24ff1): { /* call 0x252d0 */ tick(s,UINT32_C(0x24ff1),5); uint32_t target=UINT32_C(0x252d0);push(s,UINT32_C(0x24ff6),32);s->ip=target;return; }
case UINT32_C(0x24ff6): { /* call 0x24a4c */ tick(s,UINT32_C(0x24ff6),5); uint32_t target=UINT32_C(0x24a4c);push(s,UINT32_C(0x24ffb),32);s->ip=target;return; }
case UINT32_C(0x24ffb): { /* cmp word ptr [ebx], 9 */ tick(s,UINT32_C(0x24ffb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x24fff): { /* jne 0x2500a */ tick(s,UINT32_C(0x24fff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2500a);return;} }
s->ip=UINT32_C(0x25001);return;
default: fail(s,"untranslated instruction address"); }}
