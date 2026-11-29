static void page_3d(CPU *s) { switch(s->ip) {
case UINT32_C(0x3d001): { /* jne 0x3d013 */ tick(s,UINT32_C(0x3d001),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d013);return;} }
case UINT32_C(0x3d003): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d003),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d009): { /* call 0x3c8e0 */ tick(s,UINT32_C(0x3d009),5); uint32_t target=UINT32_C(0x3c8e0);push(s,UINT32_C(0x3d00e),32);s->ip=target;return; }
case UINT32_C(0x3d00e): { /* add esp, 4 */ tick(s,UINT32_C(0x3d00e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d011): { /* jmp 0x3d042 */ tick(s,UINT32_C(0x3d011),2); s->ip=UINT32_C(0x3d042);return; }
case UINT32_C(0x3d013): { /* cmp byte ptr [0x6f488], 0xd */ tick(s,UINT32_C(0x3d013),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d01a): { /* jne 0x3d02c */ tick(s,UINT32_C(0x3d01a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d02c);return;} }
case UINT32_C(0x3d01c): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d01c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d022): { /* call 0x39658 */ tick(s,UINT32_C(0x3d022),5); uint32_t target=UINT32_C(0x39658);push(s,UINT32_C(0x3d027),32);s->ip=target;return; }
case UINT32_C(0x3d027): { /* add esp, 4 */ tick(s,UINT32_C(0x3d027),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d02a): { /* jmp 0x3d042 */ tick(s,UINT32_C(0x3d02a),2); s->ip=UINT32_C(0x3d042);return; }
case UINT32_C(0x3d02c): { /* push 0x64c30 */ tick(s,UINT32_C(0x3d02c),5); push(s,UINT32_C(0x64c30),32); }
case UINT32_C(0x3d031): { /* call 0x3c7f0 */ tick(s,UINT32_C(0x3d031),5); uint32_t target=UINT32_C(0x3c7f0);push(s,UINT32_C(0x3d036),32);s->ip=target;return; }
case UINT32_C(0x3d036): { /* add esp, 4 */ tick(s,UINT32_C(0x3d036),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d039): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d039),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d040): { /* je 0x3d047 */ tick(s,UINT32_C(0x3d040),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d047);return;} }
case UINT32_C(0x3d042): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d042),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d047),32);s->ip=target;return; }
case UINT32_C(0x3d047): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d047),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d04e): { /* je 0x3d8a4 */ tick(s,UINT32_C(0x3d04e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d8a4);return;} }
case UINT32_C(0x3d054): { /* call 0x3c624 */ tick(s,UINT32_C(0x3d054),5); uint32_t target=UINT32_C(0x3c624);push(s,UINT32_C(0x3d059),32);s->ip=target;return; }
case UINT32_C(0x3d059): { /* jmp 0x3d8a4 */ tick(s,UINT32_C(0x3d059),5); s->ip=UINT32_C(0x3d8a4);return; }
case UINT32_C(0x3d060): { /* push ebx */ tick(s,UINT32_C(0x3d060),1); push(s,s->r[3],32); }
case UINT32_C(0x3d061): { /* sub esp, 4 */ tick(s,UINT32_C(0x3d061),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d064): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3d064),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3d066): { /* cmp byte ptr [0x6f488], 0xe */ tick(s,UINT32_C(0x3d066),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d06d): { /* je 0x3d07c */ tick(s,UINT32_C(0x3d06d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d07c);return;} }
case UINT32_C(0x3d06f): { /* cmp byte ptr [0x6f488], 0xf */ tick(s,UINT32_C(0x3d06f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d076): { /* jne 0x3d0fa */ tick(s,UINT32_C(0x3d076),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d0fa);return;} }
case UINT32_C(0x3d07c): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d07c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d082): { /* call 0x4a37d */ tick(s,UINT32_C(0x3d082),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x3d087),32);s->ip=target;return; }
case UINT32_C(0x3d087): { /* add esp, 4 */ tick(s,UINT32_C(0x3d087),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d08a): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x3d08a),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3d08d): { /* call 0x392cc */ tick(s,UINT32_C(0x3d08d),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3d092),32);s->ip=target;return; }
case UINT32_C(0x3d092): { /* cmp byte ptr [0x6f488], 0x14 */ tick(s,UINT32_C(0x3d092),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d099): { /* jne 0x3d0eb */ tick(s,UINT32_C(0x3d099),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d0eb);return;} }
case UINT32_C(0x3d09b): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d09b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3d0a0): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x3d0a0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d0a3): { /* je 0x3d0b8 */ tick(s,UINT32_C(0x3d0a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d0b8);return;} }
case UINT32_C(0x3d0a5): { /* push eax */ tick(s,UINT32_C(0x3d0a5),1); push(s,s->r[0],32); }
case UINT32_C(0x3d0a6): { /* call 0x3c76c */ tick(s,UINT32_C(0x3d0a6),5); uint32_t target=UINT32_C(0x3c76c);push(s,UINT32_C(0x3d0ab),32);s->ip=target;return; }
case UINT32_C(0x3d0ab): { /* add esp, 4 */ tick(s,UINT32_C(0x3d0ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0ae): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d0ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3d0b3): { /* add eax, 2 */ tick(s,UINT32_C(0x3d0b3),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d0b6): { /* jmp 0x3d0b9 */ tick(s,UINT32_C(0x3d0b6),2); s->ip=UINT32_C(0x3d0b9);return; }
case UINT32_C(0x3d0b8): { /* inc eax */ tick(s,UINT32_C(0x3d0b8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3d0b9): { /* push eax */ tick(s,UINT32_C(0x3d0b9),1); push(s,s->r[0],32); }
case UINT32_C(0x3d0ba): { /* push eax */ tick(s,UINT32_C(0x3d0ba),1); push(s,s->r[0],32); }
case UINT32_C(0x3d0bb): { /* call 0x49de3 */ tick(s,UINT32_C(0x3d0bb),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3d0c0),32);s->ip=target;return; }
case UINT32_C(0x3d0c0): { /* add esp, 4 */ tick(s,UINT32_C(0x3d0c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0c3): { /* inc eax */ tick(s,UINT32_C(0x3d0c3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3d0c4): { /* push eax */ tick(s,UINT32_C(0x3d0c4),1); push(s,s->r[0],32); }
case UINT32_C(0x3d0c5): { /* call 0x20050 */ tick(s,UINT32_C(0x3d0c5),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3d0ca),32);s->ip=target;return; }
case UINT32_C(0x3d0ca): { /* add esp, 4 */ tick(s,UINT32_C(0x3d0ca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0cd): { /* push eax */ tick(s,UINT32_C(0x3d0cd),1); push(s,s->r[0],32); }
case UINT32_C(0x3d0ce): { /* call 0x49dff */ tick(s,UINT32_C(0x3d0ce),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3d0d3),32);s->ip=target;return; }
case UINT32_C(0x3d0d3): { /* add esp, 8 */ tick(s,UINT32_C(0x3d0d3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0d6): { /* mov ebx, eax */ tick(s,UINT32_C(0x3d0d6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3d0d8): { /* push ebx */ tick(s,UINT32_C(0x3d0d8),1); push(s,s->r[3],32); }
case UINT32_C(0x3d0d9): { /* call 0x49de3 */ tick(s,UINT32_C(0x3d0d9),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3d0de),32);s->ip=target;return; }
case UINT32_C(0x3d0de): { /* add esp, 4 */ tick(s,UINT32_C(0x3d0de),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0e1): { /* mov byte ptr [ebx + eax - 1], 0 */ tick(s,UINT32_C(0x3d0e1),5); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3d0e6): { /* call 0x392cc */ tick(s,UINT32_C(0x3d0e6),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3d0eb),32);s->ip=target;return; }
case UINT32_C(0x3d0eb): { /* push ebx */ tick(s,UINT32_C(0x3d0eb),1); push(s,s->r[3],32); }
case UINT32_C(0x3d0ec): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3d0ec),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3d0f0): { /* call 0x11d4c */ tick(s,UINT32_C(0x3d0f0),5); uint32_t target=UINT32_C(0x11d4c);push(s,UINT32_C(0x3d0f5),32);s->ip=target;return; }
case UINT32_C(0x3d0f5): { /* add esp, 8 */ tick(s,UINT32_C(0x3d0f5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0f8): { /* jmp 0x3d10d */ tick(s,UINT32_C(0x3d0f8),2); s->ip=UINT32_C(0x3d10d);return; }
case UINT32_C(0x3d0fa): { /* call 0x3c754 */ tick(s,UINT32_C(0x3d0fa),5); uint32_t target=UINT32_C(0x3c754);push(s,UINT32_C(0x3d0ff),32);s->ip=target;return; }
case UINT32_C(0x3d0ff): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d0ff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d106): { /* je 0x3d10d */ tick(s,UINT32_C(0x3d106),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d10d);return;} }
case UINT32_C(0x3d108): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d108),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d10d),32);s->ip=target;return; }
case UINT32_C(0x3d10d): { /* cmp dword ptr [esp + 0xc], 1 */ tick(s,UINT32_C(0x3d10d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d112): { /* jne 0x3d124 */ tick(s,UINT32_C(0x3d112),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d124);return;} }
case UINT32_C(0x3d114): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d114),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d11b): { /* je 0x3d132 */ tick(s,UINT32_C(0x3d11b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d132);return;} }
case UINT32_C(0x3d11d): { /* call 0x3c624 */ tick(s,UINT32_C(0x3d11d),5); uint32_t target=UINT32_C(0x3c624);push(s,UINT32_C(0x3d122),32);s->ip=target;return; }
case UINT32_C(0x3d122): { /* jmp 0x3d12d */ tick(s,UINT32_C(0x3d122),2); s->ip=UINT32_C(0x3d12d);return; }
case UINT32_C(0x3d124): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d124),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d12b): { /* je 0x3d132 */ tick(s,UINT32_C(0x3d12b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d132);return;} }
case UINT32_C(0x3d12d): { /* call 0x3d8a4 */ tick(s,UINT32_C(0x3d12d),5); uint32_t target=UINT32_C(0x3d8a4);push(s,UINT32_C(0x3d132),32);s->ip=target;return; }
case UINT32_C(0x3d132): { /* add esp, 4 */ tick(s,UINT32_C(0x3d132),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d135): { /* pop ebx */ tick(s,UINT32_C(0x3d135),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d136): { /* ret  */ tick(s,UINT32_C(0x3d136),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d138): { /* push ebx */ tick(s,UINT32_C(0x3d138),1); push(s,s->r[3],32); }
case UINT32_C(0x3d139): { /* cmp byte ptr [0x6ff49], 0 */ tick(s,UINT32_C(0x3d139),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff49))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d140): { /* je 0x3d19f */ tick(s,UINT32_C(0x3d140),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d19f);return;} }
case UINT32_C(0x3d142): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d142),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3d147): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x3d147),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d14b): { /* jne 0x3d158 */ tick(s,UINT32_C(0x3d14b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d158);return;} }
case UINT32_C(0x3d14d): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x3d14d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x3d150): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3d150),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d153): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3d153),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d156): { /* ja 0x3d16a */ tick(s,UINT32_C(0x3d156),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d16a);return;} }
case UINT32_C(0x3d158): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d158),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3d15e): { /* push 0x23 */ tick(s,UINT32_C(0x3d15e),2); push(s,UINT32_C(0x23),32); }
case UINT32_C(0x3d160): { /* call 0x49e28 */ tick(s,UINT32_C(0x3d160),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3d165),32);s->ip=target;return; }
case UINT32_C(0x3d165): { /* add esp, 8 */ tick(s,UINT32_C(0x3d165),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d168): { /* jmp 0x3d19f */ tick(s,UINT32_C(0x3d168),2); s->ip=UINT32_C(0x3d19f);return; }
case UINT32_C(0x3d16a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d16a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3d16c): { /* mov byte ptr [eax], 0x23 */ tick(s,UINT32_C(0x3d16c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x23),8); }
case UINT32_C(0x3d16f): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3d16f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d171): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3d171),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d173): { /* jne 0x3d187 */ tick(s,UINT32_C(0x3d173),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d187);return;} }
case UINT32_C(0x3d175): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d175),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3d17b): { /* push 0xa */ tick(s,UINT32_C(0x3d17b),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x3d17d): { /* call 0x49e28 */ tick(s,UINT32_C(0x3d17d),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3d182),32);s->ip=target;return; }
case UINT32_C(0x3d182): { /* add esp, 8 */ tick(s,UINT32_C(0x3d182),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d185): { /* jmp 0x3d19f */ tick(s,UINT32_C(0x3d185),2); s->ip=UINT32_C(0x3d19f);return; }
case UINT32_C(0x3d187): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d187),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3d18c): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x3d18c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x3d190): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d190),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3d195): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x3d195),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x3d198): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d198),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3d19d): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x3d19d),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x3d19f): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d19f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d1a6): { /* je 0x3d228 */ tick(s,UINT32_C(0x3d1a6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d228);return;} }
case UINT32_C(0x3d1ac): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d1ac),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d1b1),32);s->ip=target;return; }
case UINT32_C(0x3d1b1): { /* cmp byte ptr [0x6ff49], 0 */ tick(s,UINT32_C(0x3d1b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff49))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d1b8): { /* je 0x3d19f */ tick(s,UINT32_C(0x3d1b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d19f);return;} }
case UINT32_C(0x3d1ba): { /* mov ebx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d1ba),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3d1c0): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x3d1c0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d1c3): { /* je 0x3d19f */ tick(s,UINT32_C(0x3d1c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d19f);return;} }
case UINT32_C(0x3d1c5): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d1c5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3d1ca): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x3d1ca),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d1ce): { /* jne 0x3d1db */ tick(s,UINT32_C(0x3d1ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d1db);return;} }
case UINT32_C(0x3d1d0): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x3d1d0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x3d1d3): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3d1d3),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d1d6): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3d1d6),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d1d9): { /* ja 0x3d1f0 */ tick(s,UINT32_C(0x3d1d9),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d1f0);return;} }
case UINT32_C(0x3d1db): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d1db),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3d1e1): { /* movsx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x3d1e1),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x3d1e4): { /* push eax */ tick(s,UINT32_C(0x3d1e4),1); push(s,s->r[0],32); }
case UINT32_C(0x3d1e5): { /* inc ebx */ tick(s,UINT32_C(0x3d1e5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3d1e6): { /* call 0x49e28 */ tick(s,UINT32_C(0x3d1e6),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3d1eb),32);s->ip=target;return; }
case UINT32_C(0x3d1eb): { /* add esp, 8 */ tick(s,UINT32_C(0x3d1eb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d1ee): { /* jmp 0x3d1c0 */ tick(s,UINT32_C(0x3d1ee),2); s->ip=UINT32_C(0x3d1c0);return; }
case UINT32_C(0x3d1f0): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d1f0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3d1f2): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x3d1f2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d1f4): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x3d1f4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d1f6): { /* inc ebx */ tick(s,UINT32_C(0x3d1f6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3d1f7): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x3d1f7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d1fa): { /* jne 0x3d20e */ tick(s,UINT32_C(0x3d1fa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d20e);return;} }
case UINT32_C(0x3d1fc): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d1fc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3d202): { /* push 0xa */ tick(s,UINT32_C(0x3d202),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x3d204): { /* call 0x49e28 */ tick(s,UINT32_C(0x3d204),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3d209),32);s->ip=target;return; }
case UINT32_C(0x3d209): { /* add esp, 8 */ tick(s,UINT32_C(0x3d209),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d20c): { /* jmp 0x3d1c0 */ tick(s,UINT32_C(0x3d20c),2); s->ip=UINT32_C(0x3d1c0);return; }
case UINT32_C(0x3d20e): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d20e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3d213): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x3d213),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x3d217): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d217),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3d21c): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x3d21c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x3d21f): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d21f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3d224): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x3d224),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x3d226): { /* jmp 0x3d1c0 */ tick(s,UINT32_C(0x3d226),2); s->ip=UINT32_C(0x3d1c0);return; }
case UINT32_C(0x3d228): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d228),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d22d),32);s->ip=target;return; }
case UINT32_C(0x3d22d): { /* pop ebx */ tick(s,UINT32_C(0x3d22d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d22e): { /* ret  */ tick(s,UINT32_C(0x3d22e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d230): { /* push ebx */ tick(s,UINT32_C(0x3d230),1); push(s,s->r[3],32); }
case UINT32_C(0x3d231): { /* push esi */ tick(s,UINT32_C(0x3d231),1); push(s,s->r[6],32); }
case UINT32_C(0x3d232): { /* sub esp, 4 */ tick(s,UINT32_C(0x3d232),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d235): { /* mov eax, dword ptr [0x6f497] */ tick(s,UINT32_C(0x3d235),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f497))),32)); }
case UINT32_C(0x3d23a): { /* mov dword ptr [0x700a0], eax */ tick(s,UINT32_C(0x3d23a),5); wr(s,(sb(s,3)+(UINT32_C(0x700a0))),s->r[0],32); }
case UINT32_C(0x3d23f): { /* call 0x392cc */ tick(s,UINT32_C(0x3d23f),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3d244),32);s->ip=target;return; }
case UINT32_C(0x3d244): { /* xor esi, esi */ tick(s,UINT32_C(0x3d244),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3d246): { /* jmp 0x3d272 */ tick(s,UINT32_C(0x3d246),2); s->ip=UINT32_C(0x3d272);return; }
case UINT32_C(0x3d248): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x3d248),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x3d24f): { /* cmp dword ptr [eax + 0x6ff58], 0 */ tick(s,UINT32_C(0x3d24f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff58) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d256): { /* je 0x3d266 */ tick(s,UINT32_C(0x3d256),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d266);return;} }
case UINT32_C(0x3d258): { /* push dword ptr [eax + 0x6ff58] */ tick(s,UINT32_C(0x3d258),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58) + s->r[0])),32),32); }
case UINT32_C(0x3d25e): { /* call 0x2008c */ tick(s,UINT32_C(0x3d25e),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x3d263),32);s->ip=target;return; }
case UINT32_C(0x3d263): { /* add esp, 4 */ tick(s,UINT32_C(0x3d263),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d266): { /* mov dword ptr [esi*4 + 0x6ff58], 0 */ tick(s,UINT32_C(0x3d266),11); wr(s,(sb(s,3)+(UINT32_C(0x6ff58) + (s->r[6] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x3d271): { /* inc esi */ tick(s,UINT32_C(0x3d271),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3d272): { /* cmp esi, 8 */ tick(s,UINT32_C(0x3d272),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d275): { /* jb 0x3d248 */ tick(s,UINT32_C(0x3d275),2); if((s->flags&CF)){s->ip=UINT32_C(0x3d248);return;} }
case UINT32_C(0x3d277): { /* push 0x64c44 */ tick(s,UINT32_C(0x3d277),5); push(s,UINT32_C(0x64c44),32); }
case UINT32_C(0x3d27c): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d27c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d282): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d282),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d287),32);s->ip=target;return; }
case UINT32_C(0x3d287): { /* add esp, 8 */ tick(s,UINT32_C(0x3d287),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d28a): { /* test eax, eax */ tick(s,UINT32_C(0x3d28a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d28c): { /* je 0x3d2c5 */ tick(s,UINT32_C(0x3d28c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d2c5);return;} }
case UINT32_C(0x3d28e): { /* cmp byte ptr [0x66c9c], 0x37 */ tick(s,UINT32_C(0x3d28e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d295): { /* jne 0x3d2ae */ tick(s,UINT32_C(0x3d295),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d2ae);return;} }
case UINT32_C(0x3d297): { /* push 0x64c4c */ tick(s,UINT32_C(0x3d297),5); push(s,UINT32_C(0x64c4c),32); }
case UINT32_C(0x3d29c): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d29c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d2a2): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d2a2),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d2a7),32);s->ip=target;return; }
case UINT32_C(0x3d2a7): { /* add esp, 8 */ tick(s,UINT32_C(0x3d2a7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2aa): { /* test eax, eax */ tick(s,UINT32_C(0x3d2aa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d2ac): { /* je 0x3d2c5 */ tick(s,UINT32_C(0x3d2ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d2c5);return;} }
case UINT32_C(0x3d2ae): { /* push 0x64c54 */ tick(s,UINT32_C(0x3d2ae),5); push(s,UINT32_C(0x64c54),32); }
case UINT32_C(0x3d2b3): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d2b3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d2b9): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d2b9),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d2be),32);s->ip=target;return; }
case UINT32_C(0x3d2be): { /* add esp, 8 */ tick(s,UINT32_C(0x3d2be),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2c1): { /* test eax, eax */ tick(s,UINT32_C(0x3d2c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d2c3): { /* jne 0x3d2cb */ tick(s,UINT32_C(0x3d2c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d2cb);return;} }
case UINT32_C(0x3d2c5): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3d2c5),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3d2c9): { /* jmp 0x3d2cf */ tick(s,UINT32_C(0x3d2c9),2); s->ip=UINT32_C(0x3d2cf);return; }
case UINT32_C(0x3d2cb): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x3d2cb),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3d2cf): { /* xor esi, esi */ tick(s,UINT32_C(0x3d2cf),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3d2d1): { /* call 0x17bbc */ tick(s,UINT32_C(0x3d2d1),5); uint32_t target=UINT32_C(0x17bbc);push(s,UINT32_C(0x3d2d6),32);s->ip=target;return; }
case UINT32_C(0x3d2d6): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d2d6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d2dc): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d2dc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d2e2): { /* call 0x49de3 */ tick(s,UINT32_C(0x3d2e2),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3d2e7),32);s->ip=target;return; }
case UINT32_C(0x3d2e7): { /* add esp, 4 */ tick(s,UINT32_C(0x3d2e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2ea): { /* inc eax */ tick(s,UINT32_C(0x3d2ea),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3d2eb): { /* push eax */ tick(s,UINT32_C(0x3d2eb),1); push(s,s->r[0],32); }
case UINT32_C(0x3d2ec): { /* call 0x20050 */ tick(s,UINT32_C(0x3d2ec),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3d2f1),32);s->ip=target;return; }
case UINT32_C(0x3d2f1): { /* add esp, 4 */ tick(s,UINT32_C(0x3d2f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2f4): { /* push eax */ tick(s,UINT32_C(0x3d2f4),1); push(s,s->r[0],32); }
case UINT32_C(0x3d2f5): { /* call 0x49dff */ tick(s,UINT32_C(0x3d2f5),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3d2fa),32);s->ip=target;return; }
case UINT32_C(0x3d2fa): { /* add esp, 8 */ tick(s,UINT32_C(0x3d2fa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2fd): { /* mov dword ptr [0x6ff58], eax */ tick(s,UINT32_C(0x3d2fd),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff58))),s->r[0],32); }
case UINT32_C(0x3d302): { /* mov dword ptr [0x6ff5c], esi */ tick(s,UINT32_C(0x3d302),6); wr(s,(sb(s,3)+(UINT32_C(0x6ff5c))),s->r[6],32); }
case UINT32_C(0x3d308): { /* lea ebx, [esi*4] */ tick(s,UINT32_C(0x3d308),7); s->r[3]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x3d30f): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d30f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d316): { /* je 0x3d3e2 */ tick(s,UINT32_C(0x3d316),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d3e2);return;} }
case UINT32_C(0x3d31c): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3d31c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d320): { /* je 0x3d354 */ tick(s,UINT32_C(0x3d320),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d354);return;} }
case UINT32_C(0x3d322): { /* cmp esi, 6 */ tick(s,UINT32_C(0x3d322),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d325): { /* jae 0x3d354 */ tick(s,UINT32_C(0x3d325),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x3d354);return;} }
case UINT32_C(0x3d327): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d327),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d32d): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d32d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d333): { /* call 0x49de3 */ tick(s,UINT32_C(0x3d333),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3d338),32);s->ip=target;return; }
case UINT32_C(0x3d338): { /* add esp, 4 */ tick(s,UINT32_C(0x3d338),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d33b): { /* inc eax */ tick(s,UINT32_C(0x3d33b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3d33c): { /* push eax */ tick(s,UINT32_C(0x3d33c),1); push(s,s->r[0],32); }
case UINT32_C(0x3d33d): { /* call 0x20050 */ tick(s,UINT32_C(0x3d33d),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3d342),32);s->ip=target;return; }
case UINT32_C(0x3d342): { /* add esp, 4 */ tick(s,UINT32_C(0x3d342),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d345): { /* push eax */ tick(s,UINT32_C(0x3d345),1); push(s,s->r[0],32); }
case UINT32_C(0x3d346): { /* call 0x49dff */ tick(s,UINT32_C(0x3d346),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3d34b),32);s->ip=target;return; }
case UINT32_C(0x3d34b): { /* add esp, 8 */ tick(s,UINT32_C(0x3d34b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d34e): { /* mov dword ptr [ebx + 0x6ff58], eax */ tick(s,UINT32_C(0x3d34e),6); wr(s,(sb(s,3)+(UINT32_C(0x6ff58) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3d354): { /* inc esi */ tick(s,UINT32_C(0x3d354),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3d355): { /* cmp byte ptr [0x6f495], 0 */ tick(s,UINT32_C(0x3d355),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d35c): { /* je 0x3d388 */ tick(s,UINT32_C(0x3d35c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d388);return;} }
case UINT32_C(0x3d35e): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3d35e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3d363): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3d363),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d369): { /* jb 0x3d370 */ tick(s,UINT32_C(0x3d369),2); if((s->flags&CF)){s->ip=UINT32_C(0x3d370);return;} }
case UINT32_C(0x3d36b): { /* call 0x17b98 */ tick(s,UINT32_C(0x3d36b),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3d370),32);s->ip=target;return; }
case UINT32_C(0x3d370): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3d370),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3d375): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3d375),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3d37b): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3d37b),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3d37e): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3d37e),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3d384): { /* mov byte ptr [edx + eax], 0x20 */ tick(s,UINT32_C(0x3d384),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x20),8); }
case UINT32_C(0x3d388): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d388),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3d38d): { /* mov dword ptr [0x700b0], eax */ tick(s,UINT32_C(0x3d38d),5); wr(s,(sb(s,3)+(UINT32_C(0x700b0))),s->r[0],32); }
case UINT32_C(0x3d392): { /* mov eax, dword ptr [0x700b0] */ tick(s,UINT32_C(0x3d392),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x700b0))),32)); }
case UINT32_C(0x3d397): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3d397),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d39a): { /* je 0x3d3d8 */ tick(s,UINT32_C(0x3d39a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d3d8);return;} }
case UINT32_C(0x3d39c): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3d39c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3d3a1): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3d3a1),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d3a7): { /* jb 0x3d3ae */ tick(s,UINT32_C(0x3d3a7),2); if((s->flags&CF)){s->ip=UINT32_C(0x3d3ae);return;} }
case UINT32_C(0x3d3a9): { /* call 0x17b98 */ tick(s,UINT32_C(0x3d3a9),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3d3ae),32);s->ip=target;return; }
case UINT32_C(0x3d3ae): { /* mov eax, dword ptr [0x700b0] */ tick(s,UINT32_C(0x3d3ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x700b0))),32)); }
case UINT32_C(0x3d3b3): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3d3b3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3d3b9): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3d3b9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3d3bf): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x3d3bf),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3d3c2): { /* mov dword ptr [0x700b0], ecx */ tick(s,UINT32_C(0x3d3c2),6); wr(s,(sb(s,3)+(UINT32_C(0x700b0))),s->r[1],32); }
case UINT32_C(0x3d3c8): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3d3c8),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3d3cb): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x3d3cb),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x3d3d1): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3d3d1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d3d3): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x3d3d3),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d3d6): { /* jmp 0x3d392 */ tick(s,UINT32_C(0x3d3d6),2); s->ip=UINT32_C(0x3d392);return; }
case UINT32_C(0x3d3d8): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d3d8),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d3dd),32);s->ip=target;return; }
case UINT32_C(0x3d3dd): { /* jmp 0x3d308 */ tick(s,UINT32_C(0x3d3dd),5); s->ip=UINT32_C(0x3d308);return; }
case UINT32_C(0x3d3e2): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3d3e2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d3e6): { /* je 0x3d3f2 */ tick(s,UINT32_C(0x3d3e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d3f2);return;} }
case UINT32_C(0x3d3e8): { /* mov dword ptr [ebx + 0x6ff58], 0 */ tick(s,UINT32_C(0x3d3e8),10); wr(s,(sb(s,3)+(UINT32_C(0x6ff58) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x3d3f2): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3d3f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3d3f7): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3d3f7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d3fd): { /* jb 0x3d404 */ tick(s,UINT32_C(0x3d3fd),2); if((s->flags&CF)){s->ip=UINT32_C(0x3d404);return;} }
case UINT32_C(0x3d3ff): { /* call 0x17b98 */ tick(s,UINT32_C(0x3d3ff),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3d404),32);s->ip=target;return; }
case UINT32_C(0x3d404): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3d404),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3d409): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3d409),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3d40f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3d40f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3d412): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3d412),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3d418): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x3d418),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3d41c): { /* mov eax, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3d41c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3d421): { /* mov dword ptr [0x6ff78], eax */ tick(s,UINT32_C(0x3d421),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff78))),s->r[0],32); }
case UINT32_C(0x3d426): { /* mov byte ptr [0x6f488], 0x75 */ tick(s,UINT32_C(0x3d426),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x75),8); }
case UINT32_C(0x3d42d): { /* mov dword ptr [0x6f48d], 0 */ tick(s,UINT32_C(0x3d42d),10); wr(s,(sb(s,3)+(UINT32_C(0x6f48d))),UINT32_C(0x0),32); }
case UINT32_C(0x3d437): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d437),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3d43c): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x3d43c),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x3d43f): { /* cmp byte ptr [0x6ff4b], 0 */ tick(s,UINT32_C(0x3d43f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff4b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d446): { /* je 0x3d45c */ tick(s,UINT32_C(0x3d446),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d45c);return;} }
case UINT32_C(0x3d448): { /* push dword ptr [0x6ff78] */ tick(s,UINT32_C(0x3d448),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff78))),32),32); }
case UINT32_C(0x3d44e): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d44e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3d454): { /* call 0x1dca8 */ tick(s,UINT32_C(0x3d454),5); uint32_t target=UINT32_C(0x1dca8);push(s,UINT32_C(0x3d459),32);s->ip=target;return; }
case UINT32_C(0x3d459): { /* add esp, 8 */ tick(s,UINT32_C(0x3d459),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d45c): { /* call 0x3d914 */ tick(s,UINT32_C(0x3d45c),5); uint32_t target=UINT32_C(0x3d914);push(s,UINT32_C(0x3d461),32);s->ip=target;return; }
case UINT32_C(0x3d461): { /* add esp, 4 */ tick(s,UINT32_C(0x3d461),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d464): { /* pop esi */ tick(s,UINT32_C(0x3d464),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3d465): { /* pop ebx */ tick(s,UINT32_C(0x3d465),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d466): { /* ret  */ tick(s,UINT32_C(0x3d466),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d468): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d468),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d46f): { /* je 0x3d466 */ tick(s,UINT32_C(0x3d46f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d466);return;} }
case UINT32_C(0x3d471): { /* push 0x64c5c */ tick(s,UINT32_C(0x3d471),5); push(s,UINT32_C(0x64c5c),32); }
case UINT32_C(0x3d476): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d476),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3d47c): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d47c),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d481),32);s->ip=target;return; }
case UINT32_C(0x3d481): { /* add esp, 8 */ tick(s,UINT32_C(0x3d481),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d484): { /* test eax, eax */ tick(s,UINT32_C(0x3d484),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d486): { /* jne 0x3d495 */ tick(s,UINT32_C(0x3d486),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d495);return;} }
case UINT32_C(0x3d488): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x3d488),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d48f): { /* jne 0x3d8a4 */ tick(s,UINT32_C(0x3d48f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d8a4);return;} }
case UINT32_C(0x3d495): { /* call 0x3c604 */ tick(s,UINT32_C(0x3d495),5); uint32_t target=UINT32_C(0x3c604);push(s,UINT32_C(0x3d49a),32);s->ip=target;return; }
case UINT32_C(0x3d49a): { /* jmp 0x3d8a4 */ tick(s,UINT32_C(0x3d49a),5); s->ip=UINT32_C(0x3d8a4);return; }
case UINT32_C(0x3d4a0): { /* cmp dword ptr [0x700a4], 0 */ tick(s,UINT32_C(0x3d4a0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d4a7): { /* je 0x3d466 */ tick(s,UINT32_C(0x3d4a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d466);return;} }
case UINT32_C(0x3d4a9): { /* dec dword ptr [0x700a4] */ tick(s,UINT32_C(0x3d4a9),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x700a4))),v,32); }
case UINT32_C(0x3d4af): { /* call 0x3ccb0 */ tick(s,UINT32_C(0x3d4af),5); uint32_t target=UINT32_C(0x3ccb0);push(s,UINT32_C(0x3d4b4),32);s->ip=target;return; }
case UINT32_C(0x3d4b4): { /* push eax */ tick(s,UINT32_C(0x3d4b4),1); push(s,s->r[0],32); }
case UINT32_C(0x3d4b5): { /* call 0x3c658 */ tick(s,UINT32_C(0x3d4b5),5); uint32_t target=UINT32_C(0x3c658);push(s,UINT32_C(0x3d4ba),32);s->ip=target;return; }
case UINT32_C(0x3d4ba): { /* add esp, 4 */ tick(s,UINT32_C(0x3d4ba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d4bd): { /* jmp 0x3d4a0 */ tick(s,UINT32_C(0x3d4bd),2); s->ip=UINT32_C(0x3d4a0);return; }
case UINT32_C(0x3d4c0): { /* mov bl, 0xd7 */ tick(s,UINT32_C(0x3d4c0),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d4c2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4c2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4c4): { /* salc  */ tick(s,UINT32_C(0x3d4c4),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3d4c5): { /* xlatb  */ tick(s,UINT32_C(0x3d4c5),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d4c6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4c6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4c8): { /* wait  */ tick(s,UINT32_C(0x3d4c8),1);  }
case UINT32_C(0x3d4c9): { /* salc  */ tick(s,UINT32_C(0x3d4c9),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3d4ca): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4ca),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4cc): { /* lodsb al, byte ptr [esi] */ tick(s,UINT32_C(0x3d4cc),1); stringop(s,2,8,0,3,32); }
case UINT32_C(0x3d4cd): { /* aad 3 */ tick(s,UINT32_C(0x3d4cd),2); fail(s,"unsupported aad"); }
case UINT32_C(0x3d4cf): { /* add bl, cl */ tick(s,UINT32_C(0x3d4cf),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d4d1): { /* salc  */ tick(s,UINT32_C(0x3d4d1),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3d4d2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4d2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4d4): { /* salc  */ tick(s,UINT32_C(0x3d4d4),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3d4d5): { /* xlatb  */ tick(s,UINT32_C(0x3d4d5),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d4d6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4d6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4d8): { /* sub dl, bh */ tick(s,UINT32_C(0x3d4d8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d4da): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4da),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4dc): { /* sti  */ tick(s,UINT32_C(0x3d4dc),1);  }
case UINT32_C(0x3d4dd): { /* salc  */ tick(s,UINT32_C(0x3d4dd),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3d4de): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4de),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4e0): { /* mov dl, ch */ tick(s,UINT32_C(0x3d4e0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d4e2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4e2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4e4): { /* int1  */ tick(s,UINT32_C(0x3d4e4),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3d4e5): { /* aad 3 */ tick(s,UINT32_C(0x3d4e5),2); fail(s,"unsupported aad"); }
case UINT32_C(0x3d4e7): { /* add byte ptr [edi - 0x2a], dl */ tick(s,UINT32_C(0x3d4e7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffd6) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffffd6) + s->r[7])),v,8); }
case UINT32_C(0x3d4ea): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4ea),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4ec): { /* outsb dx, byte ptr [esi] */ tick(s,UINT32_C(0x3d4ec),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3d4ed): { /* xlatb  */ tick(s,UINT32_C(0x3d4ed),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d4ee): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4ee),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4f0): { /* push 0x790003d5 */ tick(s,UINT32_C(0x3d4f0),5); push(s,UINT32_C(0x790003d5),32); }
case UINT32_C(0x3d4f5): { /* salc  */ tick(s,UINT32_C(0x3d4f5),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3d4f6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4f6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4f8): { /* xor eax, 0xd60003d6 */ tick(s,UINT32_C(0x3d4f8),5); uint32_t a=s->r[0],b=UINT32_C(0xd60003d6),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d4fd): { /* xlatb  */ tick(s,UINT32_C(0x3d4fd),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d4fe): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d4fe),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d500): { /* iretd  */ tick(s,UINT32_C(0x3d500),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x3d514): { /* push ebx */ tick(s,UINT32_C(0x3d514),1); push(s,s->r[3],32); }
case UINT32_C(0x3d515): { /* sub esp, 4 */ tick(s,UINT32_C(0x3d515),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d518): { /* mov ebx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3d518),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3d51e): { /* movzx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x3d51e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x3d521): { /* shl eax, 0xd */ tick(s,UINT32_C(0x3d521),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0xd),32);s->r[0]=(v); }
case UINT32_C(0x3d524): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x3d524),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3d527): { /* push ebx */ tick(s,UINT32_C(0x3d527),1); push(s,s->r[3],32); }
case UINT32_C(0x3d528): { /* call 0x49de3 */ tick(s,UINT32_C(0x3d528),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3d52d),32);s->ip=target;return; }
case UINT32_C(0x3d52d): { /* add esp, 4 */ tick(s,UINT32_C(0x3d52d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d530): { /* mov edx, dword ptr [esp] */ tick(s,UINT32_C(0x3d530),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3d533): { /* xor edx, eax */ tick(s,UINT32_C(0x3d533),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d535): { /* movzx eax, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x3d535),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)); }
case UINT32_C(0x3d539): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x3d539),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3d540): { /* xor edx, eax */ tick(s,UINT32_C(0x3d540),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d542): { /* movzx eax, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3d542),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)); }
case UINT32_C(0x3d546): { /* shl eax, 8 */ tick(s,UINT32_C(0x3d546),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x3d549): { /* xor eax, edx */ tick(s,UINT32_C(0x3d549),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d54b): { /* mov ecx, 0x17 */ tick(s,UINT32_C(0x3d54b),5); s->r[1]=(UINT32_C(0x17)); }
case UINT32_C(0x3d550): { /* xor edx, edx */ tick(s,UINT32_C(0x3d550),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d552): { /* div ecx */ tick(s,UINT32_C(0x3d552),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x3d554): { /* lea eax, [edx - 1] */ tick(s,UINT32_C(0x3d554),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x3d557): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x3d557),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d55a): { /* ja 0x3d7d6 */ tick(s,UINT32_C(0x3d55a),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d560): { /* jmp dword ptr cs:[eax*4 + 0x3d4c0] */ tick(s,UINT32_C(0x3d560),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3d4c0) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3d568): { /* push 0x64c64 */ tick(s,UINT32_C(0x3d568),5); push(s,UINT32_C(0x64c64),32); }
case UINT32_C(0x3d56d): { /* push ebx */ tick(s,UINT32_C(0x3d56d),1); push(s,s->r[3],32); }
case UINT32_C(0x3d56e): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d56e),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d573),32);s->ip=target;return; }
case UINT32_C(0x3d573): { /* add esp, 8 */ tick(s,UINT32_C(0x3d573),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d576): { /* test eax, eax */ tick(s,UINT32_C(0x3d576),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d578): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d578),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d57e): { /* mov byte ptr [0x6f488], 0x72 */ tick(s,UINT32_C(0x3d57e),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x72),8); }
case UINT32_C(0x3d585): { /* add esp, 4 */ tick(s,UINT32_C(0x3d585),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d588): { /* pop ebx */ tick(s,UINT32_C(0x3d588),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d589): { /* ret  */ tick(s,UINT32_C(0x3d589),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d58a): { /* push 0x64c6c */ tick(s,UINT32_C(0x3d58a),5); push(s,UINT32_C(0x64c6c),32); }
case UINT32_C(0x3d58f): { /* push ebx */ tick(s,UINT32_C(0x3d58f),1); push(s,s->r[3],32); }
case UINT32_C(0x3d590): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d590),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d595),32);s->ip=target;return; }
case UINT32_C(0x3d595): { /* add esp, 8 */ tick(s,UINT32_C(0x3d595),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d598): { /* test eax, eax */ tick(s,UINT32_C(0x3d598),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d59a): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d59a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d5a0): { /* mov byte ptr [0x6f488], 0x69 */ tick(s,UINT32_C(0x3d5a0),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x69),8); }
case UINT32_C(0x3d5a7): { /* add esp, 4 */ tick(s,UINT32_C(0x3d5a7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5aa): { /* pop ebx */ tick(s,UINT32_C(0x3d5aa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d5ab): { /* ret  */ tick(s,UINT32_C(0x3d5ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d5ac): { /* mov eax, 0x64c74 */ tick(s,UINT32_C(0x3d5ac),5); s->r[0]=(UINT32_C(0x64c74)); }
case UINT32_C(0x3d5b1): { /* push eax */ tick(s,UINT32_C(0x3d5b1),1); push(s,s->r[0],32); }
case UINT32_C(0x3d5b2): { /* push ebx */ tick(s,UINT32_C(0x3d5b2),1); push(s,s->r[3],32); }
case UINT32_C(0x3d5b3): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d5b3),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d5b8),32);s->ip=target;return; }
case UINT32_C(0x3d5b8): { /* add esp, 8 */ tick(s,UINT32_C(0x3d5b8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5bb): { /* test eax, eax */ tick(s,UINT32_C(0x3d5bb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d5bd): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d5bd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d5c3): { /* mov byte ptr [0x6f488], 0x4f */ tick(s,UINT32_C(0x3d5c3),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x4f),8); }
case UINT32_C(0x3d5ca): { /* add esp, 4 */ tick(s,UINT32_C(0x3d5ca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5cd): { /* pop ebx */ tick(s,UINT32_C(0x3d5cd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d5ce): { /* ret  */ tick(s,UINT32_C(0x3d5ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d5cf): { /* push 0x64c7c */ tick(s,UINT32_C(0x3d5cf),5); push(s,UINT32_C(0x64c7c),32); }
case UINT32_C(0x3d5d4): { /* push ebx */ tick(s,UINT32_C(0x3d5d4),1); push(s,s->r[3],32); }
case UINT32_C(0x3d5d5): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d5d5),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d5da),32);s->ip=target;return; }
case UINT32_C(0x3d5da): { /* add esp, 8 */ tick(s,UINT32_C(0x3d5da),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5dd): { /* test eax, eax */ tick(s,UINT32_C(0x3d5dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d5df): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d5df),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d5e5): { /* mov byte ptr [0x6f488], 0x6a */ tick(s,UINT32_C(0x3d5e5),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x6a),8); }
case UINT32_C(0x3d5ec): { /* add esp, 4 */ tick(s,UINT32_C(0x3d5ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5ef): { /* pop ebx */ tick(s,UINT32_C(0x3d5ef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d5f0): { /* ret  */ tick(s,UINT32_C(0x3d5f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d5f1): { /* push 0x64c84 */ tick(s,UINT32_C(0x3d5f1),5); push(s,UINT32_C(0x64c84),32); }
case UINT32_C(0x3d5f6): { /* push ebx */ tick(s,UINT32_C(0x3d5f6),1); push(s,s->r[3],32); }
case UINT32_C(0x3d5f7): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d5f7),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d5fc),32);s->ip=target;return; }
case UINT32_C(0x3d5fc): { /* add esp, 8 */ tick(s,UINT32_C(0x3d5fc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5ff): { /* test eax, eax */ tick(s,UINT32_C(0x3d5ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d601): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d601),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d607): { /* mov byte ptr [0x6f488], 0x6b */ tick(s,UINT32_C(0x3d607),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x6b),8); }
case UINT32_C(0x3d60e): { /* add esp, 4 */ tick(s,UINT32_C(0x3d60e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d611): { /* pop ebx */ tick(s,UINT32_C(0x3d611),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d612): { /* ret  */ tick(s,UINT32_C(0x3d612),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d613): { /* push 0x64c8c */ tick(s,UINT32_C(0x3d613),5); push(s,UINT32_C(0x64c8c),32); }
case UINT32_C(0x3d618): { /* push ebx */ tick(s,UINT32_C(0x3d618),1); push(s,s->r[3],32); }
case UINT32_C(0x3d619): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d619),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d61e),32);s->ip=target;return; }
case UINT32_C(0x3d61e): { /* add esp, 8 */ tick(s,UINT32_C(0x3d61e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d621): { /* test eax, eax */ tick(s,UINT32_C(0x3d621),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d623): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d623),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d629): { /* mov byte ptr [0x6f488], 0x55 */ tick(s,UINT32_C(0x3d629),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x55),8); }
case UINT32_C(0x3d630): { /* add esp, 4 */ tick(s,UINT32_C(0x3d630),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d633): { /* pop ebx */ tick(s,UINT32_C(0x3d633),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d634): { /* ret  */ tick(s,UINT32_C(0x3d634),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d635): { /* push 0x64c90 */ tick(s,UINT32_C(0x3d635),5); push(s,UINT32_C(0x64c90),32); }
case UINT32_C(0x3d63a): { /* push ebx */ tick(s,UINT32_C(0x3d63a),1); push(s,s->r[3],32); }
case UINT32_C(0x3d63b): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d63b),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d640),32);s->ip=target;return; }
case UINT32_C(0x3d640): { /* add esp, 8 */ tick(s,UINT32_C(0x3d640),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d643): { /* test eax, eax */ tick(s,UINT32_C(0x3d643),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d645): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d645),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d64b): { /* mov byte ptr [0x6f488], 0x67 */ tick(s,UINT32_C(0x3d64b),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x67),8); }
case UINT32_C(0x3d652): { /* add esp, 4 */ tick(s,UINT32_C(0x3d652),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d655): { /* pop ebx */ tick(s,UINT32_C(0x3d655),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d656): { /* ret  */ tick(s,UINT32_C(0x3d656),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d657): { /* push 0x64c98 */ tick(s,UINT32_C(0x3d657),5); push(s,UINT32_C(0x64c98),32); }
case UINT32_C(0x3d65c): { /* push ebx */ tick(s,UINT32_C(0x3d65c),1); push(s,s->r[3],32); }
case UINT32_C(0x3d65d): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d65d),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d662),32);s->ip=target;return; }
case UINT32_C(0x3d662): { /* add esp, 8 */ tick(s,UINT32_C(0x3d662),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d665): { /* test eax, eax */ tick(s,UINT32_C(0x3d665),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d667): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d667),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d66d): { /* mov byte ptr [0x6f488], 0x68 */ tick(s,UINT32_C(0x3d66d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x68),8); }
case UINT32_C(0x3d674): { /* add esp, 4 */ tick(s,UINT32_C(0x3d674),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d677): { /* pop ebx */ tick(s,UINT32_C(0x3d677),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d678): { /* ret  */ tick(s,UINT32_C(0x3d678),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d679): { /* push 0x64ca0 */ tick(s,UINT32_C(0x3d679),5); push(s,UINT32_C(0x64ca0),32); }
case UINT32_C(0x3d67e): { /* push ebx */ tick(s,UINT32_C(0x3d67e),1); push(s,s->r[3],32); }
case UINT32_C(0x3d67f): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d67f),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d684),32);s->ip=target;return; }
case UINT32_C(0x3d684): { /* add esp, 8 */ tick(s,UINT32_C(0x3d684),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d687): { /* test eax, eax */ tick(s,UINT32_C(0x3d687),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d689): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d689),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d68f): { /* mov byte ptr [0x6f488], 0x71 */ tick(s,UINT32_C(0x3d68f),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x71),8); }
case UINT32_C(0x3d696): { /* add esp, 4 */ tick(s,UINT32_C(0x3d696),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d699): { /* pop ebx */ tick(s,UINT32_C(0x3d699),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d69a): { /* ret  */ tick(s,UINT32_C(0x3d69a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d69b): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x3d69b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d6a2): { /* je 0x3d7d6 */ tick(s,UINT32_C(0x3d6a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d6a8): { /* mov eax, 0x64ca8 */ tick(s,UINT32_C(0x3d6a8),5); s->r[0]=(UINT32_C(0x64ca8)); }
case UINT32_C(0x3d6ad): { /* push eax */ tick(s,UINT32_C(0x3d6ad),1); push(s,s->r[0],32); }
case UINT32_C(0x3d6ae): { /* push ebx */ tick(s,UINT32_C(0x3d6ae),1); push(s,s->r[3],32); }
case UINT32_C(0x3d6af): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d6af),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d6b4),32);s->ip=target;return; }
case UINT32_C(0x3d6b4): { /* add esp, 8 */ tick(s,UINT32_C(0x3d6b4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d6b7): { /* test eax, eax */ tick(s,UINT32_C(0x3d6b7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d6b9): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d6b9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d6bf): { /* mov byte ptr [0x6f488], 0x6e */ tick(s,UINT32_C(0x3d6bf),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x6e),8); }
case UINT32_C(0x3d6c6): { /* add esp, 4 */ tick(s,UINT32_C(0x3d6c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d6c9): { /* pop ebx */ tick(s,UINT32_C(0x3d6c9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d6ca): { /* ret  */ tick(s,UINT32_C(0x3d6ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d6cb): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x3d6cb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d6d2): { /* je 0x3d7d6 */ tick(s,UINT32_C(0x3d6d2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d6d8): { /* mov eax, 0x64cb0 */ tick(s,UINT32_C(0x3d6d8),5); s->r[0]=(UINT32_C(0x64cb0)); }
case UINT32_C(0x3d6dd): { /* push eax */ tick(s,UINT32_C(0x3d6dd),1); push(s,s->r[0],32); }
case UINT32_C(0x3d6de): { /* push ebx */ tick(s,UINT32_C(0x3d6de),1); push(s,s->r[3],32); }
case UINT32_C(0x3d6df): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d6df),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d6e4),32);s->ip=target;return; }
case UINT32_C(0x3d6e4): { /* add esp, 8 */ tick(s,UINT32_C(0x3d6e4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d6e7): { /* test eax, eax */ tick(s,UINT32_C(0x3d6e7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d6e9): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d6e9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d6ef): { /* mov byte ptr [0x6f488], 0x6f */ tick(s,UINT32_C(0x3d6ef),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x6f),8); }
case UINT32_C(0x3d6f6): { /* add esp, 4 */ tick(s,UINT32_C(0x3d6f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d6f9): { /* pop ebx */ tick(s,UINT32_C(0x3d6f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d6fa): { /* ret  */ tick(s,UINT32_C(0x3d6fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d6fb): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x3d6fb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d702): { /* je 0x3d7d6 */ tick(s,UINT32_C(0x3d702),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d708): { /* push 0x64cb8 */ tick(s,UINT32_C(0x3d708),5); push(s,UINT32_C(0x64cb8),32); }
case UINT32_C(0x3d70d): { /* push ebx */ tick(s,UINT32_C(0x3d70d),1); push(s,s->r[3],32); }
case UINT32_C(0x3d70e): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d70e),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d713),32);s->ip=target;return; }
case UINT32_C(0x3d713): { /* add esp, 8 */ tick(s,UINT32_C(0x3d713),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d716): { /* test eax, eax */ tick(s,UINT32_C(0x3d716),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d718): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d718),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d71e): { /* mov byte ptr [0x6f488], 0x70 */ tick(s,UINT32_C(0x3d71e),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x70),8); }
case UINT32_C(0x3d725): { /* add esp, 4 */ tick(s,UINT32_C(0x3d725),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d728): { /* pop ebx */ tick(s,UINT32_C(0x3d728),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d729): { /* ret  */ tick(s,UINT32_C(0x3d729),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d72a): { /* push 0x64cc4 */ tick(s,UINT32_C(0x3d72a),5); push(s,UINT32_C(0x64cc4),32); }
case UINT32_C(0x3d72f): { /* push ebx */ tick(s,UINT32_C(0x3d72f),1); push(s,s->r[3],32); }
case UINT32_C(0x3d730): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d730),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d735),32);s->ip=target;return; }
case UINT32_C(0x3d735): { /* add esp, 8 */ tick(s,UINT32_C(0x3d735),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d738): { /* test eax, eax */ tick(s,UINT32_C(0x3d738),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d73a): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d73a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d740): { /* mov byte ptr [0x6f488], 0x74 */ tick(s,UINT32_C(0x3d740),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x74),8); }
case UINT32_C(0x3d747): { /* add esp, 4 */ tick(s,UINT32_C(0x3d747),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d74a): { /* pop ebx */ tick(s,UINT32_C(0x3d74a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d74b): { /* ret  */ tick(s,UINT32_C(0x3d74b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d74c): { /* push 0x64ccc */ tick(s,UINT32_C(0x3d74c),5); push(s,UINT32_C(0x64ccc),32); }
case UINT32_C(0x3d751): { /* push ebx */ tick(s,UINT32_C(0x3d751),1); push(s,s->r[3],32); }
case UINT32_C(0x3d752): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d752),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d757),32);s->ip=target;return; }
case UINT32_C(0x3d757): { /* add esp, 8 */ tick(s,UINT32_C(0x3d757),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d75a): { /* test eax, eax */ tick(s,UINT32_C(0x3d75a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d75c): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d75c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d762): { /* mov byte ptr [0x6f488], 0x75 */ tick(s,UINT32_C(0x3d762),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x75),8); }
case UINT32_C(0x3d769): { /* add esp, 4 */ tick(s,UINT32_C(0x3d769),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d76c): { /* pop ebx */ tick(s,UINT32_C(0x3d76c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d76d): { /* ret  */ tick(s,UINT32_C(0x3d76d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d76e): { /* push 0x64cd4 */ tick(s,UINT32_C(0x3d76e),5); push(s,UINT32_C(0x64cd4),32); }
case UINT32_C(0x3d773): { /* push ebx */ tick(s,UINT32_C(0x3d773),1); push(s,s->r[3],32); }
case UINT32_C(0x3d774): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d774),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d779),32);s->ip=target;return; }
case UINT32_C(0x3d779): { /* add esp, 8 */ tick(s,UINT32_C(0x3d779),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d77c): { /* test eax, eax */ tick(s,UINT32_C(0x3d77c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d77e): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d77e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d780): { /* mov byte ptr [0x6f488], 0x73 */ tick(s,UINT32_C(0x3d780),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x73),8); }
case UINT32_C(0x3d787): { /* add esp, 4 */ tick(s,UINT32_C(0x3d787),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d78a): { /* pop ebx */ tick(s,UINT32_C(0x3d78a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d78b): { /* ret  */ tick(s,UINT32_C(0x3d78b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d78c): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x3d78c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d793): { /* je 0x3d7d6 */ tick(s,UINT32_C(0x3d793),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d795): { /* push 0x64cdc */ tick(s,UINT32_C(0x3d795),5); push(s,UINT32_C(0x64cdc),32); }
case UINT32_C(0x3d79a): { /* push ebx */ tick(s,UINT32_C(0x3d79a),1); push(s,s->r[3],32); }
case UINT32_C(0x3d79b): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d79b),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d7a0),32);s->ip=target;return; }
case UINT32_C(0x3d7a0): { /* add esp, 8 */ tick(s,UINT32_C(0x3d7a0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d7a3): { /* test eax, eax */ tick(s,UINT32_C(0x3d7a3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d7a5): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d7a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d7a7): { /* mov byte ptr [0x6f488], 0x6c */ tick(s,UINT32_C(0x3d7a7),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x6c),8); }
case UINT32_C(0x3d7ae): { /* add esp, 4 */ tick(s,UINT32_C(0x3d7ae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d7b1): { /* pop ebx */ tick(s,UINT32_C(0x3d7b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d7b2): { /* ret  */ tick(s,UINT32_C(0x3d7b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d7b3): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x3d7b3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d7ba): { /* je 0x3d7d6 */ tick(s,UINT32_C(0x3d7ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d7bc): { /* mov eax, 0x64ce4 */ tick(s,UINT32_C(0x3d7bc),5); s->r[0]=(UINT32_C(0x64ce4)); }
case UINT32_C(0x3d7c1): { /* push eax */ tick(s,UINT32_C(0x3d7c1),1); push(s,s->r[0],32); }
case UINT32_C(0x3d7c2): { /* push ebx */ tick(s,UINT32_C(0x3d7c2),1); push(s,s->r[3],32); }
case UINT32_C(0x3d7c3): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d7c3),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d7c8),32);s->ip=target;return; }
case UINT32_C(0x3d7c8): { /* add esp, 8 */ tick(s,UINT32_C(0x3d7c8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d7cb): { /* test eax, eax */ tick(s,UINT32_C(0x3d7cb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d7cd): { /* jne 0x3d7d6 */ tick(s,UINT32_C(0x3d7cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7d6);return;} }
case UINT32_C(0x3d7cf): { /* mov byte ptr [0x6f488], 0x6d */ tick(s,UINT32_C(0x3d7cf),7); wr(s,(sb(s,3)+(UINT32_C(0x6f488))),UINT32_C(0x6d),8); }
case UINT32_C(0x3d7d6): { /* add esp, 4 */ tick(s,UINT32_C(0x3d7d6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d7d9): { /* pop ebx */ tick(s,UINT32_C(0x3d7d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d7da): { /* ret  */ tick(s,UINT32_C(0x3d7da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d7db): { /* xor eax, eax */ tick(s,UINT32_C(0x3d7db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d7dd): { /* test eax, eax */ tick(s,UINT32_C(0x3d7dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d7df): { /* je 0x3d80a */ tick(s,UINT32_C(0x3d7df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d80a);return;} }
case UINT32_C(0x3d7e1): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d7e1),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d7e6),32);s->ip=target;return; }
case UINT32_C(0x3d7e6): { /* mov eax, eax */ tick(s,UINT32_C(0x3d7e6),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x3d7e8): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3d7e8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d7ef): { /* je 0x3d80a */ tick(s,UINT32_C(0x3d7ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d80a);return;} }
case UINT32_C(0x3d7f1): { /* cmp byte ptr [0x6f488], 0x18 */ tick(s,UINT32_C(0x3d7f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d7f8): { /* jne 0x3d803 */ tick(s,UINT32_C(0x3d7f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d803);return;} }
case UINT32_C(0x3d7fa): { /* cmp byte ptr [0x6f496], 0 */ tick(s,UINT32_C(0x3d7fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f496))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d801): { /* jne 0x3d7db */ tick(s,UINT32_C(0x3d801),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d7db);return;} }
case UINT32_C(0x3d803): { /* mov eax, 1 */ tick(s,UINT32_C(0x3d803),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3d808): { /* jmp 0x3d7dd */ tick(s,UINT32_C(0x3d808),2); s->ip=UINT32_C(0x3d7dd);return; }
case UINT32_C(0x3d80a): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3d80a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d811): { /* je 0x3d514 */ tick(s,UINT32_C(0x3d811),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d514);return;} }
case UINT32_C(0x3d817): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d817),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d81c),32);s->ip=target;return; }
case UINT32_C(0x3d81c): { /* jmp 0x3d514 */ tick(s,UINT32_C(0x3d81c),5); s->ip=UINT32_C(0x3d514);return; }
case UINT32_C(0x3d824): { /* call 0x3d7e8 */ tick(s,UINT32_C(0x3d824),5); uint32_t target=UINT32_C(0x3d7e8);push(s,UINT32_C(0x3d829),32);s->ip=target;return; }
case UINT32_C(0x3d829): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3d829),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d82e): { /* cmp al, 0x55 */ tick(s,UINT32_C(0x3d82e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d830): { /* jb 0x3d7da */ tick(s,UINT32_C(0x3d830),2); if((s->flags&CF)){s->ip=UINT32_C(0x3d7da);return;} }
case UINT32_C(0x3d832): { /* jbe 0x3d83c */ tick(s,UINT32_C(0x3d832),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d83c);return;} }
case UINT32_C(0x3d834): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x3d834),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d836): { /* jb 0x3d7da */ tick(s,UINT32_C(0x3d836),2); if((s->flags&CF)){s->ip=UINT32_C(0x3d7da);return;} }
case UINT32_C(0x3d838): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x3d838),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d83a): { /* ja 0x3d7da */ tick(s,UINT32_C(0x3d83a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d7da);return;} }
case UINT32_C(0x3d83c): { /* inc dword ptr [0x700a4] */ tick(s,UINT32_C(0x3d83c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x700a4))),v,32); }
case UINT32_C(0x3d842): { /* call 0x3c9a0 */ tick(s,UINT32_C(0x3d842),5); uint32_t target=UINT32_C(0x3c9a0);push(s,UINT32_C(0x3d847),32);s->ip=target;return; }
case UINT32_C(0x3d847): { /* nop  */ tick(s,UINT32_C(0x3d847),1);  }
case UINT32_C(0x3d848): { /* call 0x3d824 */ tick(s,UINT32_C(0x3d848),5); uint32_t target=UINT32_C(0x3d824);push(s,UINT32_C(0x3d84d),32);s->ip=target;return; }
case UINT32_C(0x3d84d): { /* cmp byte ptr [0x6f488], 0x6a */ tick(s,UINT32_C(0x3d84d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d854): { /* je 0x3cc84 */ tick(s,UINT32_C(0x3d854),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc84);return;} }
case UINT32_C(0x3d85a): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3d85a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d861): { /* jne 0x3d848 */ tick(s,UINT32_C(0x3d861),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d848);return;} }
case UINT32_C(0x3d863): { /* cmp dword ptr [0x700a4], 0 */ tick(s,UINT32_C(0x3d863),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d86a): { /* je 0x3d872 */ tick(s,UINT32_C(0x3d86a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d872);return;} }
case UINT32_C(0x3d86c): { /* dec dword ptr [0x700a4] */ tick(s,UINT32_C(0x3d86c),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x700a4))),v,32); }
case UINT32_C(0x3d872): { /* call 0x3ccb0 */ tick(s,UINT32_C(0x3d872),5); uint32_t target=UINT32_C(0x3ccb0);push(s,UINT32_C(0x3d877),32);s->ip=target;return; }
case UINT32_C(0x3d877): { /* push eax */ tick(s,UINT32_C(0x3d877),1); push(s,s->r[0],32); }
case UINT32_C(0x3d878): { /* call 0x3c658 */ tick(s,UINT32_C(0x3d878),5); uint32_t target=UINT32_C(0x3c658);push(s,UINT32_C(0x3d87d),32);s->ip=target;return; }
case UINT32_C(0x3d87d): { /* add esp, 4 */ tick(s,UINT32_C(0x3d87d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d880): { /* ret  */ tick(s,UINT32_C(0x3d880),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d881): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3d881),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d883): { /* je 0x3d8f4 */ tick(s,UINT32_C(0x3d883),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d8f4);return;} }
case UINT32_C(0x3d889): { /* jmp 0x3d8d4 */ tick(s,UINT32_C(0x3d889),2); s->ip=UINT32_C(0x3d8d4);return; }
case UINT32_C(0x3d88b): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d88b),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d890),32);s->ip=target;return; }
case UINT32_C(0x3d890): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d890),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d897): { /* je 0x3d911 */ tick(s,UINT32_C(0x3d897),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3d911);return;} }
case UINT32_C(0x3d89d): { /* call 0x3c624 */ tick(s,UINT32_C(0x3d89d),5); uint32_t target=UINT32_C(0x3c624);push(s,UINT32_C(0x3d8a2),32);s->ip=target;return; }
case UINT32_C(0x3d8a2): { /* mov eax, eax */ tick(s,UINT32_C(0x3d8a2),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x3d8a4): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3d8a4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d8ab): { /* je 0x3cb9a */ tick(s,UINT32_C(0x3d8ab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb9a);return;} }
case UINT32_C(0x3d8b1): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3d8b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d8b8): { /* je 0x3cb9a */ tick(s,UINT32_C(0x3d8b8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cb9a);return;} }
case UINT32_C(0x3d8be): { /* call 0x247a4 */ tick(s,UINT32_C(0x3d8be),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3d8c3),32);s->ip=target;return; }
case UINT32_C(0x3d8c3): { /* jmp 0x3d8a4 */ tick(s,UINT32_C(0x3d8c3),2); s->ip=UINT32_C(0x3d8a4);return; }
case UINT32_C(0x3d8c5): { /* call 0x392cc */ tick(s,UINT32_C(0x3d8c5),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3d8ca),32);s->ip=target;return; }
case UINT32_C(0x3d8ca): { /* call 0x3b840 */ tick(s,UINT32_C(0x3d8ca),5); uint32_t target=UINT32_C(0x3b840);push(s,UINT32_C(0x3d8cf),32);s->ip=target;return; }
case UINT32_C(0x3d8cf): { /* test eax, eax */ tick(s,UINT32_C(0x3d8cf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d8d1): { /* jne 0x3d911 */ tick(s,UINT32_C(0x3d8d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d911);return;} }
case UINT32_C(0x3d8d3): { /* nop  */ tick(s,UINT32_C(0x3d8d3),1);  }
case UINT32_C(0x3d8d4): { /* call 0x3d824 */ tick(s,UINT32_C(0x3d8d4),5); uint32_t target=UINT32_C(0x3d824);push(s,UINT32_C(0x3d8d9),32);s->ip=target;return; }
case UINT32_C(0x3d8d9): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3d8d9),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d8de): { /* cmp al, 0x4f */ tick(s,UINT32_C(0x3d8de),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d8e0): { /* jb 0x3d881 */ tick(s,UINT32_C(0x3d8e0),2); if((s->flags&CF)){s->ip=UINT32_C(0x3d881);return;} }
case UINT32_C(0x3d8e2): { /* jbe 0x3d88b */ tick(s,UINT32_C(0x3d8e2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d88b);return;} }
case UINT32_C(0x3d8e4): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x3d8e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d8e6): { /* jb 0x3d8d4 */ tick(s,UINT32_C(0x3d8e6),2); if((s->flags&CF)){s->ip=UINT32_C(0x3d8d4);return;} }
case UINT32_C(0x3d8e8): { /* jbe 0x3d8c5 */ tick(s,UINT32_C(0x3d8e8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3d8c5);return;} }
case UINT32_C(0x3d8ea): { /* cmp al, 0x6a */ tick(s,UINT32_C(0x3d8ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d8ec): { /* je 0x3cc84 */ tick(s,UINT32_C(0x3d8ec),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3cc84);return;} }
case UINT32_C(0x3d8f2): { /* jmp 0x3d8d4 */ tick(s,UINT32_C(0x3d8f2),2); s->ip=UINT32_C(0x3d8d4);return; }
case UINT32_C(0x3d8f4): { /* cmp dword ptr [0x700a4], 0 */ tick(s,UINT32_C(0x3d8f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d8fb): { /* je 0x3d903 */ tick(s,UINT32_C(0x3d8fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d903);return;} }
case UINT32_C(0x3d8fd): { /* dec dword ptr [0x700a4] */ tick(s,UINT32_C(0x3d8fd),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x700a4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x700a4))),v,32); }
case UINT32_C(0x3d903): { /* call 0x3ccb0 */ tick(s,UINT32_C(0x3d903),5); uint32_t target=UINT32_C(0x3ccb0);push(s,UINT32_C(0x3d908),32);s->ip=target;return; }
case UINT32_C(0x3d908): { /* push eax */ tick(s,UINT32_C(0x3d908),1); push(s,s->r[0],32); }
case UINT32_C(0x3d909): { /* call 0x3c658 */ tick(s,UINT32_C(0x3d909),5); uint32_t target=UINT32_C(0x3c658);push(s,UINT32_C(0x3d90e),32);s->ip=target;return; }
case UINT32_C(0x3d90e): { /* add esp, 4 */ tick(s,UINT32_C(0x3d90e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d911): { /* ret  */ tick(s,UINT32_C(0x3d911),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d914): { /* push ebx */ tick(s,UINT32_C(0x3d914),1); push(s,s->r[3],32); }
case UINT32_C(0x3d915): { /* push 0x64c44 */ tick(s,UINT32_C(0x3d915),5); push(s,UINT32_C(0x64c44),32); }
case UINT32_C(0x3d91a): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3d91a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3d920): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d920),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d925),32);s->ip=target;return; }
case UINT32_C(0x3d925): { /* add esp, 8 */ tick(s,UINT32_C(0x3d925),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d928): { /* test eax, eax */ tick(s,UINT32_C(0x3d928),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d92a): { /* jne 0x3d9b0 */ tick(s,UINT32_C(0x3d92a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d9b0);return;} }
case UINT32_C(0x3d930): { /* cmp dword ptr [0x6ff5c], 0 */ tick(s,UINT32_C(0x3d930),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff5c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d937): { /* je 0x3ddf8 */ tick(s,UINT32_C(0x3d937),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ddf8);return;} }
case UINT32_C(0x3d93d): { /* push 0x64cec */ tick(s,UINT32_C(0x3d93d),5); push(s,UINT32_C(0x64cec),32); }
case UINT32_C(0x3d942): { /* push dword ptr [0x6ff5c] */ tick(s,UINT32_C(0x3d942),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff5c))),32),32); }
case UINT32_C(0x3d948): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d948),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d94d),32);s->ip=target;return; }
case UINT32_C(0x3d94d): { /* add esp, 8 */ tick(s,UINT32_C(0x3d94d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d950): { /* test eax, eax */ tick(s,UINT32_C(0x3d950),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d952): { /* je 0x3d992 */ tick(s,UINT32_C(0x3d952),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d992);return;} }
case UINT32_C(0x3d954): { /* push 0x64cf0 */ tick(s,UINT32_C(0x3d954),5); push(s,UINT32_C(0x64cf0),32); }
case UINT32_C(0x3d959): { /* push dword ptr [0x6ff5c] */ tick(s,UINT32_C(0x3d959),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff5c))),32),32); }
case UINT32_C(0x3d95f): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d95f),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d964),32);s->ip=target;return; }
case UINT32_C(0x3d964): { /* add esp, 8 */ tick(s,UINT32_C(0x3d964),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d967): { /* test eax, eax */ tick(s,UINT32_C(0x3d967),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d969): { /* jne 0x3d972 */ tick(s,UINT32_C(0x3d969),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d972);return;} }
case UINT32_C(0x3d96b): { /* mov eax, 1 */ tick(s,UINT32_C(0x3d96b),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3d970): { /* jmp 0x3d992 */ tick(s,UINT32_C(0x3d970),2); s->ip=UINT32_C(0x3d992);return; }
case UINT32_C(0x3d972): { /* push 0x64cf4 */ tick(s,UINT32_C(0x3d972),5); push(s,UINT32_C(0x64cf4),32); }
case UINT32_C(0x3d977): { /* push dword ptr [0x6ff5c] */ tick(s,UINT32_C(0x3d977),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff5c))),32),32); }
case UINT32_C(0x3d97d): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d97d),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d982),32);s->ip=target;return; }
case UINT32_C(0x3d982): { /* add esp, 8 */ tick(s,UINT32_C(0x3d982),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d985): { /* test eax, eax */ tick(s,UINT32_C(0x3d985),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d987): { /* jne 0x3ddf8 */ tick(s,UINT32_C(0x3d987),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ddf8);return;} }
case UINT32_C(0x3d98d): { /* mov eax, 2 */ tick(s,UINT32_C(0x3d98d),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x3d992): { /* cmp byte ptr [0x6ff48], 0 */ tick(s,UINT32_C(0x3d992),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff48))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d999): { /* je 0x3ddf8 */ tick(s,UINT32_C(0x3d999),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ddf8);return;} }
case UINT32_C(0x3d99f): { /* push eax */ tick(s,UINT32_C(0x3d99f),1); push(s,s->r[0],32); }
case UINT32_C(0x3d9a0): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3d9a0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3d9a6): { /* call 0x1dbe0 */ tick(s,UINT32_C(0x3d9a6),5); uint32_t target=UINT32_C(0x1dbe0);push(s,UINT32_C(0x3d9ab),32);s->ip=target;return; }
case UINT32_C(0x3d9ab): { /* add esp, 8 */ tick(s,UINT32_C(0x3d9ab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d9ae): { /* pop ebx */ tick(s,UINT32_C(0x3d9ae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d9af): { /* ret  */ tick(s,UINT32_C(0x3d9af),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d9b0): { /* push 0x64c84 */ tick(s,UINT32_C(0x3d9b0),5); push(s,UINT32_C(0x64c84),32); }
case UINT32_C(0x3d9b5): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3d9b5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3d9bb): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d9bb),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d9c0),32);s->ip=target;return; }
case UINT32_C(0x3d9c0): { /* add esp, 8 */ tick(s,UINT32_C(0x3d9c0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d9c3): { /* test eax, eax */ tick(s,UINT32_C(0x3d9c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d9c5): { /* jne 0x3d9e4 */ tick(s,UINT32_C(0x3d9c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d9e4);return;} }
case UINT32_C(0x3d9c7): { /* push 0x46 */ tick(s,UINT32_C(0x3d9c7),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x3d9c9): { /* push dword ptr [0x6ff78] */ tick(s,UINT32_C(0x3d9c9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff78))),32),32); }
case UINT32_C(0x3d9cf): { /* push 0x64cfc */ tick(s,UINT32_C(0x3d9cf),5); push(s,UINT32_C(0x64cfc),32); }
case UINT32_C(0x3d9d4): { /* push dword ptr [0x700a0] */ tick(s,UINT32_C(0x3d9d4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x700a0))),32),32); }
case UINT32_C(0x3d9da): { /* call 0x3c6cc */ tick(s,UINT32_C(0x3d9da),5); uint32_t target=UINT32_C(0x3c6cc);push(s,UINT32_C(0x3d9df),32);s->ip=target;return; }
case UINT32_C(0x3d9df): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3d9df),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d9e2): { /* pop ebx */ tick(s,UINT32_C(0x3d9e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d9e3): { /* ret  */ tick(s,UINT32_C(0x3d9e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d9e4): { /* push 0x64cdc */ tick(s,UINT32_C(0x3d9e4),5); push(s,UINT32_C(0x64cdc),32); }
case UINT32_C(0x3d9e9): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3d9e9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3d9ef): { /* call 0x4a050 */ tick(s,UINT32_C(0x3d9ef),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3d9f4),32);s->ip=target;return; }
case UINT32_C(0x3d9f4): { /* add esp, 8 */ tick(s,UINT32_C(0x3d9f4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d9f7): { /* test eax, eax */ tick(s,UINT32_C(0x3d9f7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d9f9): { /* je 0x3da12 */ tick(s,UINT32_C(0x3d9f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3da12);return;} }
case UINT32_C(0x3d9fb): { /* push 0x64ce4 */ tick(s,UINT32_C(0x3d9fb),5); push(s,UINT32_C(0x64ce4),32); }
case UINT32_C(0x3da00): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3da00),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3da06): { /* call 0x4a050 */ tick(s,UINT32_C(0x3da06),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3da0b),32);s->ip=target;return; }
case UINT32_C(0x3da0b): { /* add esp, 8 */ tick(s,UINT32_C(0x3da0b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3da0e): { /* test eax, eax */ tick(s,UINT32_C(0x3da0e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3da10): { /* jne 0x3da2f */ tick(s,UINT32_C(0x3da10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3da2f);return;} }
case UINT32_C(0x3da12): { /* push 0x57 */ tick(s,UINT32_C(0x3da12),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x3da14): { /* push dword ptr [0x6ff78] */ tick(s,UINT32_C(0x3da14),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff78))),32),32); }
case UINT32_C(0x3da1a): { /* push 0x64cfc */ tick(s,UINT32_C(0x3da1a),5); push(s,UINT32_C(0x64cfc),32); }
case UINT32_C(0x3da1f): { /* push dword ptr [0x700a0] */ tick(s,UINT32_C(0x3da1f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x700a0))),32),32); }
case UINT32_C(0x3da25): { /* call 0x3c6cc */ tick(s,UINT32_C(0x3da25),5); uint32_t target=UINT32_C(0x3c6cc);push(s,UINT32_C(0x3da2a),32);s->ip=target;return; }
case UINT32_C(0x3da2a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3da2a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3da2d): { /* pop ebx */ tick(s,UINT32_C(0x3da2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3da2e): { /* ret  */ tick(s,UINT32_C(0x3da2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3da2f): { /* push 0x64ca8 */ tick(s,UINT32_C(0x3da2f),5); push(s,UINT32_C(0x64ca8),32); }
case UINT32_C(0x3da34): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3da34),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3da3a): { /* call 0x4a050 */ tick(s,UINT32_C(0x3da3a),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3da3f),32);s->ip=target;return; }
case UINT32_C(0x3da3f): { /* add esp, 8 */ tick(s,UINT32_C(0x3da3f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3da42): { /* test eax, eax */ tick(s,UINT32_C(0x3da42),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3da44): { /* je 0x3da74 */ tick(s,UINT32_C(0x3da44),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3da74);return;} }
case UINT32_C(0x3da46): { /* push 0x64cb0 */ tick(s,UINT32_C(0x3da46),5); push(s,UINT32_C(0x64cb0),32); }
case UINT32_C(0x3da4b): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3da4b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3da51): { /* call 0x4a050 */ tick(s,UINT32_C(0x3da51),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3da56),32);s->ip=target;return; }
case UINT32_C(0x3da56): { /* add esp, 8 */ tick(s,UINT32_C(0x3da56),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3da59): { /* test eax, eax */ tick(s,UINT32_C(0x3da59),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3da5b): { /* je 0x3da74 */ tick(s,UINT32_C(0x3da5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3da74);return;} }
case UINT32_C(0x3da5d): { /* push 0x64cb8 */ tick(s,UINT32_C(0x3da5d),5); push(s,UINT32_C(0x64cb8),32); }
case UINT32_C(0x3da62): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3da62),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3da68): { /* call 0x4a050 */ tick(s,UINT32_C(0x3da68),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3da6d),32);s->ip=target;return; }
case UINT32_C(0x3da6d): { /* add esp, 8 */ tick(s,UINT32_C(0x3da6d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3da70): { /* test eax, eax */ tick(s,UINT32_C(0x3da70),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3da72): { /* jne 0x3da91 */ tick(s,UINT32_C(0x3da72),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3da91);return;} }
case UINT32_C(0x3da74): { /* push 0x49 */ tick(s,UINT32_C(0x3da74),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x3da76): { /* push dword ptr [0x6ff78] */ tick(s,UINT32_C(0x3da76),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff78))),32),32); }
case UINT32_C(0x3da7c): { /* push 0x64cfc */ tick(s,UINT32_C(0x3da7c),5); push(s,UINT32_C(0x64cfc),32); }
case UINT32_C(0x3da81): { /* push dword ptr [0x700a0] */ tick(s,UINT32_C(0x3da81),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x700a0))),32),32); }
case UINT32_C(0x3da87): { /* call 0x3c6cc */ tick(s,UINT32_C(0x3da87),5); uint32_t target=UINT32_C(0x3c6cc);push(s,UINT32_C(0x3da8c),32);s->ip=target;return; }
case UINT32_C(0x3da8c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3da8c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3da8f): { /* pop ebx */ tick(s,UINT32_C(0x3da8f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3da90): { /* ret  */ tick(s,UINT32_C(0x3da90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3da91): { /* push 0x64d04 */ tick(s,UINT32_C(0x3da91),5); push(s,UINT32_C(0x64d04),32); }
case UINT32_C(0x3da96): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3da96),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3da9c): { /* call 0x4a050 */ tick(s,UINT32_C(0x3da9c),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3daa1),32);s->ip=target;return; }
case UINT32_C(0x3daa1): { /* add esp, 8 */ tick(s,UINT32_C(0x3daa1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3daa4): { /* test eax, eax */ tick(s,UINT32_C(0x3daa4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3daa6): { /* jne 0x3dac5 */ tick(s,UINT32_C(0x3daa6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dac5);return;} }
case UINT32_C(0x3daa8): { /* cmp byte ptr [0x6ff48], 0 */ tick(s,UINT32_C(0x3daa8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff48))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3daaf): { /* je 0x3ddf8 */ tick(s,UINT32_C(0x3daaf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ddf8);return;} }
case UINT32_C(0x3dab5): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3dab5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3dabb): { /* call 0x1dc58 */ tick(s,UINT32_C(0x3dabb),5); uint32_t target=UINT32_C(0x1dc58);push(s,UINT32_C(0x3dac0),32);s->ip=target;return; }
case UINT32_C(0x3dac0): { /* add esp, 4 */ tick(s,UINT32_C(0x3dac0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dac3): { /* pop ebx */ tick(s,UINT32_C(0x3dac3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3dac4): { /* ret  */ tick(s,UINT32_C(0x3dac4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dac5): { /* push 0x64d0c */ tick(s,UINT32_C(0x3dac5),5); push(s,UINT32_C(0x64d0c),32); }
case UINT32_C(0x3daca): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3daca),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3dad0): { /* call 0x4a050 */ tick(s,UINT32_C(0x3dad0),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3dad5),32);s->ip=target;return; }
case UINT32_C(0x3dad5): { /* add esp, 8 */ tick(s,UINT32_C(0x3dad5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dad8): { /* test eax, eax */ tick(s,UINT32_C(0x3dad8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dada): { /* je 0x3daf3 */ tick(s,UINT32_C(0x3dada),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3daf3);return;} }
case UINT32_C(0x3dadc): { /* push 0x64d14 */ tick(s,UINT32_C(0x3dadc),5); push(s,UINT32_C(0x64d14),32); }
case UINT32_C(0x3dae1): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3dae1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3dae7): { /* call 0x4a050 */ tick(s,UINT32_C(0x3dae7),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3daec),32);s->ip=target;return; }
case UINT32_C(0x3daec): { /* add esp, 8 */ tick(s,UINT32_C(0x3daec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3daef): { /* test eax, eax */ tick(s,UINT32_C(0x3daef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3daf1): { /* jne 0x3db15 */ tick(s,UINT32_C(0x3daf1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3db15);return;} }
case UINT32_C(0x3daf3): { /* mov eax, dword ptr [0x6ff78] */ tick(s,UINT32_C(0x3daf3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff78))),32)); }
case UINT32_C(0x3daf8): { /* push 0x6e */ tick(s,UINT32_C(0x3daf8),2); push(s,UINT32_C(0x6e),32); }
case UINT32_C(0x3dafa): { /* push eax */ tick(s,UINT32_C(0x3dafa),1); push(s,s->r[0],32); }
case UINT32_C(0x3dafb): { /* call 0x4afc1 */ tick(s,UINT32_C(0x3dafb),5); uint32_t target=UINT32_C(0x4afc1);push(s,UINT32_C(0x3db00),32);s->ip=target;return; }
case UINT32_C(0x3db00): { /* add esp, 8 */ tick(s,UINT32_C(0x3db00),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3db03): { /* inc eax */ tick(s,UINT32_C(0x3db03),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3db04): { /* cmp byte ptr [eax], 0x73 */ tick(s,UINT32_C(0x3db04),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x3db07): { /* jne 0x3db0a */ tick(s,UINT32_C(0x3db07),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3db0a);return;} }
case UINT32_C(0x3db09): { /* inc eax */ tick(s,UINT32_C(0x3db09),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3db0a): { /* push eax */ tick(s,UINT32_C(0x3db0a),1); push(s,s->r[0],32); }
case UINT32_C(0x3db0b): { /* call 0x46178 */ tick(s,UINT32_C(0x3db0b),5); uint32_t target=UINT32_C(0x46178);push(s,UINT32_C(0x3db10),32);s->ip=target;return; }
case UINT32_C(0x3db10): { /* add esp, 4 */ tick(s,UINT32_C(0x3db10),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3db13): { /* pop ebx */ tick(s,UINT32_C(0x3db13),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3db14): { /* ret  */ tick(s,UINT32_C(0x3db14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3db15): { /* push 0x64d1c */ tick(s,UINT32_C(0x3db15),5); push(s,UINT32_C(0x64d1c),32); }
case UINT32_C(0x3db1a): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3db1a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3db20): { /* call 0x4a050 */ tick(s,UINT32_C(0x3db20),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3db25),32);s->ip=target;return; }
case UINT32_C(0x3db25): { /* add esp, 8 */ tick(s,UINT32_C(0x3db25),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3db28): { /* test eax, eax */ tick(s,UINT32_C(0x3db28),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3db2a): { /* jne 0x3dc85 */ tick(s,UINT32_C(0x3db2a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dc85);return;} }
case UINT32_C(0x3db30): { /* mov al, byte ptr [0x6ff4b] */ tick(s,UINT32_C(0x3db30),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ff4b))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3db35): { /* mov byte ptr [0x6f4a1], al */ tick(s,UINT32_C(0x3db35),5); wr(s,(sb(s,3)+(UINT32_C(0x6f4a1))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3db3a): { /* inc dword ptr [0x6c2b8] */ tick(s,UINT32_C(0x3db3a),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c2b8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c2b8))),v,32); }
case UINT32_C(0x3db40): { /* cmp dword ptr [0x6c2b8], 0 */ tick(s,UINT32_C(0x3db40),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c2b8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3db47): { /* je 0x3dc7c */ tick(s,UINT32_C(0x3db47),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3dc7c);return;} }
case UINT32_C(0x3db4d): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3db4d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3db54): { /* je 0x3dc7c */ tick(s,UINT32_C(0x3db54),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3dc7c);return;} }
case UINT32_C(0x3db5a): { /* call 0x17bbc */ tick(s,UINT32_C(0x3db5a),5); uint32_t target=UINT32_C(0x17bbc);push(s,UINT32_C(0x3db5f),32);s->ip=target;return; }
case UINT32_C(0x3db5f): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3db5f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3db66): { /* je 0x3dc10 */ tick(s,UINT32_C(0x3db66),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3dc10);return;} }
case UINT32_C(0x3db6c): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3db6c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3db73): { /* je 0x3dc10 */ tick(s,UINT32_C(0x3db73),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3dc10);return;} }
case UINT32_C(0x3db79): { /* cmp byte ptr [0x6f495], 0 */ tick(s,UINT32_C(0x3db79),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3db80): { /* je 0x3dbac */ tick(s,UINT32_C(0x3db80),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dbac);return;} }
case UINT32_C(0x3db82): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3db82),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3db87): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3db87),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3db8d): { /* jb 0x3db94 */ tick(s,UINT32_C(0x3db8d),2); if((s->flags&CF)){s->ip=UINT32_C(0x3db94);return;} }
case UINT32_C(0x3db8f): { /* call 0x17b98 */ tick(s,UINT32_C(0x3db8f),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3db94),32);s->ip=target;return; }
case UINT32_C(0x3db94): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3db94),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3db99): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3db99),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3db9f): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3db9f),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3dba2): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3dba2),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3dba8): { /* mov byte ptr [edx + eax], 9 */ tick(s,UINT32_C(0x3dba8),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x9),8); }
case UINT32_C(0x3dbac): { /* mov eax, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3dbac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3dbb1): { /* mov dword ptr [0x700b4], eax */ tick(s,UINT32_C(0x3dbb1),5); wr(s,(sb(s,3)+(UINT32_C(0x700b4))),s->r[0],32); }
case UINT32_C(0x3dbb6): { /* mov eax, dword ptr [0x700b4] */ tick(s,UINT32_C(0x3dbb6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x700b4))),32)); }
case UINT32_C(0x3dbbb): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x3dbbb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dbbe): { /* je 0x3dbfc */ tick(s,UINT32_C(0x3dbbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dbfc);return;} }
case UINT32_C(0x3dbc0): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3dbc0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3dbc5): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3dbc5),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3dbcb): { /* jb 0x3dbd2 */ tick(s,UINT32_C(0x3dbcb),2); if((s->flags&CF)){s->ip=UINT32_C(0x3dbd2);return;} }
case UINT32_C(0x3dbcd): { /* call 0x17b98 */ tick(s,UINT32_C(0x3dbcd),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3dbd2),32);s->ip=target;return; }
case UINT32_C(0x3dbd2): { /* mov eax, dword ptr [0x700b4] */ tick(s,UINT32_C(0x3dbd2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x700b4))),32)); }
case UINT32_C(0x3dbd7): { /* mov edx, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3dbd7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3dbdd): { /* mov ebx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3dbdd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3dbe3): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x3dbe3),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3dbe6): { /* mov dword ptr [0x700b4], ecx */ tick(s,UINT32_C(0x3dbe6),6); wr(s,(sb(s,3)+(UINT32_C(0x700b4))),s->r[1],32); }
case UINT32_C(0x3dbec): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x3dbec),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x3dbef): { /* mov dword ptr [0x6d908], ecx */ tick(s,UINT32_C(0x3dbef),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[1],32); }
case UINT32_C(0x3dbf5): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3dbf5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dbf7): { /* mov byte ptr [edx + ebx], al */ tick(s,UINT32_C(0x3dbf7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3dbfa): { /* jmp 0x3dbb6 */ tick(s,UINT32_C(0x3dbfa),2); s->ip=UINT32_C(0x3dbb6);return; }
case UINT32_C(0x3dbfc): { /* call 0x17c08 */ tick(s,UINT32_C(0x3dbfc),5); uint32_t target=UINT32_C(0x17c08);push(s,UINT32_C(0x3dc01),32);s->ip=target;return; }
case UINT32_C(0x3dc01): { /* call 0x3df30 */ tick(s,UINT32_C(0x3dc01),5); uint32_t target=UINT32_C(0x3df30);push(s,UINT32_C(0x3dc06),32);s->ip=target;return; }
case UINT32_C(0x3dc06): { /* call 0x17c44 */ tick(s,UINT32_C(0x3dc06),5); uint32_t target=UINT32_C(0x17c44);push(s,UINT32_C(0x3dc0b),32);s->ip=target;return; }
case UINT32_C(0x3dc0b): { /* jmp 0x3db5f */ tick(s,UINT32_C(0x3dc0b),5); s->ip=UINT32_C(0x3db5f);return; }
case UINT32_C(0x3dc10): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3dc10),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3dc15): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3dc15),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3dc1b): { /* jb 0x3dc22 */ tick(s,UINT32_C(0x3dc1b),2); if((s->flags&CF)){s->ip=UINT32_C(0x3dc22);return;} }
case UINT32_C(0x3dc1d): { /* call 0x17b98 */ tick(s,UINT32_C(0x3dc1d),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3dc22),32);s->ip=target;return; }
case UINT32_C(0x3dc22): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3dc22),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3dc27): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3dc27),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3dc2d): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3dc2d),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3dc30): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3dc30),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3dc36): { /* mov byte ptr [edx + eax], 0xa */ tick(s,UINT32_C(0x3dc36),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0xa),8); }
case UINT32_C(0x3dc3a): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3dc3a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3dc3f): { /* cmp eax, dword ptr [0x6d904] */ tick(s,UINT32_C(0x3dc3f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3dc45): { /* jb 0x3dc4c */ tick(s,UINT32_C(0x3dc45),2); if((s->flags&CF)){s->ip=UINT32_C(0x3dc4c);return;} }
case UINT32_C(0x3dc47): { /* call 0x17b98 */ tick(s,UINT32_C(0x3dc47),5); uint32_t target=UINT32_C(0x17b98);push(s,UINT32_C(0x3dc4c),32);s->ip=target;return; }
case UINT32_C(0x3dc4c): { /* mov eax, dword ptr [0x6d908] */ tick(s,UINT32_C(0x3dc4c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6d908))),32)); }
case UINT32_C(0x3dc51): { /* mov edx, dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3dc51),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32)); }
case UINT32_C(0x3dc57): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x3dc57),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x3dc5a): { /* mov dword ptr [0x6d908], ebx */ tick(s,UINT32_C(0x3dc5a),6); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),s->r[3],32); }
case UINT32_C(0x3dc60): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x3dc60),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x3dc64): { /* push dword ptr [0x6d90c] */ tick(s,UINT32_C(0x3dc64),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32),32); }
case UINT32_C(0x3dc6a): { /* call 0x34b60 */ tick(s,UINT32_C(0x3dc6a),5); uint32_t target=UINT32_C(0x34b60);push(s,UINT32_C(0x3dc6f),32);s->ip=target;return; }
case UINT32_C(0x3dc6f): { /* add esp, 4 */ tick(s,UINT32_C(0x3dc6f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dc72): { /* call 0x3df30 */ tick(s,UINT32_C(0x3dc72),5); uint32_t target=UINT32_C(0x3df30);push(s,UINT32_C(0x3dc77),32);s->ip=target;return; }
case UINT32_C(0x3dc77): { /* jmp 0x3db40 */ tick(s,UINT32_C(0x3dc77),5); s->ip=UINT32_C(0x3db40);return; }
case UINT32_C(0x3dc7c): { /* mov byte ptr [0x6f4a1], 0 */ tick(s,UINT32_C(0x3dc7c),7); wr(s,(sb(s,3)+(UINT32_C(0x6f4a1))),UINT32_C(0x0),8); }
case UINT32_C(0x3dc83): { /* pop ebx */ tick(s,UINT32_C(0x3dc83),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3dc84): { /* ret  */ tick(s,UINT32_C(0x3dc84),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dc85): { /* push 0x64d20 */ tick(s,UINT32_C(0x3dc85),5); push(s,UINT32_C(0x64d20),32); }
case UINT32_C(0x3dc8a): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3dc8a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3dc90): { /* call 0x4a050 */ tick(s,UINT32_C(0x3dc90),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3dc95),32);s->ip=target;return; }
case UINT32_C(0x3dc95): { /* add esp, 8 */ tick(s,UINT32_C(0x3dc95),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dc98): { /* test eax, eax */ tick(s,UINT32_C(0x3dc98),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dc9a): { /* jne 0x3dca4 */ tick(s,UINT32_C(0x3dc9a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dca4);return;} }
case UINT32_C(0x3dc9c): { /* dec dword ptr [0x6c2b8] */ tick(s,UINT32_C(0x3dc9c),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c2b8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c2b8))),v,32); }
case UINT32_C(0x3dca2): { /* pop ebx */ tick(s,UINT32_C(0x3dca2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3dca3): { /* ret  */ tick(s,UINT32_C(0x3dca3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dca4): { /* cmp byte ptr [0x66c9c], 0x37 */ tick(s,UINT32_C(0x3dca4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c9c))),8),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dcab): { /* jne 0x3dccb */ tick(s,UINT32_C(0x3dcab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dccb);return;} }
case UINT32_C(0x3dcad): { /* push 0x64c4c */ tick(s,UINT32_C(0x3dcad),5); push(s,UINT32_C(0x64c4c),32); }
case UINT32_C(0x3dcb2): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3dcb2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3dcb8): { /* call 0x4a050 */ tick(s,UINT32_C(0x3dcb8),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3dcbd),32);s->ip=target;return; }
case UINT32_C(0x3dcbd): { /* add esp, 8 */ tick(s,UINT32_C(0x3dcbd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dcc0): { /* test eax, eax */ tick(s,UINT32_C(0x3dcc0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dcc2): { /* jne 0x3dccb */ tick(s,UINT32_C(0x3dcc2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dccb);return;} }
case UINT32_C(0x3dcc4): { /* call 0x3ddfc */ tick(s,UINT32_C(0x3dcc4),5); uint32_t target=UINT32_C(0x3ddfc);push(s,UINT32_C(0x3dcc9),32);s->ip=target;return; }
case UINT32_C(0x3dcc9): { /* pop ebx */ tick(s,UINT32_C(0x3dcc9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3dcca): { /* ret  */ tick(s,UINT32_C(0x3dcca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dccb): { /* push 0x64d28 */ tick(s,UINT32_C(0x3dccb),5); push(s,UINT32_C(0x64d28),32); }
case UINT32_C(0x3dcd0): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3dcd0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3dcd6): { /* call 0x4a050 */ tick(s,UINT32_C(0x3dcd6),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3dcdb),32);s->ip=target;return; }
case UINT32_C(0x3dcdb): { /* add esp, 8 */ tick(s,UINT32_C(0x3dcdb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dcde): { /* test eax, eax */ tick(s,UINT32_C(0x3dcde),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dce0): { /* jne 0x3dd3a */ tick(s,UINT32_C(0x3dce0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dd3a);return;} }
case UINT32_C(0x3dce2): { /* mov eax, dword ptr [0x6ff78] */ tick(s,UINT32_C(0x3dce2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff78))),32)); }
case UINT32_C(0x3dce7): { /* push 0x6f */ tick(s,UINT32_C(0x3dce7),2); push(s,UINT32_C(0x6f),32); }
case UINT32_C(0x3dce9): { /* push eax */ tick(s,UINT32_C(0x3dce9),1); push(s,s->r[0],32); }
case UINT32_C(0x3dcea): { /* call 0x4afc1 */ tick(s,UINT32_C(0x3dcea),5); uint32_t target=UINT32_C(0x4afc1);push(s,UINT32_C(0x3dcef),32);s->ip=target;return; }
case UINT32_C(0x3dcef): { /* add esp, 8 */ tick(s,UINT32_C(0x3dcef),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dcf2): { /* test eax, eax */ tick(s,UINT32_C(0x3dcf2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dcf4): { /* je 0x3ddf8 */ tick(s,UINT32_C(0x3dcf4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3ddf8);return;} }
case UINT32_C(0x3dcfa): { /* inc eax */ tick(s,UINT32_C(0x3dcfa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3dcfb): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x3dcfb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dcfe): { /* jne 0x3ddf8 */ tick(s,UINT32_C(0x3dcfe),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ddf8);return;} }
case UINT32_C(0x3dd04): { /* inc eax */ tick(s,UINT32_C(0x3dd04),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3dd05): { /* mov ebx, eax */ tick(s,UINT32_C(0x3dd05),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3dd07): { /* push 0x20 */ tick(s,UINT32_C(0x3dd07),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x3dd09): { /* push eax */ tick(s,UINT32_C(0x3dd09),1); push(s,s->r[0],32); }
case UINT32_C(0x3dd0a): { /* call 0x4afc1 */ tick(s,UINT32_C(0x3dd0a),5); uint32_t target=UINT32_C(0x4afc1);push(s,UINT32_C(0x3dd0f),32);s->ip=target;return; }
case UINT32_C(0x3dd0f): { /* add esp, 8 */ tick(s,UINT32_C(0x3dd0f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd12): { /* test eax, eax */ tick(s,UINT32_C(0x3dd12),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dd14): { /* je 0x3dd1c */ tick(s,UINT32_C(0x3dd14),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dd1c);return;} }
case UINT32_C(0x3dd16): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x3dd16),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x3dd19): { /* inc eax */ tick(s,UINT32_C(0x3dd19),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3dd1a): { /* jmp 0x3dd21 */ tick(s,UINT32_C(0x3dd1a),2); s->ip=UINT32_C(0x3dd21);return; }
case UINT32_C(0x3dd1c): { /* mov eax, 0x64d34 */ tick(s,UINT32_C(0x3dd1c),5); s->r[0]=(UINT32_C(0x64d34)); }
case UINT32_C(0x3dd21): { /* cmp byte ptr [0x6ff49], 0 */ tick(s,UINT32_C(0x3dd21),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff49))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dd28): { /* jne 0x3ddf8 */ tick(s,UINT32_C(0x3dd28),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ddf8);return;} }
case UINT32_C(0x3dd2e): { /* push eax */ tick(s,UINT32_C(0x3dd2e),1); push(s,s->r[0],32); }
case UINT32_C(0x3dd2f): { /* push ebx */ tick(s,UINT32_C(0x3dd2f),1); push(s,s->r[3],32); }
case UINT32_C(0x3dd30): { /* call 0x34b84 */ tick(s,UINT32_C(0x3dd30),5); uint32_t target=UINT32_C(0x34b84);push(s,UINT32_C(0x3dd35),32);s->ip=target;return; }
case UINT32_C(0x3dd35): { /* add esp, 8 */ tick(s,UINT32_C(0x3dd35),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd38): { /* pop ebx */ tick(s,UINT32_C(0x3dd38),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3dd39): { /* ret  */ tick(s,UINT32_C(0x3dd39),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dd3a): { /* push 0x64d38 */ tick(s,UINT32_C(0x3dd3a),5); push(s,UINT32_C(0x64d38),32); }
case UINT32_C(0x3dd3f): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3dd3f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3dd45): { /* call 0x4a050 */ tick(s,UINT32_C(0x3dd45),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3dd4a),32);s->ip=target;return; }
case UINT32_C(0x3dd4a): { /* add esp, 8 */ tick(s,UINT32_C(0x3dd4a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd4d): { /* test eax, eax */ tick(s,UINT32_C(0x3dd4d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dd4f): { /* jne 0x3dd58 */ tick(s,UINT32_C(0x3dd4f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dd58);return;} }
case UINT32_C(0x3dd51): { /* call 0x3a058 */ tick(s,UINT32_C(0x3dd51),5); uint32_t target=UINT32_C(0x3a058);push(s,UINT32_C(0x3dd56),32);s->ip=target;return; }
case UINT32_C(0x3dd56): { /* pop ebx */ tick(s,UINT32_C(0x3dd56),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3dd57): { /* ret  */ tick(s,UINT32_C(0x3dd57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dd58): { /* push 0x64d40 */ tick(s,UINT32_C(0x3dd58),5); push(s,UINT32_C(0x64d40),32); }
case UINT32_C(0x3dd5d): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3dd5d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3dd63): { /* call 0x4a050 */ tick(s,UINT32_C(0x3dd63),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3dd68),32);s->ip=target;return; }
case UINT32_C(0x3dd68): { /* add esp, 8 */ tick(s,UINT32_C(0x3dd68),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd6b): { /* test eax, eax */ tick(s,UINT32_C(0x3dd6b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dd6d): { /* jne 0x3dd76 */ tick(s,UINT32_C(0x3dd6d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dd76);return;} }
case UINT32_C(0x3dd6f): { /* call 0x27454 */ tick(s,UINT32_C(0x3dd6f),5); uint32_t target=UINT32_C(0x27454);push(s,UINT32_C(0x3dd74),32);s->ip=target;return; }
case UINT32_C(0x3dd74): { /* pop ebx */ tick(s,UINT32_C(0x3dd74),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3dd75): { /* ret  */ tick(s,UINT32_C(0x3dd75),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dd76): { /* push 0x64c54 */ tick(s,UINT32_C(0x3dd76),5); push(s,UINT32_C(0x64c54),32); }
case UINT32_C(0x3dd7b): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3dd7b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3dd81): { /* call 0x4a050 */ tick(s,UINT32_C(0x3dd81),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3dd86),32);s->ip=target;return; }
case UINT32_C(0x3dd86): { /* add esp, 8 */ tick(s,UINT32_C(0x3dd86),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd89): { /* test eax, eax */ tick(s,UINT32_C(0x3dd89),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dd8b): { /* jne 0x3dde1 */ tick(s,UINT32_C(0x3dd8b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dde1);return;} }
case UINT32_C(0x3dd8d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3dd8d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3dd8f): { /* cmp dword ptr [0x6ff5c], 0 */ tick(s,UINT32_C(0x3dd8f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff5c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3dd96): { /* je 0x3ddd6 */ tick(s,UINT32_C(0x3dd96),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ddd6);return;} }
case UINT32_C(0x3dd98): { /* mov ebx, dword ptr [0x6ff5c] */ tick(s,UINT32_C(0x3dd98),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff5c))),32)); }
case UINT32_C(0x3dd9e): { /* push eax */ tick(s,UINT32_C(0x3dd9e),1); push(s,s->r[0],32); }
case UINT32_C(0x3dd9f): { /* push ebx */ tick(s,UINT32_C(0x3dd9f),1); push(s,s->r[3],32); }
case UINT32_C(0x3dda0): { /* call 0x4afc1 */ tick(s,UINT32_C(0x3dda0),5); uint32_t target=UINT32_C(0x4afc1);push(s,UINT32_C(0x3dda5),32);s->ip=target;return; }
case UINT32_C(0x3dda5): { /* add esp, 8 */ tick(s,UINT32_C(0x3dda5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dda8): { /* dec eax */ tick(s,UINT32_C(0x3dda8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3dda9): { /* cmp byte ptr [ebx], 0x22 */ tick(s,UINT32_C(0x3dda9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ddac): { /* jne 0x3ddaf */ tick(s,UINT32_C(0x3ddac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ddaf);return;} }
case UINT32_C(0x3ddae): { /* inc ebx */ tick(s,UINT32_C(0x3ddae),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3ddaf): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x3ddaf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ddb2): { /* jne 0x3ddb7 */ tick(s,UINT32_C(0x3ddb2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ddb7);return;} }
case UINT32_C(0x3ddb4): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x3ddb4),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x3ddb7): { /* push ebx */ tick(s,UINT32_C(0x3ddb7),1); push(s,s->r[3],32); }
case UINT32_C(0x3ddb8): { /* push ebx */ tick(s,UINT32_C(0x3ddb8),1); push(s,s->r[3],32); }
case UINT32_C(0x3ddb9): { /* call 0x49de3 */ tick(s,UINT32_C(0x3ddb9),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3ddbe),32);s->ip=target;return; }
case UINT32_C(0x3ddbe): { /* add esp, 4 */ tick(s,UINT32_C(0x3ddbe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ddc1): { /* inc eax */ tick(s,UINT32_C(0x3ddc1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3ddc2): { /* push eax */ tick(s,UINT32_C(0x3ddc2),1); push(s,s->r[0],32); }
case UINT32_C(0x3ddc3): { /* call 0x20050 */ tick(s,UINT32_C(0x3ddc3),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3ddc8),32);s->ip=target;return; }
case UINT32_C(0x3ddc8): { /* add esp, 4 */ tick(s,UINT32_C(0x3ddc8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ddcb): { /* push eax */ tick(s,UINT32_C(0x3ddcb),1); push(s,s->r[0],32); }
case UINT32_C(0x3ddcc): { /* call 0x49dff */ tick(s,UINT32_C(0x3ddcc),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3ddd1),32);s->ip=target;return; }
case UINT32_C(0x3ddd1): { /* add esp, 8 */ tick(s,UINT32_C(0x3ddd1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ddd4): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ddd4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ddd6): { /* push ebx */ tick(s,UINT32_C(0x3ddd6),1); push(s,s->r[3],32); }
case UINT32_C(0x3ddd7): { /* call 0x41ce8 */ tick(s,UINT32_C(0x3ddd7),5); uint32_t target=UINT32_C(0x41ce8);push(s,UINT32_C(0x3dddc),32);s->ip=target;return; }
case UINT32_C(0x3dddc): { /* add esp, 4 */ tick(s,UINT32_C(0x3dddc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dddf): { /* pop ebx */ tick(s,UINT32_C(0x3dddf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3dde0): { /* ret  */ tick(s,UINT32_C(0x3dde0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dde1): { /* cmp byte ptr [0x6ff57], 0 */ tick(s,UINT32_C(0x3dde1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff57))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dde8): { /* je 0x3ddf8 */ tick(s,UINT32_C(0x3dde8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ddf8);return;} }
case UINT32_C(0x3ddea): { /* push dword ptr [0x6ff58] */ tick(s,UINT32_C(0x3ddea),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff58))),32),32); }
case UINT32_C(0x3ddf0): { /* call 0x3c78c */ tick(s,UINT32_C(0x3ddf0),5); uint32_t target=UINT32_C(0x3c78c);push(s,UINT32_C(0x3ddf5),32);s->ip=target;return; }
case UINT32_C(0x3ddf5): { /* add esp, 4 */ tick(s,UINT32_C(0x3ddf5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ddf8): { /* pop ebx */ tick(s,UINT32_C(0x3ddf8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ddf9): { /* ret  */ tick(s,UINT32_C(0x3ddf9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ddfc): { /* push ebx */ tick(s,UINT32_C(0x3ddfc),1); push(s,s->r[3],32); }
case UINT32_C(0x3ddfd): { /* push esi */ tick(s,UINT32_C(0x3ddfd),1); push(s,s->r[6],32); }
case UINT32_C(0x3ddfe): { /* push edi */ tick(s,UINT32_C(0x3ddfe),1); push(s,s->r[7],32); }
case UINT32_C(0x3ddff): { /* push ebp */ tick(s,UINT32_C(0x3ddff),1); push(s,s->r[5],32); }
case UINT32_C(0x3de00): { /* mov ebp, esp */ tick(s,UINT32_C(0x3de00),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3de02): { /* sub esp, 4 */ tick(s,UINT32_C(0x3de02),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de05): { /* mov ebx, dword ptr [0x6ff5c] */ tick(s,UINT32_C(0x3de05),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff5c))),32)); }
case UINT32_C(0x3de0b): { /* mov esi, dword ptr [0x6ff60] */ tick(s,UINT32_C(0x3de0b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff60))),32)); }
case UINT32_C(0x3de11): { /* mov eax, dword ptr [0x6ff64] */ tick(s,UINT32_C(0x3de11),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff64))),32)); }
case UINT32_C(0x3de16): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3de16),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3de19): { /* test ebx, ebx */ tick(s,UINT32_C(0x3de19),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3de1b): { /* je 0x3df2a */ tick(s,UINT32_C(0x3de1b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2a);return;} }
case UINT32_C(0x3de21): { /* test esi, esi */ tick(s,UINT32_C(0x3de21),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3de23): { /* je 0x3df2a */ tick(s,UINT32_C(0x3de23),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2a);return;} }
case UINT32_C(0x3de29): { /* push 0x64d4c */ tick(s,UINT32_C(0x3de29),5); push(s,UINT32_C(0x64d4c),32); }
case UINT32_C(0x3de2e): { /* push ebx */ tick(s,UINT32_C(0x3de2e),1); push(s,s->r[3],32); }
case UINT32_C(0x3de2f): { /* call 0x4a050 */ tick(s,UINT32_C(0x3de2f),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3de34),32);s->ip=target;return; }
case UINT32_C(0x3de34): { /* add esp, 8 */ tick(s,UINT32_C(0x3de34),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de37): { /* test eax, eax */ tick(s,UINT32_C(0x3de37),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3de39): { /* je 0x3de75 */ tick(s,UINT32_C(0x3de39),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3de75);return;} }
case UINT32_C(0x3de3b): { /* push 0x64d54 */ tick(s,UINT32_C(0x3de3b),5); push(s,UINT32_C(0x64d54),32); }
case UINT32_C(0x3de40): { /* push ebx */ tick(s,UINT32_C(0x3de40),1); push(s,s->r[3],32); }
case UINT32_C(0x3de41): { /* call 0x4a050 */ tick(s,UINT32_C(0x3de41),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3de46),32);s->ip=target;return; }
case UINT32_C(0x3de46): { /* add esp, 8 */ tick(s,UINT32_C(0x3de46),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de49): { /* test eax, eax */ tick(s,UINT32_C(0x3de49),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3de4b): { /* je 0x3de75 */ tick(s,UINT32_C(0x3de4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3de75);return;} }
case UINT32_C(0x3de4d): { /* push 0x64d5c */ tick(s,UINT32_C(0x3de4d),5); push(s,UINT32_C(0x64d5c),32); }
case UINT32_C(0x3de52): { /* push ebx */ tick(s,UINT32_C(0x3de52),1); push(s,s->r[3],32); }
case UINT32_C(0x3de53): { /* call 0x4a050 */ tick(s,UINT32_C(0x3de53),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3de58),32);s->ip=target;return; }
case UINT32_C(0x3de58): { /* add esp, 8 */ tick(s,UINT32_C(0x3de58),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de5b): { /* test eax, eax */ tick(s,UINT32_C(0x3de5b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3de5d): { /* je 0x3de75 */ tick(s,UINT32_C(0x3de5d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3de75);return;} }
case UINT32_C(0x3de5f): { /* push 0x64d64 */ tick(s,UINT32_C(0x3de5f),5); push(s,UINT32_C(0x64d64),32); }
case UINT32_C(0x3de64): { /* push ebx */ tick(s,UINT32_C(0x3de64),1); push(s,s->r[3],32); }
case UINT32_C(0x3de65): { /* call 0x4a050 */ tick(s,UINT32_C(0x3de65),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3de6a),32);s->ip=target;return; }
case UINT32_C(0x3de6a): { /* add esp, 8 */ tick(s,UINT32_C(0x3de6a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de6d): { /* test eax, eax */ tick(s,UINT32_C(0x3de6d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3de6f): { /* jne 0x3df2a */ tick(s,UINT32_C(0x3de6f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3df2a);return;} }
case UINT32_C(0x3de75): { /* cmp byte ptr [0x6ff49], 0 */ tick(s,UINT32_C(0x3de75),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff49))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3de7c): { /* jne 0x3df2a */ tick(s,UINT32_C(0x3de7c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3df2a);return;} }
case UINT32_C(0x3de82): { /* push esi */ tick(s,UINT32_C(0x3de82),1); push(s,s->r[6],32); }
case UINT32_C(0x3de83): { /* call 0x49de3 */ tick(s,UINT32_C(0x3de83),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3de88),32);s->ip=target;return; }
case UINT32_C(0x3de88): { /* add esp, 4 */ tick(s,UINT32_C(0x3de88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de8b): { /* add eax, 0x1a */ tick(s,UINT32_C(0x3de8b),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3de8e): { /* push eax */ tick(s,UINT32_C(0x3de8e),1); push(s,s->r[0],32); }
case UINT32_C(0x3de8f): { /* call 0x20050 */ tick(s,UINT32_C(0x3de8f),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3de94),32);s->ip=target;return; }
case UINT32_C(0x3de94): { /* add esp, 4 */ tick(s,UINT32_C(0x3de94),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de97): { /* mov edi, eax */ tick(s,UINT32_C(0x3de97),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3de99): { /* push esi */ tick(s,UINT32_C(0x3de99),1); push(s,s->r[6],32); }
case UINT32_C(0x3de9a): { /* cmp byte ptr [ebx], 0x44 */ tick(s,UINT32_C(0x3de9a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x3de9d): { /* je 0x3dea4 */ tick(s,UINT32_C(0x3de9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dea4);return;} }
case UINT32_C(0x3de9f): { /* cmp byte ptr [ebx], 0x64 */ tick(s,UINT32_C(0x3de9f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dea2): { /* jne 0x3deab */ tick(s,UINT32_C(0x3dea2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3deab);return;} }
case UINT32_C(0x3dea4): { /* mov eax, 0x49 */ tick(s,UINT32_C(0x3dea4),5); s->r[0]=(UINT32_C(0x49)); }
case UINT32_C(0x3dea9): { /* jmp 0x3deb0 */ tick(s,UINT32_C(0x3dea9),2); s->ip=UINT32_C(0x3deb0);return; }
case UINT32_C(0x3deab): { /* mov eax, 0x54 */ tick(s,UINT32_C(0x3deab),5); s->r[0]=(UINT32_C(0x54)); }
case UINT32_C(0x3deb0): { /* push eax */ tick(s,UINT32_C(0x3deb0),1); push(s,s->r[0],32); }
case UINT32_C(0x3deb1): { /* push 0x6c2bc */ tick(s,UINT32_C(0x3deb1),5); push(s,UINT32_C(0x6c2bc),32); }
case UINT32_C(0x3deb6): { /* push edi */ tick(s,UINT32_C(0x3deb6),1); push(s,s->r[7],32); }
case UINT32_C(0x3deb7): { /* call 0x4a279 */ tick(s,UINT32_C(0x3deb7),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3debc),32);s->ip=target;return; }
case UINT32_C(0x3debc): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3debc),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3debf): { /* push edi */ tick(s,UINT32_C(0x3debf),1); push(s,s->r[7],32); }
case UINT32_C(0x3dec0): { /* push dword ptr [0x6cc48] */ tick(s,UINT32_C(0x3dec0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),32),32); }
case UINT32_C(0x3dec6): { /* call 0x11d10 */ tick(s,UINT32_C(0x3dec6),5); uint32_t target=UINT32_C(0x11d10);push(s,UINT32_C(0x3decb),32);s->ip=target;return; }
case UINT32_C(0x3decb): { /* add esp, 8 */ tick(s,UINT32_C(0x3decb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dece): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x3dece),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ded2): { /* je 0x3df2a */ tick(s,UINT32_C(0x3ded2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2a);return;} }
case UINT32_C(0x3ded4): { /* push esi */ tick(s,UINT32_C(0x3ded4),1); push(s,s->r[6],32); }
case UINT32_C(0x3ded5): { /* call 0x49de3 */ tick(s,UINT32_C(0x3ded5),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3deda),32);s->ip=target;return; }
case UINT32_C(0x3deda): { /* mov edi, eax */ tick(s,UINT32_C(0x3deda),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3dedc): { /* add esp, 4 */ tick(s,UINT32_C(0x3dedc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dedf): { /* push ebx */ tick(s,UINT32_C(0x3dedf),1); push(s,s->r[3],32); }
case UINT32_C(0x3dee0): { /* call 0x49de3 */ tick(s,UINT32_C(0x3dee0),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3dee5),32);s->ip=target;return; }
case UINT32_C(0x3dee5): { /* add esp, 4 */ tick(s,UINT32_C(0x3dee5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dee8): { /* add edi, 0x3a */ tick(s,UINT32_C(0x3dee8),3); uint32_t a=s->r[7],b=UINT32_C(0x3a),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3deeb): { /* add eax, edi */ tick(s,UINT32_C(0x3deeb),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3deed): { /* add eax, 0xf */ tick(s,UINT32_C(0x3deed),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3def0): { /* push eax */ tick(s,UINT32_C(0x3def0),1); push(s,s->r[0],32); }
case UINT32_C(0x3def1): { /* call 0x20050 */ tick(s,UINT32_C(0x3def1),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3def6),32);s->ip=target;return; }
case UINT32_C(0x3def6): { /* mov edi, eax */ tick(s,UINT32_C(0x3def6),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3def8): { /* add esp, 4 */ tick(s,UINT32_C(0x3def8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3defb): { /* push 0 */ tick(s,UINT32_C(0x3defb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3defd): { /* push 0 */ tick(s,UINT32_C(0x3defd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3deff): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3deff),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x3df02): { /* call 0x4b221 */ tick(s,UINT32_C(0x3df02),5); uint32_t target=UINT32_C(0x4b221);push(s,UINT32_C(0x3df07),32);s->ip=target;return; }
case UINT32_C(0x3df07): { /* add esp, 0xc */ tick(s,UINT32_C(0x3df07),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3df0a): { /* push eax */ tick(s,UINT32_C(0x3df0a),1); push(s,s->r[0],32); }
case UINT32_C(0x3df0b): { /* push ebx */ tick(s,UINT32_C(0x3df0b),1); push(s,s->r[3],32); }
case UINT32_C(0x3df0c): { /* push esi */ tick(s,UINT32_C(0x3df0c),1); push(s,s->r[6],32); }
case UINT32_C(0x3df0d): { /* push 0x6c2d4 */ tick(s,UINT32_C(0x3df0d),5); push(s,UINT32_C(0x6c2d4),32); }
case UINT32_C(0x3df12): { /* push edi */ tick(s,UINT32_C(0x3df12),1); push(s,s->r[7],32); }
case UINT32_C(0x3df13): { /* call 0x4a279 */ tick(s,UINT32_C(0x3df13),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x3df18),32);s->ip=target;return; }
case UINT32_C(0x3df18): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3df18),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3df1b): { /* push edi */ tick(s,UINT32_C(0x3df1b),1); push(s,s->r[7],32); }
case UINT32_C(0x3df1c): { /* push dword ptr [0x6cc48] */ tick(s,UINT32_C(0x3df1c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),32),32); }
case UINT32_C(0x3df22): { /* call 0x11d10 */ tick(s,UINT32_C(0x3df22),5); uint32_t target=UINT32_C(0x11d10);push(s,UINT32_C(0x3df27),32);s->ip=target;return; }
case UINT32_C(0x3df27): { /* add esp, 8 */ tick(s,UINT32_C(0x3df27),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3df2a): { /* leave  */ tick(s,UINT32_C(0x3df2a),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x3df2b): { /* pop edi */ tick(s,UINT32_C(0x3df2b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3df2c): { /* pop esi */ tick(s,UINT32_C(0x3df2c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3df2d): { /* pop ebx */ tick(s,UINT32_C(0x3df2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3df2e): { /* ret  */ tick(s,UINT32_C(0x3df2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3df30): { /* push ebx */ tick(s,UINT32_C(0x3df30),1); push(s,s->r[3],32); }
case UINT32_C(0x3df31): { /* call 0x392cc */ tick(s,UINT32_C(0x3df31),5); uint32_t target=UINT32_C(0x392cc);push(s,UINT32_C(0x3df36),32);s->ip=target;return; }
case UINT32_C(0x3df36): { /* cmp byte ptr [0x6ff49], 0 */ tick(s,UINT32_C(0x3df36),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff49))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3df3d): { /* je 0x3df2d */ tick(s,UINT32_C(0x3df3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2d);return;} }
case UINT32_C(0x3df3f): { /* cmp byte ptr [0x6ff4b], 0 */ tick(s,UINT32_C(0x3df3f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff4b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3df46): { /* je 0x3df2d */ tick(s,UINT32_C(0x3df46),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2d);return;} }
case UINT32_C(0x3df48): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3df48),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3df4f): { /* je 0x3df2d */ tick(s,UINT32_C(0x3df4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2d);return;} }
case UINT32_C(0x3df51): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3df51),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3df58): { /* je 0x3df2d */ tick(s,UINT32_C(0x3df58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2d);return;} }
case UINT32_C(0x3df5a): { /* cmp byte ptr [0x6f488], 0x75 */ tick(s,UINT32_C(0x3df5a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x3df61): { /* je 0x3df2d */ tick(s,UINT32_C(0x3df61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2d);return;} }
case UINT32_C(0x3df63): { /* mov ebx, dword ptr [0x6f491] */ tick(s,UINT32_C(0x3df63),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32)); }
case UINT32_C(0x3df69): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x3df69),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3df6c): { /* je 0x3df2d */ tick(s,UINT32_C(0x3df6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3df2d);return;} }
case UINT32_C(0x3df6e): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3df6e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3df73): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x3df73),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3df77): { /* jne 0x3df84 */ tick(s,UINT32_C(0x3df77),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3df84);return;} }
case UINT32_C(0x3df79): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x3df79),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x3df7c): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x3df7c),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3df7f): { /* cmp edx, 1 */ tick(s,UINT32_C(0x3df7f),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3df82): { /* ja 0x3df99 */ tick(s,UINT32_C(0x3df82),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3df99);return;} }
case UINT32_C(0x3df84): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3df84),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3df8a): { /* movsx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x3df8a),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x3df8d): { /* push eax */ tick(s,UINT32_C(0x3df8d),1); push(s,s->r[0],32); }
case UINT32_C(0x3df8e): { /* inc ebx */ tick(s,UINT32_C(0x3df8e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3df8f): { /* call 0x49e28 */ tick(s,UINT32_C(0x3df8f),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3df94),32);s->ip=target;return; }
case UINT32_C(0x3df94): { /* add esp, 8 */ tick(s,UINT32_C(0x3df94),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3df97): { /* jmp 0x3df69 */ tick(s,UINT32_C(0x3df97),2); s->ip=UINT32_C(0x3df69);return; }
case UINT32_C(0x3df99): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3df99),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3df9b): { /* mov dl, byte ptr [ebx] */ tick(s,UINT32_C(0x3df9b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3df9d): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x3df9d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3df9f): { /* inc ebx */ tick(s,UINT32_C(0x3df9f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3dfa0): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x3dfa0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dfa3): { /* jne 0x3dfb7 */ tick(s,UINT32_C(0x3dfa3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dfb7);return;} }
case UINT32_C(0x3dfa5): { /* push dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3dfa5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32),32); }
case UINT32_C(0x3dfab): { /* push 0xa */ tick(s,UINT32_C(0x3dfab),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x3dfad): { /* call 0x49e28 */ tick(s,UINT32_C(0x3dfad),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x3dfb2),32);s->ip=target;return; }
case UINT32_C(0x3dfb2): { /* add esp, 8 */ tick(s,UINT32_C(0x3dfb2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dfb5): { /* jmp 0x3df69 */ tick(s,UINT32_C(0x3dfb5),2); s->ip=UINT32_C(0x3df69);return; }
case UINT32_C(0x3dfb7): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3dfb7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3dfbc): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x3dfbc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x3dfc0): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3dfc0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3dfc5): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x3dfc5),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x3dfc8): { /* mov eax, dword ptr [0x6ff40] */ tick(s,UINT32_C(0x3dfc8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ff40))),32)); }
case UINT32_C(0x3dfcd): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x3dfcd),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x3dfcf): { /* jmp 0x3df69 */ tick(s,UINT32_C(0x3dfcf),2); s->ip=UINT32_C(0x3df69);return; }
case UINT32_C(0x3dfe0): { /* push ebx */ tick(s,UINT32_C(0x3dfe0),1); push(s,s->r[3],32); }
case UINT32_C(0x3dfe1): { /* push esi */ tick(s,UINT32_C(0x3dfe1),1); push(s,s->r[6],32); }
case UINT32_C(0x3dfe2): { /* sub esp, 4 */ tick(s,UINT32_C(0x3dfe2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dfe5): { /* call 0x3980c */ tick(s,UINT32_C(0x3dfe5),5); uint32_t target=UINT32_C(0x3980c);push(s,UINT32_C(0x3dfea),32);s->ip=target;return; }
case UINT32_C(0x3dfea): { /* mov esi, eax */ tick(s,UINT32_C(0x3dfea),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3dfec): { /* mov ebx, eax */ tick(s,UINT32_C(0x3dfec),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3dfee): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3dfee),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3dff4): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3dff4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3dffa): { /* call 0x49de3 */ tick(s,UINT32_C(0x3dffa),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3dfff),32);s->ip=target;return; }
case UINT32_C(0x3dfff): { /* add esp, 4 */ tick(s,UINT32_C(0x3dfff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x3e002);return;
default: fail(s,"untranslated instruction address"); }}
