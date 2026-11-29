static void page_3e(CPU *s) { switch(s->ip) {
case UINT32_C(0x3e002): { /* inc eax */ tick(s,UINT32_C(0x3e002),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3e003): { /* push eax */ tick(s,UINT32_C(0x3e003),1); push(s,s->r[0],32); }
case UINT32_C(0x3e004): { /* call 0x20050 */ tick(s,UINT32_C(0x3e004),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3e009),32);s->ip=target;return; }
case UINT32_C(0x3e009): { /* add esp, 4 */ tick(s,UINT32_C(0x3e009),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e00c): { /* push eax */ tick(s,UINT32_C(0x3e00c),1); push(s,s->r[0],32); }
case UINT32_C(0x3e00d): { /* call 0x49dff */ tick(s,UINT32_C(0x3e00d),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3e012),32);s->ip=target;return; }
case UINT32_C(0x3e012): { /* add esp, 8 */ tick(s,UINT32_C(0x3e012),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e015): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x3e015),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3e017): { /* cmp byte ptr [0x6f488], 0xd */ tick(s,UINT32_C(0x3e017),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e01e): { /* je 0x3e03c */ tick(s,UINT32_C(0x3e01e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e03c);return;} }
case UINT32_C(0x3e020): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e020),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e026): { /* call 0x3c828 */ tick(s,UINT32_C(0x3e026),5); uint32_t target=UINT32_C(0x3c828);push(s,UINT32_C(0x3e02b),32);s->ip=target;return; }
case UINT32_C(0x3e02b): { /* add esp, 4 */ tick(s,UINT32_C(0x3e02b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e02e): { /* push esi */ tick(s,UINT32_C(0x3e02e),1); push(s,s->r[6],32); }
case UINT32_C(0x3e02f): { /* call 0x39844 */ tick(s,UINT32_C(0x3e02f),5); uint32_t target=UINT32_C(0x39844);push(s,UINT32_C(0x3e034),32);s->ip=target;return; }
case UINT32_C(0x3e034): { /* add esp, 4 */ tick(s,UINT32_C(0x3e034),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e037): { /* jmp 0x3e175 */ tick(s,UINT32_C(0x3e037),5); s->ip=UINT32_C(0x3e175);return; }
case UINT32_C(0x3e03c): { /* push 0x64d6c */ tick(s,UINT32_C(0x3e03c),5); push(s,UINT32_C(0x64d6c),32); }
case UINT32_C(0x3e041): { /* push eax */ tick(s,UINT32_C(0x3e041),1); push(s,s->r[0],32); }
case UINT32_C(0x3e042): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e042),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e047),32);s->ip=target;return; }
case UINT32_C(0x3e047): { /* add esp, 8 */ tick(s,UINT32_C(0x3e047),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e04a): { /* test eax, eax */ tick(s,UINT32_C(0x3e04a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e04c): { /* je 0x3e09a */ tick(s,UINT32_C(0x3e04c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e09a);return;} }
case UINT32_C(0x3e04e): { /* push 0x64d74 */ tick(s,UINT32_C(0x3e04e),5); push(s,UINT32_C(0x64d74),32); }
case UINT32_C(0x3e053): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x3e053),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x3e055): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e055),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e05a),32);s->ip=target;return; }
case UINT32_C(0x3e05a): { /* add esp, 8 */ tick(s,UINT32_C(0x3e05a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e05d): { /* test eax, eax */ tick(s,UINT32_C(0x3e05d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e05f): { /* je 0x3e09a */ tick(s,UINT32_C(0x3e05f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e09a);return;} }
case UINT32_C(0x3e061): { /* push 0x64d84 */ tick(s,UINT32_C(0x3e061),5); push(s,UINT32_C(0x64d84),32); }
case UINT32_C(0x3e066): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x3e066),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x3e068): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e068),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e06d),32);s->ip=target;return; }
case UINT32_C(0x3e06d): { /* add esp, 8 */ tick(s,UINT32_C(0x3e06d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e070): { /* test eax, eax */ tick(s,UINT32_C(0x3e070),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e072): { /* je 0x3e09a */ tick(s,UINT32_C(0x3e072),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e09a);return;} }
case UINT32_C(0x3e074): { /* push 0x64d94 */ tick(s,UINT32_C(0x3e074),5); push(s,UINT32_C(0x64d94),32); }
case UINT32_C(0x3e079): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x3e079),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x3e07b): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e07b),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e080),32);s->ip=target;return; }
case UINT32_C(0x3e080): { /* add esp, 8 */ tick(s,UINT32_C(0x3e080),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e083): { /* test eax, eax */ tick(s,UINT32_C(0x3e083),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e085): { /* je 0x3e09a */ tick(s,UINT32_C(0x3e085),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e09a);return;} }
case UINT32_C(0x3e087): { /* push 0x64da0 */ tick(s,UINT32_C(0x3e087),5); push(s,UINT32_C(0x64da0),32); }
case UINT32_C(0x3e08c): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x3e08c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x3e08e): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e08e),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e093),32);s->ip=target;return; }
case UINT32_C(0x3e093): { /* add esp, 8 */ tick(s,UINT32_C(0x3e093),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e096): { /* test eax, eax */ tick(s,UINT32_C(0x3e096),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e098): { /* jne 0x3e0b3 */ tick(s,UINT32_C(0x3e098),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e0b3);return;} }
case UINT32_C(0x3e09a): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x3e09a),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x3e09c): { /* call 0x3c8e0 */ tick(s,UINT32_C(0x3e09c),5); uint32_t target=UINT32_C(0x3c8e0);push(s,UINT32_C(0x3e0a1),32);s->ip=target;return; }
case UINT32_C(0x3e0a1): { /* add esp, 4 */ tick(s,UINT32_C(0x3e0a1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e0a4): { /* push ebx */ tick(s,UINT32_C(0x3e0a4),1); push(s,s->r[3],32); }
case UINT32_C(0x3e0a5): { /* call 0x39844 */ tick(s,UINT32_C(0x3e0a5),5); uint32_t target=UINT32_C(0x39844);push(s,UINT32_C(0x3e0aa),32);s->ip=target;return; }
case UINT32_C(0x3e0aa): { /* add esp, 4 */ tick(s,UINT32_C(0x3e0aa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e0ad): { /* add esp, 4 */ tick(s,UINT32_C(0x3e0ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e0b0): { /* pop esi */ tick(s,UINT32_C(0x3e0b0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e0b1): { /* pop ebx */ tick(s,UINT32_C(0x3e0b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e0b2): { /* ret  */ tick(s,UINT32_C(0x3e0b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e0b3): { /* call 0x247a4 */ tick(s,UINT32_C(0x3e0b3),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3e0b8),32);s->ip=target;return; }
case UINT32_C(0x3e0b8): { /* cmp byte ptr [0x6f488], 0x1f */ tick(s,UINT32_C(0x3e0b8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x1f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0bf): { /* jne 0x3e0d9 */ tick(s,UINT32_C(0x3e0bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e0d9);return;} }
case UINT32_C(0x3e0c1): { /* cmp byte ptr [0x6f495], 0 */ tick(s,UINT32_C(0x3e0c1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e0c8): { /* jne 0x3e0d9 */ tick(s,UINT32_C(0x3e0c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e0d9);return;} }
case UINT32_C(0x3e0ca): { /* mov byte ptr [esi + 4], 1 */ tick(s,UINT32_C(0x3e0ca),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x3e0ce): { /* push esi */ tick(s,UINT32_C(0x3e0ce),1); push(s,s->r[6],32); }
case UINT32_C(0x3e0cf): { /* call 0x3e17c */ tick(s,UINT32_C(0x3e0cf),5); uint32_t target=UINT32_C(0x3e17c);push(s,UINT32_C(0x3e0d4),32);s->ip=target;return; }
case UINT32_C(0x3e0d4): { /* add esp, 4 */ tick(s,UINT32_C(0x3e0d4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e0d7): { /* jmp 0x3e0eb */ tick(s,UINT32_C(0x3e0d7),2); s->ip=UINT32_C(0x3e0eb);return; }
case UINT32_C(0x3e0d9): { /* mov byte ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x3e0d9),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x3e0dd): { /* mov dword ptr [ebx + 6], 0 */ tick(s,UINT32_C(0x3e0dd),7); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x3e0e4): { /* mov dword ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x3e0e4),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x3e0eb): { /* push ebx */ tick(s,UINT32_C(0x3e0eb),1); push(s,s->r[3],32); }
case UINT32_C(0x3e0ec): { /* call 0x3e344 */ tick(s,UINT32_C(0x3e0ec),5); uint32_t target=UINT32_C(0x3e344);push(s,UINT32_C(0x3e0f1),32);s->ip=target;return; }
case UINT32_C(0x3e0f1): { /* add esp, 4 */ tick(s,UINT32_C(0x3e0f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e0f4): { /* mov eax, esp */ tick(s,UINT32_C(0x3e0f4),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x3e0f6): { /* push eax */ tick(s,UINT32_C(0x3e0f6),1); push(s,s->r[0],32); }
case UINT32_C(0x3e0f7): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x3e0f7),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x3e0f9): { /* call 0x395e0 */ tick(s,UINT32_C(0x3e0f9),5); uint32_t target=UINT32_C(0x395e0);push(s,UINT32_C(0x3e0fe),32);s->ip=target;return; }
case UINT32_C(0x3e0fe): { /* add esp, 8 */ tick(s,UINT32_C(0x3e0fe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e101): { /* test al, al */ tick(s,UINT32_C(0x3e101),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e103): { /* jne 0x3e114 */ tick(s,UINT32_C(0x3e103),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e114);return;} }
case UINT32_C(0x3e105): { /* push ebx */ tick(s,UINT32_C(0x3e105),1); push(s,s->r[3],32); }
case UINT32_C(0x3e106): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3e106),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3e10a): { /* call 0x39648 */ tick(s,UINT32_C(0x3e10a),5); uint32_t target=UINT32_C(0x39648);push(s,UINT32_C(0x3e10f),32);s->ip=target;return; }
case UINT32_C(0x3e10f): { /* add esp, 8 */ tick(s,UINT32_C(0x3e10f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e112): { /* jmp 0x3e153 */ tick(s,UINT32_C(0x3e112),2); s->ip=UINT32_C(0x3e153);return; }
case UINT32_C(0x3e114): { /* push ebx */ tick(s,UINT32_C(0x3e114),1); push(s,s->r[3],32); }
case UINT32_C(0x3e115): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3e115),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3e119): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x3e119),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x3e11b): { /* call 0x3e5d8 */ tick(s,UINT32_C(0x3e11b),5); uint32_t target=UINT32_C(0x3e5d8);push(s,UINT32_C(0x3e120),32);s->ip=target;return; }
case UINT32_C(0x3e120): { /* add esp, 8 */ tick(s,UINT32_C(0x3e120),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e123): { /* test eax, eax */ tick(s,UINT32_C(0x3e123),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e125): { /* je 0x3e153 */ tick(s,UINT32_C(0x3e125),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e153);return;} }
case UINT32_C(0x3e127): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3e127),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3e12a): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3e12a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3e12c): { /* mov dl, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x3e12c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e12f): { /* mov byte ptr [eax + 4], dl */ tick(s,UINT32_C(0x3e12f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e132): { /* mov esi, dword ptr [esp] */ tick(s,UINT32_C(0x3e132),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3e135): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3e135),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3e137): { /* mov esi, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x3e137),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x3e13a): { /* mov dword ptr [eax + 6], esi */ tick(s,UINT32_C(0x3e13a),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3e13d): { /* mov esi, dword ptr [esp] */ tick(s,UINT32_C(0x3e13d),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3e140): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3e140),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3e142): { /* mov esi, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3e142),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x3e145): { /* mov dword ptr [eax + 0xa], esi */ tick(s,UINT32_C(0x3e145),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3e148): { /* mov esi, dword ptr [esp] */ tick(s,UINT32_C(0x3e148),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3e14b): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x3e14b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x3e14d): { /* mov esi, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x3e14d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x3e150): { /* mov dword ptr [eax + 0xe], esi */ tick(s,UINT32_C(0x3e150),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),s->r[6],32); }
case UINT32_C(0x3e153): { /* cmp byte ptr [0x6ff55], 0 */ tick(s,UINT32_C(0x3e153),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff55))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e15a): { /* je 0x3e175 */ tick(s,UINT32_C(0x3e15a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e175);return;} }
case UINT32_C(0x3e15c): { /* call 0x188ac */ tick(s,UINT32_C(0x3e15c),5); uint32_t target=UINT32_C(0x188ac);push(s,UINT32_C(0x3e161),32);s->ip=target;return; }
case UINT32_C(0x3e161): { /* cmp byte ptr [0x6cc4c], 1 */ tick(s,UINT32_C(0x3e161),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc4c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e168): { /* jne 0x3e175 */ tick(s,UINT32_C(0x3e168),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e175);return;} }
case UINT32_C(0x3e16a): { /* push eax */ tick(s,UINT32_C(0x3e16a),1); push(s,s->r[0],32); }
case UINT32_C(0x3e16b): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x3e16b),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x3e16d): { /* call 0x47124 */ tick(s,UINT32_C(0x3e16d),5); uint32_t target=UINT32_C(0x47124);push(s,UINT32_C(0x3e172),32);s->ip=target;return; }
case UINT32_C(0x3e172): { /* add esp, 8 */ tick(s,UINT32_C(0x3e172),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e175): { /* add esp, 4 */ tick(s,UINT32_C(0x3e175),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e178): { /* pop esi */ tick(s,UINT32_C(0x3e178),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e179): { /* pop ebx */ tick(s,UINT32_C(0x3e179),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e17a): { /* ret  */ tick(s,UINT32_C(0x3e17a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e17c): { /* push ebx */ tick(s,UINT32_C(0x3e17c),1); push(s,s->r[3],32); }
case UINT32_C(0x3e17d): { /* push esi */ tick(s,UINT32_C(0x3e17d),1); push(s,s->r[6],32); }
case UINT32_C(0x3e17e): { /* push edi */ tick(s,UINT32_C(0x3e17e),1); push(s,s->r[7],32); }
case UINT32_C(0x3e17f): { /* push ebp */ tick(s,UINT32_C(0x3e17f),1); push(s,s->r[5],32); }
case UINT32_C(0x3e180): { /* sub esp, 4 */ tick(s,UINT32_C(0x3e180),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e183): { /* mov edi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3e183),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x3e187): { /* xor ebp, ebp */ tick(s,UINT32_C(0x3e187),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x3e189): { /* mov dword ptr [esp], ebp */ tick(s,UINT32_C(0x3e189),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[5],32); }
case UINT32_C(0x3e18c): { /* call 0x247a4 */ tick(s,UINT32_C(0x3e18c),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3e191),32);s->ip=target;return; }
case UINT32_C(0x3e191): { /* mov dword ptr [edi + 0xa], ebp */ tick(s,UINT32_C(0x3e191),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),s->r[5],32); }
case UINT32_C(0x3e194): { /* cmp byte ptr [0x6f488], 0x20 */ tick(s,UINT32_C(0x3e194),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e19b): { /* je 0x3e32e */ tick(s,UINT32_C(0x3e19b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3e32e);return;} }
case UINT32_C(0x3e1a1): { /* call 0x39838 */ tick(s,UINT32_C(0x3e1a1),5); uint32_t target=UINT32_C(0x39838);push(s,UINT32_C(0x3e1a6),32);s->ip=target;return; }
case UINT32_C(0x3e1a6): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e1a6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e1a8): { /* mov esi, eax */ tick(s,UINT32_C(0x3e1a8),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3e1aa): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3e1aa),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3e1b1): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x3e1b1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x3e1b4): { /* cmp byte ptr [0x6f488], 0xd */ tick(s,UINT32_C(0x3e1b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e1bb): { /* jne 0x3e219 */ tick(s,UINT32_C(0x3e1bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e219);return;} }
case UINT32_C(0x3e1bd): { /* mov ebx, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x3e1bd),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x3e1c0): { /* jmp 0x3e1e7 */ tick(s,UINT32_C(0x3e1c0),2); s->ip=UINT32_C(0x3e1e7);return; }
case UINT32_C(0x3e1c2): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e1c2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e1c8): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x3e1c8),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x3e1ca): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e1ca),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e1cf),32);s->ip=target;return; }
case UINT32_C(0x3e1cf): { /* add esp, 8 */ tick(s,UINT32_C(0x3e1cf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e1d2): { /* test eax, eax */ tick(s,UINT32_C(0x3e1d2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e1d4): { /* jne 0x3e1e4 */ tick(s,UINT32_C(0x3e1d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e1e4);return;} }
case UINT32_C(0x3e1d6): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e1d6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e1dc): { /* call 0x3c80c */ tick(s,UINT32_C(0x3e1dc),5); uint32_t target=UINT32_C(0x3c80c);push(s,UINT32_C(0x3e1e1),32);s->ip=target;return; }
case UINT32_C(0x3e1e1): { /* add esp, 4 */ tick(s,UINT32_C(0x3e1e1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e1e4): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3e1e4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3e1e7): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e1e7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e1e9): { /* jne 0x3e1c2 */ tick(s,UINT32_C(0x3e1e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e1c2);return;} }
case UINT32_C(0x3e1eb): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e1eb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e1f1): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e1f1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e1f7): { /* call 0x49de3 */ tick(s,UINT32_C(0x3e1f7),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3e1fc),32);s->ip=target;return; }
case UINT32_C(0x3e1fc): { /* add esp, 4 */ tick(s,UINT32_C(0x3e1fc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e1ff): { /* inc eax */ tick(s,UINT32_C(0x3e1ff),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3e200): { /* push eax */ tick(s,UINT32_C(0x3e200),1); push(s,s->r[0],32); }
case UINT32_C(0x3e201): { /* call 0x20050 */ tick(s,UINT32_C(0x3e201),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3e206),32);s->ip=target;return; }
case UINT32_C(0x3e206): { /* add esp, 4 */ tick(s,UINT32_C(0x3e206),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e209): { /* push eax */ tick(s,UINT32_C(0x3e209),1); push(s,s->r[0],32); }
case UINT32_C(0x3e20a): { /* call 0x49dff */ tick(s,UINT32_C(0x3e20a),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3e20f),32);s->ip=target;return; }
case UINT32_C(0x3e20f): { /* add esp, 8 */ tick(s,UINT32_C(0x3e20f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e212): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x3e212),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3e214): { /* jmp 0x3e29d */ tick(s,UINT32_C(0x3e214),5); s->ip=UINT32_C(0x3e29d);return; }
case UINT32_C(0x3e219): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3e219),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e220): { /* jne 0x3e242 */ tick(s,UINT32_C(0x3e220),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e242);return;} }
case UINT32_C(0x3e222): { /* push 0x64db0 */ tick(s,UINT32_C(0x3e222),5); push(s,UINT32_C(0x64db0),32); }
case UINT32_C(0x3e227): { /* push 0x64db4 */ tick(s,UINT32_C(0x3e227),5); push(s,UINT32_C(0x64db4),32); }
case UINT32_C(0x3e22c): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x3e22c),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x3e231),32);s->ip=target;return; }
case UINT32_C(0x3e231): { /* add esp, 8 */ tick(s,UINT32_C(0x3e231),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e234): { /* push ebx */ tick(s,UINT32_C(0x3e234),1); push(s,s->r[3],32); }
case UINT32_C(0x3e235): { /* call 0x2008c */ tick(s,UINT32_C(0x3e235),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x3e23a),32);s->ip=target;return; }
case UINT32_C(0x3e23a): { /* add esp, 4 */ tick(s,UINT32_C(0x3e23a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e23d): { /* jmp 0x3e339 */ tick(s,UINT32_C(0x3e23d),5); s->ip=UINT32_C(0x3e339);return; }
case UINT32_C(0x3e242): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3e242),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e249): { /* jne 0x3e26e */ tick(s,UINT32_C(0x3e249),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e26e);return;} }
case UINT32_C(0x3e24b): { /* push 0x64db0 */ tick(s,UINT32_C(0x3e24b),5); push(s,UINT32_C(0x64db0),32); }
case UINT32_C(0x3e250): { /* push 0x64dc0 */ tick(s,UINT32_C(0x3e250),5); push(s,UINT32_C(0x64dc0),32); }
case UINT32_C(0x3e255): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x3e255),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x3e25a),32);s->ip=target;return; }
case UINT32_C(0x3e25a): { /* add esp, 8 */ tick(s,UINT32_C(0x3e25a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e25d): { /* push ebx */ tick(s,UINT32_C(0x3e25d),1); push(s,s->r[3],32); }
case UINT32_C(0x3e25e): { /* call 0x2008c */ tick(s,UINT32_C(0x3e25e),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x3e263),32);s->ip=target;return; }
case UINT32_C(0x3e263): { /* add esp, 4 */ tick(s,UINT32_C(0x3e263),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e266): { /* add esp, 4 */ tick(s,UINT32_C(0x3e266),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e269): { /* pop ebp */ tick(s,UINT32_C(0x3e269),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e26a): { /* pop edi */ tick(s,UINT32_C(0x3e26a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e26b): { /* pop esi */ tick(s,UINT32_C(0x3e26b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e26c): { /* pop ebx */ tick(s,UINT32_C(0x3e26c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e26d): { /* ret  */ tick(s,UINT32_C(0x3e26d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e26e): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e26e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e274): { /* call 0x3c844 */ tick(s,UINT32_C(0x3e274),5); uint32_t target=UINT32_C(0x3c844);push(s,UINT32_C(0x3e279),32);s->ip=target;return; }
case UINT32_C(0x3e279): { /* add esp, 4 */ tick(s,UINT32_C(0x3e279),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e27c): { /* push 0x64dcc */ tick(s,UINT32_C(0x3e27c),5); push(s,UINT32_C(0x64dcc),32); }
case UINT32_C(0x3e281): { /* call 0x49de3 */ tick(s,UINT32_C(0x3e281),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3e286),32);s->ip=target;return; }
case UINT32_C(0x3e286): { /* add esp, 4 */ tick(s,UINT32_C(0x3e286),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e289): { /* inc eax */ tick(s,UINT32_C(0x3e289),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3e28a): { /* push eax */ tick(s,UINT32_C(0x3e28a),1); push(s,s->r[0],32); }
case UINT32_C(0x3e28b): { /* call 0x20050 */ tick(s,UINT32_C(0x3e28b),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3e290),32);s->ip=target;return; }
case UINT32_C(0x3e290): { /* add esp, 4 */ tick(s,UINT32_C(0x3e290),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e293): { /* mov dl, byte ptr [0x64dcc] */ tick(s,UINT32_C(0x3e293),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x64dcc))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e299): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x3e299),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e29b): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x3e29b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3e29d): { /* test ebp, ebp */ tick(s,UINT32_C(0x3e29d),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e29f): { /* je 0x3e2a6 */ tick(s,UINT32_C(0x3e29f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e2a6);return;} }
case UINT32_C(0x3e2a1): { /* mov dword ptr [ebp + 4], esi */ tick(s,UINT32_C(0x3e2a1),3); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x3e2a4): { /* jmp 0x3e2a9 */ tick(s,UINT32_C(0x3e2a4),2); s->ip=UINT32_C(0x3e2a9);return; }
case UINT32_C(0x3e2a6): { /* mov dword ptr [edi + 0xa], esi */ tick(s,UINT32_C(0x3e2a6),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),s->r[6],32); }
case UINT32_C(0x3e2a9): { /* mov ebp, esi */ tick(s,UINT32_C(0x3e2a9),2); s->r[5]=(s->r[6]); }
case UINT32_C(0x3e2ab): { /* call 0x247a4 */ tick(s,UINT32_C(0x3e2ab),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3e2b0),32);s->ip=target;return; }
case UINT32_C(0x3e2b0): { /* cmp byte ptr [0x6f488], 0x26 */ tick(s,UINT32_C(0x3e2b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x26),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e2b7): { /* jne 0x3e2c3 */ tick(s,UINT32_C(0x3e2b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e2c3);return;} }
case UINT32_C(0x3e2b9): { /* call 0x247a4 */ tick(s,UINT32_C(0x3e2b9),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3e2be),32);s->ip=target;return; }
case UINT32_C(0x3e2be): { /* jmp 0x3e194 */ tick(s,UINT32_C(0x3e2be),5); s->ip=UINT32_C(0x3e194);return; }
case UINT32_C(0x3e2c3): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3e2c3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e2ca): { /* jne 0x3e2e6 */ tick(s,UINT32_C(0x3e2ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e2e6);return;} }
case UINT32_C(0x3e2cc): { /* push 0x64db0 */ tick(s,UINT32_C(0x3e2cc),5); push(s,UINT32_C(0x64db0),32); }
case UINT32_C(0x3e2d1): { /* push 0x64db4 */ tick(s,UINT32_C(0x3e2d1),5); push(s,UINT32_C(0x64db4),32); }
case UINT32_C(0x3e2d6): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x3e2d6),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x3e2db),32);s->ip=target;return; }
case UINT32_C(0x3e2db): { /* add esp, 8 */ tick(s,UINT32_C(0x3e2db),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e2de): { /* add esp, 4 */ tick(s,UINT32_C(0x3e2de),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e2e1): { /* pop ebp */ tick(s,UINT32_C(0x3e2e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e2e2): { /* pop edi */ tick(s,UINT32_C(0x3e2e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e2e3): { /* pop esi */ tick(s,UINT32_C(0x3e2e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e2e4): { /* pop ebx */ tick(s,UINT32_C(0x3e2e4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e2e5): { /* ret  */ tick(s,UINT32_C(0x3e2e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e2e6): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3e2e6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e2ed): { /* jne 0x3e309 */ tick(s,UINT32_C(0x3e2ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e309);return;} }
case UINT32_C(0x3e2ef): { /* push 0x64db0 */ tick(s,UINT32_C(0x3e2ef),5); push(s,UINT32_C(0x64db0),32); }
case UINT32_C(0x3e2f4): { /* push 0x64dc0 */ tick(s,UINT32_C(0x3e2f4),5); push(s,UINT32_C(0x64dc0),32); }
case UINT32_C(0x3e2f9): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x3e2f9),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x3e2fe),32);s->ip=target;return; }
case UINT32_C(0x3e2fe): { /* add esp, 8 */ tick(s,UINT32_C(0x3e2fe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e301): { /* add esp, 4 */ tick(s,UINT32_C(0x3e301),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e304): { /* pop ebp */ tick(s,UINT32_C(0x3e304),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e305): { /* pop edi */ tick(s,UINT32_C(0x3e305),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e306): { /* pop esi */ tick(s,UINT32_C(0x3e306),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e307): { /* pop ebx */ tick(s,UINT32_C(0x3e307),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e308): { /* ret  */ tick(s,UINT32_C(0x3e308),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e309): { /* cmp byte ptr [0x6f488], 0x20 */ tick(s,UINT32_C(0x3e309),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e310): { /* je 0x3e194 */ tick(s,UINT32_C(0x3e310),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3e194);return;} }
case UINT32_C(0x3e316): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e316),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e31c): { /* call 0x3c860 */ tick(s,UINT32_C(0x3e31c),5); uint32_t target=UINT32_C(0x3c860);push(s,UINT32_C(0x3e321),32);s->ip=target;return; }
case UINT32_C(0x3e321): { /* add esp, 4 */ tick(s,UINT32_C(0x3e321),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e324): { /* call 0x247a4 */ tick(s,UINT32_C(0x3e324),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3e329),32);s->ip=target;return; }
case UINT32_C(0x3e329): { /* jmp 0x3e194 */ tick(s,UINT32_C(0x3e329),5); s->ip=UINT32_C(0x3e194);return; }
case UINT32_C(0x3e32e): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3e32e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3e331): { /* mov dword ptr [edi + 6], eax */ tick(s,UINT32_C(0x3e331),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),s->r[0],32); }
case UINT32_C(0x3e334): { /* call 0x247a4 */ tick(s,UINT32_C(0x3e334),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3e339),32);s->ip=target;return; }
case UINT32_C(0x3e339): { /* add esp, 4 */ tick(s,UINT32_C(0x3e339),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e33c): { /* pop ebp */ tick(s,UINT32_C(0x3e33c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e33d): { /* pop edi */ tick(s,UINT32_C(0x3e33d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e33e): { /* pop esi */ tick(s,UINT32_C(0x3e33e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e33f): { /* pop ebx */ tick(s,UINT32_C(0x3e33f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e340): { /* ret  */ tick(s,UINT32_C(0x3e340),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e344): { /* push ebx */ tick(s,UINT32_C(0x3e344),1); push(s,s->r[3],32); }
case UINT32_C(0x3e345): { /* push esi */ tick(s,UINT32_C(0x3e345),1); push(s,s->r[6],32); }
case UINT32_C(0x3e346): { /* push edi */ tick(s,UINT32_C(0x3e346),1); push(s,s->r[7],32); }
case UINT32_C(0x3e347): { /* sub esp, 4 */ tick(s,UINT32_C(0x3e347),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e34a): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3e34a),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3e34e): { /* xor esi, esi */ tick(s,UINT32_C(0x3e34e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3e350): { /* mov dword ptr [esp], 0xffffffff */ tick(s,UINT32_C(0x3e350),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x3e357): { /* mov dword ptr [edi + 0xe], esi */ tick(s,UINT32_C(0x3e357),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),s->r[6],32); }
case UINT32_C(0x3e35a): { /* cmp byte ptr [0x6f488], 0xb */ tick(s,UINT32_C(0x3e35a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e361): { /* je 0x3e46d */ tick(s,UINT32_C(0x3e361),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3e46d);return;} }
case UINT32_C(0x3e367): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x3e367),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e36e): { /* jne 0x3e387 */ tick(s,UINT32_C(0x3e36e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e387);return;} }
case UINT32_C(0x3e370): { /* push 0x64db4 */ tick(s,UINT32_C(0x3e370),5); push(s,UINT32_C(0x64db4),32); }
case UINT32_C(0x3e375): { /* push 0x64dc0 */ tick(s,UINT32_C(0x3e375),5); push(s,UINT32_C(0x64dc0),32); }
case UINT32_C(0x3e37a): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x3e37a),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x3e37f),32);s->ip=target;return; }
case UINT32_C(0x3e37f): { /* add esp, 8 */ tick(s,UINT32_C(0x3e37f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e382): { /* jmp 0x3e493 */ tick(s,UINT32_C(0x3e382),5); s->ip=UINT32_C(0x3e493);return; }
case UINT32_C(0x3e387): { /* cmp byte ptr [edi + 4], 1 */ tick(s,UINT32_C(0x3e387),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e38b): { /* jne 0x3e39f */ tick(s,UINT32_C(0x3e38b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e39f);return;} }
case UINT32_C(0x3e38d): { /* cmp byte ptr [0x6f488], 0x18 */ tick(s,UINT32_C(0x3e38d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e394): { /* jne 0x3e39f */ tick(s,UINT32_C(0x3e394),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e39f);return;} }
case UINT32_C(0x3e396): { /* mov dword ptr [esp], 0xfffffffe */ tick(s,UINT32_C(0x3e396),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0xfffffffe),32); }
case UINT32_C(0x3e39d): { /* jmp 0x3e3c3 */ tick(s,UINT32_C(0x3e39d),2); s->ip=UINT32_C(0x3e3c3);return; }
case UINT32_C(0x3e39f): { /* cmp byte ptr [0x6f488], 0x19 */ tick(s,UINT32_C(0x3e39f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e3a6): { /* jne 0x3e3b1 */ tick(s,UINT32_C(0x3e3a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e3b1);return;} }
case UINT32_C(0x3e3a8): { /* mov dword ptr [esp], 0xfffffffd */ tick(s,UINT32_C(0x3e3a8),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0xfffffffd),32); }
case UINT32_C(0x3e3af): { /* jmp 0x3e3c3 */ tick(s,UINT32_C(0x3e3af),2); s->ip=UINT32_C(0x3e3c3);return; }
case UINT32_C(0x3e3b1): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e3b1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e3b7): { /* push edi */ tick(s,UINT32_C(0x3e3b7),1); push(s,s->r[7],32); }
case UINT32_C(0x3e3b8): { /* call 0x3e49c */ tick(s,UINT32_C(0x3e3b8),5); uint32_t target=UINT32_C(0x3e49c);push(s,UINT32_C(0x3e3bd),32);s->ip=target;return; }
case UINT32_C(0x3e3bd): { /* add esp, 8 */ tick(s,UINT32_C(0x3e3bd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e3c0): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x3e3c0),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x3e3c3): { /* call 0x3982c */ tick(s,UINT32_C(0x3e3c3),5); uint32_t target=UINT32_C(0x3982c);push(s,UINT32_C(0x3e3c8),32);s->ip=target;return; }
case UINT32_C(0x3e3c8): { /* mov edx, eax */ tick(s,UINT32_C(0x3e3c8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3e3ca): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e3ca),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e3cc): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x3e3cc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x3e3cf): { /* mov word ptr [edx], ax */ tick(s,UINT32_C(0x3e3cf),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3e3d2): { /* cmp byte ptr [0x6f495], 0 */ tick(s,UINT32_C(0x3e3d2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f495))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e3d9): { /* je 0x3e3e3 */ tick(s,UINT32_C(0x3e3d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e3e3);return;} }
case UINT32_C(0x3e3db): { /* test esi, esi */ tick(s,UINT32_C(0x3e3db),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e3dd): { /* je 0x3e3e3 */ tick(s,UINT32_C(0x3e3dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e3e3);return;} }
case UINT32_C(0x3e3df): { /* mov al, 1 */ tick(s,UINT32_C(0x3e3df),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e3e1): { /* jmp 0x3e3e5 */ tick(s,UINT32_C(0x3e3e1),2); s->ip=UINT32_C(0x3e3e5);return; }
case UINT32_C(0x3e3e3): { /* xor al, al */ tick(s,UINT32_C(0x3e3e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e3e5): { /* mov byte ptr [ebx + 2], al */ tick(s,UINT32_C(0x3e3e5),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e3e8): { /* mov al, byte ptr [0x6f488] */ tick(s,UINT32_C(0x3e3e8),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e3ed): { /* mov byte ptr [ebx + 3], al */ tick(s,UINT32_C(0x3e3ed),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e3f0): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e3f0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e3f6): { /* push dword ptr [0x6f491] */ tick(s,UINT32_C(0x3e3f6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f491))),32),32); }
case UINT32_C(0x3e3fc): { /* call 0x49de3 */ tick(s,UINT32_C(0x3e3fc),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3e401),32);s->ip=target;return; }
case UINT32_C(0x3e401): { /* add esp, 4 */ tick(s,UINT32_C(0x3e401),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e404): { /* inc eax */ tick(s,UINT32_C(0x3e404),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3e405): { /* push eax */ tick(s,UINT32_C(0x3e405),1); push(s,s->r[0],32); }
case UINT32_C(0x3e406): { /* call 0x20050 */ tick(s,UINT32_C(0x3e406),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x3e40b),32);s->ip=target;return; }
case UINT32_C(0x3e40b): { /* add esp, 4 */ tick(s,UINT32_C(0x3e40b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e40e): { /* push eax */ tick(s,UINT32_C(0x3e40e),1); push(s,s->r[0],32); }
case UINT32_C(0x3e40f): { /* call 0x49dff */ tick(s,UINT32_C(0x3e40f),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x3e414),32);s->ip=target;return; }
case UINT32_C(0x3e414): { /* add esp, 8 */ tick(s,UINT32_C(0x3e414),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e417): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x3e417),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3e41a): { /* movsx eax, word ptr [esp] */ tick(s,UINT32_C(0x3e41a),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),16)); }
case UINT32_C(0x3e41e): { /* cmp eax, -3 */ tick(s,UINT32_C(0x3e41e),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffd),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e421): { /* jne 0x3e431 */ tick(s,UINT32_C(0x3e421),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e431);return;} }
case UINT32_C(0x3e423): { /* test esi, esi */ tick(s,UINT32_C(0x3e423),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e425): { /* jne 0x3e431 */ tick(s,UINT32_C(0x3e425),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e431);return;} }
case UINT32_C(0x3e427): { /* call 0x3c87c */ tick(s,UINT32_C(0x3e427),5); uint32_t target=UINT32_C(0x3c87c);push(s,UINT32_C(0x3e42c),32);s->ip=target;return; }
case UINT32_C(0x3e42c): { /* mov word ptr [ebx], 0xffff */ tick(s,UINT32_C(0x3e42c),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0xffff),16); }
case UINT32_C(0x3e431): { /* cmp word ptr [esp], 0 */ tick(s,UINT32_C(0x3e431),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e436): { /* jge 0x3e44e */ tick(s,UINT32_C(0x3e436),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3e44e);return;} }
case UINT32_C(0x3e438): { /* test esi, esi */ tick(s,UINT32_C(0x3e438),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e43a): { /* je 0x3e44e */ tick(s,UINT32_C(0x3e43a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e44e);return;} }
case UINT32_C(0x3e43c): { /* movsx eax, word ptr [esi] */ tick(s,UINT32_C(0x3e43c),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),16)); }
case UINT32_C(0x3e43f): { /* cmp eax, -2 */ tick(s,UINT32_C(0x3e43f),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffe),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e442): { /* jne 0x3e44e */ tick(s,UINT32_C(0x3e442),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e44e);return;} }
case UINT32_C(0x3e444): { /* call 0x3c8ac */ tick(s,UINT32_C(0x3e444),5); uint32_t target=UINT32_C(0x3c8ac);push(s,UINT32_C(0x3e449),32);s->ip=target;return; }
case UINT32_C(0x3e449): { /* mov word ptr [esi], 0xffff */ tick(s,UINT32_C(0x3e449),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0xffff),16); }
case UINT32_C(0x3e44e): { /* test esi, esi */ tick(s,UINT32_C(0x3e44e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e450): { /* je 0x3e457 */ tick(s,UINT32_C(0x3e450),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e457);return;} }
case UINT32_C(0x3e452): { /* mov dword ptr [esi + 8], ebx */ tick(s,UINT32_C(0x3e452),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[3],32); }
case UINT32_C(0x3e455): { /* jmp 0x3e45a */ tick(s,UINT32_C(0x3e455),2); s->ip=UINT32_C(0x3e45a);return; }
case UINT32_C(0x3e457): { /* mov dword ptr [edi + 0xe], ebx */ tick(s,UINT32_C(0x3e457),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),s->r[3],32); }
case UINT32_C(0x3e45a): { /* mov esi, ebx */ tick(s,UINT32_C(0x3e45a),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x3e45c): { /* mov dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x3e45c),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x3e463): { /* call 0x247a4 */ tick(s,UINT32_C(0x3e463),5); uint32_t target=UINT32_C(0x247a4);push(s,UINT32_C(0x3e468),32);s->ip=target;return; }
case UINT32_C(0x3e468): { /* jmp 0x3e35a */ tick(s,UINT32_C(0x3e468),5); s->ip=UINT32_C(0x3e35a);return; }
case UINT32_C(0x3e46d): { /* movsx eax, word ptr [esp] */ tick(s,UINT32_C(0x3e46d),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),16)); }
case UINT32_C(0x3e471): { /* cmp eax, -2 */ tick(s,UINT32_C(0x3e471),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffe),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e474): { /* jne 0x3e480 */ tick(s,UINT32_C(0x3e474),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e480);return;} }
case UINT32_C(0x3e476): { /* call 0x3c8ac */ tick(s,UINT32_C(0x3e476),5); uint32_t target=UINT32_C(0x3c8ac);push(s,UINT32_C(0x3e47b),32);s->ip=target;return; }
case UINT32_C(0x3e47b): { /* mov word ptr [ebx], 0xffff */ tick(s,UINT32_C(0x3e47b),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0xffff),16); }
case UINT32_C(0x3e480): { /* movsx eax, word ptr [esp] */ tick(s,UINT32_C(0x3e480),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),16)); }
case UINT32_C(0x3e484): { /* cmp eax, -3 */ tick(s,UINT32_C(0x3e484),3); uint32_t a=s->r[0],b=UINT32_C(0xfffffffd),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e487): { /* jne 0x3e493 */ tick(s,UINT32_C(0x3e487),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e493);return;} }
case UINT32_C(0x3e489): { /* call 0x3c894 */ tick(s,UINT32_C(0x3e489),5); uint32_t target=UINT32_C(0x3c894);push(s,UINT32_C(0x3e48e),32);s->ip=target;return; }
case UINT32_C(0x3e48e): { /* mov word ptr [ebx], 0xffff */ tick(s,UINT32_C(0x3e48e),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0xffff),16); }
case UINT32_C(0x3e493): { /* add esp, 4 */ tick(s,UINT32_C(0x3e493),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e496): { /* pop edi */ tick(s,UINT32_C(0x3e496),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e497): { /* pop esi */ tick(s,UINT32_C(0x3e497),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e498): { /* pop ebx */ tick(s,UINT32_C(0x3e498),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e499): { /* ret  */ tick(s,UINT32_C(0x3e499),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e49c): { /* push ebx */ tick(s,UINT32_C(0x3e49c),1); push(s,s->r[3],32); }
case UINT32_C(0x3e49d): { /* push esi */ tick(s,UINT32_C(0x3e49d),1); push(s,s->r[6],32); }
case UINT32_C(0x3e49e): { /* push edi */ tick(s,UINT32_C(0x3e49e),1); push(s,s->r[7],32); }
case UINT32_C(0x3e49f): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3e49f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3e4a3): { /* xor esi, esi */ tick(s,UINT32_C(0x3e4a3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3e4a5): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3e4a5),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3e4a9): { /* mov ebx, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3e4a9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x3e4ac): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e4ac),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e4ae): { /* je 0x3e4cb */ tick(s,UINT32_C(0x3e4ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e4cb);return;} }
case UINT32_C(0x3e4b0): { /* push edi */ tick(s,UINT32_C(0x3e4b0),1); push(s,s->r[7],32); }
case UINT32_C(0x3e4b1): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x3e4b1),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x3e4b3): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e4b3),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e4b8),32);s->ip=target;return; }
case UINT32_C(0x3e4b8): { /* add esp, 8 */ tick(s,UINT32_C(0x3e4b8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e4bb): { /* test eax, eax */ tick(s,UINT32_C(0x3e4bb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e4bd): { /* jne 0x3e4c5 */ tick(s,UINT32_C(0x3e4bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e4c5);return;} }
case UINT32_C(0x3e4bf): { /* mov eax, esi */ tick(s,UINT32_C(0x3e4bf),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3e4c1): { /* pop edi */ tick(s,UINT32_C(0x3e4c1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e4c2): { /* pop esi */ tick(s,UINT32_C(0x3e4c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e4c3): { /* pop ebx */ tick(s,UINT32_C(0x3e4c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e4c4): { /* ret  */ tick(s,UINT32_C(0x3e4c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e4c5): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3e4c5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3e4c8): { /* inc esi */ tick(s,UINT32_C(0x3e4c8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e4c9): { /* jmp 0x3e4ac */ tick(s,UINT32_C(0x3e4c9),2); s->ip=UINT32_C(0x3e4ac);return; }
case UINT32_C(0x3e4cb): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x3e4cb),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3e4d0): { /* pop edi */ tick(s,UINT32_C(0x3e4d0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e4d1): { /* pop esi */ tick(s,UINT32_C(0x3e4d1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e4d2): { /* pop ebx */ tick(s,UINT32_C(0x3e4d2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e4d3): { /* ret  */ tick(s,UINT32_C(0x3e4d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e4d4): { /* cmp byte ptr [0x6ff52], 0 */ tick(s,UINT32_C(0x3e4d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff52))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e4db): { /* je 0x3e535 */ tick(s,UINT32_C(0x3e4db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e535);return;} }
case UINT32_C(0x3e4dd): { /* push 0x64dd0 */ tick(s,UINT32_C(0x3e4dd),5); push(s,UINT32_C(0x64dd0),32); }
case UINT32_C(0x3e4e2): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3e4e2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3e4e6): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e4e6),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e4eb),32);s->ip=target;return; }
case UINT32_C(0x3e4eb): { /* add esp, 8 */ tick(s,UINT32_C(0x3e4eb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e4ee): { /* test eax, eax */ tick(s,UINT32_C(0x3e4ee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e4f0): { /* jne 0x3e535 */ tick(s,UINT32_C(0x3e4f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e535);return;} }
case UINT32_C(0x3e4f2): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3e4f2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3e4f6): { /* call 0x3e538 */ tick(s,UINT32_C(0x3e4f6),5); uint32_t target=UINT32_C(0x3e538);push(s,UINT32_C(0x3e4fb),32);s->ip=target;return; }
case UINT32_C(0x3e4fb): { /* add esp, 4 */ tick(s,UINT32_C(0x3e4fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e4fe): { /* test al, al */ tick(s,UINT32_C(0x3e4fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e500): { /* jne 0x3e512 */ tick(s,UINT32_C(0x3e500),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e512);return;} }
case UINT32_C(0x3e502): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3e502),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3e506): { /* call 0x3e570 */ tick(s,UINT32_C(0x3e506),5); uint32_t target=UINT32_C(0x3e570);push(s,UINT32_C(0x3e50b),32);s->ip=target;return; }
case UINT32_C(0x3e50b): { /* add esp, 4 */ tick(s,UINT32_C(0x3e50b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e50e): { /* test al, al */ tick(s,UINT32_C(0x3e50e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e510): { /* je 0x3e535 */ tick(s,UINT32_C(0x3e510),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e535);return;} }
case UINT32_C(0x3e512): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3e512),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3e516): { /* call 0x3e538 */ tick(s,UINT32_C(0x3e516),5); uint32_t target=UINT32_C(0x3e538);push(s,UINT32_C(0x3e51b),32);s->ip=target;return; }
case UINT32_C(0x3e51b): { /* add esp, 4 */ tick(s,UINT32_C(0x3e51b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e51e): { /* test al, al */ tick(s,UINT32_C(0x3e51e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e520): { /* jne 0x3e532 */ tick(s,UINT32_C(0x3e520),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e532);return;} }
case UINT32_C(0x3e522): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3e522),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3e526): { /* call 0x3e570 */ tick(s,UINT32_C(0x3e526),5); uint32_t target=UINT32_C(0x3e570);push(s,UINT32_C(0x3e52b),32);s->ip=target;return; }
case UINT32_C(0x3e52b): { /* add esp, 4 */ tick(s,UINT32_C(0x3e52b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e52e): { /* test al, al */ tick(s,UINT32_C(0x3e52e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3e530): { /* je 0x3e535 */ tick(s,UINT32_C(0x3e530),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e535);return;} }
case UINT32_C(0x3e532): { /* mov al, 1 */ tick(s,UINT32_C(0x3e532),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e534): { /* ret  */ tick(s,UINT32_C(0x3e534),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e535): { /* xor al, al */ tick(s,UINT32_C(0x3e535),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e537): { /* ret  */ tick(s,UINT32_C(0x3e537),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e538): { /* push ebx */ tick(s,UINT32_C(0x3e538),1); push(s,s->r[3],32); }
case UINT32_C(0x3e539): { /* push esi */ tick(s,UINT32_C(0x3e539),1); push(s,s->r[6],32); }
case UINT32_C(0x3e53a): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3e53a),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3e53e): { /* xor esi, esi */ tick(s,UINT32_C(0x3e53e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3e540): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e540),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e542): { /* je 0x3e565 */ tick(s,UINT32_C(0x3e542),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e565);return;} }
case UINT32_C(0x3e544): { /* push dword ptr [esi*4 + 0x6c310] */ tick(s,UINT32_C(0x3e544),7); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c310) + (s->r[6] * 4u))),32),32); }
case UINT32_C(0x3e54b): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3e54b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3e54e): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e54e),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e553),32);s->ip=target;return; }
case UINT32_C(0x3e553): { /* add esp, 8 */ tick(s,UINT32_C(0x3e553),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e556): { /* test eax, eax */ tick(s,UINT32_C(0x3e556),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e558): { /* je 0x3e55f */ tick(s,UINT32_C(0x3e558),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e55f);return;} }
case UINT32_C(0x3e55a): { /* xor al, al */ tick(s,UINT32_C(0x3e55a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e55c): { /* pop esi */ tick(s,UINT32_C(0x3e55c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e55d): { /* pop ebx */ tick(s,UINT32_C(0x3e55d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e55e): { /* ret  */ tick(s,UINT32_C(0x3e55e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e55f): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3e55f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3e562): { /* inc esi */ tick(s,UINT32_C(0x3e562),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e563): { /* jmp 0x3e540 */ tick(s,UINT32_C(0x3e563),2); s->ip=UINT32_C(0x3e540);return; }
case UINT32_C(0x3e565): { /* cmp esi, 7 */ tick(s,UINT32_C(0x3e565),3); uint32_t a=s->r[6],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e568): { /* sete al */ tick(s,UINT32_C(0x3e568),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e56b): { /* pop esi */ tick(s,UINT32_C(0x3e56b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e56c): { /* pop ebx */ tick(s,UINT32_C(0x3e56c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e56d): { /* ret  */ tick(s,UINT32_C(0x3e56d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e570): { /* push ebx */ tick(s,UINT32_C(0x3e570),1); push(s,s->r[3],32); }
case UINT32_C(0x3e571): { /* push esi */ tick(s,UINT32_C(0x3e571),1); push(s,s->r[6],32); }
case UINT32_C(0x3e572): { /* xor esi, esi */ tick(s,UINT32_C(0x3e572),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3e574): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3e574),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3e578): { /* jmp 0x3e57e */ tick(s,UINT32_C(0x3e578),2); s->ip=UINT32_C(0x3e57e);return; }
case UINT32_C(0x3e57a): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3e57a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3e57d): { /* inc esi */ tick(s,UINT32_C(0x3e57d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e57e): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e57e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e580): { /* je 0x3e596 */ tick(s,UINT32_C(0x3e580),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e596);return;} }
case UINT32_C(0x3e582): { /* push 0x64dd8 */ tick(s,UINT32_C(0x3e582),5); push(s,UINT32_C(0x64dd8),32); }
case UINT32_C(0x3e587): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3e587),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3e58a): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e58a),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e58f),32);s->ip=target;return; }
case UINT32_C(0x3e58f): { /* add esp, 8 */ tick(s,UINT32_C(0x3e58f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e592): { /* test eax, eax */ tick(s,UINT32_C(0x3e592),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e594): { /* je 0x3e57a */ tick(s,UINT32_C(0x3e594),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e57a);return;} }
case UINT32_C(0x3e596): { /* push 0x64de8 */ tick(s,UINT32_C(0x3e596),5); push(s,UINT32_C(0x64de8),32); }
case UINT32_C(0x3e59b): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3e59b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3e59e): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e59e),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e5a3),32);s->ip=target;return; }
case UINT32_C(0x3e5a3): { /* add esp, 8 */ tick(s,UINT32_C(0x3e5a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e5a6): { /* test eax, eax */ tick(s,UINT32_C(0x3e5a6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e5a8): { /* je 0x3e5af */ tick(s,UINT32_C(0x3e5a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e5af);return;} }
case UINT32_C(0x3e5aa): { /* xor al, al */ tick(s,UINT32_C(0x3e5aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e5ac): { /* pop esi */ tick(s,UINT32_C(0x3e5ac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e5ad): { /* pop ebx */ tick(s,UINT32_C(0x3e5ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e5ae): { /* ret  */ tick(s,UINT32_C(0x3e5ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e5af): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3e5af),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3e5b2): { /* jmp 0x3e5b8 */ tick(s,UINT32_C(0x3e5b2),2); s->ip=UINT32_C(0x3e5b8);return; }
case UINT32_C(0x3e5b4): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3e5b4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3e5b7): { /* dec esi */ tick(s,UINT32_C(0x3e5b7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e5b8): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e5b8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e5ba): { /* je 0x3e5d0 */ tick(s,UINT32_C(0x3e5ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e5d0);return;} }
case UINT32_C(0x3e5bc): { /* push 0x64db0 */ tick(s,UINT32_C(0x3e5bc),5); push(s,UINT32_C(0x64db0),32); }
case UINT32_C(0x3e5c1): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3e5c1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3e5c4): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e5c4),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e5c9),32);s->ip=target;return; }
case UINT32_C(0x3e5c9): { /* add esp, 8 */ tick(s,UINT32_C(0x3e5c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e5cc): { /* test eax, eax */ tick(s,UINT32_C(0x3e5cc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e5ce): { /* je 0x3e5b4 */ tick(s,UINT32_C(0x3e5ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e5b4);return;} }
case UINT32_C(0x3e5d0): { /* test esi, esi */ tick(s,UINT32_C(0x3e5d0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e5d2): { /* sete al */ tick(s,UINT32_C(0x3e5d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e5d5): { /* pop esi */ tick(s,UINT32_C(0x3e5d5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e5d6): { /* pop ebx */ tick(s,UINT32_C(0x3e5d6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e5d7): { /* ret  */ tick(s,UINT32_C(0x3e5d7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e5d8): { /* push ebx */ tick(s,UINT32_C(0x3e5d8),1); push(s,s->r[3],32); }
case UINT32_C(0x3e5d9): { /* push esi */ tick(s,UINT32_C(0x3e5d9),1); push(s,s->r[6],32); }
case UINT32_C(0x3e5da): { /* push edi */ tick(s,UINT32_C(0x3e5da),1); push(s,s->r[7],32); }
case UINT32_C(0x3e5db): { /* push ebp */ tick(s,UINT32_C(0x3e5db),1); push(s,s->r[5],32); }
case UINT32_C(0x3e5dc): { /* sub esp, 4 */ tick(s,UINT32_C(0x3e5dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e5df): { /* mov ebp, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3e5df),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x3e5e3): { /* mov ebp, dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x3e5e3),3); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32)); }
case UINT32_C(0x3e5e6): { /* mov edi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3e5e6),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3e5ea): { /* mov edi, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x3e5ea),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x3e5ed): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3e5ed),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x3e5f1): { /* mov ebx, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x3e5f1),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x3e5f4): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3e5f4),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3e5f8): { /* mov esi, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x3e5f8),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32)); }
case UINT32_C(0x3e5fb): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x3e5fb),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x3e5ff): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3e5ff),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x3e603): { /* mov al, byte ptr [eax + 4] */ tick(s,UINT32_C(0x3e603),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e606): { /* mov edx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3e606),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3e60a): { /* cmp al, byte ptr [edx + 4] */ tick(s,UINT32_C(0x3e60a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e60d): { /* jne 0x3e69b */ tick(s,UINT32_C(0x3e60d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e69b);return;} }
case UINT32_C(0x3e613): { /* test ebp, ebp */ tick(s,UINT32_C(0x3e613),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e615): { /* je 0x3e638 */ tick(s,UINT32_C(0x3e615),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e638);return;} }
case UINT32_C(0x3e617): { /* test edi, edi */ tick(s,UINT32_C(0x3e617),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e619): { /* je 0x3e638 */ tick(s,UINT32_C(0x3e619),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e638);return;} }
case UINT32_C(0x3e61b): { /* push dword ptr [edi] */ tick(s,UINT32_C(0x3e61b),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),32); }
case UINT32_C(0x3e61d): { /* push dword ptr [ebp] */ tick(s,UINT32_C(0x3e61d),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32),32); }
case UINT32_C(0x3e620): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e620),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e625),32);s->ip=target;return; }
case UINT32_C(0x3e625): { /* add esp, 8 */ tick(s,UINT32_C(0x3e625),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e628): { /* test eax, eax */ tick(s,UINT32_C(0x3e628),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e62a): { /* jne 0x3e69b */ tick(s,UINT32_C(0x3e62a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e69b);return;} }
case UINT32_C(0x3e630): { /* mov ebp, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x3e630),3); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32)); }
case UINT32_C(0x3e633): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x3e633),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x3e636): { /* jmp 0x3e613 */ tick(s,UINT32_C(0x3e636),2); s->ip=UINT32_C(0x3e613);return; }
case UINT32_C(0x3e638): { /* test ebp, ebp */ tick(s,UINT32_C(0x3e638),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e63a): { /* jne 0x3e69b */ tick(s,UINT32_C(0x3e63a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e69b);return;} }
case UINT32_C(0x3e640): { /* test edi, edi */ tick(s,UINT32_C(0x3e640),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e642): { /* jne 0x3e69b */ tick(s,UINT32_C(0x3e642),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e69b);return;} }
case UINT32_C(0x3e644): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e644),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e646): { /* je 0x3e693 */ tick(s,UINT32_C(0x3e646),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e693);return;} }
case UINT32_C(0x3e648): { /* test esi, esi */ tick(s,UINT32_C(0x3e648),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e64a): { /* je 0x3e693 */ tick(s,UINT32_C(0x3e64a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e693);return;} }
case UINT32_C(0x3e64c): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x3e64c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e64f): { /* cmp ax, word ptr [esi] */ tick(s,UINT32_C(0x3e64f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e652): { /* jne 0x3e69b */ tick(s,UINT32_C(0x3e652),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e69b);return;} }
case UINT32_C(0x3e654): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3e654),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e657): { /* cmp al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x3e657),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e65a): { /* jne 0x3e66e */ tick(s,UINT32_C(0x3e65a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e66e);return;} }
case UINT32_C(0x3e65c): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x3e65c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x3e65f): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3e65f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3e662): { /* call 0x4a050 */ tick(s,UINT32_C(0x3e662),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x3e667),32);s->ip=target;return; }
case UINT32_C(0x3e667): { /* add esp, 8 */ tick(s,UINT32_C(0x3e667),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e66a): { /* test eax, eax */ tick(s,UINT32_C(0x3e66a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e66c): { /* je 0x3e68b */ tick(s,UINT32_C(0x3e66c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e68b);return;} }
case UINT32_C(0x3e66e): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3e66e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3e672): { /* push dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x3e672),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32),32); }
case UINT32_C(0x3e675): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3e675),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3e679): { /* push dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x3e679),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32),32); }
case UINT32_C(0x3e67c): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x3e67c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x3e67e): { /* call 0x3e4d4 */ tick(s,UINT32_C(0x3e67e),5); uint32_t target=UINT32_C(0x3e4d4);push(s,UINT32_C(0x3e683),32);s->ip=target;return; }
case UINT32_C(0x3e683): { /* add esp, 0xc */ tick(s,UINT32_C(0x3e683),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e686): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x3e686),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e689): { /* jmp 0x3e69f */ tick(s,UINT32_C(0x3e689),2); s->ip=UINT32_C(0x3e69f);return; }
case UINT32_C(0x3e68b): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3e68b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3e68e): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3e68e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3e691): { /* jmp 0x3e644 */ tick(s,UINT32_C(0x3e691),2); s->ip=UINT32_C(0x3e644);return; }
case UINT32_C(0x3e693): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e693),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e695): { /* jne 0x3e69b */ tick(s,UINT32_C(0x3e695),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e69b);return;} }
case UINT32_C(0x3e697): { /* test esi, esi */ tick(s,UINT32_C(0x3e697),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e699): { /* je 0x3e69f */ tick(s,UINT32_C(0x3e699),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e69f);return;} }
case UINT32_C(0x3e69b): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x3e69b),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x3e69f): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3e69f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e6a3): { /* jne 0x3e6b3 */ tick(s,UINT32_C(0x3e6a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e6b3);return;} }
case UINT32_C(0x3e6a5): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3e6a5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x3e6a9): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x3e6a9),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x3e6ab): { /* call 0x3c8c4 */ tick(s,UINT32_C(0x3e6ab),5); uint32_t target=UINT32_C(0x3c8c4);push(s,UINT32_C(0x3e6b0),32);s->ip=target;return; }
case UINT32_C(0x3e6b0): { /* add esp, 4 */ tick(s,UINT32_C(0x3e6b0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e6b3): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3e6b3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e6b7): { /* sete al */ tick(s,UINT32_C(0x3e6b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e6ba): { /* movzx eax, al */ tick(s,UINT32_C(0x3e6ba),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3e6bd): { /* add esp, 4 */ tick(s,UINT32_C(0x3e6bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e6c0): { /* pop ebp */ tick(s,UINT32_C(0x3e6c0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e6c1): { /* pop edi */ tick(s,UINT32_C(0x3e6c1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e6c2): { /* pop esi */ tick(s,UINT32_C(0x3e6c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e6c3): { /* pop ebx */ tick(s,UINT32_C(0x3e6c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e6c4): { /* ret  */ tick(s,UINT32_C(0x3e6c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e6c8): { /* push ebx */ tick(s,UINT32_C(0x3e6c8),1); push(s,s->r[3],32); }
case UINT32_C(0x3e6c9): { /* push esi */ tick(s,UINT32_C(0x3e6c9),1); push(s,s->r[6],32); }
case UINT32_C(0x3e6ca): { /* push edi */ tick(s,UINT32_C(0x3e6ca),1); push(s,s->r[7],32); }
case UINT32_C(0x3e6cb): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3e6cb),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3e6cf): { /* mov esi, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x3e6cf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x3e6d2): { /* mov ebx, dword ptr [edi + 0xe] */ tick(s,UINT32_C(0x3e6d2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),32)); }
case UINT32_C(0x3e6d5): { /* push dword ptr [edi] */ tick(s,UINT32_C(0x3e6d5),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),32); }
case UINT32_C(0x3e6d7): { /* push 0x64dec */ tick(s,UINT32_C(0x3e6d7),5); push(s,UINT32_C(0x64dec),32); }
case UINT32_C(0x3e6dc): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e6dc),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e6e1),32);s->ip=target;return; }
case UINT32_C(0x3e6e1): { /* add esp, 8 */ tick(s,UINT32_C(0x3e6e1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e6e4): { /* cmp byte ptr [edi + 4], 1 */ tick(s,UINT32_C(0x3e6e4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e6e8): { /* jne 0x3e6f7 */ tick(s,UINT32_C(0x3e6e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e6f7);return;} }
case UINT32_C(0x3e6ea): { /* push 0x64dd8 */ tick(s,UINT32_C(0x3e6ea),5); push(s,UINT32_C(0x64dd8),32); }
case UINT32_C(0x3e6ef): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e6ef),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e6f4),32);s->ip=target;return; }
case UINT32_C(0x3e6f4): { /* add esp, 4 */ tick(s,UINT32_C(0x3e6f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e6f7): { /* test esi, esi */ tick(s,UINT32_C(0x3e6f7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e6f9): { /* je 0x3e718 */ tick(s,UINT32_C(0x3e6f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e718);return;} }
case UINT32_C(0x3e6fb): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x3e6fb),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x3e6fd): { /* push 0x64dec */ tick(s,UINT32_C(0x3e6fd),5); push(s,UINT32_C(0x64dec),32); }
case UINT32_C(0x3e702): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e702),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e707),32);s->ip=target;return; }
case UINT32_C(0x3e707): { /* add esp, 8 */ tick(s,UINT32_C(0x3e707),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e70a): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3e70a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3e70d): { /* test esi, esi */ tick(s,UINT32_C(0x3e70d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e70f): { /* je 0x3e6f7 */ tick(s,UINT32_C(0x3e70f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e6f7);return;} }
case UINT32_C(0x3e711): { /* push 0x64df0 */ tick(s,UINT32_C(0x3e711),5); push(s,UINT32_C(0x64df0),32); }
case UINT32_C(0x3e716): { /* jmp 0x3e6ef */ tick(s,UINT32_C(0x3e716),2); s->ip=UINT32_C(0x3e6ef);return; }
case UINT32_C(0x3e718): { /* cmp byte ptr [edi + 4], 1 */ tick(s,UINT32_C(0x3e718),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e71c): { /* jne 0x3e72b */ tick(s,UINT32_C(0x3e71c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e72b);return;} }
case UINT32_C(0x3e71e): { /* push 0x64db0 */ tick(s,UINT32_C(0x3e71e),5); push(s,UINT32_C(0x64db0),32); }
case UINT32_C(0x3e723): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e723),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e728),32);s->ip=target;return; }
case UINT32_C(0x3e728): { /* add esp, 4 */ tick(s,UINT32_C(0x3e728),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e72b): { /* push 0x64df4 */ tick(s,UINT32_C(0x3e72b),5); push(s,UINT32_C(0x64df4),32); }
case UINT32_C(0x3e730): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e730),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e735),32);s->ip=target;return; }
case UINT32_C(0x3e735): { /* add esp, 4 */ tick(s,UINT32_C(0x3e735),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e738): { /* test ebx, ebx */ tick(s,UINT32_C(0x3e738),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3e73a): { /* je 0x3e781 */ tick(s,UINT32_C(0x3e73a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e781);return;} }
case UINT32_C(0x3e73c): { /* cmp byte ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x3e73c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e740): { /* je 0x3e749 */ tick(s,UINT32_C(0x3e740),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e749);return;} }
case UINT32_C(0x3e742): { /* mov esi, 0x64df4 */ tick(s,UINT32_C(0x3e742),5); s->r[6]=(UINT32_C(0x64df4)); }
case UINT32_C(0x3e747): { /* jmp 0x3e74e */ tick(s,UINT32_C(0x3e747),2); s->ip=UINT32_C(0x3e74e);return; }
case UINT32_C(0x3e749): { /* mov esi, 0x64dcc */ tick(s,UINT32_C(0x3e749),5); s->r[6]=(UINT32_C(0x64dcc)); }
case UINT32_C(0x3e74e): { /* push esi */ tick(s,UINT32_C(0x3e74e),1); push(s,s->r[6],32); }
case UINT32_C(0x3e74f): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e74f),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e754),32);s->ip=target;return; }
case UINT32_C(0x3e754): { /* add esp, 4 */ tick(s,UINT32_C(0x3e754),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e757): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x3e757),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e75b): { /* je 0x3e76f */ tick(s,UINT32_C(0x3e75b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e76f);return;} }
case UINT32_C(0x3e75d): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3e75d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x3e760): { /* push 0x64dec */ tick(s,UINT32_C(0x3e760),5); push(s,UINT32_C(0x64dec),32); }
case UINT32_C(0x3e765): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e765),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e76a),32);s->ip=target;return; }
case UINT32_C(0x3e76a): { /* add esp, 8 */ tick(s,UINT32_C(0x3e76a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e76d): { /* jmp 0x3e77c */ tick(s,UINT32_C(0x3e76d),2); s->ip=UINT32_C(0x3e77c);return; }
case UINT32_C(0x3e76f): { /* push 0x64df8 */ tick(s,UINT32_C(0x3e76f),5); push(s,UINT32_C(0x64df8),32); }
case UINT32_C(0x3e774): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e774),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e779),32);s->ip=target;return; }
case UINT32_C(0x3e779): { /* add esp, 4 */ tick(s,UINT32_C(0x3e779),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e77c): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3e77c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3e77f): { /* jmp 0x3e738 */ tick(s,UINT32_C(0x3e77f),2); s->ip=UINT32_C(0x3e738);return; }
case UINT32_C(0x3e781): { /* push 0x64e08 */ tick(s,UINT32_C(0x3e781),5); push(s,UINT32_C(0x64e08),32); }
case UINT32_C(0x3e786): { /* call 0x4a708 */ tick(s,UINT32_C(0x3e786),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x3e78b),32);s->ip=target;return; }
case UINT32_C(0x3e78b): { /* add esp, 4 */ tick(s,UINT32_C(0x3e78b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e78e): { /* pop edi */ tick(s,UINT32_C(0x3e78e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3e78f): { /* pop esi */ tick(s,UINT32_C(0x3e78f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3e790): { /* pop ebx */ tick(s,UINT32_C(0x3e790),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e791): { /* ret  */ tick(s,UINT32_C(0x3e791),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e7a0): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3e7a0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x3e7a4): { /* cmp eax, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x3e7a4),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e7aa): { /* je 0x3e7d5 */ tick(s,UINT32_C(0x3e7aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e7d5);return;} }
case UINT32_C(0x3e7ac): { /* mov dl, byte ptr [0x66cde] */ tick(s,UINT32_C(0x3e7ac),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e7b2): { /* cmp dl, byte ptr [0x66cdf] */ tick(s,UINT32_C(0x3e7b2),6); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x66cdf))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e7b8): { /* jge 0x3e7c8 */ tick(s,UINT32_C(0x3e7b8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3e7c8);return;} }
case UINT32_C(0x3e7ba): { /* push eax */ tick(s,UINT32_C(0x3e7ba),1); push(s,s->r[0],32); }
case UINT32_C(0x3e7bb): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3e7bb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3e7bf): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3e7bf),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3e7c4),32);s->ip=target;return; }
case UINT32_C(0x3e7c4): { /* add esp, 8 */ tick(s,UINT32_C(0x3e7c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e7c7): { /* ret  */ tick(s,UINT32_C(0x3e7c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e7c8): { /* push eax */ tick(s,UINT32_C(0x3e7c8),1); push(s,s->r[0],32); }
case UINT32_C(0x3e7c9): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3e7c9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3e7cd): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3e7cd),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3e7d2),32);s->ip=target;return; }
case UINT32_C(0x3e7d2): { /* add esp, 8 */ tick(s,UINT32_C(0x3e7d2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e7d5): { /* ret  */ tick(s,UINT32_C(0x3e7d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e7d8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3e7d8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3e7dc): { /* push 0x33 */ tick(s,UINT32_C(0x3e7dc),2); push(s,UINT32_C(0x33),32); }
case UINT32_C(0x3e7de): { /* call 0x33e0c */ tick(s,UINT32_C(0x3e7de),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x3e7e3),32);s->ip=target;return; }
case UINT32_C(0x3e7e3): { /* add esp, 8 */ tick(s,UINT32_C(0x3e7e3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e7e6): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3e7e6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x3e7ea): { /* ret  */ tick(s,UINT32_C(0x3e7ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e7ec): { /* push ebp */ tick(s,UINT32_C(0x3e7ec),1); push(s,s->r[5],32); }
case UINT32_C(0x3e7ed): { /* call 0xe851e7f5 */ tick(s,UINT32_C(0x3e7ed),5); uint32_t target=UINT32_C(0xe851e7f5);push(s,UINT32_C(0x3e7f2),32);s->ip=target;return; }
case UINT32_C(0x3e7f2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3e7f2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e7f4): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x3e7f4),1); fail(s,"unsupported insb"); }
case UINT32_C(0x3e7f5): { /* call 0xe8bde7fd */ tick(s,UINT32_C(0x3e7f5),5); uint32_t target=UINT32_C(0xe8bde7fd);push(s,UINT32_C(0x3e7fa),32);s->ip=target;return; }
case UINT32_C(0x3e7fa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3e7fa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e7fc): { /* dec esi */ tick(s,UINT32_C(0x3e7fc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3e7fd): { /* call 0xe8fae805 */ tick(s,UINT32_C(0x3e7fd),5); uint32_t target=UINT32_C(0xe8fae805);push(s,UINT32_C(0x3e802),32);s->ip=target;return; }
case UINT32_C(0x3e802): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3e802),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e804): { /* fucomp st(0) */ tick(s,UINT32_C(0x3e804),2); fail(s,"unsupported fucomp"); }
case UINT32_C(0x3e806): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3e806),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e808): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x3e808),1); fail(s,"unsupported insb"); }
case UINT32_C(0x3e809): { /* call 0xe91ce811 */ tick(s,UINT32_C(0x3e809),5); uint32_t target=UINT32_C(0xe91ce811);push(s,UINT32_C(0x3e80e),32);s->ip=target;return; }
case UINT32_C(0x3e80e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3e80e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e810): { /* sbb ecx, ebp */ tick(s,UINT32_C(0x3e810),2); uint32_t a=s->r[1],b=s->r[5],v=alu(s,3,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3e812): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3e812),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e814): { /* pop ebp */ tick(s,UINT32_C(0x3e814),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3e815): { /* call 0x8356e81d */ tick(s,UINT32_C(0x3e815),5); uint32_t target=UINT32_C(0x8356e81d);push(s,UINT32_C(0x3e81a),32);s->ip=target;return; }
case UINT32_C(0x3e818): { /* push ebx */ tick(s,UINT32_C(0x3e818),1); push(s,s->r[3],32); }
case UINT32_C(0x3e819): { /* sub esp, 8 */ tick(s,UINT32_C(0x3e819),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x3e81c);return;
case UINT32_C(0x3e81a): { /* in al, dx */ tick(s,UINT32_C(0x3e81a),1); fail(s,"unsupported in"); }
case UINT32_C(0x3e81b): { /* or byte ptr [ebx + 0x5310245c], cl */ tick(s,UINT32_C(0x3e81b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5310245c) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5310245c) + s->r[3])),v,8); }
s->ip=UINT32_C(0x3e821);return;
case UINT32_C(0x3e81c): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3e81c),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3e820): { /* push ebx */ tick(s,UINT32_C(0x3e820),1); push(s,s->r[3],32); }
case UINT32_C(0x3e821): { /* call 0x48fc4 */ tick(s,UINT32_C(0x3e821),5); uint32_t target=UINT32_C(0x48fc4);push(s,UINT32_C(0x3e826),32);s->ip=target;return; }
case UINT32_C(0x3e826): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x3e826),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e82a): { /* add esp, 4 */ tick(s,UINT32_C(0x3e82a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e82d): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x3e82d),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e831): { /* push ebx */ tick(s,UINT32_C(0x3e831),1); push(s,s->r[3],32); }
case UINT32_C(0x3e832): { /* call 0x16880 */ tick(s,UINT32_C(0x3e832),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3e837),32);s->ip=target;return; }
case UINT32_C(0x3e837): { /* add esp, 4 */ tick(s,UINT32_C(0x3e837),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e83a): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x3e83a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e83d): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x3e83d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e841): { /* ja 0x3e84e */ tick(s,UINT32_C(0x3e841),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e84e);return;} }
case UINT32_C(0x3e843): { /* movzx eax, ax */ tick(s,UINT32_C(0x3e843),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3e846): { /* jmp dword ptr cs:[eax*4 + 0x3e7ec] */ tick(s,UINT32_C(0x3e846),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3e7ec) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3e84e): { /* mov al, 0xd */ tick(s,UINT32_C(0x3e84e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e850): { /* add esp, 8 */ tick(s,UINT32_C(0x3e850),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e853): { /* pop ebx */ tick(s,UINT32_C(0x3e853),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e854): { /* ret  */ tick(s,UINT32_C(0x3e854),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e855): { /* mov ebx, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3e855),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x3e85b): { /* jmp 0x3e820 */ tick(s,UINT32_C(0x3e85b),2); s->ip=UINT32_C(0x3e820);return; }
case UINT32_C(0x3e85d): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x3e85d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e861): { /* sete al */ tick(s,UINT32_C(0x3e861),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e864): { /* movzx eax, al */ tick(s,UINT32_C(0x3e864),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3e867): { /* add esp, 8 */ tick(s,UINT32_C(0x3e867),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e86a): { /* pop ebx */ tick(s,UINT32_C(0x3e86a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e86b): { /* ret  */ tick(s,UINT32_C(0x3e86b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e86c): { /* push ebx */ tick(s,UINT32_C(0x3e86c),1); push(s,s->r[3],32); }
case UINT32_C(0x3e86d): { /* call 0x16880 */ tick(s,UINT32_C(0x3e86d),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3e872),32);s->ip=target;return; }
case UINT32_C(0x3e872): { /* add esp, 4 */ tick(s,UINT32_C(0x3e872),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e875): { /* cmp eax, 2 */ tick(s,UINT32_C(0x3e875),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e878): { /* jb 0x3e881 */ tick(s,UINT32_C(0x3e878),2); if((s->flags&CF)){s->ip=UINT32_C(0x3e881);return;} }
case UINT32_C(0x3e87a): { /* jbe 0x3e894 */ tick(s,UINT32_C(0x3e87a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e894);return;} }
case UINT32_C(0x3e87c): { /* cmp eax, 4 */ tick(s,UINT32_C(0x3e87c),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e87f): { /* je 0x3e8a7 */ tick(s,UINT32_C(0x3e87f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e8a7);return;} }
case UINT32_C(0x3e881): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x3e881),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e886): { /* sete al */ tick(s,UINT32_C(0x3e886),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e889): { /* movzx eax, al */ tick(s,UINT32_C(0x3e889),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3e88c): { /* add eax, 2 */ tick(s,UINT32_C(0x3e88c),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e88f): { /* add esp, 8 */ tick(s,UINT32_C(0x3e88f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e892): { /* pop ebx */ tick(s,UINT32_C(0x3e892),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e893): { /* ret  */ tick(s,UINT32_C(0x3e893),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e894): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x3e894),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e899): { /* sete al */ tick(s,UINT32_C(0x3e899),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e89c): { /* movzx eax, al */ tick(s,UINT32_C(0x3e89c),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3e89f): { /* add eax, 4 */ tick(s,UINT32_C(0x3e89f),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e8a2): { /* add esp, 8 */ tick(s,UINT32_C(0x3e8a2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e8a5): { /* pop ebx */ tick(s,UINT32_C(0x3e8a5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e8a6): { /* ret  */ tick(s,UINT32_C(0x3e8a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e8a7): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x3e8a7),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e8ac): { /* sete al */ tick(s,UINT32_C(0x3e8ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e8af): { /* movzx eax, al */ tick(s,UINT32_C(0x3e8af),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3e8b2): { /* add eax, 7 */ tick(s,UINT32_C(0x3e8b2),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3e8b5): { /* add esp, 8 */ tick(s,UINT32_C(0x3e8b5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e8b8): { /* pop ebx */ tick(s,UINT32_C(0x3e8b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e8b9): { /* ret  */ tick(s,UINT32_C(0x3e8b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e8ba): { /* push ebx */ tick(s,UINT32_C(0x3e8ba),1); push(s,s->r[3],32); }
case UINT32_C(0x3e8bb): { /* call 0x16880 */ tick(s,UINT32_C(0x3e8bb),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3e8c0),32);s->ip=target;return; }
case UINT32_C(0x3e8c0): { /* add esp, 4 */ tick(s,UINT32_C(0x3e8c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e8c3): { /* cmp eax, 4 */ tick(s,UINT32_C(0x3e8c3),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e8c6): { /* jb 0x3e8cf */ tick(s,UINT32_C(0x3e8c6),2); if((s->flags&CF)){s->ip=UINT32_C(0x3e8cf);return;} }
case UINT32_C(0x3e8c8): { /* jbe 0x3e8cf */ tick(s,UINT32_C(0x3e8c8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e8cf);return;} }
case UINT32_C(0x3e8ca): { /* cmp eax, 8 */ tick(s,UINT32_C(0x3e8ca),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e8cd): { /* je 0x3e8d6 */ tick(s,UINT32_C(0x3e8cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3e8d6);return;} }
case UINT32_C(0x3e8cf): { /* mov al, 0xa */ tick(s,UINT32_C(0x3e8cf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xa)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e8d1): { /* add esp, 8 */ tick(s,UINT32_C(0x3e8d1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e8d4): { /* pop ebx */ tick(s,UINT32_C(0x3e8d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e8d5): { /* ret  */ tick(s,UINT32_C(0x3e8d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e8d6): { /* mov al, 0xb */ tick(s,UINT32_C(0x3e8d6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xb)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e8d8): { /* add esp, 8 */ tick(s,UINT32_C(0x3e8d8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e8db): { /* pop ebx */ tick(s,UINT32_C(0x3e8db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e8dc): { /* ret  */ tick(s,UINT32_C(0x3e8dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e8dd): { /* push ebx */ tick(s,UINT32_C(0x3e8dd),1); push(s,s->r[3],32); }
case UINT32_C(0x3e8de): { /* push 1 */ tick(s,UINT32_C(0x3e8de),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x3e8e0): { /* push ebx */ tick(s,UINT32_C(0x3e8e0),1); push(s,s->r[3],32); }
case UINT32_C(0x3e8e1): { /* call 0x34ee0 */ tick(s,UINT32_C(0x3e8e1),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x3e8e6),32);s->ip=target;return; }
case UINT32_C(0x3e8e6): { /* add esp, 4 */ tick(s,UINT32_C(0x3e8e6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e8e9): { /* cbw  */ tick(s,UINT32_C(0x3e8e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3e8eb): { /* cwde  */ tick(s,UINT32_C(0x3e8eb),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x3e8ec): { /* push eax */ tick(s,UINT32_C(0x3e8ec),1); push(s,s->r[0],32); }
case UINT32_C(0x3e8ed): { /* call 0x46768 */ tick(s,UINT32_C(0x3e8ed),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x3e8f2),32);s->ip=target;return; }
case UINT32_C(0x3e8f2): { /* add esp, 0xc */ tick(s,UINT32_C(0x3e8f2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e8f5): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e8f5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e8f7): { /* push ebx */ tick(s,UINT32_C(0x3e8f7),1); push(s,s->r[3],32); }
case UINT32_C(0x3e8f8): { /* call 0x16880 */ tick(s,UINT32_C(0x3e8f8),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3e8fd),32);s->ip=target;return; }
case UINT32_C(0x3e8fd): { /* add esp, 4 */ tick(s,UINT32_C(0x3e8fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e900): { /* cmp eax, 2 */ tick(s,UINT32_C(0x3e900),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e903): { /* jne 0x3e90f */ tick(s,UINT32_C(0x3e903),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e90f);return;} }
case UINT32_C(0x3e905): { /* mov eax, 6 */ tick(s,UINT32_C(0x3e905),5); s->r[0]=(UINT32_C(0x6)); }
case UINT32_C(0x3e90a): { /* add esp, 8 */ tick(s,UINT32_C(0x3e90a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e90d): { /* pop ebx */ tick(s,UINT32_C(0x3e90d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e90e): { /* ret  */ tick(s,UINT32_C(0x3e90e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e90f): { /* mov eax, 9 */ tick(s,UINT32_C(0x3e90f),5); s->r[0]=(UINT32_C(0x9)); }
case UINT32_C(0x3e914): { /* add esp, 8 */ tick(s,UINT32_C(0x3e914),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e917): { /* pop ebx */ tick(s,UINT32_C(0x3e917),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e918): { /* ret  */ tick(s,UINT32_C(0x3e918),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e919): { /* mov al, 0xc */ tick(s,UINT32_C(0x3e919),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xc)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3e91b): { /* add esp, 8 */ tick(s,UINT32_C(0x3e91b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e91e): { /* pop ebx */ tick(s,UINT32_C(0x3e91e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e91f): { /* ret  */ tick(s,UINT32_C(0x3e91f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e920): { /* push ebx */ tick(s,UINT32_C(0x3e920),1); push(s,s->r[3],32); }
case UINT32_C(0x3e921): { /* sub esp, 4 */ tick(s,UINT32_C(0x3e921),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e924): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3e924),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3e928): { /* call 0x16a54 */ tick(s,UINT32_C(0x3e928),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3e92d),32);s->ip=target;return; }
case UINT32_C(0x3e92d): { /* add esp, 4 */ tick(s,UINT32_C(0x3e92d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e930): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e930),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e932): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x3e932),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e936): { /* jne 0x3e94f */ tick(s,UINT32_C(0x3e936),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e94f);return;} }
case UINT32_C(0x3e938): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3e938),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3e93c): { /* call 0x3f220 */ tick(s,UINT32_C(0x3e93c),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x3e941),32);s->ip=target;return; }
case UINT32_C(0x3e941): { /* add esp, 4 */ tick(s,UINT32_C(0x3e941),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e944): { /* push eax */ tick(s,UINT32_C(0x3e944),1); push(s,s->r[0],32); }
case UINT32_C(0x3e945): { /* call 0x16a54 */ tick(s,UINT32_C(0x3e945),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3e94a),32);s->ip=target;return; }
case UINT32_C(0x3e94a): { /* add esp, 4 */ tick(s,UINT32_C(0x3e94a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e94d): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e94d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e94f): { /* push ebx */ tick(s,UINT32_C(0x3e94f),1); push(s,s->r[3],32); }
case UINT32_C(0x3e950): { /* call 0x3e818 */ tick(s,UINT32_C(0x3e950),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3e955),32);s->ip=target;return; }
case UINT32_C(0x3e955): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x3e955),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3e959): { /* add esp, 4 */ tick(s,UINT32_C(0x3e959),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e95c): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3e95c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3e962): { /* call 0x3e818 */ tick(s,UINT32_C(0x3e962),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3e967),32);s->ip=target;return; }
case UINT32_C(0x3e967): { /* add esp, 4 */ tick(s,UINT32_C(0x3e967),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e96a): { /* cmp al, byte ptr [esp] */ tick(s,UINT32_C(0x3e96a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e96d): { /* ja 0x3e98f */ tick(s,UINT32_C(0x3e96d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e98f);return;} }
case UINT32_C(0x3e96f): { /* cmp byte ptr [esp], 0xa */ tick(s,UINT32_C(0x3e96f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e973): { /* jne 0x3e988 */ tick(s,UINT32_C(0x3e973),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e988);return;} }
case UINT32_C(0x3e975): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x3e975),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e97c): { /* jne 0x3e988 */ tick(s,UINT32_C(0x3e97c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e988);return;} }
case UINT32_C(0x3e97e): { /* mov eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x3e97e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x3e983): { /* add esp, 4 */ tick(s,UINT32_C(0x3e983),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e986): { /* pop ebx */ tick(s,UINT32_C(0x3e986),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e987): { /* ret  */ tick(s,UINT32_C(0x3e987),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e988): { /* mov eax, ebx */ tick(s,UINT32_C(0x3e988),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3e98a): { /* add esp, 4 */ tick(s,UINT32_C(0x3e98a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e98d): { /* pop ebx */ tick(s,UINT32_C(0x3e98d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e98e): { /* ret  */ tick(s,UINT32_C(0x3e98e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e98f): { /* mov eax, dword ptr [0x66d0a] */ tick(s,UINT32_C(0x3e98f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d0a))),32)); }
case UINT32_C(0x3e994): { /* cmp eax, dword ptr [0x66cfe] */ tick(s,UINT32_C(0x3e994),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfe))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3e99a): { /* jbe 0x3e9ac */ tick(s,UINT32_C(0x3e99a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3e9ac);return;} }
case UINT32_C(0x3e99c): { /* cmp byte ptr [esp], 5 */ tick(s,UINT32_C(0x3e99c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3e9a0): { /* jne 0x3e9ac */ tick(s,UINT32_C(0x3e9a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e9ac);return;} }
case UINT32_C(0x3e9a2): { /* mov eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x3e9a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x3e9a7): { /* add esp, 4 */ tick(s,UINT32_C(0x3e9a7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e9aa): { /* pop ebx */ tick(s,UINT32_C(0x3e9aa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e9ab): { /* ret  */ tick(s,UINT32_C(0x3e9ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e9ac): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3e9ac),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x3e9b1): { /* add esp, 4 */ tick(s,UINT32_C(0x3e9b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e9b4): { /* pop ebx */ tick(s,UINT32_C(0x3e9b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3e9b5): { /* ret  */ tick(s,UINT32_C(0x3e9b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3e9b8): { /* push ebx */ tick(s,UINT32_C(0x3e9b8),1); push(s,s->r[3],32); }
case UINT32_C(0x3e9b9): { /* push esi */ tick(s,UINT32_C(0x3e9b9),1); push(s,s->r[6],32); }
case UINT32_C(0x3e9ba): { /* push edi */ tick(s,UINT32_C(0x3e9ba),1); push(s,s->r[7],32); }
case UINT32_C(0x3e9bb): { /* sub esp, 4 */ tick(s,UINT32_C(0x3e9bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e9be): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3e9be),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3e9c2): { /* call 0x16a54 */ tick(s,UINT32_C(0x3e9c2),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3e9c7),32);s->ip=target;return; }
case UINT32_C(0x3e9c7): { /* mov esi, eax */ tick(s,UINT32_C(0x3e9c7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3e9c9): { /* add esp, 4 */ tick(s,UINT32_C(0x3e9c9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e9cc): { /* mov edi, eax */ tick(s,UINT32_C(0x3e9cc),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3e9ce): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3e9ce),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x3e9d2): { /* call 0x16a54 */ tick(s,UINT32_C(0x3e9d2),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3e9d7),32);s->ip=target;return; }
case UINT32_C(0x3e9d7): { /* add esp, 4 */ tick(s,UINT32_C(0x3e9d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e9da): { /* mov ebx, eax */ tick(s,UINT32_C(0x3e9da),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3e9dc): { /* cmp word ptr [esi], 4 */ tick(s,UINT32_C(0x3e9dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e9e0): { /* jne 0x3e9f9 */ tick(s,UINT32_C(0x3e9e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3e9f9);return;} }
case UINT32_C(0x3e9e2): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3e9e2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3e9e6): { /* call 0x3f220 */ tick(s,UINT32_C(0x3e9e6),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x3e9eb),32);s->ip=target;return; }
case UINT32_C(0x3e9eb): { /* add esp, 4 */ tick(s,UINT32_C(0x3e9eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e9ee): { /* push eax */ tick(s,UINT32_C(0x3e9ee),1); push(s,s->r[0],32); }
case UINT32_C(0x3e9ef): { /* call 0x16a54 */ tick(s,UINT32_C(0x3e9ef),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3e9f4),32);s->ip=target;return; }
case UINT32_C(0x3e9f4): { /* add esp, 4 */ tick(s,UINT32_C(0x3e9f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3e9f7): { /* mov edi, eax */ tick(s,UINT32_C(0x3e9f7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3e9f9): { /* cmp word ptr [ebx], 4 */ tick(s,UINT32_C(0x3e9f9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3e9fd): { /* jne 0x3ea16 */ tick(s,UINT32_C(0x3e9fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ea16);return;} }
case UINT32_C(0x3e9ff): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x3e9ff),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x3ea03): { /* call 0x3f220 */ tick(s,UINT32_C(0x3ea03),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x3ea08),32);s->ip=target;return; }
case UINT32_C(0x3ea08): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea08),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea0b): { /* push eax */ tick(s,UINT32_C(0x3ea0b),1); push(s,s->r[0],32); }
case UINT32_C(0x3ea0c): { /* call 0x16a54 */ tick(s,UINT32_C(0x3ea0c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x3ea11),32);s->ip=target;return; }
case UINT32_C(0x3ea11): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ea11),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ea13): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea13),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea16): { /* push edi */ tick(s,UINT32_C(0x3ea16),1); push(s,s->r[7],32); }
case UINT32_C(0x3ea17): { /* call 0x3e920 */ tick(s,UINT32_C(0x3ea17),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x3ea1c),32);s->ip=target;return; }
case UINT32_C(0x3ea1c): { /* mov esi, eax */ tick(s,UINT32_C(0x3ea1c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3ea1e): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea1e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea21): { /* push eax */ tick(s,UINT32_C(0x3ea21),1); push(s,s->r[0],32); }
case UINT32_C(0x3ea22): { /* call 0x3e818 */ tick(s,UINT32_C(0x3ea22),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3ea27),32);s->ip=target;return; }
case UINT32_C(0x3ea27): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x3ea27),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ea2b): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea2b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea2e): { /* push ebx */ tick(s,UINT32_C(0x3ea2e),1); push(s,s->r[3],32); }
case UINT32_C(0x3ea2f): { /* call 0x3e920 */ tick(s,UINT32_C(0x3ea2f),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x3ea34),32);s->ip=target;return; }
case UINT32_C(0x3ea34): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ea34),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ea36): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea36),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea39): { /* push eax */ tick(s,UINT32_C(0x3ea39),1); push(s,s->r[0],32); }
case UINT32_C(0x3ea3a): { /* call 0x3e818 */ tick(s,UINT32_C(0x3ea3a),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3ea3f),32);s->ip=target;return; }
case UINT32_C(0x3ea3f): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea3f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea42): { /* movzx edi, byte ptr [esp] */ tick(s,UINT32_C(0x3ea42),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)); }
case UINT32_C(0x3ea46): { /* movzx eax, al */ tick(s,UINT32_C(0x3ea46),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ea49): { /* cmp edi, eax */ tick(s,UINT32_C(0x3ea49),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3ea4b): { /* jg 0x3ea4f */ tick(s,UINT32_C(0x3ea4b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3ea4f);return;} }
case UINT32_C(0x3ea4d): { /* mov esi, ebx */ tick(s,UINT32_C(0x3ea4d),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x3ea4f): { /* mov eax, esi */ tick(s,UINT32_C(0x3ea4f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3ea51): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea51),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea54): { /* pop edi */ tick(s,UINT32_C(0x3ea54),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3ea55): { /* pop esi */ tick(s,UINT32_C(0x3ea55),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ea56): { /* pop ebx */ tick(s,UINT32_C(0x3ea56),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ea57): { /* ret  */ tick(s,UINT32_C(0x3ea57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ea58): { /* push ebx */ tick(s,UINT32_C(0x3ea58),1); push(s,s->r[3],32); }
case UINT32_C(0x3ea59): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3ea59),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3ea5d): { /* call 0x3e818 */ tick(s,UINT32_C(0x3ea5d),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3ea62),32);s->ip=target;return; }
case UINT32_C(0x3ea62): { /* mov bl, al */ tick(s,UINT32_C(0x3ea62),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ea64): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea64),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea67): { /* test al, al */ tick(s,UINT32_C(0x3ea67),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ea69): { /* je 0x3ea6f */ tick(s,UINT32_C(0x3ea69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ea6f);return;} }
case UINT32_C(0x3ea6b): { /* cmp al, 1 */ tick(s,UINT32_C(0x3ea6b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ea6d): { /* jne 0x3ea73 */ tick(s,UINT32_C(0x3ea6d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ea73);return;} }
case UINT32_C(0x3ea6f): { /* mov al, 1 */ tick(s,UINT32_C(0x3ea6f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ea71): { /* pop ebx */ tick(s,UINT32_C(0x3ea71),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ea72): { /* ret  */ tick(s,UINT32_C(0x3ea72),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ea73): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3ea73),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3ea77): { /* call 0x3e818 */ tick(s,UINT32_C(0x3ea77),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3ea7c),32);s->ip=target;return; }
case UINT32_C(0x3ea7c): { /* add esp, 4 */ tick(s,UINT32_C(0x3ea7c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ea7f): { /* test al, al */ tick(s,UINT32_C(0x3ea7f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ea81): { /* je 0x3ea87 */ tick(s,UINT32_C(0x3ea81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ea87);return;} }
case UINT32_C(0x3ea83): { /* cmp al, 1 */ tick(s,UINT32_C(0x3ea83),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ea85): { /* jne 0x3ea8b */ tick(s,UINT32_C(0x3ea85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ea8b);return;} }
case UINT32_C(0x3ea87): { /* mov al, 1 */ tick(s,UINT32_C(0x3ea87),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ea89): { /* pop ebx */ tick(s,UINT32_C(0x3ea89),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ea8a): { /* ret  */ tick(s,UINT32_C(0x3ea8a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ea8b): { /* movzx edx, bl */ tick(s,UINT32_C(0x3ea8b),3); s->r[2]=(((s->r[3] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ea8e): { /* movzx eax, al */ tick(s,UINT32_C(0x3ea8e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ea91): { /* cmp edx, eax */ tick(s,UINT32_C(0x3ea91),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3ea93): { /* setl al */ tick(s,UINT32_C(0x3ea93),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!!(s->flags&SF)!=!!(s->flags&OF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ea96): { /* pop ebx */ tick(s,UINT32_C(0x3ea96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ea97): { /* ret  */ tick(s,UINT32_C(0x3ea97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ea98): { /* salc  */ tick(s,UINT32_C(0x3ea98),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3ea99): { /* jmp 0x3ea9e */ tick(s,UINT32_C(0x3ea99),2); s->ip=UINT32_C(0x3ea9e);return; }
case UINT32_C(0x3ea9e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ea9e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eaa0): { /* xor eax, 0x720003ec */ tick(s,UINT32_C(0x3eaa0),5); uint32_t a=s->r[0],b=UINT32_C(0x720003ec),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eaa5): { /* in al, dx */ tick(s,UINT32_C(0x3eaa5),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eaa6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eaa6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eaa8): { /* scasd eax, dword ptr es:[edi] */ tick(s,UINT32_C(0x3eaa8),1); stringop(s,4,32,0,3,32); }
case UINT32_C(0x3eaa9): { /* in al, dx */ tick(s,UINT32_C(0x3eaa9),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eaaa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eaaa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eaac): { /* salc  */ tick(s,UINT32_C(0x3eaac),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3eaad): { /* in al, dx */ tick(s,UINT32_C(0x3eaad),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eaae): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eaae),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eab0): { /* salc  */ tick(s,UINT32_C(0x3eab0),1); fail(s,"unsupported salc"); }
case UINT32_C(0x3eab1): { /* jmp 0x3eab6 */ tick(s,UINT32_C(0x3eab1),2); s->ip=UINT32_C(0x3eab6);return; }
case UINT32_C(0x3eab6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eab6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eab8): { /* adc ch, ch */ tick(s,UINT32_C(0x3eab8),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3eaba): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eaba),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eabc): { /* and eax, 0x750003ed */ tick(s,UINT32_C(0x3eabc),5); uint32_t a=s->r[0],b=UINT32_C(0x750003ed),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eac1): { /* in eax, dx */ tick(s,UINT32_C(0x3eac1),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eac2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eac2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eac4): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3eac4),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3eac5): { /* in eax, dx */ tick(s,UINT32_C(0x3eac5),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eac6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eac6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eac8): { /* xlatb  */ tick(s,UINT32_C(0x3eac8),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3eac9): { /* in eax, dx */ tick(s,UINT32_C(0x3eac9),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eaca): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eaca),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eacc): { /* xor eax, 0xd0003ed */ tick(s,UINT32_C(0x3eacc),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ed),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ead1): { /* in al, dx */ tick(s,UINT32_C(0x3ead1),1); fail(s,"unsupported in"); }
case UINT32_C(0x3ead2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ead2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ead4): { /* or eax, 0x460003ec */ tick(s,UINT32_C(0x3ead4),5); uint32_t a=s->r[0],b=UINT32_C(0x460003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ead9): { /* in al, dx */ tick(s,UINT32_C(0x3ead9),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eada): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eada),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eadc): { /* pop esp */ tick(s,UINT32_C(0x3eadc),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x3eadd): { /* in al, dx */ tick(s,UINT32_C(0x3eadd),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eade): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eade),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eae0): { /* or eax, 0xd0003ec */ tick(s,UINT32_C(0x3eae0),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eae5);return;
case UINT32_C(0x3eae4): { /* or eax, 0x350003ec */ tick(s,UINT32_C(0x3eae4),5); uint32_t a=s->r[0],b=UINT32_C(0x350003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eae9);return;
case UINT32_C(0x3eae5): { /* in al, dx */ tick(s,UINT32_C(0x3eae5),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eae6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eae6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eae8): { /* xor eax, 0x830003ed */ tick(s,UINT32_C(0x3eae8),5); uint32_t a=s->r[0],b=UINT32_C(0x830003ed),v=alu(s,6,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eaed);return;
case UINT32_C(0x3eae9): { /* in eax, dx */ tick(s,UINT32_C(0x3eae9),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eaea): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eaea),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eaec): { /* sub esp, 3 */ tick(s,UINT32_C(0x3eaec),3); uint32_t a=s->r[4],b=UINT32_C(0x3),v=alu(s,2,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x3eaef);return;
case UINT32_C(0x3eaed): { /* in al, dx */ tick(s,UINT32_C(0x3eaed),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eaee): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eaee),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eaf0);return;
case UINT32_C(0x3eaef): { /* add byte ptr [0x990003ec], cl */ tick(s,UINT32_C(0x3eaef),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x990003ec))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x990003ec))),v,8); }
s->ip=UINT32_C(0x3eaf5);return;
case UINT32_C(0x3eaf0): { /* or eax, 0x990003ec */ tick(s,UINT32_C(0x3eaf0),5); uint32_t a=s->r[0],b=UINT32_C(0x990003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eaf5): { /* in al, dx */ tick(s,UINT32_C(0x3eaf5),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eaf6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eaf6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eaf8): { /* cdq  */ tick(s,UINT32_C(0x3eaf8),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x3eaf9): { /* in al, dx */ tick(s,UINT32_C(0x3eaf9),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eafa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eafa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eafc): { /* or eax, 0xd0003ec */ tick(s,UINT32_C(0x3eafc),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb01);return;
case UINT32_C(0x3eb00): { /* or eax, 0xc00003ec */ tick(s,UINT32_C(0x3eb00),5); uint32_t a=s->r[0],b=UINT32_C(0xc00003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb05);return;
case UINT32_C(0x3eb01): { /* in al, dx */ tick(s,UINT32_C(0x3eb01),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb02): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb02),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb04): { /* shr ah, 3 */ tick(s,UINT32_C(0x3eb04),3); uint32_t v=shift(s,1,((s->r[0] >> 8) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x3eb07);return;
case UINT32_C(0x3eb05): { /* in al, dx */ tick(s,UINT32_C(0x3eb05),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb06): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb06),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb08);return;
case UINT32_C(0x3eb07): { /* add byte ptr [0xd0003ed], dh */ tick(s,UINT32_C(0x3eb07),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd0003ed))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd0003ed))),v,8); }
s->ip=UINT32_C(0x3eb0d);return;
case UINT32_C(0x3eb08): { /* xor eax, 0xd0003ed */ tick(s,UINT32_C(0x3eb08),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ed),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb0d): { /* in al, dx */ tick(s,UINT32_C(0x3eb0d),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb0e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb0e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb10): { /* pop esp */ tick(s,UINT32_C(0x3eb10),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x3eb11): { /* in al, dx */ tick(s,UINT32_C(0x3eb11),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb12): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb12),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb14): { /* or eax, 0xe70003ec */ tick(s,UINT32_C(0x3eb14),5); uint32_t a=s->r[0],b=UINT32_C(0xe70003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb19);return;
case UINT32_C(0x3eb18): { /* out 0xec, eax */ tick(s,UINT32_C(0x3eb18),2); fail(s,"unsupported out"); }
case UINT32_C(0x3eb19): { /* in al, dx */ tick(s,UINT32_C(0x3eb19),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb1a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb1a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb1c): { /* or eax, 0xd0003ec */ tick(s,UINT32_C(0x3eb1c),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb21): { /* in al, dx */ tick(s,UINT32_C(0x3eb21),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb22): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb22),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb24): { /* xor eax, 0x990003ed */ tick(s,UINT32_C(0x3eb24),5); uint32_t a=s->r[0],b=UINT32_C(0x990003ed),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb29): { /* in al, dx */ tick(s,UINT32_C(0x3eb29),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb2a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb2a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb2c): { /* cdq  */ tick(s,UINT32_C(0x3eb2c),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x3eb2d): { /* in al, dx */ tick(s,UINT32_C(0x3eb2d),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb2e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb2e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb30): { /* or eax, 0xd0003ec */ tick(s,UINT32_C(0x3eb30),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb35);return;
case UINT32_C(0x3eb34): { /* or eax, 0x1f0003ec */ tick(s,UINT32_C(0x3eb34),5); uint32_t a=s->r[0],b=UINT32_C(0x1f0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb39);return;
case UINT32_C(0x3eb35): { /* in al, dx */ tick(s,UINT32_C(0x3eb35),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb36): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb36),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb38): { /* pop ds */ tick(s,UINT32_C(0x3eb38),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3eb39): { /* in al, dx */ tick(s,UINT32_C(0x3eb39),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb3a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb3a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb3c): { /* or eax, 0x1f0003ec */ tick(s,UINT32_C(0x3eb3c),5); uint32_t a=s->r[0],b=UINT32_C(0x1f0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb41): { /* in al, dx */ tick(s,UINT32_C(0x3eb41),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb42): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb42),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb44): { /* or eax, 0x1f0003ec */ tick(s,UINT32_C(0x3eb44),5); uint32_t a=s->r[0],b=UINT32_C(0x1f0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb49): { /* in al, dx */ tick(s,UINT32_C(0x3eb49),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb4a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb4a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb4c): { /* pop ds */ tick(s,UINT32_C(0x3eb4c),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3eb4d): { /* in al, dx */ tick(s,UINT32_C(0x3eb4d),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb4e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb4e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb50): { /* xor eax, 0xd0003ed */ tick(s,UINT32_C(0x3eb50),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ed),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb55): { /* in al, dx */ tick(s,UINT32_C(0x3eb55),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb56): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb56),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb58): { /* or eax, 0xd0003ec */ tick(s,UINT32_C(0x3eb58),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb5d): { /* in al, dx */ tick(s,UINT32_C(0x3eb5d),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb5e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb5e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb60): { /* or eax, 0xd0003ec */ tick(s,UINT32_C(0x3eb60),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb65);return;
case UINT32_C(0x3eb64): { /* or eax, 0x5c0003ec */ tick(s,UINT32_C(0x3eb64),5); uint32_t a=s->r[0],b=UINT32_C(0x5c0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb69);return;
case UINT32_C(0x3eb65): { /* in al, dx */ tick(s,UINT32_C(0x3eb65),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb66): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb66),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb68): { /* pop esp */ tick(s,UINT32_C(0x3eb68),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x3eb69): { /* in al, dx */ tick(s,UINT32_C(0x3eb69),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb6a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb6a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb6c): { /* or eax, 0x5c0003ec */ tick(s,UINT32_C(0x3eb6c),5); uint32_t a=s->r[0],b=UINT32_C(0x5c0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb71): { /* in al, dx */ tick(s,UINT32_C(0x3eb71),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb72): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb72),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb74): { /* or eax, 0x5c0003ec */ tick(s,UINT32_C(0x3eb74),5); uint32_t a=s->r[0],b=UINT32_C(0x5c0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb79): { /* in al, dx */ tick(s,UINT32_C(0x3eb79),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb7a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb7a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb7c): { /* or eax, 0x350003ec */ tick(s,UINT32_C(0x3eb7c),5); uint32_t a=s->r[0],b=UINT32_C(0x350003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb81): { /* in eax, dx */ tick(s,UINT32_C(0x3eb81),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb82): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb82),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb84): { /* or eax, 0xd0003ec */ tick(s,UINT32_C(0x3eb84),5); uint32_t a=s->r[0],b=UINT32_C(0xd0003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb89): { /* in al, dx */ tick(s,UINT32_C(0x3eb89),1); fail(s,"unsupported in"); }
case UINT32_C(0x3eb8a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eb8a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eb8c): { /* or eax, 0x530003ec */ tick(s,UINT32_C(0x3eb8c),5); uint32_t a=s->r[0],b=UINT32_C(0x530003ec),v=alu(s,5,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3eb91);return;
case UINT32_C(0x3eb90): { /* push ebx */ tick(s,UINT32_C(0x3eb90),1); push(s,s->r[3],32); }
case UINT32_C(0x3eb91): { /* push esi */ tick(s,UINT32_C(0x3eb91),1); push(s,s->r[6],32); }
case UINT32_C(0x3eb92): { /* sub esp, 4 */ tick(s,UINT32_C(0x3eb92),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3eb95): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3eb95),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3eb99): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3eb99),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3eb9d): { /* cmp eax, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x3eb9d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3eba3): { /* je 0x3edd9 */ tick(s,UINT32_C(0x3eba3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3edd9);return;} }
case UINT32_C(0x3eba9): { /* push ebx */ tick(s,UINT32_C(0x3eba9),1); push(s,s->r[3],32); }
case UINT32_C(0x3ebaa): { /* call 0x3e818 */ tick(s,UINT32_C(0x3ebaa),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3ebaf),32);s->ip=target;return; }
case UINT32_C(0x3ebaf): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x3ebaf),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ebb3): { /* add esp, 4 */ tick(s,UINT32_C(0x3ebb3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ebb6): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ebb6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3ebba): { /* call 0x3e818 */ tick(s,UINT32_C(0x3ebba),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3ebbf),32);s->ip=target;return; }
case UINT32_C(0x3ebbf): { /* add esp, 4 */ tick(s,UINT32_C(0x3ebbf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ebc2): { /* mov ah, al */ tick(s,UINT32_C(0x3ebc2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ebc4): { /* cmp byte ptr [esp], 0xc */ tick(s,UINT32_C(0x3ebc4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ebc8): { /* ja 0x3ebd6 */ tick(s,UINT32_C(0x3ebc8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ebd6);return;} }
case UINT32_C(0x3ebca): { /* movzx esi, byte ptr [esp] */ tick(s,UINT32_C(0x3ebca),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)); }
case UINT32_C(0x3ebce): { /* jmp dword ptr cs:[esi*4 + 0x3ea98] */ tick(s,UINT32_C(0x3ebce),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3ea98) + (s->r[6] * 4u))),32);return; }
case UINT32_C(0x3ebd6): { /* test ah, ah */ tick(s,UINT32_C(0x3ebd6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ebd8): { /* jbe 0x3ebdf */ tick(s,UINT32_C(0x3ebd8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ebdf);return;} }
case UINT32_C(0x3ebda): { /* cmp ah, 7 */ tick(s,UINT32_C(0x3ebda),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ebdd): { /* jne 0x3ebf0 */ tick(s,UINT32_C(0x3ebdd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ebf0);return;} }
case UINT32_C(0x3ebdf): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ebdf),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3ebe3): { /* call 0x3e7d8 */ tick(s,UINT32_C(0x3ebe3),5); uint32_t target=UINT32_C(0x3e7d8);push(s,UINT32_C(0x3ebe8),32);s->ip=target;return; }
case UINT32_C(0x3ebe8): { /* add esp, 4 */ tick(s,UINT32_C(0x3ebe8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ebeb): { /* jmp 0x3edd9 */ tick(s,UINT32_C(0x3ebeb),5); s->ip=UINT32_C(0x3edd9);return; }
case UINT32_C(0x3ebf0): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3ebf0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3ebf6): { /* push ebx */ tick(s,UINT32_C(0x3ebf6),1); push(s,s->r[3],32); }
case UINT32_C(0x3ebf7): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3ebf7),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3ebfc),32);s->ip=target;return; }
case UINT32_C(0x3ebfc): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ebfc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ebfe): { /* add esp, 8 */ tick(s,UINT32_C(0x3ebfe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ec01): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ec01),2); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ec03): { /* cmp al, 1 */ tick(s,UINT32_C(0x3ec03),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ec05): { /* jb 0x3ec1f */ tick(s,UINT32_C(0x3ec05),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ec1f);return;} }
case UINT32_C(0x3ec07): { /* jbe 0x3ec0d */ tick(s,UINT32_C(0x3ec07),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec0d);return;} }
case UINT32_C(0x3ec09): { /* cmp al, 8 */ tick(s,UINT32_C(0x3ec09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ec0b): { /* jne 0x3ec1f */ tick(s,UINT32_C(0x3ec0b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ec1f);return;} }
case UINT32_C(0x3ec0d): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ec0d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3ec11): { /* call 0x3e7d8 */ tick(s,UINT32_C(0x3ec11),5); uint32_t target=UINT32_C(0x3e7d8);push(s,UINT32_C(0x3ec16),32);s->ip=target;return; }
case UINT32_C(0x3ec16): { /* add esp, 4 */ tick(s,UINT32_C(0x3ec16),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ec19): { /* add esp, 4 */ tick(s,UINT32_C(0x3ec19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ec1c): { /* pop esi */ tick(s,UINT32_C(0x3ec1c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ec1d): { /* pop ebx */ tick(s,UINT32_C(0x3ec1d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ec1e): { /* ret  */ tick(s,UINT32_C(0x3ec1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ec1f): { /* push dword ptr [0x6cce8] */ tick(s,UINT32_C(0x3ec1f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),32); }
case UINT32_C(0x3ec25): { /* push ebx */ tick(s,UINT32_C(0x3ec25),1); push(s,s->r[3],32); }
case UINT32_C(0x3ec26): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3ec26),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3ec2b),32);s->ip=target;return; }
case UINT32_C(0x3ec2b): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ec2b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ec2d): { /* add esp, 8 */ tick(s,UINT32_C(0x3ec2d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ec30): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ec30),5); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ec35): { /* sub al, 2 */ tick(s,UINT32_C(0x3ec35),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ec37): { /* cmp al, 5 */ tick(s,UINT32_C(0x3ec37),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ec39): { /* ja 0x3ec5c */ tick(s,UINT32_C(0x3ec39),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec5c);return;} }
case UINT32_C(0x3ec3b): { /* movzx eax, al */ tick(s,UINT32_C(0x3ec3b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ec3e): { /* jmp dword ptr cs:[eax*4 + 0x3eacc] */ tick(s,UINT32_C(0x3ec3e),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eacc) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3ec46): { /* push dword ptr [0x6cd04] */ tick(s,UINT32_C(0x3ec46),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32),32); }
case UINT32_C(0x3ec4c): { /* push ebx */ tick(s,UINT32_C(0x3ec4c),1); push(s,s->r[3],32); }
case UINT32_C(0x3ec4d): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3ec4d),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3ec52),32);s->ip=target;return; }
case UINT32_C(0x3ec52): { /* add esp, 8 */ tick(s,UINT32_C(0x3ec52),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ec55): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ec55),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ec57): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ec57),5); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ec5c): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3ec5c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3ec62): { /* push ebx */ tick(s,UINT32_C(0x3ec62),1); push(s,s->r[3],32); }
case UINT32_C(0x3ec63): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3ec63),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3ec68),32);s->ip=target;return; }
case UINT32_C(0x3ec68): { /* add esp, 8 */ tick(s,UINT32_C(0x3ec68),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ec6b): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ec6b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ec6d): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ec6d),5); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ec72): { /* sub al, 2 */ tick(s,UINT32_C(0x3ec72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ec74): { /* cmp al, 6 */ tick(s,UINT32_C(0x3ec74),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ec76): { /* ja 0x3ec99 */ tick(s,UINT32_C(0x3ec76),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec99);return;} }
case UINT32_C(0x3ec78): { /* movzx eax, al */ tick(s,UINT32_C(0x3ec78),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ec7b): { /* jmp dword ptr cs:[eax*4 + 0x3eae4] */ tick(s,UINT32_C(0x3ec7b),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eae4) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3ec83): { /* push dword ptr [0x6cd08] */ tick(s,UINT32_C(0x3ec83),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32),32); }
case UINT32_C(0x3ec89): { /* push ebx */ tick(s,UINT32_C(0x3ec89),1); push(s,s->r[3],32); }
case UINT32_C(0x3ec8a): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3ec8a),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3ec8f),32);s->ip=target;return; }
case UINT32_C(0x3ec8f): { /* add esp, 8 */ tick(s,UINT32_C(0x3ec8f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ec92): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ec92),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ec94): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ec94),5); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ec99): { /* push dword ptr [0x6cce8] */ tick(s,UINT32_C(0x3ec99),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),32); }
case UINT32_C(0x3ec9f): { /* push ebx */ tick(s,UINT32_C(0x3ec9f),1); push(s,s->r[3],32); }
case UINT32_C(0x3eca0): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3eca0),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3eca5),32);s->ip=target;return; }
case UINT32_C(0x3eca5): { /* add esp, 8 */ tick(s,UINT32_C(0x3eca5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3eca8): { /* mov ebx, eax */ tick(s,UINT32_C(0x3eca8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ecaa): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ecaa),5); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ecaf): { /* sub al, 2 */ tick(s,UINT32_C(0x3ecaf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ecb1): { /* cmp al, 5 */ tick(s,UINT32_C(0x3ecb1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ecb3): { /* ja 0x3ec5c */ tick(s,UINT32_C(0x3ecb3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec5c);return;} }
case UINT32_C(0x3ecb5): { /* movzx eax, al */ tick(s,UINT32_C(0x3ecb5),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ecb8): { /* jmp dword ptr cs:[eax*4 + 0x3eb00] */ tick(s,UINT32_C(0x3ecb8),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eb00) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3ecc0): { /* push dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x3ecc0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32),32); }
case UINT32_C(0x3ecc6): { /* push ebx */ tick(s,UINT32_C(0x3ecc6),1); push(s,s->r[3],32); }
case UINT32_C(0x3ecc7): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3ecc7),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3eccc),32);s->ip=target;return; }
case UINT32_C(0x3eccc): { /* add esp, 8 */ tick(s,UINT32_C(0x3eccc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3eccf): { /* mov ebx, eax */ tick(s,UINT32_C(0x3eccf),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ecd1): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ecd1),5); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ecd6): { /* sub al, 2 */ tick(s,UINT32_C(0x3ecd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ecd8): { /* cmp al, 6 */ tick(s,UINT32_C(0x3ecd8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ecda): { /* ja 0x3ec99 */ tick(s,UINT32_C(0x3ecda),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec99);return;} }
case UINT32_C(0x3ecdc): { /* movzx eax, al */ tick(s,UINT32_C(0x3ecdc),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ecdf): { /* jmp dword ptr cs:[eax*4 + 0x3eb18] */ tick(s,UINT32_C(0x3ecdf),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eb18) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3ece7): { /* push dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x3ece7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),32); }
case UINT32_C(0x3eced): { /* push ebx */ tick(s,UINT32_C(0x3eced),1); push(s,s->r[3],32); }
case UINT32_C(0x3ecee): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3ecee),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3ecf3),32);s->ip=target;return; }
case UINT32_C(0x3ecf3): { /* add esp, 8 */ tick(s,UINT32_C(0x3ecf3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ecf6): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ecf6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ecf8): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ecf8),5); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ecfd): { /* cmp al, 0xb */ tick(s,UINT32_C(0x3ecfd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ecff): { /* ja 0x3ec1f */ tick(s,UINT32_C(0x3ecff),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec1f);return;} }
case UINT32_C(0x3ed05): { /* movzx eax, al */ tick(s,UINT32_C(0x3ed05),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ed08): { /* jmp dword ptr cs:[eax*4 + 0x3eb34] */ tick(s,UINT32_C(0x3ed08),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eb34) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3ed10): { /* dec al */ tick(s,UINT32_C(0x3ed10),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ed12): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3ed12),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ed14): { /* ja 0x3ec5c */ tick(s,UINT32_C(0x3ed14),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec5c);return;} }
case UINT32_C(0x3ed1a): { /* movzx eax, al */ tick(s,UINT32_C(0x3ed1a),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x3ed1d): { /* jmp dword ptr cs:[eax*4 + 0x3eb64] */ tick(s,UINT32_C(0x3ed1d),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3eb64) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3ed25): { /* cmp al, 7 */ tick(s,UINT32_C(0x3ed25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ed27): { /* jb 0x3ed3f */ tick(s,UINT32_C(0x3ed27),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ed3f);return;} }
case UINT32_C(0x3ed29): { /* cmp al, 8 */ tick(s,UINT32_C(0x3ed29),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ed2b): { /* jbe 0x3ec0d */ tick(s,UINT32_C(0x3ed2b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec0d);return;} }
case UINT32_C(0x3ed31): { /* cmp al, 9 */ tick(s,UINT32_C(0x3ed31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ed33): { /* jne 0x3ed3f */ tick(s,UINT32_C(0x3ed33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ed3f);return;} }
case UINT32_C(0x3ed35): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ed35),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3ed39): { /* add esp, 4 */ tick(s,UINT32_C(0x3ed39),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ed3c): { /* pop esi */ tick(s,UINT32_C(0x3ed3c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ed3d): { /* pop ebx */ tick(s,UINT32_C(0x3ed3d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ed3e): { /* ret  */ tick(s,UINT32_C(0x3ed3e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ed3f): { /* push ebx */ tick(s,UINT32_C(0x3ed3f),1); push(s,s->r[3],32); }
case UINT32_C(0x3ed40): { /* call 0x16880 */ tick(s,UINT32_C(0x3ed40),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3ed45),32);s->ip=target;return; }
case UINT32_C(0x3ed45): { /* mov esi, eax */ tick(s,UINT32_C(0x3ed45),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3ed47): { /* add esp, 4 */ tick(s,UINT32_C(0x3ed47),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ed4a): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ed4a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3ed4e): { /* call 0x16880 */ tick(s,UINT32_C(0x3ed4e),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x3ed53),32);s->ip=target;return; }
case UINT32_C(0x3ed53): { /* add esp, 4 */ tick(s,UINT32_C(0x3ed53),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ed56): { /* cmp esi, eax */ tick(s,UINT32_C(0x3ed56),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x3ed58): { /* jbe 0x3ed5f */ tick(s,UINT32_C(0x3ed58),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ed5f);return;} }
case UINT32_C(0x3ed5a): { /* call 0x30a70 */ tick(s,UINT32_C(0x3ed5a),5); uint32_t target=UINT32_C(0x30a70);push(s,UINT32_C(0x3ed5f),32);s->ip=target;return; }
case UINT32_C(0x3ed5f): { /* push dword ptr [0x6cce8] */ tick(s,UINT32_C(0x3ed5f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),32); }
case UINT32_C(0x3ed65): { /* push ebx */ tick(s,UINT32_C(0x3ed65),1); push(s,s->r[3],32); }
case UINT32_C(0x3ed66): { /* call 0x3eb90 */ tick(s,UINT32_C(0x3ed66),5); uint32_t target=UINT32_C(0x3eb90);push(s,UINT32_C(0x3ed6b),32);s->ip=target;return; }
case UINT32_C(0x3ed6b): { /* add esp, 8 */ tick(s,UINT32_C(0x3ed6b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ed6e): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ed6e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ed70): { /* jmp 0x3eb99 */ tick(s,UINT32_C(0x3ed70),5); s->ip=UINT32_C(0x3eb99);return; }
case UINT32_C(0x3ed75): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3ed75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ed77): { /* jb 0x3ed84 */ tick(s,UINT32_C(0x3ed77),2); if((s->flags&CF)){s->ip=UINT32_C(0x3ed84);return;} }
case UINT32_C(0x3ed79): { /* jbe 0x3ed35 */ tick(s,UINT32_C(0x3ed79),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ed35);return;} }
case UINT32_C(0x3ed7b): { /* cmp al, 0xb */ tick(s,UINT32_C(0x3ed7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ed7d): { /* je 0x3ed94 */ tick(s,UINT32_C(0x3ed7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ed94);return;} }
case UINT32_C(0x3ed7f): { /* jmp 0x3ec5c */ tick(s,UINT32_C(0x3ed7f),5); s->ip=UINT32_C(0x3ec5c);return; }
case UINT32_C(0x3ed84): { /* cmp al, 7 */ tick(s,UINT32_C(0x3ed84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ed86): { /* jb 0x3ec5c */ tick(s,UINT32_C(0x3ed86),6); if((s->flags&CF)){s->ip=UINT32_C(0x3ec5c);return;} }
case UINT32_C(0x3ed8c): { /* cmp al, 8 */ tick(s,UINT32_C(0x3ed8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ed8e): { /* ja 0x3ec5c */ tick(s,UINT32_C(0x3ed8e),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec5c);return;} }
case UINT32_C(0x3ed94): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ed94),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3ed98): { /* call 0x3e7d8 */ tick(s,UINT32_C(0x3ed98),5); uint32_t target=UINT32_C(0x3e7d8);push(s,UINT32_C(0x3ed9d),32);s->ip=target;return; }
case UINT32_C(0x3ed9d): { /* add esp, 4 */ tick(s,UINT32_C(0x3ed9d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3eda0): { /* add esp, 4 */ tick(s,UINT32_C(0x3eda0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3eda3): { /* pop esi */ tick(s,UINT32_C(0x3eda3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3eda4): { /* pop ebx */ tick(s,UINT32_C(0x3eda4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eda5): { /* ret  */ tick(s,UINT32_C(0x3eda5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eda6): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3eda6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3eda8): { /* jb 0x3edb5 */ tick(s,UINT32_C(0x3eda8),2); if((s->flags&CF)){s->ip=UINT32_C(0x3edb5);return;} }
case UINT32_C(0x3edaa): { /* jbe 0x3edc5 */ tick(s,UINT32_C(0x3edaa),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3edc5);return;} }
case UINT32_C(0x3edac): { /* cmp al, 0xb */ tick(s,UINT32_C(0x3edac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3edae): { /* je 0x3ed35 */ tick(s,UINT32_C(0x3edae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ed35);return;} }
case UINT32_C(0x3edb0): { /* jmp 0x3ec5c */ tick(s,UINT32_C(0x3edb0),5); s->ip=UINT32_C(0x3ec5c);return; }
case UINT32_C(0x3edb5): { /* cmp al, 7 */ tick(s,UINT32_C(0x3edb5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3edb7): { /* jb 0x3ec5c */ tick(s,UINT32_C(0x3edb7),6); if((s->flags&CF)){s->ip=UINT32_C(0x3ec5c);return;} }
case UINT32_C(0x3edbd): { /* cmp al, 8 */ tick(s,UINT32_C(0x3edbd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3edbf): { /* ja 0x3ec5c */ tick(s,UINT32_C(0x3edbf),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ec5c);return;} }
case UINT32_C(0x3edc5): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3edc5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3edc9): { /* call 0x3e7d8 */ tick(s,UINT32_C(0x3edc9),5); uint32_t target=UINT32_C(0x3e7d8);push(s,UINT32_C(0x3edce),32);s->ip=target;return; }
case UINT32_C(0x3edce): { /* add esp, 4 */ tick(s,UINT32_C(0x3edce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3edd1): { /* add esp, 4 */ tick(s,UINT32_C(0x3edd1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3edd4): { /* pop esi */ tick(s,UINT32_C(0x3edd4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3edd5): { /* pop ebx */ tick(s,UINT32_C(0x3edd5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3edd6): { /* ret  */ tick(s,UINT32_C(0x3edd6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3edd7): { /* mov eax, ebx */ tick(s,UINT32_C(0x3edd7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3edd9): { /* add esp, 4 */ tick(s,UINT32_C(0x3edd9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3eddc): { /* pop esi */ tick(s,UINT32_C(0x3eddc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3eddd): { /* pop ebx */ tick(s,UINT32_C(0x3eddd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3edde): { /* ret  */ tick(s,UINT32_C(0x3edde),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ede0): { /* jno 0x3edd1 */ tick(s,UINT32_C(0x3ede0),2); if(!(s->flags&OF)){s->ip=UINT32_C(0x3edd1);return;} }
case UINT32_C(0x3ede2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ede2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ede4): { /* sahf  */ tick(s,UINT32_C(0x3ede4),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x3ede5): { /* out dx, eax */ tick(s,UINT32_C(0x3ede5),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ede6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ede6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ede8): { /* shr bh, cl */ tick(s,UINT32_C(0x3ede8),2); uint32_t v=shift(s,1,((s->r[3] >> 8) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3edea): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3edea),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3edec): { /* or al, dh */ tick(s,UINT32_C(0x3edec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3edee): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3edee),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3edf0): { /* inc edi */ tick(s,UINT32_C(0x3edf0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x3edf1): { /* lock add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3edf1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3edf4): { /* insd dword ptr es:[edi], dx */ tick(s,UINT32_C(0x3edf4),1); fail(s,"unsupported insd"); }
case UINT32_C(0x3edf5): { /* lock add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3edf5),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3edf8): { /* xlatb  */ tick(s,UINT32_C(0x3edf8),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3edf9): { /* lock add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3edf9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3edfc): { /* lodsb al, byte ptr [esi] */ tick(s,UINT32_C(0x3edfc),1); stringop(s,2,8,0,3,32); }
case UINT32_C(0x3edfd): { /* lock add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3edfd),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee00): { /* sal al, 3 */ tick(s,UINT32_C(0x3ee00),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ee03): { /* add byte ptr [edi - 0x11fffc0f], al */ tick(s,UINT32_C(0x3ee03),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xee0003f1) + s->r[7])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xee0003f1) + s->r[7])),v,8); }
case UINT32_C(0x3ee09): { /* int1  */ tick(s,UINT32_C(0x3ee09),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3ee0a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee0a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x3ee0c);return;
case UINT32_C(0x3ee14): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee14),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee15): { /* out dx, eax */ tick(s,UINT32_C(0x3ee15),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee16): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee16),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee18): { /* call 0x3103f20c */ tick(s,UINT32_C(0x3ee18),5); uint32_t target=UINT32_C(0x3103f20c);push(s,UINT32_C(0x3ee1d),32);s->ip=target;return; }
case UINT32_C(0x3ee1d): { /* lock add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee1d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee20): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee20),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee21): { /* out dx, eax */ tick(s,UINT32_C(0x3ee21),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee22): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee22),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee24): { /* xor eax, esi */ tick(s,UINT32_C(0x3ee24),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee26): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee26),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee28): { /* sbb esi, eax */ tick(s,UINT32_C(0x3ee28),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,3,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ee2a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee2a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee2c): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee2c),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee2d): { /* out dx, eax */ tick(s,UINT32_C(0x3ee2d),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee2e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee2e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee30): { /* xor eax, esi */ tick(s,UINT32_C(0x3ee30),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee32): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee32),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee34): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee34),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee35): { /* out dx, eax */ tick(s,UINT32_C(0x3ee35),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee36): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee36),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee38): { /* push edi */ tick(s,UINT32_C(0x3ee38),1); push(s,s->r[7],32); }
case UINT32_C(0x3ee39): { /* lock add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee39),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee3c): { /* call 0xaa03f230 */ tick(s,UINT32_C(0x3ee3c),5); uint32_t target=UINT32_C(0xaa03f230);push(s,UINT32_C(0x3ee41),32);s->ip=target;return; }
case UINT32_C(0x3ee41): { /* out dx, eax */ tick(s,UINT32_C(0x3ee41),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee42): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee42),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee44): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee44),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee45): { /* out dx, eax */ tick(s,UINT32_C(0x3ee45),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee46): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee46),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee48): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee48),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee49): { /* out dx, eax */ tick(s,UINT32_C(0x3ee49),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee4a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee4a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee4c): { /* out dx, eax */ tick(s,UINT32_C(0x3ee4c),2); fail(s,"unsupported out"); }
case UINT32_C(0x3ee4e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee4e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee50): { /* out dx, eax */ tick(s,UINT32_C(0x3ee50),2); fail(s,"unsupported out"); }
case UINT32_C(0x3ee52): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee52),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee54): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee54),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee55): { /* out dx, eax */ tick(s,UINT32_C(0x3ee55),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee56): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee56),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee58): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee58),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee59): { /* out dx, eax */ tick(s,UINT32_C(0x3ee59),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee5a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee5a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee5c): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee5c),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee5d): { /* out dx, eax */ tick(s,UINT32_C(0x3ee5d),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee5e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee5e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee60): { /* xor al, 3 */ tick(s,UINT32_C(0x3ee60),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ee63): { /* add byte ptr [edx - 0x55fffc11], ch */ tick(s,UINT32_C(0x3ee63),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xaa0003ef) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xaa0003ef) + s->r[2])),v,8); }
case UINT32_C(0x3ee69): { /* out dx, eax */ tick(s,UINT32_C(0x3ee69),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee6a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee6a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee6c): { /* call 0xaa03f260 */ tick(s,UINT32_C(0x3ee6c),5); uint32_t target=UINT32_C(0xaa03f260);push(s,UINT32_C(0x3ee71),32);s->ip=target;return; }
case UINT32_C(0x3ee71): { /* out dx, eax */ tick(s,UINT32_C(0x3ee71),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee72): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee72),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee74): { /* sbb esi, eax */ tick(s,UINT32_C(0x3ee74),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,3,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ee76): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee76),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee78): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee78),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee79): { /* out dx, eax */ tick(s,UINT32_C(0x3ee79),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee7a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee7a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee7c): { /* sbb esi, eax */ tick(s,UINT32_C(0x3ee7c),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,3,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ee7e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee7e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee80): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee80),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee81): { /* out dx, eax */ tick(s,UINT32_C(0x3ee81),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee82): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee82),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee84): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee84),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee85): { /* out dx, eax */ tick(s,UINT32_C(0x3ee85),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee86): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee86),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee88): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee88),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee89): { /* out dx, eax */ tick(s,UINT32_C(0x3ee89),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee8a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee8a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee8c): { /* mov ebp, edi */ tick(s,UINT32_C(0x3ee8c),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x3ee8e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee8e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee90): { /* mov ebp, edi */ tick(s,UINT32_C(0x3ee90),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x3ee92): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee92),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee94): { /* call 0xaa03f288 */ tick(s,UINT32_C(0x3ee94),5); uint32_t target=UINT32_C(0xaa03f288);push(s,UINT32_C(0x3ee99),32);s->ip=target;return; }
case UINT32_C(0x3ee99): { /* out dx, eax */ tick(s,UINT32_C(0x3ee99),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee9a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee9a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ee9c): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3ee9c),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3ee9d): { /* out dx, eax */ tick(s,UINT32_C(0x3ee9d),1); fail(s,"unsupported out"); }
case UINT32_C(0x3ee9e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ee9e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eea0): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3eea0),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3eea1): { /* out dx, eax */ tick(s,UINT32_C(0x3eea1),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eea2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eea2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eea4): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3eea4),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3eea5): { /* out dx, eax */ tick(s,UINT32_C(0x3eea5),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eea6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eea6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eea8): { /* xor eax, esi */ tick(s,UINT32_C(0x3eea8),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eeaa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eeaa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eeac): { /* out dx, eax */ tick(s,UINT32_C(0x3eeac),2); fail(s,"unsupported out"); }
case UINT32_C(0x3eeae): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eeae),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eeb0): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3eeb0),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3eeb1): { /* out dx, eax */ tick(s,UINT32_C(0x3eeb1),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eeb2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eeb2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eeb4): { /* xor eax, esi */ tick(s,UINT32_C(0x3eeb4),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eeb6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eeb6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eeb8): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3eeb8),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3eeb9): { /* out dx, eax */ tick(s,UINT32_C(0x3eeb9),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eeba): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eeba),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eebc): { /* call 0xaa03f2b0 */ tick(s,UINT32_C(0x3eebc),5); uint32_t target=UINT32_C(0xaa03f2b0);push(s,UINT32_C(0x3eec1),32);s->ip=target;return; }
case UINT32_C(0x3eec1): { /* out dx, eax */ tick(s,UINT32_C(0x3eec1),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eec2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eec2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eec4): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3eec4),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3eec5): { /* out dx, eax */ tick(s,UINT32_C(0x3eec5),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eec6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eec6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eec8): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3eec8),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3eec9): { /* out dx, eax */ tick(s,UINT32_C(0x3eec9),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eeca): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eeca),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eecc): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3eecc),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3eecd): { /* out dx, eax */ tick(s,UINT32_C(0x3eecd),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eece): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eece),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eed0): { /* stosb byte ptr es:[edi], al */ tick(s,UINT32_C(0x3eed0),1); stringop(s,1,8,0,3,32); }
case UINT32_C(0x3eed1): { /* out dx, eax */ tick(s,UINT32_C(0x3eed1),1); fail(s,"unsupported out"); }
case UINT32_C(0x3eed2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eed2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eed4): { /* call 0xe703f2c8 */ tick(s,UINT32_C(0x3eed4),5); uint32_t target=UINT32_C(0xe703f2c8);push(s,UINT32_C(0x3eed9),32);s->ip=target;return; }
case UINT32_C(0x3eed9): { /* lock add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eed9),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eedc): { /* out 0xf0, eax */ tick(s,UINT32_C(0x3eedc),2); fail(s,"unsupported out"); }
case UINT32_C(0x3eede): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eede),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eee0): { /* psllw mm0, qword ptr [ebx] */ tick(s,UINT32_C(0x3eee0),3); fail(s,"unsupported psllw"); }
case UINT32_C(0x3eee3): { /* add byte ptr [esi - 0x59fffc0f], ah */ tick(s,UINT32_C(0x3eee3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa60003f1) + s->r[6])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xa60003f1) + s->r[6])),v,8); }
s->ip=UINT32_C(0x3eee9);return;
case UINT32_C(0x3eee4): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3eee4),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3eee5): { /* int1  */ tick(s,UINT32_C(0x3eee5),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3eee6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eee6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eee8): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3eee8),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3eee9): { /* int1  */ tick(s,UINT32_C(0x3eee9),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3eeea): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eeea),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eeec): { /* fdiv st(1) */ tick(s,UINT32_C(0x3eeec),2); s->fp[s->top]=s->fp[s->top] / s->fp[(s->top+1)&7]; }
case UINT32_C(0x3eeee): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eeee),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eef0): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3eef0),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3eef1): { /* int1  */ tick(s,UINT32_C(0x3eef1),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3eef2): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eef2),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eef4): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3eef4),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3eef5): { /* int1  */ tick(s,UINT32_C(0x3eef5),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3eef6): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eef6),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eef8): { /* fdiv st(1) */ tick(s,UINT32_C(0x3eef8),2); s->fp[s->top]=s->fp[s->top] / s->fp[(s->top+1)&7]; }
case UINT32_C(0x3eefa): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3eefa),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3eefc): { /* call 0xa603f2f0 */ tick(s,UINT32_C(0x3eefc),5); uint32_t target=UINT32_C(0xa603f2f0);push(s,UINT32_C(0x3ef01),32);s->ip=target;return; }
case UINT32_C(0x3ef01): { /* int1  */ tick(s,UINT32_C(0x3ef01),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3ef02): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ef02),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef04): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3ef04),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3ef05): { /* int1  */ tick(s,UINT32_C(0x3ef05),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3ef06): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ef06),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef08): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3ef08),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3ef09): { /* int1  */ tick(s,UINT32_C(0x3ef09),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3ef0a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ef0a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef0c): { /* fdiv st(1) */ tick(s,UINT32_C(0x3ef0c),2); s->fp[s->top]=s->fp[s->top] / s->fp[(s->top+1)&7]; }
case UINT32_C(0x3ef0e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ef0e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef10): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3ef10),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3ef11): { /* int1  */ tick(s,UINT32_C(0x3ef11),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3ef12): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ef12),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef14): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3ef14),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3ef15): { /* int1  */ tick(s,UINT32_C(0x3ef15),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3ef16): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ef16),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef18): { /* fdiv st(1) */ tick(s,UINT32_C(0x3ef18),2); s->fp[s->top]=s->fp[s->top] / s->fp[(s->top+1)&7]; }
case UINT32_C(0x3ef1a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ef1a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef1c): { /* cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x3ef1c),1); stringop(s,3,8,0,3,32); }
case UINT32_C(0x3ef1d): { /* int1  */ tick(s,UINT32_C(0x3ef1d),1); fail(s,"unsupported int1"); }
case UINT32_C(0x3ef1e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3ef1e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ef20): { /* call 0x5303f314 */ tick(s,UINT32_C(0x3ef20),5); uint32_t target=UINT32_C(0x5303f314);push(s,UINT32_C(0x3ef25),32);s->ip=target;return; }
case UINT32_C(0x3ef24): { /* push ebx */ tick(s,UINT32_C(0x3ef24),1); push(s,s->r[3],32); }
case UINT32_C(0x3ef25): { /* push esi */ tick(s,UINT32_C(0x3ef25),1); push(s,s->r[6],32); }
case UINT32_C(0x3ef26): { /* sub esp, 4 */ tick(s,UINT32_C(0x3ef26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ef29): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3ef29),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x3ef2d): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ef2d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3ef31): { /* cmp eax, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x3ef31),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ef37): { /* je 0x3f210 */ tick(s,UINT32_C(0x3ef37),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f210);return;} }
case UINT32_C(0x3ef3d): { /* push ebx */ tick(s,UINT32_C(0x3ef3d),1); push(s,s->r[3],32); }
case UINT32_C(0x3ef3e): { /* call 0x3e818 */ tick(s,UINT32_C(0x3ef3e),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3ef43),32);s->ip=target;return; }
case UINT32_C(0x3ef43): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x3ef43),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3ef47): { /* add esp, 4 */ tick(s,UINT32_C(0x3ef47),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ef4a): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ef4a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3ef4e): { /* call 0x3e818 */ tick(s,UINT32_C(0x3ef4e),5); uint32_t target=UINT32_C(0x3e818);push(s,UINT32_C(0x3ef53),32);s->ip=target;return; }
case UINT32_C(0x3ef53): { /* mov dl, al */ tick(s,UINT32_C(0x3ef53),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ef55): { /* add esp, 4 */ tick(s,UINT32_C(0x3ef55),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ef58): { /* mov cl, al */ tick(s,UINT32_C(0x3ef58),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ef5a): { /* cmp byte ptr [esp], 0xc */ tick(s,UINT32_C(0x3ef5a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ef5e): { /* ja 0x3ef71 */ tick(s,UINT32_C(0x3ef5e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ef71);return;} }
case UINT32_C(0x3ef60): { /* movzx eax, byte ptr [esp] */ tick(s,UINT32_C(0x3ef60),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)); }
case UINT32_C(0x3ef64): { /* mov dh, dl */ tick(s,UINT32_C(0x3ef64),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ef66): { /* sub dh, 4 */ tick(s,UINT32_C(0x3ef66),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3ef69): { /* jmp dword ptr cs:[eax*4 + 0x3ede0] */ tick(s,UINT32_C(0x3ef69),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3ede0) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3ef71): { /* test cl, cl */ tick(s,UINT32_C(0x3ef71),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ef73): { /* jbe 0x3ef7a */ tick(s,UINT32_C(0x3ef73),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3ef7a);return;} }
case UINT32_C(0x3ef75): { /* cmp cl, 4 */ tick(s,UINT32_C(0x3ef75),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ef78): { /* jne 0x3ef8b */ tick(s,UINT32_C(0x3ef78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ef8b);return;} }
case UINT32_C(0x3ef7a): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3ef7a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3ef7e): { /* call 0x3e7d8 */ tick(s,UINT32_C(0x3ef7e),5); uint32_t target=UINT32_C(0x3e7d8);push(s,UINT32_C(0x3ef83),32);s->ip=target;return; }
case UINT32_C(0x3ef83): { /* add esp, 4 */ tick(s,UINT32_C(0x3ef83),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ef86): { /* jmp 0x3f210 */ tick(s,UINT32_C(0x3ef86),5); s->ip=UINT32_C(0x3f210);return; }
case UINT32_C(0x3ef8b): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x3ef8b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x3ef91): { /* push ebx */ tick(s,UINT32_C(0x3ef91),1); push(s,s->r[3],32); }
case UINT32_C(0x3ef92): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3ef92),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3ef97),32);s->ip=target;return; }
case UINT32_C(0x3ef97): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ef97),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ef99): { /* add esp, 8 */ tick(s,UINT32_C(0x3ef99),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ef9c): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3ef9c),2); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3ef9e): { /* cmp dl, 1 */ tick(s,UINT32_C(0x3ef9e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3efa1): { /* jb 0x3efbc */ tick(s,UINT32_C(0x3efa1),2); if((s->flags&CF)){s->ip=UINT32_C(0x3efbc);return;} }
case UINT32_C(0x3efa3): { /* jbe 0x3efaa */ tick(s,UINT32_C(0x3efa3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3efaa);return;} }
case UINT32_C(0x3efa5): { /* cmp dl, 5 */ tick(s,UINT32_C(0x3efa5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3efa8): { /* jne 0x3efbc */ tick(s,UINT32_C(0x3efa8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3efbc);return;} }
case UINT32_C(0x3efaa): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3efaa),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x3efae): { /* call 0x3e7d8 */ tick(s,UINT32_C(0x3efae),5); uint32_t target=UINT32_C(0x3e7d8);push(s,UINT32_C(0x3efb3),32);s->ip=target;return; }
case UINT32_C(0x3efb3): { /* add esp, 4 */ tick(s,UINT32_C(0x3efb3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3efb6): { /* add esp, 4 */ tick(s,UINT32_C(0x3efb6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3efb9): { /* pop esi */ tick(s,UINT32_C(0x3efb9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3efba): { /* pop ebx */ tick(s,UINT32_C(0x3efba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3efbb): { /* ret  */ tick(s,UINT32_C(0x3efbb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3efbc): { /* push dword ptr [0x6cce8] */ tick(s,UINT32_C(0x3efbc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),32); }
case UINT32_C(0x3efc2): { /* push ebx */ tick(s,UINT32_C(0x3efc2),1); push(s,s->r[3],32); }
case UINT32_C(0x3efc3): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3efc3),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3efc8),32);s->ip=target;return; }
case UINT32_C(0x3efc8): { /* mov ebx, eax */ tick(s,UINT32_C(0x3efc8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3efca): { /* add esp, 8 */ tick(s,UINT32_C(0x3efca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3efcd): { /* jmp 0x3ef2d */ tick(s,UINT32_C(0x3efcd),5); s->ip=UINT32_C(0x3ef2d);return; }
case UINT32_C(0x3efd2): { /* cmp dl, 3 */ tick(s,UINT32_C(0x3efd2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3efd5): { /* jb 0x3efe3 */ tick(s,UINT32_C(0x3efd5),2); if((s->flags&CF)){s->ip=UINT32_C(0x3efe3);return;} }
case UINT32_C(0x3efd7): { /* cmp dl, 4 */ tick(s,UINT32_C(0x3efd7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3efda): { /* jbe 0x3efaa */ tick(s,UINT32_C(0x3efda),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3efaa);return;} }
case UINT32_C(0x3efdc): { /* cmp dl, 8 */ tick(s,UINT32_C(0x3efdc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3efdf): { /* je 0x3eff2 */ tick(s,UINT32_C(0x3efdf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3eff2);return;} }
case UINT32_C(0x3efe1): { /* jmp 0x3ef8b */ tick(s,UINT32_C(0x3efe1),2); s->ip=UINT32_C(0x3ef8b);return; }
case UINT32_C(0x3efe3): { /* cmp dl, 2 */ tick(s,UINT32_C(0x3efe3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3efe6): { /* jne 0x3ef8b */ tick(s,UINT32_C(0x3efe6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ef8b);return;} }
case UINT32_C(0x3efe8): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x3efe8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x3efec): { /* add esp, 4 */ tick(s,UINT32_C(0x3efec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3efef): { /* pop esi */ tick(s,UINT32_C(0x3efef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3eff0): { /* pop ebx */ tick(s,UINT32_C(0x3eff0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3eff1): { /* ret  */ tick(s,UINT32_C(0x3eff1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3eff2): { /* push dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x3eff2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),32); }
case UINT32_C(0x3eff8): { /* push ebx */ tick(s,UINT32_C(0x3eff8),1); push(s,s->r[3],32); }
case UINT32_C(0x3eff9): { /* call 0x3ef24 */ tick(s,UINT32_C(0x3eff9),5); uint32_t target=UINT32_C(0x3ef24);push(s,UINT32_C(0x3effe),32);s->ip=target;return; }
case UINT32_C(0x3effe): { /* add esp, 8 */ tick(s,UINT32_C(0x3effe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x3f001);return;
default: fail(s,"untranslated instruction address"); }}
