static void page_2d(CPU *s) { switch(s->ip) {
case UINT32_C(0x2d000): { /* push ebx */ tick(s,UINT32_C(0x2d000),1); push(s,s->r[3],32); }
case UINT32_C(0x2d001): { /* movzx ebx, word ptr [ebp - 0x40] */ tick(s,UINT32_C(0x2d001),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),16)); }
case UINT32_C(0x2d005): { /* push ebx */ tick(s,UINT32_C(0x2d005),1); push(s,s->r[3],32); }
case UINT32_C(0x2d006): { /* call 0x1178c */ tick(s,UINT32_C(0x2d006),5); uint32_t target=UINT32_C(0x1178c);push(s,UINT32_C(0x2d00b),32);s->ip=target;return; }
case UINT32_C(0x2d00b): { /* add esp, 8 */ tick(s,UINT32_C(0x2d00b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d00e): { /* push edi */ tick(s,UINT32_C(0x2d00e),1); push(s,s->r[7],32); }
case UINT32_C(0x2d00f): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d00f),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d014),32);s->ip=target;return; }
case UINT32_C(0x2d014): { /* add esp, 4 */ tick(s,UINT32_C(0x2d014),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d017): { /* push ebx */ tick(s,UINT32_C(0x2d017),1); push(s,s->r[3],32); }
case UINT32_C(0x2d018): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d018),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d01d),32);s->ip=target;return; }
case UINT32_C(0x2d01d): { /* mov esi, eax */ tick(s,UINT32_C(0x2d01d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d01f): { /* add esp, 4 */ tick(s,UINT32_C(0x2d01f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d022): { /* push eax */ tick(s,UINT32_C(0x2d022),1); push(s,s->r[0],32); }
case UINT32_C(0x2d023): { /* call 0x3e920 */ tick(s,UINT32_C(0x2d023),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2d028),32);s->ip=target;return; }
case UINT32_C(0x2d028): { /* add esp, 4 */ tick(s,UINT32_C(0x2d028),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d02b): { /* push eax */ tick(s,UINT32_C(0x2d02b),1); push(s,s->r[0],32); }
case UINT32_C(0x2d02c): { /* push esi */ tick(s,UINT32_C(0x2d02c),1); push(s,s->r[6],32); }
case UINT32_C(0x2d02d): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x2d02d),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x2d032),32);s->ip=target;return; }
case UINT32_C(0x2d032): { /* add esp, 8 */ tick(s,UINT32_C(0x2d032),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d035): { /* call 0x34170 */ tick(s,UINT32_C(0x2d035),5); uint32_t target=UINT32_C(0x34170);push(s,UINT32_C(0x2d03a),32);s->ip=target;return; }
case UINT32_C(0x2d03a): { /* mov eax, esi */ tick(s,UINT32_C(0x2d03a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2d03c): { /* leave  */ tick(s,UINT32_C(0x2d03c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2d03d): { /* pop edi */ tick(s,UINT32_C(0x2d03d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d03e): { /* pop esi */ tick(s,UINT32_C(0x2d03e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d03f): { /* pop ebx */ tick(s,UINT32_C(0x2d03f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d040): { /* ret  */ tick(s,UINT32_C(0x2d040),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d044): { /* push ebx */ tick(s,UINT32_C(0x2d044),1); push(s,s->r[3],32); }
case UINT32_C(0x2d045): { /* push esi */ tick(s,UINT32_C(0x2d045),1); push(s,s->r[6],32); }
case UINT32_C(0x2d046): { /* push edi */ tick(s,UINT32_C(0x2d046),1); push(s,s->r[7],32); }
case UINT32_C(0x2d047): { /* push ebp */ tick(s,UINT32_C(0x2d047),1); push(s,s->r[5],32); }
case UINT32_C(0x2d048): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x2d048),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d04b): { /* movzx ebx, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x2d04b),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x2d050): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2d050),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2d053): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2d053),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2d058): { /* mov di, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2d058),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d05c): { /* inc edi */ tick(s,UINT32_C(0x2d05c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2d05d): { /* mov si, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2d05d),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d061): { /* add si, word ptr [ebx + eax + 2] */ tick(s,UINT32_C(0x2d061),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d066): { /* movzx ebx, si */ tick(s,UINT32_C(0x2d066),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d069): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2d069),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2d06c): { /* add eax, ebx */ tick(s,UINT32_C(0x2d06c),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d06e): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x2d06e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d071): { /* add bx, word ptr [eax + 2] */ tick(s,UINT32_C(0x2d071),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d075): { /* mov dword ptr [esp + 0x18], ebx */ tick(s,UINT32_C(0x2d075),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[3],32); }
case UINT32_C(0x2d079): { /* movzx ebp, di */ tick(s,UINT32_C(0x2d079),3); s->r[5]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d07c): { /* push ebp */ tick(s,UINT32_C(0x2d07c),1); push(s,s->r[5],32); }
case UINT32_C(0x2d07d): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d07d),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d082),32);s->ip=target;return; }
case UINT32_C(0x2d082): { /* mov edi, eax */ tick(s,UINT32_C(0x2d082),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2d084): { /* add esp, 4 */ tick(s,UINT32_C(0x2d084),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d087): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x2d087),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d08b): { /* push eax */ tick(s,UINT32_C(0x2d08b),1); push(s,s->r[0],32); }
case UINT32_C(0x2d08c): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d08c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d091),32);s->ip=target;return; }
case UINT32_C(0x2d091): { /* mov esi, eax */ tick(s,UINT32_C(0x2d091),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d093): { /* add esp, 4 */ tick(s,UINT32_C(0x2d093),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d096): { /* mov ebx, eax */ tick(s,UINT32_C(0x2d096),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2d098): { /* push ebp */ tick(s,UINT32_C(0x2d098),1); push(s,s->r[5],32); }
case UINT32_C(0x2d099): { /* push eax */ tick(s,UINT32_C(0x2d099),1); push(s,s->r[0],32); }
case UINT32_C(0x2d09a): { /* call 0x2e588 */ tick(s,UINT32_C(0x2d09a),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2d09f),32);s->ip=target;return; }
case UINT32_C(0x2d09f): { /* add esp, 8 */ tick(s,UINT32_C(0x2d09f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d0a2): { /* test al, al */ tick(s,UINT32_C(0x2d0a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d0a4): { /* jne 0x2d0d0 */ tick(s,UINT32_C(0x2d0a4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d0d0);return;} }
case UINT32_C(0x2d0a6): { /* push ebp */ tick(s,UINT32_C(0x2d0a6),1); push(s,s->r[5],32); }
case UINT32_C(0x2d0a7): { /* push edi */ tick(s,UINT32_C(0x2d0a7),1); push(s,s->r[7],32); }
case UINT32_C(0x2d0a8): { /* call 0x2e6a8 */ tick(s,UINT32_C(0x2d0a8),5); uint32_t target=UINT32_C(0x2e6a8);push(s,UINT32_C(0x2d0ad),32);s->ip=target;return; }
case UINT32_C(0x2d0ad): { /* add esp, 8 */ tick(s,UINT32_C(0x2d0ad),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d0b0): { /* test al, al */ tick(s,UINT32_C(0x2d0b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d0b2): { /* jne 0x2d0d0 */ tick(s,UINT32_C(0x2d0b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d0d0);return;} }
case UINT32_C(0x2d0b4): { /* push ebp */ tick(s,UINT32_C(0x2d0b4),1); push(s,s->r[5],32); }
case UINT32_C(0x2d0b5): { /* push esi */ tick(s,UINT32_C(0x2d0b5),1); push(s,s->r[6],32); }
case UINT32_C(0x2d0b6): { /* call 0x2e730 */ tick(s,UINT32_C(0x2d0b6),5); uint32_t target=UINT32_C(0x2e730);push(s,UINT32_C(0x2d0bb),32);s->ip=target;return; }
case UINT32_C(0x2d0bb): { /* add esp, 8 */ tick(s,UINT32_C(0x2d0bb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d0be): { /* test al, al */ tick(s,UINT32_C(0x2d0be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d0c0): { /* jne 0x2d0d0 */ tick(s,UINT32_C(0x2d0c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d0d0);return;} }
case UINT32_C(0x2d0c2): { /* push ebp */ tick(s,UINT32_C(0x2d0c2),1); push(s,s->r[5],32); }
case UINT32_C(0x2d0c3): { /* push edi */ tick(s,UINT32_C(0x2d0c3),1); push(s,s->r[7],32); }
case UINT32_C(0x2d0c4): { /* call 0x2eb3c */ tick(s,UINT32_C(0x2d0c4),5); uint32_t target=UINT32_C(0x2eb3c);push(s,UINT32_C(0x2d0c9),32);s->ip=target;return; }
case UINT32_C(0x2d0c9): { /* add esp, 8 */ tick(s,UINT32_C(0x2d0c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d0cc): { /* test al, al */ tick(s,UINT32_C(0x2d0cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d0ce): { /* je 0x2d0da */ tick(s,UINT32_C(0x2d0ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d0da);return;} }
case UINT32_C(0x2d0d0): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2d0d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2d0d5): { /* jmp 0x2d21c */ tick(s,UINT32_C(0x2d0d5),5); s->ip=UINT32_C(0x2d21c);return; }
case UINT32_C(0x2d0da): { /* push edi */ tick(s,UINT32_C(0x2d0da),1); push(s,s->r[7],32); }
case UINT32_C(0x2d0db): { /* call 0x33c34 */ tick(s,UINT32_C(0x2d0db),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2d0e0),32);s->ip=target;return; }
case UINT32_C(0x2d0e0): { /* add esp, 4 */ tick(s,UINT32_C(0x2d0e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d0e3): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2d0e3),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2d0e8): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2d0e8),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d0eb): { /* push eax */ tick(s,UINT32_C(0x2d0eb),1); push(s,s->r[0],32); }
case UINT32_C(0x2d0ec): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d0ec),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d0f1),32);s->ip=target;return; }
case UINT32_C(0x2d0f1): { /* mov dword ptr [esp + 0x18], eax */ tick(s,UINT32_C(0x2d0f1),4); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d0f5): { /* add esp, 4 */ tick(s,UINT32_C(0x2d0f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d0f8): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x2d0f8),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d0fc): { /* push eax */ tick(s,UINT32_C(0x2d0fc),1); push(s,s->r[0],32); }
case UINT32_C(0x2d0fd): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d0fd),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d102),32);s->ip=target;return; }
case UINT32_C(0x2d102): { /* add esp, 4 */ tick(s,UINT32_C(0x2d102),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d105): { /* mov edi, eax */ tick(s,UINT32_C(0x2d105),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2d107): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2d107),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2d10a): { /* push eax */ tick(s,UINT32_C(0x2d10a),1); push(s,s->r[0],32); }
case UINT32_C(0x2d10b): { /* call 0x2e5b8 */ tick(s,UINT32_C(0x2d10b),5); uint32_t target=UINT32_C(0x2e5b8);push(s,UINT32_C(0x2d110),32);s->ip=target;return; }
case UINT32_C(0x2d110): { /* add esp, 8 */ tick(s,UINT32_C(0x2d110),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d113): { /* test al, al */ tick(s,UINT32_C(0x2d113),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d115): { /* je 0x2d124 */ tick(s,UINT32_C(0x2d115),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d124);return;} }
case UINT32_C(0x2d117): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2d117),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2d11c): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2d11c),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d11f): { /* pop ebp */ tick(s,UINT32_C(0x2d11f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d120): { /* pop edi */ tick(s,UINT32_C(0x2d120),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d121): { /* pop esi */ tick(s,UINT32_C(0x2d121),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d122): { /* pop ebx */ tick(s,UINT32_C(0x2d122),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d123): { /* ret  */ tick(s,UINT32_C(0x2d123),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d124): { /* push esi */ tick(s,UINT32_C(0x2d124),1); push(s,s->r[6],32); }
case UINT32_C(0x2d125): { /* call 0x2e16c */ tick(s,UINT32_C(0x2d125),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2d12a),32);s->ip=target;return; }
case UINT32_C(0x2d12a): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2d12a),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d12e): { /* add esp, 4 */ tick(s,UINT32_C(0x2d12e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d131): { /* test eax, eax */ tick(s,UINT32_C(0x2d131),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d133): { /* jne 0x2d144 */ tick(s,UINT32_C(0x2d133),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d144);return;} }
case UINT32_C(0x2d135): { /* push esi */ tick(s,UINT32_C(0x2d135),1); push(s,s->r[6],32); }
case UINT32_C(0x2d136): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x2d136),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x2d13a): { /* call 0x2d85c */ tick(s,UINT32_C(0x2d13a),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2d13f),32);s->ip=target;return; }
case UINT32_C(0x2d13f): { /* jmp 0x2d1df */ tick(s,UINT32_C(0x2d13f),5); s->ip=UINT32_C(0x2d1df);return; }
case UINT32_C(0x2d144): { /* push eax */ tick(s,UINT32_C(0x2d144),1); push(s,s->r[0],32); }
case UINT32_C(0x2d145): { /* call 0x16880 */ tick(s,UINT32_C(0x2d145),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2d14a),32);s->ip=target;return; }
case UINT32_C(0x2d14a): { /* mov esi, eax */ tick(s,UINT32_C(0x2d14a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d14c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d14c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d14f): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2d14f),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d153): { /* push ebp */ tick(s,UINT32_C(0x2d153),1); push(s,s->r[5],32); }
case UINT32_C(0x2d154): { /* push eax */ tick(s,UINT32_C(0x2d154),1); push(s,s->r[0],32); }
case UINT32_C(0x2d155): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2d155),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2d159): { /* call 0x2e518 */ tick(s,UINT32_C(0x2d159),5); uint32_t target=UINT32_C(0x2e518);push(s,UINT32_C(0x2d15e),32);s->ip=target;return; }
case UINT32_C(0x2d15e): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d15e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d161): { /* test al, al */ tick(s,UINT32_C(0x2d161),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d163): { /* je 0x2d172 */ tick(s,UINT32_C(0x2d163),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d172);return;} }
case UINT32_C(0x2d165): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2d165),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2d16a): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2d16a),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d16d): { /* pop ebp */ tick(s,UINT32_C(0x2d16d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d16e): { /* pop edi */ tick(s,UINT32_C(0x2d16e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d16f): { /* pop esi */ tick(s,UINT32_C(0x2d16f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d170): { /* pop ebx */ tick(s,UINT32_C(0x2d170),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d171): { /* ret  */ tick(s,UINT32_C(0x2d171),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d172): { /* test esi, esi */ tick(s,UINT32_C(0x2d172),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2d174): { /* jne 0x2d17e */ tick(s,UINT32_C(0x2d174),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d17e);return;} }
case UINT32_C(0x2d176): { /* mov dword ptr [esp + 8], 1 */ tick(s,UINT32_C(0x2d176),8); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),UINT32_C(0x1),32); }
case UINT32_C(0x2d17e): { /* cmp word ptr [edi], 3 */ tick(s,UINT32_C(0x2d17e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d182): { /* jne 0x2d192 */ tick(s,UINT32_C(0x2d182),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d192);return;} }
case UINT32_C(0x2d184): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2d184),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2d189): { /* push eax */ tick(s,UINT32_C(0x2d189),1); push(s,s->r[0],32); }
case UINT32_C(0x2d18a): { /* call 0x31144 */ tick(s,UINT32_C(0x2d18a),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x2d18f),32);s->ip=target;return; }
case UINT32_C(0x2d18f): { /* add esp, 4 */ tick(s,UINT32_C(0x2d18f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d192): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2d192),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2d196): { /* call 0x49144 */ tick(s,UINT32_C(0x2d196),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x2d19b),32);s->ip=target;return; }
case UINT32_C(0x2d19b): { /* add esp, 4 */ tick(s,UINT32_C(0x2d19b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d19e): { /* test al, al */ tick(s,UINT32_C(0x2d19e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d1a0): { /* je 0x2d1bd */ tick(s,UINT32_C(0x2d1a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1bd);return;} }
case UINT32_C(0x2d1a2): { /* cmp word ptr [edi], 2 */ tick(s,UINT32_C(0x2d1a2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d1a6): { /* jne 0x2d1bd */ tick(s,UINT32_C(0x2d1a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d1bd);return;} }
case UINT32_C(0x2d1a8): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x2d1a8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2d1ac): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2d1ac),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2d1b0): { /* imul eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2d1b0),4); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x2d1b4): { /* push eax */ tick(s,UINT32_C(0x2d1b4),1); push(s,s->r[0],32); }
case UINT32_C(0x2d1b5): { /* push ebx */ tick(s,UINT32_C(0x2d1b5),1); push(s,s->r[3],32); }
case UINT32_C(0x2d1b6): { /* call 0x339b8 */ tick(s,UINT32_C(0x2d1b6),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x2d1bb),32);s->ip=target;return; }
case UINT32_C(0x2d1bb): { /* jmp 0x2d1df */ tick(s,UINT32_C(0x2d1bb),2); s->ip=UINT32_C(0x2d1df);return; }
case UINT32_C(0x2d1bd): { /* push ebx */ tick(s,UINT32_C(0x2d1bd),1); push(s,s->r[3],32); }
case UINT32_C(0x2d1be): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2d1be),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2d1c2): { /* call 0x2d85c */ tick(s,UINT32_C(0x2d1c2),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2d1c7),32);s->ip=target;return; }
case UINT32_C(0x2d1c7): { /* add esp, 8 */ tick(s,UINT32_C(0x2d1c7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d1ca): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2d1ca),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2d1ce): { /* push ebx */ tick(s,UINT32_C(0x2d1ce),1); push(s,s->r[3],32); }
case UINT32_C(0x2d1cf): { /* call 0x339b8 */ tick(s,UINT32_C(0x2d1cf),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x2d1d4),32);s->ip=target;return; }
case UINT32_C(0x2d1d4): { /* add esp, 8 */ tick(s,UINT32_C(0x2d1d4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d1d7): { /* push ebx */ tick(s,UINT32_C(0x2d1d7),1); push(s,s->r[3],32); }
case UINT32_C(0x2d1d8): { /* push 0xe */ tick(s,UINT32_C(0x2d1d8),2); push(s,UINT32_C(0xe),32); }
case UINT32_C(0x2d1da): { /* call 0x33e0c */ tick(s,UINT32_C(0x2d1da),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2d1df),32);s->ip=target;return; }
case UINT32_C(0x2d1df): { /* add esp, 8 */ tick(s,UINT32_C(0x2d1df),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d1e2): { /* cmp word ptr [esp + 0x30], 0x52 */ tick(s,UINT32_C(0x2d1e2),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x52),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d1e8): { /* jb 0x2d206 */ tick(s,UINT32_C(0x2d1e8),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d206);return;} }
case UINT32_C(0x2d1ea): { /* jbe 0x2d1f6 */ tick(s,UINT32_C(0x2d1ea),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d1f6);return;} }
case UINT32_C(0x2d1ec): { /* cmp word ptr [esp + 0x30], 0x53 */ tick(s,UINT32_C(0x2d1ec),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),b=UINT32_C(0x53),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d1f2): { /* je 0x2d1fb */ tick(s,UINT32_C(0x2d1f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d1fb);return;} }
case UINT32_C(0x2d1f4): { /* jmp 0x2d206 */ tick(s,UINT32_C(0x2d1f4),2); s->ip=UINT32_C(0x2d206);return; }
case UINT32_C(0x2d1f6): { /* push ebx */ tick(s,UINT32_C(0x2d1f6),1); push(s,s->r[3],32); }
case UINT32_C(0x2d1f7): { /* push 0xb */ tick(s,UINT32_C(0x2d1f7),2); push(s,UINT32_C(0xb),32); }
case UINT32_C(0x2d1f9): { /* jmp 0x2d1fe */ tick(s,UINT32_C(0x2d1f9),2); s->ip=UINT32_C(0x2d1fe);return; }
case UINT32_C(0x2d1fb): { /* push ebx */ tick(s,UINT32_C(0x2d1fb),1); push(s,s->r[3],32); }
case UINT32_C(0x2d1fc): { /* push 0xd */ tick(s,UINT32_C(0x2d1fc),2); push(s,UINT32_C(0xd),32); }
case UINT32_C(0x2d1fe): { /* call 0x33e0c */ tick(s,UINT32_C(0x2d1fe),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2d203),32);s->ip=target;return; }
case UINT32_C(0x2d203): { /* add esp, 8 */ tick(s,UINT32_C(0x2d203),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d206): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2d206),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2d20a): { /* call 0x3e920 */ tick(s,UINT32_C(0x2d20a),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2d20f),32);s->ip=target;return; }
case UINT32_C(0x2d20f): { /* add esp, 4 */ tick(s,UINT32_C(0x2d20f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d212): { /* push eax */ tick(s,UINT32_C(0x2d212),1); push(s,s->r[0],32); }
case UINT32_C(0x2d213): { /* push ebx */ tick(s,UINT32_C(0x2d213),1); push(s,s->r[3],32); }
case UINT32_C(0x2d214): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x2d214),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x2d219),32);s->ip=target;return; }
case UINT32_C(0x2d219): { /* add esp, 8 */ tick(s,UINT32_C(0x2d219),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d21c): { /* add esp, 0x1c */ tick(s,UINT32_C(0x2d21c),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d21f): { /* pop ebp */ tick(s,UINT32_C(0x2d21f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d220): { /* pop edi */ tick(s,UINT32_C(0x2d220),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d221): { /* pop esi */ tick(s,UINT32_C(0x2d221),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d222): { /* pop ebx */ tick(s,UINT32_C(0x2d222),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d223): { /* ret  */ tick(s,UINT32_C(0x2d223),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d224): { /* push ebx */ tick(s,UINT32_C(0x2d224),1); push(s,s->r[3],32); }
case UINT32_C(0x2d225): { /* push esi */ tick(s,UINT32_C(0x2d225),1); push(s,s->r[6],32); }
case UINT32_C(0x2d226): { /* push edi */ tick(s,UINT32_C(0x2d226),1); push(s,s->r[7],32); }
case UINT32_C(0x2d227): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2d227),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d22a): { /* movzx ebx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2d22a),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2d22f): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2d22f),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2d232): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2d232),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2d237): { /* mov di, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2d237),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d23b): { /* inc edi */ tick(s,UINT32_C(0x2d23b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2d23c): { /* mov si, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2d23c),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d240): { /* add si, word ptr [ebx + eax + 2] */ tick(s,UINT32_C(0x2d240),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d245): { /* movzx ebx, si */ tick(s,UINT32_C(0x2d245),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d248): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2d248),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2d24b): { /* add eax, ebx */ tick(s,UINT32_C(0x2d24b),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d24d): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x2d24d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d250): { /* add bx, word ptr [eax + 2] */ tick(s,UINT32_C(0x2d250),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d254): { /* mov dword ptr [esp + 8], ebx */ tick(s,UINT32_C(0x2d254),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[3],32); }
case UINT32_C(0x2d258): { /* movzx edi, di */ tick(s,UINT32_C(0x2d258),3); s->r[7]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d25b): { /* push edi */ tick(s,UINT32_C(0x2d25b),1); push(s,s->r[7],32); }
case UINT32_C(0x2d25c): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d25c),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d261),32);s->ip=target;return; }
case UINT32_C(0x2d261): { /* mov esi, eax */ tick(s,UINT32_C(0x2d261),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d263): { /* add esp, 4 */ tick(s,UINT32_C(0x2d263),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d266): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2d266),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d269): { /* push eax */ tick(s,UINT32_C(0x2d269),1); push(s,s->r[0],32); }
case UINT32_C(0x2d26a): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d26a),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d26f),32);s->ip=target;return; }
case UINT32_C(0x2d26f): { /* mov ebx, eax */ tick(s,UINT32_C(0x2d26f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2d271): { /* add esp, 4 */ tick(s,UINT32_C(0x2d271),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d274): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2d274),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d278): { /* push edi */ tick(s,UINT32_C(0x2d278),1); push(s,s->r[7],32); }
case UINT32_C(0x2d279): { /* push eax */ tick(s,UINT32_C(0x2d279),1); push(s,s->r[0],32); }
case UINT32_C(0x2d27a): { /* call 0x2e5b8 */ tick(s,UINT32_C(0x2d27a),5); uint32_t target=UINT32_C(0x2e5b8);push(s,UINT32_C(0x2d27f),32);s->ip=target;return; }
case UINT32_C(0x2d27f): { /* add esp, 8 */ tick(s,UINT32_C(0x2d27f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d282): { /* test al, al */ tick(s,UINT32_C(0x2d282),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d284): { /* jne 0x2d2b0 */ tick(s,UINT32_C(0x2d284),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d2b0);return;} }
case UINT32_C(0x2d286): { /* push edi */ tick(s,UINT32_C(0x2d286),1); push(s,s->r[7],32); }
case UINT32_C(0x2d287): { /* push esi */ tick(s,UINT32_C(0x2d287),1); push(s,s->r[6],32); }
case UINT32_C(0x2d288): { /* call 0x2e6a8 */ tick(s,UINT32_C(0x2d288),5); uint32_t target=UINT32_C(0x2e6a8);push(s,UINT32_C(0x2d28d),32);s->ip=target;return; }
case UINT32_C(0x2d28d): { /* add esp, 8 */ tick(s,UINT32_C(0x2d28d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d290): { /* test al, al */ tick(s,UINT32_C(0x2d290),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d292): { /* jne 0x2d2b0 */ tick(s,UINT32_C(0x2d292),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d2b0);return;} }
case UINT32_C(0x2d294): { /* push edi */ tick(s,UINT32_C(0x2d294),1); push(s,s->r[7],32); }
case UINT32_C(0x2d295): { /* push ebx */ tick(s,UINT32_C(0x2d295),1); push(s,s->r[3],32); }
case UINT32_C(0x2d296): { /* call 0x2e730 */ tick(s,UINT32_C(0x2d296),5); uint32_t target=UINT32_C(0x2e730);push(s,UINT32_C(0x2d29b),32);s->ip=target;return; }
case UINT32_C(0x2d29b): { /* add esp, 8 */ tick(s,UINT32_C(0x2d29b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d29e): { /* test al, al */ tick(s,UINT32_C(0x2d29e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d2a0): { /* jne 0x2d2b0 */ tick(s,UINT32_C(0x2d2a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d2b0);return;} }
case UINT32_C(0x2d2a2): { /* push edi */ tick(s,UINT32_C(0x2d2a2),1); push(s,s->r[7],32); }
case UINT32_C(0x2d2a3): { /* push esi */ tick(s,UINT32_C(0x2d2a3),1); push(s,s->r[6],32); }
case UINT32_C(0x2d2a4): { /* call 0x2eb3c */ tick(s,UINT32_C(0x2d2a4),5); uint32_t target=UINT32_C(0x2eb3c);push(s,UINT32_C(0x2d2a9),32);s->ip=target;return; }
case UINT32_C(0x2d2a9): { /* add esp, 8 */ tick(s,UINT32_C(0x2d2a9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d2ac): { /* test al, al */ tick(s,UINT32_C(0x2d2ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d2ae): { /* je 0x2d2ba */ tick(s,UINT32_C(0x2d2ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d2ba);return;} }
case UINT32_C(0x2d2b0): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2d2b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2d2b5): { /* jmp 0x2d350 */ tick(s,UINT32_C(0x2d2b5),5); s->ip=UINT32_C(0x2d350);return; }
case UINT32_C(0x2d2ba): { /* push esi */ tick(s,UINT32_C(0x2d2ba),1); push(s,s->r[6],32); }
case UINT32_C(0x2d2bb): { /* call 0x33c34 */ tick(s,UINT32_C(0x2d2bb),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2d2c0),32);s->ip=target;return; }
case UINT32_C(0x2d2c0): { /* add esp, 4 */ tick(s,UINT32_C(0x2d2c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d2c3): { /* movzx edi, word ptr [esp + 8] */ tick(s,UINT32_C(0x2d2c3),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2d2c8): { /* push edi */ tick(s,UINT32_C(0x2d2c8),1); push(s,s->r[7],32); }
case UINT32_C(0x2d2c9): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d2c9),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d2ce),32);s->ip=target;return; }
case UINT32_C(0x2d2ce): { /* mov esi, eax */ tick(s,UINT32_C(0x2d2ce),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d2d0): { /* add esp, 4 */ tick(s,UINT32_C(0x2d2d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d2d3): { /* push eax */ tick(s,UINT32_C(0x2d2d3),1); push(s,s->r[0],32); }
case UINT32_C(0x2d2d4): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d2d4),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d2d9),32);s->ip=target;return; }
case UINT32_C(0x2d2d9): { /* add esp, 4 */ tick(s,UINT32_C(0x2d2d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d2dc): { /* push edi */ tick(s,UINT32_C(0x2d2dc),1); push(s,s->r[7],32); }
case UINT32_C(0x2d2dd): { /* push eax */ tick(s,UINT32_C(0x2d2dd),1); push(s,s->r[0],32); }
case UINT32_C(0x2d2de): { /* call 0x2e5b8 */ tick(s,UINT32_C(0x2d2de),5); uint32_t target=UINT32_C(0x2e5b8);push(s,UINT32_C(0x2d2e3),32);s->ip=target;return; }
case UINT32_C(0x2d2e3): { /* add esp, 8 */ tick(s,UINT32_C(0x2d2e3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d2e6): { /* test al, al */ tick(s,UINT32_C(0x2d2e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d2e8): { /* jne 0x2d2fe */ tick(s,UINT32_C(0x2d2e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d2fe);return;} }
case UINT32_C(0x2d2ea): { /* push edi */ tick(s,UINT32_C(0x2d2ea),1); push(s,s->r[7],32); }
case UINT32_C(0x2d2eb): { /* push esi */ tick(s,UINT32_C(0x2d2eb),1); push(s,s->r[6],32); }
case UINT32_C(0x2d2ec): { /* movsx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x2d2ec),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16),16)); }
case UINT32_C(0x2d2f1): { /* push eax */ tick(s,UINT32_C(0x2d2f1),1); push(s,s->r[0],32); }
case UINT32_C(0x2d2f2): { /* call 0x2e640 */ tick(s,UINT32_C(0x2d2f2),5); uint32_t target=UINT32_C(0x2e640);push(s,UINT32_C(0x2d2f7),32);s->ip=target;return; }
case UINT32_C(0x2d2f7): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d2f7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d2fa): { /* test al, al */ tick(s,UINT32_C(0x2d2fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d2fc): { /* je 0x2d30a */ tick(s,UINT32_C(0x2d2fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d30a);return;} }
case UINT32_C(0x2d2fe): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2d2fe),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2d303): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d303),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d306): { /* pop edi */ tick(s,UINT32_C(0x2d306),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d307): { /* pop esi */ tick(s,UINT32_C(0x2d307),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d308): { /* pop ebx */ tick(s,UINT32_C(0x2d308),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d309): { /* ret  */ tick(s,UINT32_C(0x2d309),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d30a): { /* push ebx */ tick(s,UINT32_C(0x2d30a),1); push(s,s->r[3],32); }
case UINT32_C(0x2d30b): { /* push esi */ tick(s,UINT32_C(0x2d30b),1); push(s,s->r[6],32); }
case UINT32_C(0x2d30c): { /* call 0x2d85c */ tick(s,UINT32_C(0x2d30c),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2d311),32);s->ip=target;return; }
case UINT32_C(0x2d311): { /* add esp, 8 */ tick(s,UINT32_C(0x2d311),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d314): { /* cmp word ptr [esp + 0x1c], 0x54 */ tick(s,UINT32_C(0x2d314),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x54),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d31a): { /* jb 0x2d338 */ tick(s,UINT32_C(0x2d31a),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d338);return;} }
case UINT32_C(0x2d31c): { /* jbe 0x2d328 */ tick(s,UINT32_C(0x2d31c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d328);return;} }
case UINT32_C(0x2d31e): { /* cmp word ptr [esp + 0x1c], 0x55 */ tick(s,UINT32_C(0x2d31e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x55),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d324): { /* je 0x2d32d */ tick(s,UINT32_C(0x2d324),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d32d);return;} }
case UINT32_C(0x2d326): { /* jmp 0x2d338 */ tick(s,UINT32_C(0x2d326),2); s->ip=UINT32_C(0x2d338);return; }
case UINT32_C(0x2d328): { /* push ebx */ tick(s,UINT32_C(0x2d328),1); push(s,s->r[3],32); }
case UINT32_C(0x2d329): { /* push 0xf */ tick(s,UINT32_C(0x2d329),2); push(s,UINT32_C(0xf),32); }
case UINT32_C(0x2d32b): { /* jmp 0x2d330 */ tick(s,UINT32_C(0x2d32b),2); s->ip=UINT32_C(0x2d330);return; }
case UINT32_C(0x2d32d): { /* push ebx */ tick(s,UINT32_C(0x2d32d),1); push(s,s->r[3],32); }
case UINT32_C(0x2d32e): { /* push 0x11 */ tick(s,UINT32_C(0x2d32e),2); push(s,UINT32_C(0x11),32); }
case UINT32_C(0x2d330): { /* call 0x33e0c */ tick(s,UINT32_C(0x2d330),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2d335),32);s->ip=target;return; }
case UINT32_C(0x2d335): { /* add esp, 8 */ tick(s,UINT32_C(0x2d335),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d338): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2d338),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2d33b): { /* call 0x3e920 */ tick(s,UINT32_C(0x2d33b),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2d340),32);s->ip=target;return; }
case UINT32_C(0x2d340): { /* add esp, 4 */ tick(s,UINT32_C(0x2d340),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d343): { /* push eax */ tick(s,UINT32_C(0x2d343),1); push(s,s->r[0],32); }
case UINT32_C(0x2d344): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2d344),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2d348): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x2d348),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x2d34d),32);s->ip=target;return; }
case UINT32_C(0x2d34d): { /* add esp, 8 */ tick(s,UINT32_C(0x2d34d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d350): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d350),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d353): { /* pop edi */ tick(s,UINT32_C(0x2d353),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d354): { /* pop esi */ tick(s,UINT32_C(0x2d354),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d355): { /* pop ebx */ tick(s,UINT32_C(0x2d355),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d356): { /* ret  */ tick(s,UINT32_C(0x2d356),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d358): { /* xchg ebp, eax */ tick(s,UINT32_C(0x2d358),1); uint32_t a=s->r[5],b=s->r[0];s->r[5]=(b);s->r[0]=(a); }
case UINT32_C(0x2d359): { /* aam 2 */ tick(s,UINT32_C(0x2d359),2); fail(s,"unsupported aam"); }
case UINT32_C(0x2d35b): { /* add byte ptr [edx - 0x60fffd2c], bl */ tick(s,UINT32_C(0x2d35b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9f0002d4) + s->r[2])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x9f0002d4) + s->r[2])),v,8); }
case UINT32_C(0x2d361): { /* aam 2 */ tick(s,UINT32_C(0x2d361),2); fail(s,"unsupported aam"); }
case UINT32_C(0x2d363): { /* add byte ptr [esp + edx*8 - 0x2b56fffe], ah */ tick(s,UINT32_C(0x2d363),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xd4a90002) + s->r[4] + (s->r[2] * 8u))),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xd4a90002) + s->r[4] + (s->r[2] * 8u))),v,8); }
case UINT32_C(0x2d36a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2d36a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d36c): { /* scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x2d36c),1); stringop(s,4,8,0,3,32); }
case UINT32_C(0x2d36d): { /* aam 2 */ tick(s,UINT32_C(0x2d36d),2); fail(s,"unsupported aam"); }
case UINT32_C(0x2d36f): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x2d36f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2d372);return;
case UINT32_C(0x2d370): { /* push ebx */ tick(s,UINT32_C(0x2d370),1); push(s,s->r[3],32); }
case UINT32_C(0x2d371): { /* push esi */ tick(s,UINT32_C(0x2d371),1); push(s,s->r[6],32); }
case UINT32_C(0x2d372): { /* push edi */ tick(s,UINT32_C(0x2d372),1); push(s,s->r[7],32); }
case UINT32_C(0x2d373): { /* push ebp */ tick(s,UINT32_C(0x2d373),1); push(s,s->r[5],32); }
case UINT32_C(0x2d374): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2d374),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d377): { /* movzx ebx, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x2d377),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x2d37c): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2d37c),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2d37f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2d37f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2d384): { /* mov di, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2d384),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d388): { /* inc edi */ tick(s,UINT32_C(0x2d388),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x2d389): { /* mov si, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2d389),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d38d): { /* add si, word ptr [ebx + eax + 2] */ tick(s,UINT32_C(0x2d38d),5); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d392): { /* movzx ebx, si */ tick(s,UINT32_C(0x2d392),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d395): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2d395),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2d398): { /* add eax, ebx */ tick(s,UINT32_C(0x2d398),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d39a): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x2d39a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d39d): { /* add bx, word ptr [eax + 2] */ tick(s,UINT32_C(0x2d39d),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d3a1): { /* mov dword ptr [esp + 8], ebx */ tick(s,UINT32_C(0x2d3a1),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[3],32); }
case UINT32_C(0x2d3a5): { /* movzx ebp, di */ tick(s,UINT32_C(0x2d3a5),3); s->r[5]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d3a8): { /* push ebp */ tick(s,UINT32_C(0x2d3a8),1); push(s,s->r[5],32); }
case UINT32_C(0x2d3a9): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d3a9),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d3ae),32);s->ip=target;return; }
case UINT32_C(0x2d3ae): { /* mov esi, eax */ tick(s,UINT32_C(0x2d3ae),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d3b0): { /* add esp, 4 */ tick(s,UINT32_C(0x2d3b0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d3b3): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2d3b3),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d3b7): { /* push eax */ tick(s,UINT32_C(0x2d3b7),1); push(s,s->r[0],32); }
case UINT32_C(0x2d3b8): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d3b8),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d3bd),32);s->ip=target;return; }
case UINT32_C(0x2d3bd): { /* mov edi, eax */ tick(s,UINT32_C(0x2d3bd),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2d3bf): { /* add esp, 4 */ tick(s,UINT32_C(0x2d3bf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d3c2): { /* mov ebx, eax */ tick(s,UINT32_C(0x2d3c2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2d3c4): { /* push ebp */ tick(s,UINT32_C(0x2d3c4),1); push(s,s->r[5],32); }
case UINT32_C(0x2d3c5): { /* push eax */ tick(s,UINT32_C(0x2d3c5),1); push(s,s->r[0],32); }
case UINT32_C(0x2d3c6): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2d3c6),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2d3cb),32);s->ip=target;return; }
case UINT32_C(0x2d3cb): { /* add esp, 8 */ tick(s,UINT32_C(0x2d3cb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d3ce): { /* test al, al */ tick(s,UINT32_C(0x2d3ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d3d0): { /* jne 0x2d3fc */ tick(s,UINT32_C(0x2d3d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d3fc);return;} }
case UINT32_C(0x2d3d2): { /* push ebp */ tick(s,UINT32_C(0x2d3d2),1); push(s,s->r[5],32); }
case UINT32_C(0x2d3d3): { /* push esi */ tick(s,UINT32_C(0x2d3d3),1); push(s,s->r[6],32); }
case UINT32_C(0x2d3d4): { /* call 0x2e6a8 */ tick(s,UINT32_C(0x2d3d4),5); uint32_t target=UINT32_C(0x2e6a8);push(s,UINT32_C(0x2d3d9),32);s->ip=target;return; }
case UINT32_C(0x2d3d9): { /* add esp, 8 */ tick(s,UINT32_C(0x2d3d9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d3dc): { /* test al, al */ tick(s,UINT32_C(0x2d3dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d3de): { /* jne 0x2d3fc */ tick(s,UINT32_C(0x2d3de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d3fc);return;} }
case UINT32_C(0x2d3e0): { /* push ebp */ tick(s,UINT32_C(0x2d3e0),1); push(s,s->r[5],32); }
case UINT32_C(0x2d3e1): { /* push edi */ tick(s,UINT32_C(0x2d3e1),1); push(s,s->r[7],32); }
case UINT32_C(0x2d3e2): { /* call 0x2e730 */ tick(s,UINT32_C(0x2d3e2),5); uint32_t target=UINT32_C(0x2e730);push(s,UINT32_C(0x2d3e7),32);s->ip=target;return; }
case UINT32_C(0x2d3e7): { /* add esp, 8 */ tick(s,UINT32_C(0x2d3e7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d3ea): { /* test al, al */ tick(s,UINT32_C(0x2d3ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d3ec): { /* jne 0x2d3fc */ tick(s,UINT32_C(0x2d3ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d3fc);return;} }
case UINT32_C(0x2d3ee): { /* push ebp */ tick(s,UINT32_C(0x2d3ee),1); push(s,s->r[5],32); }
case UINT32_C(0x2d3ef): { /* push esi */ tick(s,UINT32_C(0x2d3ef),1); push(s,s->r[6],32); }
case UINT32_C(0x2d3f0): { /* call 0x2eb3c */ tick(s,UINT32_C(0x2d3f0),5); uint32_t target=UINT32_C(0x2eb3c);push(s,UINT32_C(0x2d3f5),32);s->ip=target;return; }
case UINT32_C(0x2d3f5): { /* add esp, 8 */ tick(s,UINT32_C(0x2d3f5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d3f8): { /* test al, al */ tick(s,UINT32_C(0x2d3f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d3fa): { /* je 0x2d406 */ tick(s,UINT32_C(0x2d3fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d406);return;} }
case UINT32_C(0x2d3fc): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2d3fc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2d401): { /* jmp 0x2d4cf */ tick(s,UINT32_C(0x2d401),5); s->ip=UINT32_C(0x2d4cf);return; }
case UINT32_C(0x2d406): { /* push esi */ tick(s,UINT32_C(0x2d406),1); push(s,s->r[6],32); }
case UINT32_C(0x2d407): { /* call 0x33c34 */ tick(s,UINT32_C(0x2d407),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2d40c),32);s->ip=target;return; }
case UINT32_C(0x2d40c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d40c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d40f): { /* movzx ebp, word ptr [esp + 8] */ tick(s,UINT32_C(0x2d40f),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x2d414): { /* push ebp */ tick(s,UINT32_C(0x2d414),1); push(s,s->r[5],32); }
case UINT32_C(0x2d415): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d415),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d41a),32);s->ip=target;return; }
case UINT32_C(0x2d41a): { /* mov esi, eax */ tick(s,UINT32_C(0x2d41a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d41c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d41c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d41f): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2d41f),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d422): { /* push eax */ tick(s,UINT32_C(0x2d422),1); push(s,s->r[0],32); }
case UINT32_C(0x2d423): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d423),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d428),32);s->ip=target;return; }
case UINT32_C(0x2d428): { /* add esp, 4 */ tick(s,UINT32_C(0x2d428),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d42b): { /* push ebp */ tick(s,UINT32_C(0x2d42b),1); push(s,s->r[5],32); }
case UINT32_C(0x2d42c): { /* push eax */ tick(s,UINT32_C(0x2d42c),1); push(s,s->r[0],32); }
case UINT32_C(0x2d42d): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2d42d),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2d432),32);s->ip=target;return; }
case UINT32_C(0x2d432): { /* add esp, 8 */ tick(s,UINT32_C(0x2d432),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d435): { /* test al, al */ tick(s,UINT32_C(0x2d435),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d437): { /* jne 0x2d44d */ tick(s,UINT32_C(0x2d437),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d44d);return;} }
case UINT32_C(0x2d439): { /* push ebp */ tick(s,UINT32_C(0x2d439),1); push(s,s->r[5],32); }
case UINT32_C(0x2d43a): { /* push esi */ tick(s,UINT32_C(0x2d43a),1); push(s,s->r[6],32); }
case UINT32_C(0x2d43b): { /* movsx eax, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x2d43b),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),16)); }
case UINT32_C(0x2d440): { /* push eax */ tick(s,UINT32_C(0x2d440),1); push(s,s->r[0],32); }
case UINT32_C(0x2d441): { /* call 0x2e640 */ tick(s,UINT32_C(0x2d441),5); uint32_t target=UINT32_C(0x2e640);push(s,UINT32_C(0x2d446),32);s->ip=target;return; }
case UINT32_C(0x2d446): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d446),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d449): { /* test al, al */ tick(s,UINT32_C(0x2d449),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d44b): { /* je 0x2d45a */ tick(s,UINT32_C(0x2d44b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d45a);return;} }
case UINT32_C(0x2d44d): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2d44d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2d452): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d452),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d455): { /* pop ebp */ tick(s,UINT32_C(0x2d455),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d456): { /* pop edi */ tick(s,UINT32_C(0x2d456),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d457): { /* pop esi */ tick(s,UINT32_C(0x2d457),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d458): { /* pop ebx */ tick(s,UINT32_C(0x2d458),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d459): { /* ret  */ tick(s,UINT32_C(0x2d459),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d45a): { /* cmp word ptr [esp + 0x20], 0x5a */ tick(s,UINT32_C(0x2d45a),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x5a),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d460): { /* je 0x2d46a */ tick(s,UINT32_C(0x2d460),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d46a);return;} }
case UINT32_C(0x2d462): { /* cmp word ptr [esp + 0x20], 0x5b */ tick(s,UINT32_C(0x2d462),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x5b),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d468): { /* jne 0x2d470 */ tick(s,UINT32_C(0x2d468),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d470);return;} }
case UINT32_C(0x2d46a): { /* mov edi, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2d46a),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2d470): { /* push edi */ tick(s,UINT32_C(0x2d470),1); push(s,s->r[7],32); }
case UINT32_C(0x2d471): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2d471),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2d475): { /* call 0x2d85c */ tick(s,UINT32_C(0x2d475),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2d47a),32);s->ip=target;return; }
case UINT32_C(0x2d47a): { /* add esp, 8 */ tick(s,UINT32_C(0x2d47a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d47d): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2d47d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x2d481): { /* sub eax, 0x56 */ tick(s,UINT32_C(0x2d481),3); uint32_t a=s->r[0],b=UINT32_C(0x56),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d484): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2d484),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d488): { /* ja 0x2d4b9 */ tick(s,UINT32_C(0x2d488),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d4b9);return;} }
case UINT32_C(0x2d48a): { /* movzx eax, ax */ tick(s,UINT32_C(0x2d48a),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d48d): { /* jmp dword ptr cs:[eax*4 + 0x2d358] */ tick(s,UINT32_C(0x2d48d),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2d358) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2d495): { /* push ebx */ tick(s,UINT32_C(0x2d495),1); push(s,s->r[3],32); }
case UINT32_C(0x2d496): { /* push 0x15 */ tick(s,UINT32_C(0x2d496),2); push(s,UINT32_C(0x15),32); }
case UINT32_C(0x2d498): { /* jmp 0x2d4b1 */ tick(s,UINT32_C(0x2d498),2); s->ip=UINT32_C(0x2d4b1);return; }
case UINT32_C(0x2d49a): { /* push ebx */ tick(s,UINT32_C(0x2d49a),1); push(s,s->r[3],32); }
case UINT32_C(0x2d49b): { /* push 0x23 */ tick(s,UINT32_C(0x2d49b),2); push(s,UINT32_C(0x23),32); }
case UINT32_C(0x2d49d): { /* jmp 0x2d4b1 */ tick(s,UINT32_C(0x2d49d),2); s->ip=UINT32_C(0x2d4b1);return; }
case UINT32_C(0x2d49f): { /* push ebx */ tick(s,UINT32_C(0x2d49f),1); push(s,s->r[3],32); }
case UINT32_C(0x2d4a0): { /* push 0x25 */ tick(s,UINT32_C(0x2d4a0),2); push(s,UINT32_C(0x25),32); }
case UINT32_C(0x2d4a2): { /* jmp 0x2d4b1 */ tick(s,UINT32_C(0x2d4a2),2); s->ip=UINT32_C(0x2d4b1);return; }
case UINT32_C(0x2d4a4): { /* push ebx */ tick(s,UINT32_C(0x2d4a4),1); push(s,s->r[3],32); }
case UINT32_C(0x2d4a5): { /* push 0x27 */ tick(s,UINT32_C(0x2d4a5),2); push(s,UINT32_C(0x27),32); }
case UINT32_C(0x2d4a7): { /* jmp 0x2d4b1 */ tick(s,UINT32_C(0x2d4a7),2); s->ip=UINT32_C(0x2d4b1);return; }
case UINT32_C(0x2d4a9): { /* push ebx */ tick(s,UINT32_C(0x2d4a9),1); push(s,s->r[3],32); }
case UINT32_C(0x2d4aa): { /* push 0x1b */ tick(s,UINT32_C(0x2d4aa),2); push(s,UINT32_C(0x1b),32); }
case UINT32_C(0x2d4ac): { /* jmp 0x2d4b1 */ tick(s,UINT32_C(0x2d4ac),2); s->ip=UINT32_C(0x2d4b1);return; }
case UINT32_C(0x2d4ae): { /* push ebx */ tick(s,UINT32_C(0x2d4ae),1); push(s,s->r[3],32); }
case UINT32_C(0x2d4af): { /* push 0x19 */ tick(s,UINT32_C(0x2d4af),2); push(s,UINT32_C(0x19),32); }
case UINT32_C(0x2d4b1): { /* call 0x33e0c */ tick(s,UINT32_C(0x2d4b1),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2d4b6),32);s->ip=target;return; }
case UINT32_C(0x2d4b6): { /* add esp, 8 */ tick(s,UINT32_C(0x2d4b6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d4b9): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2d4b9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2d4bd): { /* call 0x3e920 */ tick(s,UINT32_C(0x2d4bd),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2d4c2),32);s->ip=target;return; }
case UINT32_C(0x2d4c2): { /* add esp, 4 */ tick(s,UINT32_C(0x2d4c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d4c5): { /* push eax */ tick(s,UINT32_C(0x2d4c5),1); push(s,s->r[0],32); }
case UINT32_C(0x2d4c6): { /* push ebx */ tick(s,UINT32_C(0x2d4c6),1); push(s,s->r[3],32); }
case UINT32_C(0x2d4c7): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x2d4c7),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x2d4cc),32);s->ip=target;return; }
case UINT32_C(0x2d4cc): { /* add esp, 8 */ tick(s,UINT32_C(0x2d4cc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d4cf): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d4cf),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d4d2): { /* pop ebp */ tick(s,UINT32_C(0x2d4d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2d4d3): { /* pop edi */ tick(s,UINT32_C(0x2d4d3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d4d4): { /* pop esi */ tick(s,UINT32_C(0x2d4d4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d4d5): { /* pop ebx */ tick(s,UINT32_C(0x2d4d5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d4d6): { /* ret  */ tick(s,UINT32_C(0x2d4d6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d4e0): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2d4e0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2d4e5): { /* push eax */ tick(s,UINT32_C(0x2d4e5),1); push(s,s->r[0],32); }
case UINT32_C(0x2d4e6): { /* inc dword ptr [0x6c334] */ tick(s,UINT32_C(0x2d4e6),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c334))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c334))),v,32); }
case UINT32_C(0x2d4ec): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2d4ec),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2d4f1),32);s->ip=target;return; }
case UINT32_C(0x2d4f1): { /* add esp, 4 */ tick(s,UINT32_C(0x2d4f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d4f4): { /* dec dword ptr [0x6c334] */ tick(s,UINT32_C(0x2d4f4),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c334))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c334))),v,32); }
case UINT32_C(0x2d4fa): { /* ret  */ tick(s,UINT32_C(0x2d4fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d4fc): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2d4fc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2d501): { /* push eax */ tick(s,UINT32_C(0x2d501),1); push(s,s->r[0],32); }
case UINT32_C(0x2d502): { /* inc dword ptr [0x6c330] */ tick(s,UINT32_C(0x2d502),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c330))),v,32); }
case UINT32_C(0x2d508): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2d508),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2d50d),32);s->ip=target;return; }
case UINT32_C(0x2d50d): { /* add esp, 4 */ tick(s,UINT32_C(0x2d50d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d510): { /* dec dword ptr [0x6c330] */ tick(s,UINT32_C(0x2d510),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c330))),v,32); }
case UINT32_C(0x2d516): { /* ret  */ tick(s,UINT32_C(0x2d516),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d518): { /* push ds */ tick(s,UINT32_C(0x2d518),1); push(s,s->seg[3],32); }
case UINT32_C(0x2d519): { /* salc  */ tick(s,UINT32_C(0x2d519),1); fail(s,"unsupported salc"); }
case UINT32_C(0x2d51a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2d51a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2d51c);return;
case UINT32_C(0x2d5d0): { /* push ebx */ tick(s,UINT32_C(0x2d5d0),1); push(s,s->r[3],32); }
case UINT32_C(0x2d5d1): { /* push esi */ tick(s,UINT32_C(0x2d5d1),1); push(s,s->r[6],32); }
case UINT32_C(0x2d5d2): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2d5d2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2d5d6): { /* movzx edx, bx */ tick(s,UINT32_C(0x2d5d6),3); s->r[2]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d5d9): { /* mov ecx, edx */ tick(s,UINT32_C(0x2d5d9),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2d5db): { /* shl ecx, 4 */ tick(s,UINT32_C(0x2d5db),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x2d5de): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2d5de),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2d5e4): { /* add ecx, esi */ tick(s,UINT32_C(0x2d5e4),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2d5e6): { /* movzx ecx, word ptr [ecx + 4] */ tick(s,UINT32_C(0x2d5e6),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),16)); }
case UINT32_C(0x2d5ea): { /* add ecx, ecx */ tick(s,UINT32_C(0x2d5ea),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2d5ec): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2d5ec),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2d5f2): { /* add ecx, esi */ tick(s,UINT32_C(0x2d5f2),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2d5f4): { /* mov cx, word ptr [ecx] */ tick(s,UINT32_C(0x2d5f4),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d5f7): { /* sub ecx, 0x43 */ tick(s,UINT32_C(0x2d5f7),3); uint32_t a=s->r[1],b=UINT32_C(0x43),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x2d5fa): { /* cmp cx, 0x2d */ tick(s,UINT32_C(0x2d5fa),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d5fe): { /* ja 0x2d83f */ tick(s,UINT32_C(0x2d5fe),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d83f);return;} }
case UINT32_C(0x2d604): { /* movzx ecx, cx */ tick(s,UINT32_C(0x2d604),3); s->r[1]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d607): { /* jmp dword ptr cs:[ecx*4 + 0x2d518] */ tick(s,UINT32_C(0x2d607),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2d518) + (s->r[1] * 4u))),32);return; }
case UINT32_C(0x2d60f): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d60f),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d612): { /* push eax */ tick(s,UINT32_C(0x2d612),1); push(s,s->r[0],32); }
case UINT32_C(0x2d613): { /* call 0x2da20 */ tick(s,UINT32_C(0x2d613),5); uint32_t target=UINT32_C(0x2da20);push(s,UINT32_C(0x2d618),32);s->ip=target;return; }
case UINT32_C(0x2d618): { /* add esp, 4 */ tick(s,UINT32_C(0x2d618),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d61b): { /* pop esi */ tick(s,UINT32_C(0x2d61b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d61c): { /* pop ebx */ tick(s,UINT32_C(0x2d61c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d61d): { /* ret  */ tick(s,UINT32_C(0x2d61d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d61e): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d61e),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d621): { /* push eax */ tick(s,UINT32_C(0x2d621),1); push(s,s->r[0],32); }
case UINT32_C(0x2d622): { /* call 0x2dba8 */ tick(s,UINT32_C(0x2d622),5); uint32_t target=UINT32_C(0x2dba8);push(s,UINT32_C(0x2d627),32);s->ip=target;return; }
case UINT32_C(0x2d627): { /* add esp, 4 */ tick(s,UINT32_C(0x2d627),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d62a): { /* pop esi */ tick(s,UINT32_C(0x2d62a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d62b): { /* pop ebx */ tick(s,UINT32_C(0x2d62b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d62c): { /* ret  */ tick(s,UINT32_C(0x2d62c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d62d): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d62d),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d630): { /* push eax */ tick(s,UINT32_C(0x2d630),1); push(s,s->r[0],32); }
case UINT32_C(0x2d631): { /* call 0x2dbd0 */ tick(s,UINT32_C(0x2d631),5); uint32_t target=UINT32_C(0x2dbd0);push(s,UINT32_C(0x2d636),32);s->ip=target;return; }
case UINT32_C(0x2d636): { /* add esp, 4 */ tick(s,UINT32_C(0x2d636),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d639): { /* pop esi */ tick(s,UINT32_C(0x2d639),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d63a): { /* pop ebx */ tick(s,UINT32_C(0x2d63a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d63b): { /* ret  */ tick(s,UINT32_C(0x2d63b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d63c): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d63c),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d63f): { /* push eax */ tick(s,UINT32_C(0x2d63f),1); push(s,s->r[0],32); }
case UINT32_C(0x2d640): { /* call 0x2dc64 */ tick(s,UINT32_C(0x2d640),5); uint32_t target=UINT32_C(0x2dc64);push(s,UINT32_C(0x2d645),32);s->ip=target;return; }
case UINT32_C(0x2d645): { /* add esp, 4 */ tick(s,UINT32_C(0x2d645),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d648): { /* pop esi */ tick(s,UINT32_C(0x2d648),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d649): { /* pop ebx */ tick(s,UINT32_C(0x2d649),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d64a): { /* ret  */ tick(s,UINT32_C(0x2d64a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d64b): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d64b),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d64e): { /* push eax */ tick(s,UINT32_C(0x2d64e),1); push(s,s->r[0],32); }
case UINT32_C(0x2d64f): { /* call 0x2e070 */ tick(s,UINT32_C(0x2d64f),5); uint32_t target=UINT32_C(0x2e070);push(s,UINT32_C(0x2d654),32);s->ip=target;return; }
case UINT32_C(0x2d654): { /* add esp, 4 */ tick(s,UINT32_C(0x2d654),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d657): { /* pop esi */ tick(s,UINT32_C(0x2d657),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d658): { /* pop ebx */ tick(s,UINT32_C(0x2d658),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d659): { /* ret  */ tick(s,UINT32_C(0x2d659),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d65a): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d65a),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d65d): { /* push eax */ tick(s,UINT32_C(0x2d65d),1); push(s,s->r[0],32); }
case UINT32_C(0x2d65e): { /* call 0x2e134 */ tick(s,UINT32_C(0x2d65e),5); uint32_t target=UINT32_C(0x2e134);push(s,UINT32_C(0x2d663),32);s->ip=target;return; }
case UINT32_C(0x2d663): { /* add esp, 4 */ tick(s,UINT32_C(0x2d663),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d666): { /* pop esi */ tick(s,UINT32_C(0x2d666),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d667): { /* pop ebx */ tick(s,UINT32_C(0x2d667),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d668): { /* ret  */ tick(s,UINT32_C(0x2d668),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d669): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d669),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d66c): { /* push eax */ tick(s,UINT32_C(0x2d66c),1); push(s,s->r[0],32); }
case UINT32_C(0x2d66d): { /* call 0x28b30 */ tick(s,UINT32_C(0x2d66d),5); uint32_t target=UINT32_C(0x28b30);push(s,UINT32_C(0x2d672),32);s->ip=target;return; }
case UINT32_C(0x2d672): { /* add esp, 4 */ tick(s,UINT32_C(0x2d672),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d675): { /* pop esi */ tick(s,UINT32_C(0x2d675),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d676): { /* pop ebx */ tick(s,UINT32_C(0x2d676),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d677): { /* ret  */ tick(s,UINT32_C(0x2d677),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d678): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d678),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d67b): { /* push eax */ tick(s,UINT32_C(0x2d67b),1); push(s,s->r[0],32); }
case UINT32_C(0x2d67c): { /* call 0x28d64 */ tick(s,UINT32_C(0x2d67c),5); uint32_t target=UINT32_C(0x28d64);push(s,UINT32_C(0x2d681),32);s->ip=target;return; }
case UINT32_C(0x2d681): { /* add esp, 4 */ tick(s,UINT32_C(0x2d681),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d684): { /* pop esi */ tick(s,UINT32_C(0x2d684),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d685): { /* pop ebx */ tick(s,UINT32_C(0x2d685),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d686): { /* ret  */ tick(s,UINT32_C(0x2d686),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d687): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d687),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d68a): { /* push eax */ tick(s,UINT32_C(0x2d68a),1); push(s,s->r[0],32); }
case UINT32_C(0x2d68b): { /* call 0x28ef0 */ tick(s,UINT32_C(0x2d68b),5); uint32_t target=UINT32_C(0x28ef0);push(s,UINT32_C(0x2d690),32);s->ip=target;return; }
case UINT32_C(0x2d690): { /* add esp, 4 */ tick(s,UINT32_C(0x2d690),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d693): { /* pop esi */ tick(s,UINT32_C(0x2d693),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d694): { /* pop ebx */ tick(s,UINT32_C(0x2d694),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d695): { /* ret  */ tick(s,UINT32_C(0x2d695),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d696): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d696),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d699): { /* push eax */ tick(s,UINT32_C(0x2d699),1); push(s,s->r[0],32); }
case UINT32_C(0x2d69a): { /* call 0x290a4 */ tick(s,UINT32_C(0x2d69a),5); uint32_t target=UINT32_C(0x290a4);push(s,UINT32_C(0x2d69f),32);s->ip=target;return; }
case UINT32_C(0x2d69f): { /* add esp, 4 */ tick(s,UINT32_C(0x2d69f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d6a2): { /* pop esi */ tick(s,UINT32_C(0x2d6a2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d6a3): { /* pop ebx */ tick(s,UINT32_C(0x2d6a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d6a4): { /* ret  */ tick(s,UINT32_C(0x2d6a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d6a5): { /* push 1 */ tick(s,UINT32_C(0x2d6a5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2d6a7): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d6a7),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d6aa): { /* push eax */ tick(s,UINT32_C(0x2d6aa),1); push(s,s->r[0],32); }
case UINT32_C(0x2d6ab): { /* call 0x29a78 */ tick(s,UINT32_C(0x2d6ab),5); uint32_t target=UINT32_C(0x29a78);push(s,UINT32_C(0x2d6b0),32);s->ip=target;return; }
case UINT32_C(0x2d6b0): { /* add esp, 8 */ tick(s,UINT32_C(0x2d6b0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d6b3): { /* pop esi */ tick(s,UINT32_C(0x2d6b3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d6b4): { /* pop ebx */ tick(s,UINT32_C(0x2d6b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d6b5): { /* ret  */ tick(s,UINT32_C(0x2d6b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d6b6): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d6b6),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d6b9): { /* push eax */ tick(s,UINT32_C(0x2d6b9),1); push(s,s->r[0],32); }
case UINT32_C(0x2d6ba): { /* call 0x2a338 */ tick(s,UINT32_C(0x2d6ba),5); uint32_t target=UINT32_C(0x2a338);push(s,UINT32_C(0x2d6bf),32);s->ip=target;return; }
case UINT32_C(0x2d6bf): { /* add esp, 4 */ tick(s,UINT32_C(0x2d6bf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d6c2): { /* pop esi */ tick(s,UINT32_C(0x2d6c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d6c3): { /* pop ebx */ tick(s,UINT32_C(0x2d6c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d6c4): { /* ret  */ tick(s,UINT32_C(0x2d6c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d6c5): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d6c5),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d6c8): { /* push eax */ tick(s,UINT32_C(0x2d6c8),1); push(s,s->r[0],32); }
case UINT32_C(0x2d6c9): { /* call 0x2a490 */ tick(s,UINT32_C(0x2d6c9),5); uint32_t target=UINT32_C(0x2a490);push(s,UINT32_C(0x2d6ce),32);s->ip=target;return; }
case UINT32_C(0x2d6ce): { /* add esp, 4 */ tick(s,UINT32_C(0x2d6ce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d6d1): { /* pop esi */ tick(s,UINT32_C(0x2d6d1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d6d2): { /* pop ebx */ tick(s,UINT32_C(0x2d6d2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d6d3): { /* ret  */ tick(s,UINT32_C(0x2d6d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d6d4): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d6d4),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d6d7): { /* push eax */ tick(s,UINT32_C(0x2d6d7),1); push(s,s->r[0],32); }
case UINT32_C(0x2d6d8): { /* call 0x2a9f4 */ tick(s,UINT32_C(0x2d6d8),5); uint32_t target=UINT32_C(0x2a9f4);push(s,UINT32_C(0x2d6dd),32);s->ip=target;return; }
case UINT32_C(0x2d6dd): { /* add esp, 4 */ tick(s,UINT32_C(0x2d6dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d6e0): { /* pop esi */ tick(s,UINT32_C(0x2d6e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d6e1): { /* pop ebx */ tick(s,UINT32_C(0x2d6e1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d6e2): { /* ret  */ tick(s,UINT32_C(0x2d6e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d6e3): { /* movzx eax, bx */ tick(s,UINT32_C(0x2d6e3),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d6e6): { /* push eax */ tick(s,UINT32_C(0x2d6e6),1); push(s,s->r[0],32); }
case UINT32_C(0x2d6e7): { /* call 0x2acb0 */ tick(s,UINT32_C(0x2d6e7),5); uint32_t target=UINT32_C(0x2acb0);push(s,UINT32_C(0x2d6ec),32);s->ip=target;return; }
case UINT32_C(0x2d6ec): { /* add esp, 4 */ tick(s,UINT32_C(0x2d6ec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d6ef): { /* pop esi */ tick(s,UINT32_C(0x2d6ef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d6f0): { /* pop ebx */ tick(s,UINT32_C(0x2d6f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d6f1): { /* ret  */ tick(s,UINT32_C(0x2d6f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d6f2): { /* push edx */ tick(s,UINT32_C(0x2d6f2),1); push(s,s->r[2],32); }
case UINT32_C(0x2d6f3): { /* call 0x2acc4 */ tick(s,UINT32_C(0x2d6f3),5); uint32_t target=UINT32_C(0x2acc4);push(s,UINT32_C(0x2d6f8),32);s->ip=target;return; }
case UINT32_C(0x2d6f8): { /* add esp, 4 */ tick(s,UINT32_C(0x2d6f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d6fb): { /* pop esi */ tick(s,UINT32_C(0x2d6fb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d6fc): { /* pop ebx */ tick(s,UINT32_C(0x2d6fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d6fd): { /* ret  */ tick(s,UINT32_C(0x2d6fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d6fe): { /* push edx */ tick(s,UINT32_C(0x2d6fe),1); push(s,s->r[2],32); }
case UINT32_C(0x2d6ff): { /* call 0x2ae50 */ tick(s,UINT32_C(0x2d6ff),5); uint32_t target=UINT32_C(0x2ae50);push(s,UINT32_C(0x2d704),32);s->ip=target;return; }
case UINT32_C(0x2d704): { /* add esp, 4 */ tick(s,UINT32_C(0x2d704),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d707): { /* pop esi */ tick(s,UINT32_C(0x2d707),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d708): { /* pop ebx */ tick(s,UINT32_C(0x2d708),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d709): { /* ret  */ tick(s,UINT32_C(0x2d709),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d70a): { /* push edx */ tick(s,UINT32_C(0x2d70a),1); push(s,s->r[2],32); }
case UINT32_C(0x2d70b): { /* call 0x2b24c */ tick(s,UINT32_C(0x2d70b),5); uint32_t target=UINT32_C(0x2b24c);push(s,UINT32_C(0x2d710),32);s->ip=target;return; }
case UINT32_C(0x2d710): { /* add esp, 4 */ tick(s,UINT32_C(0x2d710),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d713): { /* pop esi */ tick(s,UINT32_C(0x2d713),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d714): { /* pop ebx */ tick(s,UINT32_C(0x2d714),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d715): { /* ret  */ tick(s,UINT32_C(0x2d715),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d716): { /* push edx */ tick(s,UINT32_C(0x2d716),1); push(s,s->r[2],32); }
case UINT32_C(0x2d717): { /* call 0x2b260 */ tick(s,UINT32_C(0x2d717),5); uint32_t target=UINT32_C(0x2b260);push(s,UINT32_C(0x2d71c),32);s->ip=target;return; }
case UINT32_C(0x2d71c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d71c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d71f): { /* pop esi */ tick(s,UINT32_C(0x2d71f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d720): { /* pop ebx */ tick(s,UINT32_C(0x2d720),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d721): { /* ret  */ tick(s,UINT32_C(0x2d721),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d722): { /* push edx */ tick(s,UINT32_C(0x2d722),1); push(s,s->r[2],32); }
case UINT32_C(0x2d723): { /* call 0x2b238 */ tick(s,UINT32_C(0x2d723),5); uint32_t target=UINT32_C(0x2b238);push(s,UINT32_C(0x2d728),32);s->ip=target;return; }
case UINT32_C(0x2d728): { /* add esp, 4 */ tick(s,UINT32_C(0x2d728),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d72b): { /* pop esi */ tick(s,UINT32_C(0x2d72b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d72c): { /* pop ebx */ tick(s,UINT32_C(0x2d72c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d72d): { /* ret  */ tick(s,UINT32_C(0x2d72d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d72e): { /* push edx */ tick(s,UINT32_C(0x2d72e),1); push(s,s->r[2],32); }
case UINT32_C(0x2d72f): { /* call 0x2b274 */ tick(s,UINT32_C(0x2d72f),5); uint32_t target=UINT32_C(0x2b274);push(s,UINT32_C(0x2d734),32);s->ip=target;return; }
case UINT32_C(0x2d734): { /* add esp, 4 */ tick(s,UINT32_C(0x2d734),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d737): { /* pop esi */ tick(s,UINT32_C(0x2d737),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d738): { /* pop ebx */ tick(s,UINT32_C(0x2d738),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d739): { /* ret  */ tick(s,UINT32_C(0x2d739),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d73a): { /* push edx */ tick(s,UINT32_C(0x2d73a),1); push(s,s->r[2],32); }
case UINT32_C(0x2d73b): { /* call 0x2b288 */ tick(s,UINT32_C(0x2d73b),5); uint32_t target=UINT32_C(0x2b288);push(s,UINT32_C(0x2d740),32);s->ip=target;return; }
case UINT32_C(0x2d740): { /* add esp, 4 */ tick(s,UINT32_C(0x2d740),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d743): { /* pop esi */ tick(s,UINT32_C(0x2d743),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d744): { /* pop ebx */ tick(s,UINT32_C(0x2d744),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d745): { /* ret  */ tick(s,UINT32_C(0x2d745),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d746): { /* push edx */ tick(s,UINT32_C(0x2d746),1); push(s,s->r[2],32); }
case UINT32_C(0x2d747): { /* call 0x2b29c */ tick(s,UINT32_C(0x2d747),5); uint32_t target=UINT32_C(0x2b29c);push(s,UINT32_C(0x2d74c),32);s->ip=target;return; }
case UINT32_C(0x2d74c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d74c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d74f): { /* pop esi */ tick(s,UINT32_C(0x2d74f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d750): { /* pop ebx */ tick(s,UINT32_C(0x2d750),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d751): { /* ret  */ tick(s,UINT32_C(0x2d751),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d752): { /* push edx */ tick(s,UINT32_C(0x2d752),1); push(s,s->r[2],32); }
case UINT32_C(0x2d753): { /* call 0x2b4dc */ tick(s,UINT32_C(0x2d753),5); uint32_t target=UINT32_C(0x2b4dc);push(s,UINT32_C(0x2d758),32);s->ip=target;return; }
case UINT32_C(0x2d758): { /* add esp, 4 */ tick(s,UINT32_C(0x2d758),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d75b): { /* pop esi */ tick(s,UINT32_C(0x2d75b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d75c): { /* pop ebx */ tick(s,UINT32_C(0x2d75c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d75d): { /* ret  */ tick(s,UINT32_C(0x2d75d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d75e): { /* push edx */ tick(s,UINT32_C(0x2d75e),1); push(s,s->r[2],32); }
case UINT32_C(0x2d75f): { /* call 0x2b4f0 */ tick(s,UINT32_C(0x2d75f),5); uint32_t target=UINT32_C(0x2b4f0);push(s,UINT32_C(0x2d764),32);s->ip=target;return; }
case UINT32_C(0x2d764): { /* add esp, 4 */ tick(s,UINT32_C(0x2d764),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d767): { /* pop esi */ tick(s,UINT32_C(0x2d767),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d768): { /* pop ebx */ tick(s,UINT32_C(0x2d768),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d769): { /* ret  */ tick(s,UINT32_C(0x2d769),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d76a): { /* push edx */ tick(s,UINT32_C(0x2d76a),1); push(s,s->r[2],32); }
case UINT32_C(0x2d76b): { /* call 0x2b6cc */ tick(s,UINT32_C(0x2d76b),5); uint32_t target=UINT32_C(0x2b6cc);push(s,UINT32_C(0x2d770),32);s->ip=target;return; }
case UINT32_C(0x2d770): { /* add esp, 4 */ tick(s,UINT32_C(0x2d770),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d773): { /* pop esi */ tick(s,UINT32_C(0x2d773),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d774): { /* pop ebx */ tick(s,UINT32_C(0x2d774),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d775): { /* ret  */ tick(s,UINT32_C(0x2d775),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d776): { /* push edx */ tick(s,UINT32_C(0x2d776),1); push(s,s->r[2],32); }
case UINT32_C(0x2d777): { /* call 0x2b6e0 */ tick(s,UINT32_C(0x2d777),5); uint32_t target=UINT32_C(0x2b6e0);push(s,UINT32_C(0x2d77c),32);s->ip=target;return; }
case UINT32_C(0x2d77c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d77c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d77f): { /* pop esi */ tick(s,UINT32_C(0x2d77f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d780): { /* pop ebx */ tick(s,UINT32_C(0x2d780),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d781): { /* ret  */ tick(s,UINT32_C(0x2d781),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d782): { /* push edx */ tick(s,UINT32_C(0x2d782),1); push(s,s->r[2],32); }
case UINT32_C(0x2d783): { /* call 0x2b6f4 */ tick(s,UINT32_C(0x2d783),5); uint32_t target=UINT32_C(0x2b6f4);push(s,UINT32_C(0x2d788),32);s->ip=target;return; }
case UINT32_C(0x2d788): { /* add esp, 4 */ tick(s,UINT32_C(0x2d788),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d78b): { /* pop esi */ tick(s,UINT32_C(0x2d78b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d78c): { /* pop ebx */ tick(s,UINT32_C(0x2d78c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d78d): { /* ret  */ tick(s,UINT32_C(0x2d78d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d78e): { /* push edx */ tick(s,UINT32_C(0x2d78e),1); push(s,s->r[2],32); }
case UINT32_C(0x2d78f): { /* call 0x2b884 */ tick(s,UINT32_C(0x2d78f),5); uint32_t target=UINT32_C(0x2b884);push(s,UINT32_C(0x2d794),32);s->ip=target;return; }
case UINT32_C(0x2d794): { /* add esp, 4 */ tick(s,UINT32_C(0x2d794),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d797): { /* pop esi */ tick(s,UINT32_C(0x2d797),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d798): { /* pop ebx */ tick(s,UINT32_C(0x2d798),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d799): { /* ret  */ tick(s,UINT32_C(0x2d799),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d79a): { /* push edx */ tick(s,UINT32_C(0x2d79a),1); push(s,s->r[2],32); }
case UINT32_C(0x2d79b): { /* call 0x2b898 */ tick(s,UINT32_C(0x2d79b),5); uint32_t target=UINT32_C(0x2b898);push(s,UINT32_C(0x2d7a0),32);s->ip=target;return; }
case UINT32_C(0x2d7a0): { /* add esp, 4 */ tick(s,UINT32_C(0x2d7a0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d7a3): { /* pop esi */ tick(s,UINT32_C(0x2d7a3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7a4): { /* pop ebx */ tick(s,UINT32_C(0x2d7a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d7a5): { /* ret  */ tick(s,UINT32_C(0x2d7a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7a6): { /* push edx */ tick(s,UINT32_C(0x2d7a6),1); push(s,s->r[2],32); }
case UINT32_C(0x2d7a7): { /* call 0x2ba48 */ tick(s,UINT32_C(0x2d7a7),5); uint32_t target=UINT32_C(0x2ba48);push(s,UINT32_C(0x2d7ac),32);s->ip=target;return; }
case UINT32_C(0x2d7ac): { /* add esp, 4 */ tick(s,UINT32_C(0x2d7ac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d7af): { /* pop esi */ tick(s,UINT32_C(0x2d7af),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7b0): { /* pop ebx */ tick(s,UINT32_C(0x2d7b0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d7b1): { /* ret  */ tick(s,UINT32_C(0x2d7b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7b2): { /* push edx */ tick(s,UINT32_C(0x2d7b2),1); push(s,s->r[2],32); }
case UINT32_C(0x2d7b3): { /* call 0x2bad0 */ tick(s,UINT32_C(0x2d7b3),5); uint32_t target=UINT32_C(0x2bad0);push(s,UINT32_C(0x2d7b8),32);s->ip=target;return; }
case UINT32_C(0x2d7b8): { /* add esp, 4 */ tick(s,UINT32_C(0x2d7b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d7bb): { /* pop esi */ tick(s,UINT32_C(0x2d7bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7bc): { /* pop ebx */ tick(s,UINT32_C(0x2d7bc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d7bd): { /* ret  */ tick(s,UINT32_C(0x2d7bd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7be): { /* push edx */ tick(s,UINT32_C(0x2d7be),1); push(s,s->r[2],32); }
case UINT32_C(0x2d7bf): { /* call 0x2bb70 */ tick(s,UINT32_C(0x2d7bf),5); uint32_t target=UINT32_C(0x2bb70);push(s,UINT32_C(0x2d7c4),32);s->ip=target;return; }
case UINT32_C(0x2d7c4): { /* add esp, 4 */ tick(s,UINT32_C(0x2d7c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d7c7): { /* pop esi */ tick(s,UINT32_C(0x2d7c7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7c8): { /* pop ebx */ tick(s,UINT32_C(0x2d7c8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d7c9): { /* ret  */ tick(s,UINT32_C(0x2d7c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7ca): { /* push edx */ tick(s,UINT32_C(0x2d7ca),1); push(s,s->r[2],32); }
case UINT32_C(0x2d7cb): { /* call 0x2bbf8 */ tick(s,UINT32_C(0x2d7cb),5); uint32_t target=UINT32_C(0x2bbf8);push(s,UINT32_C(0x2d7d0),32);s->ip=target;return; }
case UINT32_C(0x2d7d0): { /* add esp, 4 */ tick(s,UINT32_C(0x2d7d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d7d3): { /* pop esi */ tick(s,UINT32_C(0x2d7d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7d4): { /* pop ebx */ tick(s,UINT32_C(0x2d7d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d7d5): { /* ret  */ tick(s,UINT32_C(0x2d7d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7d6): { /* push edx */ tick(s,UINT32_C(0x2d7d6),1); push(s,s->r[2],32); }
case UINT32_C(0x2d7d7): { /* call 0x2bc80 */ tick(s,UINT32_C(0x2d7d7),5); uint32_t target=UINT32_C(0x2bc80);push(s,UINT32_C(0x2d7dc),32);s->ip=target;return; }
case UINT32_C(0x2d7dc): { /* add esp, 4 */ tick(s,UINT32_C(0x2d7dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d7df): { /* pop esi */ tick(s,UINT32_C(0x2d7df),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7e0): { /* pop ebx */ tick(s,UINT32_C(0x2d7e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d7e1): { /* ret  */ tick(s,UINT32_C(0x2d7e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7e2): { /* push edx */ tick(s,UINT32_C(0x2d7e2),1); push(s,s->r[2],32); }
case UINT32_C(0x2d7e3): { /* call 0x2bc94 */ tick(s,UINT32_C(0x2d7e3),5); uint32_t target=UINT32_C(0x2bc94);push(s,UINT32_C(0x2d7e8),32);s->ip=target;return; }
case UINT32_C(0x2d7e8): { /* add esp, 4 */ tick(s,UINT32_C(0x2d7e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d7eb): { /* pop esi */ tick(s,UINT32_C(0x2d7eb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7ec): { /* pop ebx */ tick(s,UINT32_C(0x2d7ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d7ed): { /* ret  */ tick(s,UINT32_C(0x2d7ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7ee): { /* push edx */ tick(s,UINT32_C(0x2d7ee),1); push(s,s->r[2],32); }
case UINT32_C(0x2d7ef): { /* call 0x2bca8 */ tick(s,UINT32_C(0x2d7ef),5); uint32_t target=UINT32_C(0x2bca8);push(s,UINT32_C(0x2d7f4),32);s->ip=target;return; }
case UINT32_C(0x2d7f4): { /* add esp, 4 */ tick(s,UINT32_C(0x2d7f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d7f7): { /* pop esi */ tick(s,UINT32_C(0x2d7f7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d7f8): { /* pop ebx */ tick(s,UINT32_C(0x2d7f8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d7f9): { /* ret  */ tick(s,UINT32_C(0x2d7f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d7fa): { /* push edx */ tick(s,UINT32_C(0x2d7fa),1); push(s,s->r[2],32); }
case UINT32_C(0x2d7fb): { /* call 0x2bcbc */ tick(s,UINT32_C(0x2d7fb),5); uint32_t target=UINT32_C(0x2bcbc);push(s,UINT32_C(0x2d800),32);s->ip=target;return; }
case UINT32_C(0x2d800): { /* add esp, 4 */ tick(s,UINT32_C(0x2d800),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d803): { /* pop esi */ tick(s,UINT32_C(0x2d803),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d804): { /* pop ebx */ tick(s,UINT32_C(0x2d804),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d805): { /* ret  */ tick(s,UINT32_C(0x2d805),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d806): { /* push edx */ tick(s,UINT32_C(0x2d806),1); push(s,s->r[2],32); }
case UINT32_C(0x2d807): { /* call 0x2c23c */ tick(s,UINT32_C(0x2d807),5); uint32_t target=UINT32_C(0x2c23c);push(s,UINT32_C(0x2d80c),32);s->ip=target;return; }
case UINT32_C(0x2d80c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d80c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d80f): { /* pop esi */ tick(s,UINT32_C(0x2d80f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d810): { /* pop ebx */ tick(s,UINT32_C(0x2d810),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d811): { /* ret  */ tick(s,UINT32_C(0x2d811),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d812): { /* push edx */ tick(s,UINT32_C(0x2d812),1); push(s,s->r[2],32); }
case UINT32_C(0x2d813): { /* call 0x2c1ec */ tick(s,UINT32_C(0x2d813),5); uint32_t target=UINT32_C(0x2c1ec);push(s,UINT32_C(0x2d818),32);s->ip=target;return; }
case UINT32_C(0x2d818): { /* add esp, 4 */ tick(s,UINT32_C(0x2d818),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d81b): { /* pop esi */ tick(s,UINT32_C(0x2d81b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d81c): { /* pop ebx */ tick(s,UINT32_C(0x2d81c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d81d): { /* ret  */ tick(s,UINT32_C(0x2d81d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d81e): { /* push edx */ tick(s,UINT32_C(0x2d81e),1); push(s,s->r[2],32); }
case UINT32_C(0x2d81f): { /* call 0x2c47c */ tick(s,UINT32_C(0x2d81f),5); uint32_t target=UINT32_C(0x2c47c);push(s,UINT32_C(0x2d824),32);s->ip=target;return; }
case UINT32_C(0x2d824): { /* add esp, 4 */ tick(s,UINT32_C(0x2d824),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d827): { /* pop esi */ tick(s,UINT32_C(0x2d827),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d828): { /* pop ebx */ tick(s,UINT32_C(0x2d828),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d829): { /* ret  */ tick(s,UINT32_C(0x2d829),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d82a): { /* push edx */ tick(s,UINT32_C(0x2d82a),1); push(s,s->r[2],32); }
case UINT32_C(0x2d82b): { /* call 0x2c738 */ tick(s,UINT32_C(0x2d82b),5); uint32_t target=UINT32_C(0x2c738);push(s,UINT32_C(0x2d830),32);s->ip=target;return; }
case UINT32_C(0x2d830): { /* add esp, 4 */ tick(s,UINT32_C(0x2d830),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d833): { /* pop esi */ tick(s,UINT32_C(0x2d833),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d834): { /* pop ebx */ tick(s,UINT32_C(0x2d834),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d835): { /* ret  */ tick(s,UINT32_C(0x2d835),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d836): { /* push edx */ tick(s,UINT32_C(0x2d836),1); push(s,s->r[2],32); }
case UINT32_C(0x2d837): { /* call 0x2ca44 */ tick(s,UINT32_C(0x2d837),5); uint32_t target=UINT32_C(0x2ca44);push(s,UINT32_C(0x2d83c),32);s->ip=target;return; }
case UINT32_C(0x2d83c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d83c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d83f): { /* pop esi */ tick(s,UINT32_C(0x2d83f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d840): { /* pop ebx */ tick(s,UINT32_C(0x2d840),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d841): { /* ret  */ tick(s,UINT32_C(0x2d841),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d844): { /* fld dword ptr es:[edx] */ tick(s,UINT32_C(0x2d844),3); fp_push(s,fp_load(s,(sb(s,0)+(UINT32_C(0x0) + s->r[2])),4)); }
case UINT32_C(0x2d847): { /* add byte ptr [esi], dh */ tick(s,UINT32_C(0x2d847),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x2d849): { /* fld dword ptr [edx] */ tick(s,UINT32_C(0x2d849),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),4)); }
case UINT32_C(0x2d84b): { /* add byte ptr [ecx - 0x27], cl */ tick(s,UINT32_C(0x2d84b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffd9) + s->r[1])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffffd9) + s->r[1])),v,8); }
case UINT32_C(0x2d84e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2d84e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d850): { /* dec ecx */ tick(s,UINT32_C(0x2d850),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x2d851): { /* fld dword ptr [edx] */ tick(s,UINT32_C(0x2d851),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),4)); }
case UINT32_C(0x2d853): { /* add byte ptr [ecx + ebx*8 - 0x2643fffe], bh */ tick(s,UINT32_C(0x2d853),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd9bc0002) + s->r[1] + (s->r[3] * 8u))),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd9bc0002) + s->r[1] + (s->r[3] * 8u))),v,8); }
case UINT32_C(0x2d85a): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2d85a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2d85c): { /* push ebx */ tick(s,UINT32_C(0x2d85c),1); push(s,s->r[3],32); }
case UINT32_C(0x2d85d): { /* push esi */ tick(s,UINT32_C(0x2d85d),1); push(s,s->r[6],32); }
case UINT32_C(0x2d85e): { /* push edi */ tick(s,UINT32_C(0x2d85e),1); push(s,s->r[7],32); }
case UINT32_C(0x2d85f): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2d85f),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2d863): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x2d863),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d86a): { /* jne 0x2da1c */ tick(s,UINT32_C(0x2d86a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2da1c);return;} }
case UINT32_C(0x2d870): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x2d870),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d877): { /* jne 0x2da1c */ tick(s,UINT32_C(0x2d877),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2da1c);return;} }
case UINT32_C(0x2d87d): { /* push ebx */ tick(s,UINT32_C(0x2d87d),1); push(s,s->r[3],32); }
case UINT32_C(0x2d87e): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d87e),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d883),32);s->ip=target;return; }
case UINT32_C(0x2d883): { /* add esp, 4 */ tick(s,UINT32_C(0x2d883),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d886): { /* mov esi, eax */ tick(s,UINT32_C(0x2d886),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d888): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x2d888),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d88c): { /* jne 0x2d8a2 */ tick(s,UINT32_C(0x2d88c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d8a2);return;} }
case UINT32_C(0x2d88e): { /* push ebx */ tick(s,UINT32_C(0x2d88e),1); push(s,s->r[3],32); }
case UINT32_C(0x2d88f): { /* call 0x3f220 */ tick(s,UINT32_C(0x2d88f),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2d894),32);s->ip=target;return; }
case UINT32_C(0x2d894): { /* add esp, 4 */ tick(s,UINT32_C(0x2d894),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d897): { /* push eax */ tick(s,UINT32_C(0x2d897),1); push(s,s->r[0],32); }
case UINT32_C(0x2d898): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d898),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d89d),32);s->ip=target;return; }
case UINT32_C(0x2d89d): { /* add esp, 4 */ tick(s,UINT32_C(0x2d89d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d8a0): { /* mov esi, eax */ tick(s,UINT32_C(0x2d8a0),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d8a2): { /* cmp dword ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x2d8a2),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d8a7): { /* je 0x2d90b */ tick(s,UINT32_C(0x2d8a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d90b);return;} }
case UINT32_C(0x2d8a9): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2d8a9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x2d8ad): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d8ad),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d8b2),32);s->ip=target;return; }
case UINT32_C(0x2d8b2): { /* mov edi, eax */ tick(s,UINT32_C(0x2d8b2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2d8b4): { /* add esp, 4 */ tick(s,UINT32_C(0x2d8b4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d8b7): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x2d8b7),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2d8bb): { /* push eax */ tick(s,UINT32_C(0x2d8bb),1); push(s,s->r[0],32); }
case UINT32_C(0x2d8bc): { /* push esi */ tick(s,UINT32_C(0x2d8bc),1); push(s,s->r[6],32); }
case UINT32_C(0x2d8bd): { /* call 0x4948c */ tick(s,UINT32_C(0x2d8bd),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x2d8c2),32);s->ip=target;return; }
case UINT32_C(0x2d8c2): { /* add esp, 8 */ tick(s,UINT32_C(0x2d8c2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d8c5): { /* test al, al */ tick(s,UINT32_C(0x2d8c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d8c7): { /* jne 0x2d90b */ tick(s,UINT32_C(0x2d8c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d90b);return;} }
case UINT32_C(0x2d8c9): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2d8c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d8cc): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x2d8cc),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d8d0): { /* jb 0x2d8ef */ tick(s,UINT32_C(0x2d8d0),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d8ef);return;} }
case UINT32_C(0x2d8d2): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x2d8d2),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d8d6): { /* ja 0x2d8ef */ tick(s,UINT32_C(0x2d8d6),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d8ef);return;} }
case UINT32_C(0x2d8d8): { /* push edi */ tick(s,UINT32_C(0x2d8d8),1); push(s,s->r[7],32); }
case UINT32_C(0x2d8d9): { /* push ebx */ tick(s,UINT32_C(0x2d8d9),1); push(s,s->r[3],32); }
case UINT32_C(0x2d8da): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x2d8da),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2d8df),32);s->ip=target;return; }
case UINT32_C(0x2d8df): { /* add esp, 8 */ tick(s,UINT32_C(0x2d8df),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d8e2): { /* mov ebx, eax */ tick(s,UINT32_C(0x2d8e2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2d8e4): { /* push eax */ tick(s,UINT32_C(0x2d8e4),1); push(s,s->r[0],32); }
case UINT32_C(0x2d8e5): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d8e5),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d8ea),32);s->ip=target;return; }
case UINT32_C(0x2d8ea): { /* add esp, 4 */ tick(s,UINT32_C(0x2d8ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d8ed): { /* mov esi, eax */ tick(s,UINT32_C(0x2d8ed),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2d8ef): { /* push 0 */ tick(s,UINT32_C(0x2d8ef),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2d8f1): { /* push ebx */ tick(s,UINT32_C(0x2d8f1),1); push(s,s->r[3],32); }
case UINT32_C(0x2d8f2): { /* call 0x2d85c */ tick(s,UINT32_C(0x2d8f2),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2d8f7),32);s->ip=target;return; }
case UINT32_C(0x2d8f7): { /* add esp, 8 */ tick(s,UINT32_C(0x2d8f7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d8fa): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2d8fa),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x2d8fe): { /* push esi */ tick(s,UINT32_C(0x2d8fe),1); push(s,s->r[6],32); }
case UINT32_C(0x2d8ff): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x2d8ff),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x2d904),32);s->ip=target;return; }
case UINT32_C(0x2d904): { /* add esp, 8 */ tick(s,UINT32_C(0x2d904),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d907): { /* pop edi */ tick(s,UINT32_C(0x2d907),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d908): { /* pop esi */ tick(s,UINT32_C(0x2d908),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d909): { /* pop ebx */ tick(s,UINT32_C(0x2d909),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d90a): { /* ret  */ tick(s,UINT32_C(0x2d90a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d90b): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2d90b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d90e): { /* sub eax, 0x13 */ tick(s,UINT32_C(0x2d90e),3); uint32_t a=s->r[0],b=UINT32_C(0x13),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2d911): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2d911),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d915): { /* ja 0x2da1c */ tick(s,UINT32_C(0x2d915),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2da1c);return;} }
case UINT32_C(0x2d91b): { /* movzx eax, ax */ tick(s,UINT32_C(0x2d91b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2d91e): { /* jmp dword ptr cs:[eax*4 + 0x2d844] */ tick(s,UINT32_C(0x2d91e),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2d844) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2d926): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2d926),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x2d929): { /* push esi */ tick(s,UINT32_C(0x2d929),1); push(s,s->r[6],32); }
case UINT32_C(0x2d92a): { /* call 0x339b8 */ tick(s,UINT32_C(0x2d92a),5); uint32_t target=UINT32_C(0x339b8);push(s,UINT32_C(0x2d92f),32);s->ip=target;return; }
case UINT32_C(0x2d92f): { /* add esp, 8 */ tick(s,UINT32_C(0x2d92f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d932): { /* pop edi */ tick(s,UINT32_C(0x2d932),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d933): { /* pop esi */ tick(s,UINT32_C(0x2d933),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d934): { /* pop ebx */ tick(s,UINT32_C(0x2d934),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d935): { /* ret  */ tick(s,UINT32_C(0x2d935),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d936): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x2d936),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x2d939): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2d939),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x2d93c): { /* push esi */ tick(s,UINT32_C(0x2d93c),1); push(s,s->r[6],32); }
case UINT32_C(0x2d93d): { /* call 0x33a30 */ tick(s,UINT32_C(0x2d93d),5); uint32_t target=UINT32_C(0x33a30);push(s,UINT32_C(0x2d942),32);s->ip=target;return; }
case UINT32_C(0x2d942): { /* add esp, 0xc */ tick(s,UINT32_C(0x2d942),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d945): { /* pop edi */ tick(s,UINT32_C(0x2d945),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d946): { /* pop esi */ tick(s,UINT32_C(0x2d946),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d947): { /* pop ebx */ tick(s,UINT32_C(0x2d947),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d948): { /* ret  */ tick(s,UINT32_C(0x2d948),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d949): { /* push ebx */ tick(s,UINT32_C(0x2d949),1); push(s,s->r[3],32); }
case UINT32_C(0x2d94a): { /* call 0x33c34 */ tick(s,UINT32_C(0x2d94a),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2d94f),32);s->ip=target;return; }
case UINT32_C(0x2d94f): { /* add esp, 4 */ tick(s,UINT32_C(0x2d94f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d952): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x2d952),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d959): { /* je 0x2da1c */ tick(s,UINT32_C(0x2d959),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2da1c);return;} }
case UINT32_C(0x2d95f): { /* push ebx */ tick(s,UINT32_C(0x2d95f),1); push(s,s->r[3],32); }
case UINT32_C(0x2d960): { /* call 0x40268 */ tick(s,UINT32_C(0x2d960),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x2d965),32);s->ip=target;return; }
case UINT32_C(0x2d965): { /* add esp, 4 */ tick(s,UINT32_C(0x2d965),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d968): { /* test al, al */ tick(s,UINT32_C(0x2d968),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2d96a): { /* jbe 0x2d974 */ tick(s,UINT32_C(0x2d96a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d974);return;} }
case UINT32_C(0x2d96c): { /* cmp al, 2 */ tick(s,UINT32_C(0x2d96c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2d96e): { /* jbe 0x2d9ab */ tick(s,UINT32_C(0x2d96e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d9ab);return;} }
case UINT32_C(0x2d970): { /* pop edi */ tick(s,UINT32_C(0x2d970),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d971): { /* pop esi */ tick(s,UINT32_C(0x2d971),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d972): { /* pop ebx */ tick(s,UINT32_C(0x2d972),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d973): { /* ret  */ tick(s,UINT32_C(0x2d973),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d974): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x2d974),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x2d977): { /* call 0x16880 */ tick(s,UINT32_C(0x2d977),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2d97c),32);s->ip=target;return; }
case UINT32_C(0x2d97c): { /* add esp, 4 */ tick(s,UINT32_C(0x2d97c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d97f): { /* mov edi, eax */ tick(s,UINT32_C(0x2d97f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2d981): { /* movsx esi, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x2d981),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x2d988): { /* cmp eax, esi */ tick(s,UINT32_C(0x2d988),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x2d98a): { /* jne 0x2d996 */ tick(s,UINT32_C(0x2d98a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d996);return;} }
case UINT32_C(0x2d98c): { /* cmp word ptr [ebx], 0x15 */ tick(s,UINT32_C(0x2d98c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d990): { /* je 0x2da1c */ tick(s,UINT32_C(0x2d990),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2da1c);return;} }
case UINT32_C(0x2d996): { /* movsx eax, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x2d996),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x2d99d): { /* cmp edi, eax */ tick(s,UINT32_C(0x2d99d),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2d99f): { /* jne 0x2d9ab */ tick(s,UINT32_C(0x2d99f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2d9ab);return;} }
case UINT32_C(0x2d9a1): { /* cmp word ptr [ebx], 0x16 */ tick(s,UINT32_C(0x2d9a1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d9a5): { /* je 0x2da1c */ tick(s,UINT32_C(0x2d9a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2da1c);return;} }
case UINT32_C(0x2d9ab): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x2d9ab),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x2d9ae): { /* push 0x33 */ tick(s,UINT32_C(0x2d9ae),2); push(s,UINT32_C(0x33),32); }
case UINT32_C(0x2d9b0): { /* call 0x33e0c */ tick(s,UINT32_C(0x2d9b0),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2d9b5),32);s->ip=target;return; }
case UINT32_C(0x2d9b5): { /* add esp, 8 */ tick(s,UINT32_C(0x2d9b5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d9b8): { /* pop edi */ tick(s,UINT32_C(0x2d9b8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2d9b9): { /* pop esi */ tick(s,UINT32_C(0x2d9b9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2d9ba): { /* pop ebx */ tick(s,UINT32_C(0x2d9ba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2d9bb): { /* ret  */ tick(s,UINT32_C(0x2d9bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2d9bc): { /* push ebx */ tick(s,UINT32_C(0x2d9bc),1); push(s,s->r[3],32); }
case UINT32_C(0x2d9bd): { /* call 0x16a54 */ tick(s,UINT32_C(0x2d9bd),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2d9c2),32);s->ip=target;return; }
case UINT32_C(0x2d9c2): { /* add esp, 4 */ tick(s,UINT32_C(0x2d9c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d9c5): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x2d9c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2d9c8): { /* cmp ax, 4 */ tick(s,UINT32_C(0x2d9c8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d9cc): { /* jb 0x2d9f7 */ tick(s,UINT32_C(0x2d9cc),2); if((s->flags&CF)){s->ip=UINT32_C(0x2d9f7);return;} }
case UINT32_C(0x2d9ce): { /* jbe 0x2d9d8 */ tick(s,UINT32_C(0x2d9ce),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2d9d8);return;} }
case UINT32_C(0x2d9d0): { /* cmp ax, 6 */ tick(s,UINT32_C(0x2d9d0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x2d9d4): { /* je 0x2d9e9 */ tick(s,UINT32_C(0x2d9d4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2d9e9);return;} }
case UINT32_C(0x2d9d6): { /* jmp 0x2d9f7 */ tick(s,UINT32_C(0x2d9d6),2); s->ip=UINT32_C(0x2d9f7);return; }
case UINT32_C(0x2d9d8): { /* push ebx */ tick(s,UINT32_C(0x2d9d8),1); push(s,s->r[3],32); }
case UINT32_C(0x2d9d9): { /* call 0x3f220 */ tick(s,UINT32_C(0x2d9d9),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2d9de),32);s->ip=target;return; }
case UINT32_C(0x2d9de): { /* add esp, 4 */ tick(s,UINT32_C(0x2d9de),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2d9e1): { /* push eax */ tick(s,UINT32_C(0x2d9e1),1); push(s,s->r[0],32); }
case UINT32_C(0x2d9e2): { /* call 0x33c34 */ tick(s,UINT32_C(0x2d9e2),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2d9e7),32);s->ip=target;return; }
case UINT32_C(0x2d9e7): { /* jmp 0x2da19 */ tick(s,UINT32_C(0x2d9e7),2); s->ip=UINT32_C(0x2da19);return; }
case UINT32_C(0x2d9e9): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x2d9e9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d9ed): { /* je 0x2da1c */ tick(s,UINT32_C(0x2d9ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2da1c);return;} }
case UINT32_C(0x2d9ef): { /* push ebx */ tick(s,UINT32_C(0x2d9ef),1); push(s,s->r[3],32); }
case UINT32_C(0x2d9f0): { /* call 0x33d2c */ tick(s,UINT32_C(0x2d9f0),5); uint32_t target=UINT32_C(0x33d2c);push(s,UINT32_C(0x2d9f5),32);s->ip=target;return; }
case UINT32_C(0x2d9f5): { /* jmp 0x2da19 */ tick(s,UINT32_C(0x2d9f5),2); s->ip=UINT32_C(0x2da19);return; }
case UINT32_C(0x2d9f7): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x2d9f7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2d9fb): { /* je 0x2da0a */ tick(s,UINT32_C(0x2d9fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2da0a);return;} }
case UINT32_C(0x2d9fd): { /* push ebx */ tick(s,UINT32_C(0x2d9fd),1); push(s,s->r[3],32); }
case UINT32_C(0x2d9fe): { /* call 0x33d2c */ tick(s,UINT32_C(0x2d9fe),5); uint32_t target=UINT32_C(0x33d2c);push(s,UINT32_C(0x2da03),32);s->ip=target;return; }
case UINT32_C(0x2da03): { /* add esp, 4 */ tick(s,UINT32_C(0x2da03),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2da06): { /* pop edi */ tick(s,UINT32_C(0x2da06),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2da07): { /* pop esi */ tick(s,UINT32_C(0x2da07),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2da08): { /* pop ebx */ tick(s,UINT32_C(0x2da08),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2da09): { /* ret  */ tick(s,UINT32_C(0x2da09),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2da0a): { /* push ebx */ tick(s,UINT32_C(0x2da0a),1); push(s,s->r[3],32); }
case UINT32_C(0x2da0b): { /* call 0x33c34 */ tick(s,UINT32_C(0x2da0b),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2da10),32);s->ip=target;return; }
case UINT32_C(0x2da10): { /* add esp, 4 */ tick(s,UINT32_C(0x2da10),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2da13): { /* push esi */ tick(s,UINT32_C(0x2da13),1); push(s,s->r[6],32); }
case UINT32_C(0x2da14): { /* call 0x33cf8 */ tick(s,UINT32_C(0x2da14),5); uint32_t target=UINT32_C(0x33cf8);push(s,UINT32_C(0x2da19),32);s->ip=target;return; }
case UINT32_C(0x2da19): { /* add esp, 4 */ tick(s,UINT32_C(0x2da19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2da1c): { /* pop edi */ tick(s,UINT32_C(0x2da1c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2da1d): { /* pop esi */ tick(s,UINT32_C(0x2da1d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2da1e): { /* pop ebx */ tick(s,UINT32_C(0x2da1e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2da1f): { /* ret  */ tick(s,UINT32_C(0x2da1f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2da20): { /* push ebx */ tick(s,UINT32_C(0x2da20),1); push(s,s->r[3],32); }
case UINT32_C(0x2da21): { /* push esi */ tick(s,UINT32_C(0x2da21),1); push(s,s->r[6],32); }
case UINT32_C(0x2da22): { /* push edi */ tick(s,UINT32_C(0x2da22),1); push(s,s->r[7],32); }
case UINT32_C(0x2da23): { /* push ebp */ tick(s,UINT32_C(0x2da23),1); push(s,s->r[5],32); }
case UINT32_C(0x2da24): { /* movzx edi, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2da24),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2da29): { /* mov ebp, edi */ tick(s,UINT32_C(0x2da29),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x2da2b): { /* shl ebp, 4 */ tick(s,UINT32_C(0x2da2b),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x4),32);s->r[5]=(v); }
case UINT32_C(0x2da2e): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2da2e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2da33): { /* movzx eax, word ptr [eax + ebp] */ tick(s,UINT32_C(0x2da33),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),16)); }
case UINT32_C(0x2da37): { /* push eax */ tick(s,UINT32_C(0x2da37),1); push(s,s->r[0],32); }
case UINT32_C(0x2da38): { /* call 0x16500 */ tick(s,UINT32_C(0x2da38),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x2da3d),32);s->ip=target;return; }
case UINT32_C(0x2da3d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2da3d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2da3f): { /* add esp, 4 */ tick(s,UINT32_C(0x2da3f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2da42): { /* mov esi, eax */ tick(s,UINT32_C(0x2da42),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2da44): { /* test eax, eax */ tick(s,UINT32_C(0x2da44),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2da46): { /* je 0x2db53 */ tick(s,UINT32_C(0x2da46),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2db53);return;} }
case UINT32_C(0x2da4c): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x2da4c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2da4f): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x2da4f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x2da53): { /* jb 0x2da76 */ tick(s,UINT32_C(0x2da53),2); if((s->flags&CF)){s->ip=UINT32_C(0x2da76);return;} }
case UINT32_C(0x2da55): { /* jbe 0x2db0b */ tick(s,UINT32_C(0x2da55),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2db0b);return;} }
case UINT32_C(0x2da5b): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x2da5b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x2da5f): { /* jb 0x2da97 */ tick(s,UINT32_C(0x2da5f),2); if((s->flags&CF)){s->ip=UINT32_C(0x2da97);return;} }
case UINT32_C(0x2da61): { /* jbe 0x2dae7 */ tick(s,UINT32_C(0x2da61),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2dae7);return;} }
case UINT32_C(0x2da67): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x2da67),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x2da6b): { /* je 0x2db3d */ tick(s,UINT32_C(0x2da6b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2db3d);return;} }
case UINT32_C(0x2da71): { /* jmp 0x2db9d */ tick(s,UINT32_C(0x2da71),5); s->ip=UINT32_C(0x2db9d);return; }
case UINT32_C(0x2da76): { /* test ax, ax */ tick(s,UINT32_C(0x2da76),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x2da79): { /* jbe 0x2db9d */ tick(s,UINT32_C(0x2da79),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2db9d);return;} }
case UINT32_C(0x2da7f): { /* cmp ax, 0xb */ tick(s,UINT32_C(0x2da7f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x2da83): { /* jne 0x2db9d */ tick(s,UINT32_C(0x2da83),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2db9d);return;} }
case UINT32_C(0x2da89): { /* push edi */ tick(s,UINT32_C(0x2da89),1); push(s,s->r[7],32); }
case UINT32_C(0x2da8a): { /* call 0x2dba8 */ tick(s,UINT32_C(0x2da8a),5); uint32_t target=UINT32_C(0x2dba8);push(s,UINT32_C(0x2da8f),32);s->ip=target;return; }
case UINT32_C(0x2da8f): { /* add esp, 4 */ tick(s,UINT32_C(0x2da8f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2da92): { /* pop ebp */ tick(s,UINT32_C(0x2da92),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2da93): { /* pop edi */ tick(s,UINT32_C(0x2da93),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2da94): { /* pop esi */ tick(s,UINT32_C(0x2da94),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2da95): { /* pop ebx */ tick(s,UINT32_C(0x2da95),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2da96): { /* ret  */ tick(s,UINT32_C(0x2da96),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2da97): { /* push ebx */ tick(s,UINT32_C(0x2da97),1); push(s,s->r[3],32); }
case UINT32_C(0x2da98): { /* call 0x16a54 */ tick(s,UINT32_C(0x2da98),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2da9d),32);s->ip=target;return; }
case UINT32_C(0x2da9d): { /* add esp, 4 */ tick(s,UINT32_C(0x2da9d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2daa0): { /* cmp word ptr [eax], 7 */ tick(s,UINT32_C(0x2daa0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2daa4): { /* jne 0x2dac3 */ tick(s,UINT32_C(0x2daa4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2dac3);return;} }
case UINT32_C(0x2daa6): { /* push ebx */ tick(s,UINT32_C(0x2daa6),1); push(s,s->r[3],32); }
case UINT32_C(0x2daa7): { /* call 0x16a54 */ tick(s,UINT32_C(0x2daa7),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2daac),32);s->ip=target;return; }
case UINT32_C(0x2daac): { /* add esp, 4 */ tick(s,UINT32_C(0x2daac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2daaf): { /* cmp dword ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x2daaf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dab3): { /* jne 0x2dac3 */ tick(s,UINT32_C(0x2dab3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2dac3);return;} }
case UINT32_C(0x2dab5): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x2dab5),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x2dab9): { /* push eax */ tick(s,UINT32_C(0x2dab9),1); push(s,s->r[0],32); }
case UINT32_C(0x2daba): { /* push edi */ tick(s,UINT32_C(0x2daba),1); push(s,s->r[7],32); }
case UINT32_C(0x2dabb): { /* call 0x307c8 */ tick(s,UINT32_C(0x2dabb),5); uint32_t target=UINT32_C(0x307c8);push(s,UINT32_C(0x2dac0),32);s->ip=target;return; }
case UINT32_C(0x2dac0): { /* add esp, 8 */ tick(s,UINT32_C(0x2dac0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dac3): { /* mov byte ptr [esi + 0x1b], 1 */ tick(s,UINT32_C(0x2dac3),4); wr(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x2dac7): { /* push 0 */ tick(s,UINT32_C(0x2dac7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2dac9): { /* push esi */ tick(s,UINT32_C(0x2dac9),1); push(s,s->r[6],32); }
case UINT32_C(0x2daca): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x2daca),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x2dacd): { /* push esi */ tick(s,UINT32_C(0x2dacd),1); push(s,s->r[6],32); }
case UINT32_C(0x2dace): { /* call 0x34ee0 */ tick(s,UINT32_C(0x2dace),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x2dad3),32);s->ip=target;return; }
case UINT32_C(0x2dad3): { /* add esp, 4 */ tick(s,UINT32_C(0x2dad3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dad6): { /* cbw  */ tick(s,UINT32_C(0x2dad6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2dad8): { /* cwde  */ tick(s,UINT32_C(0x2dad8),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2dad9): { /* push eax */ tick(s,UINT32_C(0x2dad9),1); push(s,s->r[0],32); }
case UINT32_C(0x2dada): { /* call 0x46688 */ tick(s,UINT32_C(0x2dada),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x2dadf),32);s->ip=target;return; }
case UINT32_C(0x2dadf): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2dadf),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dae2): { /* pop ebp */ tick(s,UINT32_C(0x2dae2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dae3): { /* pop edi */ tick(s,UINT32_C(0x2dae3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2dae4): { /* pop esi */ tick(s,UINT32_C(0x2dae4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dae5): { /* pop ebx */ tick(s,UINT32_C(0x2dae5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dae6): { /* ret  */ tick(s,UINT32_C(0x2dae6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dae7): { /* mov byte ptr [ebx + 0x1a], 1 */ tick(s,UINT32_C(0x2dae7),4); wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x2daeb): { /* push 0 */ tick(s,UINT32_C(0x2daeb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2daed): { /* push ebx */ tick(s,UINT32_C(0x2daed),1); push(s,s->r[3],32); }
case UINT32_C(0x2daee): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2daee),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x2daf1): { /* push ebx */ tick(s,UINT32_C(0x2daf1),1); push(s,s->r[3],32); }
case UINT32_C(0x2daf2): { /* call 0x34ee0 */ tick(s,UINT32_C(0x2daf2),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x2daf7),32);s->ip=target;return; }
case UINT32_C(0x2daf7): { /* add esp, 4 */ tick(s,UINT32_C(0x2daf7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dafa): { /* cbw  */ tick(s,UINT32_C(0x2dafa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2dafc): { /* cwde  */ tick(s,UINT32_C(0x2dafc),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2dafd): { /* push eax */ tick(s,UINT32_C(0x2dafd),1); push(s,s->r[0],32); }
case UINT32_C(0x2dafe): { /* call 0x46688 */ tick(s,UINT32_C(0x2dafe),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x2db03),32);s->ip=target;return; }
case UINT32_C(0x2db03): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2db03),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2db06): { /* pop ebp */ tick(s,UINT32_C(0x2db06),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2db07): { /* pop edi */ tick(s,UINT32_C(0x2db07),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2db08): { /* pop esi */ tick(s,UINT32_C(0x2db08),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2db09): { /* pop ebx */ tick(s,UINT32_C(0x2db09),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2db0a): { /* ret  */ tick(s,UINT32_C(0x2db0a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2db0b): { /* push ebx */ tick(s,UINT32_C(0x2db0b),1); push(s,s->r[3],32); }
case UINT32_C(0x2db0c): { /* call 0x34bd0 */ tick(s,UINT32_C(0x2db0c),5); uint32_t target=UINT32_C(0x34bd0);push(s,UINT32_C(0x2db11),32);s->ip=target;return; }
case UINT32_C(0x2db11): { /* add esp, 4 */ tick(s,UINT32_C(0x2db11),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2db14): { /* push 0 */ tick(s,UINT32_C(0x2db14),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2db16): { /* push ebx */ tick(s,UINT32_C(0x2db16),1); push(s,s->r[3],32); }
case UINT32_C(0x2db17): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2db17),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x2db1a): { /* call 0x169ac */ tick(s,UINT32_C(0x2db1a),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x2db1f),32);s->ip=target;return; }
case UINT32_C(0x2db1f): { /* add esp, 4 */ tick(s,UINT32_C(0x2db1f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2db22): { /* push eax */ tick(s,UINT32_C(0x2db22),1); push(s,s->r[0],32); }
case UINT32_C(0x2db23): { /* push ebx */ tick(s,UINT32_C(0x2db23),1); push(s,s->r[3],32); }
case UINT32_C(0x2db24): { /* call 0x34ee0 */ tick(s,UINT32_C(0x2db24),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x2db29),32);s->ip=target;return; }
case UINT32_C(0x2db29): { /* add esp, 4 */ tick(s,UINT32_C(0x2db29),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2db2c): { /* cbw  */ tick(s,UINT32_C(0x2db2c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2db2e): { /* cwde  */ tick(s,UINT32_C(0x2db2e),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2db2f): { /* push eax */ tick(s,UINT32_C(0x2db2f),1); push(s,s->r[0],32); }
case UINT32_C(0x2db30): { /* call 0x465bc */ tick(s,UINT32_C(0x2db30),5); uint32_t target=UINT32_C(0x465bc);push(s,UINT32_C(0x2db35),32);s->ip=target;return; }
case UINT32_C(0x2db35): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2db35),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2db38): { /* pop ebp */ tick(s,UINT32_C(0x2db38),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2db39): { /* pop edi */ tick(s,UINT32_C(0x2db39),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2db3a): { /* pop esi */ tick(s,UINT32_C(0x2db3a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2db3b): { /* pop ebx */ tick(s,UINT32_C(0x2db3b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2db3c): { /* ret  */ tick(s,UINT32_C(0x2db3c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2db3d): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x2db3d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x2db40): { /* mov eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x2db40),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x2db43): { /* push dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x2db43),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),32); }
case UINT32_C(0x2db46): { /* call 0x46804 */ tick(s,UINT32_C(0x2db46),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2db4b),32);s->ip=target;return; }
case UINT32_C(0x2db4b): { /* add esp, 8 */ tick(s,UINT32_C(0x2db4b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2db4e): { /* pop ebp */ tick(s,UINT32_C(0x2db4e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2db4f): { /* pop edi */ tick(s,UINT32_C(0x2db4f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2db50): { /* pop esi */ tick(s,UINT32_C(0x2db50),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2db51): { /* pop ebx */ tick(s,UINT32_C(0x2db51),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2db52): { /* ret  */ tick(s,UINT32_C(0x2db52),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2db53): { /* cmp dword ptr [0x6c334], 0 */ tick(s,UINT32_C(0x2db53),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c334))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2db5a): { /* jne 0x2db6f */ tick(s,UINT32_C(0x2db5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2db6f);return;} }
case UINT32_C(0x2db5c): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2db5c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2db61): { /* movzx eax, word ptr [eax + ebp] */ tick(s,UINT32_C(0x2db61),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),16)); }
case UINT32_C(0x2db65): { /* push eax */ tick(s,UINT32_C(0x2db65),1); push(s,s->r[0],32); }
case UINT32_C(0x2db66): { /* push edi */ tick(s,UINT32_C(0x2db66),1); push(s,s->r[7],32); }
case UINT32_C(0x2db67): { /* call 0x307fc */ tick(s,UINT32_C(0x2db67),5); uint32_t target=UINT32_C(0x307fc);push(s,UINT32_C(0x2db6c),32);s->ip=target;return; }
case UINT32_C(0x2db6c): { /* add esp, 8 */ tick(s,UINT32_C(0x2db6c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2db6f): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x2db6f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2db76): { /* jne 0x2db9d */ tick(s,UINT32_C(0x2db76),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2db9d);return;} }
case UINT32_C(0x2db78): { /* push 0 */ tick(s,UINT32_C(0x2db78),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2db7a): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2db7a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x2db7f): { /* shl eax, 4 */ tick(s,UINT32_C(0x2db7f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2db82): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2db82),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2db88): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2db88),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2db8c): { /* push eax */ tick(s,UINT32_C(0x2db8c),1); push(s,s->r[0],32); }
case UINT32_C(0x2db8d): { /* push dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2db8d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32),32); }
case UINT32_C(0x2db93): { /* push 3 */ tick(s,UINT32_C(0x2db93),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x2db95): { /* call 0x35aec */ tick(s,UINT32_C(0x2db95),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x2db9a),32);s->ip=target;return; }
case UINT32_C(0x2db9a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2db9a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2db9d): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2db9d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2dba2): { /* pop ebp */ tick(s,UINT32_C(0x2dba2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dba3): { /* pop edi */ tick(s,UINT32_C(0x2dba3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2dba4): { /* pop esi */ tick(s,UINT32_C(0x2dba4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dba5): { /* pop ebx */ tick(s,UINT32_C(0x2dba5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dba6): { /* ret  */ tick(s,UINT32_C(0x2dba6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dba8): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2dba8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2dbad): { /* shl eax, 4 */ tick(s,UINT32_C(0x2dbad),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2dbb0): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2dbb0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2dbb6): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x2dbb6),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2dbba): { /* push eax */ tick(s,UINT32_C(0x2dbba),1); push(s,s->r[0],32); }
case UINT32_C(0x2dbbb): { /* call 0x16500 */ tick(s,UINT32_C(0x2dbbb),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x2dbc0),32);s->ip=target;return; }
case UINT32_C(0x2dbc0): { /* add esp, 4 */ tick(s,UINT32_C(0x2dbc0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dbc3): { /* push eax */ tick(s,UINT32_C(0x2dbc3),1); push(s,s->r[0],32); }
case UINT32_C(0x2dbc4): { /* call 0x16a54 */ tick(s,UINT32_C(0x2dbc4),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2dbc9),32);s->ip=target;return; }
case UINT32_C(0x2dbc9): { /* add esp, 4 */ tick(s,UINT32_C(0x2dbc9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dbcc): { /* ret  */ tick(s,UINT32_C(0x2dbcc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dbd0): { /* push ebx */ tick(s,UINT32_C(0x2dbd0),1); push(s,s->r[3],32); }
case UINT32_C(0x2dbd1): { /* push esi */ tick(s,UINT32_C(0x2dbd1),1); push(s,s->r[6],32); }
case UINT32_C(0x2dbd2): { /* sub esp, 4 */ tick(s,UINT32_C(0x2dbd2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dbd5): { /* movzx ebx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x2dbd5),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x2dbda): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2dbda),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2dbdd): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2dbdd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2dbe2): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2dbe2),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2dbe6): { /* push eax */ tick(s,UINT32_C(0x2dbe6),1); push(s,s->r[0],32); }
case UINT32_C(0x2dbe7): { /* call 0x15ed0 */ tick(s,UINT32_C(0x2dbe7),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x2dbec),32);s->ip=target;return; }
case UINT32_C(0x2dbec): { /* add esp, 4 */ tick(s,UINT32_C(0x2dbec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dbef): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2dbef),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2dbf2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2dbf2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2dbf4): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x2dbf4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dbfb): { /* je 0x2dc04 */ tick(s,UINT32_C(0x2dbfb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2dc04);return;} }
case UINT32_C(0x2dbfd): { /* mov eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x2dbfd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x2dc02): { /* jmp 0x2dc09 */ tick(s,UINT32_C(0x2dc02),2); s->ip=UINT32_C(0x2dc09);return; }
case UINT32_C(0x2dc04): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2dc04),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2dc09): { /* mov esi, eax */ tick(s,UINT32_C(0x2dc09),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2dc0b): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x2dc0b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x2dc0e): { /* cmp byte ptr [eax], 0x5f */ tick(s,UINT32_C(0x2dc0e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dc11): { /* jne 0x2dc17 */ tick(s,UINT32_C(0x2dc11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2dc17);return;} }
case UINT32_C(0x2dc13): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2dc13),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2dc15): { /* jmp 0x2dc52 */ tick(s,UINT32_C(0x2dc15),2); s->ip=UINT32_C(0x2dc52);return; }
case UINT32_C(0x2dc17): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2dc17),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2dc1b): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2dc1b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2dc21): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x2dc21),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x2dc24): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x2dc24),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dc27): { /* jne 0x2dc32 */ tick(s,UINT32_C(0x2dc27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2dc32);return;} }
case UINT32_C(0x2dc29): { /* mov esi, dword ptr [0x6ccb4] */ tick(s,UINT32_C(0x2dc29),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccb4))),32)); }
case UINT32_C(0x2dc2f): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x2dc2f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x2dc32): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x2dc32),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x2dc35): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x2dc35),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x2dc38): { /* cmp byte ptr [eax], 0x27 */ tick(s,UINT32_C(0x2dc38),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dc3b): { /* je 0x2dc4f */ tick(s,UINT32_C(0x2dc3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2dc4f);return;} }
case UINT32_C(0x2dc3d): { /* mov eax, esp */ tick(s,UINT32_C(0x2dc3d),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x2dc3f): { /* push eax */ tick(s,UINT32_C(0x2dc3f),1); push(s,s->r[0],32); }
case UINT32_C(0x2dc40): { /* call 0x3fb24 */ tick(s,UINT32_C(0x2dc40),5); uint32_t target=UINT32_C(0x3fb24);push(s,UINT32_C(0x2dc45),32);s->ip=target;return; }
case UINT32_C(0x2dc45): { /* add esp, 4 */ tick(s,UINT32_C(0x2dc45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dc48): { /* shl ebx, 8 */ tick(s,UINT32_C(0x2dc48),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x8),32);s->r[3]=(v); }
case UINT32_C(0x2dc4b): { /* add ebx, eax */ tick(s,UINT32_C(0x2dc4b),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2dc4d): { /* jmp 0x2dc35 */ tick(s,UINT32_C(0x2dc4d),2); s->ip=UINT32_C(0x2dc35);return; }
case UINT32_C(0x2dc4f): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x2dc4f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x2dc52): { /* push ebx */ tick(s,UINT32_C(0x2dc52),1); push(s,s->r[3],32); }
case UINT32_C(0x2dc53): { /* push esi */ tick(s,UINT32_C(0x2dc53),1); push(s,s->r[6],32); }
case UINT32_C(0x2dc54): { /* call 0x46804 */ tick(s,UINT32_C(0x2dc54),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2dc59),32);s->ip=target;return; }
case UINT32_C(0x2dc59): { /* add esp, 8 */ tick(s,UINT32_C(0x2dc59),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dc5c): { /* add esp, 4 */ tick(s,UINT32_C(0x2dc5c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dc5f): { /* pop esi */ tick(s,UINT32_C(0x2dc5f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dc60): { /* pop ebx */ tick(s,UINT32_C(0x2dc60),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dc61): { /* ret  */ tick(s,UINT32_C(0x2dc61),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dc64): { /* push ebx */ tick(s,UINT32_C(0x2dc64),1); push(s,s->r[3],32); }
case UINT32_C(0x2dc65): { /* push esi */ tick(s,UINT32_C(0x2dc65),1); push(s,s->r[6],32); }
case UINT32_C(0x2dc66): { /* push edi */ tick(s,UINT32_C(0x2dc66),1); push(s,s->r[7],32); }
case UINT32_C(0x2dc67): { /* push ebp */ tick(s,UINT32_C(0x2dc67),1); push(s,s->r[5],32); }
case UINT32_C(0x2dc68): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x2dc68),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dc6b): { /* movzx ebp, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x2dc6b),5); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x2dc70): { /* shl ebp, 4 */ tick(s,UINT32_C(0x2dc70),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x4),32);s->r[5]=(v); }
case UINT32_C(0x2dc73): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2dc73),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2dc78): { /* movzx eax, word ptr [eax + ebp] */ tick(s,UINT32_C(0x2dc78),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),16)); }
case UINT32_C(0x2dc7c): { /* push eax */ tick(s,UINT32_C(0x2dc7c),1); push(s,s->r[0],32); }
case UINT32_C(0x2dc7d): { /* call 0x15ed0 */ tick(s,UINT32_C(0x2dc7d),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x2dc82),32);s->ip=target;return; }
case UINT32_C(0x2dc82): { /* add esp, 4 */ tick(s,UINT32_C(0x2dc82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dc85): { /* mov ebx, eax */ tick(s,UINT32_C(0x2dc85),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2dc87): { /* xor esi, esi */ tick(s,UINT32_C(0x2dc87),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2dc89): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x2dc89),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x2dc8d): { /* mov byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x2dc8d),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x2dc92): { /* mov byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x2dc92),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x2dc97): { /* mov byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2dc97),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x2dc9c): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2dc9c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2dca2): { /* movzx edx, word ptr [edx + ebp + 4] */ tick(s,UINT32_C(0x2dca2),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[5] * 1u))),16)); }
case UINT32_C(0x2dca7): { /* mov ecx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2dca7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2dcad): { /* mov cx, word ptr [ecx + edx*2] */ tick(s,UINT32_C(0x2dcad),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2dcb1): { /* cmp cx, 0x47 */ tick(s,UINT32_C(0x2dcb1),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x47),v=alu(s,2,a,b,16); }
case UINT32_C(0x2dcb5): { /* jb 0x2dccc */ tick(s,UINT32_C(0x2dcb5),2); if((s->flags&CF)){s->ip=UINT32_C(0x2dccc);return;} }
case UINT32_C(0x2dcb7): { /* jbe 0x2dd3b */ tick(s,UINT32_C(0x2dcb7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2dd3b);return;} }
case UINT32_C(0x2dcbd): { /* cmp cx, 0x48 */ tick(s,UINT32_C(0x2dcbd),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x48),v=alu(s,2,a,b,16); }
case UINT32_C(0x2dcc1): { /* je 0x2ddda */ tick(s,UINT32_C(0x2dcc1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2ddda);return;} }
case UINT32_C(0x2dcc7): { /* jmp 0x2deec */ tick(s,UINT32_C(0x2dcc7),5); s->ip=UINT32_C(0x2deec);return; }
case UINT32_C(0x2dccc): { /* cmp cx, 0x46 */ tick(s,UINT32_C(0x2dccc),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x46),v=alu(s,2,a,b,16); }
case UINT32_C(0x2dcd0): { /* jne 0x2deec */ tick(s,UINT32_C(0x2dcd0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2deec);return;} }
case UINT32_C(0x2dcd6): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x2dcd6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dcd9): { /* jl 0x2dce0 */ tick(s,UINT32_C(0x2dcd9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2dce0);return;} }
case UINT32_C(0x2dcdb): { /* cmp byte ptr [eax], 0x37 */ tick(s,UINT32_C(0x2dcdb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dcde): { /* jle 0x2dced */ tick(s,UINT32_C(0x2dcde),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2dced);return;} }
case UINT32_C(0x2dce0): { /* push 1 */ tick(s,UINT32_C(0x2dce0),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2dce2): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2dce2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2dce8): { /* jmp 0x2e05f */ tick(s,UINT32_C(0x2dce8),5); s->ip=UINT32_C(0x2e05f);return; }
case UINT32_C(0x2dced): { /* cmp byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x2dced),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dcf0): { /* jl 0x2deec */ tick(s,UINT32_C(0x2dcf0),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2deec);return;} }
case UINT32_C(0x2dcf6): { /* cmp byte ptr [ebx], 0x37 */ tick(s,UINT32_C(0x2dcf6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dcf9): { /* jg 0x2deec */ tick(s,UINT32_C(0x2dcf9),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2deec);return;} }
case UINT32_C(0x2dcff): { /* test esi, 0xe0000000 */ tick(s,UINT32_C(0x2dcff),6); uint32_t a=s->r[6],b=UINT32_C(0xe0000000),v=alu(s,4,a,b,32); }
case UINT32_C(0x2dd05): { /* setne al */ tick(s,UINT32_C(0x2dd05),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dd08): { /* movzx eax, al */ tick(s,UINT32_C(0x2dd08),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2dd0b): { /* mov edx, eax */ tick(s,UINT32_C(0x2dd0b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2dd0d): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2dd0d),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2dd11): { /* or eax, edx */ tick(s,UINT32_C(0x2dd11),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dd13): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2dd13),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dd16): { /* lea esi, [esi*8] */ tick(s,UINT32_C(0x2dd16),7); s->r[6]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x2dd1d): { /* mov eax, esi */ tick(s,UINT32_C(0x2dd1d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2dd1f): { /* movsx edx, byte ptr [ebx] */ tick(s,UINT32_C(0x2dd1f),3); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x2dd22): { /* inc ebx */ tick(s,UINT32_C(0x2dd22),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2dd23): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x2dd23),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dd26): { /* add esi, edx */ tick(s,UINT32_C(0x2dd26),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2dd28): { /* cmp esi, eax */ tick(s,UINT32_C(0x2dd28),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2dd2a): { /* setb al */ tick(s,UINT32_C(0x2dd2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dd2d): { /* movzx edx, al */ tick(s,UINT32_C(0x2dd2d),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2dd30): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2dd30),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2dd34): { /* or eax, edx */ tick(s,UINT32_C(0x2dd34),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dd36): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2dd36),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dd39): { /* jmp 0x2dced */ tick(s,UINT32_C(0x2dd39),2); s->ip=UINT32_C(0x2dced);return; }
case UINT32_C(0x2dd3b): { /* mov byte ptr [esp + 8], 1 */ tick(s,UINT32_C(0x2dd3b),5); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2dd40): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x2dd40),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dd43): { /* jl 0x2dd4a */ tick(s,UINT32_C(0x2dd43),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2dd4a);return;} }
case UINT32_C(0x2dd45): { /* cmp byte ptr [eax], 0x39 */ tick(s,UINT32_C(0x2dd45),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dd48): { /* jle 0x2dd62 */ tick(s,UINT32_C(0x2dd48),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2dd62);return;} }
case UINT32_C(0x2dd4a): { /* push 1 */ tick(s,UINT32_C(0x2dd4a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2dd4c): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2dd4c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2dd52): { /* call 0x46804 */ tick(s,UINT32_C(0x2dd52),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2dd57),32);s->ip=target;return; }
case UINT32_C(0x2dd57): { /* add esp, 8 */ tick(s,UINT32_C(0x2dd57),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dd5a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2dd5a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dd5d): { /* pop ebp */ tick(s,UINT32_C(0x2dd5d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dd5e): { /* pop edi */ tick(s,UINT32_C(0x2dd5e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2dd5f): { /* pop esi */ tick(s,UINT32_C(0x2dd5f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dd60): { /* pop ebx */ tick(s,UINT32_C(0x2dd60),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dd61): { /* ret  */ tick(s,UINT32_C(0x2dd61),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dd62): { /* cmp byte ptr [ebx], 0x30 */ tick(s,UINT32_C(0x2dd62),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dd65): { /* jl 0x2deec */ tick(s,UINT32_C(0x2dd65),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2deec);return;} }
case UINT32_C(0x2dd6b): { /* cmp byte ptr [ebx], 0x39 */ tick(s,UINT32_C(0x2dd6b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dd6e): { /* jg 0x2deec */ tick(s,UINT32_C(0x2dd6e),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x2deec);return;} }
case UINT32_C(0x2dd74): { /* test esi, 0xe0000000 */ tick(s,UINT32_C(0x2dd74),6); uint32_t a=s->r[6],b=UINT32_C(0xe0000000),v=alu(s,4,a,b,32); }
case UINT32_C(0x2dd7a): { /* setne al */ tick(s,UINT32_C(0x2dd7a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dd7d): { /* movzx edx, al */ tick(s,UINT32_C(0x2dd7d),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2dd80): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2dd80),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2dd84): { /* or eax, edx */ tick(s,UINT32_C(0x2dd84),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dd86): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2dd86),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dd89): { /* mov eax, esi */ tick(s,UINT32_C(0x2dd89),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2dd8b): { /* lea esi, [esi*8] */ tick(s,UINT32_C(0x2dd8b),7); s->r[6]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x2dd92): { /* add esi, eax */ tick(s,UINT32_C(0x2dd92),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2dd94): { /* cmp esi, eax */ tick(s,UINT32_C(0x2dd94),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2dd96): { /* setb dl */ tick(s,UINT32_C(0x2dd96),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dd99): { /* movzx edx, dl */ tick(s,UINT32_C(0x2dd99),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2dd9c): { /* mov ecx, edx */ tick(s,UINT32_C(0x2dd9c),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2dd9e): { /* movsx edx, byte ptr [esp] */ tick(s,UINT32_C(0x2dd9e),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2dda2): { /* or edx, ecx */ tick(s,UINT32_C(0x2dda2),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dda4): { /* mov byte ptr [esp], dl */ tick(s,UINT32_C(0x2dda4),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dda7): { /* add esi, eax */ tick(s,UINT32_C(0x2dda7),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2dda9): { /* cmp esi, eax */ tick(s,UINT32_C(0x2dda9),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2ddab): { /* setb dl */ tick(s,UINT32_C(0x2ddab),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ddae): { /* movzx edx, dl */ tick(s,UINT32_C(0x2ddae),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2ddb1): { /* mov ecx, edx */ tick(s,UINT32_C(0x2ddb1),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x2ddb3): { /* movsx edx, byte ptr [esp] */ tick(s,UINT32_C(0x2ddb3),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2ddb7): { /* or edx, ecx */ tick(s,UINT32_C(0x2ddb7),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,5,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ddb9): { /* mov byte ptr [esp], dl */ tick(s,UINT32_C(0x2ddb9),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ddbc): { /* movsx edx, byte ptr [ebx] */ tick(s,UINT32_C(0x2ddbc),3); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x2ddbf): { /* inc ebx */ tick(s,UINT32_C(0x2ddbf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2ddc0): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x2ddc0),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2ddc3): { /* add esi, edx */ tick(s,UINT32_C(0x2ddc3),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2ddc5): { /* cmp esi, eax */ tick(s,UINT32_C(0x2ddc5),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2ddc7): { /* setb al */ tick(s,UINT32_C(0x2ddc7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ddca): { /* movzx eax, al */ tick(s,UINT32_C(0x2ddca),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2ddcd): { /* mov edx, eax */ tick(s,UINT32_C(0x2ddcd),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2ddcf): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2ddcf),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2ddd3): { /* or eax, edx */ tick(s,UINT32_C(0x2ddd3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2ddd5): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2ddd5),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2ddd8): { /* jmp 0x2dd62 */ tick(s,UINT32_C(0x2ddd8),2); s->ip=UINT32_C(0x2dd62);return; }
case UINT32_C(0x2ddda): { /* cmp byte ptr [eax], 0x30 */ tick(s,UINT32_C(0x2ddda),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dddd): { /* je 0x2ddf7 */ tick(s,UINT32_C(0x2dddd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ddf7);return;} }
case UINT32_C(0x2dddf): { /* push 1 */ tick(s,UINT32_C(0x2dddf),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2dde1): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2dde1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2dde7): { /* call 0x46804 */ tick(s,UINT32_C(0x2dde7),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2ddec),32);s->ip=target;return; }
case UINT32_C(0x2ddec): { /* add esp, 8 */ tick(s,UINT32_C(0x2ddec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ddef): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2ddef),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ddf2): { /* pop ebp */ tick(s,UINT32_C(0x2ddf2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ddf3): { /* pop edi */ tick(s,UINT32_C(0x2ddf3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ddf4): { /* pop esi */ tick(s,UINT32_C(0x2ddf4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ddf5): { /* pop ebx */ tick(s,UINT32_C(0x2ddf5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ddf6): { /* ret  */ tick(s,UINT32_C(0x2ddf6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ddf7): { /* mov cl, 1 */ tick(s,UINT32_C(0x2ddf7),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ddf9): { /* lea ebx, [eax + 2] */ tick(s,UINT32_C(0x2ddf9),3); s->r[3]=((UINT32_C(0x2) + s->r[0])); }
case UINT32_C(0x2ddfc): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x2ddfc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ddfe): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x2ddfe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de00): { /* jb 0x2de1b */ tick(s,UINT32_C(0x2de00),2); if((s->flags&CF)){s->ip=UINT32_C(0x2de1b);return;} }
case UINT32_C(0x2de02): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x2de02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de04): { /* jbe 0x2dea4 */ tick(s,UINT32_C(0x2de04),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2dea4);return;} }
case UINT32_C(0x2de0a): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x2de0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de0c): { /* jb 0x2dee3 */ tick(s,UINT32_C(0x2de0c),6); if((s->flags&CF)){s->ip=UINT32_C(0x2dee3);return;} }
case UINT32_C(0x2de12): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x2de12),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de14): { /* jbe 0x2de67 */ tick(s,UINT32_C(0x2de14),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2de67);return;} }
case UINT32_C(0x2de16): { /* jmp 0x2dee3 */ tick(s,UINT32_C(0x2de16),5); s->ip=UINT32_C(0x2dee3);return; }
case UINT32_C(0x2de1b): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x2de1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de1d): { /* jb 0x2dee3 */ tick(s,UINT32_C(0x2de1d),6); if((s->flags&CF)){s->ip=UINT32_C(0x2dee3);return;} }
case UINT32_C(0x2de23): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x2de23),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x2de25): { /* ja 0x2dee3 */ tick(s,UINT32_C(0x2de25),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2dee3);return;} }
case UINT32_C(0x2de2b): { /* xor cl, cl */ tick(s,UINT32_C(0x2de2b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de2d): { /* test esi, 0xf0000000 */ tick(s,UINT32_C(0x2de2d),6); uint32_t a=s->r[6],b=UINT32_C(0xf0000000),v=alu(s,4,a,b,32); }
case UINT32_C(0x2de33): { /* setne al */ tick(s,UINT32_C(0x2de33),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de36): { /* movzx eax, al */ tick(s,UINT32_C(0x2de36),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2de39): { /* mov edx, eax */ tick(s,UINT32_C(0x2de39),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2de3b): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2de3b),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2de3f): { /* or eax, edx */ tick(s,UINT32_C(0x2de3f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2de41): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2de41),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2de44): { /* shl esi, 4 */ tick(s,UINT32_C(0x2de44),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x2de47): { /* mov eax, esi */ tick(s,UINT32_C(0x2de47),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2de49): { /* movsx edx, byte ptr [ebx] */ tick(s,UINT32_C(0x2de49),3); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x2de4c): { /* inc ebx */ tick(s,UINT32_C(0x2de4c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2de4d): { /* sub edx, 0x30 */ tick(s,UINT32_C(0x2de4d),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de50): { /* add esi, edx */ tick(s,UINT32_C(0x2de50),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2de52): { /* cmp esi, eax */ tick(s,UINT32_C(0x2de52),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2de54): { /* setb al */ tick(s,UINT32_C(0x2de54),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de57): { /* movzx eax, al */ tick(s,UINT32_C(0x2de57),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2de5a): { /* mov edx, eax */ tick(s,UINT32_C(0x2de5a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2de5c): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2de5c),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2de60): { /* or eax, edx */ tick(s,UINT32_C(0x2de60),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2de62): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2de62),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2de65): { /* jmp 0x2ddfc */ tick(s,UINT32_C(0x2de65),2); s->ip=UINT32_C(0x2ddfc);return; }
case UINT32_C(0x2de67): { /* xor cl, cl */ tick(s,UINT32_C(0x2de67),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de69): { /* test esi, 0xf0000000 */ tick(s,UINT32_C(0x2de69),6); uint32_t a=s->r[6],b=UINT32_C(0xf0000000),v=alu(s,4,a,b,32); }
case UINT32_C(0x2de6f): { /* setne al */ tick(s,UINT32_C(0x2de6f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de72): { /* movzx edx, al */ tick(s,UINT32_C(0x2de72),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2de75): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2de75),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2de79): { /* or eax, edx */ tick(s,UINT32_C(0x2de79),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2de7b): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2de7b),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2de7e): { /* shl esi, 4 */ tick(s,UINT32_C(0x2de7e),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x2de81): { /* mov eax, esi */ tick(s,UINT32_C(0x2de81),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2de83): { /* movsx edx, byte ptr [ebx] */ tick(s,UINT32_C(0x2de83),3); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x2de86): { /* inc ebx */ tick(s,UINT32_C(0x2de86),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2de87): { /* sub edx, 0x57 */ tick(s,UINT32_C(0x2de87),3); uint32_t a=s->r[2],b=UINT32_C(0x57),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2de8a): { /* add esi, edx */ tick(s,UINT32_C(0x2de8a),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2de8c): { /* cmp esi, eax */ tick(s,UINT32_C(0x2de8c),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2de8e): { /* setb al */ tick(s,UINT32_C(0x2de8e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2de91): { /* movzx eax, al */ tick(s,UINT32_C(0x2de91),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2de94): { /* mov edx, eax */ tick(s,UINT32_C(0x2de94),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2de96): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2de96),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2de9a): { /* or eax, edx */ tick(s,UINT32_C(0x2de9a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2de9c): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2de9c),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2de9f): { /* jmp 0x2ddfc */ tick(s,UINT32_C(0x2de9f),5); s->ip=UINT32_C(0x2ddfc);return; }
case UINT32_C(0x2dea4): { /* xor cl, cl */ tick(s,UINT32_C(0x2dea4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2dea6): { /* test esi, 0xf0000000 */ tick(s,UINT32_C(0x2dea6),6); uint32_t a=s->r[6],b=UINT32_C(0xf0000000),v=alu(s,4,a,b,32); }
case UINT32_C(0x2deac): { /* setne al */ tick(s,UINT32_C(0x2deac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2deaf): { /* movzx eax, al */ tick(s,UINT32_C(0x2deaf),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2deb2): { /* mov edx, eax */ tick(s,UINT32_C(0x2deb2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2deb4): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2deb4),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2deb8): { /* or eax, edx */ tick(s,UINT32_C(0x2deb8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2deba): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2deba),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2debd): { /* shl esi, 4 */ tick(s,UINT32_C(0x2debd),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x2dec0): { /* mov eax, esi */ tick(s,UINT32_C(0x2dec0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2dec2): { /* movsx edx, byte ptr [ebx] */ tick(s,UINT32_C(0x2dec2),3); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x2dec5): { /* inc ebx */ tick(s,UINT32_C(0x2dec5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2dec6): { /* sub edx, 0x37 */ tick(s,UINT32_C(0x2dec6),3); uint32_t a=s->r[2],b=UINT32_C(0x37),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2dec9): { /* add esi, edx */ tick(s,UINT32_C(0x2dec9),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2decb): { /* cmp esi, eax */ tick(s,UINT32_C(0x2decb),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2decd): { /* setb al */ tick(s,UINT32_C(0x2decd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2ded0): { /* movzx eax, al */ tick(s,UINT32_C(0x2ded0),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2ded3): { /* mov edx, eax */ tick(s,UINT32_C(0x2ded3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x2ded5): { /* movsx eax, byte ptr [esp] */ tick(s,UINT32_C(0x2ded5),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),8)); }
case UINT32_C(0x2ded9): { /* or eax, edx */ tick(s,UINT32_C(0x2ded9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2dedb): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2dedb),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2dede): { /* jmp 0x2ddfc */ tick(s,UINT32_C(0x2dede),5); s->ip=UINT32_C(0x2ddfc);return; }
case UINT32_C(0x2dee3): { /* test cl, cl */ tick(s,UINT32_C(0x2dee3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2dee5): { /* je 0x2deec */ tick(s,UINT32_C(0x2dee5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2deec);return;} }
case UINT32_C(0x2dee7): { /* call 0x300a4 */ tick(s,UINT32_C(0x2dee7),5); uint32_t target=UINT32_C(0x300a4);push(s,UINT32_C(0x2deec),32);s->ip=target;return; }
case UINT32_C(0x2deec): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x2deec),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2def0): { /* je 0x2df05 */ tick(s,UINT32_C(0x2def0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2df05);return;} }
case UINT32_C(0x2def2): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x2def2),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x2def7): { /* push eax */ tick(s,UINT32_C(0x2def7),1); push(s,s->r[0],32); }
case UINT32_C(0x2def8): { /* call 0x312f8 */ tick(s,UINT32_C(0x2def8),5); uint32_t target=UINT32_C(0x312f8);push(s,UINT32_C(0x2defd),32);s->ip=target;return; }
case UINT32_C(0x2defd): { /* add esp, 4 */ tick(s,UINT32_C(0x2defd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2df00): { /* mov byte ptr [esp + 0xc], 1 */ tick(s,UINT32_C(0x2df00),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2df05): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x2df05),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df08): { /* je 0x2df2d */ tick(s,UINT32_C(0x2df08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2df2d);return;} }
case UINT32_C(0x2df0a): { /* cmp byte ptr [ebx], 0x6c */ tick(s,UINT32_C(0x2df0a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df0d): { /* je 0x2df14 */ tick(s,UINT32_C(0x2df0d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2df14);return;} }
case UINT32_C(0x2df0f): { /* cmp byte ptr [ebx], 0x4c */ tick(s,UINT32_C(0x2df0f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df12): { /* jne 0x2df1b */ tick(s,UINT32_C(0x2df12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2df1b);return;} }
case UINT32_C(0x2df14): { /* mov byte ptr [esp + 0xc], 1 */ tick(s,UINT32_C(0x2df14),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2df19): { /* jmp 0x2df2a */ tick(s,UINT32_C(0x2df19),2); s->ip=UINT32_C(0x2df2a);return; }
case UINT32_C(0x2df1b): { /* cmp byte ptr [ebx], 0x75 */ tick(s,UINT32_C(0x2df1b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df1e): { /* je 0x2df25 */ tick(s,UINT32_C(0x2df1e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2df25);return;} }
case UINT32_C(0x2df20): { /* cmp byte ptr [ebx], 0x55 */ tick(s,UINT32_C(0x2df20),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df23): { /* jne 0x2df2a */ tick(s,UINT32_C(0x2df23),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2df2a);return;} }
case UINT32_C(0x2df25): { /* mov byte ptr [esp + 4], 1 */ tick(s,UINT32_C(0x2df25),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x2df2a): { /* inc ebx */ tick(s,UINT32_C(0x2df2a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2df2b): { /* jmp 0x2df05 */ tick(s,UINT32_C(0x2df2b),2); s->ip=UINT32_C(0x2df05);return; }
case UINT32_C(0x2df2d): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x2df2d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df32): { /* je 0x2df6c */ tick(s,UINT32_C(0x2df32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2df6c);return;} }
case UINT32_C(0x2df34): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2df34),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df39): { /* jne 0x2df6c */ tick(s,UINT32_C(0x2df39),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2df6c);return;} }
case UINT32_C(0x2df3b): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x2df3b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df40): { /* jne 0x2df6c */ tick(s,UINT32_C(0x2df40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2df6c);return;} }
case UINT32_C(0x2df42): { /* cmp esi, dword ptr [0x66cfe] */ tick(s,UINT32_C(0x2df42),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfe))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2df48): { /* ja 0x2df55 */ tick(s,UINT32_C(0x2df48),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2df55);return;} }
case UINT32_C(0x2df4a): { /* mov edi, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2df4a),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2df50): { /* jmp 0x2e05d */ tick(s,UINT32_C(0x2df50),5); s->ip=UINT32_C(0x2e05d);return; }
case UINT32_C(0x2df55): { /* cmp esi, dword ptr [0x66d06] */ tick(s,UINT32_C(0x2df55),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66d06))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2df5b): { /* ja 0x2e057 */ tick(s,UINT32_C(0x2df5b),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e057);return;} }
case UINT32_C(0x2df61): { /* mov edi, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x2df61),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x2df67): { /* jmp 0x2e05d */ tick(s,UINT32_C(0x2df67),5); s->ip=UINT32_C(0x2e05d);return; }
case UINT32_C(0x2df6c): { /* movsx eax, byte ptr [esp + 8] */ tick(s,UINT32_C(0x2df6c),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),8)); }
case UINT32_C(0x2df71): { /* not eax */ tick(s,UINT32_C(0x2df71),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x2df73): { /* test eax, eax */ tick(s,UINT32_C(0x2df73),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2df75): { /* je 0x2dfed */ tick(s,UINT32_C(0x2df75),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2dfed);return;} }
case UINT32_C(0x2df7b): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2df7b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df80): { /* jne 0x2dfed */ tick(s,UINT32_C(0x2df80),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2dfed);return;} }
case UINT32_C(0x2df82): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x2df82),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2df87): { /* jne 0x2dfed */ tick(s,UINT32_C(0x2df87),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2dfed);return;} }
case UINT32_C(0x2df89): { /* cmp esi, dword ptr [0x66cfe] */ tick(s,UINT32_C(0x2df89),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66cfe))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2df8f): { /* ja 0x2dfa9 */ tick(s,UINT32_C(0x2df8f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2dfa9);return;} }
case UINT32_C(0x2df91): { /* mov edi, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2df91),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2df97): { /* push esi */ tick(s,UINT32_C(0x2df97),1); push(s,s->r[6],32); }
case UINT32_C(0x2df98): { /* push edi */ tick(s,UINT32_C(0x2df98),1); push(s,s->r[7],32); }
case UINT32_C(0x2df99): { /* call 0x46804 */ tick(s,UINT32_C(0x2df99),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2df9e),32);s->ip=target;return; }
case UINT32_C(0x2df9e): { /* add esp, 8 */ tick(s,UINT32_C(0x2df9e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dfa1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2dfa1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dfa4): { /* pop ebp */ tick(s,UINT32_C(0x2dfa4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dfa5): { /* pop edi */ tick(s,UINT32_C(0x2dfa5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2dfa6): { /* pop esi */ tick(s,UINT32_C(0x2dfa6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dfa7): { /* pop ebx */ tick(s,UINT32_C(0x2dfa7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dfa8): { /* ret  */ tick(s,UINT32_C(0x2dfa8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dfa9): { /* cmp esi, dword ptr [0x66d0e] */ tick(s,UINT32_C(0x2dfa9),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66d0e))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dfaf): { /* ja 0x2dfc9 */ tick(s,UINT32_C(0x2dfaf),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2dfc9);return;} }
case UINT32_C(0x2dfb1): { /* mov edi, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x2dfb1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x2dfb7): { /* push esi */ tick(s,UINT32_C(0x2dfb7),1); push(s,s->r[6],32); }
case UINT32_C(0x2dfb8): { /* push edi */ tick(s,UINT32_C(0x2dfb8),1); push(s,s->r[7],32); }
case UINT32_C(0x2dfb9): { /* call 0x46804 */ tick(s,UINT32_C(0x2dfb9),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2dfbe),32);s->ip=target;return; }
case UINT32_C(0x2dfbe): { /* add esp, 8 */ tick(s,UINT32_C(0x2dfbe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dfc1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2dfc1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dfc4): { /* pop ebp */ tick(s,UINT32_C(0x2dfc4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dfc5): { /* pop edi */ tick(s,UINT32_C(0x2dfc5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2dfc6): { /* pop esi */ tick(s,UINT32_C(0x2dfc6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dfc7): { /* pop ebx */ tick(s,UINT32_C(0x2dfc7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dfc8): { /* ret  */ tick(s,UINT32_C(0x2dfc8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dfc9): { /* cmp esi, dword ptr [0x66d06] */ tick(s,UINT32_C(0x2dfc9),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66d06))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2dfcf): { /* ja 0x2e057 */ tick(s,UINT32_C(0x2dfcf),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2e057);return;} }
case UINT32_C(0x2dfd5): { /* mov edi, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x2dfd5),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x2dfdb): { /* push esi */ tick(s,UINT32_C(0x2dfdb),1); push(s,s->r[6],32); }
case UINT32_C(0x2dfdc): { /* push edi */ tick(s,UINT32_C(0x2dfdc),1); push(s,s->r[7],32); }
case UINT32_C(0x2dfdd): { /* call 0x46804 */ tick(s,UINT32_C(0x2dfdd),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2dfe2),32);s->ip=target;return; }
case UINT32_C(0x2dfe2): { /* add esp, 8 */ tick(s,UINT32_C(0x2dfe2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dfe5): { /* add esp, 0x10 */ tick(s,UINT32_C(0x2dfe5),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2dfe8): { /* pop ebp */ tick(s,UINT32_C(0x2dfe8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2dfe9): { /* pop edi */ tick(s,UINT32_C(0x2dfe9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2dfea): { /* pop esi */ tick(s,UINT32_C(0x2dfea),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2dfeb): { /* pop ebx */ tick(s,UINT32_C(0x2dfeb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2dfec): { /* ret  */ tick(s,UINT32_C(0x2dfec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2dfed): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2dfed),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dff2): { /* je 0x2e01b */ tick(s,UINT32_C(0x2dff2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2e01b);return;} }
case UINT32_C(0x2dff4): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x2dff4),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2dff9): { /* jne 0x2e01b */ tick(s,UINT32_C(0x2dff9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2e01b);return;} }
case UINT32_C(0x2dffb): { /* cmp esi, dword ptr [0x66d0e] */ tick(s,UINT32_C(0x2dffb),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66d0e))),32),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x2e001);return;
default: fail(s,"untranslated instruction address"); }}
