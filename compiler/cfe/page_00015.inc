static void page_15(CPU *s) { switch(s->ip) {
case UINT32_C(0x15001): { /* cmp byte ptr [ebx + 0xd], 0 */ tick(s,UINT32_C(0x15001),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x15005): { /* jne 0x150d3 */ tick(s,UINT32_C(0x15005),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x150d3);return;} }
case UINT32_C(0x1500b): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x1500b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x15012): { /* je 0x1502e */ tick(s,UINT32_C(0x15012),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1502e);return;} }
case UINT32_C(0x15014): { /* movzx eax, si */ tick(s,UINT32_C(0x15014),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15017): { /* push eax */ tick(s,UINT32_C(0x15017),1); push(s,s->r[0],32); }
case UINT32_C(0x15018): { /* call 0x15ed0 */ tick(s,UINT32_C(0x15018),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x1501d),32);s->ip=target;return; }
case UINT32_C(0x1501d): { /* add esp, 4 */ tick(s,UINT32_C(0x1501d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15020): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x15020),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x15023): { /* je 0x1502e */ tick(s,UINT32_C(0x15023),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1502e);return;} }
case UINT32_C(0x15025): { /* push ebx */ tick(s,UINT32_C(0x15025),1); push(s,s->r[3],32); }
case UINT32_C(0x15026): { /* call 0x1558c */ tick(s,UINT32_C(0x15026),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x1502b),32);s->ip=target;return; }
case UINT32_C(0x1502b): { /* add esp, 4 */ tick(s,UINT32_C(0x1502b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1502e): { /* mov al, byte ptr [ebx + 0x18] */ tick(s,UINT32_C(0x1502e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15031): { /* cmp al, 5 */ tick(s,UINT32_C(0x15031),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x15033): { /* ja 0x150d3 */ tick(s,UINT32_C(0x15033),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x150d3);return;} }
case UINT32_C(0x15039): { /* movzx eax, al */ tick(s,UINT32_C(0x15039),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1503c): { /* jmp dword ptr cs:[eax*4 + 0x14f78] */ tick(s,UINT32_C(0x1503c),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x14f78) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x15044): { /* push ebx */ tick(s,UINT32_C(0x15044),1); push(s,s->r[3],32); }
case UINT32_C(0x15045): { /* movzx eax, si */ tick(s,UINT32_C(0x15045),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15048): { /* push eax */ tick(s,UINT32_C(0x15048),1); push(s,s->r[0],32); }
case UINT32_C(0x15049): { /* call 0x14e94 */ tick(s,UINT32_C(0x15049),5); uint32_t target=UINT32_C(0x14e94);push(s,UINT32_C(0x1504e),32);s->ip=target;return; }
case UINT32_C(0x1504e): { /* add esp, 8 */ tick(s,UINT32_C(0x1504e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15051): { /* pop esi */ tick(s,UINT32_C(0x15051),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15052): { /* pop ebx */ tick(s,UINT32_C(0x15052),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15053): { /* ret  */ tick(s,UINT32_C(0x15053),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15054): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x15054),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x15059): { /* je 0x15061 */ tick(s,UINT32_C(0x15059),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15061);return;} }
case UINT32_C(0x1505b): { /* inc dword ptr [0x66bb8] */ tick(s,UINT32_C(0x1505b),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66bb8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66bb8))),v,32); }
case UINT32_C(0x15061): { /* push ebx */ tick(s,UINT32_C(0x15061),1); push(s,s->r[3],32); }
case UINT32_C(0x15062): { /* movzx eax, si */ tick(s,UINT32_C(0x15062),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15065): { /* push eax */ tick(s,UINT32_C(0x15065),1); push(s,s->r[0],32); }
case UINT32_C(0x15066): { /* call 0x14ec8 */ tick(s,UINT32_C(0x15066),5); uint32_t target=UINT32_C(0x14ec8);push(s,UINT32_C(0x1506b),32);s->ip=target;return; }
case UINT32_C(0x1506b): { /* add esp, 8 */ tick(s,UINT32_C(0x1506b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1506e): { /* pop esi */ tick(s,UINT32_C(0x1506e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1506f): { /* pop ebx */ tick(s,UINT32_C(0x1506f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15070): { /* ret  */ tick(s,UINT32_C(0x15070),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15071): { /* push ebx */ tick(s,UINT32_C(0x15071),1); push(s,s->r[3],32); }
case UINT32_C(0x15072): { /* movzx eax, si */ tick(s,UINT32_C(0x15072),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15075): { /* push eax */ tick(s,UINT32_C(0x15075),1); push(s,s->r[0],32); }
case UINT32_C(0x15076): { /* call 0x14efc */ tick(s,UINT32_C(0x15076),5); uint32_t target=UINT32_C(0x14efc);push(s,UINT32_C(0x1507b),32);s->ip=target;return; }
case UINT32_C(0x1507b): { /* add esp, 8 */ tick(s,UINT32_C(0x1507b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1507e): { /* pop esi */ tick(s,UINT32_C(0x1507e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1507f): { /* pop ebx */ tick(s,UINT32_C(0x1507f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15080): { /* ret  */ tick(s,UINT32_C(0x15080),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15081): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x15081),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x15086): { /* je 0x15044 */ tick(s,UINT32_C(0x15086),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15044);return;} }
case UINT32_C(0x15088): { /* push ebx */ tick(s,UINT32_C(0x15088),1); push(s,s->r[3],32); }
case UINT32_C(0x15089): { /* movzx eax, si */ tick(s,UINT32_C(0x15089),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1508c): { /* push eax */ tick(s,UINT32_C(0x1508c),1); push(s,s->r[0],32); }
case UINT32_C(0x1508d): { /* call 0x14efc */ tick(s,UINT32_C(0x1508d),5); uint32_t target=UINT32_C(0x14efc);push(s,UINT32_C(0x15092),32);s->ip=target;return; }
case UINT32_C(0x15092): { /* add esp, 8 */ tick(s,UINT32_C(0x15092),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15095): { /* pop esi */ tick(s,UINT32_C(0x15095),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15096): { /* pop ebx */ tick(s,UINT32_C(0x15096),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15097): { /* ret  */ tick(s,UINT32_C(0x15097),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15098): { /* cmp byte ptr [ebx + 0xd], 0 */ tick(s,UINT32_C(0x15098),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1509c): { /* jne 0x150d3 */ tick(s,UINT32_C(0x1509c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x150d3);return;} }
case UINT32_C(0x1509e): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x1509e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x150a5): { /* je 0x150b0 */ tick(s,UINT32_C(0x150a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x150b0);return;} }
case UINT32_C(0x150a7): { /* push ebx */ tick(s,UINT32_C(0x150a7),1); push(s,s->r[3],32); }
case UINT32_C(0x150a8): { /* call 0x1558c */ tick(s,UINT32_C(0x150a8),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x150ad),32);s->ip=target;return; }
case UINT32_C(0x150ad): { /* add esp, 4 */ tick(s,UINT32_C(0x150ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x150b0): { /* cmp byte ptr [ebx + 0x18], 4 */ tick(s,UINT32_C(0x150b0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x150b4): { /* jne 0x150c6 */ tick(s,UINT32_C(0x150b4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x150c6);return;} }
case UINT32_C(0x150b6): { /* push ebx */ tick(s,UINT32_C(0x150b6),1); push(s,s->r[3],32); }
case UINT32_C(0x150b7): { /* movzx eax, si */ tick(s,UINT32_C(0x150b7),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x150ba): { /* push eax */ tick(s,UINT32_C(0x150ba),1); push(s,s->r[0],32); }
case UINT32_C(0x150bb): { /* call 0x14f44 */ tick(s,UINT32_C(0x150bb),5); uint32_t target=UINT32_C(0x14f44);push(s,UINT32_C(0x150c0),32);s->ip=target;return; }
case UINT32_C(0x150c0): { /* add esp, 8 */ tick(s,UINT32_C(0x150c0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x150c3): { /* pop esi */ tick(s,UINT32_C(0x150c3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x150c4): { /* pop ebx */ tick(s,UINT32_C(0x150c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x150c5): { /* ret  */ tick(s,UINT32_C(0x150c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x150c6): { /* push ebx */ tick(s,UINT32_C(0x150c6),1); push(s,s->r[3],32); }
case UINT32_C(0x150c7): { /* movzx eax, si */ tick(s,UINT32_C(0x150c7),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x150ca): { /* push eax */ tick(s,UINT32_C(0x150ca),1); push(s,s->r[0],32); }
case UINT32_C(0x150cb): { /* call 0x14f20 */ tick(s,UINT32_C(0x150cb),5); uint32_t target=UINT32_C(0x14f20);push(s,UINT32_C(0x150d0),32);s->ip=target;return; }
case UINT32_C(0x150d0): { /* add esp, 8 */ tick(s,UINT32_C(0x150d0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x150d3): { /* pop esi */ tick(s,UINT32_C(0x150d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x150d4): { /* pop ebx */ tick(s,UINT32_C(0x150d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x150d5): { /* ret  */ tick(s,UINT32_C(0x150d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1513c): { /* mov dword ptr [0x66bc0], 0x20 */ tick(s,UINT32_C(0x1513c),10); wr(s,(sb(s,3)+(UINT32_C(0x66bc0))),UINT32_C(0x20),32); }
case UINT32_C(0x15146): { /* mov dword ptr [0x66bbc], 0 */ tick(s,UINT32_C(0x15146),10); wr(s,(sb(s,3)+(UINT32_C(0x66bbc))),UINT32_C(0x0),32); }
case UINT32_C(0x15150): { /* push 0x100 */ tick(s,UINT32_C(0x15150),5); push(s,UINT32_C(0x100),32); }
case UINT32_C(0x15155): { /* call 0x20050 */ tick(s,UINT32_C(0x15155),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1515a),32);s->ip=target;return; }
case UINT32_C(0x1515a): { /* add esp, 4 */ tick(s,UINT32_C(0x1515a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1515d): { /* mov dword ptr [0x66bc4], eax */ tick(s,UINT32_C(0x1515d),5); wr(s,(sb(s,3)+(UINT32_C(0x66bc4))),s->r[0],32); }
case UINT32_C(0x15162): { /* ret  */ tick(s,UINT32_C(0x15162),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15164): { /* mov eax, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x15164),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32)); }
case UINT32_C(0x15169): { /* cmp eax, dword ptr [0x66bc0] */ tick(s,UINT32_C(0x15169),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66bc0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1516f): { /* jb 0x15198 */ tick(s,UINT32_C(0x1516f),2); if((s->flags&CF)){s->ip=UINT32_C(0x15198);return;} }
case UINT32_C(0x15171): { /* add dword ptr [0x66bc0], 0x20 */ tick(s,UINT32_C(0x15171),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66bc0))),32),b=UINT32_C(0x20),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x66bc0))),v,32); }
case UINT32_C(0x15178): { /* mov eax, dword ptr [0x66bc0] */ tick(s,UINT32_C(0x15178),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc0))),32)); }
case UINT32_C(0x1517d): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x1517d),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x15184): { /* push eax */ tick(s,UINT32_C(0x15184),1); push(s,s->r[0],32); }
case UINT32_C(0x15185): { /* push dword ptr [0x66bc4] */ tick(s,UINT32_C(0x15185),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66bc4))),32),32); }
case UINT32_C(0x1518b): { /* call 0x2006c */ tick(s,UINT32_C(0x1518b),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x15190),32);s->ip=target;return; }
case UINT32_C(0x15190): { /* add esp, 8 */ tick(s,UINT32_C(0x15190),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15193): { /* mov dword ptr [0x66bc4], eax */ tick(s,UINT32_C(0x15193),5); wr(s,(sb(s,3)+(UINT32_C(0x66bc4))),s->r[0],32); }
case UINT32_C(0x15198): { /* ret  */ tick(s,UINT32_C(0x15198),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1519c): { /* push ebx */ tick(s,UINT32_C(0x1519c),1); push(s,s->r[3],32); }
case UINT32_C(0x1519d): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x1519d),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x151a2): { /* push ebx */ tick(s,UINT32_C(0x151a2),1); push(s,s->r[3],32); }
case UINT32_C(0x151a3): { /* call 0x15ed0 */ tick(s,UINT32_C(0x151a3),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x151a8),32);s->ip=target;return; }
case UINT32_C(0x151a8): { /* add esp, 4 */ tick(s,UINT32_C(0x151a8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x151ab): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x151ab),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x151ae): { /* je 0x1521e */ tick(s,UINT32_C(0x151ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1521e);return;} }
case UINT32_C(0x151b0): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x151b0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x151b4): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x151b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x151b8): { /* je 0x1521e */ tick(s,UINT32_C(0x151b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1521e);return;} }
case UINT32_C(0x151ba): { /* call 0x15164 */ tick(s,UINT32_C(0x151ba),5); uint32_t target=UINT32_C(0x15164);push(s,UINT32_C(0x151bf),32);s->ip=target;return; }
case UINT32_C(0x151bf): { /* push ebx */ tick(s,UINT32_C(0x151bf),1); push(s,s->r[3],32); }
case UINT32_C(0x151c0): { /* call 0x15ed0 */ tick(s,UINT32_C(0x151c0),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x151c5),32);s->ip=target;return; }
case UINT32_C(0x151c5): { /* add esp, 4 */ tick(s,UINT32_C(0x151c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x151c8): { /* push eax */ tick(s,UINT32_C(0x151c8),1); push(s,s->r[0],32); }
case UINT32_C(0x151c9): { /* push ebx */ tick(s,UINT32_C(0x151c9),1); push(s,s->r[3],32); }
case UINT32_C(0x151ca): { /* call 0x15ed0 */ tick(s,UINT32_C(0x151ca),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x151cf),32);s->ip=target;return; }
case UINT32_C(0x151cf): { /* add esp, 4 */ tick(s,UINT32_C(0x151cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x151d2): { /* push eax */ tick(s,UINT32_C(0x151d2),1); push(s,s->r[0],32); }
case UINT32_C(0x151d3): { /* call 0x49de3 */ tick(s,UINT32_C(0x151d3),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x151d8),32);s->ip=target;return; }
case UINT32_C(0x151d8): { /* add esp, 4 */ tick(s,UINT32_C(0x151d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x151db): { /* inc eax */ tick(s,UINT32_C(0x151db),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x151dc): { /* push eax */ tick(s,UINT32_C(0x151dc),1); push(s,s->r[0],32); }
case UINT32_C(0x151dd): { /* call 0x20050 */ tick(s,UINT32_C(0x151dd),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x151e2),32);s->ip=target;return; }
case UINT32_C(0x151e2): { /* add esp, 4 */ tick(s,UINT32_C(0x151e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x151e5): { /* push eax */ tick(s,UINT32_C(0x151e5),1); push(s,s->r[0],32); }
case UINT32_C(0x151e6): { /* call 0x49dff */ tick(s,UINT32_C(0x151e6),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x151eb),32);s->ip=target;return; }
case UINT32_C(0x151eb): { /* add esp, 8 */ tick(s,UINT32_C(0x151eb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x151ee): { /* mov edx, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x151ee),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32)); }
case UINT32_C(0x151f4): { /* mov ebx, dword ptr [0x66bc4] */ tick(s,UINT32_C(0x151f4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc4))),32)); }
case UINT32_C(0x151fa): { /* mov dword ptr [ebx + edx*8], eax */ tick(s,UINT32_C(0x151fa),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 8u))),s->r[0],32); }
case UINT32_C(0x151fd): { /* mov eax, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x151fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32)); }
case UINT32_C(0x15202): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x15202),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x15209): { /* mov edx, dword ptr [0x66bc4] */ tick(s,UINT32_C(0x15209),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc4))),32)); }
case UINT32_C(0x1520f): { /* add eax, edx */ tick(s,UINT32_C(0x1520f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15211): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x15211),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x15215): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x15215),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x15218): { /* inc dword ptr [0x66bbc] */ tick(s,UINT32_C(0x15218),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66bbc))),v,32); }
case UINT32_C(0x1521e): { /* pop ebx */ tick(s,UINT32_C(0x1521e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1521f): { /* ret  */ tick(s,UINT32_C(0x1521f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15220): { /* push ebx */ tick(s,UINT32_C(0x15220),1); push(s,s->r[3],32); }
case UINT32_C(0x15221): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15221),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15225): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x15225),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1522c): { /* jne 0x15264 */ tick(s,UINT32_C(0x1522c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15264);return;} }
case UINT32_C(0x1522e): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x1522e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15235): { /* jne 0x15264 */ tick(s,UINT32_C(0x15235),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15264);return;} }
case UINT32_C(0x15237): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x15237),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x1523b): { /* push eax */ tick(s,UINT32_C(0x1523b),1); push(s,s->r[0],32); }
case UINT32_C(0x1523c): { /* push 0x49 */ tick(s,UINT32_C(0x1523c),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x1523e): { /* call 0x14b70 */ tick(s,UINT32_C(0x1523e),5); uint32_t target=UINT32_C(0x14b70);push(s,UINT32_C(0x15243),32);s->ip=target;return; }
case UINT32_C(0x15243): { /* add esp, 8 */ tick(s,UINT32_C(0x15243),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15246): { /* push ebx */ tick(s,UINT32_C(0x15246),1); push(s,s->r[3],32); }
case UINT32_C(0x15247): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x15247),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x1524b): { /* push eax */ tick(s,UINT32_C(0x1524b),1); push(s,s->r[0],32); }
case UINT32_C(0x1524c): { /* call 0x13dcc */ tick(s,UINT32_C(0x1524c),5); uint32_t target=UINT32_C(0x13dcc);push(s,UINT32_C(0x15251),32);s->ip=target;return; }
case UINT32_C(0x15251): { /* add esp, 8 */ tick(s,UINT32_C(0x15251),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15254): { /* push dword ptr [0x66bb4] */ tick(s,UINT32_C(0x15254),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66bb4))),32),32); }
case UINT32_C(0x1525a): { /* push 0x49 */ tick(s,UINT32_C(0x1525a),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x1525c): { /* call 0x14b70 */ tick(s,UINT32_C(0x1525c),5); uint32_t target=UINT32_C(0x14b70);push(s,UINT32_C(0x15261),32);s->ip=target;return; }
case UINT32_C(0x15261): { /* add esp, 8 */ tick(s,UINT32_C(0x15261),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15264): { /* pop ebx */ tick(s,UINT32_C(0x15264),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15265): { /* ret  */ tick(s,UINT32_C(0x15265),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15268): { /* push ebx */ tick(s,UINT32_C(0x15268),1); push(s,s->r[3],32); }
case UINT32_C(0x15269): { /* push esi */ tick(s,UINT32_C(0x15269),1); push(s,s->r[6],32); }
case UINT32_C(0x1526a): { /* mov ecx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1526a),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1526e): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1526e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x15272): { /* mov edx, dword ptr [0x66bc8] */ tick(s,UINT32_C(0x15272),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc8))),32)); }
case UINT32_C(0x15278): { /* cmp edx, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x15278),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1527e): { /* jb 0x15283 */ tick(s,UINT32_C(0x1527e),2); if((s->flags&CF)){s->ip=UINT32_C(0x15283);return;} }
case UINT32_C(0x15280): { /* pop esi */ tick(s,UINT32_C(0x15280),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15281): { /* pop ebx */ tick(s,UINT32_C(0x15281),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15282): { /* ret  */ tick(s,UINT32_C(0x15282),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15283): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x15283),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x1528a): { /* mov ebx, dword ptr [0x66bc4] */ tick(s,UINT32_C(0x1528a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc4))),32)); }
case UINT32_C(0x15290): { /* add eax, ebx */ tick(s,UINT32_C(0x15290),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15292): { /* cmp ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x15292),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15295): { /* jne 0x1529a */ tick(s,UINT32_C(0x15295),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1529a);return;} }
case UINT32_C(0x15297): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x15297),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x1529a): { /* inc edx */ tick(s,UINT32_C(0x1529a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1529b): { /* cmp edx, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x1529b),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x152a1): { /* jb 0x15283 */ tick(s,UINT32_C(0x152a1),2); if((s->flags&CF)){s->ip=UINT32_C(0x15283);return;} }
case UINT32_C(0x152a3): { /* pop esi */ tick(s,UINT32_C(0x152a3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x152a4): { /* pop ebx */ tick(s,UINT32_C(0x152a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x152a5): { /* ret  */ tick(s,UINT32_C(0x152a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x152a8): { /* push ebx */ tick(s,UINT32_C(0x152a8),1); push(s,s->r[3],32); }
case UINT32_C(0x152a9): { /* push esi */ tick(s,UINT32_C(0x152a9),1); push(s,s->r[6],32); }
case UINT32_C(0x152aa): { /* mov eax, dword ptr [0x66bc8] */ tick(s,UINT32_C(0x152aa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc8))),32)); }
case UINT32_C(0x152af): { /* cmp eax, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x152af),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x152b5): { /* jb 0x152ba */ tick(s,UINT32_C(0x152b5),2); if((s->flags&CF)){s->ip=UINT32_C(0x152ba);return;} }
case UINT32_C(0x152b7): { /* pop esi */ tick(s,UINT32_C(0x152b7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x152b8): { /* pop ebx */ tick(s,UINT32_C(0x152b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x152b9): { /* ret  */ tick(s,UINT32_C(0x152b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x152ba): { /* lea ebx, [eax*8] */ tick(s,UINT32_C(0x152ba),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x152c1): { /* mov eax, dword ptr [0x66bc4] */ tick(s,UINT32_C(0x152c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc4))),32)); }
case UINT32_C(0x152c6): { /* add ebx, eax */ tick(s,UINT32_C(0x152c6),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x152c8): { /* add ebx, 4 */ tick(s,UINT32_C(0x152c8),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x152cb): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x152cb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x152cd): { /* mov si, word ptr [eax + 2] */ tick(s,UINT32_C(0x152cd),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x152d1): { /* test si, si */ tick(s,UINT32_C(0x152d1),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x152d4): { /* je 0x152e5 */ tick(s,UINT32_C(0x152d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x152e5);return;} }
case UINT32_C(0x152d6): { /* push eax */ tick(s,UINT32_C(0x152d6),1); push(s,s->r[0],32); }
case UINT32_C(0x152d7): { /* call 0x12fa4 */ tick(s,UINT32_C(0x152d7),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x152dc),32);s->ip=target;return; }
case UINT32_C(0x152dc): { /* add esp, 4 */ tick(s,UINT32_C(0x152dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x152df): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x152df),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x152e1): { /* mov word ptr [eax + 2], si */ tick(s,UINT32_C(0x152e1),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x152e5): { /* inc dword ptr [0x66bc8] */ tick(s,UINT32_C(0x152e5),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66bc8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66bc8))),v,32); }
case UINT32_C(0x152eb): { /* mov eax, dword ptr [0x66bc8] */ tick(s,UINT32_C(0x152eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc8))),32)); }
case UINT32_C(0x152f0): { /* cmp eax, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x152f0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x152f6): { /* jb 0x152ba */ tick(s,UINT32_C(0x152f6),2); if((s->flags&CF)){s->ip=UINT32_C(0x152ba);return;} }
case UINT32_C(0x152f8): { /* pop esi */ tick(s,UINT32_C(0x152f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x152f9): { /* pop ebx */ tick(s,UINT32_C(0x152f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x152fa): { /* ret  */ tick(s,UINT32_C(0x152fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x152fc): { /* push ebx */ tick(s,UINT32_C(0x152fc),1); push(s,s->r[3],32); }
case UINT32_C(0x152fd): { /* push esi */ tick(s,UINT32_C(0x152fd),1); push(s,s->r[6],32); }
case UINT32_C(0x152fe): { /* push edi */ tick(s,UINT32_C(0x152fe),1); push(s,s->r[7],32); }
case UINT32_C(0x152ff): { /* push ebp */ tick(s,UINT32_C(0x152ff),1); push(s,s->r[5],32); }
case UINT32_C(0x15300): { /* xor esi, esi */ tick(s,UINT32_C(0x15300),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x15302): { /* cmp esi, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x15302),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15308): { /* jb 0x1530f */ tick(s,UINT32_C(0x15308),2); if((s->flags&CF)){s->ip=UINT32_C(0x1530f);return;} }
case UINT32_C(0x1530a): { /* pop ebp */ tick(s,UINT32_C(0x1530a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1530b): { /* pop edi */ tick(s,UINT32_C(0x1530b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1530c): { /* pop esi */ tick(s,UINT32_C(0x1530c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1530d): { /* pop ebx */ tick(s,UINT32_C(0x1530d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1530e): { /* ret  */ tick(s,UINT32_C(0x1530e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1530f): { /* mov eax, dword ptr [0x66bc4] */ tick(s,UINT32_C(0x1530f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc4))),32)); }
case UINT32_C(0x15314): { /* push dword ptr [eax + esi*8] */ tick(s,UINT32_C(0x15314),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 8u))),32),32); }
case UINT32_C(0x15317): { /* call 0x15ad8 */ tick(s,UINT32_C(0x15317),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1531c),32);s->ip=target;return; }
case UINT32_C(0x1531c): { /* add esp, 4 */ tick(s,UINT32_C(0x1531c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1531f): { /* mov edi, eax */ tick(s,UINT32_C(0x1531f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x15321): { /* mov eax, dword ptr [0x66bc4] */ tick(s,UINT32_C(0x15321),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc4))),32)); }
case UINT32_C(0x15326): { /* push dword ptr [eax + esi*8] */ tick(s,UINT32_C(0x15326),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 8u))),32),32); }
case UINT32_C(0x15329): { /* call 0x2008c */ tick(s,UINT32_C(0x15329),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x1532e),32);s->ip=target;return; }
case UINT32_C(0x1532e): { /* add esp, 4 */ tick(s,UINT32_C(0x1532e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15331): { /* mov eax, dword ptr [0x66bc4] */ tick(s,UINT32_C(0x15331),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bc4))),32)); }
case UINT32_C(0x15336): { /* mov ebx, dword ptr [eax + esi*8 + 4] */ tick(s,UINT32_C(0x15336),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0] + (s->r[6] * 8u))),32)); }
case UINT32_C(0x1533a): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x1533a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1533d): { /* cmp ax, 7 */ tick(s,UINT32_C(0x1533d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x15341): { /* jb 0x15357 */ tick(s,UINT32_C(0x15341),2); if((s->flags&CF)){s->ip=UINT32_C(0x15357);return;} }
case UINT32_C(0x15343): { /* jbe 0x15368 */ tick(s,UINT32_C(0x15343),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15368);return;} }
case UINT32_C(0x15345): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x15345),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x15349): { /* jb 0x1534f */ tick(s,UINT32_C(0x15349),2); if((s->flags&CF)){s->ip=UINT32_C(0x1534f);return;} }
case UINT32_C(0x1534b): { /* jbe 0x15368 */ tick(s,UINT32_C(0x1534b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15368);return;} }
case UINT32_C(0x1534d): { /* jmp 0x15362 */ tick(s,UINT32_C(0x1534d),2); s->ip=UINT32_C(0x15362);return; }
case UINT32_C(0x1534f): { /* cmp ax, 9 */ tick(s,UINT32_C(0x1534f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x15353): { /* jbe 0x15368 */ tick(s,UINT32_C(0x15353),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15368);return;} }
case UINT32_C(0x15355): { /* jmp 0x15362 */ tick(s,UINT32_C(0x15355),2); s->ip=UINT32_C(0x15362);return; }
case UINT32_C(0x15357): { /* test ax, ax */ tick(s,UINT32_C(0x15357),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1535a): { /* jbe 0x1536e */ tick(s,UINT32_C(0x1535a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1536e);return;} }
case UINT32_C(0x1535c): { /* cmp ax, 4 */ tick(s,UINT32_C(0x1535c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x15360): { /* je 0x1536e */ tick(s,UINT32_C(0x15360),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1536e);return;} }
case UINT32_C(0x15362): { /* mov word ptr [ebx + 0xa], di */ tick(s,UINT32_C(0x15362),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15366): { /* jmp 0x1536e */ tick(s,UINT32_C(0x15366),2); s->ip=UINT32_C(0x1536e);return; }
case UINT32_C(0x15368): { /* mov eax, edi */ tick(s,UINT32_C(0x15368),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1536a): { /* mov word ptr [ebx + 0xa], ax */ tick(s,UINT32_C(0x1536a),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1536e): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x1536e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x15375): { /* jne 0x1549d */ tick(s,UINT32_C(0x15375),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1549d);return;} }
case UINT32_C(0x1537b): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x1537b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15382): { /* jne 0x1549d */ tick(s,UINT32_C(0x15382),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1549d);return;} }
case UINT32_C(0x15388): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x15388),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1538f): { /* je 0x153f1 */ tick(s,UINT32_C(0x1538f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x153f1);return;} }
case UINT32_C(0x15395): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x15395),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15398): { /* cmp ax, 7 */ tick(s,UINT32_C(0x15398),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x1539c): { /* jb 0x153a8 */ tick(s,UINT32_C(0x1539c),2); if((s->flags&CF)){s->ip=UINT32_C(0x153a8);return;} }
case UINT32_C(0x1539e): { /* jbe 0x153c4 */ tick(s,UINT32_C(0x1539e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x153c4);return;} }
case UINT32_C(0x153a0): { /* cmp ax, 9 */ tick(s,UINT32_C(0x153a0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x153a4): { /* jbe 0x153da */ tick(s,UINT32_C(0x153a4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x153da);return;} }
case UINT32_C(0x153a6): { /* jmp 0x153f1 */ tick(s,UINT32_C(0x153a6),2); s->ip=UINT32_C(0x153f1);return; }
case UINT32_C(0x153a8): { /* cmp ax, 4 */ tick(s,UINT32_C(0x153a8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x153ac): { /* jne 0x153f1 */ tick(s,UINT32_C(0x153ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x153f1);return;} }
case UINT32_C(0x153ae): { /* cmp dword ptr [ebx + 6], 0 */ tick(s,UINT32_C(0x153ae),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x153b2): { /* jne 0x153bc */ tick(s,UINT32_C(0x153b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x153bc);return;} }
case UINT32_C(0x153b4): { /* push ebx */ tick(s,UINT32_C(0x153b4),1); push(s,s->r[3],32); }
case UINT32_C(0x153b5): { /* call 0x143e0 */ tick(s,UINT32_C(0x153b5),5); uint32_t target=UINT32_C(0x143e0);push(s,UINT32_C(0x153ba),32);s->ip=target;return; }
case UINT32_C(0x153ba): { /* jmp 0x153ee */ tick(s,UINT32_C(0x153ba),2); s->ip=UINT32_C(0x153ee);return; }
case UINT32_C(0x153bc): { /* push ebx */ tick(s,UINT32_C(0x153bc),1); push(s,s->r[3],32); }
case UINT32_C(0x153bd): { /* call 0x15808 */ tick(s,UINT32_C(0x153bd),5); uint32_t target=UINT32_C(0x15808);push(s,UINT32_C(0x153c2),32);s->ip=target;return; }
case UINT32_C(0x153c2): { /* jmp 0x153ee */ tick(s,UINT32_C(0x153c2),2); s->ip=UINT32_C(0x153ee);return; }
case UINT32_C(0x153c4): { /* cmp dword ptr [ebx + 0x10], 0 */ tick(s,UINT32_C(0x153c4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x153c8): { /* jne 0x153d2 */ tick(s,UINT32_C(0x153c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x153d2);return;} }
case UINT32_C(0x153ca): { /* push ebx */ tick(s,UINT32_C(0x153ca),1); push(s,s->r[3],32); }
case UINT32_C(0x153cb): { /* call 0x14690 */ tick(s,UINT32_C(0x153cb),5); uint32_t target=UINT32_C(0x14690);push(s,UINT32_C(0x153d0),32);s->ip=target;return; }
case UINT32_C(0x153d0): { /* jmp 0x153ee */ tick(s,UINT32_C(0x153d0),2); s->ip=UINT32_C(0x153ee);return; }
case UINT32_C(0x153d2): { /* push ebx */ tick(s,UINT32_C(0x153d2),1); push(s,s->r[3],32); }
case UINT32_C(0x153d3): { /* call 0x15850 */ tick(s,UINT32_C(0x153d3),5); uint32_t target=UINT32_C(0x15850);push(s,UINT32_C(0x153d8),32);s->ip=target;return; }
case UINT32_C(0x153d8): { /* jmp 0x153ee */ tick(s,UINT32_C(0x153d8),2); s->ip=UINT32_C(0x153ee);return; }
case UINT32_C(0x153da): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x153da),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x153de): { /* jne 0x153e8 */ tick(s,UINT32_C(0x153de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x153e8);return;} }
case UINT32_C(0x153e0): { /* push ebx */ tick(s,UINT32_C(0x153e0),1); push(s,s->r[3],32); }
case UINT32_C(0x153e1): { /* call 0x147e8 */ tick(s,UINT32_C(0x153e1),5); uint32_t target=UINT32_C(0x147e8);push(s,UINT32_C(0x153e6),32);s->ip=target;return; }
case UINT32_C(0x153e6): { /* jmp 0x153ee */ tick(s,UINT32_C(0x153e6),2); s->ip=UINT32_C(0x153ee);return; }
case UINT32_C(0x153e8): { /* push ebx */ tick(s,UINT32_C(0x153e8),1); push(s,s->r[3],32); }
case UINT32_C(0x153e9): { /* call 0x15890 */ tick(s,UINT32_C(0x153e9),5); uint32_t target=UINT32_C(0x15890);push(s,UINT32_C(0x153ee),32);s->ip=target;return; }
case UINT32_C(0x153ee): { /* add esp, 4 */ tick(s,UINT32_C(0x153ee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x153f1): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x153f1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x153f4): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x153f4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x153f8): { /* jb 0x1549d */ tick(s,UINT32_C(0x153f8),6); if((s->flags&CF)){s->ip=UINT32_C(0x1549d);return;} }
case UINT32_C(0x153fe): { /* jbe 0x15456 */ tick(s,UINT32_C(0x153fe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15456);return;} }
case UINT32_C(0x15400): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x15400),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x15404): { /* jne 0x1549d */ tick(s,UINT32_C(0x15404),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1549d);return;} }
case UINT32_C(0x1540a): { /* mov al, byte ptr [ebx + 0xc] */ tick(s,UINT32_C(0x1540a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1540d): { /* cmp al, 2 */ tick(s,UINT32_C(0x1540d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1540f): { /* jb 0x1549d */ tick(s,UINT32_C(0x1540f),6); if((s->flags&CF)){s->ip=UINT32_C(0x1549d);return;} }
case UINT32_C(0x15415): { /* jbe 0x15420 */ tick(s,UINT32_C(0x15415),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15420);return;} }
case UINT32_C(0x15417): { /* cmp al, 3 */ tick(s,UINT32_C(0x15417),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x15419): { /* je 0x1543b */ tick(s,UINT32_C(0x15419),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1543b);return;} }
case UINT32_C(0x1541b): { /* jmp 0x1549d */ tick(s,UINT32_C(0x1541b),5); s->ip=UINT32_C(0x1549d);return; }
case UINT32_C(0x15420): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x15420),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x15424): { /* push eax */ tick(s,UINT32_C(0x15424),1); push(s,s->r[0],32); }
case UINT32_C(0x15425): { /* push 0x43 */ tick(s,UINT32_C(0x15425),2); push(s,UINT32_C(0x43),32); }
case UINT32_C(0x15427): { /* call 0x14b70 */ tick(s,UINT32_C(0x15427),5); uint32_t target=UINT32_C(0x14b70);push(s,UINT32_C(0x1542c),32);s->ip=target;return; }
case UINT32_C(0x1542c): { /* add esp, 8 */ tick(s,UINT32_C(0x1542c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1542f): { /* push ebx */ tick(s,UINT32_C(0x1542f),1); push(s,s->r[3],32); }
case UINT32_C(0x15430): { /* movzx eax, di */ tick(s,UINT32_C(0x15430),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15433): { /* push eax */ tick(s,UINT32_C(0x15433),1); push(s,s->r[0],32); }
case UINT32_C(0x15434): { /* call 0x13dcc */ tick(s,UINT32_C(0x15434),5); uint32_t target=UINT32_C(0x13dcc);push(s,UINT32_C(0x15439),32);s->ip=target;return; }
case UINT32_C(0x15439): { /* jmp 0x1549a */ tick(s,UINT32_C(0x15439),2); s->ip=UINT32_C(0x1549a);return; }
case UINT32_C(0x1543b): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x1543b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x1543f): { /* push eax */ tick(s,UINT32_C(0x1543f),1); push(s,s->r[0],32); }
case UINT32_C(0x15440): { /* push 0x49 */ tick(s,UINT32_C(0x15440),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x15442): { /* call 0x14b70 */ tick(s,UINT32_C(0x15442),5); uint32_t target=UINT32_C(0x14b70);push(s,UINT32_C(0x15447),32);s->ip=target;return; }
case UINT32_C(0x15447): { /* add esp, 8 */ tick(s,UINT32_C(0x15447),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1544a): { /* push ebx */ tick(s,UINT32_C(0x1544a),1); push(s,s->r[3],32); }
case UINT32_C(0x1544b): { /* movzx eax, di */ tick(s,UINT32_C(0x1544b),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1544e): { /* push eax */ tick(s,UINT32_C(0x1544e),1); push(s,s->r[0],32); }
case UINT32_C(0x1544f): { /* call 0x13dcc */ tick(s,UINT32_C(0x1544f),5); uint32_t target=UINT32_C(0x13dcc);push(s,UINT32_C(0x15454),32);s->ip=target;return; }
case UINT32_C(0x15454): { /* jmp 0x1549a */ tick(s,UINT32_C(0x15454),2); s->ip=UINT32_C(0x1549a);return; }
case UINT32_C(0x15456): { /* cmp byte ptr [ebx + 0xd], 0 */ tick(s,UINT32_C(0x15456),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1545a): { /* je 0x1549d */ tick(s,UINT32_C(0x1545a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1549d);return;} }
case UINT32_C(0x1545c): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x1545c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x15460): { /* push eax */ tick(s,UINT32_C(0x15460),1); push(s,s->r[0],32); }
case UINT32_C(0x15461): { /* push 0x58 */ tick(s,UINT32_C(0x15461),2); push(s,UINT32_C(0x58),32); }
case UINT32_C(0x15463): { /* call 0x14b70 */ tick(s,UINT32_C(0x15463),5); uint32_t target=UINT32_C(0x14b70);push(s,UINT32_C(0x15468),32);s->ip=target;return; }
case UINT32_C(0x15468): { /* add esp, 8 */ tick(s,UINT32_C(0x15468),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1546b): { /* push ebx */ tick(s,UINT32_C(0x1546b),1); push(s,s->r[3],32); }
case UINT32_C(0x1546c): { /* movzx ebp, di */ tick(s,UINT32_C(0x1546c),3); s->r[5]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1546f): { /* push ebp */ tick(s,UINT32_C(0x1546f),1); push(s,s->r[5],32); }
case UINT32_C(0x15470): { /* call 0x13b8c */ tick(s,UINT32_C(0x15470),5); uint32_t target=UINT32_C(0x13b8c);push(s,UINT32_C(0x15475),32);s->ip=target;return; }
case UINT32_C(0x15475): { /* add esp, 8 */ tick(s,UINT32_C(0x15475),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15478): { /* cmp byte ptr [ebx + 0x17], 0 */ tick(s,UINT32_C(0x15478),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1547c): { /* je 0x1549d */ tick(s,UINT32_C(0x1547c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1549d);return;} }
case UINT32_C(0x1547e): { /* cmp byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x1547e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x15482): { /* je 0x1549d */ tick(s,UINT32_C(0x15482),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1549d);return;} }
case UINT32_C(0x15484): { /* movzx eax, word ptr [ebx + 0x14] */ tick(s,UINT32_C(0x15484),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),16)); }
case UINT32_C(0x15488): { /* push eax */ tick(s,UINT32_C(0x15488),1); push(s,s->r[0],32); }
case UINT32_C(0x15489): { /* push 0x50 */ tick(s,UINT32_C(0x15489),2); push(s,UINT32_C(0x50),32); }
case UINT32_C(0x1548b): { /* call 0x14b70 */ tick(s,UINT32_C(0x1548b),5); uint32_t target=UINT32_C(0x14b70);push(s,UINT32_C(0x15490),32);s->ip=target;return; }
case UINT32_C(0x15490): { /* add esp, 8 */ tick(s,UINT32_C(0x15490),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15493): { /* push ebx */ tick(s,UINT32_C(0x15493),1); push(s,s->r[3],32); }
case UINT32_C(0x15494): { /* push ebp */ tick(s,UINT32_C(0x15494),1); push(s,s->r[5],32); }
case UINT32_C(0x15495): { /* call 0x13c7c */ tick(s,UINT32_C(0x15495),5); uint32_t target=UINT32_C(0x13c7c);push(s,UINT32_C(0x1549a),32);s->ip=target;return; }
case UINT32_C(0x1549a): { /* add esp, 8 */ tick(s,UINT32_C(0x1549a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1549d): { /* cmp word ptr [ebx], 0xe */ tick(s,UINT32_C(0x1549d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x154a1): { /* jne 0x154fa */ tick(s,UINT32_C(0x154a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x154fa);return;} }
case UINT32_C(0x154a3): { /* push ebx */ tick(s,UINT32_C(0x154a3),1); push(s,s->r[3],32); }
case UINT32_C(0x154a4): { /* call 0x16880 */ tick(s,UINT32_C(0x154a4),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x154a9),32);s->ip=target;return; }
case UINT32_C(0x154a9): { /* add esp, 4 */ tick(s,UINT32_C(0x154a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x154ac): { /* test eax, eax */ tick(s,UINT32_C(0x154ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x154ae): { /* jne 0x154fa */ tick(s,UINT32_C(0x154ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x154fa);return;} }
case UINT32_C(0x154b0): { /* push ebx */ tick(s,UINT32_C(0x154b0),1); push(s,s->r[3],32); }
case UINT32_C(0x154b1): { /* call 0x165e0 */ tick(s,UINT32_C(0x154b1),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x154b6),32);s->ip=target;return; }
case UINT32_C(0x154b6): { /* add esp, 4 */ tick(s,UINT32_C(0x154b6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x154b9): { /* cmp al, 2 */ tick(s,UINT32_C(0x154b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x154bb): { /* je 0x154e0 */ tick(s,UINT32_C(0x154bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x154e0);return;} }
case UINT32_C(0x154bd): { /* push ebx */ tick(s,UINT32_C(0x154bd),1); push(s,s->r[3],32); }
case UINT32_C(0x154be): { /* call 0x165e0 */ tick(s,UINT32_C(0x154be),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x154c3),32);s->ip=target;return; }
case UINT32_C(0x154c3): { /* add esp, 4 */ tick(s,UINT32_C(0x154c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x154c6): { /* test al, al */ tick(s,UINT32_C(0x154c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x154c8): { /* jne 0x154d9 */ tick(s,UINT32_C(0x154c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x154d9);return;} }
case UINT32_C(0x154ca): { /* mov eax, dword ptr [0x66e92] */ tick(s,UINT32_C(0x154ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e92))),32)); }
case UINT32_C(0x154cf): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x154cf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x154d2): { /* je 0x154d9 */ tick(s,UINT32_C(0x154d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x154d9);return;} }
case UINT32_C(0x154d4): { /* cmp byte ptr [eax], 0x70 */ tick(s,UINT32_C(0x154d4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x154d7): { /* jne 0x154e0 */ tick(s,UINT32_C(0x154d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x154e0);return;} }
case UINT32_C(0x154d9): { /* mov eax, 1 */ tick(s,UINT32_C(0x154d9),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x154de): { /* jmp 0x154e2 */ tick(s,UINT32_C(0x154de),2); s->ip=UINT32_C(0x154e2);return; }
case UINT32_C(0x154e0): { /* xor eax, eax */ tick(s,UINT32_C(0x154e0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x154e2): { /* test eax, eax */ tick(s,UINT32_C(0x154e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x154e4): { /* je 0x154fa */ tick(s,UINT32_C(0x154e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x154fa);return;} }
case UINT32_C(0x154e6): { /* movzx eax, di */ tick(s,UINT32_C(0x154e6),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x154e9): { /* push eax */ tick(s,UINT32_C(0x154e9),1); push(s,s->r[0],32); }
case UINT32_C(0x154ea): { /* call 0x30630 */ tick(s,UINT32_C(0x154ea),5); uint32_t target=UINT32_C(0x30630);push(s,UINT32_C(0x154ef),32);s->ip=target;return; }
case UINT32_C(0x154ef): { /* add esp, 4 */ tick(s,UINT32_C(0x154ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x154f2): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x154f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x154f7): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x154f7),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x154fa): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x154fa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x154fe): { /* jne 0x15531 */ tick(s,UINT32_C(0x154fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15531);return;} }
case UINT32_C(0x15500): { /* push ebx */ tick(s,UINT32_C(0x15500),1); push(s,s->r[3],32); }
case UINT32_C(0x15501): { /* call 0x165e0 */ tick(s,UINT32_C(0x15501),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x15506),32);s->ip=target;return; }
case UINT32_C(0x15506): { /* add esp, 4 */ tick(s,UINT32_C(0x15506),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15509): { /* cmp al, 3 */ tick(s,UINT32_C(0x15509),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1550b): { /* jne 0x15531 */ tick(s,UINT32_C(0x1550b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15531);return;} }
case UINT32_C(0x1550d): { /* movzx ebp, di */ tick(s,UINT32_C(0x1550d),3); s->r[5]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15510): { /* push ebp */ tick(s,UINT32_C(0x15510),1); push(s,s->r[5],32); }
case UINT32_C(0x15511): { /* call 0x16500 */ tick(s,UINT32_C(0x15511),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x15516),32);s->ip=target;return; }
case UINT32_C(0x15516): { /* add esp, 4 */ tick(s,UINT32_C(0x15516),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15519): { /* test eax, eax */ tick(s,UINT32_C(0x15519),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1551b): { /* je 0x15531 */ tick(s,UINT32_C(0x1551b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15531);return;} }
case UINT32_C(0x1551d): { /* cmp byte ptr [eax + 0x17], 0 */ tick(s,UINT32_C(0x1551d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x17) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x15521): { /* jne 0x15531 */ tick(s,UINT32_C(0x15521),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15531);return;} }
case UINT32_C(0x15523): { /* push ebp */ tick(s,UINT32_C(0x15523),1); push(s,s->r[5],32); }
case UINT32_C(0x15524): { /* movsx eax, byte ptr [ebx + 0xd] */ tick(s,UINT32_C(0x15524),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),8)); }
case UINT32_C(0x15528): { /* push eax */ tick(s,UINT32_C(0x15528),1); push(s,s->r[0],32); }
case UINT32_C(0x15529): { /* call 0x306a0 */ tick(s,UINT32_C(0x15529),5); uint32_t target=UINT32_C(0x306a0);push(s,UINT32_C(0x1552e),32);s->ip=target;return; }
case UINT32_C(0x1552e): { /* add esp, 8 */ tick(s,UINT32_C(0x1552e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15531): { /* inc esi */ tick(s,UINT32_C(0x15531),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x15532): { /* cmp esi, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x15532),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15538): { /* jb 0x1530f */ tick(s,UINT32_C(0x15538),6); if((s->flags&CF)){s->ip=UINT32_C(0x1530f);return;} }
case UINT32_C(0x1553e): { /* pop ebp */ tick(s,UINT32_C(0x1553e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1553f): { /* pop edi */ tick(s,UINT32_C(0x1553f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15540): { /* pop esi */ tick(s,UINT32_C(0x15540),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15541): { /* pop ebx */ tick(s,UINT32_C(0x15541),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15542): { /* ret  */ tick(s,UINT32_C(0x15542),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15544): { /* or byte ptr [esi + 1], dl */ tick(s,UINT32_C(0x15544),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,8); }
case UINT32_C(0x15547): { /* add byte ptr [ebx], dl */ tick(s,UINT32_C(0x15547),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x15549): { /* push esi */ tick(s,UINT32_C(0x15549),1); push(s,s->r[6],32); }
case UINT32_C(0x1554a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1554a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1554c): { /* push ds */ tick(s,UINT32_C(0x1554c),1); push(s,s->seg[3],32); }
case UINT32_C(0x1554d): { /* push esi */ tick(s,UINT32_C(0x1554d),1); push(s,s->r[6],32); }
case UINT32_C(0x1554e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1554e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15550): { /* sub dword ptr [esi + 1], edx */ tick(s,UINT32_C(0x15550),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[2],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15553): { /* add byte ptr [esi + edx*2], dh */ tick(s,UINT32_C(0x15553),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 2u))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 2u))),v,8); }
case UINT32_C(0x15556): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15556),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15558): { /* aas  */ tick(s,UINT32_C(0x15558),1); fail(s,"unsupported aas"); }
case UINT32_C(0x15559): { /* push esi */ tick(s,UINT32_C(0x15559),1); push(s,s->r[6],32); }
case UINT32_C(0x1555a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1555a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1555c): { /* dec edx */ tick(s,UINT32_C(0x1555c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1555d): { /* push esi */ tick(s,UINT32_C(0x1555d),1); push(s,s->r[6],32); }
case UINT32_C(0x1555e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1555e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15560): { /* push edi */ tick(s,UINT32_C(0x15560),1); push(s,s->r[7],32); }
case UINT32_C(0x15561): { /* push esi */ tick(s,UINT32_C(0x15561),1); push(s,s->r[6],32); }
case UINT32_C(0x15562): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15562),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15564): { /* bound edx, qword ptr [esi + 1] */ tick(s,UINT32_C(0x15564),3); fail(s,"unsupported bound"); }
case UINT32_C(0x15567): { /* add byte ptr [edx + 0x56], ah */ tick(s,UINT32_C(0x15567),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[2])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[2])),v,8); }
case UINT32_C(0x1556a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1556a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1556c): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x1556c),1); fail(s,"unsupported insd"); }
case UINT32_C(0x1556d): { /* push esi */ tick(s,UINT32_C(0x1556d),1); push(s,s->r[6],32); }
case UINT32_C(0x1556e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1556e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15570): { /* rcl dword ptr [ebp + 1] */ tick(s,UINT32_C(0x15570),3); uint32_t v=shift(s,5,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[5])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[5])),v,32); }
case UINT32_C(0x15573): { /* add ah, bl */ tick(s,UINT32_C(0x15573),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x15575): { /* push ebp */ tick(s,UINT32_C(0x15575),1); push(s,s->r[5],32); }
case UINT32_C(0x15576): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15576),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15578): { /* out 0x55, eax */ tick(s,UINT32_C(0x15578),2); fail(s,"unsupported out"); }
case UINT32_C(0x1557a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1557a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1557c): { /* push ebp */ tick(s,UINT32_C(0x1557c),2); push(s,s->r[5],32); }
case UINT32_C(0x1557e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1557e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15580): { /* std  */ tick(s,UINT32_C(0x15580),1); s->flags|=DF; }
case UINT32_C(0x15581): { /* push ebp */ tick(s,UINT32_C(0x15581),1); push(s,s->r[5],32); }
case UINT32_C(0x15582): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15582),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15584): { /* rcl dword ptr [ebp + 1] */ tick(s,UINT32_C(0x15584),3); uint32_t v=shift(s,5,rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[5])),32),UINT32_C(0x1),32);wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[5])),v,32); }
case UINT32_C(0x15587): { /* add byte ptr [eax + 0x56], bh */ tick(s,UINT32_C(0x15587),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[0])),v,8); }
case UINT32_C(0x1558a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1558a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1558c): { /* push ebx */ tick(s,UINT32_C(0x1558c),1); push(s,s->r[3],32); }
case UINT32_C(0x1558d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1558d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15591): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x15591),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x15598): { /* jne 0x15681 */ tick(s,UINT32_C(0x15598),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15681);return;} }
case UINT32_C(0x1559e): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x1559e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x155a5): { /* jne 0x15681 */ tick(s,UINT32_C(0x155a5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15681);return;} }
case UINT32_C(0x155ab): { /* push ebx */ tick(s,UINT32_C(0x155ab),1); push(s,s->r[3],32); }
case UINT32_C(0x155ac): { /* call 0x167dc */ tick(s,UINT32_C(0x155ac),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x155b1),32);s->ip=target;return; }
case UINT32_C(0x155b1): { /* add esp, 4 */ tick(s,UINT32_C(0x155b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x155b4): { /* test ax, ax */ tick(s,UINT32_C(0x155b4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x155b7): { /* jne 0x15681 */ tick(s,UINT32_C(0x155b7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15681);return;} }
case UINT32_C(0x155bd): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x155bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x155c0): { /* cmp ax, 0x11 */ tick(s,UINT32_C(0x155c0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x155c4): { /* ja 0x155d1 */ tick(s,UINT32_C(0x155c4),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x155d1);return;} }
case UINT32_C(0x155c6): { /* movzx eax, ax */ tick(s,UINT32_C(0x155c6),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x155c9): { /* jmp dword ptr cs:[eax*4 + 0x15544] */ tick(s,UINT32_C(0x155c9),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x15544) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x155d1): { /* push ebx */ tick(s,UINT32_C(0x155d1),1); push(s,s->r[3],32); }
case UINT32_C(0x155d2): { /* call 0x15684 */ tick(s,UINT32_C(0x155d2),5); uint32_t target=UINT32_C(0x15684);push(s,UINT32_C(0x155d7),32);s->ip=target;return; }
case UINT32_C(0x155d7): { /* add esp, 4 */ tick(s,UINT32_C(0x155d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x155da): { /* pop ebx */ tick(s,UINT32_C(0x155da),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x155db): { /* ret  */ tick(s,UINT32_C(0x155db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x155dc): { /* push ebx */ tick(s,UINT32_C(0x155dc),1); push(s,s->r[3],32); }
case UINT32_C(0x155dd): { /* call 0x156a4 */ tick(s,UINT32_C(0x155dd),5); uint32_t target=UINT32_C(0x156a4);push(s,UINT32_C(0x155e2),32);s->ip=target;return; }
case UINT32_C(0x155e2): { /* add esp, 4 */ tick(s,UINT32_C(0x155e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x155e5): { /* pop ebx */ tick(s,UINT32_C(0x155e5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x155e6): { /* ret  */ tick(s,UINT32_C(0x155e6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x155e7): { /* push ebx */ tick(s,UINT32_C(0x155e7),1); push(s,s->r[3],32); }
case UINT32_C(0x155e8): { /* call 0x156b4 */ tick(s,UINT32_C(0x155e8),5); uint32_t target=UINT32_C(0x156b4);push(s,UINT32_C(0x155ed),32);s->ip=target;return; }
case UINT32_C(0x155ed): { /* add esp, 4 */ tick(s,UINT32_C(0x155ed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x155f0): { /* pop ebx */ tick(s,UINT32_C(0x155f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x155f1): { /* ret  */ tick(s,UINT32_C(0x155f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x155f2): { /* push ebx */ tick(s,UINT32_C(0x155f2),1); push(s,s->r[3],32); }
case UINT32_C(0x155f3): { /* call 0x156e4 */ tick(s,UINT32_C(0x155f3),5); uint32_t target=UINT32_C(0x156e4);push(s,UINT32_C(0x155f8),32);s->ip=target;return; }
case UINT32_C(0x155f8): { /* add esp, 4 */ tick(s,UINT32_C(0x155f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x155fb): { /* pop ebx */ tick(s,UINT32_C(0x155fb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x155fc): { /* ret  */ tick(s,UINT32_C(0x155fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x155fd): { /* push ebx */ tick(s,UINT32_C(0x155fd),1); push(s,s->r[3],32); }
case UINT32_C(0x155fe): { /* call 0x156e4 */ tick(s,UINT32_C(0x155fe),5); uint32_t target=UINT32_C(0x156e4);push(s,UINT32_C(0x15603),32);s->ip=target;return; }
case UINT32_C(0x15603): { /* add esp, 4 */ tick(s,UINT32_C(0x15603),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15606): { /* pop ebx */ tick(s,UINT32_C(0x15606),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15607): { /* ret  */ tick(s,UINT32_C(0x15607),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15608): { /* push ebx */ tick(s,UINT32_C(0x15608),1); push(s,s->r[3],32); }
case UINT32_C(0x15609): { /* call 0x15708 */ tick(s,UINT32_C(0x15609),5); uint32_t target=UINT32_C(0x15708);push(s,UINT32_C(0x1560e),32);s->ip=target;return; }
case UINT32_C(0x1560e): { /* add esp, 4 */ tick(s,UINT32_C(0x1560e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15611): { /* pop ebx */ tick(s,UINT32_C(0x15611),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15612): { /* ret  */ tick(s,UINT32_C(0x15612),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15613): { /* push ebx */ tick(s,UINT32_C(0x15613),1); push(s,s->r[3],32); }
case UINT32_C(0x15614): { /* call 0x15724 */ tick(s,UINT32_C(0x15614),5); uint32_t target=UINT32_C(0x15724);push(s,UINT32_C(0x15619),32);s->ip=target;return; }
case UINT32_C(0x15619): { /* add esp, 4 */ tick(s,UINT32_C(0x15619),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1561c): { /* pop ebx */ tick(s,UINT32_C(0x1561c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1561d): { /* ret  */ tick(s,UINT32_C(0x1561d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1561e): { /* push ebx */ tick(s,UINT32_C(0x1561e),1); push(s,s->r[3],32); }
case UINT32_C(0x1561f): { /* call 0x15740 */ tick(s,UINT32_C(0x1561f),5); uint32_t target=UINT32_C(0x15740);push(s,UINT32_C(0x15624),32);s->ip=target;return; }
case UINT32_C(0x15624): { /* add esp, 4 */ tick(s,UINT32_C(0x15624),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15627): { /* pop ebx */ tick(s,UINT32_C(0x15627),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15628): { /* ret  */ tick(s,UINT32_C(0x15628),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15629): { /* push ebx */ tick(s,UINT32_C(0x15629),1); push(s,s->r[3],32); }
case UINT32_C(0x1562a): { /* call 0x15758 */ tick(s,UINT32_C(0x1562a),5); uint32_t target=UINT32_C(0x15758);push(s,UINT32_C(0x1562f),32);s->ip=target;return; }
case UINT32_C(0x1562f): { /* add esp, 4 */ tick(s,UINT32_C(0x1562f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15632): { /* pop ebx */ tick(s,UINT32_C(0x15632),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15633): { /* ret  */ tick(s,UINT32_C(0x15633),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15634): { /* push ebx */ tick(s,UINT32_C(0x15634),1); push(s,s->r[3],32); }
case UINT32_C(0x15635): { /* call 0x15808 */ tick(s,UINT32_C(0x15635),5); uint32_t target=UINT32_C(0x15808);push(s,UINT32_C(0x1563a),32);s->ip=target;return; }
case UINT32_C(0x1563a): { /* add esp, 4 */ tick(s,UINT32_C(0x1563a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1563d): { /* pop ebx */ tick(s,UINT32_C(0x1563d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1563e): { /* ret  */ tick(s,UINT32_C(0x1563e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1563f): { /* push ebx */ tick(s,UINT32_C(0x1563f),1); push(s,s->r[3],32); }
case UINT32_C(0x15640): { /* call 0x157d8 */ tick(s,UINT32_C(0x15640),5); uint32_t target=UINT32_C(0x157d8);push(s,UINT32_C(0x15645),32);s->ip=target;return; }
case UINT32_C(0x15645): { /* add esp, 4 */ tick(s,UINT32_C(0x15645),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15648): { /* pop ebx */ tick(s,UINT32_C(0x15648),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15649): { /* ret  */ tick(s,UINT32_C(0x15649),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1564a): { /* push ebx */ tick(s,UINT32_C(0x1564a),1); push(s,s->r[3],32); }
case UINT32_C(0x1564b): { /* push 0 */ tick(s,UINT32_C(0x1564b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1564d): { /* call 0x15794 */ tick(s,UINT32_C(0x1564d),5); uint32_t target=UINT32_C(0x15794);push(s,UINT32_C(0x15652),32);s->ip=target;return; }
case UINT32_C(0x15652): { /* add esp, 8 */ tick(s,UINT32_C(0x15652),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15655): { /* pop ebx */ tick(s,UINT32_C(0x15655),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15656): { /* ret  */ tick(s,UINT32_C(0x15656),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15657): { /* push ebx */ tick(s,UINT32_C(0x15657),1); push(s,s->r[3],32); }
case UINT32_C(0x15658): { /* call 0x15850 */ tick(s,UINT32_C(0x15658),5); uint32_t target=UINT32_C(0x15850);push(s,UINT32_C(0x1565d),32);s->ip=target;return; }
case UINT32_C(0x1565d): { /* add esp, 4 */ tick(s,UINT32_C(0x1565d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15660): { /* pop ebx */ tick(s,UINT32_C(0x15660),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15661): { /* ret  */ tick(s,UINT32_C(0x15661),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15662): { /* push ebx */ tick(s,UINT32_C(0x15662),1); push(s,s->r[3],32); }
case UINT32_C(0x15663): { /* call 0x15890 */ tick(s,UINT32_C(0x15663),5); uint32_t target=UINT32_C(0x15890);push(s,UINT32_C(0x15668),32);s->ip=target;return; }
case UINT32_C(0x15668): { /* add esp, 4 */ tick(s,UINT32_C(0x15668),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1566b): { /* pop ebx */ tick(s,UINT32_C(0x1566b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1566c): { /* ret  */ tick(s,UINT32_C(0x1566c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1566d): { /* push ebx */ tick(s,UINT32_C(0x1566d),1); push(s,s->r[3],32); }
case UINT32_C(0x1566e): { /* call 0x158e8 */ tick(s,UINT32_C(0x1566e),5); uint32_t target=UINT32_C(0x158e8);push(s,UINT32_C(0x15673),32);s->ip=target;return; }
case UINT32_C(0x15673): { /* add esp, 4 */ tick(s,UINT32_C(0x15673),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15676): { /* pop ebx */ tick(s,UINT32_C(0x15676),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15677): { /* ret  */ tick(s,UINT32_C(0x15677),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15678): { /* push ebx */ tick(s,UINT32_C(0x15678),1); push(s,s->r[3],32); }
case UINT32_C(0x15679): { /* call 0x1590c */ tick(s,UINT32_C(0x15679),5); uint32_t target=UINT32_C(0x1590c);push(s,UINT32_C(0x1567e),32);s->ip=target;return; }
case UINT32_C(0x1567e): { /* add esp, 4 */ tick(s,UINT32_C(0x1567e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15681): { /* pop ebx */ tick(s,UINT32_C(0x15681),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15682): { /* ret  */ tick(s,UINT32_C(0x15682),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15684): { /* push ebx */ tick(s,UINT32_C(0x15684),1); push(s,s->r[3],32); }
case UINT32_C(0x15685): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15685),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15689): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x15689),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x1568c): { /* call 0x1558c */ tick(s,UINT32_C(0x1568c),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x15691),32);s->ip=target;return; }
case UINT32_C(0x15691): { /* add esp, 4 */ tick(s,UINT32_C(0x15691),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15694): { /* push ebx */ tick(s,UINT32_C(0x15694),1); push(s,s->r[3],32); }
case UINT32_C(0x15695): { /* call 0x1433c */ tick(s,UINT32_C(0x15695),5); uint32_t target=UINT32_C(0x1433c);push(s,UINT32_C(0x1569a),32);s->ip=target;return; }
case UINT32_C(0x1569a): { /* add esp, 4 */ tick(s,UINT32_C(0x1569a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1569d): { /* mov word ptr [ebx + 0xc], ax */ tick(s,UINT32_C(0x1569d),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x156a1): { /* pop ebx */ tick(s,UINT32_C(0x156a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x156a2): { /* ret  */ tick(s,UINT32_C(0x156a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x156a4): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x156a4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x156a8): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x156a8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x156ab): { /* call 0x1558c */ tick(s,UINT32_C(0x156ab),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x156b0),32);s->ip=target;return; }
case UINT32_C(0x156b0): { /* add esp, 4 */ tick(s,UINT32_C(0x156b0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x156b3): { /* ret  */ tick(s,UINT32_C(0x156b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x156b4): { /* push ebx */ tick(s,UINT32_C(0x156b4),1); push(s,s->r[3],32); }
case UINT32_C(0x156b5): { /* push esi */ tick(s,UINT32_C(0x156b5),1); push(s,s->r[6],32); }
case UINT32_C(0x156b6): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x156b6),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x156ba): { /* push esi */ tick(s,UINT32_C(0x156ba),1); push(s,s->r[6],32); }
case UINT32_C(0x156bb): { /* call 0x16a54 */ tick(s,UINT32_C(0x156bb),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x156c0),32);s->ip=target;return; }
case UINT32_C(0x156c0): { /* mov ebx, eax */ tick(s,UINT32_C(0x156c0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x156c2): { /* add esp, 4 */ tick(s,UINT32_C(0x156c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x156c5): { /* push eax */ tick(s,UINT32_C(0x156c5),1); push(s,s->r[0],32); }
case UINT32_C(0x156c6): { /* movzx eax, word ptr [esi + 0xa] */ tick(s,UINT32_C(0x156c6),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16)); }
case UINT32_C(0x156ca): { /* push eax */ tick(s,UINT32_C(0x156ca),1); push(s,s->r[0],32); }
case UINT32_C(0x156cb): { /* call 0x15794 */ tick(s,UINT32_C(0x156cb),5); uint32_t target=UINT32_C(0x15794);push(s,UINT32_C(0x156d0),32);s->ip=target;return; }
case UINT32_C(0x156d0): { /* add esp, 8 */ tick(s,UINT32_C(0x156d0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x156d3): { /* push ebx */ tick(s,UINT32_C(0x156d3),1); push(s,s->r[3],32); }
case UINT32_C(0x156d4): { /* call 0x167dc */ tick(s,UINT32_C(0x156d4),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x156d9),32);s->ip=target;return; }
case UINT32_C(0x156d9): { /* add esp, 4 */ tick(s,UINT32_C(0x156d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x156dc): { /* mov word ptr [esi + 8], ax */ tick(s,UINT32_C(0x156dc),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x156e0): { /* pop esi */ tick(s,UINT32_C(0x156e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x156e1): { /* pop ebx */ tick(s,UINT32_C(0x156e1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x156e2): { /* ret  */ tick(s,UINT32_C(0x156e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x156e4): { /* push ebx */ tick(s,UINT32_C(0x156e4),1); push(s,s->r[3],32); }
case UINT32_C(0x156e5): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x156e5),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x156e9): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x156e9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x156ec): { /* call 0x1558c */ tick(s,UINT32_C(0x156ec),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x156f1),32);s->ip=target;return; }
case UINT32_C(0x156f1): { /* add esp, 4 */ tick(s,UINT32_C(0x156f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x156f4): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x156f4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x156f7): { /* call 0x167dc */ tick(s,UINT32_C(0x156f7),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x156fc),32);s->ip=target;return; }
case UINT32_C(0x156fc): { /* add esp, 4 */ tick(s,UINT32_C(0x156fc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x156ff): { /* mov word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x156ff),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15703): { /* pop ebx */ tick(s,UINT32_C(0x15703),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15704): { /* ret  */ tick(s,UINT32_C(0x15704),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15708): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x15708),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1570c): { /* push 0x6055c */ tick(s,UINT32_C(0x1570c),5); push(s,UINT32_C(0x6055c),32); }
case UINT32_C(0x15711): { /* call 0x141e0 */ tick(s,UINT32_C(0x15711),5); uint32_t target=UINT32_C(0x141e0);push(s,UINT32_C(0x15716),32);s->ip=target;return; }
case UINT32_C(0x15716): { /* add esp, 8 */ tick(s,UINT32_C(0x15716),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15719): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x15719),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1571d): { /* mov word ptr [edx + 8], ax */ tick(s,UINT32_C(0x1571d),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15721): { /* ret  */ tick(s,UINT32_C(0x15721),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15724): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x15724),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x15728): { /* push 0x6056c */ tick(s,UINT32_C(0x15728),5); push(s,UINT32_C(0x6056c),32); }
case UINT32_C(0x1572d): { /* call 0x14238 */ tick(s,UINT32_C(0x1572d),5); uint32_t target=UINT32_C(0x14238);push(s,UINT32_C(0x15732),32);s->ip=target;return; }
case UINT32_C(0x15732): { /* add esp, 8 */ tick(s,UINT32_C(0x15732),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15735): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x15735),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x15739): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x15739),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1573d): { /* ret  */ tick(s,UINT32_C(0x1573d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15740): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x15740),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x15744): { /* call 0x142b0 */ tick(s,UINT32_C(0x15744),5); uint32_t target=UINT32_C(0x142b0);push(s,UINT32_C(0x15749),32);s->ip=target;return; }
case UINT32_C(0x15749): { /* add esp, 4 */ tick(s,UINT32_C(0x15749),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1574c): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1574c),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x15750): { /* mov word ptr [edx + 4], ax */ tick(s,UINT32_C(0x15750),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15754): { /* ret  */ tick(s,UINT32_C(0x15754),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15758): { /* push ebx */ tick(s,UINT32_C(0x15758),1); push(s,s->r[3],32); }
case UINT32_C(0x15759): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15759),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1575d): { /* mov al, byte ptr [ebx + 6] */ tick(s,UINT32_C(0x1575d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15760): { /* cmp al, 5 */ tick(s,UINT32_C(0x15760),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x15762): { /* jb 0x1576c */ tick(s,UINT32_C(0x15762),2); if((s->flags&CF)){s->ip=UINT32_C(0x1576c);return;} }
case UINT32_C(0x15764): { /* jbe 0x15778 */ tick(s,UINT32_C(0x15764),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15778);return;} }
case UINT32_C(0x15766): { /* cmp al, 6 */ tick(s,UINT32_C(0x15766),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x15768): { /* je 0x15780 */ tick(s,UINT32_C(0x15768),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15780);return;} }
case UINT32_C(0x1576a): { /* pop ebx */ tick(s,UINT32_C(0x1576a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1576b): { /* ret  */ tick(s,UINT32_C(0x1576b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1576c): { /* cmp al, 4 */ tick(s,UINT32_C(0x1576c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1576e): { /* jne 0x15792 */ tick(s,UINT32_C(0x1576e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15792);return;} }
case UINT32_C(0x15770): { /* push ebx */ tick(s,UINT32_C(0x15770),1); push(s,s->r[3],32); }
case UINT32_C(0x15771): { /* push 0x60574 */ tick(s,UINT32_C(0x15771),5); push(s,UINT32_C(0x60574),32); }
case UINT32_C(0x15776): { /* jmp 0x15786 */ tick(s,UINT32_C(0x15776),2); s->ip=UINT32_C(0x15786);return; }
case UINT32_C(0x15778): { /* push ebx */ tick(s,UINT32_C(0x15778),1); push(s,s->r[3],32); }
case UINT32_C(0x15779): { /* push 0x6057c */ tick(s,UINT32_C(0x15779),5); push(s,UINT32_C(0x6057c),32); }
case UINT32_C(0x1577e): { /* jmp 0x15786 */ tick(s,UINT32_C(0x1577e),2); s->ip=UINT32_C(0x15786);return; }
case UINT32_C(0x15780): { /* push ebx */ tick(s,UINT32_C(0x15780),1); push(s,s->r[3],32); }
case UINT32_C(0x15781): { /* push 0x60584 */ tick(s,UINT32_C(0x15781),5); push(s,UINT32_C(0x60584),32); }
case UINT32_C(0x15786): { /* call 0x14310 */ tick(s,UINT32_C(0x15786),5); uint32_t target=UINT32_C(0x14310);push(s,UINT32_C(0x1578b),32);s->ip=target;return; }
case UINT32_C(0x1578b): { /* add esp, 8 */ tick(s,UINT32_C(0x1578b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1578e): { /* mov word ptr [ebx + 4], ax */ tick(s,UINT32_C(0x1578e),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15792): { /* pop ebx */ tick(s,UINT32_C(0x15792),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15793): { /* ret  */ tick(s,UINT32_C(0x15793),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15794): { /* push ebx */ tick(s,UINT32_C(0x15794),1); push(s,s->r[3],32); }
case UINT32_C(0x15795): { /* push esi */ tick(s,UINT32_C(0x15795),1); push(s,s->r[6],32); }
case UINT32_C(0x15796): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x15796),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1579a): { /* mov ebx, dword ptr [esi + 6] */ tick(s,UINT32_C(0x1579a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32)); }
case UINT32_C(0x1579d): { /* jmp 0x157ab */ tick(s,UINT32_C(0x1579d),2); s->ip=UINT32_C(0x157ab);return; }
case UINT32_C(0x1579f): { /* push ebx */ tick(s,UINT32_C(0x1579f),1); push(s,s->r[3],32); }
case UINT32_C(0x157a0): { /* call 0x1558c */ tick(s,UINT32_C(0x157a0),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x157a5),32);s->ip=target;return; }
case UINT32_C(0x157a5): { /* add esp, 4 */ tick(s,UINT32_C(0x157a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x157a8): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x157a8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x157ab): { /* test ebx, ebx */ tick(s,UINT32_C(0x157ab),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x157ad): { /* je 0x157b7 */ tick(s,UINT32_C(0x157ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x157b7);return;} }
case UINT32_C(0x157af): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x157af),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x157b5): { /* jne 0x1579f */ tick(s,UINT32_C(0x157b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1579f);return;} }
case UINT32_C(0x157b7): { /* push dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x157b7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),32); }
case UINT32_C(0x157ba): { /* call 0x1558c */ tick(s,UINT32_C(0x157ba),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x157bf),32);s->ip=target;return; }
case UINT32_C(0x157bf): { /* add esp, 4 */ tick(s,UINT32_C(0x157bf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x157c2): { /* push esi */ tick(s,UINT32_C(0x157c2),1); push(s,s->r[6],32); }
case UINT32_C(0x157c3): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x157c3),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x157c8): { /* push eax */ tick(s,UINT32_C(0x157c8),1); push(s,s->r[0],32); }
case UINT32_C(0x157c9): { /* call 0x14508 */ tick(s,UINT32_C(0x157c9),5); uint32_t target=UINT32_C(0x14508);push(s,UINT32_C(0x157ce),32);s->ip=target;return; }
case UINT32_C(0x157ce): { /* add esp, 8 */ tick(s,UINT32_C(0x157ce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x157d1): { /* mov word ptr [esi + 4], ax */ tick(s,UINT32_C(0x157d1),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x157d5): { /* pop esi */ tick(s,UINT32_C(0x157d5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x157d6): { /* pop ebx */ tick(s,UINT32_C(0x157d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x157d7): { /* ret  */ tick(s,UINT32_C(0x157d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x157d8): { /* push ebx */ tick(s,UINT32_C(0x157d8),1); push(s,s->r[3],32); }
case UINT32_C(0x157d9): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x157d9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x157dd): { /* mov eax, dword ptr [0x66b10] */ tick(s,UINT32_C(0x157dd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x157e2): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x157e2),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x157e5): { /* mov dword ptr [0x66b10], edx */ tick(s,UINT32_C(0x157e5),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[2],32); }
case UINT32_C(0x157eb): { /* mov word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x157eb),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x157ef): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x157ef),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x157f2): { /* call 0x1558c */ tick(s,UINT32_C(0x157f2),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x157f7),32);s->ip=target;return; }
case UINT32_C(0x157f7): { /* add esp, 4 */ tick(s,UINT32_C(0x157f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x157fa): { /* push ebx */ tick(s,UINT32_C(0x157fa),1); push(s,s->r[3],32); }
case UINT32_C(0x157fb): { /* call 0x14464 */ tick(s,UINT32_C(0x157fb),5); uint32_t target=UINT32_C(0x14464);push(s,UINT32_C(0x15800),32);s->ip=target;return; }
case UINT32_C(0x15800): { /* add esp, 4 */ tick(s,UINT32_C(0x15800),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15803): { /* pop ebx */ tick(s,UINT32_C(0x15803),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15804): { /* ret  */ tick(s,UINT32_C(0x15804),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15808): { /* push ebx */ tick(s,UINT32_C(0x15808),1); push(s,s->r[3],32); }
case UINT32_C(0x15809): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15809),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1580d): { /* cmp word ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x1580d),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x15812): { /* jne 0x15826 */ tick(s,UINT32_C(0x15812),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15826);return;} }
case UINT32_C(0x15814): { /* mov eax, dword ptr [0x66b10] */ tick(s,UINT32_C(0x15814),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x15819): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x15819),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1581c): { /* mov dword ptr [0x66b10], edx */ tick(s,UINT32_C(0x1581c),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[2],32); }
case UINT32_C(0x15822): { /* mov word ptr [ebx + 4], ax */ tick(s,UINT32_C(0x15822),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15826): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x15826),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x15829): { /* call 0x1558c */ tick(s,UINT32_C(0x15829),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x1582e),32);s->ip=target;return; }
case UINT32_C(0x1582e): { /* add esp, 4 */ tick(s,UINT32_C(0x1582e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15831): { /* cmp dword ptr [ebx + 6], 0 */ tick(s,UINT32_C(0x15831),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15835): { /* je 0x15842 */ tick(s,UINT32_C(0x15835),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15842);return;} }
case UINT32_C(0x15837): { /* push ebx */ tick(s,UINT32_C(0x15837),1); push(s,s->r[3],32); }
case UINT32_C(0x15838): { /* call 0x143e0 */ tick(s,UINT32_C(0x15838),5); uint32_t target=UINT32_C(0x143e0);push(s,UINT32_C(0x1583d),32);s->ip=target;return; }
case UINT32_C(0x1583d): { /* add esp, 4 */ tick(s,UINT32_C(0x1583d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15840): { /* pop ebx */ tick(s,UINT32_C(0x15840),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15841): { /* ret  */ tick(s,UINT32_C(0x15841),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15842): { /* push ebx */ tick(s,UINT32_C(0x15842),1); push(s,s->r[3],32); }
case UINT32_C(0x15843): { /* push 0 */ tick(s,UINT32_C(0x15843),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x15845): { /* call 0x1519c */ tick(s,UINT32_C(0x15845),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x1584a),32);s->ip=target;return; }
case UINT32_C(0x1584a): { /* add esp, 8 */ tick(s,UINT32_C(0x1584a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1584d): { /* pop ebx */ tick(s,UINT32_C(0x1584d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1584e): { /* ret  */ tick(s,UINT32_C(0x1584e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15850): { /* push ebx */ tick(s,UINT32_C(0x15850),1); push(s,s->r[3],32); }
case UINT32_C(0x15851): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15851),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15855): { /* cmp word ptr [eax + 8], 0 */ tick(s,UINT32_C(0x15855),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1585a): { /* jne 0x1586f */ tick(s,UINT32_C(0x1585a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1586f);return;} }
case UINT32_C(0x1585c): { /* mov edx, dword ptr [0x66b10] */ tick(s,UINT32_C(0x1585c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x15862): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x15862),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x15865): { /* mov dword ptr [0x66b10], ebx */ tick(s,UINT32_C(0x15865),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[3],32); }
case UINT32_C(0x1586b): { /* mov word ptr [eax + 8], dx */ tick(s,UINT32_C(0x1586b),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1586f): { /* cmp dword ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x1586f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15873): { /* je 0x15880 */ tick(s,UINT32_C(0x15873),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15880);return;} }
case UINT32_C(0x15875): { /* push eax */ tick(s,UINT32_C(0x15875),1); push(s,s->r[0],32); }
case UINT32_C(0x15876): { /* call 0x14690 */ tick(s,UINT32_C(0x15876),5); uint32_t target=UINT32_C(0x14690);push(s,UINT32_C(0x1587b),32);s->ip=target;return; }
case UINT32_C(0x1587b): { /* add esp, 4 */ tick(s,UINT32_C(0x1587b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1587e): { /* pop ebx */ tick(s,UINT32_C(0x1587e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1587f): { /* ret  */ tick(s,UINT32_C(0x1587f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15880): { /* push eax */ tick(s,UINT32_C(0x15880),1); push(s,s->r[0],32); }
case UINT32_C(0x15881): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x15881),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x15885): { /* push eax */ tick(s,UINT32_C(0x15885),1); push(s,s->r[0],32); }
case UINT32_C(0x15886): { /* call 0x1519c */ tick(s,UINT32_C(0x15886),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x1588b),32);s->ip=target;return; }
case UINT32_C(0x1588b): { /* add esp, 8 */ tick(s,UINT32_C(0x1588b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1588e): { /* pop ebx */ tick(s,UINT32_C(0x1588e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1588f): { /* ret  */ tick(s,UINT32_C(0x1588f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15890): { /* push ebx */ tick(s,UINT32_C(0x15890),1); push(s,s->r[3],32); }
case UINT32_C(0x15891): { /* push esi */ tick(s,UINT32_C(0x15891),1); push(s,s->r[6],32); }
case UINT32_C(0x15892): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x15892),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x15896): { /* cmp word ptr [esi + 8], 0 */ tick(s,UINT32_C(0x15896),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1589b): { /* jne 0x158af */ tick(s,UINT32_C(0x1589b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x158af);return;} }
case UINT32_C(0x1589d): { /* mov ebx, dword ptr [0x66b10] */ tick(s,UINT32_C(0x1589d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x158a3): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x158a3),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x158a6): { /* mov dword ptr [0x66b10], eax */ tick(s,UINT32_C(0x158a6),5); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[0],32); }
case UINT32_C(0x158ab): { /* mov word ptr [esi + 8], bx */ tick(s,UINT32_C(0x158ab),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x158af): { /* cmp dword ptr [esi + 0xc], 0 */ tick(s,UINT32_C(0x158af),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x158b3): { /* je 0x158d6 */ tick(s,UINT32_C(0x158b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x158d6);return;} }
case UINT32_C(0x158b5): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x158b5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x158b8): { /* jmp 0x158c6 */ tick(s,UINT32_C(0x158b8),2); s->ip=UINT32_C(0x158c6);return; }
case UINT32_C(0x158ba): { /* push ebx */ tick(s,UINT32_C(0x158ba),1); push(s,s->r[3],32); }
case UINT32_C(0x158bb): { /* call 0x1558c */ tick(s,UINT32_C(0x158bb),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x158c0),32);s->ip=target;return; }
case UINT32_C(0x158c0): { /* add esp, 4 */ tick(s,UINT32_C(0x158c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x158c3): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x158c3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x158c6): { /* test ebx, ebx */ tick(s,UINT32_C(0x158c6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x158c8): { /* jne 0x158ba */ tick(s,UINT32_C(0x158c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x158ba);return;} }
case UINT32_C(0x158ca): { /* push esi */ tick(s,UINT32_C(0x158ca),1); push(s,s->r[6],32); }
case UINT32_C(0x158cb): { /* call 0x147e8 */ tick(s,UINT32_C(0x158cb),5); uint32_t target=UINT32_C(0x147e8);push(s,UINT32_C(0x158d0),32);s->ip=target;return; }
case UINT32_C(0x158d0): { /* add esp, 4 */ tick(s,UINT32_C(0x158d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x158d3): { /* pop esi */ tick(s,UINT32_C(0x158d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x158d4): { /* pop ebx */ tick(s,UINT32_C(0x158d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x158d5): { /* ret  */ tick(s,UINT32_C(0x158d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x158d6): { /* push esi */ tick(s,UINT32_C(0x158d6),1); push(s,s->r[6],32); }
case UINT32_C(0x158d7): { /* movzx ebx, word ptr [esi + 0xa] */ tick(s,UINT32_C(0x158d7),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16)); }
case UINT32_C(0x158db): { /* push ebx */ tick(s,UINT32_C(0x158db),1); push(s,s->r[3],32); }
case UINT32_C(0x158dc): { /* call 0x1519c */ tick(s,UINT32_C(0x158dc),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x158e1),32);s->ip=target;return; }
case UINT32_C(0x158e1): { /* add esp, 8 */ tick(s,UINT32_C(0x158e1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x158e4): { /* pop esi */ tick(s,UINT32_C(0x158e4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x158e5): { /* pop ebx */ tick(s,UINT32_C(0x158e5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x158e6): { /* ret  */ tick(s,UINT32_C(0x158e6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x158e8): { /* push ebx */ tick(s,UINT32_C(0x158e8),1); push(s,s->r[3],32); }
case UINT32_C(0x158e9): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x158e9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x158ed): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x158ed),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x158f0): { /* call 0x1558c */ tick(s,UINT32_C(0x158f0),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x158f5),32);s->ip=target;return; }
case UINT32_C(0x158f5): { /* add esp, 4 */ tick(s,UINT32_C(0x158f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x158f8): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x158f8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x158fb): { /* call 0x167dc */ tick(s,UINT32_C(0x158fb),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x15900),32);s->ip=target;return; }
case UINT32_C(0x15900): { /* add esp, 4 */ tick(s,UINT32_C(0x15900),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15903): { /* mov word ptr [ebx + 0xc], ax */ tick(s,UINT32_C(0x15903),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15907): { /* pop ebx */ tick(s,UINT32_C(0x15907),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15908): { /* ret  */ tick(s,UINT32_C(0x15908),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1590c): { /* push ebx */ tick(s,UINT32_C(0x1590c),1); push(s,s->r[3],32); }
case UINT32_C(0x1590d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1590d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15911): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x15911),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x15914): { /* call 0x1558c */ tick(s,UINT32_C(0x15914),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x15919),32);s->ip=target;return; }
case UINT32_C(0x15919): { /* add esp, 4 */ tick(s,UINT32_C(0x15919),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1591c): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x1591c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x1591f): { /* call 0x167dc */ tick(s,UINT32_C(0x1591f),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x15924),32);s->ip=target;return; }
case UINT32_C(0x15924): { /* add esp, 4 */ tick(s,UINT32_C(0x15924),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15927): { /* mov word ptr [ebx + 0xa], ax */ tick(s,UINT32_C(0x15927),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1592b): { /* pop ebx */ tick(s,UINT32_C(0x1592b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1592c): { /* ret  */ tick(s,UINT32_C(0x1592c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15930): { /* push ebx */ tick(s,UINT32_C(0x15930),1); push(s,s->r[3],32); }
case UINT32_C(0x15931): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15931),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15935): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15935),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1593c): { /* jne 0x15942 */ tick(s,UINT32_C(0x1593c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15942);return;} }
case UINT32_C(0x1593e): { /* xor eax, eax */ tick(s,UINT32_C(0x1593e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15940): { /* pop ebx */ tick(s,UINT32_C(0x15940),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15941): { /* ret  */ tick(s,UINT32_C(0x15941),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15942): { /* xor edx, edx */ tick(s,UINT32_C(0x15942),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15944): { /* mov eax, dword ptr [0x6cdb8] */ tick(s,UINT32_C(0x15944),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32)); }
case UINT32_C(0x15949): { /* jmp 0x1594f */ tick(s,UINT32_C(0x15949),2); s->ip=UINT32_C(0x1594f);return; }
case UINT32_C(0x1594b): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x1594b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x1594e): { /* inc edx */ tick(s,UINT32_C(0x1594e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1594f): { /* test eax, eax */ tick(s,UINT32_C(0x1594f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15951): { /* je 0x15959 */ tick(s,UINT32_C(0x15951),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15959);return;} }
case UINT32_C(0x15953): { /* cmp bx, word ptr [eax + 4] */ tick(s,UINT32_C(0x15953),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x15957): { /* ja 0x1594b */ tick(s,UINT32_C(0x15957),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1594b);return;} }
case UINT32_C(0x15959): { /* mov eax, edx */ tick(s,UINT32_C(0x15959),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1595b): { /* pop ebx */ tick(s,UINT32_C(0x1595b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1595c): { /* ret  */ tick(s,UINT32_C(0x1595c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15960): { /* push ebx */ tick(s,UINT32_C(0x15960),1); push(s,s->r[3],32); }
case UINT32_C(0x15961): { /* push esi */ tick(s,UINT32_C(0x15961),1); push(s,s->r[6],32); }
case UINT32_C(0x15962): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x15962),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15965): { /* push 0xa */ tick(s,UINT32_C(0x15965),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x15967): { /* call 0x20050 */ tick(s,UINT32_C(0x15967),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1596c),32);s->ip=target;return; }
case UINT32_C(0x1596c): { /* add esp, 4 */ tick(s,UINT32_C(0x1596c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1596f): { /* mov ecx, eax */ tick(s,UINT32_C(0x1596f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x15971): { /* xor ebx, ebx */ tick(s,UINT32_C(0x15971),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x15973): { /* movzx edx, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15973),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)); }
case UINT32_C(0x1597a): { /* lea edx, [edx*4] */ tick(s,UINT32_C(0x1597a),7); s->r[2]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x15981): { /* mov esi, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15981),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x15987): { /* add edx, esi */ tick(s,UINT32_C(0x15987),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15989): { /* mov edx, dword ptr [edx - 4] */ tick(s,UINT32_C(0x15989),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2])),32)); }
case UINT32_C(0x1598c): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x1598c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1598e): { /* mov dx, word ptr [0x66bd4] */ tick(s,UINT32_C(0x1598e),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15995): { /* dec edx */ tick(s,UINT32_C(0x15995),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x15996): { /* mov word ptr [eax + 4], dx */ tick(s,UINT32_C(0x15996),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1599a): { /* mov dword ptr [eax + 6], ebx */ tick(s,UINT32_C(0x1599a),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[3],32); }
case UINT32_C(0x1599d): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x1599d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x159a4): { /* je 0x159c1 */ tick(s,UINT32_C(0x159a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x159c1);return;} }
case UINT32_C(0x159a6): { /* mov eax, dword ptr [0x6cdb8] */ tick(s,UINT32_C(0x159a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32)); }
case UINT32_C(0x159ab): { /* mov ebx, 1 */ tick(s,UINT32_C(0x159ab),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x159b0): { /* jmp 0x159b6 */ tick(s,UINT32_C(0x159b0),2); s->ip=UINT32_C(0x159b6);return; }
case UINT32_C(0x159b2): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x159b2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x159b5): { /* inc ebx */ tick(s,UINT32_C(0x159b5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x159b6): { /* cmp dword ptr [eax + 6], 0 */ tick(s,UINT32_C(0x159b6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x159ba): { /* jne 0x159b2 */ tick(s,UINT32_C(0x159ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x159b2);return;} }
case UINT32_C(0x159bc): { /* mov dword ptr [eax + 6], ecx */ tick(s,UINT32_C(0x159bc),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[1],32); }
case UINT32_C(0x159bf): { /* jmp 0x159c6 */ tick(s,UINT32_C(0x159bf),2); s->ip=UINT32_C(0x159c6);return; }
case UINT32_C(0x159c1): { /* mov dword ptr [0x6cdb8], eax */ tick(s,UINT32_C(0x159c1),5); wr(s,(sb(s,3)+(UINT32_C(0x6cdb8))),s->r[0],32); }
case UINT32_C(0x159c6): { /* cmp ebx, 0xfe */ tick(s,UINT32_C(0x159c6),6); uint32_t a=s->r[3],b=UINT32_C(0xfe),v=alu(s,2,a,b,32); }
case UINT32_C(0x159cc): { /* jle 0x159e2 */ tick(s,UINT32_C(0x159cc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x159e2);return;} }
case UINT32_C(0x159ce): { /* push 0 */ tick(s,UINT32_C(0x159ce),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x159d0): { /* push 0x60590 */ tick(s,UINT32_C(0x159d0),5); push(s,UINT32_C(0x60590),32); }
case UINT32_C(0x159d5): { /* push 0x605c0 */ tick(s,UINT32_C(0x159d5),5); push(s,UINT32_C(0x605c0),32); }
case UINT32_C(0x159da): { /* call 0x31780 */ tick(s,UINT32_C(0x159da),5); uint32_t target=UINT32_C(0x31780);push(s,UINT32_C(0x159df),32);s->ip=target;return; }
case UINT32_C(0x159df): { /* add esp, 0xc */ tick(s,UINT32_C(0x159df),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x159e2): { /* lea eax, [ebx + 1] */ tick(s,UINT32_C(0x159e2),3); s->r[0]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x159e5): { /* push eax */ tick(s,UINT32_C(0x159e5),1); push(s,s->r[0],32); }
case UINT32_C(0x159e6): { /* push 0x605c8 */ tick(s,UINT32_C(0x159e6),5); push(s,UINT32_C(0x605c8),32); }
case UINT32_C(0x159eb): { /* push 0x605d4 */ tick(s,UINT32_C(0x159eb),5); push(s,UINT32_C(0x605d4),32); }
case UINT32_C(0x159f0): { /* lea eax, [esp + 0xc] */ tick(s,UINT32_C(0x159f0),4); s->r[0]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x159f4): { /* push eax */ tick(s,UINT32_C(0x159f4),1); push(s,s->r[0],32); }
case UINT32_C(0x159f5): { /* call 0x4a279 */ tick(s,UINT32_C(0x159f5),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x159fa),32);s->ip=target;return; }
case UINT32_C(0x159fa): { /* add esp, 0x10 */ tick(s,UINT32_C(0x159fa),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x159fd): { /* mov eax, esp */ tick(s,UINT32_C(0x159fd),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x159ff): { /* push eax */ tick(s,UINT32_C(0x159ff),1); push(s,s->r[0],32); }
case UINT32_C(0x15a00): { /* push 1 */ tick(s,UINT32_C(0x15a00),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x15a02): { /* push 0x7d0 */ tick(s,UINT32_C(0x15a02),5); push(s,UINT32_C(0x7d0),32); }
case UINT32_C(0x15a07): { /* call 0x34870 */ tick(s,UINT32_C(0x15a07),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x15a0c),32);s->ip=target;return; }
case UINT32_C(0x15a0c): { /* add esp, 0xc */ tick(s,UINT32_C(0x15a0c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15a0f): { /* mov dword ptr [ebx*4 + 0x6cdc0], eax */ tick(s,UINT32_C(0x15a0f),7); wr(s,(sb(s,3)+(UINT32_C(0x6cdc0) + (s->r[3] * 4u))),s->r[0],32); }
case UINT32_C(0x15a16): { /* push eax */ tick(s,UINT32_C(0x15a16),1); push(s,s->r[0],32); }
case UINT32_C(0x15a17): { /* call 0x34a18 */ tick(s,UINT32_C(0x15a17),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x15a1c),32);s->ip=target;return; }
case UINT32_C(0x15a1c): { /* add esp, 4 */ tick(s,UINT32_C(0x15a1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15a1f): { /* mov dword ptr [0x66bdc], eax */ tick(s,UINT32_C(0x15a1f),5); wr(s,(sb(s,3)+(UINT32_C(0x66bdc))),s->r[0],32); }
case UINT32_C(0x15a24): { /* add esp, 0x14 */ tick(s,UINT32_C(0x15a24),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15a27): { /* pop esi */ tick(s,UINT32_C(0x15a27),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15a28): { /* pop ebx */ tick(s,UINT32_C(0x15a28),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15a29): { /* ret  */ tick(s,UINT32_C(0x15a29),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15a2c): { /* push ebx */ tick(s,UINT32_C(0x15a2c),1); push(s,s->r[3],32); }
case UINT32_C(0x15a2d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15a2d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15a31): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15a31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15a38): { /* jne 0x15a3e */ tick(s,UINT32_C(0x15a38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15a3e);return;} }
case UINT32_C(0x15a3a): { /* mov eax, ebx */ tick(s,UINT32_C(0x15a3a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15a3c): { /* pop ebx */ tick(s,UINT32_C(0x15a3c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15a3d): { /* ret  */ tick(s,UINT32_C(0x15a3d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15a3e): { /* xor edx, edx */ tick(s,UINT32_C(0x15a3e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15a40): { /* mov eax, dword ptr [0x6cdb8] */ tick(s,UINT32_C(0x15a40),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32)); }
case UINT32_C(0x15a45): { /* test eax, eax */ tick(s,UINT32_C(0x15a45),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15a47): { /* je 0x15a54 */ tick(s,UINT32_C(0x15a47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15a54);return;} }
case UINT32_C(0x15a49): { /* cmp ebx, dword ptr [eax] */ tick(s,UINT32_C(0x15a49),2); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15a4b): { /* jbe 0x15a54 */ tick(s,UINT32_C(0x15a4b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15a54);return;} }
case UINT32_C(0x15a4d): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x15a4d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x15a4f): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x15a4f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x15a52): { /* jmp 0x15a45 */ tick(s,UINT32_C(0x15a52),2); s->ip=UINT32_C(0x15a45);return; }
case UINT32_C(0x15a54): { /* mov eax, ebx */ tick(s,UINT32_C(0x15a54),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15a56): { /* sub eax, edx */ tick(s,UINT32_C(0x15a56),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15a58): { /* pop ebx */ tick(s,UINT32_C(0x15a58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15a59): { /* ret  */ tick(s,UINT32_C(0x15a59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15a5c): { /* push ebx */ tick(s,UINT32_C(0x15a5c),1); push(s,s->r[3],32); }
case UINT32_C(0x15a5d): { /* push esi */ tick(s,UINT32_C(0x15a5d),1); push(s,s->r[6],32); }
case UINT32_C(0x15a5e): { /* push edi */ tick(s,UINT32_C(0x15a5e),1); push(s,s->r[7],32); }
case UINT32_C(0x15a5f): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x15a5f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x15a63): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15a63),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15a6a): { /* je 0x15ad3 */ tick(s,UINT32_C(0x15a6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15ad3);return;} }
case UINT32_C(0x15a6c): { /* mov edi, dword ptr [0x6cdb8] */ tick(s,UINT32_C(0x15a6c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32)); }
case UINT32_C(0x15a72): { /* mov ebx, 1 */ tick(s,UINT32_C(0x15a72),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x15a77): { /* jmp 0x15a7d */ tick(s,UINT32_C(0x15a77),2); s->ip=UINT32_C(0x15a7d);return; }
case UINT32_C(0x15a79): { /* mov edi, dword ptr [edi + 6] */ tick(s,UINT32_C(0x15a79),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x15a7c): { /* inc ebx */ tick(s,UINT32_C(0x15a7c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x15a7d): { /* test edi, edi */ tick(s,UINT32_C(0x15a7d),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x15a7f): { /* je 0x15a85 */ tick(s,UINT32_C(0x15a7f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15a85);return;} }
case UINT32_C(0x15a81): { /* cmp ebx, eax */ tick(s,UINT32_C(0x15a81),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x15a83): { /* jbe 0x15a79 */ tick(s,UINT32_C(0x15a83),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15a79);return;} }
case UINT32_C(0x15a85): { /* test edi, edi */ tick(s,UINT32_C(0x15a85),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x15a87): { /* je 0x15ad3 */ tick(s,UINT32_C(0x15a87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15ad3);return;} }
case UINT32_C(0x15a89): { /* mov esi, dword ptr [edi + 6] */ tick(s,UINT32_C(0x15a89),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x15a8c): { /* push dword ptr [eax*4 + 0x6cdbc] */ tick(s,UINT32_C(0x15a8c),7); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[0] * 4u))),32),32); }
case UINT32_C(0x15a93): { /* inc ebx */ tick(s,UINT32_C(0x15a93),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x15a94): { /* call 0x34a18 */ tick(s,UINT32_C(0x15a94),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x15a99),32);s->ip=target;return; }
case UINT32_C(0x15a99): { /* add esp, 4 */ tick(s,UINT32_C(0x15a99),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15a9c): { /* mov dword ptr [0x66bdc], eax */ tick(s,UINT32_C(0x15a9c),5); wr(s,(sb(s,3)+(UINT32_C(0x66bdc))),s->r[0],32); }
case UINT32_C(0x15aa1): { /* mov dword ptr [edi + 6], 0 */ tick(s,UINT32_C(0x15aa1),7); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x15aa8): { /* test esi, esi */ tick(s,UINT32_C(0x15aa8),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x15aaa): { /* je 0x15ad3 */ tick(s,UINT32_C(0x15aaa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15ad3);return;} }
case UINT32_C(0x15aac): { /* mov eax, esi */ tick(s,UINT32_C(0x15aac),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x15aae): { /* mov esi, dword ptr [esi + 6] */ tick(s,UINT32_C(0x15aae),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32)); }
case UINT32_C(0x15ab1): { /* push eax */ tick(s,UINT32_C(0x15ab1),1); push(s,s->r[0],32); }
case UINT32_C(0x15ab2): { /* call 0x4a2a5 */ tick(s,UINT32_C(0x15ab2),5); uint32_t target=UINT32_C(0x4a2a5);push(s,UINT32_C(0x15ab7),32);s->ip=target;return; }
case UINT32_C(0x15ab7): { /* add esp, 4 */ tick(s,UINT32_C(0x15ab7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15aba): { /* push dword ptr [ebx*4 + 0x6cdbc] */ tick(s,UINT32_C(0x15aba),7); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[3] * 4u))),32),32); }
case UINT32_C(0x15ac1): { /* call 0x34a24 */ tick(s,UINT32_C(0x15ac1),5); uint32_t target=UINT32_C(0x34a24);push(s,UINT32_C(0x15ac6),32);s->ip=target;return; }
case UINT32_C(0x15ac6): { /* add esp, 4 */ tick(s,UINT32_C(0x15ac6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15ac9): { /* mov dword ptr [ebx*4 + 0x6cdbc], eax */ tick(s,UINT32_C(0x15ac9),7); wr(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[3] * 4u))),s->r[0],32); }
case UINT32_C(0x15ad0): { /* inc ebx */ tick(s,UINT32_C(0x15ad0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x15ad1): { /* jmp 0x15aa8 */ tick(s,UINT32_C(0x15ad1),2); s->ip=UINT32_C(0x15aa8);return; }
case UINT32_C(0x15ad3): { /* pop edi */ tick(s,UINT32_C(0x15ad3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15ad4): { /* pop esi */ tick(s,UINT32_C(0x15ad4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15ad5): { /* pop ebx */ tick(s,UINT32_C(0x15ad5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15ad6): { /* ret  */ tick(s,UINT32_C(0x15ad6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15ad8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x15ad8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x15adc): { /* call 0x49de3 */ tick(s,UINT32_C(0x15adc),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x15ae1),32);s->ip=target;return; }
case UINT32_C(0x15ae1): { /* add esp, 4 */ tick(s,UINT32_C(0x15ae1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15ae4): { /* push eax */ tick(s,UINT32_C(0x15ae4),1); push(s,s->r[0],32); }
case UINT32_C(0x15ae5): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x15ae5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x15ae9): { /* call 0x15c74 */ tick(s,UINT32_C(0x15ae9),5); uint32_t target=UINT32_C(0x15c74);push(s,UINT32_C(0x15aee),32);s->ip=target;return; }
case UINT32_C(0x15aee): { /* add esp, 8 */ tick(s,UINT32_C(0x15aee),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15af1): { /* ret  */ tick(s,UINT32_C(0x15af1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15af4): { /* push ebx */ tick(s,UINT32_C(0x15af4),1); push(s,s->r[3],32); }
case UINT32_C(0x15af5): { /* cmp dword ptr [0x66bd8], 0 */ tick(s,UINT32_C(0x15af5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66bd8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15afc): { /* jne 0x15bb7 */ tick(s,UINT32_C(0x15afc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15bb7);return;} }
case UINT32_C(0x15b02): { /* push 0x605dc */ tick(s,UINT32_C(0x15b02),5); push(s,UINT32_C(0x605dc),32); }
case UINT32_C(0x15b07): { /* push 4 */ tick(s,UINT32_C(0x15b07),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x15b09): { /* mov eax, 0x3e8 */ tick(s,UINT32_C(0x15b09),5); s->r[0]=(UINT32_C(0x3e8)); }
case UINT32_C(0x15b0e): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x15b0e),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x15b12): { /* sub eax, edx */ tick(s,UINT32_C(0x15b12),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15b14): { /* cmc  */ tick(s,UINT32_C(0x15b14),1); s->flags^=CF; }
case UINT32_C(0x15b15): { /* sbb ecx, ecx */ tick(s,UINT32_C(0x15b15),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15b17): { /* and eax, ecx */ tick(s,UINT32_C(0x15b17),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15b19): { /* add eax, edx */ tick(s,UINT32_C(0x15b19),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15b1b): { /* push eax */ tick(s,UINT32_C(0x15b1b),1); push(s,s->r[0],32); }
case UINT32_C(0x15b1c): { /* call 0x34870 */ tick(s,UINT32_C(0x15b1c),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x15b21),32);s->ip=target;return; }
case UINT32_C(0x15b21): { /* add esp, 0xc */ tick(s,UINT32_C(0x15b21),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15b24): { /* mov dword ptr [0x66bcc], eax */ tick(s,UINT32_C(0x15b24),5); wr(s,(sb(s,3)+(UINT32_C(0x66bcc))),s->r[0],32); }
case UINT32_C(0x15b29): { /* push eax */ tick(s,UINT32_C(0x15b29),1); push(s,s->r[0],32); }
case UINT32_C(0x15b2a): { /* call 0x34a18 */ tick(s,UINT32_C(0x15b2a),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x15b2f),32);s->ip=target;return; }
case UINT32_C(0x15b2f): { /* add esp, 4 */ tick(s,UINT32_C(0x15b2f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15b32): { /* dec eax */ tick(s,UINT32_C(0x15b32),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15b33): { /* mov dword ptr [0x66bd8], eax */ tick(s,UINT32_C(0x15b33),5); wr(s,(sb(s,3)+(UINT32_C(0x66bd8))),s->r[0],32); }
case UINT32_C(0x15b38): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15b38),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15b3f): { /* je 0x15b58 */ tick(s,UINT32_C(0x15b3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15b58);return;} }
case UINT32_C(0x15b41): { /* mov ax, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x15b41),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15b47): { /* dec eax */ tick(s,UINT32_C(0x15b47),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15b48): { /* movzx eax, ax */ tick(s,UINT32_C(0x15b48),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15b4b): { /* push eax */ tick(s,UINT32_C(0x15b4b),1); push(s,s->r[0],32); }
case UINT32_C(0x15b4c): { /* call 0x15930 */ tick(s,UINT32_C(0x15b4c),5); uint32_t target=UINT32_C(0x15930);push(s,UINT32_C(0x15b51),32);s->ip=target;return; }
case UINT32_C(0x15b51): { /* add esp, 4 */ tick(s,UINT32_C(0x15b51),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15b54): { /* mov ebx, eax */ tick(s,UINT32_C(0x15b54),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15b56): { /* jmp 0x15b5a */ tick(s,UINT32_C(0x15b56),2); s->ip=UINT32_C(0x15b5a);return; }
case UINT32_C(0x15b58): { /* xor ebx, ebx */ tick(s,UINT32_C(0x15b58),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x15b5a): { /* push 0x605ec */ tick(s,UINT32_C(0x15b5a),5); push(s,UINT32_C(0x605ec),32); }
case UINT32_C(0x15b5f): { /* push 1 */ tick(s,UINT32_C(0x15b5f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x15b61): { /* push 0x7d0 */ tick(s,UINT32_C(0x15b61),5); push(s,UINT32_C(0x7d0),32); }
case UINT32_C(0x15b66): { /* call 0x34870 */ tick(s,UINT32_C(0x15b66),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x15b6b),32);s->ip=target;return; }
case UINT32_C(0x15b6b): { /* add esp, 0xc */ tick(s,UINT32_C(0x15b6b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15b6e): { /* mov dword ptr [ebx*4 + 0x6cdbc], eax */ tick(s,UINT32_C(0x15b6e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[3] * 4u))),s->r[0],32); }
case UINT32_C(0x15b75): { /* push eax */ tick(s,UINT32_C(0x15b75),1); push(s,s->r[0],32); }
case UINT32_C(0x15b76): { /* call 0x34a18 */ tick(s,UINT32_C(0x15b76),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x15b7b),32);s->ip=target;return; }
case UINT32_C(0x15b7b): { /* add esp, 4 */ tick(s,UINT32_C(0x15b7b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15b7e): { /* mov dword ptr [0x66bdc], eax */ tick(s,UINT32_C(0x15b7e),5); wr(s,(sb(s,3)+(UINT32_C(0x66bdc))),s->r[0],32); }
case UINT32_C(0x15b83): { /* push 0x605f4 */ tick(s,UINT32_C(0x15b83),5); push(s,UINT32_C(0x605f4),32); }
case UINT32_C(0x15b88): { /* push 2 */ tick(s,UINT32_C(0x15b88),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x15b8a): { /* mov eax, dword ptr [0x66bd8] */ tick(s,UINT32_C(0x15b8a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd8))),32)); }
case UINT32_C(0x15b8f): { /* inc eax */ tick(s,UINT32_C(0x15b8f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15b90): { /* push eax */ tick(s,UINT32_C(0x15b90),1); push(s,s->r[0],32); }
case UINT32_C(0x15b91): { /* call 0x34870 */ tick(s,UINT32_C(0x15b91),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x15b96),32);s->ip=target;return; }
case UINT32_C(0x15b96): { /* add esp, 0xc */ tick(s,UINT32_C(0x15b96),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15b99): { /* mov dword ptr [0x66bd0], eax */ tick(s,UINT32_C(0x15b99),5); wr(s,(sb(s,3)+(UINT32_C(0x66bd0))),s->r[0],32); }
case UINT32_C(0x15b9e): { /* cmp word ptr [0x66bd4], 0 */ tick(s,UINT32_C(0x15b9e),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x15ba6): { /* jne 0x15bf2 */ tick(s,UINT32_C(0x15ba6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15bf2);return;} }
case UINT32_C(0x15ba8): { /* push 0x60600 */ tick(s,UINT32_C(0x15ba8),5); push(s,UINT32_C(0x60600),32); }
case UINT32_C(0x15bad): { /* call 0x15ad8 */ tick(s,UINT32_C(0x15bad),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x15bb2),32);s->ip=target;return; }
case UINT32_C(0x15bb2): { /* add esp, 4 */ tick(s,UINT32_C(0x15bb2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15bb5): { /* pop ebx */ tick(s,UINT32_C(0x15bb5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15bb6): { /* ret  */ tick(s,UINT32_C(0x15bb6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15bb7): { /* push 0x1f4 */ tick(s,UINT32_C(0x15bb7),5); push(s,UINT32_C(0x1f4),32); }
case UINT32_C(0x15bbc): { /* push dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15bbc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32),32); }
case UINT32_C(0x15bc2): { /* call 0x34904 */ tick(s,UINT32_C(0x15bc2),5); uint32_t target=UINT32_C(0x34904);push(s,UINT32_C(0x15bc7),32);s->ip=target;return; }
case UINT32_C(0x15bc7): { /* add esp, 8 */ tick(s,UINT32_C(0x15bc7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15bca): { /* mov dword ptr [0x66bcc], eax */ tick(s,UINT32_C(0x15bca),5); wr(s,(sb(s,3)+(UINT32_C(0x66bcc))),s->r[0],32); }
case UINT32_C(0x15bcf): { /* push eax */ tick(s,UINT32_C(0x15bcf),1); push(s,s->r[0],32); }
case UINT32_C(0x15bd0): { /* call 0x34a18 */ tick(s,UINT32_C(0x15bd0),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x15bd5),32);s->ip=target;return; }
case UINT32_C(0x15bd5): { /* add esp, 4 */ tick(s,UINT32_C(0x15bd5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15bd8): { /* dec eax */ tick(s,UINT32_C(0x15bd8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15bd9): { /* mov dword ptr [0x66bd8], eax */ tick(s,UINT32_C(0x15bd9),5); wr(s,(sb(s,3)+(UINT32_C(0x66bd8))),s->r[0],32); }
case UINT32_C(0x15bde): { /* push eax */ tick(s,UINT32_C(0x15bde),1); push(s,s->r[0],32); }
case UINT32_C(0x15bdf): { /* push dword ptr [0x66bd0] */ tick(s,UINT32_C(0x15bdf),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66bd0))),32),32); }
case UINT32_C(0x15be5): { /* call 0x349c4 */ tick(s,UINT32_C(0x15be5),5); uint32_t target=UINT32_C(0x349c4);push(s,UINT32_C(0x15bea),32);s->ip=target;return; }
case UINT32_C(0x15bea): { /* add esp, 8 */ tick(s,UINT32_C(0x15bea),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15bed): { /* mov dword ptr [0x66bd0], eax */ tick(s,UINT32_C(0x15bed),5); wr(s,(sb(s,3)+(UINT32_C(0x66bd0))),s->r[0],32); }
case UINT32_C(0x15bf2): { /* pop ebx */ tick(s,UINT32_C(0x15bf2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15bf3): { /* ret  */ tick(s,UINT32_C(0x15bf3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15bf4): { /* push ebx */ tick(s,UINT32_C(0x15bf4),1); push(s,s->r[3],32); }
case UINT32_C(0x15bf5): { /* push dword ptr [0x66be0] */ tick(s,UINT32_C(0x15bf5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66be0))),32),32); }
case UINT32_C(0x15bfb): { /* call 0x15a2c */ tick(s,UINT32_C(0x15bfb),5); uint32_t target=UINT32_C(0x15a2c);push(s,UINT32_C(0x15c00),32);s->ip=target;return; }
case UINT32_C(0x15c00): { /* add esp, 4 */ tick(s,UINT32_C(0x15c00),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15c03): { /* add eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15c03),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15c07): { /* cmp eax, 0xea60 */ tick(s,UINT32_C(0x15c07),5); uint32_t a=s->r[0],b=UINT32_C(0xea60),v=alu(s,2,a,b,32); }
case UINT32_C(0x15c0c): { /* jbe 0x15c15 */ tick(s,UINT32_C(0x15c0c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15c15);return;} }
case UINT32_C(0x15c0e): { /* call 0x15960 */ tick(s,UINT32_C(0x15c0e),5); uint32_t target=UINT32_C(0x15960);push(s,UINT32_C(0x15c13),32);s->ip=target;return; }
case UINT32_C(0x15c13): { /* pop ebx */ tick(s,UINT32_C(0x15c13),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15c14): { /* ret  */ tick(s,UINT32_C(0x15c14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15c15): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15c15),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15c1c): { /* je 0x15c33 */ tick(s,UINT32_C(0x15c1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15c33);return;} }
case UINT32_C(0x15c1e): { /* mov ax, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x15c1e),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15c24): { /* dec eax */ tick(s,UINT32_C(0x15c24),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15c25): { /* movzx eax, ax */ tick(s,UINT32_C(0x15c25),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15c28): { /* push eax */ tick(s,UINT32_C(0x15c28),1); push(s,s->r[0],32); }
case UINT32_C(0x15c29): { /* call 0x15930 */ tick(s,UINT32_C(0x15c29),5); uint32_t target=UINT32_C(0x15930);push(s,UINT32_C(0x15c2e),32);s->ip=target;return; }
case UINT32_C(0x15c2e): { /* add esp, 4 */ tick(s,UINT32_C(0x15c2e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15c31): { /* jmp 0x15c35 */ tick(s,UINT32_C(0x15c31),2); s->ip=UINT32_C(0x15c35);return; }
case UINT32_C(0x15c33): { /* xor eax, eax */ tick(s,UINT32_C(0x15c33),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15c35): { /* mov ebx, eax */ tick(s,UINT32_C(0x15c35),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15c37): { /* cmp dword ptr [esp + 8], 0x7d0 */ tick(s,UINT32_C(0x15c37),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x7d0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15c3f): { /* jle 0x15c47 */ tick(s,UINT32_C(0x15c3f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x15c47);return;} }
case UINT32_C(0x15c41): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15c41),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15c45): { /* jmp 0x15c4c */ tick(s,UINT32_C(0x15c45),2); s->ip=UINT32_C(0x15c4c);return; }
case UINT32_C(0x15c47): { /* mov eax, 0x7d0 */ tick(s,UINT32_C(0x15c47),5); s->r[0]=(UINT32_C(0x7d0)); }
case UINT32_C(0x15c4c): { /* push eax */ tick(s,UINT32_C(0x15c4c),1); push(s,s->r[0],32); }
case UINT32_C(0x15c4d): { /* push dword ptr [ebx*4 + 0x6cdbc] */ tick(s,UINT32_C(0x15c4d),7); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[3] * 4u))),32),32); }
case UINT32_C(0x15c54): { /* call 0x34904 */ tick(s,UINT32_C(0x15c54),5); uint32_t target=UINT32_C(0x34904);push(s,UINT32_C(0x15c59),32);s->ip=target;return; }
case UINT32_C(0x15c59): { /* add esp, 8 */ tick(s,UINT32_C(0x15c59),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15c5c): { /* mov dword ptr [ebx*4 + 0x6cdbc], eax */ tick(s,UINT32_C(0x15c5c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[3] * 4u))),s->r[0],32); }
case UINT32_C(0x15c63): { /* push eax */ tick(s,UINT32_C(0x15c63),1); push(s,s->r[0],32); }
case UINT32_C(0x15c64): { /* call 0x34a18 */ tick(s,UINT32_C(0x15c64),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x15c69),32);s->ip=target;return; }
case UINT32_C(0x15c69): { /* add esp, 4 */ tick(s,UINT32_C(0x15c69),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15c6c): { /* mov dword ptr [0x66bdc], eax */ tick(s,UINT32_C(0x15c6c),5); wr(s,(sb(s,3)+(UINT32_C(0x66bdc))),s->r[0],32); }
case UINT32_C(0x15c71): { /* pop ebx */ tick(s,UINT32_C(0x15c71),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15c72): { /* ret  */ tick(s,UINT32_C(0x15c72),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15c74): { /* push ebx */ tick(s,UINT32_C(0x15c74),1); push(s,s->r[3],32); }
case UINT32_C(0x15c75): { /* push esi */ tick(s,UINT32_C(0x15c75),1); push(s,s->r[6],32); }
case UINT32_C(0x15c76): { /* push ebp */ tick(s,UINT32_C(0x15c76),1); push(s,s->r[5],32); }
case UINT32_C(0x15c77): { /* sub esp, 0xc */ tick(s,UINT32_C(0x15c77),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15c7a): { /* xor ebp, ebp */ tick(s,UINT32_C(0x15c7a),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x15c7c): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x15c7c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x15c80): { /* mov edx, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15c80),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x15c84): { /* dec edx */ tick(s,UINT32_C(0x15c84),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x15c85): { /* test edx, edx */ tick(s,UINT32_C(0x15c85),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x15c87): { /* jl 0x15c93 */ tick(s,UINT32_C(0x15c87),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x15c93);return;} }
case UINT32_C(0x15c89): { /* movsx ebx, byte ptr [eax] */ tick(s,UINT32_C(0x15c89),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),8)); }
case UINT32_C(0x15c8c): { /* add ebp, ebp */ tick(s,UINT32_C(0x15c8c),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,0,a,b,32);s->r[5]=(v); }
case UINT32_C(0x15c8e): { /* xor ebp, ebx */ tick(s,UINT32_C(0x15c8e),2); uint32_t a=s->r[5],b=s->r[3],v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x15c90): { /* inc eax */ tick(s,UINT32_C(0x15c90),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15c91): { /* jmp 0x15c84 */ tick(s,UINT32_C(0x15c91),2); s->ip=UINT32_C(0x15c84);return; }
case UINT32_C(0x15c93): { /* mov ebx, 0x17f */ tick(s,UINT32_C(0x15c93),5); s->r[3]=(UINT32_C(0x17f)); }
case UINT32_C(0x15c98): { /* xor edx, edx */ tick(s,UINT32_C(0x15c98),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15c9a): { /* mov eax, ebp */ tick(s,UINT32_C(0x15c9a),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x15c9c): { /* div ebx */ tick(s,UINT32_C(0x15c9c),2); divide_guest(s,s->r[3],32,0); }
case UINT32_C(0x15c9e): { /* mov ebp, edx */ tick(s,UINT32_C(0x15c9e),2); s->r[5]=(s->r[2]); }
case UINT32_C(0x15ca0): { /* mov dword ptr [esp], edx */ tick(s,UINT32_C(0x15ca0),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[2],32); }
case UINT32_C(0x15ca3): { /* neg dword ptr [esp] */ tick(s,UINT32_C(0x15ca3),3); uint32_t v=alu(s,2,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x15ca6): { /* mov ax, word ptr [edx*2 + 0x6d1b8] */ tick(s,UINT32_C(0x15ca6),8); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6d1b8) + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15cae): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x15cae),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x15cb2): { /* cmp word ptr [esp + 8], 0 */ tick(s,UINT32_C(0x15cb2),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x15cb8): { /* je 0x15d48 */ tick(s,UINT32_C(0x15cb8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x15d48);return;} }
case UINT32_C(0x15cbe): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x15cbe),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x15cc3): { /* mov esi, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15cc3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x15cc9): { /* mov esi, dword ptr [esi + ebx*4] */ tick(s,UINT32_C(0x15cc9),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x15ccc): { /* push esi */ tick(s,UINT32_C(0x15ccc),1); push(s,s->r[6],32); }
case UINT32_C(0x15ccd): { /* call 0x15a2c */ tick(s,UINT32_C(0x15ccd),5); uint32_t target=UINT32_C(0x15a2c);push(s,UINT32_C(0x15cd2),32);s->ip=target;return; }
case UINT32_C(0x15cd2): { /* add esp, 4 */ tick(s,UINT32_C(0x15cd2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15cd5): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x15cd5),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x15cd9): { /* mov eax, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15cd9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x15cde): { /* mov eax, dword ptr [eax + ebx*4 + 4] */ tick(s,UINT32_C(0x15cde),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x15ce2): { /* sub eax, esi */ tick(s,UINT32_C(0x15ce2),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15ce4): { /* dec eax */ tick(s,UINT32_C(0x15ce4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15ce5): { /* cmp eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15ce5),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15ce9): { /* jne 0x15d2a */ tick(s,UINT32_C(0x15ce9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15d2a);return;} }
case UINT32_C(0x15ceb): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15ceb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15cf2): { /* je 0x15cff */ tick(s,UINT32_C(0x15cf2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15cff);return;} }
case UINT32_C(0x15cf4): { /* push ebx */ tick(s,UINT32_C(0x15cf4),1); push(s,s->r[3],32); }
case UINT32_C(0x15cf5): { /* call 0x15930 */ tick(s,UINT32_C(0x15cf5),5); uint32_t target=UINT32_C(0x15930);push(s,UINT32_C(0x15cfa),32);s->ip=target;return; }
case UINT32_C(0x15cfa): { /* add esp, 4 */ tick(s,UINT32_C(0x15cfa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15cfd): { /* jmp 0x15d01 */ tick(s,UINT32_C(0x15cfd),2); s->ip=UINT32_C(0x15d01);return; }
case UINT32_C(0x15cff): { /* xor eax, eax */ tick(s,UINT32_C(0x15cff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15d01): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15d01),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x15d05): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15d05),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x15d09): { /* mov eax, dword ptr [eax*4 + 0x6cdbc] */ tick(s,UINT32_C(0x15d09),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x15d10): { /* add eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x15d10),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15d14): { /* push eax */ tick(s,UINT32_C(0x15d14),1); push(s,s->r[0],32); }
case UINT32_C(0x15d15): { /* call 0x4a2da */ tick(s,UINT32_C(0x15d15),5); uint32_t target=UINT32_C(0x4a2da);push(s,UINT32_C(0x15d1a),32);s->ip=target;return; }
case UINT32_C(0x15d1a): { /* add esp, 0xc */ tick(s,UINT32_C(0x15d1a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15d1d): { /* test eax, eax */ tick(s,UINT32_C(0x15d1d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15d1f): { /* jne 0x15d2a */ tick(s,UINT32_C(0x15d1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15d2a);return;} }
case UINT32_C(0x15d21): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x15d21),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x15d25): { /* jmp 0x15ec7 */ tick(s,UINT32_C(0x15d25),5); s->ip=UINT32_C(0x15ec7);return; }
case UINT32_C(0x15d2a): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x15d2a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x15d2f): { /* mov edx, dword ptr [0x66bd0] */ tick(s,UINT32_C(0x15d2f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd0))),32)); }
case UINT32_C(0x15d35): { /* movsx edx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x15d35),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x15d39): { /* sub edx, dword ptr [esp] */ tick(s,UINT32_C(0x15d39),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15d3c): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x15d3c),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x15d3f): { /* mov dword ptr [esp + 8], edx */ tick(s,UINT32_C(0x15d3f),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[2],32); }
case UINT32_C(0x15d43): { /* jmp 0x15cb2 */ tick(s,UINT32_C(0x15d43),5); s->ip=UINT32_C(0x15cb2);return; }
case UINT32_C(0x15d48): { /* cmp word ptr [0x66bd4], 0x3f7a */ tick(s,UINT32_C(0x15d48),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16),b=UINT32_C(0x3f7a),v=alu(s,2,a,b,16); }
case UINT32_C(0x15d51): { /* jbe 0x15d62 */ tick(s,UINT32_C(0x15d51),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15d62);return;} }
case UINT32_C(0x15d53): { /* push -0x12 */ tick(s,UINT32_C(0x15d53),2); push(s,UINT32_C(0xffffffee),32); }
case UINT32_C(0x15d55): { /* push 0x60614 */ tick(s,UINT32_C(0x15d55),5); push(s,UINT32_C(0x60614),32); }
case UINT32_C(0x15d5a): { /* call 0x31798 */ tick(s,UINT32_C(0x15d5a),5); uint32_t target=UINT32_C(0x31798);push(s,UINT32_C(0x15d5f),32);s->ip=target;return; }
case UINT32_C(0x15d5f): { /* add esp, 8 */ tick(s,UINT32_C(0x15d5f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15d62): { /* movzx eax, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15d62),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)); }
case UINT32_C(0x15d69): { /* cmp eax, dword ptr [0x66bd8] */ tick(s,UINT32_C(0x15d69),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66bd8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15d6f): { /* jl 0x15d81 */ tick(s,UINT32_C(0x15d6f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x15d81);return;} }
case UINT32_C(0x15d71): { /* movzx eax, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15d71),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)); }
case UINT32_C(0x15d78): { /* push eax */ tick(s,UINT32_C(0x15d78),1); push(s,s->r[0],32); }
case UINT32_C(0x15d79): { /* call 0x15af4 */ tick(s,UINT32_C(0x15d79),5); uint32_t target=UINT32_C(0x15af4);push(s,UINT32_C(0x15d7e),32);s->ip=target;return; }
case UINT32_C(0x15d7e): { /* add esp, 4 */ tick(s,UINT32_C(0x15d7e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15d81): { /* push dword ptr [0x66be0] */ tick(s,UINT32_C(0x15d81),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66be0))),32),32); }
case UINT32_C(0x15d87): { /* call 0x15a2c */ tick(s,UINT32_C(0x15d87),5); uint32_t target=UINT32_C(0x15a2c);push(s,UINT32_C(0x15d8c),32);s->ip=target;return; }
case UINT32_C(0x15d8c): { /* add esp, 4 */ tick(s,UINT32_C(0x15d8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15d8f): { /* add eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15d8f),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15d93): { /* cmp eax, dword ptr [0x66bdc] */ tick(s,UINT32_C(0x15d93),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66bdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15d99): { /* jae 0x15da2 */ tick(s,UINT32_C(0x15d99),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x15da2);return;} }
case UINT32_C(0x15d9b): { /* cmp eax, 0xea60 */ tick(s,UINT32_C(0x15d9b),5); uint32_t a=s->r[0],b=UINT32_C(0xea60),v=alu(s,2,a,b,32); }
case UINT32_C(0x15da0): { /* jb 0x15dae */ tick(s,UINT32_C(0x15da0),2); if((s->flags&CF)){s->ip=UINT32_C(0x15dae);return;} }
case UINT32_C(0x15da2): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15da2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x15da6): { /* call 0x15bf4 */ tick(s,UINT32_C(0x15da6),5); uint32_t target=UINT32_C(0x15bf4);push(s,UINT32_C(0x15dab),32);s->ip=target;return; }
case UINT32_C(0x15dab): { /* add esp, 4 */ tick(s,UINT32_C(0x15dab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15dae): { /* movzx eax, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15dae),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)); }
case UINT32_C(0x15db5): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x15db5),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x15dbc): { /* mov edx, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15dbc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x15dc2): { /* add eax, edx */ tick(s,UINT32_C(0x15dc2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15dc4): { /* mov edx, dword ptr [0x66be0] */ tick(s,UINT32_C(0x15dc4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66be0))),32)); }
case UINT32_C(0x15dca): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x15dca),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x15dcc): { /* cmp dword ptr [esp], 0 */ tick(s,UINT32_C(0x15dcc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15dd0): { /* jg 0x15de2 */ tick(s,UINT32_C(0x15dd0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x15de2);return;} }
case UINT32_C(0x15dd2): { /* mov ax, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15dd2),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15dd8): { /* mov word ptr [ebp*2 + 0x6d1b8], ax */ tick(s,UINT32_C(0x15dd8),8); wr(s,(sb(s,3)+(UINT32_C(0x6d1b8) + (s->r[5] * 2u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15de0): { /* jmp 0x15df8 */ tick(s,UINT32_C(0x15de0),2); s->ip=UINT32_C(0x15df8);return; }
case UINT32_C(0x15de2): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x15de2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x15de5): { /* add edx, edx */ tick(s,UINT32_C(0x15de5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15de7): { /* mov eax, dword ptr [0x66bd0] */ tick(s,UINT32_C(0x15de7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd0))),32)); }
case UINT32_C(0x15dec): { /* add eax, edx */ tick(s,UINT32_C(0x15dec),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15dee): { /* mov dx, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15dee),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15df5): { /* add word ptr [eax], dx */ tick(s,UINT32_C(0x15df5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15df8): { /* movzx eax, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15df8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)); }
case UINT32_C(0x15dff): { /* add eax, eax */ tick(s,UINT32_C(0x15dff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15e01): { /* mov edx, dword ptr [0x66bd0] */ tick(s,UINT32_C(0x15e01),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd0))),32)); }
case UINT32_C(0x15e07): { /* add eax, edx */ tick(s,UINT32_C(0x15e07),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15e09): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x15e09),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x15e0c): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x15e0c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15e0f): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15e0f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15e16): { /* je 0x15e2a */ tick(s,UINT32_C(0x15e16),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15e2a);return;} }
case UINT32_C(0x15e18): { /* movzx eax, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15e18),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)); }
case UINT32_C(0x15e1f): { /* push eax */ tick(s,UINT32_C(0x15e1f),1); push(s,s->r[0],32); }
case UINT32_C(0x15e20): { /* call 0x15930 */ tick(s,UINT32_C(0x15e20),5); uint32_t target=UINT32_C(0x15930);push(s,UINT32_C(0x15e25),32);s->ip=target;return; }
case UINT32_C(0x15e25): { /* add esp, 4 */ tick(s,UINT32_C(0x15e25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15e28): { /* jmp 0x15e2c */ tick(s,UINT32_C(0x15e28),2); s->ip=UINT32_C(0x15e2c);return; }
case UINT32_C(0x15e2a): { /* xor eax, eax */ tick(s,UINT32_C(0x15e2a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15e2c): { /* mov ebx, eax */ tick(s,UINT32_C(0x15e2c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15e2e): { /* movzx edx, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15e2e),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)); }
case UINT32_C(0x15e35): { /* mov eax, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15e35),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x15e3a): { /* push dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x15e3a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),32); }
case UINT32_C(0x15e3d): { /* call 0x15a2c */ tick(s,UINT32_C(0x15e3d),5); uint32_t target=UINT32_C(0x15a2c);push(s,UINT32_C(0x15e42),32);s->ip=target;return; }
case UINT32_C(0x15e42): { /* add esp, 4 */ tick(s,UINT32_C(0x15e42),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15e45): { /* mov esi, eax */ tick(s,UINT32_C(0x15e45),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x15e47): { /* cmp eax, 0xea60 */ tick(s,UINT32_C(0x15e47),5); uint32_t a=s->r[0],b=UINT32_C(0xea60),v=alu(s,2,a,b,32); }
case UINT32_C(0x15e4c): { /* jb 0x15e5d */ tick(s,UINT32_C(0x15e4c),2); if((s->flags&CF)){s->ip=UINT32_C(0x15e5d);return;} }
case UINT32_C(0x15e4e): { /* push 0x11 */ tick(s,UINT32_C(0x15e4e),2); push(s,UINT32_C(0x11),32); }
case UINT32_C(0x15e50): { /* push 0x60618 */ tick(s,UINT32_C(0x15e50),5); push(s,UINT32_C(0x60618),32); }
case UINT32_C(0x15e55): { /* call 0x31798 */ tick(s,UINT32_C(0x15e55),5); uint32_t target=UINT32_C(0x31798);push(s,UINT32_C(0x15e5a),32);s->ip=target;return; }
case UINT32_C(0x15e5a): { /* add esp, 8 */ tick(s,UINT32_C(0x15e5a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15e5d): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15e5d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x15e61): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15e61),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x15e65): { /* mov eax, dword ptr [ebx*4 + 0x6cdbc] */ tick(s,UINT32_C(0x15e65),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x15e6c): { /* add eax, esi */ tick(s,UINT32_C(0x15e6c),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15e6e): { /* push eax */ tick(s,UINT32_C(0x15e6e),1); push(s,s->r[0],32); }
case UINT32_C(0x15e6f): { /* call 0x49d99 */ tick(s,UINT32_C(0x15e6f),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x15e74),32);s->ip=target;return; }
case UINT32_C(0x15e74): { /* add esp, 0xc */ tick(s,UINT32_C(0x15e74),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15e77): { /* mov eax, dword ptr [ebx*4 + 0x6cdbc] */ tick(s,UINT32_C(0x15e77),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x15e7e): { /* add eax, esi */ tick(s,UINT32_C(0x15e7e),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15e80): { /* add eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15e80),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15e84): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x15e84),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x15e87): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x15e87),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x15e8b): { /* inc eax */ tick(s,UINT32_C(0x15e8b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15e8c): { /* add dword ptr [0x66be0], eax */ tick(s,UINT32_C(0x15e8c),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66be0))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x66be0))),v,32); }
case UINT32_C(0x15e92): { /* movzx eax, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15e92),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)); }
case UINT32_C(0x15e99): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x15e99),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x15ea0): { /* mov edx, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15ea0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x15ea6): { /* add eax, edx */ tick(s,UINT32_C(0x15ea6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15ea8): { /* mov edx, dword ptr [0x66be0] */ tick(s,UINT32_C(0x15ea8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66be0))),32)); }
case UINT32_C(0x15eae): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x15eae),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x15eb1): { /* mov ax, word ptr [0x66bd4] */ tick(s,UINT32_C(0x15eb1),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66bd4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15eb7): { /* mov word ptr [0x6d4b6], ax */ tick(s,UINT32_C(0x15eb7),6); wr(s,(sb(s,3)+(UINT32_C(0x6d4b6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15ebd): { /* mov edx, eax */ tick(s,UINT32_C(0x15ebd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x15ebf): { /* inc edx */ tick(s,UINT32_C(0x15ebf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x15ec0): { /* mov word ptr [0x66bd4], dx */ tick(s,UINT32_C(0x15ec0),7); wr(s,(sb(s,3)+(UINT32_C(0x66bd4))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15ec7): { /* add esp, 0xc */ tick(s,UINT32_C(0x15ec7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15eca): { /* pop ebp */ tick(s,UINT32_C(0x15eca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15ecb): { /* pop esi */ tick(s,UINT32_C(0x15ecb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15ecc): { /* pop ebx */ tick(s,UINT32_C(0x15ecc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15ecd): { /* ret  */ tick(s,UINT32_C(0x15ecd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15ed0): { /* push ebx */ tick(s,UINT32_C(0x15ed0),1); push(s,s->r[3],32); }
case UINT32_C(0x15ed1): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15ed1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15ed8): { /* je 0x15eec */ tick(s,UINT32_C(0x15ed8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15eec);return;} }
case UINT32_C(0x15eda): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x15eda),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x15edf): { /* push eax */ tick(s,UINT32_C(0x15edf),1); push(s,s->r[0],32); }
case UINT32_C(0x15ee0): { /* call 0x15930 */ tick(s,UINT32_C(0x15ee0),5); uint32_t target=UINT32_C(0x15930);push(s,UINT32_C(0x15ee5),32);s->ip=target;return; }
case UINT32_C(0x15ee5): { /* add esp, 4 */ tick(s,UINT32_C(0x15ee5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15ee8): { /* mov ebx, eax */ tick(s,UINT32_C(0x15ee8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15eea): { /* jmp 0x15eee */ tick(s,UINT32_C(0x15eea),2); s->ip=UINT32_C(0x15eee);return; }
case UINT32_C(0x15eec): { /* xor ebx, ebx */ tick(s,UINT32_C(0x15eec),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x15eee): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x15eee),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x15ef3): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x15ef3),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x15efa): { /* mov eax, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15efa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x15eff): { /* push dword ptr [edx + eax] */ tick(s,UINT32_C(0x15eff),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x15f02): { /* call 0x15a2c */ tick(s,UINT32_C(0x15f02),5); uint32_t target=UINT32_C(0x15a2c);push(s,UINT32_C(0x15f07),32);s->ip=target;return; }
case UINT32_C(0x15f07): { /* mov edx, eax */ tick(s,UINT32_C(0x15f07),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x15f09): { /* add esp, 4 */ tick(s,UINT32_C(0x15f09),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15f0c): { /* mov eax, dword ptr [ebx*4 + 0x6cdbc] */ tick(s,UINT32_C(0x15f0c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cdbc) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x15f13): { /* add eax, edx */ tick(s,UINT32_C(0x15f13),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15f15): { /* pop ebx */ tick(s,UINT32_C(0x15f15),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15f16): { /* ret  */ tick(s,UINT32_C(0x15f16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15f18): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x15f18),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x15f1d): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x15f1d),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x15f24): { /* mov eax, dword ptr [0x66bcc] */ tick(s,UINT32_C(0x15f24),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bcc))),32)); }
case UINT32_C(0x15f29): { /* add eax, edx */ tick(s,UINT32_C(0x15f29),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15f2b): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x15f2b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x15f2e): { /* sub edx, dword ptr [eax] */ tick(s,UINT32_C(0x15f2e),2); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15f30): { /* lea eax, [edx - 1] */ tick(s,UINT32_C(0x15f30),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x15f33): { /* ret  */ tick(s,UINT32_C(0x15f33),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15f70): { /* mov ax, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x15f70),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15f76): { /* mov word ptr [0x6d4b8], ax */ tick(s,UINT32_C(0x15f76),6); wr(s,(sb(s,3)+(UINT32_C(0x6d4b8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15f7c): { /* ret  */ tick(s,UINT32_C(0x15f7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15f80): { /* mov ax, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x15f80),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15f86): { /* ret  */ tick(s,UINT32_C(0x15f86),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15f88): { /* push ebx */ tick(s,UINT32_C(0x15f88),1); push(s,s->r[3],32); }
case UINT32_C(0x15f89): { /* push esi */ tick(s,UINT32_C(0x15f89),1); push(s,s->r[6],32); }
case UINT32_C(0x15f8a): { /* push edi */ tick(s,UINT32_C(0x15f8a),1); push(s,s->r[7],32); }
case UINT32_C(0x15f8b): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x15f8b),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x15f8f): { /* cmp dword ptr [0x6cdb8], 0 */ tick(s,UINT32_C(0x15f8f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cdb8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15f96): { /* jne 0x16039 */ tick(s,UINT32_C(0x15f96),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x16039);return;} }
case UINT32_C(0x15f9c): { /* cmp si, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x15f9c),7); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x15fa3): { /* ja 0x16039 */ tick(s,UINT32_C(0x15fa3),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16039);return;} }
case UINT32_C(0x15fa9): { /* mov cx, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x15fa9),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15fb0): { /* jmp 0x15fdb */ tick(s,UINT32_C(0x15fb0),2); s->ip=UINT32_C(0x15fdb);return; }
case UINT32_C(0x15fb2): { /* mov edx, dword ptr [0x66bd0] */ tick(s,UINT32_C(0x15fb2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bd0))),32)); }
case UINT32_C(0x15fb8): { /* movsx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x15fb8),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x15fbc): { /* test eax, eax */ tick(s,UINT32_C(0x15fbc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15fbe): { /* jg 0x15fce */ tick(s,UINT32_C(0x15fbe),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x15fce);return;} }
case UINT32_C(0x15fc0): { /* neg eax */ tick(s,UINT32_C(0x15fc0),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x15fc2): { /* mov word ptr [eax*2 + 0x6d1b8], 0 */ tick(s,UINT32_C(0x15fc2),10); wr(s,(sb(s,3)+(UINT32_C(0x6d1b8) + (s->r[0] * 2u))),UINT32_C(0x0),16); }
case UINT32_C(0x15fcc): { /* jmp 0x15fda */ tick(s,UINT32_C(0x15fcc),2); s->ip=UINT32_C(0x15fda);return; }
case UINT32_C(0x15fce): { /* add eax, eax */ tick(s,UINT32_C(0x15fce),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15fd0): { /* add eax, edx */ tick(s,UINT32_C(0x15fd0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15fd2): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x15fd2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15fd5): { /* sub edx, ecx */ tick(s,UINT32_C(0x15fd5),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15fd7): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x15fd7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15fda): { /* dec ecx */ tick(s,UINT32_C(0x15fda),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15fdb): { /* movzx ebx, si */ tick(s,UINT32_C(0x15fdb),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15fde): { /* movzx eax, cx */ tick(s,UINT32_C(0x15fde),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x15fe1): { /* lea edx, [ebx + 1] */ tick(s,UINT32_C(0x15fe1),3); s->r[2]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x15fe4): { /* cmp eax, edx */ tick(s,UINT32_C(0x15fe4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x15fe6): { /* jge 0x15fb2 */ tick(s,UINT32_C(0x15fe6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x15fb2);return;} }
case UINT32_C(0x15fe8): { /* push ebx */ tick(s,UINT32_C(0x15fe8),1); push(s,s->r[3],32); }
case UINT32_C(0x15fe9): { /* call 0x15930 */ tick(s,UINT32_C(0x15fe9),5); uint32_t target=UINT32_C(0x15930);push(s,UINT32_C(0x15fee),32);s->ip=target;return; }
case UINT32_C(0x15fee): { /* mov edi, eax */ tick(s,UINT32_C(0x15fee),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x15ff0): { /* add esp, 4 */ tick(s,UINT32_C(0x15ff0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15ff3): { /* movzx eax, word ptr [0x66be0] */ tick(s,UINT32_C(0x15ff3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66be0))),16)); }
case UINT32_C(0x15ffa): { /* push eax */ tick(s,UINT32_C(0x15ffa),1); push(s,s->r[0],32); }
case UINT32_C(0x15ffb): { /* call 0x15930 */ tick(s,UINT32_C(0x15ffb),5); uint32_t target=UINT32_C(0x15930);push(s,UINT32_C(0x16000),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
