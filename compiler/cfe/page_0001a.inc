static void page_1a(CPU *s) { switch(s->ip) {
case UINT32_C(0x1a002): { /* call 0x19cc4 */ tick(s,UINT32_C(0x1a002),5); uint32_t target=UINT32_C(0x19cc4);push(s,UINT32_C(0x1a007),32);s->ip=target;return; }
case UINT32_C(0x1a007): { /* jmp 0x1a0f4 */ tick(s,UINT32_C(0x1a007),5); s->ip=UINT32_C(0x1a0f4);return; }
case UINT32_C(0x1a00c): { /* push dword ptr [0x6dba4] */ tick(s,UINT32_C(0x1a00c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dba4))),32),32); }
case UINT32_C(0x1a012): { /* push dword ptr [0x6dba0] */ tick(s,UINT32_C(0x1a012),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dba0))),32),32); }
case UINT32_C(0x1a018): { /* call 0x1b684 */ tick(s,UINT32_C(0x1a018),5); uint32_t target=UINT32_C(0x1b684);push(s,UINT32_C(0x1a01d),32);s->ip=target;return; }
case UINT32_C(0x1a01d): { /* add esp, 8 */ tick(s,UINT32_C(0x1a01d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a020): { /* push 0x60a20 */ tick(s,UINT32_C(0x1a020),5); push(s,UINT32_C(0x60a20),32); }
case UINT32_C(0x1a025): { /* call 0x31880 */ tick(s,UINT32_C(0x1a025),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x1a02a),32);s->ip=target;return; }
case UINT32_C(0x1a02a): { /* add esp, 4 */ tick(s,UINT32_C(0x1a02a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a02d): { /* push dword ptr [0x6dd58] */ tick(s,UINT32_C(0x1a02d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dd58))),32),32); }
case UINT32_C(0x1a033): { /* call 0x19cc4 */ tick(s,UINT32_C(0x1a033),5); uint32_t target=UINT32_C(0x19cc4);push(s,UINT32_C(0x1a038),32);s->ip=target;return; }
case UINT32_C(0x1a038): { /* jmp 0x1a0f4 */ tick(s,UINT32_C(0x1a038),5); s->ip=UINT32_C(0x1a0f4);return; }
case UINT32_C(0x1a03d): { /* push eax */ tick(s,UINT32_C(0x1a03d),1); push(s,s->r[0],32); }
case UINT32_C(0x1a03e): { /* call 0x19cc4 */ tick(s,UINT32_C(0x1a03e),5); uint32_t target=UINT32_C(0x19cc4);push(s,UINT32_C(0x1a043),32);s->ip=target;return; }
case UINT32_C(0x1a043): { /* add esp, 4 */ tick(s,UINT32_C(0x1a043),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a046): { /* push 0x60a2c */ tick(s,UINT32_C(0x1a046),5); push(s,UINT32_C(0x60a2c),32); }
case UINT32_C(0x1a04b): { /* jmp 0x1a0ef */ tick(s,UINT32_C(0x1a04b),5); s->ip=UINT32_C(0x1a0ef);return; }
case UINT32_C(0x1a050): { /* mov al, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x1a050),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a055): { /* sub al, 4 */ tick(s,UINT32_C(0x1a055),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a057): { /* cmp al, 4 */ tick(s,UINT32_C(0x1a057),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a059): { /* ja 0x1a094 */ tick(s,UINT32_C(0x1a059),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a094);return;} }
case UINT32_C(0x1a05b): { /* movzx eax, al */ tick(s,UINT32_C(0x1a05b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1a05e): { /* jmp dword ptr cs:[eax*4 + 0x19f28] */ tick(s,UINT32_C(0x1a05e),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x19f28) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1a066): { /* push 0 */ tick(s,UINT32_C(0x1a066),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1a068): { /* movsx eax, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x1a068),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8),8)); }
case UINT32_C(0x1a06f): { /* push eax */ tick(s,UINT32_C(0x1a06f),1); push(s,s->r[0],32); }
case UINT32_C(0x1a070): { /* call 0x191c0 */ tick(s,UINT32_C(0x1a070),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x1a075),32);s->ip=target;return; }
case UINT32_C(0x1a075): { /* add esp, 4 */ tick(s,UINT32_C(0x1a075),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a078): { /* cbw  */ tick(s,UINT32_C(0x1a078),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a07a): { /* cwde  */ tick(s,UINT32_C(0x1a07a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a07b): { /* jmp 0x1a0aa */ tick(s,UINT32_C(0x1a07b),2); s->ip=UINT32_C(0x1a0aa);return; }
case UINT32_C(0x1a07d): { /* push 1 */ tick(s,UINT32_C(0x1a07d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a07f): { /* movsx eax, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x1a07f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8),8)); }
case UINT32_C(0x1a086): { /* push eax */ tick(s,UINT32_C(0x1a086),1); push(s,s->r[0],32); }
case UINT32_C(0x1a087): { /* call 0x191c0 */ tick(s,UINT32_C(0x1a087),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x1a08c),32);s->ip=target;return; }
case UINT32_C(0x1a08c): { /* add esp, 4 */ tick(s,UINT32_C(0x1a08c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a08f): { /* cbw  */ tick(s,UINT32_C(0x1a08f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a091): { /* cwde  */ tick(s,UINT32_C(0x1a091),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a092): { /* jmp 0x1a0aa */ tick(s,UINT32_C(0x1a092),2); s->ip=UINT32_C(0x1a0aa);return; }
case UINT32_C(0x1a094): { /* push 1 */ tick(s,UINT32_C(0x1a094),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a096): { /* movsx eax, byte ptr [0x6ed08] */ tick(s,UINT32_C(0x1a096),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed08))),8),8)); }
case UINT32_C(0x1a09d): { /* push eax */ tick(s,UINT32_C(0x1a09d),1); push(s,s->r[0],32); }
case UINT32_C(0x1a09e): { /* call 0x191c0 */ tick(s,UINT32_C(0x1a09e),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x1a0a3),32);s->ip=target;return; }
case UINT32_C(0x1a0a3): { /* add esp, 4 */ tick(s,UINT32_C(0x1a0a3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a0a6): { /* cbw  */ tick(s,UINT32_C(0x1a0a6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a0a8): { /* cwde  */ tick(s,UINT32_C(0x1a0a8),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a0a9): { /* dec eax */ tick(s,UINT32_C(0x1a0a9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1a0aa): { /* push eax */ tick(s,UINT32_C(0x1a0aa),1); push(s,s->r[0],32); }
case UINT32_C(0x1a0ab): { /* call 0x19d28 */ tick(s,UINT32_C(0x1a0ab),5); uint32_t target=UINT32_C(0x19d28);push(s,UINT32_C(0x1a0b0),32);s->ip=target;return; }
case UINT32_C(0x1a0b0): { /* add esp, 8 */ tick(s,UINT32_C(0x1a0b0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a0b3): { /* movzx eax, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x1a0b3),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)); }
case UINT32_C(0x1a0ba): { /* push eax */ tick(s,UINT32_C(0x1a0ba),1); push(s,s->r[0],32); }
case UINT32_C(0x1a0bb): { /* call 0x195cc */ tick(s,UINT32_C(0x1a0bb),5); uint32_t target=UINT32_C(0x195cc);push(s,UINT32_C(0x1a0c0),32);s->ip=target;return; }
case UINT32_C(0x1a0c0): { /* add esp, 4 */ tick(s,UINT32_C(0x1a0c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a0c3): { /* test al, al */ tick(s,UINT32_C(0x1a0c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a0c5): { /* je 0x1a0ea */ tick(s,UINT32_C(0x1a0c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a0ea);return;} }
case UINT32_C(0x1a0c7): { /* push 0x60a3c */ tick(s,UINT32_C(0x1a0c7),5); push(s,UINT32_C(0x60a3c),32); }
case UINT32_C(0x1a0cc): { /* call 0x31880 */ tick(s,UINT32_C(0x1a0cc),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x1a0d1),32);s->ip=target;return; }
case UINT32_C(0x1a0d1): { /* add esp, 4 */ tick(s,UINT32_C(0x1a0d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a0d4): { /* push dword ptr [0x6dba4] */ tick(s,UINT32_C(0x1a0d4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dba4))),32),32); }
case UINT32_C(0x1a0da): { /* push dword ptr [0x6dba0] */ tick(s,UINT32_C(0x1a0da),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6dba0))),32),32); }
case UINT32_C(0x1a0e0): { /* call 0x1b684 */ tick(s,UINT32_C(0x1a0e0),5); uint32_t target=UINT32_C(0x1b684);push(s,UINT32_C(0x1a0e5),32);s->ip=target;return; }
case UINT32_C(0x1a0e5): { /* add esp, 8 */ tick(s,UINT32_C(0x1a0e5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a0e8): { /* jmp 0x1a0f7 */ tick(s,UINT32_C(0x1a0e8),2); s->ip=UINT32_C(0x1a0f7);return; }
case UINT32_C(0x1a0ea): { /* push 0x60a4c */ tick(s,UINT32_C(0x1a0ea),5); push(s,UINT32_C(0x60a4c),32); }
case UINT32_C(0x1a0ef): { /* call 0x31880 */ tick(s,UINT32_C(0x1a0ef),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x1a0f4),32);s->ip=target;return; }
case UINT32_C(0x1a0f4): { /* add esp, 4 */ tick(s,UINT32_C(0x1a0f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a0f7): { /* push 0x60a54 */ tick(s,UINT32_C(0x1a0f7),5); push(s,UINT32_C(0x60a54),32); }
case UINT32_C(0x1a0fc): { /* call 0x31880 */ tick(s,UINT32_C(0x1a0fc),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x1a101),32);s->ip=target;return; }
case UINT32_C(0x1a101): { /* add esp, 4 */ tick(s,UINT32_C(0x1a101),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a104): { /* movzx eax, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x1a104),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)); }
case UINT32_C(0x1a10b): { /* push eax */ tick(s,UINT32_C(0x1a10b),1); push(s,s->r[0],32); }
case UINT32_C(0x1a10c): { /* call 0x19c44 */ tick(s,UINT32_C(0x1a10c),5); uint32_t target=UINT32_C(0x19c44);push(s,UINT32_C(0x1a111),32);s->ip=target;return; }
case UINT32_C(0x1a111): { /* add esp, 4 */ tick(s,UINT32_C(0x1a111),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a114): { /* call 0x19dc8 */ tick(s,UINT32_C(0x1a114),5); uint32_t target=UINT32_C(0x19dc8);push(s,UINT32_C(0x1a119),32);s->ip=target;return; }
case UINT32_C(0x1a119): { /* movzx eax, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x1a119),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)); }
case UINT32_C(0x1a120): { /* push eax */ tick(s,UINT32_C(0x1a120),1); push(s,s->r[0],32); }
case UINT32_C(0x1a121): { /* call 0x19c18 */ tick(s,UINT32_C(0x1a121),5); uint32_t target=UINT32_C(0x19c18);push(s,UINT32_C(0x1a126),32);s->ip=target;return; }
case UINT32_C(0x1a126): { /* add esp, 4 */ tick(s,UINT32_C(0x1a126),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a129): { /* test al, al */ tick(s,UINT32_C(0x1a129),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a12b): { /* je 0x1a1e4 */ tick(s,UINT32_C(0x1a12b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1a1e4);return;} }
case UINT32_C(0x1a131): { /* movzx eax, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x1a131),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)); }
case UINT32_C(0x1a138): { /* push eax */ tick(s,UINT32_C(0x1a138),1); push(s,s->r[0],32); }
case UINT32_C(0x1a139): { /* call 0x195cc */ tick(s,UINT32_C(0x1a139),5); uint32_t target=UINT32_C(0x195cc);push(s,UINT32_C(0x1a13e),32);s->ip=target;return; }
case UINT32_C(0x1a13e): { /* add esp, 4 */ tick(s,UINT32_C(0x1a13e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a141): { /* test al, al */ tick(s,UINT32_C(0x1a141),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a143): { /* je 0x1a163 */ tick(s,UINT32_C(0x1a143),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a163);return;} }
case UINT32_C(0x1a145): { /* movzx eax, word ptr [0x6e7da] */ tick(s,UINT32_C(0x1a145),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7da))),16)); }
case UINT32_C(0x1a14c): { /* push eax */ tick(s,UINT32_C(0x1a14c),1); push(s,s->r[0],32); }
case UINT32_C(0x1a14d): { /* call 0x19874 */ tick(s,UINT32_C(0x1a14d),5); uint32_t target=UINT32_C(0x19874);push(s,UINT32_C(0x1a152),32);s->ip=target;return; }
case UINT32_C(0x1a152): { /* add esp, 4 */ tick(s,UINT32_C(0x1a152),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a155): { /* test al, al */ tick(s,UINT32_C(0x1a155),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a157): { /* jne 0x1a163 */ tick(s,UINT32_C(0x1a157),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a163);return;} }
case UINT32_C(0x1a159): { /* push 1 */ tick(s,UINT32_C(0x1a159),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a15b): { /* call 0x19d6c */ tick(s,UINT32_C(0x1a15b),5); uint32_t target=UINT32_C(0x19d6c);push(s,UINT32_C(0x1a160),32);s->ip=target;return; }
case UINT32_C(0x1a160): { /* add esp, 4 */ tick(s,UINT32_C(0x1a160),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a163): { /* cmp byte ptr [0x6ed05], 1 */ tick(s,UINT32_C(0x1a163),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a16a): { /* je 0x1a17e */ tick(s,UINT32_C(0x1a16a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a17e);return;} }
case UINT32_C(0x1a16c): { /* cmp byte ptr [0x6ed05], 2 */ tick(s,UINT32_C(0x1a16c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a173): { /* je 0x1a17e */ tick(s,UINT32_C(0x1a173),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a17e);return;} }
case UINT32_C(0x1a175): { /* cmp byte ptr [0x6ed05], 3 */ tick(s,UINT32_C(0x1a175),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a17c): { /* jne 0x1a19c */ tick(s,UINT32_C(0x1a17c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a19c);return;} }
case UINT32_C(0x1a17e): { /* movzx eax, byte ptr [0x6ed05] */ tick(s,UINT32_C(0x1a17e),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed05))),8)); }
case UINT32_C(0x1a185): { /* push eax */ tick(s,UINT32_C(0x1a185),1); push(s,s->r[0],32); }
case UINT32_C(0x1a186): { /* call 0x1989c */ tick(s,UINT32_C(0x1a186),5); uint32_t target=UINT32_C(0x1989c);push(s,UINT32_C(0x1a18b),32);s->ip=target;return; }
case UINT32_C(0x1a18b): { /* add esp, 4 */ tick(s,UINT32_C(0x1a18b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a18e): { /* test al, al */ tick(s,UINT32_C(0x1a18e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a190): { /* jne 0x1a19c */ tick(s,UINT32_C(0x1a190),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a19c);return;} }
case UINT32_C(0x1a192): { /* push 2 */ tick(s,UINT32_C(0x1a192),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1a194): { /* call 0x19d6c */ tick(s,UINT32_C(0x1a194),5); uint32_t target=UINT32_C(0x19d6c);push(s,UINT32_C(0x1a199),32);s->ip=target;return; }
case UINT32_C(0x1a199): { /* add esp, 4 */ tick(s,UINT32_C(0x1a199),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a19c): { /* movsx eax, word ptr [0x6ede0] */ tick(s,UINT32_C(0x1a19c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x1a1a3): { /* cmp eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x1a1a3),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a1a9): { /* setne al */ tick(s,UINT32_C(0x1a1a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a1ac): { /* mov byte ptr [esp + 8], al */ tick(s,UINT32_C(0x1a1ac),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a1b0): { /* cmp byte ptr [0x6ed0b], 0 */ tick(s,UINT32_C(0x1a1b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a1b7): { /* je 0x1a1bd */ tick(s,UINT32_C(0x1a1b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a1bd);return;} }
case UINT32_C(0x1a1b9): { /* test al, al */ tick(s,UINT32_C(0x1a1b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a1bb): { /* je 0x1a1c2 */ tick(s,UINT32_C(0x1a1bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a1c2);return;} }
case UINT32_C(0x1a1bd): { /* call 0x19e18 */ tick(s,UINT32_C(0x1a1bd),5); uint32_t target=UINT32_C(0x19e18);push(s,UINT32_C(0x1a1c2),32);s->ip=target;return; }
case UINT32_C(0x1a1c2): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x1a1c2),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a1c7): { /* je 0x1a1e4 */ tick(s,UINT32_C(0x1a1c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a1e4);return;} }
case UINT32_C(0x1a1c9): { /* movsx eax, word ptr [0x6ede0] */ tick(s,UINT32_C(0x1a1c9),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ede0))),16),16)); }
case UINT32_C(0x1a1d0): { /* cmp eax, dword ptr [0x66998] */ tick(s,UINT32_C(0x1a1d0),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66998))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a1d6): { /* jle 0x1a1e4 */ tick(s,UINT32_C(0x1a1d6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a1e4);return;} }
case UINT32_C(0x1a1d8): { /* push 0 */ tick(s,UINT32_C(0x1a1d8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1a1da): { /* call 0x11550 */ tick(s,UINT32_C(0x1a1da),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x1a1df),32);s->ip=target;return; }
case UINT32_C(0x1a1df): { /* add esp, 4 */ tick(s,UINT32_C(0x1a1df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a1e2): { /* jmp 0x1a1c9 */ tick(s,UINT32_C(0x1a1e2),2); s->ip=UINT32_C(0x1a1c9);return; }
case UINT32_C(0x1a1e4): { /* call 0x19e38 */ tick(s,UINT32_C(0x1a1e4),5); uint32_t target=UINT32_C(0x19e38);push(s,UINT32_C(0x1a1e9),32);s->ip=target;return; }
case UINT32_C(0x1a1e9): { /* call 0x19ef4 */ tick(s,UINT32_C(0x1a1e9),5); uint32_t target=UINT32_C(0x19ef4);push(s,UINT32_C(0x1a1ee),32);s->ip=target;return; }
case UINT32_C(0x1a1ee): { /* add esp, 0xc */ tick(s,UINT32_C(0x1a1ee),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a1f1): { /* pop edi */ tick(s,UINT32_C(0x1a1f1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a1f2): { /* pop esi */ tick(s,UINT32_C(0x1a1f2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a1f3): { /* ret  */ tick(s,UINT32_C(0x1a1f3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a1f4): { /* push ebx */ tick(s,UINT32_C(0x1a1f4),1); push(s,s->r[3],32); }
case UINT32_C(0x1a1f5): { /* sub esp, 8 */ tick(s,UINT32_C(0x1a1f5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a1f8): { /* cmp dword ptr [0x6dd6c], 1 */ tick(s,UINT32_C(0x1a1f8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a1ff): { /* jg 0x1a208 */ tick(s,UINT32_C(0x1a1ff),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1a208);return;} }
case UINT32_C(0x1a201): { /* mov al, 1 */ tick(s,UINT32_C(0x1a201),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a203): { /* add esp, 8 */ tick(s,UINT32_C(0x1a203),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a206): { /* pop ebx */ tick(s,UINT32_C(0x1a206),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a207): { /* ret  */ tick(s,UINT32_C(0x1a207),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a208): { /* mov word ptr [0x6ed5c], 0 */ tick(s,UINT32_C(0x1a208),9); wr(s,(sb(s,3)+(UINT32_C(0x6ed5c))),UINT32_C(0x0),16); }
case UINT32_C(0x1a211): { /* mov ebx, 3 */ tick(s,UINT32_C(0x1a211),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x1a216): { /* mov byte ptr [esp + 4], 1 */ tick(s,UINT32_C(0x1a216),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1a21b): { /* mov eax, dword ptr [0x6db5c] */ tick(s,UINT32_C(0x1a21b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db5c))),32)); }
case UINT32_C(0x1a220): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x1a220),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1a223): { /* call 0x18b58 */ tick(s,UINT32_C(0x1a223),5); uint32_t target=UINT32_C(0x18b58);push(s,UINT32_C(0x1a228),32);s->ip=target;return; }
case UINT32_C(0x1a228): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1a228),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1a22f): { /* sub eax, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x1a22f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a235): { /* mov edx, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1a235),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1a23b): { /* movzx eax, word ptr [edx + eax*2 + 4] */ tick(s,UINT32_C(0x1a23b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x1a240): { /* push eax */ tick(s,UINT32_C(0x1a240),1); push(s,s->r[0],32); }
case UINT32_C(0x1a241): { /* call 0x1b490 */ tick(s,UINT32_C(0x1a241),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x1a246),32);s->ip=target;return; }
case UINT32_C(0x1a246): { /* add esp, 4 */ tick(s,UINT32_C(0x1a246),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a249): { /* movzx eax, ax */ tick(s,UINT32_C(0x1a249),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1a24c): { /* push eax */ tick(s,UINT32_C(0x1a24c),1); push(s,s->r[0],32); }
case UINT32_C(0x1a24d): { /* call 0x1b644 */ tick(s,UINT32_C(0x1a24d),5); uint32_t target=UINT32_C(0x1b644);push(s,UINT32_C(0x1a252),32);s->ip=target;return; }
case UINT32_C(0x1a252): { /* add esp, 4 */ tick(s,UINT32_C(0x1a252),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a255): { /* push 1 */ tick(s,UINT32_C(0x1a255),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a257): { /* call 0x18b90 */ tick(s,UINT32_C(0x1a257),5); uint32_t target=UINT32_C(0x18b90);push(s,UINT32_C(0x1a25c),32);s->ip=target;return; }
case UINT32_C(0x1a25c): { /* cwde  */ tick(s,UINT32_C(0x1a25c),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a25d): { /* push eax */ tick(s,UINT32_C(0x1a25d),1); push(s,s->r[0],32); }
case UINT32_C(0x1a25e): { /* call 0x1b010 */ tick(s,UINT32_C(0x1a25e),5); uint32_t target=UINT32_C(0x1b010);push(s,UINT32_C(0x1a263),32);s->ip=target;return; }
case UINT32_C(0x1a263): { /* add esp, 8 */ tick(s,UINT32_C(0x1a263),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a266): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1a266),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a26b): { /* je 0x1a2bf */ tick(s,UINT32_C(0x1a26b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a2bf);return;} }
case UINT32_C(0x1a26d): { /* cmp ebx, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x1a26d),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a273): { /* jg 0x1a2bf */ tick(s,UINT32_C(0x1a273),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1a2bf);return;} }
case UINT32_C(0x1a275): { /* push 0x6ed0a */ tick(s,UINT32_C(0x1a275),5); push(s,UINT32_C(0x6ed0a),32); }
case UINT32_C(0x1a27a): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1a27a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1a281): { /* sub eax, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x1a281),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a287): { /* add eax, ebx */ tick(s,UINT32_C(0x1a287),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a289): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1a289),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1a290): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1a290),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1a295): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1a295),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1a299): { /* push eax */ tick(s,UINT32_C(0x1a299),1); push(s,s->r[0],32); }
case UINT32_C(0x1a29a): { /* call 0x1b490 */ tick(s,UINT32_C(0x1a29a),5); uint32_t target=UINT32_C(0x1b490);push(s,UINT32_C(0x1a29f),32);s->ip=target;return; }
case UINT32_C(0x1a29f): { /* add esp, 4 */ tick(s,UINT32_C(0x1a29f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a2a2): { /* movzx eax, ax */ tick(s,UINT32_C(0x1a2a2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1a2a5): { /* push eax */ tick(s,UINT32_C(0x1a2a5),1); push(s,s->r[0],32); }
case UINT32_C(0x1a2a6): { /* call 0x1b1f8 */ tick(s,UINT32_C(0x1a2a6),5); uint32_t target=UINT32_C(0x1b1f8);push(s,UINT32_C(0x1a2ab),32);s->ip=target;return; }
case UINT32_C(0x1a2ab): { /* add esp, 8 */ tick(s,UINT32_C(0x1a2ab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a2ae): { /* cmp byte ptr [0x6ed0a], 0 */ tick(s,UINT32_C(0x1a2ae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a2b5): { /* sete al */ tick(s,UINT32_C(0x1a2b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a2b8): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x1a2b8),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a2bc): { /* inc ebx */ tick(s,UINT32_C(0x1a2bc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1a2bd): { /* jmp 0x1a266 */ tick(s,UINT32_C(0x1a2bd),2); s->ip=UINT32_C(0x1a266);return; }
case UINT32_C(0x1a2bf): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1a2bf),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a2c4): { /* jne 0x1a2cf */ tick(s,UINT32_C(0x1a2c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a2cf);return;} }
case UINT32_C(0x1a2c6): { /* mov byte ptr [0x6ed0a], 0 */ tick(s,UINT32_C(0x1a2c6),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed0a))),UINT32_C(0x0),8); }
case UINT32_C(0x1a2cd): { /* jmp 0x1a305 */ tick(s,UINT32_C(0x1a2cd),2); s->ip=UINT32_C(0x1a305);return; }
case UINT32_C(0x1a2cf): { /* push 0x6ed0a */ tick(s,UINT32_C(0x1a2cf),5); push(s,UINT32_C(0x6ed0a),32); }
case UINT32_C(0x1a2d4): { /* movsx eax, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x1a2d4),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8),8)); }
case UINT32_C(0x1a2db): { /* push eax */ tick(s,UINT32_C(0x1a2db),1); push(s,s->r[0],32); }
case UINT32_C(0x1a2dc): { /* call 0x191c0 */ tick(s,UINT32_C(0x1a2dc),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x1a2e1),32);s->ip=target;return; }
case UINT32_C(0x1a2e1): { /* add esp, 4 */ tick(s,UINT32_C(0x1a2e1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a2e4): { /* movsx ebx, al */ tick(s,UINT32_C(0x1a2e4),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x1a2e7): { /* imul ebx, ebx, 0xa */ tick(s,UINT32_C(0x1a2e7),3); uint32_t a=s->r[3],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x1a2ea): { /* mov eax, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1a2ea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1a2ef): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x1a2ef),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1a2f3): { /* push eax */ tick(s,UINT32_C(0x1a2f3),1); push(s,s->r[0],32); }
case UINT32_C(0x1a2f4): { /* call 0x1b1f8 */ tick(s,UINT32_C(0x1a2f4),5); uint32_t target=UINT32_C(0x1b1f8);push(s,UINT32_C(0x1a2f9),32);s->ip=target;return; }
case UINT32_C(0x1a2f9): { /* add esp, 8 */ tick(s,UINT32_C(0x1a2f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a2fc): { /* cmp byte ptr [0x6ed0a], 1 */ tick(s,UINT32_C(0x1a2fc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a303): { /* je 0x1a2cf */ tick(s,UINT32_C(0x1a303),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a2cf);return;} }
case UINT32_C(0x1a305): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x1a305),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x1a308): { /* mov dword ptr [0x6db5c], eax */ tick(s,UINT32_C(0x1a308),5); wr(s,(sb(s,3)+(UINT32_C(0x6db5c))),s->r[0],32); }
case UINT32_C(0x1a30d): { /* cmp byte ptr [0x6ed0a], 3 */ tick(s,UINT32_C(0x1a30d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0a))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a314): { /* setne al */ tick(s,UINT32_C(0x1a314),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a317): { /* add esp, 8 */ tick(s,UINT32_C(0x1a317),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a31a): { /* pop ebx */ tick(s,UINT32_C(0x1a31a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a31b): { /* ret  */ tick(s,UINT32_C(0x1a31b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a31c): { /* cmp dword ptr [0x6dd6c], 0 */ tick(s,UINT32_C(0x1a31c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a323): { /* je 0x1a32a */ tick(s,UINT32_C(0x1a323),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a32a);return;} }
case UINT32_C(0x1a325): { /* call 0x27824 */ tick(s,UINT32_C(0x1a325),5); uint32_t target=UINT32_C(0x27824);push(s,UINT32_C(0x1a32a),32);s->ip=target;return; }
case UINT32_C(0x1a32a): { /* call 0x19f3c */ tick(s,UINT32_C(0x1a32a),5); uint32_t target=UINT32_C(0x19f3c);push(s,UINT32_C(0x1a32f),32);s->ip=target;return; }
case UINT32_C(0x1a32f): { /* mov byte ptr [0x6ed09], 1 */ tick(s,UINT32_C(0x1a32f),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed09))),UINT32_C(0x1),8); }
case UINT32_C(0x1a336): { /* push 1 */ tick(s,UINT32_C(0x1a336),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a338): { /* push 0x6dd24 */ tick(s,UINT32_C(0x1a338),5); push(s,UINT32_C(0x6dd24),32); }
case UINT32_C(0x1a33d): { /* jmp 0x4a32f */ tick(s,UINT32_C(0x1a33d),5); s->ip=UINT32_C(0x4a32f);return; }
case UINT32_C(0x1a344): { /* cmp byte ptr [0x6dd8c], 0 */ tick(s,UINT32_C(0x1a344),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a34b): { /* je 0x1a3a7 */ tick(s,UINT32_C(0x1a34b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a3a7);return;} }
case UINT32_C(0x1a34d): { /* movsx eax, byte ptr [0x6dd85] */ tick(s,UINT32_C(0x1a34d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6dd85))),8),8)); }
case UINT32_C(0x1a354): { /* cmp eax, dword ptr [0x6ed6c] */ tick(s,UINT32_C(0x1a354),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a35a): { /* jg 0x1a3a1 */ tick(s,UINT32_C(0x1a35a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1a3a1);return;} }
case UINT32_C(0x1a35c): { /* cmp byte ptr [0x6dd8d], 0 */ tick(s,UINT32_C(0x1a35c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd8d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a363): { /* je 0x1a36e */ tick(s,UINT32_C(0x1a363),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a36e);return;} }
case UINT32_C(0x1a365): { /* cmp dword ptr [0x6dd7c], 1 */ tick(s,UINT32_C(0x1a365),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd7c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a36c): { /* jg 0x1a3a1 */ tick(s,UINT32_C(0x1a36c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1a3a1);return;} }
case UINT32_C(0x1a36e): { /* imul eax, dword ptr [0x6dd6c], 0xc */ tick(s,UINT32_C(0x1a36e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1a375): { /* mov edx, 0x64 */ tick(s,UINT32_C(0x1a375),5); s->r[2]=(UINT32_C(0x64)); }
case UINT32_C(0x1a37a): { /* sub edx, eax */ tick(s,UINT32_C(0x1a37a),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a37c): { /* cmp edx, dword ptr [0x6dd8e] */ tick(s,UINT32_C(0x1a37c),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd8e))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a382): { /* jle 0x1a3a1 */ tick(s,UINT32_C(0x1a382),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a3a1);return;} }
case UINT32_C(0x1a384): { /* cmp dword ptr [0x6dd86], 0 */ tick(s,UINT32_C(0x1a384),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd86))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a38b): { /* jne 0x1a3a4 */ tick(s,UINT32_C(0x1a38b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a3a4);return;} }
case UINT32_C(0x1a38d): { /* movsx eax, byte ptr [0x6dd85] */ tick(s,UINT32_C(0x1a38d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6dd85))),8),8)); }
case UINT32_C(0x1a394): { /* dec eax */ tick(s,UINT32_C(0x1a394),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1a395): { /* imul eax, eax, 6 */ tick(s,UINT32_C(0x1a395),3); uint32_t a=s->r[0],b=UINT32_C(0x6);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1a398): { /* cmp byte ptr [eax + 0x6ed79], 0 */ tick(s,UINT32_C(0x1a398),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed79) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a39f): { /* je 0x1a3a4 */ tick(s,UINT32_C(0x1a39f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a3a4);return;} }
case UINT32_C(0x1a3a1): { /* mov al, 1 */ tick(s,UINT32_C(0x1a3a1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a3a3): { /* ret  */ tick(s,UINT32_C(0x1a3a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a3a4): { /* xor al, al */ tick(s,UINT32_C(0x1a3a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a3a6): { /* ret  */ tick(s,UINT32_C(0x1a3a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a3a7): { /* xor al, al */ tick(s,UINT32_C(0x1a3a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a3a9): { /* ret  */ tick(s,UINT32_C(0x1a3a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a3ac): { /* push ebx */ tick(s,UINT32_C(0x1a3ac),1); push(s,s->r[3],32); }
case UINT32_C(0x1a3ad): { /* push esi */ tick(s,UINT32_C(0x1a3ad),1); push(s,s->r[6],32); }
case UINT32_C(0x1a3ae): { /* push edi */ tick(s,UINT32_C(0x1a3ae),1); push(s,s->r[7],32); }
case UINT32_C(0x1a3af): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1a3af),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1a3b3): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1a3b3),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1a3b7): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1a3b7),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1a3bb): { /* cmp bx, di */ tick(s,UINT32_C(0x1a3bb),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a3be): { /* jbe 0x1a3c4 */ tick(s,UINT32_C(0x1a3be),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a3c4);return;} }
case UINT32_C(0x1a3c0): { /* pop edi */ tick(s,UINT32_C(0x1a3c0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a3c1): { /* pop esi */ tick(s,UINT32_C(0x1a3c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a3c2): { /* pop ebx */ tick(s,UINT32_C(0x1a3c2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a3c3): { /* ret  */ tick(s,UINT32_C(0x1a3c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a3c4): { /* movzx eax, bx */ tick(s,UINT32_C(0x1a3c4),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1a3c7): { /* mov edx, dword ptr [0x6dd78] */ tick(s,UINT32_C(0x1a3c7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd78))),32)); }
case UINT32_C(0x1a3cd): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1a3cd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a3d1): { /* mov word ptr [0x6e7da], ax */ tick(s,UINT32_C(0x1a3d1),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7da))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1a3d7): { /* push esi */ tick(s,UINT32_C(0x1a3d7),1); push(s,s->r[6],32); }
case UINT32_C(0x1a3d8): { /* call 0x19c4c */ tick(s,UINT32_C(0x1a3d8),5); uint32_t target=UINT32_C(0x19c4c);push(s,UINT32_C(0x1a3dd),32);s->ip=target;return; }
case UINT32_C(0x1a3dd): { /* add esp, 4 */ tick(s,UINT32_C(0x1a3dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a3e0): { /* call 0x1a344 */ tick(s,UINT32_C(0x1a3e0),5); uint32_t target=UINT32_C(0x1a344);push(s,UINT32_C(0x1a3e5),32);s->ip=target;return; }
case UINT32_C(0x1a3e5): { /* test al, al */ tick(s,UINT32_C(0x1a3e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a3e7): { /* je 0x1a3ee */ tick(s,UINT32_C(0x1a3e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a3ee);return;} }
case UINT32_C(0x1a3e9): { /* call 0x1a31c */ tick(s,UINT32_C(0x1a3e9),5); uint32_t target=UINT32_C(0x1a31c);push(s,UINT32_C(0x1a3ee),32);s->ip=target;return; }
case UINT32_C(0x1a3ee): { /* inc ebx */ tick(s,UINT32_C(0x1a3ee),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1a3ef): { /* cmp bx, di */ tick(s,UINT32_C(0x1a3ef),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a3f2): { /* jbe 0x1a3c4 */ tick(s,UINT32_C(0x1a3f2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a3c4);return;} }
case UINT32_C(0x1a3f4): { /* pop edi */ tick(s,UINT32_C(0x1a3f4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a3f5): { /* pop esi */ tick(s,UINT32_C(0x1a3f5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a3f6): { /* pop ebx */ tick(s,UINT32_C(0x1a3f6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a3f7): { /* ret  */ tick(s,UINT32_C(0x1a3f7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a3f8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1a3f8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1a3fc): { /* call 0x19bdc */ tick(s,UINT32_C(0x1a3fc),5); uint32_t target=UINT32_C(0x19bdc);push(s,UINT32_C(0x1a401),32);s->ip=target;return; }
case UINT32_C(0x1a401): { /* add esp, 4 */ tick(s,UINT32_C(0x1a401),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a404): { /* call 0x19a50 */ tick(s,UINT32_C(0x1a404),5); uint32_t target=UINT32_C(0x19a50);push(s,UINT32_C(0x1a409),32);s->ip=target;return; }
case UINT32_C(0x1a409): { /* cmp dword ptr [0x6dd64], 0 */ tick(s,UINT32_C(0x1a409),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd64))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a410): { /* jle 0x1a45a */ tick(s,UINT32_C(0x1a410),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a45a);return;} }
case UINT32_C(0x1a412): { /* mov eax, dword ptr [0x6dd64] */ tick(s,UINT32_C(0x1a412),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd64))),32)); }
case UINT32_C(0x1a417): { /* cmp eax, dword ptr [0x6dd7c] */ tick(s,UINT32_C(0x1a417),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd7c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a41d): { /* jle 0x1a45a */ tick(s,UINT32_C(0x1a41d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a45a);return;} }
case UINT32_C(0x1a41f): { /* cmp dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x1a41f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a424): { /* jne 0x1a43b */ tick(s,UINT32_C(0x1a424),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a43b);return;} }
case UINT32_C(0x1a426): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1a426),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1a42a): { /* movzx eax, word ptr [0x6e7ea] */ tick(s,UINT32_C(0x1a42a),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7ea))),16)); }
case UINT32_C(0x1a431): { /* push eax */ tick(s,UINT32_C(0x1a431),1); push(s,s->r[0],32); }
case UINT32_C(0x1a432): { /* movzx eax, word ptr [0x6e7ec] */ tick(s,UINT32_C(0x1a432),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7ec))),16)); }
case UINT32_C(0x1a439): { /* jmp 0x1a451 */ tick(s,UINT32_C(0x1a439),2); s->ip=UINT32_C(0x1a451);return; }
case UINT32_C(0x1a43b): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1a43b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1a43f): { /* movzx eax, word ptr [0x6e7e8] */ tick(s,UINT32_C(0x1a43f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7e8))),16)); }
case UINT32_C(0x1a446): { /* push eax */ tick(s,UINT32_C(0x1a446),1); push(s,s->r[0],32); }
case UINT32_C(0x1a447): { /* mov ax, word ptr [0x6e7ea] */ tick(s,UINT32_C(0x1a447),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7ea))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a44d): { /* inc eax */ tick(s,UINT32_C(0x1a44d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1a44e): { /* movzx eax, ax */ tick(s,UINT32_C(0x1a44e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1a451): { /* push eax */ tick(s,UINT32_C(0x1a451),1); push(s,s->r[0],32); }
case UINT32_C(0x1a452): { /* call 0x1a3ac */ tick(s,UINT32_C(0x1a452),5); uint32_t target=UINT32_C(0x1a3ac);push(s,UINT32_C(0x1a457),32);s->ip=target;return; }
case UINT32_C(0x1a457): { /* add esp, 0xc */ tick(s,UINT32_C(0x1a457),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a45a): { /* ret  */ tick(s,UINT32_C(0x1a45a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a45c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1a45c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1a460): { /* call 0x19bdc */ tick(s,UINT32_C(0x1a460),5); uint32_t target=UINT32_C(0x19bdc);push(s,UINT32_C(0x1a465),32);s->ip=target;return; }
case UINT32_C(0x1a465): { /* add esp, 4 */ tick(s,UINT32_C(0x1a465),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a468): { /* call 0x19a50 */ tick(s,UINT32_C(0x1a468),5); uint32_t target=UINT32_C(0x19a50);push(s,UINT32_C(0x1a46d),32);s->ip=target;return; }
case UINT32_C(0x1a46d): { /* cmp dword ptr [0x6dd64], 0 */ tick(s,UINT32_C(0x1a46d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd64))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a474): { /* jle 0x1a4a2 */ tick(s,UINT32_C(0x1a474),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a4a2);return;} }
case UINT32_C(0x1a476): { /* mov eax, dword ptr [0x6dd64] */ tick(s,UINT32_C(0x1a476),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd64))),32)); }
case UINT32_C(0x1a47b): { /* cmp eax, dword ptr [0x6dd7c] */ tick(s,UINT32_C(0x1a47b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd7c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a481): { /* jle 0x1a4a2 */ tick(s,UINT32_C(0x1a481),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a4a2);return;} }
case UINT32_C(0x1a483): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1a483),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1a487): { /* movzx eax, word ptr [0x6e7e6] */ tick(s,UINT32_C(0x1a487),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6e7e6))),16)); }
case UINT32_C(0x1a48e): { /* push eax */ tick(s,UINT32_C(0x1a48e),1); push(s,s->r[0],32); }
case UINT32_C(0x1a48f): { /* mov ax, word ptr [0x6e7e8] */ tick(s,UINT32_C(0x1a48f),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7e8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a495): { /* inc eax */ tick(s,UINT32_C(0x1a495),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1a496): { /* movzx eax, ax */ tick(s,UINT32_C(0x1a496),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1a499): { /* push eax */ tick(s,UINT32_C(0x1a499),1); push(s,s->r[0],32); }
case UINT32_C(0x1a49a): { /* call 0x1a3ac */ tick(s,UINT32_C(0x1a49a),5); uint32_t target=UINT32_C(0x1a3ac);push(s,UINT32_C(0x1a49f),32);s->ip=target;return; }
case UINT32_C(0x1a49f): { /* add esp, 0xc */ tick(s,UINT32_C(0x1a49f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a4a2): { /* ret  */ tick(s,UINT32_C(0x1a4a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a4a4): { /* push ebx */ tick(s,UINT32_C(0x1a4a4),1); push(s,s->r[3],32); }
case UINT32_C(0x1a4a5): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1a4a5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1a4ac): { /* cmp eax, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x1a4ac),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a4b2): { /* jle 0x1a4d2 */ tick(s,UINT32_C(0x1a4b2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a4d2);return;} }
case UINT32_C(0x1a4b4): { /* cmp byte ptr [0x6dd8c], 0 */ tick(s,UINT32_C(0x1a4b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a4bb): { /* sete al */ tick(s,UINT32_C(0x1a4bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a4be): { /* movzx eax, al */ tick(s,UINT32_C(0x1a4be),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1a4c1): { /* test eax, eax */ tick(s,UINT32_C(0x1a4c1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a4c3): { /* jne 0x1a4ce */ tick(s,UINT32_C(0x1a4c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a4ce);return;} }
case UINT32_C(0x1a4c5): { /* cmp dword ptr [0x6dd6c], 6 */ tick(s,UINT32_C(0x1a4c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a4cc): { /* jg 0x1a4d2 */ tick(s,UINT32_C(0x1a4cc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1a4d2);return;} }
case UINT32_C(0x1a4ce): { /* mov al, 1 */ tick(s,UINT32_C(0x1a4ce),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a4d0): { /* jmp 0x1a4d4 */ tick(s,UINT32_C(0x1a4d0),2); s->ip=UINT32_C(0x1a4d4);return; }
case UINT32_C(0x1a4d2): { /* xor al, al */ tick(s,UINT32_C(0x1a4d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a4d4): { /* mov bl, al */ tick(s,UINT32_C(0x1a4d4),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a4d6): { /* test al, al */ tick(s,UINT32_C(0x1a4d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a4d8): { /* je 0x1a514 */ tick(s,UINT32_C(0x1a4d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a514);return;} }
case UINT32_C(0x1a4da): { /* cmp dword ptr [0x6dd6c], 1 */ tick(s,UINT32_C(0x1a4da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a4e1): { /* jle 0x1a514 */ tick(s,UINT32_C(0x1a4e1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a514);return;} }
case UINT32_C(0x1a4e3): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1a4e3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1a4ea): { /* sub eax, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x1a4ea),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a4f0): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1a4f0),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1a4f7): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1a4f7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1a4fc): { /* add eax, edx */ tick(s,UINT32_C(0x1a4fc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a4fe): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x1a4fe),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a501): { /* cmp dx, word ptr [eax + 2] */ tick(s,UINT32_C(0x1a501),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a505): { /* jne 0x1a514 */ tick(s,UINT32_C(0x1a505),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a514);return;} }
case UINT32_C(0x1a507): { /* inc dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x1a507),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6dd6c))),v,32); }
case UINT32_C(0x1a50d): { /* call 0x1a4a4 */ tick(s,UINT32_C(0x1a50d),5); uint32_t target=UINT32_C(0x1a4a4);push(s,UINT32_C(0x1a512),32);s->ip=target;return; }
case UINT32_C(0x1a512): { /* mov bl, al */ tick(s,UINT32_C(0x1a512),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a514): { /* mov al, bl */ tick(s,UINT32_C(0x1a514),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a516): { /* pop ebx */ tick(s,UINT32_C(0x1a516),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a517): { /* ret  */ tick(s,UINT32_C(0x1a517),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a518): { /* push esi */ tick(s,UINT32_C(0x1a518),1); push(s,s->r[6],32); }
case UINT32_C(0x1a519): { /* push edi */ tick(s,UINT32_C(0x1a519),1); push(s,s->r[7],32); }
case UINT32_C(0x1a51a): { /* sub esp, 8 */ tick(s,UINT32_C(0x1a51a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a51d): { /* movsx eax, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x1a51d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8),8)); }
case UINT32_C(0x1a524): { /* push eax */ tick(s,UINT32_C(0x1a524),1); push(s,s->r[0],32); }
case UINT32_C(0x1a525): { /* call 0x191c0 */ tick(s,UINT32_C(0x1a525),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x1a52a),32);s->ip=target;return; }
case UINT32_C(0x1a52a): { /* add esp, 4 */ tick(s,UINT32_C(0x1a52a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a52d): { /* cbw  */ tick(s,UINT32_C(0x1a52d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a52f): { /* cwde  */ tick(s,UINT32_C(0x1a52f),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1a530): { /* imul eax, eax, 0xa */ tick(s,UINT32_C(0x1a530),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1a533): { /* mov esi, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1a533),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1a539): { /* add esi, eax */ tick(s,UINT32_C(0x1a539),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1a53b): { /* mov edi, esp */ tick(s,UINT32_C(0x1a53b),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x1a53d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1a53d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1a53e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1a53e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1a53f): { /* movzx eax, word ptr [esp] */ tick(s,UINT32_C(0x1a53f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x1a543): { /* push eax */ tick(s,UINT32_C(0x1a543),1); push(s,s->r[0],32); }
case UINT32_C(0x1a544): { /* call 0x1d174 */ tick(s,UINT32_C(0x1a544),5); uint32_t target=UINT32_C(0x1d174);push(s,UINT32_C(0x1a549),32);s->ip=target;return; }
case UINT32_C(0x1a549): { /* add esp, 4 */ tick(s,UINT32_C(0x1a549),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a54c): { /* test al, al */ tick(s,UINT32_C(0x1a54c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a54e): { /* je 0x1a567 */ tick(s,UINT32_C(0x1a54e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a567);return;} }
case UINT32_C(0x1a550): { /* push 0x6e7d8 */ tick(s,UINT32_C(0x1a550),5); push(s,UINT32_C(0x6e7d8),32); }
case UINT32_C(0x1a555): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1a555),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1a559): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1a559),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1a55d): { /* call 0x19110 */ tick(s,UINT32_C(0x1a55d),5); uint32_t target=UINT32_C(0x19110);push(s,UINT32_C(0x1a562),32);s->ip=target;return; }
case UINT32_C(0x1a562): { /* add esp, 0xc */ tick(s,UINT32_C(0x1a562),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a565): { /* jmp 0x1a56c */ tick(s,UINT32_C(0x1a565),2); s->ip=UINT32_C(0x1a56c);return; }
case UINT32_C(0x1a567): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x1a567),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x1a56c): { /* mov dword ptr [0x6dd70], eax */ tick(s,UINT32_C(0x1a56c),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd70))),s->r[0],32); }
case UINT32_C(0x1a571): { /* add esp, 8 */ tick(s,UINT32_C(0x1a571),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a574): { /* pop edi */ tick(s,UINT32_C(0x1a574),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a575): { /* pop esi */ tick(s,UINT32_C(0x1a575),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a576): { /* ret  */ tick(s,UINT32_C(0x1a576),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a578): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1a578),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1a57f): { /* sub eax, dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x1a57f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a585): { /* mov edx, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1a585),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1a58b): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1a58b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a58f): { /* mov word ptr [0x6e7d6], ax */ tick(s,UINT32_C(0x1a58f),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7d6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1a595): { /* xor edx, edx */ tick(s,UINT32_C(0x1a595),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1a597): { /* cmp dx, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1a597),7); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a59e): { /* jbe 0x1a5a1 */ tick(s,UINT32_C(0x1a59e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a5a1);return;} }
case UINT32_C(0x1a5a0): { /* ret  */ tick(s,UINT32_C(0x1a5a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a5a1): { /* movzx eax, dx */ tick(s,UINT32_C(0x1a5a1),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1a5a4): { /* mov byte ptr [eax + 0x6e7ee], 4 */ tick(s,UINT32_C(0x1a5a4),7); wr(s,(sb(s,3)+(UINT32_C(0x6e7ee) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x1a5ab): { /* inc edx */ tick(s,UINT32_C(0x1a5ab),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1a5ac): { /* cmp dx, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1a5ac),7); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a5b3): { /* jbe 0x1a5a1 */ tick(s,UINT32_C(0x1a5b3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a5a1);return;} }
case UINT32_C(0x1a5b5): { /* ret  */ tick(s,UINT32_C(0x1a5b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a5b8): { /* mov byte ptr [0x6ed09], 0 */ tick(s,UINT32_C(0x1a5b8),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed09))),UINT32_C(0x0),8); }
case UINT32_C(0x1a5bf): { /* call 0x1a518 */ tick(s,UINT32_C(0x1a5bf),5); uint32_t target=UINT32_C(0x1a518);push(s,UINT32_C(0x1a5c4),32);s->ip=target;return; }
case UINT32_C(0x1a5c4): { /* mov byte ptr [0x6dd8c], 0 */ tick(s,UINT32_C(0x1a5c4),7); wr(s,(sb(s,3)+(UINT32_C(0x6dd8c))),UINT32_C(0x0),8); }
case UINT32_C(0x1a5cb): { /* mov byte ptr [0x6dd8d], 0 */ tick(s,UINT32_C(0x1a5cb),7); wr(s,(sb(s,3)+(UINT32_C(0x6dd8d))),UINT32_C(0x0),8); }
case UINT32_C(0x1a5d2): { /* mov dword ptr [0x6dd7c], 0 */ tick(s,UINT32_C(0x1a5d2),10); wr(s,(sb(s,3)+(UINT32_C(0x6dd7c))),UINT32_C(0x0),32); }
case UINT32_C(0x1a5dc): { /* mov al, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x1a5dc),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a5e1): { /* inc al */ tick(s,UINT32_C(0x1a5e1),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a5e3): { /* mov byte ptr [0x6ed07], al */ tick(s,UINT32_C(0x1a5e3),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed07))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a5e8): { /* mov al, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x1a5e8),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a5ed): { /* add al, 2 */ tick(s,UINT32_C(0x1a5ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a5ef): { /* mov byte ptr [0x6ed08], al */ tick(s,UINT32_C(0x1a5ef),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed08))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a5f4): { /* mov dword ptr [0x6dd6c], 0 */ tick(s,UINT32_C(0x1a5f4),10); wr(s,(sb(s,3)+(UINT32_C(0x6dd6c))),UINT32_C(0x0),32); }
case UINT32_C(0x1a5fe): { /* mov byte ptr [0x6ed0d], 1 */ tick(s,UINT32_C(0x1a5fe),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed0d))),UINT32_C(0x1),8); }
case UINT32_C(0x1a605): { /* mov eax, 0x6dd24 */ tick(s,UINT32_C(0x1a605),5); s->r[0]=(UINT32_C(0x6dd24)); }
case UINT32_C(0x1a60a): { /* call 0x4a300 */ tick(s,UINT32_C(0x1a60a),5); uint32_t target=UINT32_C(0x4a300);push(s,UINT32_C(0x1a60f),32);s->ip=target;return; }
case UINT32_C(0x1a60f): { /* test eax, eax */ tick(s,UINT32_C(0x1a60f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a611): { /* jne 0x1a798 */ tick(s,UINT32_C(0x1a611),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a798);return;} }
case UINT32_C(0x1a617): { /* call 0x1a4a4 */ tick(s,UINT32_C(0x1a617),5); uint32_t target=UINT32_C(0x1a4a4);push(s,UINT32_C(0x1a61c),32);s->ip=target;return; }
case UINT32_C(0x1a61c): { /* test al, al */ tick(s,UINT32_C(0x1a61c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a61e): { /* je 0x1a789 */ tick(s,UINT32_C(0x1a61e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1a789);return;} }
case UINT32_C(0x1a624): { /* call 0x1a578 */ tick(s,UINT32_C(0x1a624),5); uint32_t target=UINT32_C(0x1a578);push(s,UINT32_C(0x1a629),32);s->ip=target;return; }
case UINT32_C(0x1a629): { /* cmp dword ptr [0x6dd6c], 2 */ tick(s,UINT32_C(0x1a629),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a630): { /* jle 0x1a648 */ tick(s,UINT32_C(0x1a630),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a648);return;} }
case UINT32_C(0x1a632): { /* call 0x17e38 */ tick(s,UINT32_C(0x1a632),5); uint32_t target=UINT32_C(0x17e38);push(s,UINT32_C(0x1a637),32);s->ip=target;return; }
case UINT32_C(0x1a637): { /* test al, al */ tick(s,UINT32_C(0x1a637),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a639): { /* jne 0x1a648 */ tick(s,UINT32_C(0x1a639),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a648);return;} }
case UINT32_C(0x1a63b): { /* cmp byte ptr [0x6dd8c], 0 */ tick(s,UINT32_C(0x1a63b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a642): { /* je 0x1a798 */ tick(s,UINT32_C(0x1a642),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1a798);return;} }
case UINT32_C(0x1a648): { /* cmp byte ptr [0x6ed0d], 0 */ tick(s,UINT32_C(0x1a648),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a64f): { /* je 0x1a6be */ tick(s,UINT32_C(0x1a64f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a6be);return;} }
case UINT32_C(0x1a651): { /* cmp dword ptr [0x6dd70], 0 */ tick(s,UINT32_C(0x1a651),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd70))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a658): { /* jle 0x1a670 */ tick(s,UINT32_C(0x1a658),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a670);return;} }
case UINT32_C(0x1a65a): { /* mov ax, word ptr [0x6e7d8] */ tick(s,UINT32_C(0x1a65a),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7d8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a660): { /* mov word ptr [0x6e7da], ax */ tick(s,UINT32_C(0x1a660),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7da))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1a666): { /* push 1 */ tick(s,UINT32_C(0x1a666),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a668): { /* call 0x19c4c */ tick(s,UINT32_C(0x1a668),5); uint32_t target=UINT32_C(0x19c4c);push(s,UINT32_C(0x1a66d),32);s->ip=target;return; }
case UINT32_C(0x1a66d): { /* add esp, 4 */ tick(s,UINT32_C(0x1a66d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a670): { /* push 1 */ tick(s,UINT32_C(0x1a670),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a672): { /* push 2 */ tick(s,UINT32_C(0x1a672),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1a674): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a674),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a679),32);s->ip=target;return; }
case UINT32_C(0x1a679): { /* add esp, 8 */ tick(s,UINT32_C(0x1a679),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a67c): { /* push 1 */ tick(s,UINT32_C(0x1a67c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a67e): { /* push 1 */ tick(s,UINT32_C(0x1a67e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a680): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a680),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a685),32);s->ip=target;return; }
case UINT32_C(0x1a685): { /* add esp, 8 */ tick(s,UINT32_C(0x1a685),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a688): { /* push 0 */ tick(s,UINT32_C(0x1a688),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1a68a): { /* push 2 */ tick(s,UINT32_C(0x1a68a),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1a68c): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a68c),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a691),32);s->ip=target;return; }
case UINT32_C(0x1a691): { /* add esp, 8 */ tick(s,UINT32_C(0x1a691),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a694): { /* push 0 */ tick(s,UINT32_C(0x1a694),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1a696): { /* push 1 */ tick(s,UINT32_C(0x1a696),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a698): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a698),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a69d),32);s->ip=target;return; }
case UINT32_C(0x1a69d): { /* add esp, 8 */ tick(s,UINT32_C(0x1a69d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a6a0): { /* push 3 */ tick(s,UINT32_C(0x1a6a0),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x1a6a2): { /* call 0x19c4c */ tick(s,UINT32_C(0x1a6a2),5); uint32_t target=UINT32_C(0x19c4c);push(s,UINT32_C(0x1a6a7),32);s->ip=target;return; }
case UINT32_C(0x1a6a7): { /* add esp, 4 */ tick(s,UINT32_C(0x1a6a7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a6aa): { /* push 2 */ tick(s,UINT32_C(0x1a6aa),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1a6ac): { /* call 0x1a45c */ tick(s,UINT32_C(0x1a6ac),5); uint32_t target=UINT32_C(0x1a45c);push(s,UINT32_C(0x1a6b1),32);s->ip=target;return; }
case UINT32_C(0x1a6b1): { /* add esp, 4 */ tick(s,UINT32_C(0x1a6b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a6b4): { /* push 1 */ tick(s,UINT32_C(0x1a6b4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a6b6): { /* call 0x1a45c */ tick(s,UINT32_C(0x1a6b6),5); uint32_t target=UINT32_C(0x1a45c);push(s,UINT32_C(0x1a6bb),32);s->ip=target;return; }
case UINT32_C(0x1a6bb): { /* add esp, 4 */ tick(s,UINT32_C(0x1a6bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a6be): { /* call 0x1a344 */ tick(s,UINT32_C(0x1a6be),5); uint32_t target=UINT32_C(0x1a344);push(s,UINT32_C(0x1a6c3),32);s->ip=target;return; }
case UINT32_C(0x1a6c3): { /* test al, al */ tick(s,UINT32_C(0x1a6c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a6c5): { /* je 0x1a6cc */ tick(s,UINT32_C(0x1a6c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a6cc);return;} }
case UINT32_C(0x1a6c7): { /* call 0x1a31c */ tick(s,UINT32_C(0x1a6c7),5); uint32_t target=UINT32_C(0x1a31c);push(s,UINT32_C(0x1a6cc),32);s->ip=target;return; }
case UINT32_C(0x1a6cc): { /* cmp dword ptr [0x6dd6c], 0 */ tick(s,UINT32_C(0x1a6cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1a6d3): { /* jle 0x1a72d */ tick(s,UINT32_C(0x1a6d3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1a72d);return;} }
case UINT32_C(0x1a6d5): { /* push 1 */ tick(s,UINT32_C(0x1a6d5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a6d7): { /* push 7 */ tick(s,UINT32_C(0x1a6d7),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x1a6d9): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a6d9),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a6de),32);s->ip=target;return; }
case UINT32_C(0x1a6de): { /* add esp, 8 */ tick(s,UINT32_C(0x1a6de),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a6e1): { /* push 4 */ tick(s,UINT32_C(0x1a6e1),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x1a6e3): { /* call 0x19c4c */ tick(s,UINT32_C(0x1a6e3),5); uint32_t target=UINT32_C(0x19c4c);push(s,UINT32_C(0x1a6e8),32);s->ip=target;return; }
case UINT32_C(0x1a6e8): { /* add esp, 4 */ tick(s,UINT32_C(0x1a6e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a6eb): { /* push 0 */ tick(s,UINT32_C(0x1a6eb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1a6ed): { /* push 7 */ tick(s,UINT32_C(0x1a6ed),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x1a6ef): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a6ef),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a6f4),32);s->ip=target;return; }
case UINT32_C(0x1a6f4): { /* add esp, 8 */ tick(s,UINT32_C(0x1a6f4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a6f7): { /* push 7 */ tick(s,UINT32_C(0x1a6f7),2); push(s,UINT32_C(0x7),32); }
case UINT32_C(0x1a6f9): { /* call 0x1a45c */ tick(s,UINT32_C(0x1a6f9),5); uint32_t target=UINT32_C(0x1a45c);push(s,UINT32_C(0x1a6fe),32);s->ip=target;return; }
case UINT32_C(0x1a6fe): { /* add esp, 4 */ tick(s,UINT32_C(0x1a6fe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a701): { /* push 1 */ tick(s,UINT32_C(0x1a701),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a703): { /* push 8 */ tick(s,UINT32_C(0x1a703),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x1a705): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a705),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a70a),32);s->ip=target;return; }
case UINT32_C(0x1a70a): { /* add esp, 8 */ tick(s,UINT32_C(0x1a70a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a70d): { /* push 5 */ tick(s,UINT32_C(0x1a70d),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x1a70f): { /* call 0x19c4c */ tick(s,UINT32_C(0x1a70f),5); uint32_t target=UINT32_C(0x19c4c);push(s,UINT32_C(0x1a714),32);s->ip=target;return; }
case UINT32_C(0x1a714): { /* add esp, 4 */ tick(s,UINT32_C(0x1a714),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a717): { /* push 0 */ tick(s,UINT32_C(0x1a717),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1a719): { /* push 8 */ tick(s,UINT32_C(0x1a719),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x1a71b): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a71b),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a720),32);s->ip=target;return; }
case UINT32_C(0x1a720): { /* add esp, 8 */ tick(s,UINT32_C(0x1a720),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a723): { /* push 8 */ tick(s,UINT32_C(0x1a723),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x1a725): { /* call 0x1a45c */ tick(s,UINT32_C(0x1a725),5); uint32_t target=UINT32_C(0x1a45c);push(s,UINT32_C(0x1a72a),32);s->ip=target;return; }
case UINT32_C(0x1a72a): { /* add esp, 4 */ tick(s,UINT32_C(0x1a72a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a72d): { /* push 1 */ tick(s,UINT32_C(0x1a72d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a72f): { /* push 9 */ tick(s,UINT32_C(0x1a72f),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x1a731): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a731),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a736),32);s->ip=target;return; }
case UINT32_C(0x1a736): { /* add esp, 8 */ tick(s,UINT32_C(0x1a736),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a739): { /* push 0 */ tick(s,UINT32_C(0x1a739),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1a73b): { /* push 9 */ tick(s,UINT32_C(0x1a73b),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x1a73d): { /* call 0x1a3f8 */ tick(s,UINT32_C(0x1a73d),5); uint32_t target=UINT32_C(0x1a3f8);push(s,UINT32_C(0x1a742),32);s->ip=target;return; }
case UINT32_C(0x1a742): { /* add esp, 8 */ tick(s,UINT32_C(0x1a742),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a745): { /* push 9 */ tick(s,UINT32_C(0x1a745),2); push(s,UINT32_C(0x9),32); }
case UINT32_C(0x1a747): { /* call 0x1a45c */ tick(s,UINT32_C(0x1a747),5); uint32_t target=UINT32_C(0x1a45c);push(s,UINT32_C(0x1a74c),32);s->ip=target;return; }
case UINT32_C(0x1a74c): { /* add esp, 4 */ tick(s,UINT32_C(0x1a74c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a74f): { /* push 6 */ tick(s,UINT32_C(0x1a74f),2); push(s,UINT32_C(0x6),32); }
case UINT32_C(0x1a751): { /* call 0x19c4c */ tick(s,UINT32_C(0x1a751),5); uint32_t target=UINT32_C(0x19c4c);push(s,UINT32_C(0x1a756),32);s->ip=target;return; }
case UINT32_C(0x1a756): { /* add esp, 4 */ tick(s,UINT32_C(0x1a756),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a759): { /* call 0x1a344 */ tick(s,UINT32_C(0x1a759),5); uint32_t target=UINT32_C(0x1a344);push(s,UINT32_C(0x1a75e),32);s->ip=target;return; }
case UINT32_C(0x1a75e): { /* test al, al */ tick(s,UINT32_C(0x1a75e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a760): { /* je 0x1a767 */ tick(s,UINT32_C(0x1a760),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a767);return;} }
case UINT32_C(0x1a762): { /* call 0x1a31c */ tick(s,UINT32_C(0x1a762),5); uint32_t target=UINT32_C(0x1a31c);push(s,UINT32_C(0x1a767),32);s->ip=target;return; }
case UINT32_C(0x1a767): { /* inc dword ptr [0x6dd6c] */ tick(s,UINT32_C(0x1a767),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6dd6c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6dd6c))),v,32); }
case UINT32_C(0x1a76d): { /* cmp byte ptr [0x6ed0d], 0 */ tick(s,UINT32_C(0x1a76d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a774): { /* je 0x1a617 */ tick(s,UINT32_C(0x1a774),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1a617);return;} }
case UINT32_C(0x1a77a): { /* call 0x1a1f4 */ tick(s,UINT32_C(0x1a77a),5); uint32_t target=UINT32_C(0x1a1f4);push(s,UINT32_C(0x1a77f),32);s->ip=target;return; }
case UINT32_C(0x1a77f): { /* mov byte ptr [0x6ed0d], al */ tick(s,UINT32_C(0x1a77f),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed0d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a784): { /* jmp 0x1a617 */ tick(s,UINT32_C(0x1a784),5); s->ip=UINT32_C(0x1a617);return; }
case UINT32_C(0x1a789): { /* cmp byte ptr [0x6dd8c], 0 */ tick(s,UINT32_C(0x1a789),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6dd8c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a790): { /* jne 0x1a793 */ tick(s,UINT32_C(0x1a790),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a793);return;} }
case UINT32_C(0x1a792): { /* ret  */ tick(s,UINT32_C(0x1a792),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a793): { /* call 0x1a31c */ tick(s,UINT32_C(0x1a793),5); uint32_t target=UINT32_C(0x1a31c);push(s,UINT32_C(0x1a798),32);s->ip=target;return; }
case UINT32_C(0x1a798): { /* mov al, byte ptr [0x6ed09] */ tick(s,UINT32_C(0x1a798),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed09))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a79d): { /* ret  */ tick(s,UINT32_C(0x1a79d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a7a0): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1a7a0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1a7a4): { /* push 0x60a58 */ tick(s,UINT32_C(0x1a7a4),5); push(s,UINT32_C(0x60a58),32); }
case UINT32_C(0x1a7a9): { /* call 0x31880 */ tick(s,UINT32_C(0x1a7a9),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x1a7ae),32);s->ip=target;return; }
case UINT32_C(0x1a7ae): { /* add esp, 8 */ tick(s,UINT32_C(0x1a7ae),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a7b1): { /* call 0x188a8 */ tick(s,UINT32_C(0x1a7b1),5); uint32_t target=UINT32_C(0x188a8);push(s,UINT32_C(0x1a7b6),32);s->ip=target;return; }
case UINT32_C(0x1a7b6): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1a7b6),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1a7bd): { /* dec eax */ tick(s,UINT32_C(0x1a7bd),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1a7be): { /* push eax */ tick(s,UINT32_C(0x1a7be),1); push(s,s->r[0],32); }
case UINT32_C(0x1a7bf): { /* call 0x11550 */ tick(s,UINT32_C(0x1a7bf),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x1a7c4),32);s->ip=target;return; }
case UINT32_C(0x1a7c4): { /* add esp, 4 */ tick(s,UINT32_C(0x1a7c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a7c7): { /* mov word ptr [0x6eeb8], 2 */ tick(s,UINT32_C(0x1a7c7),9); wr(s,(sb(s,3)+(UINT32_C(0x6eeb8))),UINT32_C(0x2),16); }
case UINT32_C(0x1a7d0): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1a7d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1a7d5): { /* add eax, 4 */ tick(s,UINT32_C(0x1a7d5),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a7d8): { /* mov word ptr [eax], 0 */ tick(s,UINT32_C(0x1a7d8),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x1a7dd): { /* push 0x63 */ tick(s,UINT32_C(0x1a7dd),2); push(s,UINT32_C(0x63),32); }
case UINT32_C(0x1a7df): { /* push 0x6dcf0 */ tick(s,UINT32_C(0x1a7df),5); push(s,UINT32_C(0x6dcf0),32); }
case UINT32_C(0x1a7e4): { /* jmp 0x4a32f */ tick(s,UINT32_C(0x1a7e4),5); s->ip=UINT32_C(0x4a32f);return; }
case UINT32_C(0x1a7ec): { /* push ebx */ tick(s,UINT32_C(0x1a7ec),1); push(s,s->r[3],32); }
case UINT32_C(0x1a7ed): { /* sub esp, 4 */ tick(s,UINT32_C(0x1a7ed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a7f0): { /* mov eax, 0x6dcf0 */ tick(s,UINT32_C(0x1a7f0),5); s->r[0]=(UINT32_C(0x6dcf0)); }
case UINT32_C(0x1a7f5): { /* call 0x4a300 */ tick(s,UINT32_C(0x1a7f5),5); uint32_t target=UINT32_C(0x4a300);push(s,UINT32_C(0x1a7fa),32);s->ip=target;return; }
case UINT32_C(0x1a7fa): { /* test eax, eax */ tick(s,UINT32_C(0x1a7fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1a7fc): { /* jne 0x19d21 */ tick(s,UINT32_C(0x1a7fc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x19d21);return;} }
case UINT32_C(0x1a802): { /* inc word ptr [0x6e7d4] */ tick(s,UINT32_C(0x1a802),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6e7d4))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6e7d4))),v,16); }
case UINT32_C(0x1a809): { /* cmp word ptr [0x6e7d4], 0x19 */ tick(s,UINT32_C(0x1a809),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6e7d4))),16),b=UINT32_C(0x19),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a811): { /* jbe 0x1a820 */ tick(s,UINT32_C(0x1a811),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a820);return;} }
case UINT32_C(0x1a813): { /* push 0x60a6c */ tick(s,UINT32_C(0x1a813),5); push(s,UINT32_C(0x60a6c),32); }
case UINT32_C(0x1a818): { /* call 0x1a7a0 */ tick(s,UINT32_C(0x1a818),5); uint32_t target=UINT32_C(0x1a7a0);push(s,UINT32_C(0x1a81d),32);s->ip=target;return; }
case UINT32_C(0x1a81d): { /* add esp, 4 */ tick(s,UINT32_C(0x1a81d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a820): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1a820),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1a822): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x1a822),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1a826): { /* call 0x1b078 */ tick(s,UINT32_C(0x1a826),5); uint32_t target=UINT32_C(0x1b078);push(s,UINT32_C(0x1a82b),32);s->ip=target;return; }
case UINT32_C(0x1a82b): { /* mov byte ptr [0x6edcf], 0 */ tick(s,UINT32_C(0x1a82b),7); wr(s,(sb(s,3)+(UINT32_C(0x6edcf))),UINT32_C(0x0),8); }
case UINT32_C(0x1a832): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x1a832),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x1a837),32);s->ip=target;return; }
case UINT32_C(0x1a837): { /* movsx eax, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1a837),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8),8)); }
case UINT32_C(0x1a83e): { /* push eax */ tick(s,UINT32_C(0x1a83e),1); push(s,s->r[0],32); }
case UINT32_C(0x1a83f): { /* call 0x1b168 */ tick(s,UINT32_C(0x1a83f),5); uint32_t target=UINT32_C(0x1b168);push(s,UINT32_C(0x1a844),32);s->ip=target;return; }
case UINT32_C(0x1a844): { /* add esp, 4 */ tick(s,UINT32_C(0x1a844),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a847): { /* mov al, byte ptr [0x6ed6c] */ tick(s,UINT32_C(0x1a847),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed6c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1a84c): { /* mov byte ptr [0x6ed0f], al */ tick(s,UINT32_C(0x1a84c),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed0f))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a851): { /* call 0x1945c */ tick(s,UINT32_C(0x1a851),5); uint32_t target=UINT32_C(0x1945c);push(s,UINT32_C(0x1a856),32);s->ip=target;return; }
case UINT32_C(0x1a856): { /* test al, al */ tick(s,UINT32_C(0x1a856),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a858): { /* jne 0x1a872 */ tick(s,UINT32_C(0x1a858),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1a872);return;} }
case UINT32_C(0x1a85a): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x1a85a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a85e): { /* je 0x1a865 */ tick(s,UINT32_C(0x1a85e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a865);return;} }
case UINT32_C(0x1a860): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x1a860),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1a863): { /* jmp 0x1a872 */ tick(s,UINT32_C(0x1a863),2); s->ip=UINT32_C(0x1a872);return; }
case UINT32_C(0x1a865): { /* push 0x60a84 */ tick(s,UINT32_C(0x1a865),5); push(s,UINT32_C(0x60a84),32); }
case UINT32_C(0x1a86a): { /* call 0x1a7a0 */ tick(s,UINT32_C(0x1a86a),5); uint32_t target=UINT32_C(0x1a7a0);push(s,UINT32_C(0x1a86f),32);s->ip=target;return; }
case UINT32_C(0x1a86f): { /* add esp, 4 */ tick(s,UINT32_C(0x1a86f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a872): { /* call dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1a872),4); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32);push(s,UINT32_C(0x1a876),32);s->ip=target;return; }
case UINT32_C(0x1a876): { /* call 0x1a5b8 */ tick(s,UINT32_C(0x1a876),5); uint32_t target=UINT32_C(0x1a5b8);push(s,UINT32_C(0x1a87b),32);s->ip=target;return; }
case UINT32_C(0x1a87b): { /* test al, al */ tick(s,UINT32_C(0x1a87b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a87d): { /* je 0x1a889 */ tick(s,UINT32_C(0x1a87d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a889);return;} }
case UINT32_C(0x1a87f): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x1a87f),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x1a884),32);s->ip=target;return; }
case UINT32_C(0x1a884): { /* add esp, 4 */ tick(s,UINT32_C(0x1a884),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a887): { /* pop ebx */ tick(s,UINT32_C(0x1a887),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1a888): { /* ret  */ tick(s,UINT32_C(0x1a888),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a889): { /* mov eax, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1a889),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1a88e): { /* mov ax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x1a88e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a892): { /* cmp ax, word ptr [0x6f102] */ tick(s,UINT32_C(0x1a892),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6f102))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a899): { /* je 0x1a8d3 */ tick(s,UINT32_C(0x1a899),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a8d3);return;} }
case UINT32_C(0x1a89b): { /* push 0x60aac */ tick(s,UINT32_C(0x1a89b),5); push(s,UINT32_C(0x60aac),32); }
case UINT32_C(0x1a8a0): { /* call 0x31880 */ tick(s,UINT32_C(0x1a8a0),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x1a8a5),32);s->ip=target;return; }
case UINT32_C(0x1a8a5): { /* add esp, 4 */ tick(s,UINT32_C(0x1a8a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a8a8): { /* push 1 */ tick(s,UINT32_C(0x1a8a8),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a8aa): { /* call 0x1b458 */ tick(s,UINT32_C(0x1a8aa),5); uint32_t target=UINT32_C(0x1b458);push(s,UINT32_C(0x1a8af),32);s->ip=target;return; }
case UINT32_C(0x1a8af): { /* add esp, 4 */ tick(s,UINT32_C(0x1a8af),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a8b2): { /* push 0x60a54 */ tick(s,UINT32_C(0x1a8b2),5); push(s,UINT32_C(0x60a54),32); }
case UINT32_C(0x1a8b7): { /* call 0x31880 */ tick(s,UINT32_C(0x1a8b7),5); uint32_t target=UINT32_C(0x31880);push(s,UINT32_C(0x1a8bc),32);s->ip=target;return; }
case UINT32_C(0x1a8bc): { /* add esp, 4 */ tick(s,UINT32_C(0x1a8bc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a8bf): { /* inc ebx */ tick(s,UINT32_C(0x1a8bf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1a8c0): { /* cmp bx, 4 */ tick(s,UINT32_C(0x1a8c0),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a8c4): { /* jbe 0x1a8d3 */ tick(s,UINT32_C(0x1a8c4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a8d3);return;} }
case UINT32_C(0x1a8c6): { /* push 0x60ab8 */ tick(s,UINT32_C(0x1a8c6),5); push(s,UINT32_C(0x60ab8),32); }
case UINT32_C(0x1a8cb): { /* call 0x1a7a0 */ tick(s,UINT32_C(0x1a8cb),5); uint32_t target=UINT32_C(0x1a7a0);push(s,UINT32_C(0x1a8d0),32);s->ip=target;return; }
case UINT32_C(0x1a8d0): { /* add esp, 4 */ tick(s,UINT32_C(0x1a8d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a8d3): { /* push 1 */ tick(s,UINT32_C(0x1a8d3),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a8d5): { /* call 0x1b40c */ tick(s,UINT32_C(0x1a8d5),5); uint32_t target=UINT32_C(0x1b40c);push(s,UINT32_C(0x1a8da),32);s->ip=target;return; }
case UINT32_C(0x1a8da): { /* add esp, 4 */ tick(s,UINT32_C(0x1a8da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a8dd): { /* push 1 */ tick(s,UINT32_C(0x1a8dd),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1a8df): { /* call 0x19590 */ tick(s,UINT32_C(0x1a8df),5); uint32_t target=UINT32_C(0x19590);push(s,UINT32_C(0x1a8e4),32);s->ip=target;return; }
case UINT32_C(0x1a8e4): { /* add esp, 4 */ tick(s,UINT32_C(0x1a8e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a8e7): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x1a8e7),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x1a8ec),32);s->ip=target;return; }
case UINT32_C(0x1a8ec): { /* jmp 0x1a826 */ tick(s,UINT32_C(0x1a8ec),5); s->ip=UINT32_C(0x1a826);return; }
case UINT32_C(0x1a8f4): { /* cmp byte ptr [0x6ed03], 0 */ tick(s,UINT32_C(0x1a8f4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1a8fb): { /* je 0x1a904 */ tick(s,UINT32_C(0x1a8fb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a904);return;} }
case UINT32_C(0x1a8fd): { /* mov byte ptr [0x6ed03], 0 */ tick(s,UINT32_C(0x1a8fd),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed03))),UINT32_C(0x0),8); }
case UINT32_C(0x1a904): { /* movsx eax, byte ptr [0x6ed0f] */ tick(s,UINT32_C(0x1a904),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed0f))),8),8)); }
case UINT32_C(0x1a90b): { /* push eax */ tick(s,UINT32_C(0x1a90b),1); push(s,s->r[0],32); }
case UINT32_C(0x1a90c): { /* call 0x191c0 */ tick(s,UINT32_C(0x1a90c),5); uint32_t target=UINT32_C(0x191c0);push(s,UINT32_C(0x1a911),32);s->ip=target;return; }
case UINT32_C(0x1a911): { /* add esp, 4 */ tick(s,UINT32_C(0x1a911),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a914): { /* movsx edx, al */ tick(s,UINT32_C(0x1a914),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x1a917): { /* imul edx, edx, 0xa */ tick(s,UINT32_C(0x1a917),3); uint32_t a=s->r[2],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x1a91a): { /* mov eax, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1a91a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1a91f): { /* push dword ptr [edx + eax + 4] */ tick(s,UINT32_C(0x1a91f),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x1a923): { /* push dword ptr [edx + eax] */ tick(s,UINT32_C(0x1a923),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x1a926): { /* call 0x315dc */ tick(s,UINT32_C(0x1a926),5); uint32_t target=UINT32_C(0x315dc);push(s,UINT32_C(0x1a92b),32);s->ip=target;return; }
case UINT32_C(0x1a92b): { /* add esp, 8 */ tick(s,UINT32_C(0x1a92b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a92e): { /* ret  */ tick(s,UINT32_C(0x1a92e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a930): { /* push esi */ tick(s,UINT32_C(0x1a930),1); push(s,s->r[6],32); }
case UINT32_C(0x1a931): { /* push edi */ tick(s,UINT32_C(0x1a931),1); push(s,s->r[7],32); }
case UINT32_C(0x1a932): { /* call 0x18a90 */ tick(s,UINT32_C(0x1a932),5); uint32_t target=UINT32_C(0x18a90);push(s,UINT32_C(0x1a937),32);s->ip=target;return; }
case UINT32_C(0x1a937): { /* mov edi, 0x6edd0 */ tick(s,UINT32_C(0x1a937),5); s->r[7]=(UINT32_C(0x6edd0)); }
case UINT32_C(0x1a93c): { /* mov esi, 0x6eeba */ tick(s,UINT32_C(0x1a93c),5); s->r[6]=(UINT32_C(0x6eeba)); }
case UINT32_C(0x1a941): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1a941),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1a942): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1a942),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1a943): { /* mov byte ptr [0x6ed03], 1 */ tick(s,UINT32_C(0x1a943),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed03))),UINT32_C(0x1),8); }
case UINT32_C(0x1a94a): { /* push 0x1a8f4 */ tick(s,UINT32_C(0x1a94a),5); push(s,UINT32_C(0x1a8f4),32); }
case UINT32_C(0x1a94f): { /* call 0x1a7ec */ tick(s,UINT32_C(0x1a94f),5); uint32_t target=UINT32_C(0x1a7ec);push(s,UINT32_C(0x1a954),32);s->ip=target;return; }
case UINT32_C(0x1a954): { /* add esp, 4 */ tick(s,UINT32_C(0x1a954),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a957): { /* pop edi */ tick(s,UINT32_C(0x1a957),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1a958): { /* pop esi */ tick(s,UINT32_C(0x1a958),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1a959): { /* ret  */ tick(s,UINT32_C(0x1a959),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a95c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1a95c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1a960): { /* inc word ptr [eax] */ tick(s,UINT32_C(0x1a960),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x1a963): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x1a963),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x1a966): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1a966),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1a96d): { /* mov eax, dword ptr [0x6dd78] */ tick(s,UINT32_C(0x1a96d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6dd78))),32)); }
case UINT32_C(0x1a972): { /* add eax, edx */ tick(s,UINT32_C(0x1a972),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1a974): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1a974),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1a978): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1a978),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1a97b): { /* ret  */ tick(s,UINT32_C(0x1a97b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1a97c): { /* push ebx */ tick(s,UINT32_C(0x1a97c),1); push(s,s->r[3],32); }
case UINT32_C(0x1a97d): { /* push esi */ tick(s,UINT32_C(0x1a97d),1); push(s,s->r[6],32); }
case UINT32_C(0x1a97e): { /* push 0xa2a */ tick(s,UINT32_C(0x1a97e),5); push(s,UINT32_C(0xa2a),32); }
case UINT32_C(0x1a983): { /* call 0x20050 */ tick(s,UINT32_C(0x1a983),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1a988),32);s->ip=target;return; }
case UINT32_C(0x1a988): { /* add esp, 4 */ tick(s,UINT32_C(0x1a988),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a98b): { /* mov dword ptr [0x6dd78], eax */ tick(s,UINT32_C(0x1a98b),5); wr(s,(sb(s,3)+(UINT32_C(0x6dd78))),s->r[0],32); }
case UINT32_C(0x1a990): { /* mov word ptr [0x6e7ec], 1 */ tick(s,UINT32_C(0x1a990),9); wr(s,(sb(s,3)+(UINT32_C(0x6e7ec))),UINT32_C(0x1),16); }
case UINT32_C(0x1a999): { /* mov word ptr [0x6e7ea], 0 */ tick(s,UINT32_C(0x1a999),9); wr(s,(sb(s,3)+(UINT32_C(0x6e7ea))),UINT32_C(0x0),16); }
case UINT32_C(0x1a9a2): { /* mov bx, word ptr [0x6ee5d] */ tick(s,UINT32_C(0x1a9a2),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee5d))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a9a9): { /* jmp 0x1a9ca */ tick(s,UINT32_C(0x1a9a9),2); s->ip=UINT32_C(0x1a9ca);return; }
case UINT32_C(0x1a9ab): { /* movzx esi, bx */ tick(s,UINT32_C(0x1a9ab),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1a9ae): { /* push esi */ tick(s,UINT32_C(0x1a9ae),1); push(s,s->r[6],32); }
case UINT32_C(0x1a9af): { /* call 0x1b698 */ tick(s,UINT32_C(0x1a9af),5); uint32_t target=UINT32_C(0x1b698);push(s,UINT32_C(0x1a9b4),32);s->ip=target;return; }
case UINT32_C(0x1a9b4): { /* add esp, 4 */ tick(s,UINT32_C(0x1a9b4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a9b7): { /* test al, al */ tick(s,UINT32_C(0x1a9b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a9b9): { /* je 0x1a9c9 */ tick(s,UINT32_C(0x1a9b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1a9c9);return;} }
case UINT32_C(0x1a9bb): { /* push esi */ tick(s,UINT32_C(0x1a9bb),1); push(s,s->r[6],32); }
case UINT32_C(0x1a9bc): { /* push 0x6e7ea */ tick(s,UINT32_C(0x1a9bc),5); push(s,UINT32_C(0x6e7ea),32); }
case UINT32_C(0x1a9c1): { /* call 0x1a95c */ tick(s,UINT32_C(0x1a9c1),5); uint32_t target=UINT32_C(0x1a95c);push(s,UINT32_C(0x1a9c6),32);s->ip=target;return; }
case UINT32_C(0x1a9c6): { /* add esp, 8 */ tick(s,UINT32_C(0x1a9c6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a9c9): { /* inc ebx */ tick(s,UINT32_C(0x1a9c9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1a9ca): { /* cmp bx, word ptr [0x6ee5f] */ tick(s,UINT32_C(0x1a9ca),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5f))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1a9d1): { /* jbe 0x1a9ab */ tick(s,UINT32_C(0x1a9d1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a9ab);return;} }
case UINT32_C(0x1a9d3): { /* mov ax, word ptr [0x6e7ea] */ tick(s,UINT32_C(0x1a9d3),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7ea))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a9d9): { /* mov word ptr [0x6e7e8], ax */ tick(s,UINT32_C(0x1a9d9),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7e8))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1a9df): { /* mov bx, word ptr [0x6ee5d] */ tick(s,UINT32_C(0x1a9df),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee5d))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1a9e6): { /* jmp 0x1aa07 */ tick(s,UINT32_C(0x1a9e6),2); s->ip=UINT32_C(0x1aa07);return; }
case UINT32_C(0x1a9e8): { /* movzx esi, bx */ tick(s,UINT32_C(0x1a9e8),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1a9eb): { /* push esi */ tick(s,UINT32_C(0x1a9eb),1); push(s,s->r[6],32); }
case UINT32_C(0x1a9ec): { /* call 0x1b698 */ tick(s,UINT32_C(0x1a9ec),5); uint32_t target=UINT32_C(0x1b698);push(s,UINT32_C(0x1a9f1),32);s->ip=target;return; }
case UINT32_C(0x1a9f1): { /* add esp, 4 */ tick(s,UINT32_C(0x1a9f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1a9f4): { /* test al, al */ tick(s,UINT32_C(0x1a9f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1a9f6): { /* jne 0x1aa06 */ tick(s,UINT32_C(0x1a9f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1aa06);return;} }
case UINT32_C(0x1a9f8): { /* push esi */ tick(s,UINT32_C(0x1a9f8),1); push(s,s->r[6],32); }
case UINT32_C(0x1a9f9): { /* push 0x6e7e8 */ tick(s,UINT32_C(0x1a9f9),5); push(s,UINT32_C(0x6e7e8),32); }
case UINT32_C(0x1a9fe): { /* call 0x1a95c */ tick(s,UINT32_C(0x1a9fe),5); uint32_t target=UINT32_C(0x1a95c);push(s,UINT32_C(0x1aa03),32);s->ip=target;return; }
case UINT32_C(0x1aa03): { /* add esp, 8 */ tick(s,UINT32_C(0x1aa03),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aa06): { /* inc ebx */ tick(s,UINT32_C(0x1aa06),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1aa07): { /* cmp bx, word ptr [0x6ee5f] */ tick(s,UINT32_C(0x1aa07),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5f))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1aa0e): { /* jbe 0x1a9e8 */ tick(s,UINT32_C(0x1aa0e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1a9e8);return;} }
case UINT32_C(0x1aa10): { /* mov ax, word ptr [0x6e7e8] */ tick(s,UINT32_C(0x1aa10),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6e7e8))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1aa16): { /* mov word ptr [0x6e7e6], ax */ tick(s,UINT32_C(0x1aa16),6); wr(s,(sb(s,3)+(UINT32_C(0x6e7e6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1aa1c): { /* mov bx, word ptr [0x6ee59] */ tick(s,UINT32_C(0x1aa1c),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1aa23): { /* cmp bx, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1aa23),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1aa2a): { /* jbe 0x1aa2f */ tick(s,UINT32_C(0x1aa2a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1aa2f);return;} }
case UINT32_C(0x1aa2c): { /* pop esi */ tick(s,UINT32_C(0x1aa2c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1aa2d): { /* pop ebx */ tick(s,UINT32_C(0x1aa2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1aa2e): { /* ret  */ tick(s,UINT32_C(0x1aa2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aa2f): { /* movzx esi, bx */ tick(s,UINT32_C(0x1aa2f),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1aa32): { /* push esi */ tick(s,UINT32_C(0x1aa32),1); push(s,s->r[6],32); }
case UINT32_C(0x1aa33): { /* call 0x1b6e4 */ tick(s,UINT32_C(0x1aa33),5); uint32_t target=UINT32_C(0x1b6e4);push(s,UINT32_C(0x1aa38),32);s->ip=target;return; }
case UINT32_C(0x1aa38): { /* add esp, 4 */ tick(s,UINT32_C(0x1aa38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aa3b): { /* test al, al */ tick(s,UINT32_C(0x1aa3b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1aa3d): { /* jne 0x1aa4d */ tick(s,UINT32_C(0x1aa3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1aa4d);return;} }
case UINT32_C(0x1aa3f): { /* push esi */ tick(s,UINT32_C(0x1aa3f),1); push(s,s->r[6],32); }
case UINT32_C(0x1aa40): { /* push 0x6e7e6 */ tick(s,UINT32_C(0x1aa40),5); push(s,UINT32_C(0x6e7e6),32); }
case UINT32_C(0x1aa45): { /* call 0x1a95c */ tick(s,UINT32_C(0x1aa45),5); uint32_t target=UINT32_C(0x1a95c);push(s,UINT32_C(0x1aa4a),32);s->ip=target;return; }
case UINT32_C(0x1aa4a): { /* add esp, 8 */ tick(s,UINT32_C(0x1aa4a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aa4d): { /* inc ebx */ tick(s,UINT32_C(0x1aa4d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1aa4e): { /* cmp bx, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1aa4e),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1aa55): { /* jbe 0x1aa2f */ tick(s,UINT32_C(0x1aa55),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1aa2f);return;} }
case UINT32_C(0x1aa57): { /* pop esi */ tick(s,UINT32_C(0x1aa57),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1aa58): { /* pop ebx */ tick(s,UINT32_C(0x1aa58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1aa59): { /* ret  */ tick(s,UINT32_C(0x1aa59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aa5c): { /* mov byte ptr [0x6f106], 0 */ tick(s,UINT32_C(0x1aa5c),7); wr(s,(sb(s,3)+(UINT32_C(0x6f106))),UINT32_C(0x0),8); }
case UINT32_C(0x1aa63): { /* mov byte ptr [0x6ed0e], 1 */ tick(s,UINT32_C(0x1aa63),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed0e))),UINT32_C(0x1),8); }
case UINT32_C(0x1aa6a): { /* mov word ptr [0x6e7d4], 0 */ tick(s,UINT32_C(0x1aa6a),9); wr(s,(sb(s,3)+(UINT32_C(0x6e7d4))),UINT32_C(0x0),16); }
case UINT32_C(0x1aa73): { /* ret  */ tick(s,UINT32_C(0x1aa73),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1aa7c): { /* push 0x262 */ tick(s,UINT32_C(0x1aa7c),5); push(s,UINT32_C(0x262),32); }
case UINT32_C(0x1aa81): { /* call 0x20050 */ tick(s,UINT32_C(0x1aa81),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1aa86),32);s->ip=target;return; }
case UINT32_C(0x1aa86): { /* add esp, 4 */ tick(s,UINT32_C(0x1aa86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aa89): { /* mov dword ptr [0x6ed64], eax */ tick(s,UINT32_C(0x1aa89),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed64))),s->r[0],32); }
case UINT32_C(0x1aa8e): { /* push 0x194 */ tick(s,UINT32_C(0x1aa8e),5); push(s,UINT32_C(0x194),32); }
case UINT32_C(0x1aa93): { /* call 0x20050 */ tick(s,UINT32_C(0x1aa93),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1aa98),32);s->ip=target;return; }
case UINT32_C(0x1aa98): { /* add esp, 4 */ tick(s,UINT32_C(0x1aa98),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aa9b): { /* mov dword ptr [0x6ed68], eax */ tick(s,UINT32_C(0x1aa9b),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed68))),s->r[0],32); }
case UINT32_C(0x1aaa0): { /* push 0x130 */ tick(s,UINT32_C(0x1aaa0),5); push(s,UINT32_C(0x130),32); }
case UINT32_C(0x1aaa5): { /* call 0x20050 */ tick(s,UINT32_C(0x1aaa5),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1aaaa),32);s->ip=target;return; }
case UINT32_C(0x1aaaa): { /* add esp, 4 */ tick(s,UINT32_C(0x1aaaa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aaad): { /* mov dword ptr [0x6ed60], eax */ tick(s,UINT32_C(0x1aaad),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed60))),s->r[0],32); }
case UINT32_C(0x1aab2): { /* push dword ptr [0x6ee28] */ tick(s,UINT32_C(0x1aab2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ee28))),32),32); }
case UINT32_C(0x1aab8): { /* call 0x34a18 */ tick(s,UINT32_C(0x1aab8),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x1aabd),32);s->ip=target;return; }
case UINT32_C(0x1aabd): { /* add esp, 4 */ tick(s,UINT32_C(0x1aabd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aac0): { /* mov edx, eax */ tick(s,UINT32_C(0x1aac0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1aac2): { /* dec edx */ tick(s,UINT32_C(0x1aac2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1aac3): { /* mov word ptr [0x6edec], dx */ tick(s,UINT32_C(0x1aac3),7); wr(s,(sb(s,3)+(UINT32_C(0x6edec))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1aaca): { /* mov word ptr [0x6edea], ax */ tick(s,UINT32_C(0x1aaca),6); wr(s,(sb(s,3)+(UINT32_C(0x6edea))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1aad0): { /* cmp byte ptr [0x6ed0e], 0 */ tick(s,UINT32_C(0x1aad0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed0e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1aad7): { /* je 0x1aaea */ tick(s,UINT32_C(0x1aad7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1aaea);return;} }
case UINT32_C(0x1aad9): { /* call 0x1a97c */ tick(s,UINT32_C(0x1aad9),5); uint32_t target=UINT32_C(0x1a97c);push(s,UINT32_C(0x1aade),32);s->ip=target;return; }
case UINT32_C(0x1aade): { /* call 0x1b4fc */ tick(s,UINT32_C(0x1aade),5); uint32_t target=UINT32_C(0x1b4fc);push(s,UINT32_C(0x1aae3),32);s->ip=target;return; }
case UINT32_C(0x1aae3): { /* mov byte ptr [0x6ed0e], 0 */ tick(s,UINT32_C(0x1aae3),7); wr(s,(sb(s,3)+(UINT32_C(0x6ed0e))),UINT32_C(0x0),8); }
case UINT32_C(0x1aaea): { /* call 0x18aa8 */ tick(s,UINT32_C(0x1aaea),5); uint32_t target=UINT32_C(0x18aa8);push(s,UINT32_C(0x1aaef),32);s->ip=target;return; }
case UINT32_C(0x1aaef): { /* push 0x60adc */ tick(s,UINT32_C(0x1aaef),5); push(s,UINT32_C(0x60adc),32); }
case UINT32_C(0x1aaf4): { /* push 2 */ tick(s,UINT32_C(0x1aaf4),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1aaf6): { /* push dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1aaf6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32),32); }
case UINT32_C(0x1aafc): { /* call 0x34a18 */ tick(s,UINT32_C(0x1aafc),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x1ab01),32);s->ip=target;return; }
case UINT32_C(0x1ab01): { /* add esp, 4 */ tick(s,UINT32_C(0x1ab01),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab04): { /* push eax */ tick(s,UINT32_C(0x1ab04),1); push(s,s->r[0],32); }
case UINT32_C(0x1ab05): { /* call 0x34870 */ tick(s,UINT32_C(0x1ab05),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x1ab0a),32);s->ip=target;return; }
case UINT32_C(0x1ab0a): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ab0a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab0d): { /* mov dword ptr [0x6edd8], eax */ tick(s,UINT32_C(0x1ab0d),5); wr(s,(sb(s,3)+(UINT32_C(0x6edd8))),s->r[0],32); }
case UINT32_C(0x1ab12): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1ab12),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1ab19): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1ab19),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1ab20): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1ab20),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1ab25): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1ab25),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1ab29): { /* push eax */ tick(s,UINT32_C(0x1ab29),1); push(s,s->r[0],32); }
case UINT32_C(0x1ab2a): { /* call 0x1b4d4 */ tick(s,UINT32_C(0x1ab2a),5); uint32_t target=UINT32_C(0x1b4d4);push(s,UINT32_C(0x1ab2f),32);s->ip=target;return; }
case UINT32_C(0x1ab2f): { /* add esp, 4 */ tick(s,UINT32_C(0x1ab2f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab32): { /* push eax */ tick(s,UINT32_C(0x1ab32),1); push(s,s->r[0],32); }
case UINT32_C(0x1ab33): { /* push dword ptr [0x6eebe] */ tick(s,UINT32_C(0x1ab33),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6eebe))),32),32); }
case UINT32_C(0x1ab39): { /* call 0x188e4 */ tick(s,UINT32_C(0x1ab39),5); uint32_t target=UINT32_C(0x188e4);push(s,UINT32_C(0x1ab3e),32);s->ip=target;return; }
case UINT32_C(0x1ab3e): { /* add esp, 8 */ tick(s,UINT32_C(0x1ab3e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab41): { /* call 0x1a930 */ tick(s,UINT32_C(0x1ab41),5); uint32_t target=UINT32_C(0x1a930);push(s,UINT32_C(0x1ab46),32);s->ip=target;return; }
case UINT32_C(0x1ab46): { /* call 0x18ad0 */ tick(s,UINT32_C(0x1ab46),5); uint32_t target=UINT32_C(0x18ad0);push(s,UINT32_C(0x1ab4b),32);s->ip=target;return; }
case UINT32_C(0x1ab4b): { /* push dword ptr [0x6edd8] */ tick(s,UINT32_C(0x1ab4b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6edd8))),32),32); }
case UINT32_C(0x1ab51): { /* call 0x34a24 */ tick(s,UINT32_C(0x1ab51),5); uint32_t target=UINT32_C(0x34a24);push(s,UINT32_C(0x1ab56),32);s->ip=target;return; }
case UINT32_C(0x1ab56): { /* add esp, 4 */ tick(s,UINT32_C(0x1ab56),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab59): { /* push dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1ab59),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32),32); }
case UINT32_C(0x1ab5f): { /* call 0x2008c */ tick(s,UINT32_C(0x1ab5f),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x1ab64),32);s->ip=target;return; }
case UINT32_C(0x1ab64): { /* add esp, 4 */ tick(s,UINT32_C(0x1ab64),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab67): { /* push dword ptr [0x6ed68] */ tick(s,UINT32_C(0x1ab67),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ed68))),32),32); }
case UINT32_C(0x1ab6d): { /* call 0x2008c */ tick(s,UINT32_C(0x1ab6d),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x1ab72),32);s->ip=target;return; }
case UINT32_C(0x1ab72): { /* add esp, 4 */ tick(s,UINT32_C(0x1ab72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab75): { /* push dword ptr [0x6ed60] */ tick(s,UINT32_C(0x1ab75),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ed60))),32),32); }
case UINT32_C(0x1ab7b): { /* call 0x2008c */ tick(s,UINT32_C(0x1ab7b),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x1ab80),32);s->ip=target;return; }
case UINT32_C(0x1ab80): { /* add esp, 4 */ tick(s,UINT32_C(0x1ab80),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ab83): { /* ret  */ tick(s,UINT32_C(0x1ab83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ab90): { /* cmp word ptr [0x6ed5c], 2 */ tick(s,UINT32_C(0x1ab90),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ab98): { /* jl 0x1abb8 */ tick(s,UINT32_C(0x1ab98),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1abb8);return;} }
case UINT32_C(0x1ab9a): { /* call 0x1b484 */ tick(s,UINT32_C(0x1ab9a),5); uint32_t target=UINT32_C(0x1b484);push(s,UINT32_C(0x1ab9f),32);s->ip=target;return; }
case UINT32_C(0x1ab9f): { /* test al, al */ tick(s,UINT32_C(0x1ab9f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1aba1): { /* je 0x1abb8 */ tick(s,UINT32_C(0x1aba1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1abb8);return;} }
case UINT32_C(0x1aba3): { /* cmp byte ptr [0x6ed5f], 0 */ tick(s,UINT32_C(0x1aba3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed5f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1abaa): { /* je 0x1abb8 */ tick(s,UINT32_C(0x1abaa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1abb8);return;} }
case UINT32_C(0x1abac): { /* call 0x17e38 */ tick(s,UINT32_C(0x1abac),5); uint32_t target=UINT32_C(0x17e38);push(s,UINT32_C(0x1abb1),32);s->ip=target;return; }
case UINT32_C(0x1abb1): { /* test al, al */ tick(s,UINT32_C(0x1abb1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1abb3): { /* je 0x1abb8 */ tick(s,UINT32_C(0x1abb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1abb8);return;} }
case UINT32_C(0x1abb5): { /* mov al, 1 */ tick(s,UINT32_C(0x1abb5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1abb7): { /* ret  */ tick(s,UINT32_C(0x1abb7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1abb8): { /* xor al, al */ tick(s,UINT32_C(0x1abb8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1abba): { /* ret  */ tick(s,UINT32_C(0x1abba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1abbc): { /* push esi */ tick(s,UINT32_C(0x1abbc),1); push(s,s->r[6],32); }
case UINT32_C(0x1abbd): { /* push edi */ tick(s,UINT32_C(0x1abbd),1); push(s,s->r[7],32); }
case UINT32_C(0x1abbe): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1abbe),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1abc2): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1abc2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x1abc5): { /* mov edi, eax */ tick(s,UINT32_C(0x1abc5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1abc7): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1abc7),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1abcb): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1abcb),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1abcc): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1abcc),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1abcd): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x1abcd),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1abd0): { /* push 0x130 */ tick(s,UINT32_C(0x1abd0),5); push(s,UINT32_C(0x130),32); }
case UINT32_C(0x1abd5): { /* mov edx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1abd5),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1abd9): { /* push dword ptr [edx + 4] */ tick(s,UINT32_C(0x1abd9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),32); }
case UINT32_C(0x1abdc): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x1abdc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x1abdf): { /* call 0x49d99 */ tick(s,UINT32_C(0x1abdf),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x1abe4),32);s->ip=target;return; }
case UINT32_C(0x1abe4): { /* add esp, 0xc */ tick(s,UINT32_C(0x1abe4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1abe7): { /* pop edi */ tick(s,UINT32_C(0x1abe7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1abe8): { /* pop esi */ tick(s,UINT32_C(0x1abe8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1abe9): { /* ret  */ tick(s,UINT32_C(0x1abe9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1abec): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x1abec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1abf0): { /* mov byte ptr [0x6ed5b], al */ tick(s,UINT32_C(0x1abf0),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed5b))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1abf5): { /* call 0x18a9c */ tick(s,UINT32_C(0x1abf5),5); uint32_t target=UINT32_C(0x18a9c);push(s,UINT32_C(0x1abfa),32);s->ip=target;return; }
case UINT32_C(0x1abfa): { /* mov byte ptr [0x6edef], 0 */ tick(s,UINT32_C(0x1abfa),7); wr(s,(sb(s,3)+(UINT32_C(0x6edef))),UINT32_C(0x0),8); }
case UINT32_C(0x1ac01): { /* push 0x63 */ tick(s,UINT32_C(0x1ac01),2); push(s,UINT32_C(0x63),32); }
case UINT32_C(0x1ac03): { /* push 0x6ed24 */ tick(s,UINT32_C(0x1ac03),5); push(s,UINT32_C(0x6ed24),32); }
case UINT32_C(0x1ac08): { /* jmp 0x4a32f */ tick(s,UINT32_C(0x1ac08),5); s->ip=UINT32_C(0x4a32f);return; }
case UINT32_C(0x1ac10): { /* call 0x18a9c */ tick(s,UINT32_C(0x1ac10),5); uint32_t target=UINT32_C(0x18a9c);push(s,UINT32_C(0x1ac15),32);s->ip=target;return; }
case UINT32_C(0x1ac15): { /* push 1 */ tick(s,UINT32_C(0x1ac15),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1ac17): { /* call 0x1b338 */ tick(s,UINT32_C(0x1ac17),5); uint32_t target=UINT32_C(0x1b338);push(s,UINT32_C(0x1ac1c),32);s->ip=target;return; }
case UINT32_C(0x1ac1c): { /* add esp, 4 */ tick(s,UINT32_C(0x1ac1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ac1f): { /* cmp byte ptr [0x6ed5f], 0 */ tick(s,UINT32_C(0x1ac1f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed5f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ac26): { /* je 0x1ac34 */ tick(s,UINT32_C(0x1ac26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ac34);return;} }
case UINT32_C(0x1ac28): { /* push 1 */ tick(s,UINT32_C(0x1ac28),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1ac2a): { /* push 0x6ed24 */ tick(s,UINT32_C(0x1ac2a),5); push(s,UINT32_C(0x6ed24),32); }
case UINT32_C(0x1ac2f): { /* jmp 0x4a32f */ tick(s,UINT32_C(0x1ac2f),5); s->ip=UINT32_C(0x4a32f);return; }
case UINT32_C(0x1ac34): { /* push 1 */ tick(s,UINT32_C(0x1ac34),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1ac36): { /* call 0x1abec */ tick(s,UINT32_C(0x1ac36),5); uint32_t target=UINT32_C(0x1abec);push(s,UINT32_C(0x1ac3b),32);s->ip=target;return; }
case UINT32_C(0x1ac3b): { /* add esp, 4 */ tick(s,UINT32_C(0x1ac3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ac3e): { /* ret  */ tick(s,UINT32_C(0x1ac3e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ac40): { /* cmp byte ptr [0x6edce], 0 */ tick(s,UINT32_C(0x1ac40),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6edce))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ac47): { /* je 0x1ac65 */ tick(s,UINT32_C(0x1ac47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ac65);return;} }
case UINT32_C(0x1ac49): { /* push 0x6ed10 */ tick(s,UINT32_C(0x1ac49),5); push(s,UINT32_C(0x6ed10),32); }
case UINT32_C(0x1ac4e): { /* push 0x6ed5c */ tick(s,UINT32_C(0x1ac4e),5); push(s,UINT32_C(0x6ed5c),32); }
case UINT32_C(0x1ac53): { /* call 0x1abbc */ tick(s,UINT32_C(0x1ac53),5); uint32_t target=UINT32_C(0x1abbc);push(s,UINT32_C(0x1ac58),32);s->ip=target;return; }
case UINT32_C(0x1ac58): { /* add esp, 8 */ tick(s,UINT32_C(0x1ac58),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ac5b): { /* mov eax, dword ptr [0x6ed20] */ tick(s,UINT32_C(0x1ac5b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed20))),32)); }
case UINT32_C(0x1ac60): { /* mov dword ptr [0x6db5c], eax */ tick(s,UINT32_C(0x1ac60),5); wr(s,(sb(s,3)+(UINT32_C(0x6db5c))),s->r[0],32); }
case UINT32_C(0x1ac65): { /* mov byte ptr [0x6edce], 0 */ tick(s,UINT32_C(0x1ac65),7); wr(s,(sb(s,3)+(UINT32_C(0x6edce))),UINT32_C(0x0),8); }
case UINT32_C(0x1ac6c): { /* ret  */ tick(s,UINT32_C(0x1ac6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ac70): { /* push ebx */ tick(s,UINT32_C(0x1ac70),1); push(s,s->r[3],32); }
case UINT32_C(0x1ac71): { /* push esi */ tick(s,UINT32_C(0x1ac71),1); push(s,s->r[6],32); }
case UINT32_C(0x1ac72): { /* sub esp, 4 */ tick(s,UINT32_C(0x1ac72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ac75): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1ac75),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1ac79): { /* push 0 */ tick(s,UINT32_C(0x1ac79),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1ac7b): { /* movzx ebx, si */ tick(s,UINT32_C(0x1ac7b),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1ac7e): { /* push ebx */ tick(s,UINT32_C(0x1ac7e),1); push(s,s->r[3],32); }
case UINT32_C(0x1ac7f): { /* movsx eax, word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1ac7f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),16)); }
case UINT32_C(0x1ac86): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x1ac86),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1ac8d): { /* mov eax, dword ptr [0x6ed60] */ tick(s,UINT32_C(0x1ac8d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed60))),32)); }
case UINT32_C(0x1ac92): { /* movsx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1ac92),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16),16)); }
case UINT32_C(0x1ac96): { /* push eax */ tick(s,UINT32_C(0x1ac96),1); push(s,s->r[0],32); }
case UINT32_C(0x1ac97): { /* call 0x18f30 */ tick(s,UINT32_C(0x1ac97),5); uint32_t target=UINT32_C(0x18f30);push(s,UINT32_C(0x1ac9c),32);s->ip=target;return; }
case UINT32_C(0x1ac9c): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ac9c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ac9f): { /* cmp al, 1 */ tick(s,UINT32_C(0x1ac9f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1aca1): { /* jne 0x1acb9 */ tick(s,UINT32_C(0x1aca1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1acb9);return;} }
case UINT32_C(0x1aca3): { /* mov eax, esp */ tick(s,UINT32_C(0x1aca3),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1aca5): { /* push eax */ tick(s,UINT32_C(0x1aca5),1); push(s,s->r[0],32); }
case UINT32_C(0x1aca6): { /* push ebx */ tick(s,UINT32_C(0x1aca6),1); push(s,s->r[3],32); }
case UINT32_C(0x1aca7): { /* call 0x1b1f8 */ tick(s,UINT32_C(0x1aca7),5); uint32_t target=UINT32_C(0x1b1f8);push(s,UINT32_C(0x1acac),32);s->ip=target;return; }
case UINT32_C(0x1acac): { /* add esp, 8 */ tick(s,UINT32_C(0x1acac),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1acaf): { /* cmp byte ptr [esp], 4 */ tick(s,UINT32_C(0x1acaf),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x1acb3): { /* jne 0x1ac79 */ tick(s,UINT32_C(0x1acb3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ac79);return;} }
case UINT32_C(0x1acb5): { /* mov byte ptr [esp], 3 */ tick(s,UINT32_C(0x1acb5),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x3),8); }
case UINT32_C(0x1acb9): { /* cmp byte ptr [esp], 3 */ tick(s,UINT32_C(0x1acb9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1acbd): { /* setne al */ tick(s,UINT32_C(0x1acbd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1acc0): { /* add esp, 4 */ tick(s,UINT32_C(0x1acc0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1acc3): { /* pop esi */ tick(s,UINT32_C(0x1acc3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1acc4): { /* pop ebx */ tick(s,UINT32_C(0x1acc4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1acc5): { /* ret  */ tick(s,UINT32_C(0x1acc5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1acc8): { /* push ebx */ tick(s,UINT32_C(0x1acc8),1); push(s,s->r[3],32); }
case UINT32_C(0x1acc9): { /* sub esp, 4 */ tick(s,UINT32_C(0x1acc9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1accc): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1accc),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1acd0): { /* mov eax, esp */ tick(s,UINT32_C(0x1acd0),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1acd2): { /* push eax */ tick(s,UINT32_C(0x1acd2),1); push(s,s->r[0],32); }
case UINT32_C(0x1acd3): { /* movzx eax, bx */ tick(s,UINT32_C(0x1acd3),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1acd6): { /* push eax */ tick(s,UINT32_C(0x1acd6),1); push(s,s->r[0],32); }
case UINT32_C(0x1acd7): { /* call 0x1b1f8 */ tick(s,UINT32_C(0x1acd7),5); uint32_t target=UINT32_C(0x1b1f8);push(s,UINT32_C(0x1acdc),32);s->ip=target;return; }
case UINT32_C(0x1acdc): { /* add esp, 8 */ tick(s,UINT32_C(0x1acdc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1acdf): { /* cmp byte ptr [esp], 1 */ tick(s,UINT32_C(0x1acdf),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ace3): { /* je 0x1acd0 */ tick(s,UINT32_C(0x1ace3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1acd0);return;} }
case UINT32_C(0x1ace5): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x1ace5),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ace9): { /* sete al */ tick(s,UINT32_C(0x1ace9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1acec): { /* add esp, 4 */ tick(s,UINT32_C(0x1acec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1acef): { /* pop ebx */ tick(s,UINT32_C(0x1acef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1acf0): { /* ret  */ tick(s,UINT32_C(0x1acf0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1acf4): { /* push ebx */ tick(s,UINT32_C(0x1acf4),1); push(s,s->r[3],32); }
case UINT32_C(0x1acf5): { /* push esi */ tick(s,UINT32_C(0x1acf5),1); push(s,s->r[6],32); }
case UINT32_C(0x1acf6): { /* sub esp, 8 */ tick(s,UINT32_C(0x1acf6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1acf9): { /* movsx eax, byte ptr [0x6ed1a] */ tick(s,UINT32_C(0x1acf9),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed1a))),8),8)); }
case UINT32_C(0x1ad00): { /* imul eax, eax, 0xa */ tick(s,UINT32_C(0x1ad00),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1ad03): { /* mov edx, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1ad03),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1ad09): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1ad09),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1ad0d): { /* push eax */ tick(s,UINT32_C(0x1ad0d),1); push(s,s->r[0],32); }
case UINT32_C(0x1ad0e): { /* call 0x1ac70 */ tick(s,UINT32_C(0x1ad0e),5); uint32_t target=UINT32_C(0x1ac70);push(s,UINT32_C(0x1ad13),32);s->ip=target;return; }
case UINT32_C(0x1ad13): { /* add esp, 4 */ tick(s,UINT32_C(0x1ad13),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ad16): { /* test al, al */ tick(s,UINT32_C(0x1ad16),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ad18): { /* je 0x1ad92 */ tick(s,UINT32_C(0x1ad18),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1ad92);return;} }
case UINT32_C(0x1ad1e): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x1ad1e),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1ad22): { /* mov ebx, 1 */ tick(s,UINT32_C(0x1ad22),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x1ad27): { /* jmp 0x1ad84 */ tick(s,UINT32_C(0x1ad27),2); s->ip=UINT32_C(0x1ad84);return; }
case UINT32_C(0x1ad29): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x1ad29),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x1ad2d): { /* push eax */ tick(s,UINT32_C(0x1ad2d),1); push(s,s->r[0],32); }
case UINT32_C(0x1ad2e): { /* lea esi, [ebx*4] */ tick(s,UINT32_C(0x1ad2e),7); s->r[6]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x1ad35): { /* mov eax, dword ptr [0x6ed1c] */ tick(s,UINT32_C(0x1ad35),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed1c))),32)); }
case UINT32_C(0x1ad3a): { /* movsx eax, word ptr [esi + eax] */ tick(s,UINT32_C(0x1ad3a),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),16),16)); }
case UINT32_C(0x1ad3e): { /* push eax */ tick(s,UINT32_C(0x1ad3e),1); push(s,s->r[0],32); }
case UINT32_C(0x1ad3f): { /* call 0x18c00 */ tick(s,UINT32_C(0x1ad3f),5); uint32_t target=UINT32_C(0x18c00);push(s,UINT32_C(0x1ad44),32);s->ip=target;return; }
case UINT32_C(0x1ad44): { /* add esp, 4 */ tick(s,UINT32_C(0x1ad44),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ad47): { /* movzx eax, ax */ tick(s,UINT32_C(0x1ad47),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1ad4a): { /* push eax */ tick(s,UINT32_C(0x1ad4a),1); push(s,s->r[0],32); }
case UINT32_C(0x1ad4b): { /* call 0x1b1f8 */ tick(s,UINT32_C(0x1ad4b),5); uint32_t target=UINT32_C(0x1b1f8);push(s,UINT32_C(0x1ad50),32);s->ip=target;return; }
case UINT32_C(0x1ad50): { /* add esp, 8 */ tick(s,UINT32_C(0x1ad50),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ad53): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x1ad53),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1ad58): { /* je 0x1ad5e */ tick(s,UINT32_C(0x1ad58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ad5e);return;} }
case UINT32_C(0x1ad5a): { /* xor al, al */ tick(s,UINT32_C(0x1ad5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ad5c): { /* jmp 0x1ad92 */ tick(s,UINT32_C(0x1ad5c),2); s->ip=UINT32_C(0x1ad92);return; }
case UINT32_C(0x1ad5e): { /* mov eax, dword ptr [0x6ed1c] */ tick(s,UINT32_C(0x1ad5e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed1c))),32)); }
case UINT32_C(0x1ad63): { /* add esi, eax */ tick(s,UINT32_C(0x1ad63),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1ad65): { /* movsx eax, word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1ad65),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),16)); }
case UINT32_C(0x1ad6c): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x1ad6c),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1ad73): { /* mov edx, dword ptr [0x6ed60] */ tick(s,UINT32_C(0x1ad73),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed60))),32)); }
case UINT32_C(0x1ad79): { /* add eax, edx */ tick(s,UINT32_C(0x1ad79),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1ad7b): { /* mov dx, word ptr [esi + 2] */ tick(s,UINT32_C(0x1ad7b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ad7f): { /* mov word ptr [eax + 2], dx */ tick(s,UINT32_C(0x1ad7f),4); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ad83): { /* inc ebx */ tick(s,UINT32_C(0x1ad83),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1ad84): { /* movsx eax, word ptr [0x6ed18] */ tick(s,UINT32_C(0x1ad84),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed18))),16),16)); }
case UINT32_C(0x1ad8b): { /* cmp ebx, eax */ tick(s,UINT32_C(0x1ad8b),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1ad8d): { /* jle 0x1ad29 */ tick(s,UINT32_C(0x1ad8d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1ad29);return;} }
case UINT32_C(0x1ad8f): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x1ad8f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1ad92): { /* add esp, 8 */ tick(s,UINT32_C(0x1ad92),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ad95): { /* pop esi */ tick(s,UINT32_C(0x1ad95),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1ad96): { /* pop ebx */ tick(s,UINT32_C(0x1ad96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1ad97): { /* ret  */ tick(s,UINT32_C(0x1ad97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ad98): { /* call 0x1ac40 */ tick(s,UINT32_C(0x1ad98),5); uint32_t target=UINT32_C(0x1ac40);push(s,UINT32_C(0x1ad9d),32);s->ip=target;return; }
case UINT32_C(0x1ad9d): { /* cmp dword ptr [esp + 4], 3 */ tick(s,UINT32_C(0x1ad9d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ada2): { /* je 0x1adb8 */ tick(s,UINT32_C(0x1ada2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1adb8);return;} }
case UINT32_C(0x1ada4): { /* movzx eax, word ptr [0x6ed58] */ tick(s,UINT32_C(0x1ada4),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed58))),16)); }
case UINT32_C(0x1adab): { /* push eax */ tick(s,UINT32_C(0x1adab),1); push(s,s->r[0],32); }
case UINT32_C(0x1adac): { /* call 0x1acc8 */ tick(s,UINT32_C(0x1adac),5); uint32_t target=UINT32_C(0x1acc8);push(s,UINT32_C(0x1adb1),32);s->ip=target;return; }
case UINT32_C(0x1adb1): { /* add esp, 4 */ tick(s,UINT32_C(0x1adb1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1adb4): { /* test al, al */ tick(s,UINT32_C(0x1adb4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1adb6): { /* je 0x1ae08 */ tick(s,UINT32_C(0x1adb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ae08);return;} }
case UINT32_C(0x1adb8): { /* cmp dword ptr [esp + 4], 2 */ tick(s,UINT32_C(0x1adb8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x1adbd): { /* jne 0x1adf3 */ tick(s,UINT32_C(0x1adbd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1adf3);return;} }
case UINT32_C(0x1adbf): { /* movsx eax, word ptr [0x6ed5c] */ tick(s,UINT32_C(0x1adbf),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),16)); }
case UINT32_C(0x1adc6): { /* mov edx, dword ptr [0x6ed60] */ tick(s,UINT32_C(0x1adc6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed60))),32)); }
case UINT32_C(0x1adcc): { /* mov word ptr [edx + eax*4 + 2], 0 */ tick(s,UINT32_C(0x1adcc),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 4u))),UINT32_C(0x0),16); }
case UINT32_C(0x1add3): { /* movsx eax, byte ptr [0x6ed5a] */ tick(s,UINT32_C(0x1add3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5a))),8),8)); }
case UINT32_C(0x1adda): { /* imul edx, eax, 0xa */ tick(s,UINT32_C(0x1adda),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x1addd): { /* mov eax, dword ptr [0x6ed64] */ tick(s,UINT32_C(0x1addd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed64))),32)); }
case UINT32_C(0x1ade2): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1ade2),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1ade6): { /* push eax */ tick(s,UINT32_C(0x1ade6),1); push(s,s->r[0],32); }
case UINT32_C(0x1ade7): { /* call 0x1acc8 */ tick(s,UINT32_C(0x1ade7),5); uint32_t target=UINT32_C(0x1acc8);push(s,UINT32_C(0x1adec),32);s->ip=target;return; }
case UINT32_C(0x1adec): { /* add esp, 4 */ tick(s,UINT32_C(0x1adec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1adef): { /* test al, al */ tick(s,UINT32_C(0x1adef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1adf1): { /* je 0x1ae08 */ tick(s,UINT32_C(0x1adf1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ae08);return;} }
case UINT32_C(0x1adf3): { /* call 0x1acf4 */ tick(s,UINT32_C(0x1adf3),5); uint32_t target=UINT32_C(0x1acf4);push(s,UINT32_C(0x1adf8),32);s->ip=target;return; }
case UINT32_C(0x1adf8): { /* test al, al */ tick(s,UINT32_C(0x1adf8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1adfa): { /* je 0x1ae08 */ tick(s,UINT32_C(0x1adfa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1ae08);return;} }
case UINT32_C(0x1adfc): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1adfc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1ae00): { /* call 0x1ac10 */ tick(s,UINT32_C(0x1ae00),5); uint32_t target=UINT32_C(0x1ac10);push(s,UINT32_C(0x1ae05),32);s->ip=target;return; }
case UINT32_C(0x1ae05): { /* add esp, 4 */ tick(s,UINT32_C(0x1ae05),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ae08): { /* ret  */ tick(s,UINT32_C(0x1ae08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1ae0c): { /* push ebx */ tick(s,UINT32_C(0x1ae0c),1); push(s,s->r[3],32); }
case UINT32_C(0x1ae0d): { /* push esi */ tick(s,UINT32_C(0x1ae0d),1); push(s,s->r[6],32); }
case UINT32_C(0x1ae0e): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1ae0e),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1ae12): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1ae12),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1ae16): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1ae16),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1ae1a): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1ae1a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ae1d): { /* mov word ptr [0x6ed58], ax */ tick(s,UINT32_C(0x1ae1d),6); wr(s,(sb(s,3)+(UINT32_C(0x6ed58))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1ae23): { /* mov ax, word ptr [0x6ed58] */ tick(s,UINT32_C(0x1ae23),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ed58))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1ae29): { /* cmp ax, word ptr [ebx] */ tick(s,UINT32_C(0x1ae29),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1ae2c): { /* ja 0x1ad95 */ tick(s,UINT32_C(0x1ae2c),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ad95);return;} }
case UINT32_C(0x1ae32): { /* push esi */ tick(s,UINT32_C(0x1ae32),1); push(s,s->r[6],32); }
case UINT32_C(0x1ae33): { /* call 0x1ad98 */ tick(s,UINT32_C(0x1ae33),5); uint32_t target=UINT32_C(0x1ad98);push(s,UINT32_C(0x1ae38),32);s->ip=target;return; }
case UINT32_C(0x1ae38): { /* add esp, 4 */ tick(s,UINT32_C(0x1ae38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ae3b): { /* inc word ptr [0x6ed58] */ tick(s,UINT32_C(0x1ae3b),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6ed58))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6ed58))),v,16); }
case UINT32_C(0x1ae42): { /* jmp 0x1ae23 */ tick(s,UINT32_C(0x1ae42),2); s->ip=UINT32_C(0x1ae23);return; }
case UINT32_C(0x1ae44): { /* mov eax, 0x6ed24 */ tick(s,UINT32_C(0x1ae44),5); s->r[0]=(UINT32_C(0x6ed24)); }
case UINT32_C(0x1ae49): { /* call 0x4a300 */ tick(s,UINT32_C(0x1ae49),5); uint32_t target=UINT32_C(0x4a300);push(s,UINT32_C(0x1ae4e),32);s->ip=target;return; }
case UINT32_C(0x1ae4e): { /* cmp eax, 1 */ tick(s,UINT32_C(0x1ae4e),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ae51): { /* jb 0x1ae63 */ tick(s,UINT32_C(0x1ae51),2); if((s->flags&CF)){s->ip=UINT32_C(0x1ae63);return;} }
case UINT32_C(0x1ae53): { /* jbe 0x1ae8f */ tick(s,UINT32_C(0x1ae53),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1ae8f);return;} }
case UINT32_C(0x1ae55): { /* cmp eax, 0x63 */ tick(s,UINT32_C(0x1ae55),3); uint32_t a=s->r[0],b=UINT32_C(0x63),v=alu(s,2,a,b,32); }
case UINT32_C(0x1ae58): { /* je 0x1afed */ tick(s,UINT32_C(0x1ae58),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1afed);return;} }
case UINT32_C(0x1ae5e): { /* jmp 0x1b009 */ tick(s,UINT32_C(0x1ae5e),5); s->ip=UINT32_C(0x1b009);return; }
case UINT32_C(0x1ae63): { /* test eax, eax */ tick(s,UINT32_C(0x1ae63),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1ae65): { /* jne 0x1b009 */ tick(s,UINT32_C(0x1ae65),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1b009);return;} }
case UINT32_C(0x1ae6b): { /* push 0x130 */ tick(s,UINT32_C(0x1ae6b),5); push(s,UINT32_C(0x130),32); }
case UINT32_C(0x1ae70): { /* call 0x20050 */ tick(s,UINT32_C(0x1ae70),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1ae75),32);s->ip=target;return; }
case UINT32_C(0x1ae75): { /* add esp, 4 */ tick(s,UINT32_C(0x1ae75),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ae78): { /* mov dword ptr [0x6ed14], eax */ tick(s,UINT32_C(0x1ae78),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed14))),s->r[0],32); }
case UINT32_C(0x1ae7d): { /* push 0x130 */ tick(s,UINT32_C(0x1ae7d),5); push(s,UINT32_C(0x130),32); }
case UINT32_C(0x1ae82): { /* call 0x20050 */ tick(s,UINT32_C(0x1ae82),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x1ae87),32);s->ip=target;return; }
case UINT32_C(0x1ae87): { /* add esp, 4 */ tick(s,UINT32_C(0x1ae87),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ae8a): { /* mov dword ptr [0x6ed1c], eax */ tick(s,UINT32_C(0x1ae8a),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed1c))),s->r[0],32); }
case UINT32_C(0x1ae8f): { /* call 0x1ab90 */ tick(s,UINT32_C(0x1ae8f),5); uint32_t target=UINT32_C(0x1ab90);push(s,UINT32_C(0x1ae94),32);s->ip=target;return; }
case UINT32_C(0x1ae94): { /* test al, al */ tick(s,UINT32_C(0x1ae94),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1ae96): { /* jne 0x1aeaf */ tick(s,UINT32_C(0x1ae96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1aeaf);return;} }
case UINT32_C(0x1ae98): { /* push 0x6ed5c */ tick(s,UINT32_C(0x1ae98),5); push(s,UINT32_C(0x6ed5c),32); }
case UINT32_C(0x1ae9d): { /* call 0x1b0f0 */ tick(s,UINT32_C(0x1ae9d),5); uint32_t target=UINT32_C(0x1b0f0);push(s,UINT32_C(0x1aea2),32);s->ip=target;return; }
case UINT32_C(0x1aea2): { /* add esp, 4 */ tick(s,UINT32_C(0x1aea2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aea5): { /* push 0 */ tick(s,UINT32_C(0x1aea5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1aea7): { /* call 0x1abec */ tick(s,UINT32_C(0x1aea7),5); uint32_t target=UINT32_C(0x1abec);push(s,UINT32_C(0x1aeac),32);s->ip=target;return; }
case UINT32_C(0x1aeac): { /* add esp, 4 */ tick(s,UINT32_C(0x1aeac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aeaf): { /* push 0x6ed5c */ tick(s,UINT32_C(0x1aeaf),5); push(s,UINT32_C(0x6ed5c),32); }
case UINT32_C(0x1aeb4): { /* push 0x6ed10 */ tick(s,UINT32_C(0x1aeb4),5); push(s,UINT32_C(0x6ed10),32); }
case UINT32_C(0x1aeb9): { /* call 0x1abbc */ tick(s,UINT32_C(0x1aeb9),5); uint32_t target=UINT32_C(0x1abbc);push(s,UINT32_C(0x1aebe),32);s->ip=target;return; }
case UINT32_C(0x1aebe): { /* add esp, 8 */ tick(s,UINT32_C(0x1aebe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aec1): { /* call 0x1b7b0 */ tick(s,UINT32_C(0x1aec1),5); uint32_t target=UINT32_C(0x1b7b0);push(s,UINT32_C(0x1aec6),32);s->ip=target;return; }
case UINT32_C(0x1aec6): { /* mov al, byte ptr [0x6edcf] */ tick(s,UINT32_C(0x1aec6),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6edcf))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1aecb): { /* mov byte ptr [0x6ed5a], al */ tick(s,UINT32_C(0x1aecb),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed5a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1aed0): { /* call 0x1b660 */ tick(s,UINT32_C(0x1aed0),5); uint32_t target=UINT32_C(0x1b660);push(s,UINT32_C(0x1aed5),32);s->ip=target;return; }
case UINT32_C(0x1aed5): { /* test al, al */ tick(s,UINT32_C(0x1aed5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1aed7): { /* je 0x1aee5 */ tick(s,UINT32_C(0x1aed7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1aee5);return;} }
case UINT32_C(0x1aed9): { /* push 0 */ tick(s,UINT32_C(0x1aed9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1aedb): { /* call 0x1b338 */ tick(s,UINT32_C(0x1aedb),5); uint32_t target=UINT32_C(0x1b338);push(s,UINT32_C(0x1aee0),32);s->ip=target;return; }
case UINT32_C(0x1aee0): { /* add esp, 4 */ tick(s,UINT32_C(0x1aee0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1aee3): { /* jmp 0x1aeee */ tick(s,UINT32_C(0x1aee3),2); s->ip=UINT32_C(0x1aeee);return; }
case UINT32_C(0x1aee5): { /* mov word ptr [0x6ed5c], 0 */ tick(s,UINT32_C(0x1aee5),9); wr(s,(sb(s,3)+(UINT32_C(0x6ed5c))),UINT32_C(0x0),16); }
case UINT32_C(0x1aeee): { /* mov eax, dword ptr [0x6db5c] */ tick(s,UINT32_C(0x1aeee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6db5c))),32)); }
case UINT32_C(0x1aef3): { /* mov dword ptr [0x6ed20], eax */ tick(s,UINT32_C(0x1aef3),5); wr(s,(sb(s,3)+(UINT32_C(0x6ed20))),s->r[0],32); }
case UINT32_C(0x1aef8): { /* cmp word ptr [0x6ed5c], 2 */ tick(s,UINT32_C(0x1aef8),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x1af00): { /* jge 0x1af4d */ tick(s,UINT32_C(0x1af00),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1af4d);return;} }
case UINT32_C(0x1af02): { /* push 0x6ed10 */ tick(s,UINT32_C(0x1af02),5); push(s,UINT32_C(0x6ed10),32); }
case UINT32_C(0x1af07): { /* call 0x1b0f0 */ tick(s,UINT32_C(0x1af07),5); uint32_t target=UINT32_C(0x1b0f0);push(s,UINT32_C(0x1af0c),32);s->ip=target;return; }
case UINT32_C(0x1af0c): { /* add esp, 4 */ tick(s,UINT32_C(0x1af0c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1af0f): { /* movsx eax, byte ptr [0x6ed5a] */ tick(s,UINT32_C(0x1af0f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ed5a))),8),8)); }
case UINT32_C(0x1af16): { /* push eax */ tick(s,UINT32_C(0x1af16),1); push(s,s->r[0],32); }
case UINT32_C(0x1af17): { /* call 0x1b168 */ tick(s,UINT32_C(0x1af17),5); uint32_t target=UINT32_C(0x1b168);push(s,UINT32_C(0x1af1c),32);s->ip=target;return; }
case UINT32_C(0x1af1c): { /* add esp, 4 */ tick(s,UINT32_C(0x1af1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1af1f): { /* call 0x1ab90 */ tick(s,UINT32_C(0x1af1f),5); uint32_t target=UINT32_C(0x1ab90);push(s,UINT32_C(0x1af24),32);s->ip=target;return; }
case UINT32_C(0x1af24): { /* test al, al */ tick(s,UINT32_C(0x1af24),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1af26): { /* jne 0x1ae8f */ tick(s,UINT32_C(0x1af26),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1ae8f);return;} }
case UINT32_C(0x1af2c): { /* cmp word ptr [0x6ed5c], 0 */ tick(s,UINT32_C(0x1af2c),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ed5c))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1af34): { /* je 0x1af43 */ tick(s,UINT32_C(0x1af34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1af43);return;} }
case UINT32_C(0x1af36): { /* push 0x6ed5c */ tick(s,UINT32_C(0x1af36),5); push(s,UINT32_C(0x6ed5c),32); }
case UINT32_C(0x1af3b): { /* call 0x1b0f0 */ tick(s,UINT32_C(0x1af3b),5); uint32_t target=UINT32_C(0x1b0f0);push(s,UINT32_C(0x1af40),32);s->ip=target;return; }
case UINT32_C(0x1af40): { /* add esp, 4 */ tick(s,UINT32_C(0x1af40),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1af43): { /* push 0 */ tick(s,UINT32_C(0x1af43),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1af45): { /* call 0x1abec */ tick(s,UINT32_C(0x1af45),5); uint32_t target=UINT32_C(0x1abec);push(s,UINT32_C(0x1af4a),32);s->ip=target;return; }
case UINT32_C(0x1af4a): { /* add esp, 4 */ tick(s,UINT32_C(0x1af4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1af4d): { /* mov byte ptr [0x6edef], 1 */ tick(s,UINT32_C(0x1af4d),7); wr(s,(sb(s,3)+(UINT32_C(0x6edef))),UINT32_C(0x1),8); }
case UINT32_C(0x1af54): { /* call 0x18ae0 */ tick(s,UINT32_C(0x1af54),5); uint32_t target=UINT32_C(0x18ae0);push(s,UINT32_C(0x1af59),32);s->ip=target;return; }
case UINT32_C(0x1af59): { /* push 0x6ed5c */ tick(s,UINT32_C(0x1af59),5); push(s,UINT32_C(0x6ed5c),32); }
case UINT32_C(0x1af5e): { /* push 0x6ed18 */ tick(s,UINT32_C(0x1af5e),5); push(s,UINT32_C(0x6ed18),32); }
case UINT32_C(0x1af63): { /* call 0x1abbc */ tick(s,UINT32_C(0x1af63),5); uint32_t target=UINT32_C(0x1abbc);push(s,UINT32_C(0x1af68),32);s->ip=target;return; }
case UINT32_C(0x1af68): { /* add esp, 8 */ tick(s,UINT32_C(0x1af68),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1af6b): { /* mov byte ptr [0x6edce], 1 */ tick(s,UINT32_C(0x1af6b),7); wr(s,(sb(s,3)+(UINT32_C(0x6edce))),UINT32_C(0x1),8); }
case UINT32_C(0x1af72): { /* push 2 */ tick(s,UINT32_C(0x1af72),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1af74): { /* push 0x6ee5f */ tick(s,UINT32_C(0x1af74),5); push(s,UINT32_C(0x6ee5f),32); }
case UINT32_C(0x1af79): { /* push 0x6ee5d */ tick(s,UINT32_C(0x1af79),5); push(s,UINT32_C(0x6ee5d),32); }
case UINT32_C(0x1af7e): { /* call 0x1ae0c */ tick(s,UINT32_C(0x1af7e),5); uint32_t target=UINT32_C(0x1ae0c);push(s,UINT32_C(0x1af83),32);s->ip=target;return; }
case UINT32_C(0x1af83): { /* add esp, 0xc */ tick(s,UINT32_C(0x1af83),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1af86): { /* push 1 */ tick(s,UINT32_C(0x1af86),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1af88): { /* push 0x6ee5f */ tick(s,UINT32_C(0x1af88),5); push(s,UINT32_C(0x6ee5f),32); }
case UINT32_C(0x1af8d): { /* push 0x6ee5d */ tick(s,UINT32_C(0x1af8d),5); push(s,UINT32_C(0x6ee5d),32); }
case UINT32_C(0x1af92): { /* call 0x1ae0c */ tick(s,UINT32_C(0x1af92),5); uint32_t target=UINT32_C(0x1ae0c);push(s,UINT32_C(0x1af97),32);s->ip=target;return; }
case UINT32_C(0x1af97): { /* add esp, 0xc */ tick(s,UINT32_C(0x1af97),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1af9a): { /* push 3 */ tick(s,UINT32_C(0x1af9a),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x1af9c): { /* call 0x1ad98 */ tick(s,UINT32_C(0x1af9c),5); uint32_t target=UINT32_C(0x1ad98);push(s,UINT32_C(0x1afa1),32);s->ip=target;return; }
case UINT32_C(0x1afa1): { /* add esp, 4 */ tick(s,UINT32_C(0x1afa1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1afa4): { /* push 2 */ tick(s,UINT32_C(0x1afa4),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1afa6): { /* push 0x6ee5b */ tick(s,UINT32_C(0x1afa6),5); push(s,UINT32_C(0x6ee5b),32); }
case UINT32_C(0x1afab): { /* push 0x6ee59 */ tick(s,UINT32_C(0x1afab),5); push(s,UINT32_C(0x6ee59),32); }
case UINT32_C(0x1afb0): { /* call 0x1ae0c */ tick(s,UINT32_C(0x1afb0),5); uint32_t target=UINT32_C(0x1ae0c);push(s,UINT32_C(0x1afb5),32);s->ip=target;return; }
case UINT32_C(0x1afb5): { /* add esp, 0xc */ tick(s,UINT32_C(0x1afb5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1afb8): { /* push 1 */ tick(s,UINT32_C(0x1afb8),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1afba): { /* push 0x6ee5b */ tick(s,UINT32_C(0x1afba),5); push(s,UINT32_C(0x6ee5b),32); }
case UINT32_C(0x1afbf): { /* push 0x6ee59 */ tick(s,UINT32_C(0x1afbf),5); push(s,UINT32_C(0x6ee59),32); }
case UINT32_C(0x1afc4): { /* call 0x1ae0c */ tick(s,UINT32_C(0x1afc4),5); uint32_t target=UINT32_C(0x1ae0c);push(s,UINT32_C(0x1afc9),32);s->ip=target;return; }
case UINT32_C(0x1afc9): { /* add esp, 0xc */ tick(s,UINT32_C(0x1afc9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1afcc): { /* push 0x6ed18 */ tick(s,UINT32_C(0x1afcc),5); push(s,UINT32_C(0x6ed18),32); }
case UINT32_C(0x1afd1): { /* push 0x6ed5c */ tick(s,UINT32_C(0x1afd1),5); push(s,UINT32_C(0x6ed5c),32); }
case UINT32_C(0x1afd6): { /* call 0x1abbc */ tick(s,UINT32_C(0x1afd6),5); uint32_t target=UINT32_C(0x1abbc);push(s,UINT32_C(0x1afdb),32);s->ip=target;return; }
case UINT32_C(0x1afdb): { /* add esp, 8 */ tick(s,UINT32_C(0x1afdb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1afde): { /* mov eax, dword ptr [0x6ed20] */ tick(s,UINT32_C(0x1afde),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ed20))),32)); }
case UINT32_C(0x1afe3): { /* mov dword ptr [0x6db5c], eax */ tick(s,UINT32_C(0x1afe3),5); wr(s,(sb(s,3)+(UINT32_C(0x6db5c))),s->r[0],32); }
case UINT32_C(0x1afe8): { /* jmp 0x1af02 */ tick(s,UINT32_C(0x1afe8),5); s->ip=UINT32_C(0x1af02);return; }
case UINT32_C(0x1afed): { /* push dword ptr [0x6ed1c] */ tick(s,UINT32_C(0x1afed),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ed1c))),32),32); }
case UINT32_C(0x1aff3): { /* call 0x2008c */ tick(s,UINT32_C(0x1aff3),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x1aff8),32);s->ip=target;return; }
case UINT32_C(0x1aff8): { /* add esp, 4 */ tick(s,UINT32_C(0x1aff8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1affb): { /* push dword ptr [0x6ed14] */ tick(s,UINT32_C(0x1affb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ed14))),32),32); }
s->ip=UINT32_C(0x1b001);return;
default: fail(s,"untranslated instruction address"); }}
