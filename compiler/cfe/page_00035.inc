static void page_35(CPU *s) { switch(s->ip) {
case UINT32_C(0x35000): { /* pop ebx */ tick(s,UINT32_C(0x35000),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35001): { /* ret  */ tick(s,UINT32_C(0x35001),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35002): { /* xor al, al */ tick(s,UINT32_C(0x35002),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35004): { /* pop ebx */ tick(s,UINT32_C(0x35004),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35005): { /* ret  */ tick(s,UINT32_C(0x35005),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35008): { /* push ebx */ tick(s,UINT32_C(0x35008),1); push(s,s->r[3],32); }
case UINT32_C(0x35009): { /* push esi */ tick(s,UINT32_C(0x35009),1); push(s,s->r[6],32); }
case UINT32_C(0x3500a): { /* inc word ptr [0x6cc30] */ tick(s,UINT32_C(0x3500a),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc30))),v,16); }
case UINT32_C(0x35011): { /* mov si, word ptr [0x6cc30] */ tick(s,UINT32_C(0x35011),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc30))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35018): { /* cmp si, word ptr [0x6698c] */ tick(s,UINT32_C(0x35018),7); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6698c))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3501f): { /* jb 0x3502b */ tick(s,UINT32_C(0x3501f),2); if((s->flags&CF)){s->ip=UINT32_C(0x3502b);return;} }
case UINT32_C(0x35021): { /* push 1 */ tick(s,UINT32_C(0x35021),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x35023): { /* call 0x1120c */ tick(s,UINT32_C(0x35023),5); uint32_t target=UINT32_C(0x1120c);push(s,UINT32_C(0x35028),32);s->ip=target;return; }
case UINT32_C(0x35028): { /* add esp, 4 */ tick(s,UINT32_C(0x35028),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3502b): { /* movzx eax, si */ tick(s,UINT32_C(0x3502b),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3502e): { /* shl eax, 4 */ tick(s,UINT32_C(0x3502e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x35031): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x35031),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35037): { /* mov word ptr [edx + eax], 0 */ tick(s,UINT32_C(0x35037),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x3503d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3503d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35043): { /* mov word ptr [edx + eax + 2], 0 */ tick(s,UINT32_C(0x35043),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x3504a): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3504a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35050): { /* mov word ptr [edx + eax + 4], 0 */ tick(s,UINT32_C(0x35050),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x35057): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x35057),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3505d): { /* mov word ptr [edx + eax + 4], 0 */ tick(s,UINT32_C(0x3505d),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x35064): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x35064),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x35069): { /* shl ebx, 4 */ tick(s,UINT32_C(0x35069),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3506c): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3506c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35072): { /* add eax, edx */ tick(s,UINT32_C(0x35072),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35074): { /* mov edx, dword ptr [edx + ebx + 6] */ tick(s,UINT32_C(0x35074),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x35078): { /* mov dword ptr [eax + 6], edx */ tick(s,UINT32_C(0x35078),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[2],32); }
case UINT32_C(0x3507b): { /* mov eax, esi */ tick(s,UINT32_C(0x3507b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3507d): { /* pop esi */ tick(s,UINT32_C(0x3507d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3507e): { /* pop ebx */ tick(s,UINT32_C(0x3507e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3507f): { /* ret  */ tick(s,UINT32_C(0x3507f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35080): { /* dec dword ptr [0x6c0ac] */ tick(s,UINT32_C(0x35080),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c0ac))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c0ac))),v,32); }
case UINT32_C(0x35086): { /* ret  */ tick(s,UINT32_C(0x35086),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35088): { /* inc dword ptr [0x6c0ac] */ tick(s,UINT32_C(0x35088),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c0ac))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c0ac))),v,32); }
case UINT32_C(0x3508e): { /* ret  */ tick(s,UINT32_C(0x3508e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35090): { /* push ebx */ tick(s,UINT32_C(0x35090),1); push(s,s->r[3],32); }
case UINT32_C(0x35091): { /* mov bx, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x35091),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35098): { /* cmp dword ptr [0x6c0ac], 0 */ tick(s,UINT32_C(0x35098),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c0ac))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3509f): { /* jne 0x350e9 */ tick(s,UINT32_C(0x3509f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x350e9);return;} }
case UINT32_C(0x350a1): { /* test bx, bx */ tick(s,UINT32_C(0x350a1),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x350a4): { /* je 0x350d4 */ tick(s,UINT32_C(0x350a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350d4);return;} }
case UINT32_C(0x350a6): { /* cmp bx, word ptr [0x6eebc] */ tick(s,UINT32_C(0x350a6),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6eebc))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x350ad): { /* je 0x350d4 */ tick(s,UINT32_C(0x350ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x350d4);return;} }
case UINT32_C(0x350af): { /* movzx eax, bx */ tick(s,UINT32_C(0x350af),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x350b2): { /* push eax */ tick(s,UINT32_C(0x350b2),1); push(s,s->r[0],32); }
case UINT32_C(0x350b3): { /* call 0x15ed0 */ tick(s,UINT32_C(0x350b3),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x350b8),32);s->ip=target;return; }
case UINT32_C(0x350b8): { /* add esp, 4 */ tick(s,UINT32_C(0x350b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x350bb): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x350bb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x350bd): { /* cmp al, 0x27 */ tick(s,UINT32_C(0x350bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x350bf): { /* jb 0x350cd */ tick(s,UINT32_C(0x350bf),2); if((s->flags&CF)){s->ip=UINT32_C(0x350cd);return;} }
case UINT32_C(0x350c1): { /* jbe 0x350d1 */ tick(s,UINT32_C(0x350c1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x350d1);return;} }
case UINT32_C(0x350c3): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x350c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x350c5): { /* jb 0x350d4 */ tick(s,UINT32_C(0x350c5),2); if((s->flags&CF)){s->ip=UINT32_C(0x350d4);return;} }
case UINT32_C(0x350c7): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x350c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x350c9): { /* jbe 0x350d1 */ tick(s,UINT32_C(0x350c9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x350d1);return;} }
case UINT32_C(0x350cb): { /* jmp 0x350d4 */ tick(s,UINT32_C(0x350cb),2); s->ip=UINT32_C(0x350d4);return; }
case UINT32_C(0x350cd): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x350cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x350cf): { /* jne 0x350d4 */ tick(s,UINT32_C(0x350cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x350d4);return;} }
case UINT32_C(0x350d1): { /* dec ebx */ tick(s,UINT32_C(0x350d1),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x350d2): { /* jmp 0x350a1 */ tick(s,UINT32_C(0x350d2),2); s->ip=UINT32_C(0x350a1);return; }
case UINT32_C(0x350d4): { /* cmp bx, word ptr [0x6d4b6] */ tick(s,UINT32_C(0x350d4),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6d4b6))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x350db): { /* jae 0x350e9 */ tick(s,UINT32_C(0x350db),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x350e9);return;} }
case UINT32_C(0x350dd): { /* movzx eax, bx */ tick(s,UINT32_C(0x350dd),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x350e0): { /* push eax */ tick(s,UINT32_C(0x350e0),1); push(s,s->r[0],32); }
case UINT32_C(0x350e1): { /* call 0x15f88 */ tick(s,UINT32_C(0x350e1),5); uint32_t target=UINT32_C(0x15f88);push(s,UINT32_C(0x350e6),32);s->ip=target;return; }
case UINT32_C(0x350e6): { /* add esp, 4 */ tick(s,UINT32_C(0x350e6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x350e9): { /* pop ebx */ tick(s,UINT32_C(0x350e9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x350ea): { /* ret  */ tick(s,UINT32_C(0x350ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x350ec): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x350ec),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x350f0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x350f0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x350f4): { /* call 0x49de3 */ tick(s,UINT32_C(0x350f4),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x350f9),32);s->ip=target;return; }
case UINT32_C(0x350f9): { /* add esp, 4 */ tick(s,UINT32_C(0x350f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x350fc): { /* inc eax */ tick(s,UINT32_C(0x350fc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x350fd): { /* push eax */ tick(s,UINT32_C(0x350fd),1); push(s,s->r[0],32); }
case UINT32_C(0x350fe): { /* call 0x20050 */ tick(s,UINT32_C(0x350fe),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x35103),32);s->ip=target;return; }
case UINT32_C(0x35103): { /* add esp, 4 */ tick(s,UINT32_C(0x35103),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35106): { /* push eax */ tick(s,UINT32_C(0x35106),1); push(s,s->r[0],32); }
case UINT32_C(0x35107): { /* call 0x49dff */ tick(s,UINT32_C(0x35107),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3510c),32);s->ip=target;return; }
case UINT32_C(0x3510c): { /* add esp, 8 */ tick(s,UINT32_C(0x3510c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3510f): { /* ret  */ tick(s,UINT32_C(0x3510f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35110): { /* push ebx */ tick(s,UINT32_C(0x35110),1); push(s,s->r[3],32); }
case UINT32_C(0x35111): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x35111),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x35115): { /* call 0x49de3 */ tick(s,UINT32_C(0x35115),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3511a),32);s->ip=target;return; }
case UINT32_C(0x3511a): { /* mov ebx, eax */ tick(s,UINT32_C(0x3511a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3511c): { /* add esp, 4 */ tick(s,UINT32_C(0x3511c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3511f): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3511f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x35123): { /* call 0x49de3 */ tick(s,UINT32_C(0x35123),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x35128),32);s->ip=target;return; }
case UINT32_C(0x35128): { /* add esp, 4 */ tick(s,UINT32_C(0x35128),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3512b): { /* add eax, ebx */ tick(s,UINT32_C(0x3512b),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3512d): { /* inc eax */ tick(s,UINT32_C(0x3512d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3512e): { /* push eax */ tick(s,UINT32_C(0x3512e),1); push(s,s->r[0],32); }
case UINT32_C(0x3512f): { /* call 0x20050 */ tick(s,UINT32_C(0x3512f),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x35134),32);s->ip=target;return; }
case UINT32_C(0x35134): { /* add esp, 4 */ tick(s,UINT32_C(0x35134),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35137): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x35137),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x3513a): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3513a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3513e): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3513e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x35142): { /* push eax */ tick(s,UINT32_C(0x35142),1); push(s,s->r[0],32); }
case UINT32_C(0x35143): { /* call 0x4afdf */ tick(s,UINT32_C(0x35143),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x35148),32);s->ip=target;return; }
case UINT32_C(0x35148): { /* add esp, 8 */ tick(s,UINT32_C(0x35148),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3514b): { /* push eax */ tick(s,UINT32_C(0x3514b),1); push(s,s->r[0],32); }
case UINT32_C(0x3514c): { /* call 0x4afdf */ tick(s,UINT32_C(0x3514c),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x35151),32);s->ip=target;return; }
case UINT32_C(0x35151): { /* add esp, 8 */ tick(s,UINT32_C(0x35151),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35154): { /* pop ebx */ tick(s,UINT32_C(0x35154),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35155): { /* ret  */ tick(s,UINT32_C(0x35155),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35158): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x35158),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3515c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3515c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x35160): { /* call 0x35110 */ tick(s,UINT32_C(0x35160),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x35165),32);s->ip=target;return; }
case UINT32_C(0x35165): { /* add esp, 8 */ tick(s,UINT32_C(0x35165),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35168): { /* push eax */ tick(s,UINT32_C(0x35168),1); push(s,s->r[0],32); }
case UINT32_C(0x35169): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x35169),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3516d): { /* call 0x35110 */ tick(s,UINT32_C(0x3516d),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x35172),32);s->ip=target;return; }
case UINT32_C(0x35172): { /* add esp, 8 */ tick(s,UINT32_C(0x35172),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35175): { /* ret  */ tick(s,UINT32_C(0x35175),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x351a8): { /* push ebx */ tick(s,UINT32_C(0x351a8),1); push(s,s->r[3],32); }
case UINT32_C(0x351a9): { /* push esi */ tick(s,UINT32_C(0x351a9),1); push(s,s->r[6],32); }
case UINT32_C(0x351aa): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x351aa),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x351ae): { /* push ebx */ tick(s,UINT32_C(0x351ae),1); push(s,s->r[3],32); }
case UINT32_C(0x351af): { /* call 0x350ec */ tick(s,UINT32_C(0x351af),5); uint32_t target=UINT32_C(0x350ec);push(s,UINT32_C(0x351b4),32);s->ip=target;return; }
case UINT32_C(0x351b4): { /* add esp, 4 */ tick(s,UINT32_C(0x351b4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x351b7): { /* mov ebx, eax */ tick(s,UINT32_C(0x351b7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x351b9): { /* mov esi, eax */ tick(s,UINT32_C(0x351b9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x351bb): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x351bb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x351be): { /* je 0x3507b */ tick(s,UINT32_C(0x351be),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3507b);return;} }
case UINT32_C(0x351c4): { /* movsx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x351c4),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x351c7): { /* push eax */ tick(s,UINT32_C(0x351c7),1); push(s,s->r[0],32); }
case UINT32_C(0x351c8): { /* call 0x4b351 */ tick(s,UINT32_C(0x351c8),5); uint32_t target=UINT32_C(0x4b351);push(s,UINT32_C(0x351cd),32);s->ip=target;return; }
case UINT32_C(0x351cd): { /* add esp, 4 */ tick(s,UINT32_C(0x351cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x351d0): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x351d0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x351d2): { /* inc ebx */ tick(s,UINT32_C(0x351d2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x351d3): { /* jmp 0x351bb */ tick(s,UINT32_C(0x351d3),2); s->ip=UINT32_C(0x351bb);return; }
case UINT32_C(0x351e0): { /* push ebx */ tick(s,UINT32_C(0x351e0),1); push(s,s->r[3],32); }
case UINT32_C(0x351e1): { /* push esi */ tick(s,UINT32_C(0x351e1),1); push(s,s->r[6],32); }
case UINT32_C(0x351e2): { /* sub esp, 4 */ tick(s,UINT32_C(0x351e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x351e5): { /* mov ebx, 0x64124 */ tick(s,UINT32_C(0x351e5),5); s->r[3]=(UINT32_C(0x64124)); }
case UINT32_C(0x351ea): { /* xor esi, esi */ tick(s,UINT32_C(0x351ea),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x351ec): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x351ec),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x351f0): { /* cmp dword ptr [0x6c334], 0 */ tick(s,UINT32_C(0x351f0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c334))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x351f7): { /* jne 0x353a7 */ tick(s,UINT32_C(0x351f7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x353a7);return;} }
case UINT32_C(0x351fd): { /* mov eax, dword ptr [0x6c0b0] */ tick(s,UINT32_C(0x351fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32)); }
case UINT32_C(0x35202): { /* inc eax */ tick(s,UINT32_C(0x35202),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x35203): { /* cmp byte ptr [esp + 0x14], 0x46 */ tick(s,UINT32_C(0x35203),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x35208): { /* jb 0x3521e */ tick(s,UINT32_C(0x35208),2); if((s->flags&CF)){s->ip=UINT32_C(0x3521e);return;} }
case UINT32_C(0x3520a): { /* jbe 0x35247 */ tick(s,UINT32_C(0x3520a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x35247);return;} }
case UINT32_C(0x3520c): { /* cmp byte ptr [esp + 0x14], 0x49 */ tick(s,UINT32_C(0x3520c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x35211): { /* jb 0x3524c */ tick(s,UINT32_C(0x35211),2); if((s->flags&CF)){s->ip=UINT32_C(0x3524c);return;} }
case UINT32_C(0x35213): { /* jbe 0x35230 */ tick(s,UINT32_C(0x35213),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x35230);return;} }
case UINT32_C(0x35215): { /* cmp byte ptr [esp + 0x14], 0x57 */ tick(s,UINT32_C(0x35215),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x3521a): { /* je 0x35238 */ tick(s,UINT32_C(0x3521a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35238);return;} }
case UINT32_C(0x3521c): { /* jmp 0x3524c */ tick(s,UINT32_C(0x3521c),2); s->ip=UINT32_C(0x3524c);return; }
case UINT32_C(0x3521e): { /* cmp byte ptr [esp + 0x14], 0x2a */ tick(s,UINT32_C(0x3521e),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x35223): { /* jb 0x3524c */ tick(s,UINT32_C(0x35223),2); if((s->flags&CF)){s->ip=UINT32_C(0x3524c);return;} }
case UINT32_C(0x35225): { /* jbe 0x3524c */ tick(s,UINT32_C(0x35225),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3524c);return;} }
case UINT32_C(0x35227): { /* cmp byte ptr [esp + 0x14], 0x45 */ tick(s,UINT32_C(0x35227),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x3522c): { /* je 0x35240 */ tick(s,UINT32_C(0x3522c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35240);return;} }
case UINT32_C(0x3522e): { /* jmp 0x3524c */ tick(s,UINT32_C(0x3522e),2); s->ip=UINT32_C(0x3524c);return; }
case UINT32_C(0x35230): { /* inc dword ptr [0x6c0b8] */ tick(s,UINT32_C(0x35230),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c0b8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c0b8))),v,32); }
case UINT32_C(0x35236): { /* jmp 0x3524c */ tick(s,UINT32_C(0x35236),2); s->ip=UINT32_C(0x3524c);return; }
case UINT32_C(0x35238): { /* inc dword ptr [0x6c0b4] */ tick(s,UINT32_C(0x35238),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c0b4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c0b4))),v,32); }
case UINT32_C(0x3523e): { /* jmp 0x3524c */ tick(s,UINT32_C(0x3523e),2); s->ip=UINT32_C(0x3524c);return; }
case UINT32_C(0x35240): { /* mov byte ptr [0x6c32c], 1 */ tick(s,UINT32_C(0x35240),7); wr(s,(sb(s,3)+(UINT32_C(0x6c32c))),UINT32_C(0x1),8); }
case UINT32_C(0x35247): { /* mov dword ptr [0x6c0b0], eax */ tick(s,UINT32_C(0x35247),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0b0))),s->r[0],32); }
case UINT32_C(0x3524c): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3524c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35253): { /* je 0x35262 */ tick(s,UINT32_C(0x35253),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35262);return;} }
case UINT32_C(0x35255): { /* cmp byte ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x35255),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3525a): { /* je 0x35262 */ tick(s,UINT32_C(0x3525a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35262);return;} }
case UINT32_C(0x3525c): { /* inc dword ptr [0x6c0bc] */ tick(s,UINT32_C(0x3525c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c0bc))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c0bc))),v,32); }
case UINT32_C(0x35262): { /* mov al, byte ptr [0x66e56] */ tick(s,UINT32_C(0x35262),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66e56))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35267): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x35267),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x35269): { /* jb 0x35273 */ tick(s,UINT32_C(0x35269),2); if((s->flags&CF)){s->ip=UINT32_C(0x35273);return;} }
case UINT32_C(0x3526b): { /* jbe 0x3528c */ tick(s,UINT32_C(0x3526b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3528c);return;} }
case UINT32_C(0x3526d): { /* cmp al, 0x57 */ tick(s,UINT32_C(0x3526d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x3526f): { /* je 0x35281 */ tick(s,UINT32_C(0x3526f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35281);return;} }
case UINT32_C(0x35271): { /* jmp 0x35297 */ tick(s,UINT32_C(0x35271),2); s->ip=UINT32_C(0x35297);return; }
case UINT32_C(0x35273): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x35273),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x35275): { /* jne 0x35297 */ tick(s,UINT32_C(0x35275),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35297);return;} }
case UINT32_C(0x35277): { /* cmp al, byte ptr [esp + 0x14] */ tick(s,UINT32_C(0x35277),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3527b): { /* je 0x353a7 */ tick(s,UINT32_C(0x3527b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x353a7);return;} }
case UINT32_C(0x35281): { /* cmp byte ptr [esp + 0x14], 0x57 */ tick(s,UINT32_C(0x35281),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x57),v=alu(s,2,a,b,8); }
case UINT32_C(0x35286): { /* je 0x353a7 */ tick(s,UINT32_C(0x35286),6); if((s->flags&ZF)){s->ip=UINT32_C(0x353a7);return;} }
case UINT32_C(0x3528c): { /* cmp byte ptr [esp + 0x14], 0x49 */ tick(s,UINT32_C(0x3528c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x35291): { /* je 0x353a7 */ tick(s,UINT32_C(0x35291),6); if((s->flags&ZF)){s->ip=UINT32_C(0x353a7);return;} }
case UINT32_C(0x35297): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x35297),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3529c): { /* je 0x352b9 */ tick(s,UINT32_C(0x3529c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x352b9);return;} }
case UINT32_C(0x3529e): { /* movzx eax, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x3529e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)); }
case UINT32_C(0x352a3): { /* push eax */ tick(s,UINT32_C(0x352a3),1); push(s,s->r[0],32); }
case UINT32_C(0x352a4): { /* call 0x18850 */ tick(s,UINT32_C(0x352a4),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x352a9),32);s->ip=target;return; }
case UINT32_C(0x352a9): { /* mov ebx, eax */ tick(s,UINT32_C(0x352a9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x352ab): { /* add esp, 4 */ tick(s,UINT32_C(0x352ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x352ae): { /* mov esi, dword ptr [esp + 0x12] */ tick(s,UINT32_C(0x352ae),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),32)); }
case UINT32_C(0x352b2): { /* mov al, byte ptr [esp + 0x11] */ tick(s,UINT32_C(0x352b2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x11) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x352b6): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x352b6),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x352b9): { /* cmp dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x352b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x352c0): { /* je 0x35301 */ tick(s,UINT32_C(0x352c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35301);return;} }
case UINT32_C(0x352c2): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x352c2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x352c6): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x352c6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x352ca): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x352ca),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x352ce): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x352ce),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x352d2): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x352d2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x352d6): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x352d6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x352da): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x352da),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x352de): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x352de),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x352e2): { /* movsx eax, byte ptr [esp + 0x38] */ tick(s,UINT32_C(0x352e2),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),8),8)); }
case UINT32_C(0x352e7): { /* push eax */ tick(s,UINT32_C(0x352e7),1); push(s,s->r[0],32); }
case UINT32_C(0x352e8): { /* movsx eax, byte ptr [esp + 0x38] */ tick(s,UINT32_C(0x352e8),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),8),8)); }
case UINT32_C(0x352ed): { /* push eax */ tick(s,UINT32_C(0x352ed),1); push(s,s->r[0],32); }
case UINT32_C(0x352ee): { /* movzx eax, byte ptr [esp + 0x28] */ tick(s,UINT32_C(0x352ee),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8)); }
case UINT32_C(0x352f3): { /* push eax */ tick(s,UINT32_C(0x352f3),1); push(s,s->r[0],32); }
case UINT32_C(0x352f4): { /* movzx eax, si */ tick(s,UINT32_C(0x352f4),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x352f7): { /* push eax */ tick(s,UINT32_C(0x352f7),1); push(s,s->r[0],32); }
case UINT32_C(0x352f8): { /* push ebx */ tick(s,UINT32_C(0x352f8),1); push(s,s->r[3],32); }
case UINT32_C(0x352f9): { /* call 0x23a6c */ tick(s,UINT32_C(0x352f9),5); uint32_t target=UINT32_C(0x23a6c);push(s,UINT32_C(0x352fe),32);s->ip=target;return; }
case UINT32_C(0x352fe): { /* add esp, 0x34 */ tick(s,UINT32_C(0x352fe),3); uint32_t a=s->r[4],b=UINT32_C(0x34),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35301): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x35301),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x35305): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x35305),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x35309): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x35309),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x3530d): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x3530d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x35311): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x35311),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x35315): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x35315),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x35319): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x35319),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x3531d): { /* push dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x3531d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32),32); }
case UINT32_C(0x35321): { /* movsx eax, byte ptr [esp + 0x38] */ tick(s,UINT32_C(0x35321),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),8),8)); }
case UINT32_C(0x35326): { /* push eax */ tick(s,UINT32_C(0x35326),1); push(s,s->r[0],32); }
case UINT32_C(0x35327): { /* movsx eax, byte ptr [esp + 0x38] */ tick(s,UINT32_C(0x35327),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),8),8)); }
case UINT32_C(0x3532c): { /* push eax */ tick(s,UINT32_C(0x3532c),1); push(s,s->r[0],32); }
case UINT32_C(0x3532d): { /* movzx eax, byte ptr [esp + 0x28] */ tick(s,UINT32_C(0x3532d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),8)); }
case UINT32_C(0x35332): { /* push eax */ tick(s,UINT32_C(0x35332),1); push(s,s->r[0],32); }
case UINT32_C(0x35333): { /* movzx eax, si */ tick(s,UINT32_C(0x35333),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35336): { /* push eax */ tick(s,UINT32_C(0x35336),1); push(s,s->r[0],32); }
case UINT32_C(0x35337): { /* push ebx */ tick(s,UINT32_C(0x35337),1); push(s,s->r[3],32); }
case UINT32_C(0x35338): { /* push 0 */ tick(s,UINT32_C(0x35338),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3533a): { /* push dword ptr [0x66d88] */ tick(s,UINT32_C(0x3533a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66d88))),32),32); }
case UINT32_C(0x35340): { /* call 0x353b0 */ tick(s,UINT32_C(0x35340),5); uint32_t target=UINT32_C(0x353b0);push(s,UINT32_C(0x35345),32);s->ip=target;return; }
case UINT32_C(0x35345): { /* add esp, 0x3c */ tick(s,UINT32_C(0x35345),3); uint32_t a=s->r[4],b=UINT32_C(0x3c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35348): { /* cmp byte ptr [esp + 0x14], 0x46 */ tick(s,UINT32_C(0x35348),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3534d): { /* jne 0x35354 */ tick(s,UINT32_C(0x3534d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35354);return;} }
case UINT32_C(0x3534f): { /* call 0x202d8 */ tick(s,UINT32_C(0x3534f),5); uint32_t target=UINT32_C(0x202d8);push(s,UINT32_C(0x35354),32);s->ip=target;return; }
case UINT32_C(0x35354): { /* cmp byte ptr [esp + 0x14], 0x2a */ tick(s,UINT32_C(0x35354),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x35359): { /* je 0x353a7 */ tick(s,UINT32_C(0x35359),2); if((s->flags&ZF)){s->ip=UINT32_C(0x353a7);return;} }
case UINT32_C(0x3535b): { /* mov eax, dword ptr [0x6c0b0] */ tick(s,UINT32_C(0x3535b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0b0))),32)); }
case UINT32_C(0x35360): { /* cmp eax, dword ptr [0x66e52] */ tick(s,UINT32_C(0x35360),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66e52))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35366): { /* jl 0x353a7 */ tick(s,UINT32_C(0x35366),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x353a7);return;} }
case UINT32_C(0x35368): { /* push 0x64124 */ tick(s,UINT32_C(0x35368),5); push(s,UINT32_C(0x64124),32); }
case UINT32_C(0x3536d): { /* push 0x64124 */ tick(s,UINT32_C(0x3536d),5); push(s,UINT32_C(0x64124),32); }
case UINT32_C(0x35372): { /* push 0x64124 */ tick(s,UINT32_C(0x35372),5); push(s,UINT32_C(0x64124),32); }
case UINT32_C(0x35377): { /* push 0x64124 */ tick(s,UINT32_C(0x35377),5); push(s,UINT32_C(0x64124),32); }
case UINT32_C(0x3537c): { /* push 0x64124 */ tick(s,UINT32_C(0x3537c),5); push(s,UINT32_C(0x64124),32); }
case UINT32_C(0x35381): { /* push 0x64124 */ tick(s,UINT32_C(0x35381),5); push(s,UINT32_C(0x64124),32); }
case UINT32_C(0x35386): { /* push 0x64124 */ tick(s,UINT32_C(0x35386),5); push(s,UINT32_C(0x64124),32); }
case UINT32_C(0x3538b): { /* push 0x64128 */ tick(s,UINT32_C(0x3538b),5); push(s,UINT32_C(0x64128),32); }
case UINT32_C(0x35390): { /* push 0 */ tick(s,UINT32_C(0x35390),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x35392): { /* push 0x2a */ tick(s,UINT32_C(0x35392),2); push(s,UINT32_C(0x2a),32); }
case UINT32_C(0x35394): { /* push dword ptr [0x66c16] */ tick(s,UINT32_C(0x35394),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c16))),32),32); }
case UINT32_C(0x3539a): { /* call 0x351e0 */ tick(s,UINT32_C(0x3539a),5); uint32_t target=UINT32_C(0x351e0);push(s,UINT32_C(0x3539f),32);s->ip=target;return; }
case UINT32_C(0x3539f): { /* add esp, 0x2c */ tick(s,UINT32_C(0x3539f),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x353a2): { /* call 0x202d8 */ tick(s,UINT32_C(0x353a2),5); uint32_t target=UINT32_C(0x202d8);push(s,UINT32_C(0x353a7),32);s->ip=target;return; }
case UINT32_C(0x353a7): { /* add esp, 4 */ tick(s,UINT32_C(0x353a7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x353aa): { /* pop esi */ tick(s,UINT32_C(0x353aa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x353ab): { /* pop ebx */ tick(s,UINT32_C(0x353ab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x353ac): { /* ret  */ tick(s,UINT32_C(0x353ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x353b0): { /* push ebx */ tick(s,UINT32_C(0x353b0),1); push(s,s->r[3],32); }
case UINT32_C(0x353b1): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x353b1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x353b5): { /* cmp dword ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x353b5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x353ba): { /* je 0x353e9 */ tick(s,UINT32_C(0x353ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x353e9);return;} }
case UINT32_C(0x353bc): { /* cmp word ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x353bc),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x353c2): { /* je 0x353e9 */ tick(s,UINT32_C(0x353c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x353e9);return;} }
case UINT32_C(0x353c4): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x353c4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x353c9): { /* jne 0x353e9 */ tick(s,UINT32_C(0x353c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x353e9);return;} }
case UINT32_C(0x353cb): { /* movzx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x353cb),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8)); }
case UINT32_C(0x353d0): { /* push eax */ tick(s,UINT32_C(0x353d0),1); push(s,s->r[0],32); }
case UINT32_C(0x353d1): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x353d1),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x353d6): { /* push eax */ tick(s,UINT32_C(0x353d6),1); push(s,s->r[0],32); }
case UINT32_C(0x353d7): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x353d7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x353db): { /* push 0x64138 */ tick(s,UINT32_C(0x353db),5); push(s,UINT32_C(0x64138),32); }
case UINT32_C(0x353e0): { /* push ebx */ tick(s,UINT32_C(0x353e0),1); push(s,s->r[3],32); }
case UINT32_C(0x353e1): { /* call 0x49dc3 */ tick(s,UINT32_C(0x353e1),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x353e6),32);s->ip=target;return; }
case UINT32_C(0x353e6): { /* add esp, 0x14 */ tick(s,UINT32_C(0x353e6),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x353e9): { /* movsx eax, byte ptr [esp + 0x1c] */ tick(s,UINT32_C(0x353e9),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8),8)); }
case UINT32_C(0x353ee): { /* push eax */ tick(s,UINT32_C(0x353ee),1); push(s,s->r[0],32); }
case UINT32_C(0x353ef): { /* push 0x64154 */ tick(s,UINT32_C(0x353ef),5); push(s,UINT32_C(0x64154),32); }
case UINT32_C(0x353f4): { /* push ebx */ tick(s,UINT32_C(0x353f4),1); push(s,s->r[3],32); }
case UINT32_C(0x353f5): { /* call 0x49dc3 */ tick(s,UINT32_C(0x353f5),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x353fa),32);s->ip=target;return; }
case UINT32_C(0x353fa): { /* add esp, 0xc */ tick(s,UINT32_C(0x353fa),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x353fd): { /* cmp byte ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x353fd),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35402): { /* je 0x35412 */ tick(s,UINT32_C(0x35402),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35412);return;} }
case UINT32_C(0x35404): { /* push 0x6415c */ tick(s,UINT32_C(0x35404),5); push(s,UINT32_C(0x6415c),32); }
case UINT32_C(0x35409): { /* push ebx */ tick(s,UINT32_C(0x35409),1); push(s,s->r[3],32); }
case UINT32_C(0x3540a): { /* call 0x49dc3 */ tick(s,UINT32_C(0x3540a),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x3540f),32);s->ip=target;return; }
case UINT32_C(0x3540f): { /* add esp, 8 */ tick(s,UINT32_C(0x3540f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35412): { /* push dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x35412),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32),32); }
case UINT32_C(0x35416): { /* push dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x35416),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32),32); }
case UINT32_C(0x3541a): { /* push dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x3541a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32),32); }
case UINT32_C(0x3541e): { /* push dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x3541e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32),32); }
case UINT32_C(0x35422): { /* push dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x35422),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32),32); }
case UINT32_C(0x35426): { /* push dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x35426),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32),32); }
case UINT32_C(0x3542a): { /* push dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x3542a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32),32); }
case UINT32_C(0x3542e): { /* push dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x3542e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32),32); }
case UINT32_C(0x35432): { /* push ebx */ tick(s,UINT32_C(0x35432),1); push(s,s->r[3],32); }
case UINT32_C(0x35433): { /* call 0x49dc3 */ tick(s,UINT32_C(0x35433),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x35438),32);s->ip=target;return; }
case UINT32_C(0x35438): { /* add esp, 0x24 */ tick(s,UINT32_C(0x35438),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3543b): { /* push 0x64164 */ tick(s,UINT32_C(0x3543b),5); push(s,UINT32_C(0x64164),32); }
case UINT32_C(0x35440): { /* push ebx */ tick(s,UINT32_C(0x35440),1); push(s,s->r[3],32); }
case UINT32_C(0x35441): { /* call 0x49dc3 */ tick(s,UINT32_C(0x35441),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x35446),32);s->ip=target;return; }
case UINT32_C(0x35446): { /* add esp, 8 */ tick(s,UINT32_C(0x35446),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35449): { /* push ebx */ tick(s,UINT32_C(0x35449),1); push(s,s->r[3],32); }
case UINT32_C(0x3544a): { /* call 0x4b366 */ tick(s,UINT32_C(0x3544a),5); uint32_t target=UINT32_C(0x4b366);push(s,UINT32_C(0x3544f),32);s->ip=target;return; }
case UINT32_C(0x3544f): { /* add esp, 4 */ tick(s,UINT32_C(0x3544f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35452): { /* pop ebx */ tick(s,UINT32_C(0x35452),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35453): { /* ret  */ tick(s,UINT32_C(0x35453),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35460): { /* push ebx */ tick(s,UINT32_C(0x35460),1); push(s,s->r[3],32); }
case UINT32_C(0x35461): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x35461),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x35466): { /* mov eax, dword ptr [0x6c0c4] */ tick(s,UINT32_C(0x35466),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0c4))),32)); }
case UINT32_C(0x3546b): { /* mov edx, eax */ tick(s,UINT32_C(0x3546b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3546d): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3546d),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x35470): { /* idiv ebx */ tick(s,UINT32_C(0x35470),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x35472): { /* test edx, edx */ tick(s,UINT32_C(0x35472),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x35474): { /* jne 0x354ab */ tick(s,UINT32_C(0x35474),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x354ab);return;} }
case UINT32_C(0x35476): { /* mov ebx, dword ptr [0x6c0c4] */ tick(s,UINT32_C(0x35476),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0c4))),32)); }
case UINT32_C(0x3547c): { /* jmp 0x3549f */ tick(s,UINT32_C(0x3547c),2); s->ip=UINT32_C(0x3549f);return; }
case UINT32_C(0x3547e): { /* push ebx */ tick(s,UINT32_C(0x3547e),1); push(s,s->r[3],32); }
case UINT32_C(0x3547f): { /* push 0x64168 */ tick(s,UINT32_C(0x3547f),5); push(s,UINT32_C(0x64168),32); }
case UINT32_C(0x35484): { /* push 0x6fef8 */ tick(s,UINT32_C(0x35484),5); push(s,UINT32_C(0x6fef8),32); }
case UINT32_C(0x35489): { /* call 0x4a279 */ tick(s,UINT32_C(0x35489),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3548e),32);s->ip=target;return; }
case UINT32_C(0x3548e): { /* add esp, 0xc */ tick(s,UINT32_C(0x3548e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35491): { /* push 0x6fef8 */ tick(s,UINT32_C(0x35491),5); push(s,UINT32_C(0x6fef8),32); }
case UINT32_C(0x35496): { /* call 0x15ad8 */ tick(s,UINT32_C(0x35496),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x3549b),32);s->ip=target;return; }
case UINT32_C(0x3549b): { /* add esp, 4 */ tick(s,UINT32_C(0x3549b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3549e): { /* inc ebx */ tick(s,UINT32_C(0x3549e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3549f): { /* mov eax, dword ptr [0x6c0c4] */ tick(s,UINT32_C(0x3549f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0c4))),32)); }
case UINT32_C(0x354a4): { /* add eax, 0x14 */ tick(s,UINT32_C(0x354a4),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x354a7): { /* cmp ebx, eax */ tick(s,UINT32_C(0x354a7),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x354a9): { /* jl 0x3547e */ tick(s,UINT32_C(0x354a9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3547e);return;} }
case UINT32_C(0x354ab): { /* mov eax, dword ptr [0x6c0c4] */ tick(s,UINT32_C(0x354ab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0c4))),32)); }
case UINT32_C(0x354b0): { /* push eax */ tick(s,UINT32_C(0x354b0),1); push(s,s->r[0],32); }
case UINT32_C(0x354b1): { /* push 0x64168 */ tick(s,UINT32_C(0x354b1),5); push(s,UINT32_C(0x64168),32); }
case UINT32_C(0x354b6): { /* push 0x6fef8 */ tick(s,UINT32_C(0x354b6),5); push(s,UINT32_C(0x6fef8),32); }
case UINT32_C(0x354bb): { /* inc eax */ tick(s,UINT32_C(0x354bb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x354bc): { /* mov dword ptr [0x6c0c4], eax */ tick(s,UINT32_C(0x354bc),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0c4))),s->r[0],32); }
case UINT32_C(0x354c1): { /* call 0x4a279 */ tick(s,UINT32_C(0x354c1),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x354c6),32);s->ip=target;return; }
case UINT32_C(0x354c6): { /* add esp, 0xc */ tick(s,UINT32_C(0x354c6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x354c9): { /* push 0x6fef8 */ tick(s,UINT32_C(0x354c9),5); push(s,UINT32_C(0x6fef8),32); }
case UINT32_C(0x354ce): { /* call 0x15ad8 */ tick(s,UINT32_C(0x354ce),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x354d3),32);s->ip=target;return; }
case UINT32_C(0x354d3): { /* add esp, 4 */ tick(s,UINT32_C(0x354d3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x354d6): { /* pop ebx */ tick(s,UINT32_C(0x354d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x354d7): { /* ret  */ tick(s,UINT32_C(0x354d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x354d8): { /* push ebx */ tick(s,UINT32_C(0x354d8),1); push(s,s->r[3],32); }
case UINT32_C(0x354d9): { /* push esi */ tick(s,UINT32_C(0x354d9),1); push(s,s->r[6],32); }
case UINT32_C(0x354da): { /* push edi */ tick(s,UINT32_C(0x354da),1); push(s,s->r[7],32); }
case UINT32_C(0x354db): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x354db),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x354de): { /* movzx ebx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x354de),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x354e3): { /* shl ebx, 4 */ tick(s,UINT32_C(0x354e3),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x354e6): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x354e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x354eb): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x354eb),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x354ef): { /* inc eax */ tick(s,UINT32_C(0x354ef),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x354f0): { /* push eax */ tick(s,UINT32_C(0x354f0),1); push(s,s->r[0],32); }
case UINT32_C(0x354f1): { /* lea esi, [esp + 4] */ tick(s,UINT32_C(0x354f1),4); s->r[6]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x354f5): { /* call 0x35d98 */ tick(s,UINT32_C(0x354f5),5); uint32_t target=UINT32_C(0x35d98);push(s,UINT32_C(0x354fa),32);s->ip=target;return; }
case UINT32_C(0x354fa): { /* add esp, 4 */ tick(s,UINT32_C(0x354fa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x354fd): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x354fd),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x35501): { /* mov esi, esp */ tick(s,UINT32_C(0x35501),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x35503): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x35503),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x35504): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x35504),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x35505): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35505),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3550a): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x3550a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3550e): { /* inc eax */ tick(s,UINT32_C(0x3550e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3550f): { /* push eax */ tick(s,UINT32_C(0x3550f),1); push(s,s->r[0],32); }
case UINT32_C(0x35510): { /* call 0x388bc */ tick(s,UINT32_C(0x35510),5); uint32_t target=UINT32_C(0x388bc);push(s,UINT32_C(0x35515),32);s->ip=target;return; }
case UINT32_C(0x35515): { /* add esp, 4 */ tick(s,UINT32_C(0x35515),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35518): { /* cbw  */ tick(s,UINT32_C(0x35518),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3551a): { /* cwde  */ tick(s,UINT32_C(0x3551a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x3551b): { /* push eax */ tick(s,UINT32_C(0x3551b),1); push(s,s->r[0],32); }
case UINT32_C(0x3551c): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3551c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x35520): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x35520),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x35524): { /* call 0x39078 */ tick(s,UINT32_C(0x35524),5); uint32_t target=UINT32_C(0x39078);push(s,UINT32_C(0x35529),32);s->ip=target;return; }
case UINT32_C(0x35529): { /* add esp, 0xc */ tick(s,UINT32_C(0x35529),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3552c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3552c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3552f): { /* pop edi */ tick(s,UINT32_C(0x3552f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35530): { /* pop esi */ tick(s,UINT32_C(0x35530),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35531): { /* pop ebx */ tick(s,UINT32_C(0x35531),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35532): { /* ret  */ tick(s,UINT32_C(0x35532),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35534): { /* push ebx */ tick(s,UINT32_C(0x35534),1); push(s,s->r[3],32); }
case UINT32_C(0x35535): { /* push esi */ tick(s,UINT32_C(0x35535),1); push(s,s->r[6],32); }
case UINT32_C(0x35536): { /* push edi */ tick(s,UINT32_C(0x35536),1); push(s,s->r[7],32); }
case UINT32_C(0x35537): { /* push ebp */ tick(s,UINT32_C(0x35537),1); push(s,s->r[5],32); }
case UINT32_C(0x35538): { /* sub esp, 0x3c */ tick(s,UINT32_C(0x35538),3); uint32_t a=s->r[4],b=UINT32_C(0x3c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3553b): { /* mov byte ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x3553b),5); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x35540): { /* movzx edi, word ptr [esp + 0x50] */ tick(s,UINT32_C(0x35540),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),16)); }
case UINT32_C(0x35545): { /* mov ebx, edi */ tick(s,UINT32_C(0x35545),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x35547): { /* shl ebx, 4 */ tick(s,UINT32_C(0x35547),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x3554a): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x3554a),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35550): { /* lea eax, [esi + ebx] */ tick(s,UINT32_C(0x35550),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))); }
case UINT32_C(0x35553): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x35553),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x35557): { /* add edx, edx */ tick(s,UINT32_C(0x35557),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35559): { /* mov ebp, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x35559),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x3555f): { /* mov dx, word ptr [edx + ebp] */ tick(s,UINT32_C(0x3555f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35563): { /* cmp dx, 9 */ tick(s,UINT32_C(0x35563),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x35567): { /* jb 0x3557a */ tick(s,UINT32_C(0x35567),2); if((s->flags&CF)){s->ip=UINT32_C(0x3557a);return;} }
case UINT32_C(0x35569): { /* jbe 0x35589 */ tick(s,UINT32_C(0x35569),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x35589);return;} }
case UINT32_C(0x3556b): { /* cmp dx, 0x72 */ tick(s,UINT32_C(0x3556b),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x72),v=alu(s,2,a,b,16); }
case UINT32_C(0x3556f): { /* je 0x356e9 */ tick(s,UINT32_C(0x3556f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x356e9);return;} }
case UINT32_C(0x35575): { /* jmp 0x35726 */ tick(s,UINT32_C(0x35575),5); s->ip=UINT32_C(0x35726);return; }
case UINT32_C(0x3557a): { /* cmp dx, 2 */ tick(s,UINT32_C(0x3557a),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3557e): { /* je 0x35608 */ tick(s,UINT32_C(0x3557e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35608);return;} }
case UINT32_C(0x35584): { /* jmp 0x35726 */ tick(s,UINT32_C(0x35584),5); s->ip=UINT32_C(0x35726);return; }
case UINT32_C(0x35589): { /* cmp word ptr [eax + 2], 1 */ tick(s,UINT32_C(0x35589),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3558e): { /* jne 0x355be */ tick(s,UINT32_C(0x3558e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355be);return;} }
case UINT32_C(0x35590): { /* call 0x390fc */ tick(s,UINT32_C(0x35590),5); uint32_t target=UINT32_C(0x390fc);push(s,UINT32_C(0x35595),32);s->ip=target;return; }
case UINT32_C(0x35595): { /* test eax, eax */ tick(s,UINT32_C(0x35595),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35597): { /* je 0x355a4 */ tick(s,UINT32_C(0x35597),2); if((s->flags&ZF)){s->ip=UINT32_C(0x355a4);return;} }
case UINT32_C(0x35599): { /* push edi */ tick(s,UINT32_C(0x35599),1); push(s,s->r[7],32); }
case UINT32_C(0x3559a): { /* call 0x2fe40 */ tick(s,UINT32_C(0x3559a),5); uint32_t target=UINT32_C(0x2fe40);push(s,UINT32_C(0x3559f),32);s->ip=target;return; }
case UINT32_C(0x3559f): { /* add esp, 4 */ tick(s,UINT32_C(0x3559f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x355a2): { /* jmp 0x355be */ tick(s,UINT32_C(0x355a2),2); s->ip=UINT32_C(0x355be);return; }
case UINT32_C(0x355a4): { /* lea esi, [esp + 0x28] */ tick(s,UINT32_C(0x355a4),4); s->r[6]=((UINT32_C(0x28) + s->r[4])); }
case UINT32_C(0x355a8): { /* call 0x390e0 */ tick(s,UINT32_C(0x355a8),5); uint32_t target=UINT32_C(0x390e0);push(s,UINT32_C(0x355ad),32);s->ip=target;return; }
case UINT32_C(0x355ad): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x355ad),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x355b1): { /* push dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x355b1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32),32); }
case UINT32_C(0x355b5): { /* push edi */ tick(s,UINT32_C(0x355b5),1); push(s,s->r[7],32); }
case UINT32_C(0x355b6): { /* call 0x39130 */ tick(s,UINT32_C(0x355b6),5); uint32_t target=UINT32_C(0x39130);push(s,UINT32_C(0x355bb),32);s->ip=target;return; }
case UINT32_C(0x355bb): { /* add esp, 0xc */ tick(s,UINT32_C(0x355bb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x355be): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x355be),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x355c5): { /* je 0x355fb */ tick(s,UINT32_C(0x355c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x355fb);return;} }
case UINT32_C(0x355c7): { /* movzx edx, word ptr [esp + 0x50] */ tick(s,UINT32_C(0x355c7),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),16)); }
case UINT32_C(0x355cc): { /* shl edx, 4 */ tick(s,UINT32_C(0x355cc),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x355cf): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x355cf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x355d4): { /* add eax, edx */ tick(s,UINT32_C(0x355d4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x355d6): { /* cmp word ptr [eax + 2], 1 */ tick(s,UINT32_C(0x355d6),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x355db): { /* jne 0x355fb */ tick(s,UINT32_C(0x355db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x355fb);return;} }
case UINT32_C(0x355dd): { /* push 0 */ tick(s,UINT32_C(0x355dd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x355df): { /* push 0 */ tick(s,UINT32_C(0x355df),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x355e1): { /* push 0 */ tick(s,UINT32_C(0x355e1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x355e3): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x355e3),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x355e6): { /* lea esi, [esp + 0x30] */ tick(s,UINT32_C(0x355e6),4); s->r[6]=((UINT32_C(0x30) + s->r[4])); }
case UINT32_C(0x355ea): { /* call 0x390e0 */ tick(s,UINT32_C(0x355ea),5); uint32_t target=UINT32_C(0x390e0);push(s,UINT32_C(0x355ef),32);s->ip=target;return; }
case UINT32_C(0x355ef): { /* push dword ptr [esp + 0x31] */ tick(s,UINT32_C(0x355ef),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x31) + s->r[4])),32),32); }
case UINT32_C(0x355f3): { /* call 0x47e50 */ tick(s,UINT32_C(0x355f3),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x355f8),32);s->ip=target;return; }
case UINT32_C(0x355f8): { /* add esp, 0x14 */ tick(s,UINT32_C(0x355f8),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x355fb): { /* call 0x390c0 */ tick(s,UINT32_C(0x355fb),5); uint32_t target=UINT32_C(0x390c0);push(s,UINT32_C(0x35600),32);s->ip=target;return; }
case UINT32_C(0x35600): { /* add esp, 0x3c */ tick(s,UINT32_C(0x35600),3); uint32_t a=s->r[4],b=UINT32_C(0x3c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35603): { /* pop ebp */ tick(s,UINT32_C(0x35603),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x35604): { /* pop edi */ tick(s,UINT32_C(0x35604),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35605): { /* pop esi */ tick(s,UINT32_C(0x35605),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35606): { /* pop ebx */ tick(s,UINT32_C(0x35606),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35607): { /* ret  */ tick(s,UINT32_C(0x35607),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35608): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x35608),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x3560b): { /* shl eax, 4 */ tick(s,UINT32_C(0x3560b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3560e): { /* movzx eax, word ptr [esi + eax + 0x14] */ tick(s,UINT32_C(0x3560e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x35613): { /* cmp word ptr [ebp + eax*2], 0x87 */ tick(s,UINT32_C(0x35613),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5] + (s->r[0] * 2u))),16),b=UINT32_C(0x87),v=alu(s,2,a,b,16); }
case UINT32_C(0x3561a): { /* je 0x3562f */ tick(s,UINT32_C(0x3561a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3562f);return;} }
case UINT32_C(0x3561c): { /* mov byte ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x3561c),5); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x35621): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x35621),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x35626): { /* mov dword ptr [esp + 0x19], eax */ tick(s,UINT32_C(0x35626),4); wr(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3562a): { /* jmp 0x356a8 */ tick(s,UINT32_C(0x3562a),5); s->ip=UINT32_C(0x356a8);return; }
case UINT32_C(0x3562f): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x3562f),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x35633): { /* call 0x390e0 */ tick(s,UINT32_C(0x35633),5); uint32_t target=UINT32_C(0x390e0);push(s,UINT32_C(0x35638),32);s->ip=target;return; }
case UINT32_C(0x35638): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35638),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3563d): { /* cmp word ptr [ebx + eax + 2], 1 */ tick(s,UINT32_C(0x3563d),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x35643): { /* jne 0x3566a */ tick(s,UINT32_C(0x35643),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3566a);return;} }
case UINT32_C(0x35645): { /* call 0x390fc */ tick(s,UINT32_C(0x35645),5); uint32_t target=UINT32_C(0x390fc);push(s,UINT32_C(0x3564a),32);s->ip=target;return; }
case UINT32_C(0x3564a): { /* test eax, eax */ tick(s,UINT32_C(0x3564a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3564c): { /* je 0x35659 */ tick(s,UINT32_C(0x3564c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35659);return;} }
case UINT32_C(0x3564e): { /* push edi */ tick(s,UINT32_C(0x3564e),1); push(s,s->r[7],32); }
case UINT32_C(0x3564f): { /* call 0x2fe40 */ tick(s,UINT32_C(0x3564f),5); uint32_t target=UINT32_C(0x2fe40);push(s,UINT32_C(0x35654),32);s->ip=target;return; }
case UINT32_C(0x35654): { /* add esp, 4 */ tick(s,UINT32_C(0x35654),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35657): { /* jmp 0x3566a */ tick(s,UINT32_C(0x35657),2); s->ip=UINT32_C(0x3566a);return; }
case UINT32_C(0x35659): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x35659),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x3565d): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3565d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x35661): { /* push edi */ tick(s,UINT32_C(0x35661),1); push(s,s->r[7],32); }
case UINT32_C(0x35662): { /* call 0x39130 */ tick(s,UINT32_C(0x35662),5); uint32_t target=UINT32_C(0x39130);push(s,UINT32_C(0x35667),32);s->ip=target;return; }
case UINT32_C(0x35667): { /* add esp, 0xc */ tick(s,UINT32_C(0x35667),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3566a): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x3566a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35671): { /* je 0x356a8 */ tick(s,UINT32_C(0x35671),2); if((s->flags&ZF)){s->ip=UINT32_C(0x356a8);return;} }
case UINT32_C(0x35673): { /* movzx eax, word ptr [esp + 0x50] */ tick(s,UINT32_C(0x35673),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),16)); }
case UINT32_C(0x35678): { /* shl eax, 4 */ tick(s,UINT32_C(0x35678),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3567b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3567b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35681): { /* add eax, edx */ tick(s,UINT32_C(0x35681),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35683): { /* cmp word ptr [eax + 2], 1 */ tick(s,UINT32_C(0x35683),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x35688): { /* jne 0x356a8 */ tick(s,UINT32_C(0x35688),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x356a8);return;} }
case UINT32_C(0x3568a): { /* push 0 */ tick(s,UINT32_C(0x3568a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3568c): { /* push 0 */ tick(s,UINT32_C(0x3568c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3568e): { /* push 0 */ tick(s,UINT32_C(0x3568e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x35690): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x35690),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x35693): { /* lea esi, [esp + 0x20] */ tick(s,UINT32_C(0x35693),4); s->r[6]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x35697): { /* call 0x390e0 */ tick(s,UINT32_C(0x35697),5); uint32_t target=UINT32_C(0x390e0);push(s,UINT32_C(0x3569c),32);s->ip=target;return; }
case UINT32_C(0x3569c): { /* push dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x3569c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),32); }
case UINT32_C(0x356a0): { /* call 0x47e50 */ tick(s,UINT32_C(0x356a0),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x356a5),32);s->ip=target;return; }
case UINT32_C(0x356a5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x356a5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x356a8): { /* cmp byte ptr [esp + 0x18], 4 */ tick(s,UINT32_C(0x356a8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x356ad): { /* jb 0x356cf */ tick(s,UINT32_C(0x356ad),2); if((s->flags&CF)){s->ip=UINT32_C(0x356cf);return;} }
case UINT32_C(0x356af): { /* cmp byte ptr [esp + 0x18], 5 */ tick(s,UINT32_C(0x356af),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x356b4): { /* ja 0x356cf */ tick(s,UINT32_C(0x356b4),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x356cf);return;} }
case UINT32_C(0x356b6): { /* movzx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x356b6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8)); }
case UINT32_C(0x356bb): { /* push eax */ tick(s,UINT32_C(0x356bb),1); push(s,s->r[0],32); }
case UINT32_C(0x356bc): { /* movzx eax, word ptr [esp + 0x54] */ tick(s,UINT32_C(0x356bc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),16)); }
case UINT32_C(0x356c1): { /* push eax */ tick(s,UINT32_C(0x356c1),1); push(s,s->r[0],32); }
case UINT32_C(0x356c2): { /* call 0x302b0 */ tick(s,UINT32_C(0x356c2),5); uint32_t target=UINT32_C(0x302b0);push(s,UINT32_C(0x356c7),32);s->ip=target;return; }
case UINT32_C(0x356c7): { /* add esp, 8 */ tick(s,UINT32_C(0x356c7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x356ca): { /* mov byte ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x356ca),5); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x356cf): { /* call 0x39108 */ tick(s,UINT32_C(0x356cf),5); uint32_t target=UINT32_C(0x39108);push(s,UINT32_C(0x356d4),32);s->ip=target;return; }
case UINT32_C(0x356d4): { /* test eax, eax */ tick(s,UINT32_C(0x356d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x356d6): { /* jne 0x35890 */ tick(s,UINT32_C(0x356d6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35890);return;} }
case UINT32_C(0x356dc): { /* call 0x390c0 */ tick(s,UINT32_C(0x356dc),5); uint32_t target=UINT32_C(0x390c0);push(s,UINT32_C(0x356e1),32);s->ip=target;return; }
case UINT32_C(0x356e1): { /* add esp, 0x3c */ tick(s,UINT32_C(0x356e1),3); uint32_t a=s->r[4],b=UINT32_C(0x3c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x356e4): { /* pop ebp */ tick(s,UINT32_C(0x356e4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x356e5): { /* pop edi */ tick(s,UINT32_C(0x356e5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x356e6): { /* pop esi */ tick(s,UINT32_C(0x356e6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x356e7): { /* pop ebx */ tick(s,UINT32_C(0x356e7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x356e8): { /* ret  */ tick(s,UINT32_C(0x356e8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x356e9): { /* call 0x39108 */ tick(s,UINT32_C(0x356e9),5); uint32_t target=UINT32_C(0x39108);push(s,UINT32_C(0x356ee),32);s->ip=target;return; }
case UINT32_C(0x356ee): { /* test eax, eax */ tick(s,UINT32_C(0x356ee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x356f0): { /* sete al */ tick(s,UINT32_C(0x356f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x356f3): { /* mov byte ptr [esp + 0x38], al */ tick(s,UINT32_C(0x356f3),4); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x356f7): { /* test al, al */ tick(s,UINT32_C(0x356f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x356f9): { /* je 0x35706 */ tick(s,UINT32_C(0x356f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35706);return;} }
case UINT32_C(0x356fb): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x356fb),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x356ff): { /* call 0x390e0 */ tick(s,UINT32_C(0x356ff),5); uint32_t target=UINT32_C(0x390e0);push(s,UINT32_C(0x35704),32);s->ip=target;return; }
case UINT32_C(0x35704): { /* jmp 0x35713 */ tick(s,UINT32_C(0x35704),2); s->ip=UINT32_C(0x35713);return; }
case UINT32_C(0x35706): { /* mov byte ptr [esp + 0x18], al */ tick(s,UINT32_C(0x35706),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3570a): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3570a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x3570f): { /* mov dword ptr [esp + 0x19], eax */ tick(s,UINT32_C(0x3570f),4); wr(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),s->r[0],32); }
case UINT32_C(0x35713): { /* movzx eax, word ptr [esp + 0x50] */ tick(s,UINT32_C(0x35713),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),16)); }
case UINT32_C(0x35718): { /* shl eax, 4 */ tick(s,UINT32_C(0x35718),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3571b): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3571b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35721): { /* mov cx, word ptr [edx + eax] */ tick(s,UINT32_C(0x35721),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35725): { /* inc ecx */ tick(s,UINT32_C(0x35725),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x35726): { /* mov dword ptr [esp + 0x30], ecx */ tick(s,UINT32_C(0x35726),4); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),s->r[1],32); }
case UINT32_C(0x3572a): { /* mov word ptr [0x6c000], cx */ tick(s,UINT32_C(0x3572a),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35731): { /* movzx eax, cx */ tick(s,UINT32_C(0x35731),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35734): { /* shl eax, 4 */ tick(s,UINT32_C(0x35734),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x35737): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x35737),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3573d): { /* add eax, esi */ tick(s,UINT32_C(0x3573d),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3573f): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x3573f),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x35743): { /* mov ebx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x35743),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x35749): { /* mov dx, word ptr [ebx + edx*2] */ tick(s,UINT32_C(0x35749),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3574d): { /* cmp dx, 0x71 */ tick(s,UINT32_C(0x3574d),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x71),v=alu(s,2,a,b,16); }
case UINT32_C(0x35751): { /* jb 0x35850 */ tick(s,UINT32_C(0x35751),6); if((s->flags&CF)){s->ip=UINT32_C(0x35850);return;} }
case UINT32_C(0x35757): { /* ja 0x35850 */ tick(s,UINT32_C(0x35757),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x35850);return;} }
case UINT32_C(0x3575d): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3575d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35764): { /* je 0x35784 */ tick(s,UINT32_C(0x35764),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35784);return;} }
case UINT32_C(0x35766): { /* cmp byte ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x35766),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3576b): { /* jne 0x35784 */ tick(s,UINT32_C(0x3576b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35784);return;} }
case UINT32_C(0x3576d): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x3576d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x35770): { /* shl eax, 4 */ tick(s,UINT32_C(0x35770),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x35773): { /* movzx eax, word ptr [esi + eax + 0x14] */ tick(s,UINT32_C(0x35773),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x35778): { /* cmp word ptr [ebx + eax*2], 0x80 */ tick(s,UINT32_C(0x35778),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),16),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x3577e): { /* je 0x35784 */ tick(s,UINT32_C(0x3577e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35784);return;} }
case UINT32_C(0x35780): { /* mov al, 1 */ tick(s,UINT32_C(0x35780),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35782): { /* jmp 0x35786 */ tick(s,UINT32_C(0x35782),2); s->ip=UINT32_C(0x35786);return; }
case UINT32_C(0x35784): { /* xor al, al */ tick(s,UINT32_C(0x35784),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35786): { /* mov byte ptr [esp + 0x34], al */ tick(s,UINT32_C(0x35786),4); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3578a): { /* push 0 */ tick(s,UINT32_C(0x3578a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3578c): { /* movzx ebp, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x3578c),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x35791): { /* mov ebx, ebp */ tick(s,UINT32_C(0x35791),2); s->r[3]=(s->r[5]); }
case UINT32_C(0x35793): { /* shl ebx, 4 */ tick(s,UINT32_C(0x35793),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x35796): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35796),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3579b): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x3579b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3579f): { /* inc eax */ tick(s,UINT32_C(0x3579f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x357a0): { /* push eax */ tick(s,UINT32_C(0x357a0),1); push(s,s->r[0],32); }
case UINT32_C(0x357a1): { /* push dword ptr [esp + 0x21] */ tick(s,UINT32_C(0x357a1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x21) + s->r[4])),32),32); }
case UINT32_C(0x357a5): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x357a5),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x357a9): { /* call 0x36af4 */ tick(s,UINT32_C(0x357a9),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x357ae),32);s->ip=target;return; }
case UINT32_C(0x357ae): { /* add esp, 0xc */ tick(s,UINT32_C(0x357ae),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x357b1): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x357b1),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x357b5): { /* mov esi, esp */ tick(s,UINT32_C(0x357b5),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x357b7): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x357b7),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x357b8): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x357b8),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x357ba): { /* push 0 */ tick(s,UINT32_C(0x357ba),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x357bc): { /* movzx esi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x357bc),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x357c1): { /* push esi */ tick(s,UINT32_C(0x357c1),1); push(s,s->r[6],32); }
case UINT32_C(0x357c2): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x357c2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x357c6): { /* movzx eax, byte ptr [esp + 0x24] */ tick(s,UINT32_C(0x357c6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),8)); }
case UINT32_C(0x357cb): { /* push eax */ tick(s,UINT32_C(0x357cb),1); push(s,s->r[0],32); }
case UINT32_C(0x357cc): { /* call 0x35aec */ tick(s,UINT32_C(0x357cc),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x357d1),32);s->ip=target;return; }
case UINT32_C(0x357d1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x357d1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x357d4): { /* push esi */ tick(s,UINT32_C(0x357d4),1); push(s,s->r[6],32); }
case UINT32_C(0x357d5): { /* call 0x16500 */ tick(s,UINT32_C(0x357d5),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x357da),32);s->ip=target;return; }
case UINT32_C(0x357da): { /* add esp, 4 */ tick(s,UINT32_C(0x357da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x357dd): { /* mov dword ptr [0x6c0c0], eax */ tick(s,UINT32_C(0x357dd),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0c0))),s->r[0],32); }
case UINT32_C(0x357e2): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x357e2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x357e5): { /* cmp dx, 0xe */ tick(s,UINT32_C(0x357e5),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x357e9): { /* jb 0x35833 */ tick(s,UINT32_C(0x357e9),2); if((s->flags&CF)){s->ip=UINT32_C(0x35833);return;} }
case UINT32_C(0x357eb): { /* jbe 0x357f5 */ tick(s,UINT32_C(0x357eb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x357f5);return;} }
case UINT32_C(0x357ed): { /* cmp dx, 0x12 */ tick(s,UINT32_C(0x357ed),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x12),v=alu(s,2,a,b,16); }
case UINT32_C(0x357f1): { /* je 0x35814 */ tick(s,UINT32_C(0x357f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35814);return;} }
case UINT32_C(0x357f3): { /* jmp 0x35833 */ tick(s,UINT32_C(0x357f3),2); s->ip=UINT32_C(0x35833);return; }
case UINT32_C(0x357f5): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x357f5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x357fb): { /* mov edx, dword ptr [edx + ebx + 6] */ tick(s,UINT32_C(0x357fb),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x357ff): { /* mov dword ptr [eax + 0x1c], edx */ tick(s,UINT32_C(0x357ff),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x35802): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x35802),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35809): { /* je 0x35850 */ tick(s,UINT32_C(0x35809),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35850);return;} }
case UINT32_C(0x3580b): { /* push dword ptr [0x6c0c0] */ tick(s,UINT32_C(0x3580b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0c0))),32),32); }
case UINT32_C(0x35811): { /* push ebp */ tick(s,UINT32_C(0x35811),1); push(s,s->r[5],32); }
case UINT32_C(0x35812): { /* jmp 0x35848 */ tick(s,UINT32_C(0x35812),2); s->ip=UINT32_C(0x35848);return; }
case UINT32_C(0x35814): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x35814),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3581a): { /* mov edx, dword ptr [edx + ebx + 6] */ tick(s,UINT32_C(0x3581a),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x3581e): { /* mov dword ptr [eax + 0xf], edx */ tick(s,UINT32_C(0x3581e),3); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[0])),s->r[2],32); }
case UINT32_C(0x35821): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x35821),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35828): { /* je 0x35850 */ tick(s,UINT32_C(0x35828),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35850);return;} }
case UINT32_C(0x3582a): { /* push dword ptr [0x6c0c0] */ tick(s,UINT32_C(0x3582a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0c0))),32),32); }
case UINT32_C(0x35830): { /* push ebp */ tick(s,UINT32_C(0x35830),1); push(s,s->r[5],32); }
case UINT32_C(0x35831): { /* jmp 0x35848 */ tick(s,UINT32_C(0x35831),2); s->ip=UINT32_C(0x35848);return; }
case UINT32_C(0x35833): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x35833),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3583a): { /* je 0x35850 */ tick(s,UINT32_C(0x3583a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35850);return;} }
case UINT32_C(0x3583c): { /* push dword ptr [0x6c0c0] */ tick(s,UINT32_C(0x3583c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c0c0))),32),32); }
case UINT32_C(0x35842): { /* movzx eax, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x35842),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x35847): { /* push eax */ tick(s,UINT32_C(0x35847),1); push(s,s->r[0],32); }
case UINT32_C(0x35848): { /* call 0x46f50 */ tick(s,UINT32_C(0x35848),5); uint32_t target=UINT32_C(0x46f50);push(s,UINT32_C(0x3584d),32);s->ip=target;return; }
case UINT32_C(0x3584d): { /* add esp, 8 */ tick(s,UINT32_C(0x3584d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35850): { /* cmp byte ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x35850),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35855): { /* je 0x35865 */ tick(s,UINT32_C(0x35855),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35865);return;} }
case UINT32_C(0x35857): { /* movzx eax, word ptr [esp + 0x50] */ tick(s,UINT32_C(0x35857),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),16)); }
case UINT32_C(0x3585c): { /* push eax */ tick(s,UINT32_C(0x3585c),1); push(s,s->r[0],32); }
case UINT32_C(0x3585d): { /* call 0x2fe90 */ tick(s,UINT32_C(0x3585d),5); uint32_t target=UINT32_C(0x2fe90);push(s,UINT32_C(0x35862),32);s->ip=target;return; }
case UINT32_C(0x35862): { /* add esp, 4 */ tick(s,UINT32_C(0x35862),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35865): { /* movzx ebx, word ptr [esp + 0x50] */ tick(s,UINT32_C(0x35865),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),16)); }
case UINT32_C(0x3586a): { /* mov eax, ebx */ tick(s,UINT32_C(0x3586a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3586c): { /* shl eax, 4 */ tick(s,UINT32_C(0x3586c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x3586f): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x3586f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35875): { /* movzx eax, word ptr [edx + eax + 4] */ tick(s,UINT32_C(0x35875),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3587a): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x3587a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x35880): { /* cmp word ptr [edx + eax*2], 9 */ tick(s,UINT32_C(0x35880),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x35885): { /* jne 0x35890 */ tick(s,UINT32_C(0x35885),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35890);return;} }
case UINT32_C(0x35887): { /* push ebx */ tick(s,UINT32_C(0x35887),1); push(s,s->r[3],32); }
case UINT32_C(0x35888): { /* call 0x33244 */ tick(s,UINT32_C(0x35888),5); uint32_t target=UINT32_C(0x33244);push(s,UINT32_C(0x3588d),32);s->ip=target;return; }
case UINT32_C(0x3588d): { /* add esp, 4 */ tick(s,UINT32_C(0x3588d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35890): { /* add esp, 0x3c */ tick(s,UINT32_C(0x35890),3); uint32_t a=s->r[4],b=UINT32_C(0x3c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35893): { /* pop ebp */ tick(s,UINT32_C(0x35893),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x35894): { /* pop edi */ tick(s,UINT32_C(0x35894),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35895): { /* pop esi */ tick(s,UINT32_C(0x35895),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35896): { /* pop ebx */ tick(s,UINT32_C(0x35896),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35897): { /* ret  */ tick(s,UINT32_C(0x35897),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35898): { /* push ebx */ tick(s,UINT32_C(0x35898),1); push(s,s->r[3],32); }
case UINT32_C(0x35899): { /* push esi */ tick(s,UINT32_C(0x35899),1); push(s,s->r[6],32); }
case UINT32_C(0x3589a): { /* push edi */ tick(s,UINT32_C(0x3589a),1); push(s,s->r[7],32); }
case UINT32_C(0x3589b): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x3589b),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3589e): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x3589e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x358a2): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x358a2),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x358a8): { /* movzx edi, ax */ tick(s,UINT32_C(0x358a8),3); s->r[7]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x358ab): { /* shl edi, 4 */ tick(s,UINT32_C(0x358ab),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x358ae): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x358ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x358b3): { /* lea ebx, [eax + edi] */ tick(s,UINT32_C(0x358b3),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[7] * 1u))); }
case UINT32_C(0x358b6): { /* movzx esi, word ptr [ebx] */ tick(s,UINT32_C(0x358b6),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x358b9): { /* shl esi, 4 */ tick(s,UINT32_C(0x358b9),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x358bc): { /* movzx eax, word ptr [esi + eax + 0x14] */ tick(s,UINT32_C(0x358bc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x358c1): { /* lea esi, [eax*2] */ tick(s,UINT32_C(0x358c1),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x358c8): { /* mov eax, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x358c8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x358cd): { /* cmp word ptr [esi + eax], 0x87 */ tick(s,UINT32_C(0x358cd),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16),b=UINT32_C(0x87),v=alu(s,2,a,b,16); }
case UINT32_C(0x358d3): { /* jne 0x358ec */ tick(s,UINT32_C(0x358d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x358ec);return;} }
case UINT32_C(0x358d5): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x358d5),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x358d9): { /* call 0x390e0 */ tick(s,UINT32_C(0x358d9),5); uint32_t target=UINT32_C(0x390e0);push(s,UINT32_C(0x358de),32);s->ip=target;return; }
case UINT32_C(0x358de): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x358de),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x358e3): { /* mov si, word ptr [edi + eax] */ tick(s,UINT32_C(0x358e3),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x358e7): { /* add esi, 2 */ tick(s,UINT32_C(0x358e7),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x358ea): { /* jmp 0x358fe */ tick(s,UINT32_C(0x358ea),2); s->ip=UINT32_C(0x358fe);return; }
case UINT32_C(0x358ec): { /* mov byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x358ec),5); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x358f1): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x358f1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x358f6): { /* mov dword ptr [esp + 0x11], eax */ tick(s,UINT32_C(0x358f6),4); wr(s,(sb(s,2)+(UINT32_C(0x11) + s->r[4])),s->r[0],32); }
case UINT32_C(0x358fa): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x358fa),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x358fd): { /* inc esi */ tick(s,UINT32_C(0x358fd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x358fe): { /* call 0x39108 */ tick(s,UINT32_C(0x358fe),5); uint32_t target=UINT32_C(0x39108);push(s,UINT32_C(0x35903),32);s->ip=target;return; }
case UINT32_C(0x35903): { /* test eax, eax */ tick(s,UINT32_C(0x35903),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35905): { /* jne 0x3590c */ tick(s,UINT32_C(0x35905),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3590c);return;} }
case UINT32_C(0x35907): { /* call 0x390c0 */ tick(s,UINT32_C(0x35907),5); uint32_t target=UINT32_C(0x390c0);push(s,UINT32_C(0x3590c),32);s->ip=target;return; }
case UINT32_C(0x3590c): { /* push 1 */ tick(s,UINT32_C(0x3590c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3590e): { /* movzx eax, si */ tick(s,UINT32_C(0x3590e),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35911): { /* push eax */ tick(s,UINT32_C(0x35911),1); push(s,s->r[0],32); }
case UINT32_C(0x35912): { /* push dword ptr [esp + 0x19] */ tick(s,UINT32_C(0x35912),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),32),32); }
case UINT32_C(0x35916): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x35916),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x3591a): { /* call 0x36af4 */ tick(s,UINT32_C(0x3591a),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x3591f),32);s->ip=target;return; }
case UINT32_C(0x3591f): { /* add esp, 0xc */ tick(s,UINT32_C(0x3591f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35922): { /* lea edi, [esp + 8] */ tick(s,UINT32_C(0x35922),4); s->r[7]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x35926): { /* mov esi, esp */ tick(s,UINT32_C(0x35926),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x35928): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x35928),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x35929): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x35929),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x3592b): { /* movzx ebx, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x3592b),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16)); }
case UINT32_C(0x35930): { /* shl ebx, 4 */ tick(s,UINT32_C(0x35930),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x35933): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35933),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35938): { /* movzx esi, word ptr [ebx + eax + 2] */ tick(s,UINT32_C(0x35938),5); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x3593d): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x3593d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x35941): { /* add eax, esi */ tick(s,UINT32_C(0x35941),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35943): { /* push eax */ tick(s,UINT32_C(0x35943),1); push(s,s->r[0],32); }
case UINT32_C(0x35944): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x35944),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x35948): { /* call 0x38964 */ tick(s,UINT32_C(0x35948),5); uint32_t target=UINT32_C(0x38964);push(s,UINT32_C(0x3594d),32);s->ip=target;return; }
case UINT32_C(0x3594d): { /* add esp, 8 */ tick(s,UINT32_C(0x3594d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35950): { /* push 1 */ tick(s,UINT32_C(0x35950),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x35952): { /* movzx edi, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x35952),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x35957): { /* push edi */ tick(s,UINT32_C(0x35957),1); push(s,s->r[7],32); }
case UINT32_C(0x35958): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x35958),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x3595c): { /* movzx eax, byte ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3595c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8)); }
case UINT32_C(0x35961): { /* push eax */ tick(s,UINT32_C(0x35961),1); push(s,s->r[0],32); }
case UINT32_C(0x35962): { /* call 0x35aec */ tick(s,UINT32_C(0x35962),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x35967),32);s->ip=target;return; }
case UINT32_C(0x35967): { /* add esp, 0x10 */ tick(s,UINT32_C(0x35967),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3596a): { /* push 0x6416c */ tick(s,UINT32_C(0x3596a),5); push(s,UINT32_C(0x6416c),32); }
case UINT32_C(0x3596f): { /* call 0x15ad8 */ tick(s,UINT32_C(0x3596f),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x35974),32);s->ip=target;return; }
case UINT32_C(0x35974): { /* mov esi, eax */ tick(s,UINT32_C(0x35974),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x35976): { /* add esp, 4 */ tick(s,UINT32_C(0x35976),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35979): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35979),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x3597e): { /* mov word ptr [ebx + eax + 4], si */ tick(s,UINT32_C(0x3597e),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35983): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x35983),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35989): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x35989),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3598d): { /* mov word ptr [esi + ebx], ax */ tick(s,UINT32_C(0x3598d),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35991): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35991),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35996): { /* mov word ptr [ebx + eax + 2], 0 */ tick(s,UINT32_C(0x35996),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x3599d): { /* push edi */ tick(s,UINT32_C(0x3599d),1); push(s,s->r[7],32); }
case UINT32_C(0x3599e): { /* call 0x16500 */ tick(s,UINT32_C(0x3599e),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x359a3),32);s->ip=target;return; }
case UINT32_C(0x359a3): { /* add esp, 4 */ tick(s,UINT32_C(0x359a3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x359a6): { /* add esp, 0x18 */ tick(s,UINT32_C(0x359a6),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x359a9): { /* pop edi */ tick(s,UINT32_C(0x359a9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x359aa): { /* pop esi */ tick(s,UINT32_C(0x359aa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x359ab): { /* pop ebx */ tick(s,UINT32_C(0x359ab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x359ac): { /* ret  */ tick(s,UINT32_C(0x359ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x359b0): { /* push ebx */ tick(s,UINT32_C(0x359b0),1); push(s,s->r[3],32); }
case UINT32_C(0x359b1): { /* push esi */ tick(s,UINT32_C(0x359b1),1); push(s,s->r[6],32); }
case UINT32_C(0x359b2): { /* push 0 */ tick(s,UINT32_C(0x359b2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x359b4): { /* call 0x35460 */ tick(s,UINT32_C(0x359b4),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x359b9),32);s->ip=target;return; }
case UINT32_C(0x359b9): { /* mov esi, eax */ tick(s,UINT32_C(0x359b9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x359bb): { /* movzx eax, ax */ tick(s,UINT32_C(0x359bb),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x359be): { /* push eax */ tick(s,UINT32_C(0x359be),1); push(s,s->r[0],32); }
case UINT32_C(0x359bf): { /* movzx ebx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x359bf),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x359c4): { /* shl ebx, 4 */ tick(s,UINT32_C(0x359c4),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x359c7): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x359c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x359cc): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x359cc),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x359d0): { /* inc eax */ tick(s,UINT32_C(0x359d0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x359d1): { /* push eax */ tick(s,UINT32_C(0x359d1),1); push(s,s->r[0],32); }
case UINT32_C(0x359d2): { /* call 0x2d4fc */ tick(s,UINT32_C(0x359d2),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x359d7),32);s->ip=target;return; }
case UINT32_C(0x359d7): { /* add esp, 4 */ tick(s,UINT32_C(0x359d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x359da): { /* push eax */ tick(s,UINT32_C(0x359da),1); push(s,s->r[0],32); }
case UINT32_C(0x359db): { /* call 0x169ac */ tick(s,UINT32_C(0x359db),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x359e0),32);s->ip=target;return; }
case UINT32_C(0x359e0): { /* add esp, 4 */ tick(s,UINT32_C(0x359e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x359e3): { /* push eax */ tick(s,UINT32_C(0x359e3),1); push(s,s->r[0],32); }
case UINT32_C(0x359e4): { /* push 1 */ tick(s,UINT32_C(0x359e4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x359e6): { /* call 0x35aec */ tick(s,UINT32_C(0x359e6),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x359eb),32);s->ip=target;return; }
case UINT32_C(0x359eb): { /* add esp, 0x10 */ tick(s,UINT32_C(0x359eb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x359ee): { /* push 0x6417c */ tick(s,UINT32_C(0x359ee),5); push(s,UINT32_C(0x6417c),32); }
case UINT32_C(0x359f3): { /* call 0x15ad8 */ tick(s,UINT32_C(0x359f3),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x359f8),32);s->ip=target;return; }
case UINT32_C(0x359f8): { /* mov edx, eax */ tick(s,UINT32_C(0x359f8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x359fa): { /* add esp, 4 */ tick(s,UINT32_C(0x359fa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x359fd): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x359fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35a02): { /* mov word ptr [ebx + eax + 4], dx */ tick(s,UINT32_C(0x35a02),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35a07): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35a07),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35a0c): { /* mov word ptr [ebx + eax], si */ tick(s,UINT32_C(0x35a0c),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35a10): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35a10),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35a15): { /* mov word ptr [ebx + eax + 2], 0 */ tick(s,UINT32_C(0x35a15),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x35a1c): { /* pop esi */ tick(s,UINT32_C(0x35a1c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35a1d): { /* pop ebx */ tick(s,UINT32_C(0x35a1d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35a1e): { /* ret  */ tick(s,UINT32_C(0x35a1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35a20): { /* push ebx */ tick(s,UINT32_C(0x35a20),1); push(s,s->r[3],32); }
case UINT32_C(0x35a21): { /* push esi */ tick(s,UINT32_C(0x35a21),1); push(s,s->r[6],32); }
case UINT32_C(0x35a22): { /* push edi */ tick(s,UINT32_C(0x35a22),1); push(s,s->r[7],32); }
case UINT32_C(0x35a23): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x35a23),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35a26): { /* mov eax, dword ptr [esp + 0x30] */ tick(s,UINT32_C(0x35a26),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),32)); }
case UINT32_C(0x35a2a): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x35a2a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35a30): { /* movzx ebx, ax */ tick(s,UINT32_C(0x35a30),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35a33): { /* shl ebx, 4 */ tick(s,UINT32_C(0x35a33),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x35a36): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35a36),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35a3b): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x35a3b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x35a3f): { /* inc eax */ tick(s,UINT32_C(0x35a3f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x35a40): { /* push eax */ tick(s,UINT32_C(0x35a40),1); push(s,s->r[0],32); }
case UINT32_C(0x35a41): { /* lea esi, [esp + 0x1c] */ tick(s,UINT32_C(0x35a41),4); s->r[6]=((UINT32_C(0x1c) + s->r[4])); }
case UINT32_C(0x35a45): { /* call 0x35d98 */ tick(s,UINT32_C(0x35a45),5); uint32_t target=UINT32_C(0x35d98);push(s,UINT32_C(0x35a4a),32);s->ip=target;return; }
case UINT32_C(0x35a4a): { /* add esp, 4 */ tick(s,UINT32_C(0x35a4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35a4d): { /* lea edi, [esp + 0x10] */ tick(s,UINT32_C(0x35a4d),4); s->r[7]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x35a51): { /* lea esi, [esp + 0x18] */ tick(s,UINT32_C(0x35a51),4); s->r[6]=((UINT32_C(0x18) + s->r[4])); }
case UINT32_C(0x35a55): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x35a55),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x35a56): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x35a56),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x35a57): { /* mov esi, dword ptr [esp + 0x11] */ tick(s,UINT32_C(0x35a57),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x11) + s->r[4])),32)); }
case UINT32_C(0x35a5b): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x35a5b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35a60): { /* movzx ebx, word ptr [ebx + eax] */ tick(s,UINT32_C(0x35a60),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x35a64): { /* shl ebx, 4 */ tick(s,UINT32_C(0x35a64),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x35a67): { /* add eax, ebx */ tick(s,UINT32_C(0x35a67),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35a69): { /* cmp word ptr [eax + 0x22], 0 */ tick(s,UINT32_C(0x35a69),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35a6e): { /* je 0x35a91 */ tick(s,UINT32_C(0x35a6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35a91);return;} }
case UINT32_C(0x35a70): { /* push 0 */ tick(s,UINT32_C(0x35a70),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x35a72): { /* movzx eax, word ptr [eax + 0x20] */ tick(s,UINT32_C(0x35a72),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),16)); }
case UINT32_C(0x35a76): { /* inc eax */ tick(s,UINT32_C(0x35a76),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x35a77): { /* push eax */ tick(s,UINT32_C(0x35a77),1); push(s,s->r[0],32); }
case UINT32_C(0x35a78): { /* push esi */ tick(s,UINT32_C(0x35a78),1); push(s,s->r[6],32); }
case UINT32_C(0x35a79): { /* lea esi, [esp + 0x14] */ tick(s,UINT32_C(0x35a79),4); s->r[6]=((UINT32_C(0x14) + s->r[4])); }
case UINT32_C(0x35a7d): { /* call 0x36af4 */ tick(s,UINT32_C(0x35a7d),5); uint32_t target=UINT32_C(0x36af4);push(s,UINT32_C(0x35a82),32);s->ip=target;return; }
case UINT32_C(0x35a82): { /* add esp, 0xc */ tick(s,UINT32_C(0x35a82),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35a85): { /* mov edi, esp */ tick(s,UINT32_C(0x35a85),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x35a87): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x35a87),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x35a8b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x35a8b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x35a8c): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x35a8c),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x35a8e): { /* mov esi, dword ptr [esp] */ tick(s,UINT32_C(0x35a8e),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x35a91): { /* push 0 */ tick(s,UINT32_C(0x35a91),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x35a93): { /* call 0x35460 */ tick(s,UINT32_C(0x35a93),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x35a98),32);s->ip=target;return; }
case UINT32_C(0x35a98): { /* mov edi, eax */ tick(s,UINT32_C(0x35a98),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x35a9a): { /* movzx eax, ax */ tick(s,UINT32_C(0x35a9a),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35a9d): { /* push eax */ tick(s,UINT32_C(0x35a9d),1); push(s,s->r[0],32); }
case UINT32_C(0x35a9e): { /* push esi */ tick(s,UINT32_C(0x35a9e),1); push(s,s->r[6],32); }
case UINT32_C(0x35a9f): { /* push 1 */ tick(s,UINT32_C(0x35a9f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x35aa1): { /* call 0x35aec */ tick(s,UINT32_C(0x35aa1),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x35aa6),32);s->ip=target;return; }
case UINT32_C(0x35aa6): { /* add esp, 0x10 */ tick(s,UINT32_C(0x35aa6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35aa9): { /* push 0x6417c */ tick(s,UINT32_C(0x35aa9),5); push(s,UINT32_C(0x6417c),32); }
case UINT32_C(0x35aae): { /* call 0x15ad8 */ tick(s,UINT32_C(0x35aae),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x35ab3),32);s->ip=target;return; }
case UINT32_C(0x35ab3): { /* mov ebx, eax */ tick(s,UINT32_C(0x35ab3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x35ab5): { /* add esp, 4 */ tick(s,UINT32_C(0x35ab5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35ab8): { /* movzx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x35ab8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16)); }
case UINT32_C(0x35abd): { /* shl eax, 4 */ tick(s,UINT32_C(0x35abd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x35ac0): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x35ac0),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35ac6): { /* mov word ptr [esi + eax + 4], bx */ tick(s,UINT32_C(0x35ac6),5); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6] + (s->r[0] * 1u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35acb): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x35acb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35ad1): { /* mov word ptr [ebx + eax], di */ tick(s,UINT32_C(0x35ad1),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35ad5): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x35ad5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35adb): { /* mov word ptr [ebx + eax + 2], 0 */ tick(s,UINT32_C(0x35adb),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x35ae2): { /* add esp, 0x20 */ tick(s,UINT32_C(0x35ae2),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35ae5): { /* pop edi */ tick(s,UINT32_C(0x35ae5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35ae6): { /* pop esi */ tick(s,UINT32_C(0x35ae6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35ae7): { /* pop ebx */ tick(s,UINT32_C(0x35ae7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35ae8): { /* ret  */ tick(s,UINT32_C(0x35ae8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35aec): { /* push ebx */ tick(s,UINT32_C(0x35aec),1); push(s,s->r[3],32); }
case UINT32_C(0x35aed): { /* push esi */ tick(s,UINT32_C(0x35aed),1); push(s,s->r[6],32); }
case UINT32_C(0x35aee): { /* push edi */ tick(s,UINT32_C(0x35aee),1); push(s,s->r[7],32); }
case UINT32_C(0x35aef): { /* sub esp, 0x58 */ tick(s,UINT32_C(0x35aef),3); uint32_t a=s->r[4],b=UINT32_C(0x58),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35af2): { /* mov ebx, dword ptr [esp + 0x6c] */ tick(s,UINT32_C(0x35af2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x6c) + s->r[4])),32)); }
case UINT32_C(0x35af6): { /* mov edi, dword ptr [esp + 0x70] */ tick(s,UINT32_C(0x35af6),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x70) + s->r[4])),32)); }
case UINT32_C(0x35afa): { /* push ebx */ tick(s,UINT32_C(0x35afa),1); push(s,s->r[3],32); }
case UINT32_C(0x35afb): { /* call 0x16a54 */ tick(s,UINT32_C(0x35afb),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x35b00),32);s->ip=target;return; }
case UINT32_C(0x35b00): { /* add esp, 4 */ tick(s,UINT32_C(0x35b00),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35b03): { /* mov esi, eax */ tick(s,UINT32_C(0x35b03),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x35b05): { /* movzx eax, di */ tick(s,UINT32_C(0x35b05),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35b08): { /* push eax */ tick(s,UINT32_C(0x35b08),1); push(s,s->r[0],32); }
case UINT32_C(0x35b09): { /* push ebx */ tick(s,UINT32_C(0x35b09),1); push(s,s->r[3],32); }
case UINT32_C(0x35b0a): { /* call 0x3901c */ tick(s,UINT32_C(0x35b0a),5); uint32_t target=UINT32_C(0x3901c);push(s,UINT32_C(0x35b0f),32);s->ip=target;return; }
case UINT32_C(0x35b0f): { /* add esp, 8 */ tick(s,UINT32_C(0x35b0f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35b12): { /* cmp dword ptr [esp + 0x68], 0 */ tick(s,UINT32_C(0x35b12),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x35b17): { /* jbe 0x35b29 */ tick(s,UINT32_C(0x35b17),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x35b29);return;} }
case UINT32_C(0x35b19): { /* cmp dword ptr [esp + 0x68], 4 */ tick(s,UINT32_C(0x35b19),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x35b1e): { /* jb 0x35b3f */ tick(s,UINT32_C(0x35b1e),2); if((s->flags&CF)){s->ip=UINT32_C(0x35b3f);return;} }
case UINT32_C(0x35b20): { /* cmp dword ptr [esp + 0x68], 5 */ tick(s,UINT32_C(0x35b20),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),32),b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x35b25): { /* jbe 0x35b32 */ tick(s,UINT32_C(0x35b25),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x35b32);return;} }
case UINT32_C(0x35b27): { /* jmp 0x35b3f */ tick(s,UINT32_C(0x35b27),2); s->ip=UINT32_C(0x35b3f);return; }
case UINT32_C(0x35b29): { /* call 0x165c0 */ tick(s,UINT32_C(0x35b29),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x35b2e),32);s->ip=target;return; }
case UINT32_C(0x35b2e): { /* test eax, eax */ tick(s,UINT32_C(0x35b2e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35b30): { /* je 0x35b3f */ tick(s,UINT32_C(0x35b30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35b3f);return;} }
case UINT32_C(0x35b32): { /* movzx eax, di */ tick(s,UINT32_C(0x35b32),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35b35): { /* push eax */ tick(s,UINT32_C(0x35b35),1); push(s,s->r[0],32); }
case UINT32_C(0x35b36): { /* push ebx */ tick(s,UINT32_C(0x35b36),1); push(s,s->r[3],32); }
case UINT32_C(0x35b37): { /* call 0x38fd0 */ tick(s,UINT32_C(0x35b37),5); uint32_t target=UINT32_C(0x38fd0);push(s,UINT32_C(0x35b3c),32);s->ip=target;return; }
case UINT32_C(0x35b3c): { /* add esp, 8 */ tick(s,UINT32_C(0x35b3c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35b3f): { /* cmp dword ptr [esp + 0x68], 1 */ tick(s,UINT32_C(0x35b3f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x35b44): { /* jne 0x35b79 */ tick(s,UINT32_C(0x35b44),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35b79);return;} }
case UINT32_C(0x35b46): { /* mov word ptr [esp + 0x3c], 0xb */ tick(s,UINT32_C(0x35b46),7); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),UINT32_C(0xb),16); }
case UINT32_C(0x35b4d): { /* mov dword ptr [esp + 0x44], ebx */ tick(s,UINT32_C(0x35b4d),4); wr(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35b51): { /* push ebx */ tick(s,UINT32_C(0x35b51),1); push(s,s->r[3],32); }
case UINT32_C(0x35b52): { /* call 0x16a54 */ tick(s,UINT32_C(0x35b52),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x35b57),32);s->ip=target;return; }
case UINT32_C(0x35b57): { /* add esp, 4 */ tick(s,UINT32_C(0x35b57),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35b5a): { /* cmp word ptr [eax], 2 */ tick(s,UINT32_C(0x35b5a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x35b5e): { /* jne 0x35b70 */ tick(s,UINT32_C(0x35b5e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35b70);return;} }
case UINT32_C(0x35b60): { /* push ebx */ tick(s,UINT32_C(0x35b60),1); push(s,s->r[3],32); }
case UINT32_C(0x35b61): { /* call 0x16a54 */ tick(s,UINT32_C(0x35b61),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x35b66),32);s->ip=target;return; }
case UINT32_C(0x35b66): { /* add esp, 4 */ tick(s,UINT32_C(0x35b66),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35b69): { /* mov al, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x35b69),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35b6c): { /* mov byte ptr [esp + 0x4c], al */ tick(s,UINT32_C(0x35b6c),4); wr(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35b70): { /* lea eax, [esp + 0x3c] */ tick(s,UINT32_C(0x35b70),4); s->r[0]=((UINT32_C(0x3c) + s->r[4])); }
case UINT32_C(0x35b74): { /* jmp 0x35cf4 */ tick(s,UINT32_C(0x35b74),5); s->ip=UINT32_C(0x35cf4);return; }
case UINT32_C(0x35b79): { /* cmp word ptr [esi], 6 */ tick(s,UINT32_C(0x35b79),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x35b7d): { /* jne 0x35c2d */ tick(s,UINT32_C(0x35b7d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c2d);return;} }
case UINT32_C(0x35b83): { /* mov al, byte ptr [esp + 0x74] */ tick(s,UINT32_C(0x35b83),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x74) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35b87): { /* mov byte ptr [esp + 0x54], al */ tick(s,UINT32_C(0x35b87),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35b8b): { /* mov al, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x35b8b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35b8e): { /* mov byte ptr [esp + 0x50], al */ tick(s,UINT32_C(0x35b8e),4); wr(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35b92): { /* mov word ptr [esp + 0x20], 0xd */ tick(s,UINT32_C(0x35b92),7); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),UINT32_C(0xd),16); }
case UINT32_C(0x35b99): { /* mov al, byte ptr [esp + 0x68] */ tick(s,UINT32_C(0x35b99),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35b9d): { /* mov byte ptr [esp + 0x36], al */ tick(s,UINT32_C(0x35b9d),4); wr(s,(sb(s,2)+(UINT32_C(0x36) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35ba1): { /* mov dword ptr [esp + 0x30], ebx */ tick(s,UINT32_C(0x35ba1),4); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35ba5): { /* mov al, byte ptr [esp + 0x74] */ tick(s,UINT32_C(0x35ba5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x74) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35ba9): { /* mov byte ptr [esp + 0x37], al */ tick(s,UINT32_C(0x35ba9),4); wr(s,(sb(s,2)+(UINT32_C(0x37) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35bad): { /* mov byte ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x35bad),5); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x35bb2): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x35bb2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35bb9): { /* je 0x35bd7 */ tick(s,UINT32_C(0x35bb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35bd7);return;} }
case UINT32_C(0x35bbb): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x35bbb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35bc2): { /* je 0x35bd7 */ tick(s,UINT32_C(0x35bc2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35bd7);return;} }
case UINT32_C(0x35bc4): { /* cmp byte ptr [esp + 0x50], 0 */ tick(s,UINT32_C(0x35bc4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35bc9): { /* jne 0x35bd7 */ tick(s,UINT32_C(0x35bc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35bd7);return;} }
case UINT32_C(0x35bcb): { /* movzx eax, di */ tick(s,UINT32_C(0x35bcb),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35bce): { /* push eax */ tick(s,UINT32_C(0x35bce),1); push(s,s->r[0],32); }
case UINT32_C(0x35bcf): { /* call 0x2f414 */ tick(s,UINT32_C(0x35bcf),5); uint32_t target=UINT32_C(0x2f414);push(s,UINT32_C(0x35bd4),32);s->ip=target;return; }
case UINT32_C(0x35bd4): { /* add esp, 4 */ tick(s,UINT32_C(0x35bd4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35bd7): { /* cmp byte ptr [esp + 0x50], 0 */ tick(s,UINT32_C(0x35bd7),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35bdc): { /* je 0x35c1b */ tick(s,UINT32_C(0x35bdc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35c1b);return;} }
case UINT32_C(0x35bde): { /* cmp byte ptr [esp + 0x54], 0 */ tick(s,UINT32_C(0x35bde),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35be3): { /* je 0x35c1b */ tick(s,UINT32_C(0x35be3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35c1b);return;} }
case UINT32_C(0x35be5): { /* mov ebx, dword ptr [esi + 6] */ tick(s,UINT32_C(0x35be5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32)); }
case UINT32_C(0x35be8): { /* jmp 0x35c0f */ tick(s,UINT32_C(0x35be8),2); s->ip=UINT32_C(0x35c0f);return; }
case UINT32_C(0x35bea): { /* cmp word ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x35bea),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35bef): { /* jne 0x35c0c */ tick(s,UINT32_C(0x35bef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c0c);return;} }
case UINT32_C(0x35bf1): { /* push ebx */ tick(s,UINT32_C(0x35bf1),1); push(s,s->r[3],32); }
case UINT32_C(0x35bf2): { /* call 0x48f34 */ tick(s,UINT32_C(0x35bf2),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x35bf7),32);s->ip=target;return; }
case UINT32_C(0x35bf7): { /* add esp, 4 */ tick(s,UINT32_C(0x35bf7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35bfa): { /* test al, al */ tick(s,UINT32_C(0x35bfa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x35bfc): { /* jne 0x35c0c */ tick(s,UINT32_C(0x35bfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c0c);return;} }
case UINT32_C(0x35bfe): { /* call 0x2ff54 */ tick(s,UINT32_C(0x35bfe),5); uint32_t target=UINT32_C(0x2ff54);push(s,UINT32_C(0x35c03),32);s->ip=target;return; }
case UINT32_C(0x35c03): { /* call 0x35460 */ tick(s,UINT32_C(0x35c03),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x35c08),32);s->ip=target;return; }
case UINT32_C(0x35c08): { /* mov word ptr [ebx + 0xa], ax */ tick(s,UINT32_C(0x35c08),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35c0c): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x35c0c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x35c0f): { /* test ebx, ebx */ tick(s,UINT32_C(0x35c0f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x35c11): { /* je 0x35c1b */ tick(s,UINT32_C(0x35c11),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35c1b);return;} }
case UINT32_C(0x35c13): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x35c13),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x35c19): { /* jne 0x35bea */ tick(s,UINT32_C(0x35c19),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35bea);return;} }
case UINT32_C(0x35c1b): { /* push esi */ tick(s,UINT32_C(0x35c1b),1); push(s,s->r[6],32); }
case UINT32_C(0x35c1c): { /* call 0x38c64 */ tick(s,UINT32_C(0x35c1c),5); uint32_t target=UINT32_C(0x38c64);push(s,UINT32_C(0x35c21),32);s->ip=target;return; }
case UINT32_C(0x35c21): { /* add esp, 4 */ tick(s,UINT32_C(0x35c21),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35c24): { /* lea eax, [esp + 0x20] */ tick(s,UINT32_C(0x35c24),4); s->r[0]=((UINT32_C(0x20) + s->r[4])); }
case UINT32_C(0x35c28): { /* jmp 0x35cf4 */ tick(s,UINT32_C(0x35c28),5); s->ip=UINT32_C(0x35cf4);return; }
case UINT32_C(0x35c2d): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x35c2d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x35c34): { /* jne 0x35d0a */ tick(s,UINT32_C(0x35c34),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35d0a);return;} }
case UINT32_C(0x35c3a): { /* push ebx */ tick(s,UINT32_C(0x35c3a),1); push(s,s->r[3],32); }
case UINT32_C(0x35c3b): { /* call 0x16a54 */ tick(s,UINT32_C(0x35c3b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x35c40),32);s->ip=target;return; }
case UINT32_C(0x35c40): { /* add esp, 4 */ tick(s,UINT32_C(0x35c40),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35c43): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x35c43),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x35c47): { /* jne 0x35c96 */ tick(s,UINT32_C(0x35c47),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c96);return;} }
case UINT32_C(0x35c49): { /* push ebx */ tick(s,UINT32_C(0x35c49),1); push(s,s->r[3],32); }
case UINT32_C(0x35c4a): { /* call 0x16880 */ tick(s,UINT32_C(0x35c4a),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x35c4f),32);s->ip=target;return; }
case UINT32_C(0x35c4f): { /* add esp, 4 */ tick(s,UINT32_C(0x35c4f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35c52): { /* test eax, eax */ tick(s,UINT32_C(0x35c52),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x35c54): { /* jne 0x35c96 */ tick(s,UINT32_C(0x35c54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c96);return;} }
case UINT32_C(0x35c56): { /* cmp word ptr [ebx], 0xb */ tick(s,UINT32_C(0x35c56),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x35c5a): { /* jne 0x35c72 */ tick(s,UINT32_C(0x35c5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c72);return;} }
case UINT32_C(0x35c5c): { /* push ebx */ tick(s,UINT32_C(0x35c5c),1); push(s,s->r[3],32); }
case UINT32_C(0x35c5d): { /* call 0x16a54 */ tick(s,UINT32_C(0x35c5d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x35c62),32);s->ip=target;return; }
case UINT32_C(0x35c62): { /* add esp, 4 */ tick(s,UINT32_C(0x35c62),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35c65): { /* push eax */ tick(s,UINT32_C(0x35c65),1); push(s,s->r[0],32); }
case UINT32_C(0x35c66): { /* call 0x16424 */ tick(s,UINT32_C(0x35c66),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x35c6b),32);s->ip=target;return; }
case UINT32_C(0x35c6b): { /* add esp, 4 */ tick(s,UINT32_C(0x35c6b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35c6e): { /* mov ebx, eax */ tick(s,UINT32_C(0x35c6e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x35c70): { /* jmp 0x35c96 */ tick(s,UINT32_C(0x35c70),2); s->ip=UINT32_C(0x35c96);return; }
case UINT32_C(0x35c72): { /* cmp word ptr [ebx], 0xc */ tick(s,UINT32_C(0x35c72),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x35c76): { /* jne 0x35c96 */ tick(s,UINT32_C(0x35c76),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c96);return;} }
case UINT32_C(0x35c78): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x35c78),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x35c7b): { /* cmp word ptr [eax], 0xb */ tick(s,UINT32_C(0x35c7b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x35c7f): { /* jne 0x35c96 */ tick(s,UINT32_C(0x35c7f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35c96);return;} }
case UINT32_C(0x35c81): { /* push ebx */ tick(s,UINT32_C(0x35c81),1); push(s,s->r[3],32); }
case UINT32_C(0x35c82): { /* call 0x16a54 */ tick(s,UINT32_C(0x35c82),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x35c87),32);s->ip=target;return; }
case UINT32_C(0x35c87): { /* add esp, 4 */ tick(s,UINT32_C(0x35c87),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35c8a): { /* push eax */ tick(s,UINT32_C(0x35c8a),1); push(s,s->r[0],32); }
case UINT32_C(0x35c8b): { /* call 0x16424 */ tick(s,UINT32_C(0x35c8b),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x35c90),32);s->ip=target;return; }
case UINT32_C(0x35c90): { /* add esp, 4 */ tick(s,UINT32_C(0x35c90),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35c93): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x35c93),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x35c96): { /* mov word ptr [esp], 0xe */ tick(s,UINT32_C(0x35c96),6); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0xe),16); }
case UINT32_C(0x35c9c): { /* mov al, byte ptr [esp + 0x68] */ tick(s,UINT32_C(0x35c9c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35ca0): { /* mov byte ptr [esp + 0x18], al */ tick(s,UINT32_C(0x35ca0),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35ca4): { /* push esi */ tick(s,UINT32_C(0x35ca4),1); push(s,s->r[6],32); }
case UINT32_C(0x35ca5): { /* call 0x48f34 */ tick(s,UINT32_C(0x35ca5),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x35caa),32);s->ip=target;return; }
case UINT32_C(0x35caa): { /* add esp, 4 */ tick(s,UINT32_C(0x35caa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35cad): { /* test al, al */ tick(s,UINT32_C(0x35cad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x35caf): { /* je 0x35cc3 */ tick(s,UINT32_C(0x35caf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35cc3);return;} }
case UINT32_C(0x35cb1): { /* movzx eax, di */ tick(s,UINT32_C(0x35cb1),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35cb4): { /* push eax */ tick(s,UINT32_C(0x35cb4),1); push(s,s->r[0],32); }
case UINT32_C(0x35cb5): { /* call 0x2f880 */ tick(s,UINT32_C(0x35cb5),5); uint32_t target=UINT32_C(0x2f880);push(s,UINT32_C(0x35cba),32);s->ip=target;return; }
case UINT32_C(0x35cba): { /* add esp, 4 */ tick(s,UINT32_C(0x35cba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35cbd): { /* mov ebx, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x35cbd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x35cc3): { /* mov eax, dword ptr [0x6c0c8] */ tick(s,UINT32_C(0x35cc3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0c8))),32)); }
case UINT32_C(0x35cc8): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x35cc8),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x35ccc): { /* mov dword ptr [esp + 0x10], ebx */ tick(s,UINT32_C(0x35ccc),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35cd0): { /* mov dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x35cd0),8); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x35cd8): { /* mov al, byte ptr [esp + 0x74] */ tick(s,UINT32_C(0x35cd8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x74) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35cdc): { /* mov byte ptr [esp + 0x19], al */ tick(s,UINT32_C(0x35cdc),4); wr(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35ce0): { /* push ebx */ tick(s,UINT32_C(0x35ce0),1); push(s,s->r[3],32); }
case UINT32_C(0x35ce1): { /* call 0x490b4 */ tick(s,UINT32_C(0x35ce1),5); uint32_t target=UINT32_C(0x490b4);push(s,UINT32_C(0x35ce6),32);s->ip=target;return; }
case UINT32_C(0x35ce6): { /* add esp, 4 */ tick(s,UINT32_C(0x35ce6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35ce9): { /* mov byte ptr [esp + 0x1a], al */ tick(s,UINT32_C(0x35ce9),4); wr(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35ced): { /* mov byte ptr [esp + 0x1b], 0 */ tick(s,UINT32_C(0x35ced),5); wr(s,(sb(s,2)+(UINT32_C(0x1b) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x35cf2): { /* mov eax, esp */ tick(s,UINT32_C(0x35cf2),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x35cf4): { /* push eax */ tick(s,UINT32_C(0x35cf4),1); push(s,s->r[0],32); }
case UINT32_C(0x35cf5): { /* call 0x16424 */ tick(s,UINT32_C(0x35cf5),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x35cfa),32);s->ip=target;return; }
case UINT32_C(0x35cfa): { /* add esp, 4 */ tick(s,UINT32_C(0x35cfa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35cfd): { /* push eax */ tick(s,UINT32_C(0x35cfd),1); push(s,s->r[0],32); }
case UINT32_C(0x35cfe): { /* movzx eax, di */ tick(s,UINT32_C(0x35cfe),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35d01): { /* push eax */ tick(s,UINT32_C(0x35d01),1); push(s,s->r[0],32); }
case UINT32_C(0x35d02): { /* call 0x1649c */ tick(s,UINT32_C(0x35d02),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x35d07),32);s->ip=target;return; }
case UINT32_C(0x35d07): { /* add esp, 8 */ tick(s,UINT32_C(0x35d07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35d0a): { /* add esp, 0x58 */ tick(s,UINT32_C(0x35d0a),3); uint32_t a=s->r[4],b=UINT32_C(0x58),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35d0d): { /* pop edi */ tick(s,UINT32_C(0x35d0d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35d0e): { /* pop esi */ tick(s,UINT32_C(0x35d0e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35d0f): { /* pop ebx */ tick(s,UINT32_C(0x35d0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x35d10): { /* ret  */ tick(s,UINT32_C(0x35d10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35d14): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x35d14),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x35d18): { /* mov dl, byte ptr [esp + 8] */ tick(s,UINT32_C(0x35d18),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35d1c): { /* mov byte ptr [eax + 0xc], dl */ tick(s,UINT32_C(0x35d1c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x35d1f): { /* ret  */ tick(s,UINT32_C(0x35d1f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x35d20): { /* push eax */ tick(s,UINT32_C(0x35d20),1); push(s,s->r[0],32); }
case UINT32_C(0x35d21): { /* pop esi */ tick(s,UINT32_C(0x35d21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35d22): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d22),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d24): { /* push 0x7900035e */ tick(s,UINT32_C(0x35d24),5); push(s,UINT32_C(0x7900035e),32); }
case UINT32_C(0x35d29): { /* pop esi */ tick(s,UINT32_C(0x35d29),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35d2a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d2a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d2c): { /* mov bl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x35d2c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x35d2f): { /* add byte ptr [ebx - 0x53fffca2], bl */ tick(s,UINT32_C(0x35d2f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xac00035e) + s->r[3])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xac00035e) + s->r[3])),v,8); }
case UINT32_C(0x35d35): { /* pop esi */ tick(s,UINT32_C(0x35d35),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35d36): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d36),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d38): { /* mov ebp, 0xce00035e */ tick(s,UINT32_C(0x35d38),5); s->r[5]=(UINT32_C(0xce00035e)); }
case UINT32_C(0x35d3d): { /* pop esi */ tick(s,UINT32_C(0x35d3d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35d3e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d3e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d40): { /* fistp word ptr [esi + 3] */ tick(s,UINT32_C(0x35d40),3); fail(s,"unsupported fistp"); }
case UINT32_C(0x35d43): { /* add ah, dh */ tick(s,UINT32_C(0x35d43),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x35d45): { /* pop esi */ tick(s,UINT32_C(0x35d45),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x35d46): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d46),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d48): { /* or dword ptr [edi + 3], ebx */ tick(s,UINT32_C(0x35d48),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),32),b=s->r[3],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),v,32); }
case UINT32_C(0x35d4b): { /* add byte ptr [esi], bl */ tick(s,UINT32_C(0x35d4b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x35d4d): { /* pop edi */ tick(s,UINT32_C(0x35d4d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35d4e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d4e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d50): { /* xor ebx, dword ptr [edi + 3] */ tick(s,UINT32_C(0x35d50),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),32),v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x35d53): { /* add byte ptr [eax + 0x5f], cl */ tick(s,UINT32_C(0x35d53),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5f) + s->r[0])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5f) + s->r[0])),v,8); }
case UINT32_C(0x35d56): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d56),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d58): { /* pop ebp */ tick(s,UINT32_C(0x35d58),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x35d59): { /* pop edi */ tick(s,UINT32_C(0x35d59),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x35d5a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d5a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d5c): { /* jb 0x35dbd */ tick(s,UINT32_C(0x35d5c),2); if((s->flags&CF)){s->ip=UINT32_C(0x35dbd);return;} }
case UINT32_C(0x35d5e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d5e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35d60): { /* xchg dword ptr [edi + 3], ebx */ tick(s,UINT32_C(0x35d60),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),32),b=s->r[3];wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),b,32);s->r[3]=(a); }
case UINT32_C(0x35d63): { /* add byte ptr [edi + ebx*2 + 0x5fb10003], bl */ tick(s,UINT32_C(0x35d63),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5fb10003) + s->r[7] + (s->r[3] * 2u))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5fb10003) + s->r[7] + (s->r[3] * 2u))),v,8); }
case UINT32_C(0x35d6a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x35d6a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x35d6c);return;
case UINT32_C(0x35d98): { /* push ebx */ tick(s,UINT32_C(0x35d98),1); push(s,s->r[3],32); }
case UINT32_C(0x35d99): { /* push edi */ tick(s,UINT32_C(0x35d99),1); push(s,s->r[7],32); }
case UINT32_C(0x35d9a): { /* push ebp */ tick(s,UINT32_C(0x35d9a),1); push(s,s->r[5],32); }
case UINT32_C(0x35d9b): { /* sub esp, 0x6c */ tick(s,UINT32_C(0x35d9b),3); uint32_t a=s->r[4],b=UINT32_C(0x6c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35d9e): { /* mov ebp, esi */ tick(s,UINT32_C(0x35d9e),2); s->r[5]=(s->r[6]); }
case UINT32_C(0x35da0): { /* xor esi, esi */ tick(s,UINT32_C(0x35da0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x35da2): { /* mov dword ptr [esp + 0x24], esi */ tick(s,UINT32_C(0x35da2),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35da6): { /* mov dword ptr [esp + 0x54], esi */ tick(s,UINT32_C(0x35da6),4); wr(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35daa): { /* mov dword ptr [esp + 0x58], esi */ tick(s,UINT32_C(0x35daa),4); wr(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dae): { /* mov dword ptr [esp + 0x5c], esi */ tick(s,UINT32_C(0x35dae),4); wr(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35db2): { /* mov dword ptr [esp + 0x64], esi */ tick(s,UINT32_C(0x35db2),4); wr(s,(sb(s,2)+(UINT32_C(0x64) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35db6): { /* mov dword ptr [esp + 8], esi */ tick(s,UINT32_C(0x35db6),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dba): { /* mov dword ptr [esp + 0xc], esi */ tick(s,UINT32_C(0x35dba),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[6],32); }
s->ip=UINT32_C(0x35dbe);return;
case UINT32_C(0x35dbd): { /* or al, 0x89 */ tick(s,UINT32_C(0x35dbd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x89),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x35dbf);return;
case UINT32_C(0x35dbe): { /* mov dword ptr [esp + 0x40], esi */ tick(s,UINT32_C(0x35dbe),4); wr(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),s->r[6],32); }
s->ip=UINT32_C(0x35dc2);return;
case UINT32_C(0x35dbf): { /* je 0x35de5 */ tick(s,UINT32_C(0x35dbf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35de5);return;} }
case UINT32_C(0x35dc1): { /* inc eax */ tick(s,UINT32_C(0x35dc1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x35dc2): { /* mov dword ptr [esp + 0x48], esi */ tick(s,UINT32_C(0x35dc2),4); wr(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dc6): { /* mov dword ptr [esp + 0x68], esi */ tick(s,UINT32_C(0x35dc6),4); wr(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dca): { /* mov dword ptr [esp + 0x34], esi */ tick(s,UINT32_C(0x35dca),4); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dce): { /* mov dword ptr [esp + 0x60], esi */ tick(s,UINT32_C(0x35dce),4); wr(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dd2): { /* mov dword ptr [esp + 0x3c], esi */ tick(s,UINT32_C(0x35dd2),4); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dd6): { /* mov dword ptr [esp + 0x38], esi */ tick(s,UINT32_C(0x35dd6),4); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dda): { /* mov dword ptr [esp + 0x20], esi */ tick(s,UINT32_C(0x35dda),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dde): { /* mov dword ptr [esp + 0x1c], esi */ tick(s,UINT32_C(0x35dde),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35de2): { /* mov dword ptr [esp + 0x4c], esi */ tick(s,UINT32_C(0x35de2),4); wr(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),s->r[6],32); }
s->ip=UINT32_C(0x35de6);return;
case UINT32_C(0x35de5): { /* dec esp */ tick(s,UINT32_C(0x35de5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x35de6): { /* mov dword ptr [esp + 0x18], esi */ tick(s,UINT32_C(0x35de6),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dea): { /* mov dword ptr [esp + 0x10], esi */ tick(s,UINT32_C(0x35dea),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dee): { /* mov dword ptr [esp + 0x50], esi */ tick(s,UINT32_C(0x35dee),4); wr(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35df2): { /* mov dword ptr [esp + 0x44], esi */ tick(s,UINT32_C(0x35df2),4); wr(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35df6): { /* mov dword ptr [esp + 0x28], esi */ tick(s,UINT32_C(0x35df6),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dfa): { /* mov dword ptr [esp + 0x2c], esi */ tick(s,UINT32_C(0x35dfa),4); wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35dfe): { /* mov dword ptr [esp + 0x30], esi */ tick(s,UINT32_C(0x35dfe),4); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35e02): { /* mov dword ptr [esp + 0x14], esi */ tick(s,UINT32_C(0x35e02),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[6],32); }
case UINT32_C(0x35e06): { /* mov eax, dword ptr [esp + 0x7c] */ tick(s,UINT32_C(0x35e06),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7c) + s->r[4])),32)); }
case UINT32_C(0x35e0a): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x35e0a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x35e10): { /* movzx eax, ax */ tick(s,UINT32_C(0x35e10),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35e13): { /* shl eax, 4 */ tick(s,UINT32_C(0x35e13),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x35e16): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x35e16),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x35e1c): { /* mov bx, word ptr [edx + eax] */ tick(s,UINT32_C(0x35e1c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35e20): { /* jmp 0x360cb */ tick(s,UINT32_C(0x35e20),5); s->ip=UINT32_C(0x360cb);return; }
case UINT32_C(0x35e25): { /* shl eax, 4 */ tick(s,UINT32_C(0x35e25),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x35e28): { /* add eax, edx */ tick(s,UINT32_C(0x35e28),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x35e2a): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x35e2a),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x35e2e): { /* mov edi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x35e2e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x35e34): { /* mov dx, word ptr [edi + edx*2] */ tick(s,UINT32_C(0x35e34),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x35e38): { /* sub edx, 0x26 */ tick(s,UINT32_C(0x35e38),3); uint32_t a=s->r[2],b=UINT32_C(0x26),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x35e3b): { /* cmp dx, 0x1d */ tick(s,UINT32_C(0x35e3b),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,16); }
case UINT32_C(0x35e3f): { /* ja 0x360b8 */ tick(s,UINT32_C(0x35e3f),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x360b8);return;} }
case UINT32_C(0x35e45): { /* movzx edx, dx */ tick(s,UINT32_C(0x35e45),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35e48): { /* jmp dword ptr cs:[edx*4 + 0x35d20] */ tick(s,UINT32_C(0x35e48),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x35d20) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x35e50): { /* cmp word ptr [esp + 0x30], 0 */ tick(s,UINT32_C(0x35e50),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35e56): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35e56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35e58): { /* mov dword ptr [esp + 0x30], ebx */ tick(s,UINT32_C(0x35e58),4); wr(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35e5c): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35e5c),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35e61): { /* mov esi, ebx */ tick(s,UINT32_C(0x35e61),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x35e63): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35e63),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35e68): { /* cmp word ptr [esp + 0x2c], 0 */ tick(s,UINT32_C(0x35e68),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35e6e): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35e6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35e70): { /* mov dword ptr [esp + 0x2c], ebx */ tick(s,UINT32_C(0x35e70),4); wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35e74): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35e74),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35e79): { /* cmp word ptr [esp + 0x28], 0 */ tick(s,UINT32_C(0x35e79),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35e7f): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35e7f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35e81): { /* mov dword ptr [esp + 0x28], ebx */ tick(s,UINT32_C(0x35e81),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35e85): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35e85),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35e8a): { /* cmp word ptr [esp + 0x44], 0 */ tick(s,UINT32_C(0x35e8a),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35e90): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35e90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35e92): { /* mov dword ptr [esp + 0x44], ebx */ tick(s,UINT32_C(0x35e92),4); wr(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35e96): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35e96),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35e9b): { /* cmp word ptr [esp + 0x50], 0 */ tick(s,UINT32_C(0x35e9b),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35ea1): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35ea1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35ea3): { /* mov dword ptr [esp + 0x50], ebx */ tick(s,UINT32_C(0x35ea3),4); wr(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35ea7): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35ea7),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35eac): { /* cmp word ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x35eac),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35eb2): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35eb2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35eb4): { /* mov dword ptr [esp + 0x10], ebx */ tick(s,UINT32_C(0x35eb4),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35eb8): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35eb8),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35ebd): { /* cmp word ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x35ebd),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35ec3): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35ec3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35ec5): { /* mov dword ptr [esp + 0x18], ebx */ tick(s,UINT32_C(0x35ec5),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35ec9): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35ec9),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35ece): { /* cmp word ptr [esp + 0x4c], 0 */ tick(s,UINT32_C(0x35ece),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35ed4): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35ed4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35ed6): { /* mov dword ptr [esp + 0x4c], ebx */ tick(s,UINT32_C(0x35ed6),4); wr(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35eda): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35eda),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35edf): { /* cmp word ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x35edf),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35ee5): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35ee5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35eeb): { /* mov dword ptr [esp + 0x1c], ebx */ tick(s,UINT32_C(0x35eeb),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35eef): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35eef),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35ef4): { /* cmp word ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x35ef4),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35efa): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35efa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35f00): { /* mov dword ptr [esp + 0x20], ebx */ tick(s,UINT32_C(0x35f00),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35f04): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35f04),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35f09): { /* cmp word ptr [esp + 0x60], 0 */ tick(s,UINT32_C(0x35f09),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35f0f): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35f0f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35f15): { /* mov dword ptr [esp + 0x60], ebx */ tick(s,UINT32_C(0x35f15),4); wr(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35f19): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35f19),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35f1e): { /* cmp word ptr [esp + 0x34], 0 */ tick(s,UINT32_C(0x35f1e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35f24): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35f24),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35f2a): { /* mov dword ptr [esp + 0x34], ebx */ tick(s,UINT32_C(0x35f2a),4); wr(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35f2e): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35f2e),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35f33): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x35f33),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35f39): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35f39),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35f3f): { /* mov dword ptr [esp + 0x38], ebx */ tick(s,UINT32_C(0x35f3f),4); wr(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35f43): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35f43),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35f48): { /* cmp word ptr [esp + 0x3c], 0 */ tick(s,UINT32_C(0x35f48),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35f4e): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35f4e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35f54): { /* mov dword ptr [esp + 0x3c], ebx */ tick(s,UINT32_C(0x35f54),4); wr(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35f58): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35f58),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35f5d): { /* cmp word ptr [esp + 0x68], 0 */ tick(s,UINT32_C(0x35f5d),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35f63): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35f63),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35f69): { /* mov dword ptr [esp + 0x68], ebx */ tick(s,UINT32_C(0x35f69),4); wr(s,(sb(s,2)+(UINT32_C(0x68) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35f6d): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35f6d),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35f72): { /* cmp word ptr [esp + 0x48], 0 */ tick(s,UINT32_C(0x35f72),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35f78): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35f78),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35f7e): { /* mov dword ptr [esp + 0x48], ebx */ tick(s,UINT32_C(0x35f7e),4); wr(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35f82): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35f82),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35f87): { /* cmp word ptr [esp + 0x40], 0 */ tick(s,UINT32_C(0x35f87),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35f8d): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35f8d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35f93): { /* mov dword ptr [esp + 0x40], ebx */ tick(s,UINT32_C(0x35f93),4); wr(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35f97): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35f97),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35f9c): { /* cmp word ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x35f9c),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35fa2): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35fa2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35fa8): { /* mov dword ptr [esp + 0xc], ebx */ tick(s,UINT32_C(0x35fa8),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35fac): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35fac),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35fb1): { /* cmp word ptr [esp + 8], 0 */ tick(s,UINT32_C(0x35fb1),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35fb7): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35fb7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35fbd): { /* mov dword ptr [esp + 8], ebx */ tick(s,UINT32_C(0x35fbd),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35fc1): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35fc1),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35fc6): { /* cmp word ptr [esp + 0x64], 0 */ tick(s,UINT32_C(0x35fc6),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x64) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x35fcc): { /* jne 0x35e61 */ tick(s,UINT32_C(0x35fcc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35e61);return;} }
case UINT32_C(0x35fd2): { /* mov dword ptr [esp + 0x64], ebx */ tick(s,UINT32_C(0x35fd2),4); wr(s,(sb(s,2)+(UINT32_C(0x64) + s->r[4])),s->r[3],32); }
case UINT32_C(0x35fd6): { /* jmp 0x360b8 */ tick(s,UINT32_C(0x35fd6),5); s->ip=UINT32_C(0x360b8);return; }
case UINT32_C(0x35fdb): { /* cmp byte ptr [0x66dfd], 0 */ tick(s,UINT32_C(0x35fdb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66dfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35fe2): { /* jne 0x35fed */ tick(s,UINT32_C(0x35fe2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35fed);return;} }
case UINT32_C(0x35fe4): { /* cmp byte ptr [0x66d16], 0 */ tick(s,UINT32_C(0x35fe4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x35feb): { /* jne 0x3601a */ tick(s,UINT32_C(0x35feb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3601a);return;} }
case UINT32_C(0x35fed): { /* push 0x6418c */ tick(s,UINT32_C(0x35fed),5); push(s,UINT32_C(0x6418c),32); }
case UINT32_C(0x35ff2): { /* movzx edi, bx */ tick(s,UINT32_C(0x35ff2),3); s->r[7]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x35ff5): { /* push edi */ tick(s,UINT32_C(0x35ff5),1); push(s,s->r[7],32); }
case UINT32_C(0x35ff6): { /* call 0x2f040 */ tick(s,UINT32_C(0x35ff6),5); uint32_t target=UINT32_C(0x2f040);push(s,UINT32_C(0x35ffb),32);s->ip=target;return; }
case UINT32_C(0x35ffb): { /* add esp, 8 */ tick(s,UINT32_C(0x35ffb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x35ffe): { /* push 0x6419c */ tick(s,UINT32_C(0x35ffe),5); push(s,UINT32_C(0x6419c),32); }
s->ip=UINT32_C(0x36003);return;
default: fail(s,"untranslated instruction address"); }}
