static void page_43(CPU *s) { switch(s->ip) {
case UINT32_C(0x43000): { /* test ebx, ebx */ tick(s,UINT32_C(0x43000),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x43002): { /* je 0x43023 */ tick(s,UINT32_C(0x43002),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43023);return;} }
case UINT32_C(0x43004): { /* mov eax, 2 */ tick(s,UINT32_C(0x43004),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x43009): { /* jmp 0x4302f */ tick(s,UINT32_C(0x43009),2); s->ip=UINT32_C(0x4302f);return; }
case UINT32_C(0x4300b): { /* movsx eax, byte ptr [0x6cc1e] */ tick(s,UINT32_C(0x4300b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1e))),8),8)); }
case UINT32_C(0x43012): { /* push eax */ tick(s,UINT32_C(0x43012),1); push(s,s->r[0],32); }
case UINT32_C(0x43013): { /* call 0x41844 */ tick(s,UINT32_C(0x43013),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43018),32);s->ip=target;return; }
case UINT32_C(0x43018): { /* add esp, 4 */ tick(s,UINT32_C(0x43018),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4301b): { /* test al, al */ tick(s,UINT32_C(0x4301b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4301d): { /* je 0x43034 */ tick(s,UINT32_C(0x4301d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x4301f): { /* test ebx, ebx */ tick(s,UINT32_C(0x4301f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x43021): { /* je 0x4302a */ tick(s,UINT32_C(0x43021),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4302a);return;} }
case UINT32_C(0x43023): { /* mov eax, 4 */ tick(s,UINT32_C(0x43023),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x43028): { /* jmp 0x4302f */ tick(s,UINT32_C(0x43028),2); s->ip=UINT32_C(0x4302f);return; }
case UINT32_C(0x4302a): { /* mov eax, 2 */ tick(s,UINT32_C(0x4302a),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x4302f): { /* mov byte ptr [0x66ea4], al */ tick(s,UINT32_C(0x4302f),5); wr(s,(sb(s,3)+(UINT32_C(0x66ea4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43034): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43034),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4303a): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4303a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4303f): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4303f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43042): { /* jne 0x42c9a */ tick(s,UINT32_C(0x43042),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42c9a);return;} }
case UINT32_C(0x43048): { /* pop ebx */ tick(s,UINT32_C(0x43048),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43049): { /* ret  */ tick(s,UINT32_C(0x43049),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4304c): { /* movsx eax, byte ptr [0x6cbfd] */ tick(s,UINT32_C(0x4304c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbfd))),8),8)); }
case UINT32_C(0x43053): { /* push eax */ tick(s,UINT32_C(0x43053),1); push(s,s->r[0],32); }
case UINT32_C(0x43054): { /* call 0x41844 */ tick(s,UINT32_C(0x43054),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43059),32);s->ip=target;return; }
case UINT32_C(0x43059): { /* add esp, 4 */ tick(s,UINT32_C(0x43059),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4305c): { /* test al, al */ tick(s,UINT32_C(0x4305c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4305e): { /* je 0x43049 */ tick(s,UINT32_C(0x4305e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43049);return;} }
case UINT32_C(0x43060): { /* cmp byte ptr [0x6cbfe], 0 */ tick(s,UINT32_C(0x43060),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbfe))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43067): { /* je 0x432cc */ tick(s,UINT32_C(0x43067),6); if((s->flags&ZF)){s->ip=UINT32_C(0x432cc);return;} }
case UINT32_C(0x4306d): { /* lea eax, [eax] */ tick(s,UINT32_C(0x4306d),3); s->r[0]=((UINT32_C(0x0) + s->r[0])); }
case UINT32_C(0x43070): { /* push ebx */ tick(s,UINT32_C(0x43070),1); push(s,s->r[3],32); }
case UINT32_C(0x43071): { /* call 0x4187c */ tick(s,UINT32_C(0x43071),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x43076),32);s->ip=target;return; }
case UINT32_C(0x43076): { /* test al, al */ tick(s,UINT32_C(0x43076),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43078): { /* je 0x43284 */ tick(s,UINT32_C(0x43078),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43284);return;} }
case UINT32_C(0x4307e): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4307e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43083): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43083),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43086): { /* jne 0x4308a */ tick(s,UINT32_C(0x43086),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4308a);return;} }
case UINT32_C(0x43088): { /* pop ebx */ tick(s,UINT32_C(0x43088),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43089): { /* ret  */ tick(s,UINT32_C(0x43089),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4308a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4308a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4308c): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x4308c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x4308e): { /* jb 0x430aa */ tick(s,UINT32_C(0x4308e),2); if((s->flags&CF)){s->ip=UINT32_C(0x430aa);return;} }
case UINT32_C(0x43090): { /* jbe 0x4317e */ tick(s,UINT32_C(0x43090),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4317e);return;} }
case UINT32_C(0x43096): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x43096),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x43098): { /* jb 0x430ae */ tick(s,UINT32_C(0x43098),2); if((s->flags&CF)){s->ip=UINT32_C(0x430ae);return;} }
case UINT32_C(0x4309a): { /* jbe 0x43255 */ tick(s,UINT32_C(0x4309a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43255);return;} }
case UINT32_C(0x430a0): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x430a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x430a2): { /* je 0x43286 */ tick(s,UINT32_C(0x430a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43286);return;} }
case UINT32_C(0x430a8): { /* jmp 0x430ae */ tick(s,UINT32_C(0x430a8),2); s->ip=UINT32_C(0x430ae);return; }
case UINT32_C(0x430aa): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x430aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x430ac): { /* je 0x430c3 */ tick(s,UINT32_C(0x430ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x430c3);return;} }
case UINT32_C(0x430ae): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x430ae),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x430b4): { /* push 0x64f28 */ tick(s,UINT32_C(0x430b4),5); push(s,UINT32_C(0x64f28),32); }
case UINT32_C(0x430b9): { /* call 0x2f18c */ tick(s,UINT32_C(0x430b9),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x430be),32);s->ip=target;return; }
case UINT32_C(0x430be): { /* add esp, 8 */ tick(s,UINT32_C(0x430be),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x430c1): { /* pop ebx */ tick(s,UINT32_C(0x430c1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x430c2): { /* ret  */ tick(s,UINT32_C(0x430c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x430c3): { /* movsx eax, byte ptr [0x6cbff] */ tick(s,UINT32_C(0x430c3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbff))),8),8)); }
case UINT32_C(0x430ca): { /* push eax */ tick(s,UINT32_C(0x430ca),1); push(s,s->r[0],32); }
case UINT32_C(0x430cb): { /* call 0x41844 */ tick(s,UINT32_C(0x430cb),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x430d0),32);s->ip=target;return; }
case UINT32_C(0x430d0): { /* add esp, 4 */ tick(s,UINT32_C(0x430d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x430d3): { /* test al, al */ tick(s,UINT32_C(0x430d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x430d5): { /* je 0x43284 */ tick(s,UINT32_C(0x430d5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43284);return;} }
case UINT32_C(0x430db): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x430db),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x430e1): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x430e1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x430e6): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x430e6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x430e8): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x430e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x430ea): { /* jb 0x43112 */ tick(s,UINT32_C(0x430ea),2); if((s->flags&CF)){s->ip=UINT32_C(0x43112);return;} }
case UINT32_C(0x430ec): { /* jbe 0x430f4 */ tick(s,UINT32_C(0x430ec),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x430f4);return;} }
case UINT32_C(0x430ee): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x430ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x430f0): { /* je 0x43103 */ tick(s,UINT32_C(0x430f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43103);return;} }
case UINT32_C(0x430f2): { /* jmp 0x43112 */ tick(s,UINT32_C(0x430f2),2); s->ip=UINT32_C(0x43112);return; }
case UINT32_C(0x430f4): { /* mov dword ptr [0x66e0e], 0x64f2c */ tick(s,UINT32_C(0x430f4),10); wr(s,(sb(s,3)+(UINT32_C(0x66e0e))),UINT32_C(0x64f2c),32); }
case UINT32_C(0x430fe): { /* jmp 0x43270 */ tick(s,UINT32_C(0x430fe),5); s->ip=UINT32_C(0x43270);return; }
case UINT32_C(0x43103): { /* mov dword ptr [0x66e0e], 0x64f30 */ tick(s,UINT32_C(0x43103),10); wr(s,(sb(s,3)+(UINT32_C(0x66e0e))),UINT32_C(0x64f30),32); }
case UINT32_C(0x4310d): { /* jmp 0x43270 */ tick(s,UINT32_C(0x4310d),5); s->ip=UINT32_C(0x43270);return; }
case UINT32_C(0x43112): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43112),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43118): { /* call 0x4a37d */ tick(s,UINT32_C(0x43118),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x4311d),32);s->ip=target;return; }
case UINT32_C(0x4311d): { /* add esp, 4 */ tick(s,UINT32_C(0x4311d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43120): { /* mov ecx, eax */ tick(s,UINT32_C(0x43120),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x43122): { /* xor edx, edx */ tick(s,UINT32_C(0x43122),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x43124): { /* jmp 0x43156 */ tick(s,UINT32_C(0x43124),2); s->ip=UINT32_C(0x43156);return; }
case UINT32_C(0x43126): { /* cmp ecx, dword ptr [eax] */ tick(s,UINT32_C(0x43126),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x43128): { /* jne 0x43155 */ tick(s,UINT32_C(0x43128),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43155);return;} }
case UINT32_C(0x4312a): { /* mov eax, dword ptr [0x66cb1] */ tick(s,UINT32_C(0x4312a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66cb1))),32)); }
case UINT32_C(0x4312f): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x4312f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x43132): { /* mov dword ptr [0x66e0e], eax */ tick(s,UINT32_C(0x43132),5); wr(s,(sb(s,3)+(UINT32_C(0x66e0e))),s->r[0],32); }
case UINT32_C(0x43137): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43137),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4313c): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x4313c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4313f): { /* inc dl */ tick(s,UINT32_C(0x4313f),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43141): { /* movzx edx, dl */ tick(s,UINT32_C(0x43141),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43144): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43144),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4314b): { /* je 0x43169 */ tick(s,UINT32_C(0x4314b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43169);return;} }
case UINT32_C(0x4314d): { /* inc eax */ tick(s,UINT32_C(0x4314d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4314e): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x4314e),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x43153): { /* jmp 0x43137 */ tick(s,UINT32_C(0x43153),2); s->ip=UINT32_C(0x43137);return; }
case UINT32_C(0x43155): { /* inc edx */ tick(s,UINT32_C(0x43155),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x43156): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x43156),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x4315d): { /* mov eax, dword ptr [0x66cad] */ tick(s,UINT32_C(0x4315d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66cad))),32)); }
case UINT32_C(0x43162): { /* add eax, ebx */ tick(s,UINT32_C(0x43162),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x43164): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x43164),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x43167): { /* jne 0x43126 */ tick(s,UINT32_C(0x43167),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43126);return;} }
case UINT32_C(0x43169): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43169),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x4316f): { /* push 0x64f34 */ tick(s,UINT32_C(0x4316f),5); push(s,UINT32_C(0x64f34),32); }
case UINT32_C(0x43174): { /* call 0x2f18c */ tick(s,UINT32_C(0x43174),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43179),32);s->ip=target;return; }
case UINT32_C(0x43179): { /* add esp, 8 */ tick(s,UINT32_C(0x43179),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4317c): { /* pop ebx */ tick(s,UINT32_C(0x4317c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4317d): { /* ret  */ tick(s,UINT32_C(0x4317d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4317e): { /* movsx eax, byte ptr [0x6cc00] */ tick(s,UINT32_C(0x4317e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc00))),8),8)); }
case UINT32_C(0x43185): { /* push eax */ tick(s,UINT32_C(0x43185),1); push(s,s->r[0],32); }
case UINT32_C(0x43186): { /* call 0x41844 */ tick(s,UINT32_C(0x43186),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4318b),32);s->ip=target;return; }
case UINT32_C(0x4318b): { /* add esp, 4 */ tick(s,UINT32_C(0x4318b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4318e): { /* test al, al */ tick(s,UINT32_C(0x4318e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43190): { /* je 0x43284 */ tick(s,UINT32_C(0x43190),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43284);return;} }
case UINT32_C(0x43196): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43196),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4319c): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4319c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x431a1): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x431a1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x431a3): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x431a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x431a5): { /* jb 0x431e5 */ tick(s,UINT32_C(0x431a5),2); if((s->flags&CF)){s->ip=UINT32_C(0x431e5);return;} }
case UINT32_C(0x431a7): { /* jbe 0x431af */ tick(s,UINT32_C(0x431a7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x431af);return;} }
case UINT32_C(0x431a9): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x431a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x431ab): { /* je 0x431be */ tick(s,UINT32_C(0x431ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x431be);return;} }
case UINT32_C(0x431ad): { /* jmp 0x431e5 */ tick(s,UINT32_C(0x431ad),2); s->ip=UINT32_C(0x431e5);return; }
case UINT32_C(0x431af): { /* mov dword ptr [0x66e12], 0x64f2c */ tick(s,UINT32_C(0x431af),10); wr(s,(sb(s,3)+(UINT32_C(0x66e12))),UINT32_C(0x64f2c),32); }
case UINT32_C(0x431b9): { /* jmp 0x43270 */ tick(s,UINT32_C(0x431b9),5); s->ip=UINT32_C(0x43270);return; }
case UINT32_C(0x431be): { /* movsx eax, byte ptr [0x6cc01] */ tick(s,UINT32_C(0x431be),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc01))),8),8)); }
case UINT32_C(0x431c5): { /* push eax */ tick(s,UINT32_C(0x431c5),1); push(s,s->r[0],32); }
case UINT32_C(0x431c6): { /* call 0x41844 */ tick(s,UINT32_C(0x431c6),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x431cb),32);s->ip=target;return; }
case UINT32_C(0x431cb): { /* add esp, 4 */ tick(s,UINT32_C(0x431cb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x431ce): { /* test al, al */ tick(s,UINT32_C(0x431ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x431d0): { /* je 0x43270 */ tick(s,UINT32_C(0x431d0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43270);return;} }
case UINT32_C(0x431d6): { /* mov dword ptr [0x66e12], 0x64f30 */ tick(s,UINT32_C(0x431d6),10); wr(s,(sb(s,3)+(UINT32_C(0x66e12))),UINT32_C(0x64f30),32); }
case UINT32_C(0x431e0): { /* jmp 0x43270 */ tick(s,UINT32_C(0x431e0),5); s->ip=UINT32_C(0x43270);return; }
case UINT32_C(0x431e5): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x431e5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x431eb): { /* call 0x4a37d */ tick(s,UINT32_C(0x431eb),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x431f0),32);s->ip=target;return; }
case UINT32_C(0x431f0): { /* add esp, 4 */ tick(s,UINT32_C(0x431f0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x431f3): { /* mov ecx, eax */ tick(s,UINT32_C(0x431f3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x431f5): { /* xor edx, edx */ tick(s,UINT32_C(0x431f5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x431f7): { /* jmp 0x4322d */ tick(s,UINT32_C(0x431f7),2); s->ip=UINT32_C(0x4322d);return; }
case UINT32_C(0x431f9): { /* cmp ecx, dword ptr [eax] */ tick(s,UINT32_C(0x431f9),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x431fb): { /* jne 0x4322c */ tick(s,UINT32_C(0x431fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4322c);return;} }
case UINT32_C(0x431fd): { /* mov eax, dword ptr [0x66cb9] */ tick(s,UINT32_C(0x431fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66cb9))),32)); }
case UINT32_C(0x43202): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x43202),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x43205): { /* mov dword ptr [0x66e12], eax */ tick(s,UINT32_C(0x43205),5); wr(s,(sb(s,3)+(UINT32_C(0x66e12))),s->r[0],32); }
case UINT32_C(0x4320a): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4320a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4320f): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x4320f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43212): { /* inc dl */ tick(s,UINT32_C(0x43212),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43214): { /* movzx edx, dl */ tick(s,UINT32_C(0x43214),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43217): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43217),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4321e): { /* je 0x43270 */ tick(s,UINT32_C(0x4321e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43270);return;} }
case UINT32_C(0x43224): { /* inc eax */ tick(s,UINT32_C(0x43224),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x43225): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x43225),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x4322a): { /* jmp 0x4320a */ tick(s,UINT32_C(0x4322a),2); s->ip=UINT32_C(0x4320a);return; }
case UINT32_C(0x4322c): { /* inc edx */ tick(s,UINT32_C(0x4322c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4322d): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x4322d),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x43234): { /* mov eax, dword ptr [0x66cb5] */ tick(s,UINT32_C(0x43234),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66cb5))),32)); }
case UINT32_C(0x43239): { /* add eax, ebx */ tick(s,UINT32_C(0x43239),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4323b): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x4323b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4323e): { /* jne 0x431f9 */ tick(s,UINT32_C(0x4323e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x431f9);return;} }
case UINT32_C(0x43240): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43240),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43246): { /* push 0x64f38 */ tick(s,UINT32_C(0x43246),5); push(s,UINT32_C(0x64f38),32); }
case UINT32_C(0x4324b): { /* call 0x2f18c */ tick(s,UINT32_C(0x4324b),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43250),32);s->ip=target;return; }
case UINT32_C(0x43250): { /* add esp, 8 */ tick(s,UINT32_C(0x43250),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43253): { /* pop ebx */ tick(s,UINT32_C(0x43253),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43254): { /* ret  */ tick(s,UINT32_C(0x43254),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43255): { /* movsx eax, byte ptr [0x6cc02] */ tick(s,UINT32_C(0x43255),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc02))),8),8)); }
case UINT32_C(0x4325c): { /* push eax */ tick(s,UINT32_C(0x4325c),1); push(s,s->r[0],32); }
case UINT32_C(0x4325d): { /* call 0x41844 */ tick(s,UINT32_C(0x4325d),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43262),32);s->ip=target;return; }
case UINT32_C(0x43262): { /* add esp, 4 */ tick(s,UINT32_C(0x43262),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43265): { /* test al, al */ tick(s,UINT32_C(0x43265),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43267): { /* je 0x43270 */ tick(s,UINT32_C(0x43267),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43270);return;} }
case UINT32_C(0x43269): { /* mov byte ptr [0x66e16], 1 */ tick(s,UINT32_C(0x43269),7); wr(s,(sb(s,3)+(UINT32_C(0x66e16))),UINT32_C(0x1),8); }
case UINT32_C(0x43270): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43270),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43276): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43276),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4327b): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4327b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4327e): { /* jne 0x4308a */ tick(s,UINT32_C(0x4327e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4308a);return;} }
case UINT32_C(0x43284): { /* pop ebx */ tick(s,UINT32_C(0x43284),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43285): { /* ret  */ tick(s,UINT32_C(0x43285),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43286): { /* movsx eax, byte ptr [0x6cc03] */ tick(s,UINT32_C(0x43286),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc03))),8),8)); }
case UINT32_C(0x4328d): { /* push eax */ tick(s,UINT32_C(0x4328d),1); push(s,s->r[0],32); }
case UINT32_C(0x4328e): { /* call 0x41844 */ tick(s,UINT32_C(0x4328e),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43293),32);s->ip=target;return; }
case UINT32_C(0x43293): { /* add esp, 4 */ tick(s,UINT32_C(0x43293),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43296): { /* test al, al */ tick(s,UINT32_C(0x43296),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43298): { /* je 0x43270 */ tick(s,UINT32_C(0x43298),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43270);return;} }
case UINT32_C(0x4329a): { /* push 0x2f */ tick(s,UINT32_C(0x4329a),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x4329c): { /* push 0xe */ tick(s,UINT32_C(0x4329c),2); push(s,UINT32_C(0xe),32); }
case UINT32_C(0x4329e): { /* call 0x1eda0 */ tick(s,UINT32_C(0x4329e),5); uint32_t target=UINT32_C(0x1eda0);push(s,UINT32_C(0x432a3),32);s->ip=target;return; }
case UINT32_C(0x432a3): { /* add esp, 8 */ tick(s,UINT32_C(0x432a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x432a6): { /* mov eax, dword ptr [0x66ca9] */ tick(s,UINT32_C(0x432a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ca9))),32)); }
case UINT32_C(0x432ab): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x432ab),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x432ae): { /* mov edx, dword ptr [0x70244] */ tick(s,UINT32_C(0x432ae),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x432b4): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x432b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432b6): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x432b6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x432b8): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x432b8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x432be): { /* push 1 */ tick(s,UINT32_C(0x432be),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x432c0): { /* call 0x429b4 */ tick(s,UINT32_C(0x432c0),5); uint32_t target=UINT32_C(0x429b4);push(s,UINT32_C(0x432c5),32);s->ip=target;return; }
case UINT32_C(0x432c5): { /* add esp, 8 */ tick(s,UINT32_C(0x432c5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x432c8): { /* pop ebx */ tick(s,UINT32_C(0x432c8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x432c9): { /* ret  */ tick(s,UINT32_C(0x432c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x432cc): { /* call 0x4187c */ tick(s,UINT32_C(0x432cc),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x432d1),32);s->ip=target;return; }
case UINT32_C(0x432d1): { /* test al, al */ tick(s,UINT32_C(0x432d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x432d3): { /* je 0x433d6 */ tick(s,UINT32_C(0x432d3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x433d6);return;} }
case UINT32_C(0x432d9): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x432d9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x432de): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x432de),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x432e1): { /* jne 0x432e4 */ tick(s,UINT32_C(0x432e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x432e4);return;} }
case UINT32_C(0x432e3): { /* ret  */ tick(s,UINT32_C(0x432e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x432e4): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x432e4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x432e6): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x432e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x432e8): { /* jb 0x432fc */ tick(s,UINT32_C(0x432e8),2); if((s->flags&CF)){s->ip=UINT32_C(0x432fc);return;} }
case UINT32_C(0x432ea): { /* jbe 0x43364 */ tick(s,UINT32_C(0x432ea),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43364);return;} }
case UINT32_C(0x432f0): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x432f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x432f2): { /* jb 0x4330e */ tick(s,UINT32_C(0x432f2),2); if((s->flags&CF)){s->ip=UINT32_C(0x4330e);return;} }
case UINT32_C(0x432f4): { /* jbe 0x43340 */ tick(s,UINT32_C(0x432f4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43340);return;} }
case UINT32_C(0x432f6): { /* cmp al, 0x74 */ tick(s,UINT32_C(0x432f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x432f8): { /* je 0x43319 */ tick(s,UINT32_C(0x432f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43319);return;} }
case UINT32_C(0x432fa): { /* jmp 0x4330e */ tick(s,UINT32_C(0x432fa),2); s->ip=UINT32_C(0x4330e);return; }
case UINT32_C(0x432fc): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x432fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x432fe): { /* jb 0x4330e */ tick(s,UINT32_C(0x432fe),2); if((s->flags&CF)){s->ip=UINT32_C(0x4330e);return;} }
case UINT32_C(0x43300): { /* jbe 0x43384 */ tick(s,UINT32_C(0x43300),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43384);return;} }
case UINT32_C(0x43306): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x43306),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x43308): { /* je 0x433a4 */ tick(s,UINT32_C(0x43308),6); if((s->flags&ZF)){s->ip=UINT32_C(0x433a4);return;} }
case UINT32_C(0x4330e): { /* push 0 */ tick(s,UINT32_C(0x4330e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43310): { /* call 0x41844 */ tick(s,UINT32_C(0x43310),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43315),32);s->ip=target;return; }
case UINT32_C(0x43315): { /* add esp, 4 */ tick(s,UINT32_C(0x43315),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43318): { /* ret  */ tick(s,UINT32_C(0x43318),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43319): { /* movsx eax, byte ptr [0x6cc05] */ tick(s,UINT32_C(0x43319),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc05))),8),8)); }
case UINT32_C(0x43320): { /* push eax */ tick(s,UINT32_C(0x43320),1); push(s,s->r[0],32); }
case UINT32_C(0x43321): { /* call 0x41844 */ tick(s,UINT32_C(0x43321),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43326),32);s->ip=target;return; }
case UINT32_C(0x43326): { /* add esp, 4 */ tick(s,UINT32_C(0x43326),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43329): { /* test al, al */ tick(s,UINT32_C(0x43329),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4332b): { /* je 0x433c2 */ tick(s,UINT32_C(0x4332b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x433c2);return;} }
case UINT32_C(0x43331): { /* mov dword ptr [0x66e17], 0x64f3c */ tick(s,UINT32_C(0x43331),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x64f3c),32); }
case UINT32_C(0x4333b): { /* jmp 0x433c2 */ tick(s,UINT32_C(0x4333b),5); s->ip=UINT32_C(0x433c2);return; }
case UINT32_C(0x43340): { /* movsx eax, byte ptr [0x6cc06] */ tick(s,UINT32_C(0x43340),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc06))),8),8)); }
case UINT32_C(0x43347): { /* push eax */ tick(s,UINT32_C(0x43347),1); push(s,s->r[0],32); }
case UINT32_C(0x43348): { /* call 0x41844 */ tick(s,UINT32_C(0x43348),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4334d),32);s->ip=target;return; }
case UINT32_C(0x4334d): { /* add esp, 4 */ tick(s,UINT32_C(0x4334d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43350): { /* test al, al */ tick(s,UINT32_C(0x43350),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43352): { /* je 0x433c2 */ tick(s,UINT32_C(0x43352),6); if((s->flags&ZF)){s->ip=UINT32_C(0x433c2);return;} }
case UINT32_C(0x43358): { /* mov dword ptr [0x66e17], 0x64f40 */ tick(s,UINT32_C(0x43358),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x64f40),32); }
case UINT32_C(0x43362): { /* jmp 0x433c2 */ tick(s,UINT32_C(0x43362),2); s->ip=UINT32_C(0x433c2);return; }
case UINT32_C(0x43364): { /* movsx eax, byte ptr [0x6cc07] */ tick(s,UINT32_C(0x43364),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc07))),8),8)); }
case UINT32_C(0x4336b): { /* push eax */ tick(s,UINT32_C(0x4336b),1); push(s,s->r[0],32); }
case UINT32_C(0x4336c): { /* call 0x41844 */ tick(s,UINT32_C(0x4336c),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43371),32);s->ip=target;return; }
case UINT32_C(0x43371): { /* add esp, 4 */ tick(s,UINT32_C(0x43371),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43374): { /* test al, al */ tick(s,UINT32_C(0x43374),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43376): { /* je 0x433c2 */ tick(s,UINT32_C(0x43376),2); if((s->flags&ZF)){s->ip=UINT32_C(0x433c2);return;} }
case UINT32_C(0x43378): { /* mov dword ptr [0x66e17], 0x64f28 */ tick(s,UINT32_C(0x43378),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x64f28),32); }
case UINT32_C(0x43382): { /* jmp 0x433c2 */ tick(s,UINT32_C(0x43382),2); s->ip=UINT32_C(0x433c2);return; }
case UINT32_C(0x43384): { /* movsx eax, byte ptr [0x6cc08] */ tick(s,UINT32_C(0x43384),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc08))),8),8)); }
case UINT32_C(0x4338b): { /* push eax */ tick(s,UINT32_C(0x4338b),1); push(s,s->r[0],32); }
case UINT32_C(0x4338c): { /* call 0x41844 */ tick(s,UINT32_C(0x4338c),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43391),32);s->ip=target;return; }
case UINT32_C(0x43391): { /* add esp, 4 */ tick(s,UINT32_C(0x43391),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43394): { /* test al, al */ tick(s,UINT32_C(0x43394),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43396): { /* je 0x433c2 */ tick(s,UINT32_C(0x43396),2); if((s->flags&ZF)){s->ip=UINT32_C(0x433c2);return;} }
case UINT32_C(0x43398): { /* mov dword ptr [0x66e17], 0x64f44 */ tick(s,UINT32_C(0x43398),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x64f44),32); }
case UINT32_C(0x433a2): { /* jmp 0x433c2 */ tick(s,UINT32_C(0x433a2),2); s->ip=UINT32_C(0x433c2);return; }
case UINT32_C(0x433a4): { /* movsx eax, byte ptr [0x6cc09] */ tick(s,UINT32_C(0x433a4),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc09))),8),8)); }
case UINT32_C(0x433ab): { /* push eax */ tick(s,UINT32_C(0x433ab),1); push(s,s->r[0],32); }
case UINT32_C(0x433ac): { /* call 0x41844 */ tick(s,UINT32_C(0x433ac),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x433b1),32);s->ip=target;return; }
case UINT32_C(0x433b1): { /* add esp, 4 */ tick(s,UINT32_C(0x433b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x433b4): { /* test al, al */ tick(s,UINT32_C(0x433b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x433b6): { /* je 0x433c2 */ tick(s,UINT32_C(0x433b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x433c2);return;} }
case UINT32_C(0x433b8): { /* mov dword ptr [0x66e17], 0x64f48 */ tick(s,UINT32_C(0x433b8),10); wr(s,(sb(s,3)+(UINT32_C(0x66e17))),UINT32_C(0x64f48),32); }
case UINT32_C(0x433c2): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x433c2),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x433c8): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x433c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x433cd): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x433cd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x433d0): { /* jne 0x432e4 */ tick(s,UINT32_C(0x433d0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x432e4);return;} }
case UINT32_C(0x433d6): { /* ret  */ tick(s,UINT32_C(0x433d6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x433d8): { /* call 0x4187c */ tick(s,UINT32_C(0x433d8),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x433dd),32);s->ip=target;return; }
case UINT32_C(0x433dd): { /* test al, al */ tick(s,UINT32_C(0x433dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x433df): { /* je 0x434d4 */ tick(s,UINT32_C(0x433df),6); if((s->flags&ZF)){s->ip=UINT32_C(0x434d4);return;} }
case UINT32_C(0x433e5): { /* mov edx, dword ptr [0x70244] */ tick(s,UINT32_C(0x433e5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x433eb): { /* cmp byte ptr [edx + 1], 0 */ tick(s,UINT32_C(0x433eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x433ef): { /* jne 0x43404 */ tick(s,UINT32_C(0x433ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43404);return;} }
case UINT32_C(0x433f1): { /* mov eax, 0x64f20 */ tick(s,UINT32_C(0x433f1),5); s->r[0]=(UINT32_C(0x64f20)); }
case UINT32_C(0x433f6): { /* push eax */ tick(s,UINT32_C(0x433f6),1); push(s,s->r[0],32); }
case UINT32_C(0x433f7): { /* lea eax, [edx - 1] */ tick(s,UINT32_C(0x433f7),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x433fa): { /* push eax */ tick(s,UINT32_C(0x433fa),1); push(s,s->r[0],32); }
case UINT32_C(0x433fb): { /* call 0x2f18c */ tick(s,UINT32_C(0x433fb),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43400),32);s->ip=target;return; }
case UINT32_C(0x43400): { /* add esp, 8 */ tick(s,UINT32_C(0x43400),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43403): { /* ret  */ tick(s,UINT32_C(0x43403),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43404): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x43404),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x43407): { /* cmp byte ptr [0x6cc0a], 0 */ tick(s,UINT32_C(0x43407),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4340e): { /* je 0x43486 */ tick(s,UINT32_C(0x4340e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43486);return;} }
case UINT32_C(0x43414): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x43414),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43416): { /* cmp dl, 0x4d */ tick(s,UINT32_C(0x43416),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x43419): { /* jb 0x43432 */ tick(s,UINT32_C(0x43419),2); if((s->flags&CF)){s->ip=UINT32_C(0x43432);return;} }
case UINT32_C(0x4341b): { /* jbe 0x43450 */ tick(s,UINT32_C(0x4341b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43450);return;} }
case UINT32_C(0x4341d): { /* cmp dl, 0x54 */ tick(s,UINT32_C(0x4341d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x43420): { /* jb 0x4342b */ tick(s,UINT32_C(0x43420),2); if((s->flags&CF)){s->ip=UINT32_C(0x4342b);return;} }
case UINT32_C(0x43422): { /* jbe 0x43462 */ tick(s,UINT32_C(0x43422),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43462);return;} }
case UINT32_C(0x43424): { /* cmp dl, 0x5a */ tick(s,UINT32_C(0x43424),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x43427): { /* je 0x43480 */ tick(s,UINT32_C(0x43427),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43480);return;} }
case UINT32_C(0x43429): { /* jmp 0x43445 */ tick(s,UINT32_C(0x43429),2); s->ip=UINT32_C(0x43445);return; }
case UINT32_C(0x4342b): { /* cmp dl, 0x53 */ tick(s,UINT32_C(0x4342b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4342e): { /* je 0x4347a */ tick(s,UINT32_C(0x4342e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4347a);return;} }
case UINT32_C(0x43430): { /* jmp 0x43445 */ tick(s,UINT32_C(0x43430),2); s->ip=UINT32_C(0x43445);return; }
case UINT32_C(0x43432): { /* cmp dl, 0x49 */ tick(s,UINT32_C(0x43432),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x43435): { /* jb 0x43440 */ tick(s,UINT32_C(0x43435),2); if((s->flags&CF)){s->ip=UINT32_C(0x43440);return;} }
case UINT32_C(0x43437): { /* jbe 0x43468 */ tick(s,UINT32_C(0x43437),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43468);return;} }
case UINT32_C(0x43439): { /* cmp dl, 0x4c */ tick(s,UINT32_C(0x43439),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4343c): { /* je 0x43474 */ tick(s,UINT32_C(0x4343c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43474);return;} }
case UINT32_C(0x4343e): { /* jmp 0x43445 */ tick(s,UINT32_C(0x4343e),2); s->ip=UINT32_C(0x43445);return; }
case UINT32_C(0x43440): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x43440),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x43443): { /* je 0x43456 */ tick(s,UINT32_C(0x43443),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43456);return;} }
case UINT32_C(0x43445): { /* push 0 */ tick(s,UINT32_C(0x43445),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43447): { /* call 0x41844 */ tick(s,UINT32_C(0x43447),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4344c),32);s->ip=target;return; }
case UINT32_C(0x4344c): { /* add esp, 4 */ tick(s,UINT32_C(0x4344c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4344f): { /* ret  */ tick(s,UINT32_C(0x4344f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43450): { /* mov dword ptr [0x66e33], eax */ tick(s,UINT32_C(0x43450),5); wr(s,(sb(s,3)+(UINT32_C(0x66e33))),s->r[0],32); }
case UINT32_C(0x43455): { /* ret  */ tick(s,UINT32_C(0x43455),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43456): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43456),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4345b): { /* inc eax */ tick(s,UINT32_C(0x4345b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4345c): { /* mov dword ptr [0x66e1f], eax */ tick(s,UINT32_C(0x4345c),5); wr(s,(sb(s,3)+(UINT32_C(0x66e1f))),s->r[0],32); }
case UINT32_C(0x43461): { /* ret  */ tick(s,UINT32_C(0x43461),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43462): { /* mov dword ptr [0x66e3b], eax */ tick(s,UINT32_C(0x43462),5); wr(s,(sb(s,3)+(UINT32_C(0x66e3b))),s->r[0],32); }
case UINT32_C(0x43467): { /* ret  */ tick(s,UINT32_C(0x43467),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43468): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43468),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4346d): { /* inc eax */ tick(s,UINT32_C(0x4346d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4346e): { /* mov dword ptr [0x66e2b], eax */ tick(s,UINT32_C(0x4346e),5); wr(s,(sb(s,3)+(UINT32_C(0x66e2b))),s->r[0],32); }
case UINT32_C(0x43473): { /* ret  */ tick(s,UINT32_C(0x43473),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43474): { /* mov dword ptr [0x66e2f], eax */ tick(s,UINT32_C(0x43474),5); wr(s,(sb(s,3)+(UINT32_C(0x66e2f))),s->r[0],32); }
case UINT32_C(0x43479): { /* ret  */ tick(s,UINT32_C(0x43479),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4347a): { /* mov dword ptr [0x66e37], eax */ tick(s,UINT32_C(0x4347a),5); wr(s,(sb(s,3)+(UINT32_C(0x66e37))),s->r[0],32); }
case UINT32_C(0x4347f): { /* ret  */ tick(s,UINT32_C(0x4347f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43480): { /* mov dword ptr [0x66e3f], eax */ tick(s,UINT32_C(0x43480),5); wr(s,(sb(s,3)+(UINT32_C(0x66e3f))),s->r[0],32); }
case UINT32_C(0x43485): { /* ret  */ tick(s,UINT32_C(0x43485),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43486): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x43486),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43488): { /* cmp dl, 0x44 */ tick(s,UINT32_C(0x43488),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x4348b): { /* jb 0x434b6 */ tick(s,UINT32_C(0x4348b),2); if((s->flags&CF)){s->ip=UINT32_C(0x434b6);return;} }
case UINT32_C(0x4348d): { /* jbe 0x434c9 */ tick(s,UINT32_C(0x4348d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x434c9);return;} }
case UINT32_C(0x4348f): { /* cmp dl, 0x4d */ tick(s,UINT32_C(0x4348f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x43492): { /* jb 0x434a6 */ tick(s,UINT32_C(0x43492),2); if((s->flags&CF)){s->ip=UINT32_C(0x434a6);return;} }
case UINT32_C(0x43494): { /* jbe 0x43450 */ tick(s,UINT32_C(0x43494),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43450);return;} }
case UINT32_C(0x43496): { /* cmp dl, 0x54 */ tick(s,UINT32_C(0x43496),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x43499): { /* je 0x43462 */ tick(s,UINT32_C(0x43499),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43462);return;} }
case UINT32_C(0x4349b): { /* push 0 */ tick(s,UINT32_C(0x4349b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4349d): { /* call 0x41844 */ tick(s,UINT32_C(0x4349d),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x434a2),32);s->ip=target;return; }
case UINT32_C(0x434a2): { /* add esp, 4 */ tick(s,UINT32_C(0x434a2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x434a5): { /* ret  */ tick(s,UINT32_C(0x434a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434a6): { /* cmp dl, 0x47 */ tick(s,UINT32_C(0x434a6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x434a9): { /* je 0x434cf */ tick(s,UINT32_C(0x434a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x434cf);return;} }
case UINT32_C(0x434ab): { /* push 0 */ tick(s,UINT32_C(0x434ab),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x434ad): { /* call 0x41844 */ tick(s,UINT32_C(0x434ad),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x434b2),32);s->ip=target;return; }
case UINT32_C(0x434b2): { /* add esp, 4 */ tick(s,UINT32_C(0x434b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x434b5): { /* ret  */ tick(s,UINT32_C(0x434b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434b6): { /* cmp dl, 0x42 */ tick(s,UINT32_C(0x434b6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x42),v=alu(s,2,a,b,8); }
case UINT32_C(0x434b9): { /* jb 0x43445 */ tick(s,UINT32_C(0x434b9),2); if((s->flags&CF)){s->ip=UINT32_C(0x43445);return;} }
case UINT32_C(0x434bb): { /* jbe 0x434c3 */ tick(s,UINT32_C(0x434bb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x434c3);return;} }
case UINT32_C(0x434bd): { /* mov dword ptr [0x66e1f], eax */ tick(s,UINT32_C(0x434bd),5); wr(s,(sb(s,3)+(UINT32_C(0x66e1f))),s->r[0],32); }
case UINT32_C(0x434c2): { /* ret  */ tick(s,UINT32_C(0x434c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434c3): { /* mov dword ptr [0x66e1b], eax */ tick(s,UINT32_C(0x434c3),5); wr(s,(sb(s,3)+(UINT32_C(0x66e1b))),s->r[0],32); }
case UINT32_C(0x434c8): { /* ret  */ tick(s,UINT32_C(0x434c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434c9): { /* mov dword ptr [0x66e23], eax */ tick(s,UINT32_C(0x434c9),5); wr(s,(sb(s,3)+(UINT32_C(0x66e23))),s->r[0],32); }
case UINT32_C(0x434ce): { /* ret  */ tick(s,UINT32_C(0x434ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434cf): { /* mov dword ptr [0x66e27], eax */ tick(s,UINT32_C(0x434cf),5); wr(s,(sb(s,3)+(UINT32_C(0x66e27))),s->r[0],32); }
case UINT32_C(0x434d4): { /* ret  */ tick(s,UINT32_C(0x434d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434d8): { /* push ebx */ tick(s,UINT32_C(0x434d8),1); push(s,s->r[3],32); }
case UINT32_C(0x434d9): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x434d9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x434dd): { /* call 0x4187c */ tick(s,UINT32_C(0x434dd),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x434e2),32);s->ip=target;return; }
case UINT32_C(0x434e2): { /* test al, al */ tick(s,UINT32_C(0x434e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x434e4): { /* je 0x4376d */ tick(s,UINT32_C(0x434e4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4376d);return;} }
case UINT32_C(0x434ea): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x434ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x434ef): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x434ef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x434f2): { /* jne 0x434f6 */ tick(s,UINT32_C(0x434f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x434f6);return;} }
case UINT32_C(0x434f4): { /* pop ebx */ tick(s,UINT32_C(0x434f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x434f5): { /* ret  */ tick(s,UINT32_C(0x434f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x434f6): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x434f6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x434f8): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x434f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x434fa): { /* jb 0x43548 */ tick(s,UINT32_C(0x434fa),2); if((s->flags&CF)){s->ip=UINT32_C(0x43548);return;} }
case UINT32_C(0x434fc): { /* jbe 0x43626 */ tick(s,UINT32_C(0x434fc),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43626);return;} }
case UINT32_C(0x43502): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x43502),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x43504): { /* jb 0x43530 */ tick(s,UINT32_C(0x43504),2); if((s->flags&CF)){s->ip=UINT32_C(0x43530);return;} }
case UINT32_C(0x43506): { /* jbe 0x4361b */ tick(s,UINT32_C(0x43506),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4361b);return;} }
case UINT32_C(0x4350c): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x4350c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x4350e): { /* jb 0x43523 */ tick(s,UINT32_C(0x4350e),2); if((s->flags&CF)){s->ip=UINT32_C(0x43523);return;} }
case UINT32_C(0x43510): { /* jbe 0x436a5 */ tick(s,UINT32_C(0x43510),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x436a5);return;} }
case UINT32_C(0x43516): { /* cmp al, 0x74 */ tick(s,UINT32_C(0x43516),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x43518): { /* je 0x436c8 */ tick(s,UINT32_C(0x43518),6); if((s->flags&ZF)){s->ip=UINT32_C(0x436c8);return;} }
case UINT32_C(0x4351e): { /* jmp 0x435a6 */ tick(s,UINT32_C(0x4351e),5); s->ip=UINT32_C(0x435a6);return; }
case UINT32_C(0x43523): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x43523),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x43525): { /* je 0x43682 */ tick(s,UINT32_C(0x43525),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43682);return;} }
case UINT32_C(0x4352b): { /* jmp 0x435a6 */ tick(s,UINT32_C(0x4352b),5); s->ip=UINT32_C(0x435a6);return; }
case UINT32_C(0x43530): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x43530),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x43532): { /* jb 0x43631 */ tick(s,UINT32_C(0x43532),6); if((s->flags&CF)){s->ip=UINT32_C(0x43631);return;} }
case UINT32_C(0x43538): { /* jbe 0x43654 */ tick(s,UINT32_C(0x43538),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43654);return;} }
case UINT32_C(0x4353e): { /* cmp al, 0x6a */ tick(s,UINT32_C(0x4353e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x43540): { /* je 0x43677 */ tick(s,UINT32_C(0x43540),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43677);return;} }
case UINT32_C(0x43546): { /* jmp 0x435a6 */ tick(s,UINT32_C(0x43546),2); s->ip=UINT32_C(0x435a6);return; }
case UINT32_C(0x43548): { /* cmp al, 0x52 */ tick(s,UINT32_C(0x43548),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x4354a): { /* jb 0x43580 */ tick(s,UINT32_C(0x4354a),2); if((s->flags&CF)){s->ip=UINT32_C(0x43580);return;} }
case UINT32_C(0x4354c): { /* jbe 0x4373f */ tick(s,UINT32_C(0x4354c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4373f);return;} }
case UINT32_C(0x43552): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x43552),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x43554): { /* jb 0x43570 */ tick(s,UINT32_C(0x43554),2); if((s->flags&CF)){s->ip=UINT32_C(0x43570);return;} }
case UINT32_C(0x43556): { /* jbe 0x435d5 */ tick(s,UINT32_C(0x43556),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x435d5);return;} }
case UINT32_C(0x4355c): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x4355c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x4355e): { /* je 0x435f8 */ tick(s,UINT32_C(0x4355e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x435f8);return;} }
case UINT32_C(0x43564): { /* push 0 */ tick(s,UINT32_C(0x43564),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43566): { /* call 0x41844 */ tick(s,UINT32_C(0x43566),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4356b),32);s->ip=target;return; }
case UINT32_C(0x4356b): { /* add esp, 4 */ tick(s,UINT32_C(0x4356b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4356e): { /* pop ebx */ tick(s,UINT32_C(0x4356e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4356f): { /* ret  */ tick(s,UINT32_C(0x4356f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43570): { /* cmp al, 0x62 */ tick(s,UINT32_C(0x43570),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x43572): { /* je 0x435b2 */ tick(s,UINT32_C(0x43572),2); if((s->flags&ZF)){s->ip=UINT32_C(0x435b2);return;} }
case UINT32_C(0x43574): { /* push 0 */ tick(s,UINT32_C(0x43574),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43576): { /* call 0x41844 */ tick(s,UINT32_C(0x43576),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4357b),32);s->ip=target;return; }
case UINT32_C(0x4357b): { /* add esp, 4 */ tick(s,UINT32_C(0x4357b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4357e): { /* pop ebx */ tick(s,UINT32_C(0x4357e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4357f): { /* ret  */ tick(s,UINT32_C(0x4357f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43580): { /* cmp al, 0x44 */ tick(s,UINT32_C(0x43580),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x43582): { /* jb 0x4359e */ tick(s,UINT32_C(0x43582),2); if((s->flags&CF)){s->ip=UINT32_C(0x4359e);return;} }
case UINT32_C(0x43584): { /* jbe 0x43707 */ tick(s,UINT32_C(0x43584),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43707);return;} }
case UINT32_C(0x4358a): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x4358a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x4358c): { /* je 0x43723 */ tick(s,UINT32_C(0x4358c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43723);return;} }
case UINT32_C(0x43592): { /* push 0 */ tick(s,UINT32_C(0x43592),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43594): { /* call 0x41844 */ tick(s,UINT32_C(0x43594),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43599),32);s->ip=target;return; }
case UINT32_C(0x43599): { /* add esp, 4 */ tick(s,UINT32_C(0x43599),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4359c): { /* pop ebx */ tick(s,UINT32_C(0x4359c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4359d): { /* ret  */ tick(s,UINT32_C(0x4359d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4359e): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x4359e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x435a0): { /* je 0x436eb */ tick(s,UINT32_C(0x435a0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x436eb);return;} }
case UINT32_C(0x435a6): { /* push 0 */ tick(s,UINT32_C(0x435a6),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x435a8): { /* call 0x41844 */ tick(s,UINT32_C(0x435a8),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x435ad),32);s->ip=target;return; }
case UINT32_C(0x435ad): { /* add esp, 4 */ tick(s,UINT32_C(0x435ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x435b0): { /* pop ebx */ tick(s,UINT32_C(0x435b0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x435b1): { /* ret  */ tick(s,UINT32_C(0x435b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x435b2): { /* movsx eax, byte ptr [0x6cc0c] */ tick(s,UINT32_C(0x435b2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0c))),8),8)); }
case UINT32_C(0x435b9): { /* push eax */ tick(s,UINT32_C(0x435b9),1); push(s,s->r[0],32); }
case UINT32_C(0x435ba): { /* call 0x41844 */ tick(s,UINT32_C(0x435ba),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x435bf),32);s->ip=target;return; }
case UINT32_C(0x435bf): { /* add esp, 4 */ tick(s,UINT32_C(0x435bf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x435c2): { /* test al, al */ tick(s,UINT32_C(0x435c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x435c4): { /* je 0x43759 */ tick(s,UINT32_C(0x435c4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x435ca): { /* mov byte ptr [0x66e43], bl */ tick(s,UINT32_C(0x435ca),6); wr(s,(sb(s,3)+(UINT32_C(0x66e43))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x435d0): { /* jmp 0x43759 */ tick(s,UINT32_C(0x435d0),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x435d5): { /* movsx eax, byte ptr [0x6cc0d] */ tick(s,UINT32_C(0x435d5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0d))),8),8)); }
case UINT32_C(0x435dc): { /* push eax */ tick(s,UINT32_C(0x435dc),1); push(s,s->r[0],32); }
case UINT32_C(0x435dd): { /* call 0x41844 */ tick(s,UINT32_C(0x435dd),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x435e2),32);s->ip=target;return; }
case UINT32_C(0x435e2): { /* add esp, 4 */ tick(s,UINT32_C(0x435e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x435e5): { /* test al, al */ tick(s,UINT32_C(0x435e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x435e7): { /* je 0x43759 */ tick(s,UINT32_C(0x435e7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x435ed): { /* mov byte ptr [0x66e44], bl */ tick(s,UINT32_C(0x435ed),6); wr(s,(sb(s,3)+(UINT32_C(0x66e44))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x435f3): { /* jmp 0x43759 */ tick(s,UINT32_C(0x435f3),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x435f8): { /* movsx eax, byte ptr [0x6cc0e] */ tick(s,UINT32_C(0x435f8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0e))),8),8)); }
case UINT32_C(0x435ff): { /* push eax */ tick(s,UINT32_C(0x435ff),1); push(s,s->r[0],32); }
case UINT32_C(0x43600): { /* call 0x41844 */ tick(s,UINT32_C(0x43600),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43605),32);s->ip=target;return; }
case UINT32_C(0x43605): { /* add esp, 4 */ tick(s,UINT32_C(0x43605),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43608): { /* test al, al */ tick(s,UINT32_C(0x43608),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4360a): { /* je 0x43759 */ tick(s,UINT32_C(0x4360a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x43610): { /* mov byte ptr [0x66e45], bl */ tick(s,UINT32_C(0x43610),6); wr(s,(sb(s,3)+(UINT32_C(0x66e45))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43616): { /* jmp 0x43759 */ tick(s,UINT32_C(0x43616),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x4361b): { /* mov byte ptr [0x66e4a], bl */ tick(s,UINT32_C(0x4361b),6); wr(s,(sb(s,3)+(UINT32_C(0x66e4a))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43621): { /* jmp 0x43759 */ tick(s,UINT32_C(0x43621),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x43626): { /* mov byte ptr [0x66e46], bl */ tick(s,UINT32_C(0x43626),6); wr(s,(sb(s,3)+(UINT32_C(0x66e46))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4362c): { /* jmp 0x43759 */ tick(s,UINT32_C(0x4362c),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x43631): { /* movsx eax, byte ptr [0x6cc0f] */ tick(s,UINT32_C(0x43631),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc0f))),8),8)); }
case UINT32_C(0x43638): { /* push eax */ tick(s,UINT32_C(0x43638),1); push(s,s->r[0],32); }
case UINT32_C(0x43639): { /* call 0x41844 */ tick(s,UINT32_C(0x43639),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4363e),32);s->ip=target;return; }
case UINT32_C(0x4363e): { /* add esp, 4 */ tick(s,UINT32_C(0x4363e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43641): { /* test al, al */ tick(s,UINT32_C(0x43641),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43643): { /* je 0x43759 */ tick(s,UINT32_C(0x43643),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x43649): { /* mov byte ptr [0x66e47], bl */ tick(s,UINT32_C(0x43649),6); wr(s,(sb(s,3)+(UINT32_C(0x66e47))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4364f): { /* jmp 0x43759 */ tick(s,UINT32_C(0x4364f),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x43654): { /* movsx eax, byte ptr [0x6cc10] */ tick(s,UINT32_C(0x43654),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc10))),8),8)); }
case UINT32_C(0x4365b): { /* push eax */ tick(s,UINT32_C(0x4365b),1); push(s,s->r[0],32); }
case UINT32_C(0x4365c): { /* call 0x41844 */ tick(s,UINT32_C(0x4365c),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43661),32);s->ip=target;return; }
case UINT32_C(0x43661): { /* add esp, 4 */ tick(s,UINT32_C(0x43661),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43664): { /* test al, al */ tick(s,UINT32_C(0x43664),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43666): { /* je 0x43759 */ tick(s,UINT32_C(0x43666),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x4366c): { /* mov byte ptr [0x66e48], bl */ tick(s,UINT32_C(0x4366c),6); wr(s,(sb(s,3)+(UINT32_C(0x66e48))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43672): { /* jmp 0x43759 */ tick(s,UINT32_C(0x43672),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x43677): { /* mov byte ptr [0x66e49], bl */ tick(s,UINT32_C(0x43677),6); wr(s,(sb(s,3)+(UINT32_C(0x66e49))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4367d): { /* jmp 0x43759 */ tick(s,UINT32_C(0x4367d),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x43682): { /* movsx eax, byte ptr [0x6cc11] */ tick(s,UINT32_C(0x43682),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc11))),8),8)); }
case UINT32_C(0x43689): { /* push eax */ tick(s,UINT32_C(0x43689),1); push(s,s->r[0],32); }
case UINT32_C(0x4368a): { /* call 0x41844 */ tick(s,UINT32_C(0x4368a),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4368f),32);s->ip=target;return; }
case UINT32_C(0x4368f): { /* add esp, 4 */ tick(s,UINT32_C(0x4368f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43692): { /* test al, al */ tick(s,UINT32_C(0x43692),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43694): { /* je 0x43759 */ tick(s,UINT32_C(0x43694),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x4369a): { /* mov byte ptr [0x66e4b], bl */ tick(s,UINT32_C(0x4369a),6); wr(s,(sb(s,3)+(UINT32_C(0x66e4b))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x436a0): { /* jmp 0x43759 */ tick(s,UINT32_C(0x436a0),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x436a5): { /* movsx eax, byte ptr [0x6cc12] */ tick(s,UINT32_C(0x436a5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc12))),8),8)); }
case UINT32_C(0x436ac): { /* push eax */ tick(s,UINT32_C(0x436ac),1); push(s,s->r[0],32); }
case UINT32_C(0x436ad): { /* call 0x41844 */ tick(s,UINT32_C(0x436ad),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x436b2),32);s->ip=target;return; }
case UINT32_C(0x436b2): { /* add esp, 4 */ tick(s,UINT32_C(0x436b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x436b5): { /* test al, al */ tick(s,UINT32_C(0x436b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x436b7): { /* je 0x43759 */ tick(s,UINT32_C(0x436b7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x436bd): { /* mov byte ptr [0x66e4c], bl */ tick(s,UINT32_C(0x436bd),6); wr(s,(sb(s,3)+(UINT32_C(0x66e4c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x436c3): { /* jmp 0x43759 */ tick(s,UINT32_C(0x436c3),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x436c8): { /* movsx eax, byte ptr [0x6cc12] */ tick(s,UINT32_C(0x436c8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc12))),8),8)); }
case UINT32_C(0x436cf): { /* push eax */ tick(s,UINT32_C(0x436cf),1); push(s,s->r[0],32); }
case UINT32_C(0x436d0): { /* call 0x41844 */ tick(s,UINT32_C(0x436d0),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x436d5),32);s->ip=target;return; }
case UINT32_C(0x436d5): { /* add esp, 4 */ tick(s,UINT32_C(0x436d5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x436d8): { /* test al, al */ tick(s,UINT32_C(0x436d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x436da): { /* je 0x43759 */ tick(s,UINT32_C(0x436da),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x436e0): { /* mov byte ptr [0x66e4d], bl */ tick(s,UINT32_C(0x436e0),6); wr(s,(sb(s,3)+(UINT32_C(0x66e4d))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x436e6): { /* jmp 0x43759 */ tick(s,UINT32_C(0x436e6),5); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x436eb): { /* movsx eax, byte ptr [0x6cc13] */ tick(s,UINT32_C(0x436eb),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc13))),8),8)); }
case UINT32_C(0x436f2): { /* push eax */ tick(s,UINT32_C(0x436f2),1); push(s,s->r[0],32); }
case UINT32_C(0x436f3): { /* call 0x41844 */ tick(s,UINT32_C(0x436f3),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x436f8),32);s->ip=target;return; }
case UINT32_C(0x436f8): { /* add esp, 4 */ tick(s,UINT32_C(0x436f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x436fb): { /* test al, al */ tick(s,UINT32_C(0x436fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x436fd): { /* je 0x43759 */ tick(s,UINT32_C(0x436fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x436ff): { /* mov byte ptr [0x66e4e], bl */ tick(s,UINT32_C(0x436ff),6); wr(s,(sb(s,3)+(UINT32_C(0x66e4e))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43705): { /* jmp 0x43759 */ tick(s,UINT32_C(0x43705),2); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x43707): { /* movsx eax, byte ptr [0x6cc14] */ tick(s,UINT32_C(0x43707),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc14))),8),8)); }
case UINT32_C(0x4370e): { /* push eax */ tick(s,UINT32_C(0x4370e),1); push(s,s->r[0],32); }
case UINT32_C(0x4370f): { /* call 0x41844 */ tick(s,UINT32_C(0x4370f),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43714),32);s->ip=target;return; }
case UINT32_C(0x43714): { /* add esp, 4 */ tick(s,UINT32_C(0x43714),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43717): { /* test al, al */ tick(s,UINT32_C(0x43717),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43719): { /* je 0x43759 */ tick(s,UINT32_C(0x43719),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x4371b): { /* mov byte ptr [0x66e4f], bl */ tick(s,UINT32_C(0x4371b),6); wr(s,(sb(s,3)+(UINT32_C(0x66e4f))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43721): { /* jmp 0x43759 */ tick(s,UINT32_C(0x43721),2); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x43723): { /* movsx eax, byte ptr [0x6cc15] */ tick(s,UINT32_C(0x43723),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc15))),8),8)); }
case UINT32_C(0x4372a): { /* push eax */ tick(s,UINT32_C(0x4372a),1); push(s,s->r[0],32); }
case UINT32_C(0x4372b): { /* call 0x41844 */ tick(s,UINT32_C(0x4372b),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43730),32);s->ip=target;return; }
case UINT32_C(0x43730): { /* add esp, 4 */ tick(s,UINT32_C(0x43730),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43733): { /* test al, al */ tick(s,UINT32_C(0x43733),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43735): { /* je 0x43759 */ tick(s,UINT32_C(0x43735),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x43737): { /* mov byte ptr [0x66e50], bl */ tick(s,UINT32_C(0x43737),6); wr(s,(sb(s,3)+(UINT32_C(0x66e50))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4373d): { /* jmp 0x43759 */ tick(s,UINT32_C(0x4373d),2); s->ip=UINT32_C(0x43759);return; }
case UINT32_C(0x4373f): { /* movsx eax, byte ptr [0x6cc16] */ tick(s,UINT32_C(0x4373f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc16))),8),8)); }
case UINT32_C(0x43746): { /* push eax */ tick(s,UINT32_C(0x43746),1); push(s,s->r[0],32); }
case UINT32_C(0x43747): { /* call 0x41844 */ tick(s,UINT32_C(0x43747),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4374c),32);s->ip=target;return; }
case UINT32_C(0x4374c): { /* add esp, 4 */ tick(s,UINT32_C(0x4374c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4374f): { /* test al, al */ tick(s,UINT32_C(0x4374f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43751): { /* je 0x43759 */ tick(s,UINT32_C(0x43751),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43759);return;} }
case UINT32_C(0x43753): { /* mov byte ptr [0x66e51], bl */ tick(s,UINT32_C(0x43753),6); wr(s,(sb(s,3)+(UINT32_C(0x66e51))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43759): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43759),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4375f): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4375f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43764): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43764),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43767): { /* jne 0x434f6 */ tick(s,UINT32_C(0x43767),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x434f6);return;} }
case UINT32_C(0x4376d): { /* pop ebx */ tick(s,UINT32_C(0x4376d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4376e): { /* ret  */ tick(s,UINT32_C(0x4376e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43770): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x43770),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43774): { /* mov byte ptr [0x66e7d], al */ tick(s,UINT32_C(0x43774),5); wr(s,(sb(s,3)+(UINT32_C(0x66e7d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43779): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43779),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4377e): { /* cmp byte ptr [eax + 1], 0x73 */ tick(s,UINT32_C(0x4377e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x43782): { /* jne 0x43791 */ tick(s,UINT32_C(0x43782),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43791);return;} }
case UINT32_C(0x43784): { /* mov byte ptr [0x66d87], 0 */ tick(s,UINT32_C(0x43784),7); wr(s,(sb(s,3)+(UINT32_C(0x66d87))),UINT32_C(0x0),8); }
case UINT32_C(0x4378b): { /* inc eax */ tick(s,UINT32_C(0x4378b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4378c): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x4378c),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x43791): { /* ret  */ tick(s,UINT32_C(0x43791),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43794): { /* call 0x4187c */ tick(s,UINT32_C(0x43794),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x43799),32);s->ip=target;return; }
case UINT32_C(0x43799): { /* test al, al */ tick(s,UINT32_C(0x43799),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4379b): { /* je 0x43868 */ tick(s,UINT32_C(0x4379b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43868);return;} }
case UINT32_C(0x437a1): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x437a1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x437a6): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x437a6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x437a9): { /* jne 0x437ac */ tick(s,UINT32_C(0x437a9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x437ac);return;} }
case UINT32_C(0x437ab): { /* ret  */ tick(s,UINT32_C(0x437ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x437ac): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x437ac),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x437ae): { /* cmp dl, 0x69 */ tick(s,UINT32_C(0x437ae),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x437b1): { /* jb 0x437da */ tick(s,UINT32_C(0x437b1),2); if((s->flags&CF)){s->ip=UINT32_C(0x437da);return;} }
case UINT32_C(0x437b3): { /* jbe 0x43829 */ tick(s,UINT32_C(0x437b3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43829);return;} }
case UINT32_C(0x437b9): { /* cmp dl, 0x73 */ tick(s,UINT32_C(0x437b9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x437bc): { /* jb 0x437cf */ tick(s,UINT32_C(0x437bc),2); if((s->flags&CF)){s->ip=UINT32_C(0x437cf);return;} }
case UINT32_C(0x437be): { /* jbe 0x4384d */ tick(s,UINT32_C(0x437be),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4384d);return;} }
case UINT32_C(0x437c4): { /* cmp dl, 0x77 */ tick(s,UINT32_C(0x437c4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x437c7): { /* je 0x43832 */ tick(s,UINT32_C(0x437c7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43832);return;} }
case UINT32_C(0x437cd): { /* jmp 0x437e9 */ tick(s,UINT32_C(0x437cd),2); s->ip=UINT32_C(0x437e9);return; }
case UINT32_C(0x437cf): { /* cmp dl, 0x6f */ tick(s,UINT32_C(0x437cf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x437d2): { /* je 0x43844 */ tick(s,UINT32_C(0x437d2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43844);return;} }
case UINT32_C(0x437d8): { /* jmp 0x437e9 */ tick(s,UINT32_C(0x437d8),2); s->ip=UINT32_C(0x437e9);return; }
case UINT32_C(0x437da): { /* cmp dl, 0x30 */ tick(s,UINT32_C(0x437da),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x437dd): { /* jb 0x437e9 */ tick(s,UINT32_C(0x437dd),2); if((s->flags&CF)){s->ip=UINT32_C(0x437e9);return;} }
case UINT32_C(0x437df): { /* cmp dl, 0x39 */ tick(s,UINT32_C(0x437df),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x437e2): { /* jbe 0x437fd */ tick(s,UINT32_C(0x437e2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x437fd);return;} }
case UINT32_C(0x437e4): { /* cmp dl, 0x65 */ tick(s,UINT32_C(0x437e4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x437e7): { /* je 0x4383b */ tick(s,UINT32_C(0x437e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4383b);return;} }
case UINT32_C(0x437e9): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x437e9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x437ef): { /* push 0x64f4c */ tick(s,UINT32_C(0x437ef),5); push(s,UINT32_C(0x64f4c),32); }
case UINT32_C(0x437f4): { /* call 0x2f18c */ tick(s,UINT32_C(0x437f4),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x437f9),32);s->ip=target;return; }
case UINT32_C(0x437f9): { /* add esp, 8 */ tick(s,UINT32_C(0x437f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x437fc): { /* ret  */ tick(s,UINT32_C(0x437fc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x437fd): { /* push eax */ tick(s,UINT32_C(0x437fd),1); push(s,s->r[0],32); }
case UINT32_C(0x437fe): { /* call 0x4a37d */ tick(s,UINT32_C(0x437fe),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x43803),32);s->ip=target;return; }
case UINT32_C(0x43803): { /* add esp, 4 */ tick(s,UINT32_C(0x43803),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43806): { /* mov dword ptr [0x66e52], eax */ tick(s,UINT32_C(0x43806),5); wr(s,(sb(s,3)+(UINT32_C(0x66e52))),s->r[0],32); }
case UINT32_C(0x4380b): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4380b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43810): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x43810),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43813): { /* inc dl */ tick(s,UINT32_C(0x43813),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43815): { /* movzx edx, dl */ tick(s,UINT32_C(0x43815),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43818): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43818),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x4381f): { /* je 0x43854 */ tick(s,UINT32_C(0x4381f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43854);return;} }
case UINT32_C(0x43821): { /* inc eax */ tick(s,UINT32_C(0x43821),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x43822): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x43822),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x43827): { /* jmp 0x4380b */ tick(s,UINT32_C(0x43827),2); s->ip=UINT32_C(0x4380b);return; }
case UINT32_C(0x43829): { /* mov byte ptr [0x66e56], 0x49 */ tick(s,UINT32_C(0x43829),7); wr(s,(sb(s,3)+(UINT32_C(0x66e56))),UINT32_C(0x49),8); }
case UINT32_C(0x43830): { /* jmp 0x43854 */ tick(s,UINT32_C(0x43830),2); s->ip=UINT32_C(0x43854);return; }
case UINT32_C(0x43832): { /* mov byte ptr [0x66e56], 0x57 */ tick(s,UINT32_C(0x43832),7); wr(s,(sb(s,3)+(UINT32_C(0x66e56))),UINT32_C(0x57),8); }
case UINT32_C(0x43839): { /* jmp 0x43854 */ tick(s,UINT32_C(0x43839),2); s->ip=UINT32_C(0x43854);return; }
case UINT32_C(0x4383b): { /* mov byte ptr [0x66e56], 0x45 */ tick(s,UINT32_C(0x4383b),7); wr(s,(sb(s,3)+(UINT32_C(0x66e56))),UINT32_C(0x45),8); }
case UINT32_C(0x43842): { /* jmp 0x43854 */ tick(s,UINT32_C(0x43842),2); s->ip=UINT32_C(0x43854);return; }
case UINT32_C(0x43844): { /* mov byte ptr [0x66e57], 1 */ tick(s,UINT32_C(0x43844),7); wr(s,(sb(s,3)+(UINT32_C(0x66e57))),UINT32_C(0x1),8); }
case UINT32_C(0x4384b): { /* jmp 0x43854 */ tick(s,UINT32_C(0x4384b),2); s->ip=UINT32_C(0x43854);return; }
case UINT32_C(0x4384d): { /* mov byte ptr [0x66e58], 1 */ tick(s,UINT32_C(0x4384d),7); wr(s,(sb(s,3)+(UINT32_C(0x66e58))),UINT32_C(0x1),8); }
case UINT32_C(0x43854): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43854),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4385a): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4385a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4385f): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4385f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43862): { /* jne 0x437ac */ tick(s,UINT32_C(0x43862),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x437ac);return;} }
case UINT32_C(0x43868): { /* ret  */ tick(s,UINT32_C(0x43868),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4386c): { /* call 0x4187c */ tick(s,UINT32_C(0x4386c),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x43871),32);s->ip=target;return; }
case UINT32_C(0x43871): { /* test al, al */ tick(s,UINT32_C(0x43871),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43873): { /* je 0x4395b */ tick(s,UINT32_C(0x43873),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4395b);return;} }
case UINT32_C(0x43879): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43879),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4387e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4387e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43881): { /* jne 0x43884 */ tick(s,UINT32_C(0x43881),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43884);return;} }
case UINT32_C(0x43883): { /* ret  */ tick(s,UINT32_C(0x43883),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43884): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x43884),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43886): { /* inc eax */ tick(s,UINT32_C(0x43886),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x43887): { /* cmp dl, 0x62 */ tick(s,UINT32_C(0x43887),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x4388a): { /* jb 0x438c1 */ tick(s,UINT32_C(0x4388a),2); if((s->flags&CF)){s->ip=UINT32_C(0x438c1);return;} }
case UINT32_C(0x4388c): { /* jbe 0x438f3 */ tick(s,UINT32_C(0x4388c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x438f3);return;} }
case UINT32_C(0x43892): { /* cmp dl, 0x6b */ tick(s,UINT32_C(0x43892),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6b),v=alu(s,2,a,b,8); }
case UINT32_C(0x43895): { /* jb 0x438b3 */ tick(s,UINT32_C(0x43895),2); if((s->flags&CF)){s->ip=UINT32_C(0x438b3);return;} }
case UINT32_C(0x43897): { /* jbe 0x43908 */ tick(s,UINT32_C(0x43897),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43908);return;} }
case UINT32_C(0x4389d): { /* cmp dl, 0x70 */ tick(s,UINT32_C(0x4389d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x438a0): { /* jb 0x438df */ tick(s,UINT32_C(0x438a0),2); if((s->flags&CF)){s->ip=UINT32_C(0x438df);return;} }
case UINT32_C(0x438a2): { /* jbe 0x43911 */ tick(s,UINT32_C(0x438a2),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43911);return;} }
case UINT32_C(0x438a8): { /* cmp dl, 0x74 */ tick(s,UINT32_C(0x438a8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x438ab): { /* je 0x4391a */ tick(s,UINT32_C(0x438ab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4391a);return;} }
case UINT32_C(0x438b1): { /* jmp 0x438df */ tick(s,UINT32_C(0x438b1),2); s->ip=UINT32_C(0x438df);return; }
case UINT32_C(0x438b3): { /* cmp dl, 0x67 */ tick(s,UINT32_C(0x438b3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x438b6): { /* jb 0x438df */ tick(s,UINT32_C(0x438b6),2); if((s->flags&CF)){s->ip=UINT32_C(0x438df);return;} }
case UINT32_C(0x438b8): { /* jbe 0x438f9 */ tick(s,UINT32_C(0x438b8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x438f9);return;} }
case UINT32_C(0x438ba): { /* cmp dl, 0x69 */ tick(s,UINT32_C(0x438ba),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x438bd): { /* je 0x43902 */ tick(s,UINT32_C(0x438bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43902);return;} }
case UINT32_C(0x438bf): { /* jmp 0x438df */ tick(s,UINT32_C(0x438bf),2); s->ip=UINT32_C(0x438df);return; }
case UINT32_C(0x438c1): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x438c1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x438c4): { /* jb 0x438da */ tick(s,UINT32_C(0x438c4),2); if((s->flags&CF)){s->ip=UINT32_C(0x438da);return;} }
case UINT32_C(0x438c6): { /* jbe 0x43927 */ tick(s,UINT32_C(0x438c6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43927);return;} }
case UINT32_C(0x438c8): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x438c8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x438cb): { /* jb 0x438df */ tick(s,UINT32_C(0x438cb),2); if((s->flags&CF)){s->ip=UINT32_C(0x438df);return;} }
case UINT32_C(0x438cd): { /* jbe 0x43933 */ tick(s,UINT32_C(0x438cd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43933);return;} }
case UINT32_C(0x438cf): { /* cmp dl, 0x54 */ tick(s,UINT32_C(0x438cf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x438d2): { /* je 0x43940 */ tick(s,UINT32_C(0x438d2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43940);return;} }
case UINT32_C(0x438d8): { /* jmp 0x438df */ tick(s,UINT32_C(0x438d8),2); s->ip=UINT32_C(0x438df);return; }
case UINT32_C(0x438da): { /* cmp dl, 0x2b */ tick(s,UINT32_C(0x438da),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x438dd): { /* je 0x438ea */ tick(s,UINT32_C(0x438dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x438ea);return;} }
case UINT32_C(0x438df): { /* push 0 */ tick(s,UINT32_C(0x438df),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x438e1): { /* call 0x41844 */ tick(s,UINT32_C(0x438e1),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x438e6),32);s->ip=target;return; }
case UINT32_C(0x438e6): { /* add esp, 4 */ tick(s,UINT32_C(0x438e6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x438e9): { /* ret  */ tick(s,UINT32_C(0x438e9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x438ea): { /* mov byte ptr [0x66e86], 1 */ tick(s,UINT32_C(0x438ea),7); wr(s,(sb(s,3)+(UINT32_C(0x66e86))),UINT32_C(0x1),8); }
case UINT32_C(0x438f1): { /* jmp 0x43947 */ tick(s,UINT32_C(0x438f1),2); s->ip=UINT32_C(0x43947);return; }
case UINT32_C(0x438f3): { /* mov dword ptr [0x66e59], eax */ tick(s,UINT32_C(0x438f3),5); wr(s,(sb(s,3)+(UINT32_C(0x66e59))),s->r[0],32); }
case UINT32_C(0x438f8): { /* ret  */ tick(s,UINT32_C(0x438f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x438f9): { /* mov byte ptr [0x66e5d], 1 */ tick(s,UINT32_C(0x438f9),7); wr(s,(sb(s,3)+(UINT32_C(0x66e5d))),UINT32_C(0x1),8); }
case UINT32_C(0x43900): { /* jmp 0x43947 */ tick(s,UINT32_C(0x43900),2); s->ip=UINT32_C(0x43947);return; }
case UINT32_C(0x43902): { /* mov dword ptr [0x66e5e], eax */ tick(s,UINT32_C(0x43902),5); wr(s,(sb(s,3)+(UINT32_C(0x66e5e))),s->r[0],32); }
case UINT32_C(0x43907): { /* ret  */ tick(s,UINT32_C(0x43907),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43908): { /* mov byte ptr [0x66e6e], 1 */ tick(s,UINT32_C(0x43908),7); wr(s,(sb(s,3)+(UINT32_C(0x66e6e))),UINT32_C(0x1),8); }
case UINT32_C(0x4390f): { /* jmp 0x43947 */ tick(s,UINT32_C(0x4390f),2); s->ip=UINT32_C(0x43947);return; }
case UINT32_C(0x43911): { /* mov byte ptr [0x66e6f], 1 */ tick(s,UINT32_C(0x43911),7); wr(s,(sb(s,3)+(UINT32_C(0x66e6f))),UINT32_C(0x1),8); }
case UINT32_C(0x43918): { /* jmp 0x43947 */ tick(s,UINT32_C(0x43918),2); s->ip=UINT32_C(0x43947);return; }
case UINT32_C(0x4391a): { /* mov byte ptr [0x66e70], 1 */ tick(s,UINT32_C(0x4391a),7); wr(s,(sb(s,3)+(UINT32_C(0x66e70))),UINT32_C(0x1),8); }
case UINT32_C(0x43921): { /* mov dword ptr [0x66e71], eax */ tick(s,UINT32_C(0x43921),5); wr(s,(sb(s,3)+(UINT32_C(0x66e71))),s->r[0],32); }
case UINT32_C(0x43926): { /* ret  */ tick(s,UINT32_C(0x43926),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43927): { /* mov dword ptr [0x66e79], 0x6c0ed */ tick(s,UINT32_C(0x43927),10); wr(s,(sb(s,3)+(UINT32_C(0x66e79))),UINT32_C(0x6c0ed),32); }
case UINT32_C(0x43931): { /* jmp 0x43947 */ tick(s,UINT32_C(0x43931),2); s->ip=UINT32_C(0x43947);return; }
case UINT32_C(0x43933): { /* mov byte ptr [0x66e7d], 1 */ tick(s,UINT32_C(0x43933),7); wr(s,(sb(s,3)+(UINT32_C(0x66e7d))),UINT32_C(0x1),8); }
case UINT32_C(0x4393a): { /* mov dword ptr [0x66e7e], eax */ tick(s,UINT32_C(0x4393a),5); wr(s,(sb(s,3)+(UINT32_C(0x66e7e))),s->r[0],32); }
case UINT32_C(0x4393f): { /* ret  */ tick(s,UINT32_C(0x4393f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43940): { /* mov byte ptr [0x66eab], 1 */ tick(s,UINT32_C(0x43940),7); wr(s,(sb(s,3)+(UINT32_C(0x66eab))),UINT32_C(0x1),8); }
case UINT32_C(0x43947): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43947),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4394d): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4394d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43952): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43952),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43955): { /* jne 0x43884 */ tick(s,UINT32_C(0x43955),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43884);return;} }
case UINT32_C(0x4395b): { /* ret  */ tick(s,UINT32_C(0x4395b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4395c): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x4395c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43960): { /* mov byte ptr [0x66e87], al */ tick(s,UINT32_C(0x43960),5); wr(s,(sb(s,3)+(UINT32_C(0x66e87))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43965): { /* ret  */ tick(s,UINT32_C(0x43965),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43968): { /* push ebx */ tick(s,UINT32_C(0x43968),1); push(s,s->r[3],32); }
case UINT32_C(0x43969): { /* movsx eax, byte ptr [0x6cc19] */ tick(s,UINT32_C(0x43969),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc19))),8),8)); }
case UINT32_C(0x43970): { /* push eax */ tick(s,UINT32_C(0x43970),1); push(s,s->r[0],32); }
case UINT32_C(0x43971): { /* call 0x41844 */ tick(s,UINT32_C(0x43971),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43976),32);s->ip=target;return; }
case UINT32_C(0x43976): { /* add esp, 4 */ tick(s,UINT32_C(0x43976),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43979): { /* test al, al */ tick(s,UINT32_C(0x43979),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4397b): { /* je 0x43a64 */ tick(s,UINT32_C(0x4397b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43a64);return;} }
case UINT32_C(0x43981): { /* call 0x4187c */ tick(s,UINT32_C(0x43981),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x43986),32);s->ip=target;return; }
case UINT32_C(0x43986): { /* test al, al */ tick(s,UINT32_C(0x43986),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43988): { /* je 0x43a64 */ tick(s,UINT32_C(0x43988),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43a64);return;} }
case UINT32_C(0x4398e): { /* mov byte ptr [0x6cc22], 1 */ tick(s,UINT32_C(0x4398e),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc22))),UINT32_C(0x1),8); }
case UINT32_C(0x43995): { /* push 0x3a */ tick(s,UINT32_C(0x43995),2); push(s,UINT32_C(0x3a),32); }
case UINT32_C(0x43997): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43997),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x4399d): { /* call 0x4afc1 */ tick(s,UINT32_C(0x4399d),5); uint32_t target=UINT32_C(0x4afc1);push(s,UINT32_C(0x439a2),32);s->ip=target;return; }
case UINT32_C(0x439a2): { /* mov ebx, eax */ tick(s,UINT32_C(0x439a2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x439a4): { /* add esp, 8 */ tick(s,UINT32_C(0x439a4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x439a7): { /* test eax, eax */ tick(s,UINT32_C(0x439a7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x439a9): { /* je 0x43a1c */ tick(s,UINT32_C(0x439a9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43a1c);return;} }
case UINT32_C(0x439af): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x439af),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x439b2): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x439b2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x439b8): { /* call 0x4a37d */ tick(s,UINT32_C(0x439b8),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x439bd),32);s->ip=target;return; }
case UINT32_C(0x439bd): { /* add esp, 4 */ tick(s,UINT32_C(0x439bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x439c0): { /* mov dword ptr [0x66e88], eax */ tick(s,UINT32_C(0x439c0),5); wr(s,(sb(s,3)+(UINT32_C(0x66e88))),s->r[0],32); }
case UINT32_C(0x439c5): { /* mov byte ptr [ebx], 0x3a */ tick(s,UINT32_C(0x439c5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x3a),8); }
case UINT32_C(0x439c8): { /* inc ebx */ tick(s,UINT32_C(0x439c8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x439c9): { /* push ebx */ tick(s,UINT32_C(0x439c9),1); push(s,s->r[3],32); }
case UINT32_C(0x439ca): { /* call 0x4a37d */ tick(s,UINT32_C(0x439ca),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x439cf),32);s->ip=target;return; }
case UINT32_C(0x439cf): { /* add esp, 4 */ tick(s,UINT32_C(0x439cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x439d2): { /* mov dword ptr [0x66e8c], eax */ tick(s,UINT32_C(0x439d2),5); wr(s,(sb(s,3)+(UINT32_C(0x66e8c))),s->r[0],32); }
case UINT32_C(0x439d7): { /* cmp dword ptr [0x66e88], 1 */ tick(s,UINT32_C(0x439d7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e88))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x439de): { /* jb 0x439f3 */ tick(s,UINT32_C(0x439de),2); if((s->flags&CF)){s->ip=UINT32_C(0x439f3);return;} }
case UINT32_C(0x439e0): { /* cmp dword ptr [0x66e88], 0xa */ tick(s,UINT32_C(0x439e0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e88))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x439e7): { /* ja 0x439f3 */ tick(s,UINT32_C(0x439e7),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x439f3);return;} }
case UINT32_C(0x439e9): { /* cmp eax, 1 */ tick(s,UINT32_C(0x439e9),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x439ec): { /* jb 0x439f3 */ tick(s,UINT32_C(0x439ec),2); if((s->flags&CF)){s->ip=UINT32_C(0x439f3);return;} }
case UINT32_C(0x439ee): { /* cmp eax, 0xa */ tick(s,UINT32_C(0x439ee),3); uint32_t a=s->r[0],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x439f1): { /* jbe 0x43a2f */ tick(s,UINT32_C(0x439f1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43a2f);return;} }
case UINT32_C(0x439f3): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x439f3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x439f9): { /* push 0x64f3c */ tick(s,UINT32_C(0x439f9),5); push(s,UINT32_C(0x64f3c),32); }
case UINT32_C(0x439fe): { /* call 0x2f18c */ tick(s,UINT32_C(0x439fe),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43a03),32);s->ip=target;return; }
case UINT32_C(0x43a03): { /* add esp, 8 */ tick(s,UINT32_C(0x43a03),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a06): { /* mov dword ptr [0x66e8c], 5 */ tick(s,UINT32_C(0x43a06),10); wr(s,(sb(s,3)+(UINT32_C(0x66e8c))),UINT32_C(0x5),32); }
case UINT32_C(0x43a10): { /* mov dword ptr [0x66e88], 5 */ tick(s,UINT32_C(0x43a10),10); wr(s,(sb(s,3)+(UINT32_C(0x66e88))),UINT32_C(0x5),32); }
case UINT32_C(0x43a1a): { /* jmp 0x43a2f */ tick(s,UINT32_C(0x43a1a),2); s->ip=UINT32_C(0x43a2f);return; }
case UINT32_C(0x43a1c): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43a1c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43a22): { /* push 0x64f3c */ tick(s,UINT32_C(0x43a22),5); push(s,UINT32_C(0x64f3c),32); }
case UINT32_C(0x43a27): { /* call 0x2f18c */ tick(s,UINT32_C(0x43a27),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43a2c),32);s->ip=target;return; }
case UINT32_C(0x43a2c): { /* add esp, 8 */ tick(s,UINT32_C(0x43a2c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a2f): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43a2f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43a34): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x43a34),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43a36): { /* inc dl */ tick(s,UINT32_C(0x43a36),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43a38): { /* movzx edx, dl */ tick(s,UINT32_C(0x43a38),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43a3b): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43a3b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43a42): { /* jne 0x43a49 */ tick(s,UINT32_C(0x43a42),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a49);return;} }
case UINT32_C(0x43a44): { /* cmp byte ptr [eax], 0x3a */ tick(s,UINT32_C(0x43a44),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x43a47): { /* jne 0x43a51 */ tick(s,UINT32_C(0x43a47),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a51);return;} }
case UINT32_C(0x43a49): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43a49),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43a4f): { /* jmp 0x43a2f */ tick(s,UINT32_C(0x43a4f),2); s->ip=UINT32_C(0x43a2f);return; }
case UINT32_C(0x43a51): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43a51),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43a54): { /* je 0x43a64 */ tick(s,UINT32_C(0x43a54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43a64);return;} }
case UINT32_C(0x43a56): { /* push eax */ tick(s,UINT32_C(0x43a56),1); push(s,s->r[0],32); }
case UINT32_C(0x43a57): { /* push 0x64f3c */ tick(s,UINT32_C(0x43a57),5); push(s,UINT32_C(0x64f3c),32); }
case UINT32_C(0x43a5c): { /* call 0x2f18c */ tick(s,UINT32_C(0x43a5c),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43a61),32);s->ip=target;return; }
case UINT32_C(0x43a61): { /* add esp, 8 */ tick(s,UINT32_C(0x43a61),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a64): { /* pop ebx */ tick(s,UINT32_C(0x43a64),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43a65): { /* ret  */ tick(s,UINT32_C(0x43a65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43a68): { /* push ebx */ tick(s,UINT32_C(0x43a68),1); push(s,s->r[3],32); }
case UINT32_C(0x43a69): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x43a69),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x43a6d): { /* call 0x4187c */ tick(s,UINT32_C(0x43a6d),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x43a72),32);s->ip=target;return; }
case UINT32_C(0x43a72): { /* test al, al */ tick(s,UINT32_C(0x43a72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43a74): { /* je 0x43ac1 */ tick(s,UINT32_C(0x43a74),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43ac1);return;} }
case UINT32_C(0x43a76): { /* mov byte ptr [0x66e90], bl */ tick(s,UINT32_C(0x43a76),6); wr(s,(sb(s,3)+(UINT32_C(0x66e90))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43a7c): { /* jmp 0x43ab7 */ tick(s,UINT32_C(0x43a7c),2); s->ip=UINT32_C(0x43ab7);return; }
case UINT32_C(0x43a7e): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x43a7e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43a80): { /* cmp al, 0x62 */ tick(s,UINT32_C(0x43a80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x43a82): { /* jb 0x43a8a */ tick(s,UINT32_C(0x43a82),2); if((s->flags&CF)){s->ip=UINT32_C(0x43a8a);return;} }
case UINT32_C(0x43a84): { /* jbe 0x43aa7 */ tick(s,UINT32_C(0x43a84),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43aa7);return;} }
case UINT32_C(0x43a86): { /* cmp al, 0x77 */ tick(s,UINT32_C(0x43a86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x77),v=alu(s,2,a,b,8); }
case UINT32_C(0x43a88): { /* je 0x43a9f */ tick(s,UINT32_C(0x43a88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43a9f);return;} }
case UINT32_C(0x43a8a): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43a8a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43a90): { /* push 0x64f50 */ tick(s,UINT32_C(0x43a90),5); push(s,UINT32_C(0x64f50),32); }
case UINT32_C(0x43a95): { /* call 0x2f18c */ tick(s,UINT32_C(0x43a95),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43a9a),32);s->ip=target;return; }
case UINT32_C(0x43a9a): { /* add esp, 8 */ tick(s,UINT32_C(0x43a9a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43a9d): { /* pop ebx */ tick(s,UINT32_C(0x43a9d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43a9e): { /* ret  */ tick(s,UINT32_C(0x43a9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43a9f): { /* mov byte ptr [0x66e91], bl */ tick(s,UINT32_C(0x43a9f),6); wr(s,(sb(s,3)+(UINT32_C(0x66e91))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43aa5): { /* jmp 0x43ab1 */ tick(s,UINT32_C(0x43aa5),2); s->ip=UINT32_C(0x43ab1);return; }
case UINT32_C(0x43aa7): { /* test ebx, ebx */ tick(s,UINT32_C(0x43aa7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x43aa9): { /* sete al */ tick(s,UINT32_C(0x43aa9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43aac): { /* mov byte ptr [0x66e91], al */ tick(s,UINT32_C(0x43aac),5); wr(s,(sb(s,3)+(UINT32_C(0x66e91))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43ab1): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43ab1),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43ab7): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43ab7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43abc): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43abc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43abf): { /* jne 0x43a7e */ tick(s,UINT32_C(0x43abf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43a7e);return;} }
case UINT32_C(0x43ac1): { /* pop ebx */ tick(s,UINT32_C(0x43ac1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43ac2): { /* ret  */ tick(s,UINT32_C(0x43ac2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43ac4): { /* call 0x4187c */ tick(s,UINT32_C(0x43ac4),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x43ac9),32);s->ip=target;return; }
case UINT32_C(0x43ac9): { /* test al, al */ tick(s,UINT32_C(0x43ac9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43acb): { /* je 0x43b3a */ tick(s,UINT32_C(0x43acb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43b3a);return;} }
case UINT32_C(0x43ad1): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43ad1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43ad6): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43ad6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43ad9): { /* jne 0x43adc */ tick(s,UINT32_C(0x43ad9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43adc);return;} }
case UINT32_C(0x43adb): { /* ret  */ tick(s,UINT32_C(0x43adb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43adc): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x43adc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43ade): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x43ade),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x43ae0): { /* jb 0x43af0 */ tick(s,UINT32_C(0x43ae0),2); if((s->flags&CF)){s->ip=UINT32_C(0x43af0);return;} }
case UINT32_C(0x43ae2): { /* jbe 0x43b20 */ tick(s,UINT32_C(0x43ae2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43b20);return;} }
case UINT32_C(0x43ae4): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x43ae4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x43ae6): { /* jb 0x43af4 */ tick(s,UINT32_C(0x43ae6),2); if((s->flags&CF)){s->ip=UINT32_C(0x43af4);return;} }
case UINT32_C(0x43ae8): { /* jbe 0x43b20 */ tick(s,UINT32_C(0x43ae8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43b20);return;} }
case UINT32_C(0x43aea): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x43aea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x43aec): { /* je 0x43b14 */ tick(s,UINT32_C(0x43aec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43b14);return;} }
case UINT32_C(0x43aee): { /* jmp 0x43af4 */ tick(s,UINT32_C(0x43aee),2); s->ip=UINT32_C(0x43af4);return; }
case UINT32_C(0x43af0): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x43af0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x43af2): { /* je 0x43b08 */ tick(s,UINT32_C(0x43af2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43b08);return;} }
case UINT32_C(0x43af4): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43af4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43afa): { /* push 0x64f54 */ tick(s,UINT32_C(0x43afa),5); push(s,UINT32_C(0x64f54),32); }
case UINT32_C(0x43aff): { /* call 0x2f18c */ tick(s,UINT32_C(0x43aff),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43b04),32);s->ip=target;return; }
case UINT32_C(0x43b04): { /* add esp, 8 */ tick(s,UINT32_C(0x43b04),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43b07): { /* ret  */ tick(s,UINT32_C(0x43b07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43b08): { /* mov dword ptr [0x66e92], 0x64f58 */ tick(s,UINT32_C(0x43b08),10); wr(s,(sb(s,3)+(UINT32_C(0x66e92))),UINT32_C(0x64f58),32); }
case UINT32_C(0x43b12): { /* jmp 0x43b2a */ tick(s,UINT32_C(0x43b12),2); s->ip=UINT32_C(0x43b2a);return; }
case UINT32_C(0x43b14): { /* mov dword ptr [0x66e92], 0x64f30 */ tick(s,UINT32_C(0x43b14),10); wr(s,(sb(s,3)+(UINT32_C(0x66e92))),UINT32_C(0x64f30),32); }
case UINT32_C(0x43b1e): { /* jmp 0x43b2a */ tick(s,UINT32_C(0x43b1e),2); s->ip=UINT32_C(0x43b2a);return; }
case UINT32_C(0x43b20): { /* mov dword ptr [0x66e92], 0x64f5c */ tick(s,UINT32_C(0x43b20),10); wr(s,(sb(s,3)+(UINT32_C(0x66e92))),UINT32_C(0x64f5c),32); }
case UINT32_C(0x43b2a): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43b2a),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43b30): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43b30),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43b35): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43b35),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43b38): { /* jne 0x43adc */ tick(s,UINT32_C(0x43b38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43adc);return;} }
case UINT32_C(0x43b3a): { /* ret  */ tick(s,UINT32_C(0x43b3a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43b3c): { /* push ebx */ tick(s,UINT32_C(0x43b3c),1); push(s,s->r[3],32); }
case UINT32_C(0x43b3d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x43b3d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x43b41): { /* movsx eax, byte ptr [0x6cc1a] */ tick(s,UINT32_C(0x43b41),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1a))),8),8)); }
case UINT32_C(0x43b48): { /* push eax */ tick(s,UINT32_C(0x43b48),1); push(s,s->r[0],32); }
case UINT32_C(0x43b49): { /* call 0x41844 */ tick(s,UINT32_C(0x43b49),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43b4e),32);s->ip=target;return; }
case UINT32_C(0x43b4e): { /* add esp, 4 */ tick(s,UINT32_C(0x43b4e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43b51): { /* test al, al */ tick(s,UINT32_C(0x43b51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43b53): { /* je 0x43e87 */ tick(s,UINT32_C(0x43b53),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e87);return;} }
case UINT32_C(0x43b59): { /* call 0x4187c */ tick(s,UINT32_C(0x43b59),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x43b5e),32);s->ip=target;return; }
case UINT32_C(0x43b5e): { /* test al, al */ tick(s,UINT32_C(0x43b5e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43b60): { /* je 0x43e87 */ tick(s,UINT32_C(0x43b60),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e87);return;} }
case UINT32_C(0x43b66): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43b66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43b6b): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43b6b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43b6e): { /* jne 0x43b72 */ tick(s,UINT32_C(0x43b6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43b72);return;} }
case UINT32_C(0x43b70): { /* pop ebx */ tick(s,UINT32_C(0x43b70),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43b71): { /* ret  */ tick(s,UINT32_C(0x43b71),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43b72): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x43b72),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43b74): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x43b74),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x43b76): { /* jb 0x43ba4 */ tick(s,UINT32_C(0x43b76),2); if((s->flags&CF)){s->ip=UINT32_C(0x43ba4);return;} }
case UINT32_C(0x43b78): { /* jbe 0x43c54 */ tick(s,UINT32_C(0x43b78),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43c54);return;} }
case UINT32_C(0x43b7e): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x43b7e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x43b80): { /* jb 0x43b9a */ tick(s,UINT32_C(0x43b80),2); if((s->flags&CF)){s->ip=UINT32_C(0x43b9a);return;} }
case UINT32_C(0x43b82): { /* jbe 0x43d0f */ tick(s,UINT32_C(0x43b82),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43d0f);return;} }
case UINT32_C(0x43b88): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x43b88),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x43b8a): { /* jbe 0x43d32 */ tick(s,UINT32_C(0x43b8a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43d32);return;} }
case UINT32_C(0x43b90): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x43b90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x43b92): { /* je 0x43dc7 */ tick(s,UINT32_C(0x43b92),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43dc7);return;} }
case UINT32_C(0x43b98): { /* jmp 0x43bd0 */ tick(s,UINT32_C(0x43b98),2); s->ip=UINT32_C(0x43bd0);return; }
case UINT32_C(0x43b9a): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x43b9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x43b9c): { /* je 0x43c7b */ tick(s,UINT32_C(0x43b9c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43c7b);return;} }
case UINT32_C(0x43ba2): { /* jmp 0x43bd0 */ tick(s,UINT32_C(0x43ba2),2); s->ip=UINT32_C(0x43bd0);return; }
case UINT32_C(0x43ba4): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x43ba4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x43ba6): { /* jb 0x43bc8 */ tick(s,UINT32_C(0x43ba6),2); if((s->flags&CF)){s->ip=UINT32_C(0x43bc8);return;} }
case UINT32_C(0x43ba8): { /* jbe 0x43e4e */ tick(s,UINT32_C(0x43ba8),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43e4e);return;} }
case UINT32_C(0x43bae): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x43bae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x43bb0): { /* jb 0x43bd0 */ tick(s,UINT32_C(0x43bb0),2); if((s->flags&CF)){s->ip=UINT32_C(0x43bd0);return;} }
case UINT32_C(0x43bb2): { /* jbe 0x43dea */ tick(s,UINT32_C(0x43bb2),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43dea);return;} }
case UINT32_C(0x43bb8): { /* cmp al, 0x62 */ tick(s,UINT32_C(0x43bb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x43bba): { /* je 0x43bdc */ tick(s,UINT32_C(0x43bba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43bdc);return;} }
case UINT32_C(0x43bbc): { /* push 0 */ tick(s,UINT32_C(0x43bbc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43bbe): { /* call 0x41844 */ tick(s,UINT32_C(0x43bbe),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43bc3),32);s->ip=target;return; }
case UINT32_C(0x43bc3): { /* add esp, 4 */ tick(s,UINT32_C(0x43bc3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43bc6): { /* pop ebx */ tick(s,UINT32_C(0x43bc6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43bc7): { /* ret  */ tick(s,UINT32_C(0x43bc7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43bc8): { /* cmp al, 0x32 */ tick(s,UINT32_C(0x43bc8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x43bca): { /* je 0x43e2e */ tick(s,UINT32_C(0x43bca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e2e);return;} }
case UINT32_C(0x43bd0): { /* push 0 */ tick(s,UINT32_C(0x43bd0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x43bd2): { /* call 0x41844 */ tick(s,UINT32_C(0x43bd2),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43bd7),32);s->ip=target;return; }
case UINT32_C(0x43bd7): { /* add esp, 4 */ tick(s,UINT32_C(0x43bd7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43bda): { /* pop ebx */ tick(s,UINT32_C(0x43bda),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43bdb): { /* ret  */ tick(s,UINT32_C(0x43bdb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43bdc): { /* movsx eax, byte ptr [0x6cc1c] */ tick(s,UINT32_C(0x43bdc),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1c))),8),8)); }
case UINT32_C(0x43be3): { /* push eax */ tick(s,UINT32_C(0x43be3),1); push(s,s->r[0],32); }
case UINT32_C(0x43be4): { /* call 0x41844 */ tick(s,UINT32_C(0x43be4),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43be9),32);s->ip=target;return; }
case UINT32_C(0x43be9): { /* add esp, 4 */ tick(s,UINT32_C(0x43be9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43bec): { /* test al, al */ tick(s,UINT32_C(0x43bec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43bee): { /* je 0x43e73 */ tick(s,UINT32_C(0x43bee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43bf4): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43bf4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43bf9): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x43bf9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43bfc): { /* inc al */ tick(s,UINT32_C(0x43bfc),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43bfe): { /* movzx eax, al */ tick(s,UINT32_C(0x43bfe),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43c01): { /* test byte ptr [eax + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43c01),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43c08): { /* je 0x43c45 */ tick(s,UINT32_C(0x43c08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43c45);return;} }
case UINT32_C(0x43c0a): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43c0a),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43c10): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43c10),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43c16): { /* call 0x4a37d */ tick(s,UINT32_C(0x43c16),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x43c1b),32);s->ip=target;return; }
case UINT32_C(0x43c1b): { /* add esp, 4 */ tick(s,UINT32_C(0x43c1b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c1e): { /* mov dword ptr [0x66e96], eax */ tick(s,UINT32_C(0x43c1e),5); wr(s,(sb(s,3)+(UINT32_C(0x66e96))),s->r[0],32); }
case UINT32_C(0x43c23): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43c23),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43c28): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x43c28),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43c2b): { /* inc dl */ tick(s,UINT32_C(0x43c2b),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43c2d): { /* movzx edx, dl */ tick(s,UINT32_C(0x43c2d),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43c30): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43c30),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43c37): { /* je 0x43e73 */ tick(s,UINT32_C(0x43c37),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43c3d): { /* inc eax */ tick(s,UINT32_C(0x43c3d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x43c3e): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x43c3e),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x43c43): { /* jmp 0x43c23 */ tick(s,UINT32_C(0x43c43),2); s->ip=UINT32_C(0x43c23);return; }
case UINT32_C(0x43c45): { /* mov dword ptr [0x66e96], 0x100 */ tick(s,UINT32_C(0x43c45),10); wr(s,(sb(s,3)+(UINT32_C(0x66e96))),UINT32_C(0x100),32); }
case UINT32_C(0x43c4f): { /* jmp 0x43e73 */ tick(s,UINT32_C(0x43c4f),5); s->ip=UINT32_C(0x43e73);return; }
case UINT32_C(0x43c54): { /* movsx eax, byte ptr [0x6cc1e] */ tick(s,UINT32_C(0x43c54),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1e))),8),8)); }
case UINT32_C(0x43c5b): { /* push eax */ tick(s,UINT32_C(0x43c5b),1); push(s,s->r[0],32); }
case UINT32_C(0x43c5c): { /* call 0x41844 */ tick(s,UINT32_C(0x43c5c),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43c61),32);s->ip=target;return; }
case UINT32_C(0x43c61): { /* add esp, 4 */ tick(s,UINT32_C(0x43c61),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c64): { /* test al, al */ tick(s,UINT32_C(0x43c64),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43c66): { /* je 0x43e73 */ tick(s,UINT32_C(0x43c66),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43c6c): { /* test ebx, ebx */ tick(s,UINT32_C(0x43c6c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x43c6e): { /* sete al */ tick(s,UINT32_C(0x43c6e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43c71): { /* mov byte ptr [0x66ea3], al */ tick(s,UINT32_C(0x43c71),5); wr(s,(sb(s,3)+(UINT32_C(0x66ea3))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43c76): { /* jmp 0x43e73 */ tick(s,UINT32_C(0x43c76),5); s->ip=UINT32_C(0x43e73);return; }
case UINT32_C(0x43c7b): { /* movsx eax, byte ptr [0x6cc1d] */ tick(s,UINT32_C(0x43c7b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1d))),8),8)); }
case UINT32_C(0x43c82): { /* push eax */ tick(s,UINT32_C(0x43c82),1); push(s,s->r[0],32); }
case UINT32_C(0x43c83): { /* call 0x41844 */ tick(s,UINT32_C(0x43c83),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43c88),32);s->ip=target;return; }
case UINT32_C(0x43c88): { /* add esp, 4 */ tick(s,UINT32_C(0x43c88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43c8b): { /* test al, al */ tick(s,UINT32_C(0x43c8b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43c8d): { /* je 0x43e73 */ tick(s,UINT32_C(0x43c8d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43c93): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43c93),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43c99): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43c99),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43c9e): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x43c9e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43ca0): { /* inc dl */ tick(s,UINT32_C(0x43ca0),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43ca2): { /* movzx edx, dl */ tick(s,UINT32_C(0x43ca2),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43ca5): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43ca5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43cac): { /* je 0x43cff */ tick(s,UINT32_C(0x43cac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43cff);return;} }
case UINT32_C(0x43cae): { /* push eax */ tick(s,UINT32_C(0x43cae),1); push(s,s->r[0],32); }
case UINT32_C(0x43caf): { /* call 0x4a37d */ tick(s,UINT32_C(0x43caf),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x43cb4),32);s->ip=target;return; }
case UINT32_C(0x43cb4): { /* add esp, 4 */ tick(s,UINT32_C(0x43cb4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43cb7): { /* mov dword ptr [0x66e9a], eax */ tick(s,UINT32_C(0x43cb7),5); wr(s,(sb(s,3)+(UINT32_C(0x66e9a))),s->r[0],32); }
case UINT32_C(0x43cbc): { /* test eax, eax */ tick(s,UINT32_C(0x43cbc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x43cbe): { /* jne 0x43cdd */ tick(s,UINT32_C(0x43cbe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43cdd);return;} }
case UINT32_C(0x43cc0): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43cc0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43cc6): { /* push 0x64f60 */ tick(s,UINT32_C(0x43cc6),5); push(s,UINT32_C(0x64f60),32); }
case UINT32_C(0x43ccb): { /* call 0x2f18c */ tick(s,UINT32_C(0x43ccb),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43cd0),32);s->ip=target;return; }
case UINT32_C(0x43cd0): { /* add esp, 8 */ tick(s,UINT32_C(0x43cd0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43cd3): { /* mov dword ptr [0x66e9a], 1 */ tick(s,UINT32_C(0x43cd3),10); wr(s,(sb(s,3)+(UINT32_C(0x66e9a))),UINT32_C(0x1),32); }
case UINT32_C(0x43cdd): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43cdd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43ce2): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x43ce2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43ce5): { /* inc dl */ tick(s,UINT32_C(0x43ce5),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43ce7): { /* movzx edx, dl */ tick(s,UINT32_C(0x43ce7),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43cea): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43cea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43cf1): { /* je 0x43e73 */ tick(s,UINT32_C(0x43cf1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43cf7): { /* inc eax */ tick(s,UINT32_C(0x43cf7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x43cf8): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x43cf8),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x43cfd): { /* jmp 0x43cdd */ tick(s,UINT32_C(0x43cfd),2); s->ip=UINT32_C(0x43cdd);return; }
case UINT32_C(0x43cff): { /* push eax */ tick(s,UINT32_C(0x43cff),1); push(s,s->r[0],32); }
case UINT32_C(0x43d00): { /* push 0x64f60 */ tick(s,UINT32_C(0x43d00),5); push(s,UINT32_C(0x64f60),32); }
case UINT32_C(0x43d05): { /* call 0x2f18c */ tick(s,UINT32_C(0x43d05),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43d0a),32);s->ip=target;return; }
case UINT32_C(0x43d0a): { /* add esp, 8 */ tick(s,UINT32_C(0x43d0a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d0d): { /* pop ebx */ tick(s,UINT32_C(0x43d0d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43d0e): { /* ret  */ tick(s,UINT32_C(0x43d0e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43d0f): { /* movsx eax, byte ptr [0x6cc1e] */ tick(s,UINT32_C(0x43d0f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1e))),8),8)); }
case UINT32_C(0x43d16): { /* push eax */ tick(s,UINT32_C(0x43d16),1); push(s,s->r[0],32); }
case UINT32_C(0x43d17): { /* call 0x41844 */ tick(s,UINT32_C(0x43d17),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43d1c),32);s->ip=target;return; }
case UINT32_C(0x43d1c): { /* add esp, 4 */ tick(s,UINT32_C(0x43d1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d1f): { /* test al, al */ tick(s,UINT32_C(0x43d1f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43d21): { /* je 0x43e73 */ tick(s,UINT32_C(0x43d21),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43d27): { /* mov byte ptr [0x66ea3], bl */ tick(s,UINT32_C(0x43d27),6); wr(s,(sb(s,3)+(UINT32_C(0x66ea3))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43d2d): { /* jmp 0x43e73 */ tick(s,UINT32_C(0x43d2d),5); s->ip=UINT32_C(0x43e73);return; }
case UINT32_C(0x43d32): { /* movsx eax, byte ptr [0x6cc1e] */ tick(s,UINT32_C(0x43d32),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1e))),8),8)); }
case UINT32_C(0x43d39): { /* push eax */ tick(s,UINT32_C(0x43d39),1); push(s,s->r[0],32); }
case UINT32_C(0x43d3a): { /* call 0x41844 */ tick(s,UINT32_C(0x43d3a),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43d3f),32);s->ip=target;return; }
case UINT32_C(0x43d3f): { /* add esp, 4 */ tick(s,UINT32_C(0x43d3f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d42): { /* test al, al */ tick(s,UINT32_C(0x43d42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43d44): { /* je 0x43e73 */ tick(s,UINT32_C(0x43d44),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43d4a): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43d4a),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43d50): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43d50),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43d55): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x43d55),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43d57): { /* inc dl */ tick(s,UINT32_C(0x43d57),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43d59): { /* movzx edx, dl */ tick(s,UINT32_C(0x43d59),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43d5c): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43d5c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43d63): { /* je 0x43db7 */ tick(s,UINT32_C(0x43d63),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43db7);return;} }
case UINT32_C(0x43d65): { /* push eax */ tick(s,UINT32_C(0x43d65),1); push(s,s->r[0],32); }
case UINT32_C(0x43d66): { /* call 0x4a37d */ tick(s,UINT32_C(0x43d66),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x43d6b),32);s->ip=target;return; }
case UINT32_C(0x43d6b): { /* add esp, 4 */ tick(s,UINT32_C(0x43d6b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d6e): { /* mov byte ptr [0x66ea4], al */ tick(s,UINT32_C(0x43d6e),5); wr(s,(sb(s,3)+(UINT32_C(0x66ea4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43d73): { /* cmp al, 2 */ tick(s,UINT32_C(0x43d73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x43d75): { /* je 0x43d95 */ tick(s,UINT32_C(0x43d75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43d95);return;} }
case UINT32_C(0x43d77): { /* cmp al, 4 */ tick(s,UINT32_C(0x43d77),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x43d79): { /* je 0x43d95 */ tick(s,UINT32_C(0x43d79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43d95);return;} }
case UINT32_C(0x43d7b): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43d7b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43d81): { /* push 0x64f64 */ tick(s,UINT32_C(0x43d81),5); push(s,UINT32_C(0x64f64),32); }
case UINT32_C(0x43d86): { /* call 0x2f18c */ tick(s,UINT32_C(0x43d86),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43d8b),32);s->ip=target;return; }
case UINT32_C(0x43d8b): { /* add esp, 8 */ tick(s,UINT32_C(0x43d8b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43d8e): { /* mov byte ptr [0x66ea4], 4 */ tick(s,UINT32_C(0x43d8e),7); wr(s,(sb(s,3)+(UINT32_C(0x66ea4))),UINT32_C(0x4),8); }
case UINT32_C(0x43d95): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43d95),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43d9a): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x43d9a),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43d9d): { /* inc dl */ tick(s,UINT32_C(0x43d9d),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43d9f): { /* movzx edx, dl */ tick(s,UINT32_C(0x43d9f),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43da2): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x43da2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x43da9): { /* je 0x43e73 */ tick(s,UINT32_C(0x43da9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43daf): { /* inc eax */ tick(s,UINT32_C(0x43daf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x43db0): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x43db0),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x43db5): { /* jmp 0x43d95 */ tick(s,UINT32_C(0x43db5),2); s->ip=UINT32_C(0x43d95);return; }
case UINT32_C(0x43db7): { /* push eax */ tick(s,UINT32_C(0x43db7),1); push(s,s->r[0],32); }
case UINT32_C(0x43db8): { /* push 0x64f64 */ tick(s,UINT32_C(0x43db8),5); push(s,UINT32_C(0x64f64),32); }
case UINT32_C(0x43dbd): { /* call 0x2f18c */ tick(s,UINT32_C(0x43dbd),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43dc2),32);s->ip=target;return; }
case UINT32_C(0x43dc2): { /* add esp, 8 */ tick(s,UINT32_C(0x43dc2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43dc5): { /* pop ebx */ tick(s,UINT32_C(0x43dc5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43dc6): { /* ret  */ tick(s,UINT32_C(0x43dc6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43dc7): { /* movsx eax, byte ptr [0x6cc1f] */ tick(s,UINT32_C(0x43dc7),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1f))),8),8)); }
case UINT32_C(0x43dce): { /* push eax */ tick(s,UINT32_C(0x43dce),1); push(s,s->r[0],32); }
case UINT32_C(0x43dcf): { /* call 0x41844 */ tick(s,UINT32_C(0x43dcf),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43dd4),32);s->ip=target;return; }
case UINT32_C(0x43dd4): { /* add esp, 4 */ tick(s,UINT32_C(0x43dd4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43dd7): { /* test al, al */ tick(s,UINT32_C(0x43dd7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43dd9): { /* je 0x43e73 */ tick(s,UINT32_C(0x43dd9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43ddf): { /* mov byte ptr [0x66e9e], bl */ tick(s,UINT32_C(0x43ddf),6); wr(s,(sb(s,3)+(UINT32_C(0x66e9e))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x43de5): { /* jmp 0x43e73 */ tick(s,UINT32_C(0x43de5),5); s->ip=UINT32_C(0x43e73);return; }
case UINT32_C(0x43dea): { /* movsx eax, byte ptr [0x6cc1b] */ tick(s,UINT32_C(0x43dea),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1b))),8),8)); }
case UINT32_C(0x43df1): { /* push eax */ tick(s,UINT32_C(0x43df1),1); push(s,s->r[0],32); }
case UINT32_C(0x43df2): { /* call 0x41844 */ tick(s,UINT32_C(0x43df2),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43df7),32);s->ip=target;return; }
case UINT32_C(0x43df7): { /* add esp, 4 */ tick(s,UINT32_C(0x43df7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43dfa): { /* test al, al */ tick(s,UINT32_C(0x43dfa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43dfc): { /* je 0x43e73 */ tick(s,UINT32_C(0x43dfc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43e02): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43e02),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43e08): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43e08),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43e0d): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x43e0d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43e0f): { /* cmp al, 0x32 */ tick(s,UINT32_C(0x43e0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8); }
case UINT32_C(0x43e11): { /* jb 0x43e19 */ tick(s,UINT32_C(0x43e11),2); if((s->flags&CF)){s->ip=UINT32_C(0x43e19);return;} }
case UINT32_C(0x43e13): { /* jbe 0x43e42 */ tick(s,UINT32_C(0x43e13),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x43e42);return;} }
case UINT32_C(0x43e15): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x43e15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x43e17): { /* je 0x43e62 */ tick(s,UINT32_C(0x43e17),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43e62);return;} }
case UINT32_C(0x43e19): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x43e19),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x43e1f): { /* push 0x64f68 */ tick(s,UINT32_C(0x43e1f),5); push(s,UINT32_C(0x64f68),32); }
case UINT32_C(0x43e24): { /* call 0x2f18c */ tick(s,UINT32_C(0x43e24),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x43e29),32);s->ip=target;return; }
case UINT32_C(0x43e29): { /* add esp, 8 */ tick(s,UINT32_C(0x43e29),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e2c): { /* pop ebx */ tick(s,UINT32_C(0x43e2c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43e2d): { /* ret  */ tick(s,UINT32_C(0x43e2d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43e2e): { /* movsx eax, byte ptr [0x6cc1b] */ tick(s,UINT32_C(0x43e2e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1b))),8),8)); }
case UINT32_C(0x43e35): { /* push eax */ tick(s,UINT32_C(0x43e35),1); push(s,s->r[0],32); }
case UINT32_C(0x43e36): { /* call 0x41844 */ tick(s,UINT32_C(0x43e36),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43e3b),32);s->ip=target;return; }
case UINT32_C(0x43e3b): { /* add esp, 4 */ tick(s,UINT32_C(0x43e3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e3e): { /* test al, al */ tick(s,UINT32_C(0x43e3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43e40): { /* je 0x43e73 */ tick(s,UINT32_C(0x43e40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43e42): { /* mov dword ptr [0x66e9f], 2 */ tick(s,UINT32_C(0x43e42),10); wr(s,(sb(s,3)+(UINT32_C(0x66e9f))),UINT32_C(0x2),32); }
case UINT32_C(0x43e4c): { /* jmp 0x43e6c */ tick(s,UINT32_C(0x43e4c),2); s->ip=UINT32_C(0x43e6c);return; }
case UINT32_C(0x43e4e): { /* movsx eax, byte ptr [0x6cc1b] */ tick(s,UINT32_C(0x43e4e),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1b))),8),8)); }
case UINT32_C(0x43e55): { /* push eax */ tick(s,UINT32_C(0x43e55),1); push(s,s->r[0],32); }
case UINT32_C(0x43e56): { /* call 0x41844 */ tick(s,UINT32_C(0x43e56),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x43e5b),32);s->ip=target;return; }
case UINT32_C(0x43e5b): { /* add esp, 4 */ tick(s,UINT32_C(0x43e5b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e5e): { /* test al, al */ tick(s,UINT32_C(0x43e5e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x43e60): { /* je 0x43e73 */ tick(s,UINT32_C(0x43e60),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43e73);return;} }
case UINT32_C(0x43e62): { /* mov dword ptr [0x66e9f], 4 */ tick(s,UINT32_C(0x43e62),10); wr(s,(sb(s,3)+(UINT32_C(0x66e9f))),UINT32_C(0x4),32); }
case UINT32_C(0x43e6c): { /* mov byte ptr [0x6cc23], 1 */ tick(s,UINT32_C(0x43e6c),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc23))),UINT32_C(0x1),8); }
case UINT32_C(0x43e73): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x43e73),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x43e79): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x43e79),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x43e7e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x43e7e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43e81): { /* jne 0x43b72 */ tick(s,UINT32_C(0x43e81),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43b72);return;} }
case UINT32_C(0x43e87): { /* pop ebx */ tick(s,UINT32_C(0x43e87),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x43e88): { /* ret  */ tick(s,UINT32_C(0x43e88),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43e8c): { /* mov byte ptr [0x66ea5], 1 */ tick(s,UINT32_C(0x43e8c),7); wr(s,(sb(s,3)+(UINT32_C(0x66ea5))),UINT32_C(0x1),8); }
case UINT32_C(0x43e93): { /* ret  */ tick(s,UINT32_C(0x43e93),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x43e94): { /* push ebx */ tick(s,UINT32_C(0x43e94),1); push(s,s->r[3],32); }
case UINT32_C(0x43e95): { /* push esi */ tick(s,UINT32_C(0x43e95),1); push(s,s->r[6],32); }
case UINT32_C(0x43e96): { /* push ebp */ tick(s,UINT32_C(0x43e96),1); push(s,s->r[5],32); }
case UINT32_C(0x43e97): { /* mov ebp, esp */ tick(s,UINT32_C(0x43e97),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x43e99): { /* sub esp, 4 */ tick(s,UINT32_C(0x43e99),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43e9c): { /* cmp dword ptr [0x66d88], 0x6c44c */ tick(s,UINT32_C(0x43e9c),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),b=UINT32_C(0x6c44c),v=alu(s,2,a,b,32); }
case UINT32_C(0x43ea6): { /* jne 0x43eaf */ tick(s,UINT32_C(0x43ea6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x43eaf);return;} }
case UINT32_C(0x43ea8): { /* mov eax, 0x64f6c */ tick(s,UINT32_C(0x43ea8),5); s->r[0]=(UINT32_C(0x64f6c)); }
case UINT32_C(0x43ead): { /* jmp 0x43eb4 */ tick(s,UINT32_C(0x43ead),2); s->ip=UINT32_C(0x43eb4);return; }
case UINT32_C(0x43eaf): { /* mov eax, 0x64f70 */ tick(s,UINT32_C(0x43eaf),5); s->r[0]=(UINT32_C(0x64f70)); }
case UINT32_C(0x43eb4): { /* push eax */ tick(s,UINT32_C(0x43eb4),1); push(s,s->r[0],32); }
case UINT32_C(0x43eb5): { /* push 0x64f00 */ tick(s,UINT32_C(0x43eb5),5); push(s,UINT32_C(0x64f00),32); }
case UINT32_C(0x43eba): { /* push 1 */ tick(s,UINT32_C(0x43eba),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x43ebc): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43ebc),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43ec1),32);s->ip=target;return; }
case UINT32_C(0x43ec1): { /* add esp, 0xc */ tick(s,UINT32_C(0x43ec1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ec4): { /* push dword ptr [0x66cbd] */ tick(s,UINT32_C(0x43ec4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cbd))),32),32); }
case UINT32_C(0x43eca): { /* push 0x64f74 */ tick(s,UINT32_C(0x43eca),5); push(s,UINT32_C(0x64f74),32); }
case UINT32_C(0x43ecf): { /* push 1 */ tick(s,UINT32_C(0x43ecf),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x43ed1): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43ed1),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43ed6),32);s->ip=target;return; }
case UINT32_C(0x43ed6): { /* add esp, 0xc */ tick(s,UINT32_C(0x43ed6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ed9): { /* push dword ptr [0x66c8c] */ tick(s,UINT32_C(0x43ed9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c8c))),32),32); }
case UINT32_C(0x43edf): { /* push 0x6c0e4 */ tick(s,UINT32_C(0x43edf),5); push(s,UINT32_C(0x6c0e4),32); }
case UINT32_C(0x43ee4): { /* push 0x64f78 */ tick(s,UINT32_C(0x43ee4),5); push(s,UINT32_C(0x64f78),32); }
case UINT32_C(0x43ee9): { /* push 0x64f7c */ tick(s,UINT32_C(0x43ee9),5); push(s,UINT32_C(0x64f7c),32); }
case UINT32_C(0x43eee): { /* push 0x7025c */ tick(s,UINT32_C(0x43eee),5); push(s,UINT32_C(0x7025c),32); }
case UINT32_C(0x43ef3): { /* call 0x4a279 */ tick(s,UINT32_C(0x43ef3),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x43ef8),32);s->ip=target;return; }
case UINT32_C(0x43ef8): { /* add esp, 0x14 */ tick(s,UINT32_C(0x43ef8),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43efb): { /* push 0x7025c */ tick(s,UINT32_C(0x43efb),5); push(s,UINT32_C(0x7025c),32); }
case UINT32_C(0x43f00): { /* push 0x64f88 */ tick(s,UINT32_C(0x43f00),5); push(s,UINT32_C(0x64f88),32); }
case UINT32_C(0x43f05): { /* push 1 */ tick(s,UINT32_C(0x43f05),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x43f07): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43f07),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43f0c),32);s->ip=target;return; }
case UINT32_C(0x43f0c): { /* add esp, 0xc */ tick(s,UINT32_C(0x43f0c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f0f): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x43f0f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x43f15): { /* push 0x64f8c */ tick(s,UINT32_C(0x43f15),5); push(s,UINT32_C(0x64f8c),32); }
case UINT32_C(0x43f1a): { /* push 1 */ tick(s,UINT32_C(0x43f1a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x43f1c): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43f1c),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43f21),32);s->ip=target;return; }
case UINT32_C(0x43f21): { /* add esp, 0xc */ tick(s,UINT32_C(0x43f21),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f24): { /* push dword ptr [0x66d6d] */ tick(s,UINT32_C(0x43f24),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d6d))),32),32); }
case UINT32_C(0x43f2a): { /* push 0x64f40 */ tick(s,UINT32_C(0x43f2a),5); push(s,UINT32_C(0x64f40),32); }
case UINT32_C(0x43f2f): { /* movsx eax, byte ptr [0x66e87] */ tick(s,UINT32_C(0x43f2f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e87))),8),8)); }
case UINT32_C(0x43f36): { /* push eax */ tick(s,UINT32_C(0x43f36),1); push(s,s->r[0],32); }
case UINT32_C(0x43f37): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43f37),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43f3c),32);s->ip=target;return; }
case UINT32_C(0x43f3c): { /* add esp, 0xc */ tick(s,UINT32_C(0x43f3c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f3f): { /* push dword ptr [0x66d71] */ tick(s,UINT32_C(0x43f3f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d71))),32),32); }
case UINT32_C(0x43f45): { /* push 0x64f70 */ tick(s,UINT32_C(0x43f45),5); push(s,UINT32_C(0x64f70),32); }
case UINT32_C(0x43f4a): { /* cmp byte ptr [0x66e87], 0 */ tick(s,UINT32_C(0x43f4a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e87))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43f51): { /* sete al */ tick(s,UINT32_C(0x43f51),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x43f54): { /* movzx eax, al */ tick(s,UINT32_C(0x43f54),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x43f57): { /* push eax */ tick(s,UINT32_C(0x43f57),1); push(s,s->r[0],32); }
case UINT32_C(0x43f58): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43f58),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43f5d),32);s->ip=target;return; }
case UINT32_C(0x43f5d): { /* add esp, 0xc */ tick(s,UINT32_C(0x43f5d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f60): { /* cmp byte ptr [0x6cbd8], 0 */ tick(s,UINT32_C(0x43f60),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbd8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x43f67): { /* je 0x43fde */ tick(s,UINT32_C(0x43f67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43fde);return;} }
case UINT32_C(0x43f69): { /* push dword ptr [0x66d30] */ tick(s,UINT32_C(0x43f69),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d30))),32),32); }
case UINT32_C(0x43f6f): { /* push 0x64ed0 */ tick(s,UINT32_C(0x43f6f),5); push(s,UINT32_C(0x64ed0),32); }
case UINT32_C(0x43f74): { /* push 1 */ tick(s,UINT32_C(0x43f74),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x43f76): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43f76),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43f7b),32);s->ip=target;return; }
case UINT32_C(0x43f7b): { /* add esp, 0xc */ tick(s,UINT32_C(0x43f7b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f7e): { /* push dword ptr [0x66d34] */ tick(s,UINT32_C(0x43f7e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d34))),32),32); }
case UINT32_C(0x43f84): { /* push 0x64ee0 */ tick(s,UINT32_C(0x43f84),5); push(s,UINT32_C(0x64ee0),32); }
case UINT32_C(0x43f89): { /* movsx eax, byte ptr [0x6cbd9] */ tick(s,UINT32_C(0x43f89),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbd9))),8),8)); }
case UINT32_C(0x43f90): { /* push eax */ tick(s,UINT32_C(0x43f90),1); push(s,s->r[0],32); }
case UINT32_C(0x43f91): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43f91),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43f96),32);s->ip=target;return; }
case UINT32_C(0x43f96): { /* add esp, 0xc */ tick(s,UINT32_C(0x43f96),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43f99): { /* push dword ptr [0x66d38] */ tick(s,UINT32_C(0x43f99),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d38))),32),32); }
case UINT32_C(0x43f9f): { /* push 0x64ee4 */ tick(s,UINT32_C(0x43f9f),5); push(s,UINT32_C(0x64ee4),32); }
case UINT32_C(0x43fa4): { /* push 1 */ tick(s,UINT32_C(0x43fa4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x43fa6): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43fa6),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43fab),32);s->ip=target;return; }
case UINT32_C(0x43fab): { /* add esp, 0xc */ tick(s,UINT32_C(0x43fab),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43fae): { /* push dword ptr [0x66d3c] */ tick(s,UINT32_C(0x43fae),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d3c))),32),32); }
case UINT32_C(0x43fb4): { /* push 0x64ee8 */ tick(s,UINT32_C(0x43fb4),5); push(s,UINT32_C(0x64ee8),32); }
case UINT32_C(0x43fb9): { /* push 1 */ tick(s,UINT32_C(0x43fb9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x43fbb): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43fbb),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43fc0),32);s->ip=target;return; }
case UINT32_C(0x43fc0): { /* add esp, 0xc */ tick(s,UINT32_C(0x43fc0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43fc3): { /* push dword ptr [0x66d40] */ tick(s,UINT32_C(0x43fc3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d40))),32),32); }
case UINT32_C(0x43fc9): { /* push 0x64eec */ tick(s,UINT32_C(0x43fc9),5); push(s,UINT32_C(0x64eec),32); }
case UINT32_C(0x43fce): { /* movsx eax, byte ptr [0x6cbda] */ tick(s,UINT32_C(0x43fce),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbda))),8),8)); }
case UINT32_C(0x43fd5): { /* push eax */ tick(s,UINT32_C(0x43fd5),1); push(s,s->r[0],32); }
case UINT32_C(0x43fd6): { /* call 0x1ee10 */ tick(s,UINT32_C(0x43fd6),5); uint32_t target=UINT32_C(0x1ee10);push(s,UINT32_C(0x43fdb),32);s->ip=target;return; }
case UINT32_C(0x43fdb): { /* add esp, 0xc */ tick(s,UINT32_C(0x43fdb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43fde): { /* movsx eax, byte ptr [0x66d58] */ tick(s,UINT32_C(0x43fde),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d58))),8),8)); }
case UINT32_C(0x43fe5): { /* push eax */ tick(s,UINT32_C(0x43fe5),1); push(s,s->r[0],32); }
case UINT32_C(0x43fe6): { /* push 0x64f90 */ tick(s,UINT32_C(0x43fe6),5); push(s,UINT32_C(0x64f90),32); }
case UINT32_C(0x43feb): { /* movsx eax, byte ptr [0x6cbdc] */ tick(s,UINT32_C(0x43feb),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdc))),8),8)); }
case UINT32_C(0x43ff2): { /* push eax */ tick(s,UINT32_C(0x43ff2),1); push(s,s->r[0],32); }
case UINT32_C(0x43ff3): { /* call 0x1ede4 */ tick(s,UINT32_C(0x43ff3),5); uint32_t target=UINT32_C(0x1ede4);push(s,UINT32_C(0x43ff8),32);s->ip=target;return; }
case UINT32_C(0x43ff8): { /* add esp, 0xc */ tick(s,UINT32_C(0x43ff8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x43ffb): { /* movsx eax, byte ptr [0x66d59] */ tick(s,UINT32_C(0x43ffb),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),8)); }
s->ip=UINT32_C(0x44002);return;
default: fail(s,"untranslated instruction address"); }}
