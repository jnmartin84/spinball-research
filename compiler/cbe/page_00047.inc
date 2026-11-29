static void page_47(CPU *s) { switch(s->ip) {
case UINT32_C(0x47000): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x47000),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x47003): { /* jmp 0x46fdc */ tick(s,UINT32_C(0x47003),2); s->ip=UINT32_C(0x46fdc);return; }
case UINT32_C(0x47005): { /* test eax, eax */ tick(s,UINT32_C(0x47005),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47007): { /* je 0x47023 */ tick(s,UINT32_C(0x47007),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x4700d): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x4700d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x47010): { /* jne 0x47023 */ tick(s,UINT32_C(0x47010),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x47012): { /* test bl, bl */ tick(s,UINT32_C(0x47012),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47014): { /* jne 0x47023 */ tick(s,UINT32_C(0x47014),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x47016): { /* cmp byte ptr [0x70c37], 0 */ tick(s,UINT32_C(0x47016),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c37))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4701d): { /* jne 0x47023 */ tick(s,UINT32_C(0x4701d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47023);return;} }
case UINT32_C(0x4701f): { /* mov byte ptr [ebp - 0x14], 1 */ tick(s,UINT32_C(0x4701f),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x47023): { /* test byte ptr [edi + 0x6abe4], 4 */ tick(s,UINT32_C(0x47023),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[7])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x4702a): { /* setne al */ tick(s,UINT32_C(0x4702a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4702d): { /* and eax, 0xff */ tick(s,UINT32_C(0x4702d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47032): { /* mov ch, byte ptr [edi + 0x6a3b8] */ tick(s,UINT32_C(0x47032),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47038): { /* mov byte ptr [ebp - 0x18], al */ tick(s,UINT32_C(0x47038),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4703b): { /* test ch, 2 */ tick(s,UINT32_C(0x4703b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4703e): { /* jne 0x470cf */ tick(s,UINT32_C(0x4703e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x470cf);return;} }
case UINT32_C(0x47044): { /* mov ecx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x47044),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x47047): { /* mov ebx, dword ptr [ebp - 0x1b] */ tick(s,UINT32_C(0x47047),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe5) + s->r[5])),32)); }
case UINT32_C(0x4704a): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4704a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4704d): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4704d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x47050): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x47050),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x47053): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x47053),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x47056): { /* call 0x46dfc */ tick(s,UINT32_C(0x47056),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x4705b),32);s->ip=target;return; }
case UINT32_C(0x4705b): { /* test al, al */ tick(s,UINT32_C(0x4705b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4705d): { /* je 0x47197 */ tick(s,UINT32_C(0x4705d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47197);return;} }
case UINT32_C(0x47063): { /* cmp byte ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x47063),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47067): { /* je 0x47197 */ tick(s,UINT32_C(0x47067),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47197);return;} }
case UINT32_C(0x4706d): { /* mov al, 1 */ tick(s,UINT32_C(0x4706d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4706f): { /* jmp 0x471ea */ tick(s,UINT32_C(0x4706f),5); s->ip=UINT32_C(0x471ea);return; }
case UINT32_C(0x47074): { /* mov edi, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x47074),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x47077): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x47077),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4707a): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4707a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4707d): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x4707d),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x47080): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47080),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47082): { /* mov ecx, edi */ tick(s,UINT32_C(0x47082),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x47084): { /* call 0x46dfc */ tick(s,UINT32_C(0x47084),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x47089),32);s->ip=target;return; }
case UINT32_C(0x47089): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x47089),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4708c): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4708c),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x47091): { /* mov ecx, edi */ tick(s,UINT32_C(0x47091),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x47093): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x47093),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x47096): { /* call 0x46dfc */ tick(s,UINT32_C(0x47096),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x4709b),32);s->ip=target;return; }
case UINT32_C(0x4709b): { /* xor al, al */ tick(s,UINT32_C(0x4709b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4709d): { /* mov esp, ebp */ tick(s,UINT32_C(0x4709d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4709f): { /* pop ebp */ tick(s,UINT32_C(0x4709f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x470a0): { /* pop edi */ tick(s,UINT32_C(0x470a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x470a1): { /* pop esi */ tick(s,UINT32_C(0x470a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x470a2): { /* ret  */ tick(s,UINT32_C(0x470a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x470a3): { /* mov edi, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x470a3),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x470a6): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x470a6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x470a9): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x470a9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x470ac): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x470ac),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x470af): { /* xor ebx, ebx */ tick(s,UINT32_C(0x470af),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x470b1): { /* mov ecx, edi */ tick(s,UINT32_C(0x470b1),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x470b3): { /* call 0x46dfc */ tick(s,UINT32_C(0x470b3),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x470b8),32);s->ip=target;return; }
case UINT32_C(0x470b8): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x470b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x470bb): { /* mov ecx, edi */ tick(s,UINT32_C(0x470bb),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x470bd): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x470bd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x470c0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x470c0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x470c2): { /* call 0x46dfc */ tick(s,UINT32_C(0x470c2),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x470c7),32);s->ip=target;return; }
case UINT32_C(0x470c7): { /* xor al, al */ tick(s,UINT32_C(0x470c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x470c9): { /* mov esp, ebp */ tick(s,UINT32_C(0x470c9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x470cb): { /* pop ebp */ tick(s,UINT32_C(0x470cb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x470cc): { /* pop edi */ tick(s,UINT32_C(0x470cc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x470cd): { /* pop esi */ tick(s,UINT32_C(0x470cd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x470ce): { /* ret  */ tick(s,UINT32_C(0x470ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x470cf): { /* mov eax, edi */ tick(s,UINT32_C(0x470cf),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x470d1): { /* call 0x42454 */ tick(s,UINT32_C(0x470d1),5); uint32_t target=UINT32_C(0x42454);push(s,UINT32_C(0x470d6),32);s->ip=target;return; }
case UINT32_C(0x470d6): { /* test al, al */ tick(s,UINT32_C(0x470d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x470d8): { /* je 0x47131 */ tick(s,UINT32_C(0x470d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47131);return;} }
case UINT32_C(0x470da): { /* mov ecx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x470da),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x470dd): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x470dd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x470e0): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x470e0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x470e3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x470e3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x470e5): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x470e5),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x470e8): { /* call 0x46dfc */ tick(s,UINT32_C(0x470e8),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x470ed),32);s->ip=target;return; }
case UINT32_C(0x470ed): { /* test al, al */ tick(s,UINT32_C(0x470ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x470ef): { /* je 0x470fd */ tick(s,UINT32_C(0x470ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x470fd);return;} }
case UINT32_C(0x470f1): { /* cmp byte ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x470f1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x470f5): { /* je 0x470fd */ tick(s,UINT32_C(0x470f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x470fd);return;} }
case UINT32_C(0x470f7): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x470f7),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x470fb): { /* jmp 0x47102 */ tick(s,UINT32_C(0x470fb),2); s->ip=UINT32_C(0x47102);return; }
case UINT32_C(0x470fd): { /* xor dh, dh */ tick(s,UINT32_C(0x470fd),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x470ff): { /* mov byte ptr [ebp - 8], dh */ tick(s,UINT32_C(0x470ff),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x47102): { /* mov ecx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x47102),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x47105): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x47105),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x47108): { /* mov ebx, 1 */ tick(s,UINT32_C(0x47108),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4710d): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4710d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x47110): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x47110),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x47113): { /* call 0x46dfc */ tick(s,UINT32_C(0x47113),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x47118),32);s->ip=target;return; }
case UINT32_C(0x47118): { /* test al, al */ tick(s,UINT32_C(0x47118),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4711a): { /* je 0x47197 */ tick(s,UINT32_C(0x4711a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47197);return;} }
case UINT32_C(0x47120): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x47120),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47124): { /* je 0x47197 */ tick(s,UINT32_C(0x47124),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47197);return;} }
case UINT32_C(0x4712a): { /* mov al, 1 */ tick(s,UINT32_C(0x4712a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4712c): { /* jmp 0x471ea */ tick(s,UINT32_C(0x4712c),5); s->ip=UINT32_C(0x471ea);return; }
case UINT32_C(0x47131): { /* mov eax, edi */ tick(s,UINT32_C(0x47131),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x47133): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x47133),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x47136): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x47136),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x47139): { /* call 0x42664 */ tick(s,UINT32_C(0x47139),5); uint32_t target=UINT32_C(0x42664);push(s,UINT32_C(0x4713e),32);s->ip=target;return; }
case UINT32_C(0x4713e): { /* test al, al */ tick(s,UINT32_C(0x4713e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47140): { /* jne 0x4714a */ tick(s,UINT32_C(0x47140),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4714a);return;} }
case UINT32_C(0x47142): { /* cmp edi, 0x98 */ tick(s,UINT32_C(0x47142),6); uint32_t a=s->r[7],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x47148): { /* jne 0x4719b */ tick(s,UINT32_C(0x47148),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4719b);return;} }
case UINT32_C(0x4714a): { /* mov ecx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x4714a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x4714d): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x4714d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x47150): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x47150),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x47153): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47153),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47155): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x47155),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x47158): { /* call 0x46dfc */ tick(s,UINT32_C(0x47158),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x4715d),32);s->ip=target;return; }
case UINT32_C(0x4715d): { /* test al, al */ tick(s,UINT32_C(0x4715d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4715f): { /* je 0x4716d */ tick(s,UINT32_C(0x4715f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4716d);return;} }
case UINT32_C(0x47161): { /* cmp byte ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x47161),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47165): { /* je 0x4716d */ tick(s,UINT32_C(0x47165),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4716d);return;} }
case UINT32_C(0x47167): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x47167),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x4716b): { /* jmp 0x47172 */ tick(s,UINT32_C(0x4716b),2); s->ip=UINT32_C(0x47172);return; }
case UINT32_C(0x4716d): { /* xor ch, ch */ tick(s,UINT32_C(0x4716d),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4716f): { /* mov byte ptr [ebp - 4], ch */ tick(s,UINT32_C(0x4716f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x47172): { /* mov ecx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x47172),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x47175): { /* mov ebx, dword ptr [ebp - 0x1b] */ tick(s,UINT32_C(0x47175),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe5) + s->r[5])),32)); }
case UINT32_C(0x47178): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x47178),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x4717b): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4717b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4717e): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4717e),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x47181): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x47181),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x47184): { /* call 0x46dfc */ tick(s,UINT32_C(0x47184),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x47189),32);s->ip=target;return; }
case UINT32_C(0x47189): { /* test al, al */ tick(s,UINT32_C(0x47189),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4718b): { /* je 0x47197 */ tick(s,UINT32_C(0x4718b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47197);return;} }
case UINT32_C(0x4718d): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x4718d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47191): { /* je 0x47197 */ tick(s,UINT32_C(0x47191),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47197);return;} }
case UINT32_C(0x47193): { /* mov al, 1 */ tick(s,UINT32_C(0x47193),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47195): { /* jmp 0x471ea */ tick(s,UINT32_C(0x47195),2); s->ip=UINT32_C(0x471ea);return; }
case UINT32_C(0x47197): { /* xor al, al */ tick(s,UINT32_C(0x47197),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47199): { /* jmp 0x471ea */ tick(s,UINT32_C(0x47199),2); s->ip=UINT32_C(0x471ea);return; }
case UINT32_C(0x4719b): { /* mov ecx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x4719b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x4719e): { /* mov ebx, dword ptr [ebp - 0x1b] */ tick(s,UINT32_C(0x4719e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe5) + s->r[5])),32)); }
case UINT32_C(0x471a1): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x471a1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x471a4): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x471a4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x471a7): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x471a7),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x471aa): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x471aa),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x471ad): { /* call 0x46dfc */ tick(s,UINT32_C(0x471ad),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x471b2),32);s->ip=target;return; }
case UINT32_C(0x471b2): { /* test al, al */ tick(s,UINT32_C(0x471b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x471b4): { /* je 0x471c2 */ tick(s,UINT32_C(0x471b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x471c2);return;} }
case UINT32_C(0x471b6): { /* cmp byte ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x471b6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x471ba): { /* je 0x471c2 */ tick(s,UINT32_C(0x471ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x471c2);return;} }
case UINT32_C(0x471bc): { /* mov byte ptr [ebp - 0x1c], 1 */ tick(s,UINT32_C(0x471bc),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x471c0): { /* jmp 0x471c7 */ tick(s,UINT32_C(0x471c0),2); s->ip=UINT32_C(0x471c7);return; }
case UINT32_C(0x471c2): { /* xor dh, dh */ tick(s,UINT32_C(0x471c2),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x471c4): { /* mov byte ptr [ebp - 0x1c], dh */ tick(s,UINT32_C(0x471c4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x471c7): { /* mov ecx, dword ptr [ebp - 0xf] */ tick(s,UINT32_C(0x471c7),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff1) + s->r[5])),32)); }
case UINT32_C(0x471ca): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x471ca),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x471cd): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x471cd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x471d0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x471d0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x471d2): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x471d2),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x471d5): { /* call 0x46dfc */ tick(s,UINT32_C(0x471d5),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x471da),32);s->ip=target;return; }
case UINT32_C(0x471da): { /* test al, al */ tick(s,UINT32_C(0x471da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x471dc): { /* je 0x471e8 */ tick(s,UINT32_C(0x471dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x471e8);return;} }
case UINT32_C(0x471de): { /* cmp byte ptr [ebp - 0x1c], 0 */ tick(s,UINT32_C(0x471de),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x471e2): { /* je 0x471e8 */ tick(s,UINT32_C(0x471e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x471e8);return;} }
case UINT32_C(0x471e4): { /* mov al, 1 */ tick(s,UINT32_C(0x471e4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x471e6): { /* jmp 0x471ea */ tick(s,UINT32_C(0x471e6),2); s->ip=UINT32_C(0x471ea);return; }
case UINT32_C(0x471e8): { /* xor al, al */ tick(s,UINT32_C(0x471e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x471ea): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x471ea),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x471ed): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x471ed),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x471f1): { /* je 0x471f8 */ tick(s,UINT32_C(0x471f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x471f8);return;} }
case UINT32_C(0x471f3): { /* xor cl, cl */ tick(s,UINT32_C(0x471f3),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x471f5): { /* mov byte ptr [ebp - 0x10], cl */ tick(s,UINT32_C(0x471f5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x471f8): { /* cmp edi, 0xa0 */ tick(s,UINT32_C(0x471f8),6); uint32_t a=s->r[7],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x471fe): { /* jne 0x47205 */ tick(s,UINT32_C(0x471fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47205);return;} }
case UINT32_C(0x47200): { /* call 0x51120 */ tick(s,UINT32_C(0x47200),5); uint32_t target=UINT32_C(0x51120);push(s,UINT32_C(0x47205),32);s->ip=target;return; }
case UINT32_C(0x47205): { /* cmp byte ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x47205),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47209): { /* je 0x4726d */ tick(s,UINT32_C(0x47209),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4726d);return;} }
case UINT32_C(0x4720f): { /* cmp byte ptr [0x6ad08], 0 */ tick(s,UINT32_C(0x4720f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad08))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47216): { /* jne 0x47223 */ tick(s,UINT32_C(0x47216),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47223);return;} }
case UINT32_C(0x47218): { /* mov eax, esi */ tick(s,UINT32_C(0x47218),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4721a): { /* call 0x46d38 */ tick(s,UINT32_C(0x4721a),5); uint32_t target=UINT32_C(0x46d38);push(s,UINT32_C(0x4721f),32);s->ip=target;return; }
case UINT32_C(0x4721f): { /* test al, al */ tick(s,UINT32_C(0x4721f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47221): { /* jne 0x4726d */ tick(s,UINT32_C(0x47221),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4726d);return;} }
case UINT32_C(0x47223): { /* cmp byte ptr [0x6bb18], 1 */ tick(s,UINT32_C(0x47223),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb18))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4722a): { /* jl 0x4723e */ tick(s,UINT32_C(0x4722a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4723e);return;} }
case UINT32_C(0x4722c): { /* cmp byte ptr [0x6bb19], 0 */ tick(s,UINT32_C(0x4722c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb19))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47233): { /* jne 0x4723e */ tick(s,UINT32_C(0x47233),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4723e);return;} }
case UINT32_C(0x47235): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x47235),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4723c): { /* je 0x47256 */ tick(s,UINT32_C(0x4723c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47256);return;} }
case UINT32_C(0x4723e): { /* mov bl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4723e),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47241): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x47241),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x47244): { /* je 0x4724b */ tick(s,UINT32_C(0x47244),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4724b);return;} }
case UINT32_C(0x47246): { /* cmp bl, 0x22 */ tick(s,UINT32_C(0x47246),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x47249): { /* jne 0x47256 */ tick(s,UINT32_C(0x47249),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47256);return;} }
case UINT32_C(0x4724b): { /* mov eax, esi */ tick(s,UINT32_C(0x4724b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4724d): { /* call 0x221ac */ tick(s,UINT32_C(0x4724d),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x47252),32);s->ip=target;return; }
case UINT32_C(0x47252): { /* test eax, eax */ tick(s,UINT32_C(0x47252),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47254): { /* jne 0x4726d */ tick(s,UINT32_C(0x47254),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4726d);return;} }
case UINT32_C(0x47256): { /* mov ecx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x47256),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x47259): { /* mov ebx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x47259),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x4725f): { /* mov eax, esi */ tick(s,UINT32_C(0x4725f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x47261): { /* mov edx, esi */ tick(s,UINT32_C(0x47261),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x47263): { /* call 0x46904 */ tick(s,UINT32_C(0x47263),5); uint32_t target=UINT32_C(0x46904);push(s,UINT32_C(0x47268),32);s->ip=target;return; }
case UINT32_C(0x47268): { /* call 0x52958 */ tick(s,UINT32_C(0x47268),5); uint32_t target=UINT32_C(0x52958);push(s,UINT32_C(0x4726d),32);s->ip=target;return; }
case UINT32_C(0x4726d): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4726d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47270): { /* mov esp, ebp */ tick(s,UINT32_C(0x47270),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47272): { /* pop ebp */ tick(s,UINT32_C(0x47272),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47273): { /* pop edi */ tick(s,UINT32_C(0x47273),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47274): { /* pop esi */ tick(s,UINT32_C(0x47274),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47275): { /* ret  */ tick(s,UINT32_C(0x47275),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47278): { /* push edx */ tick(s,UINT32_C(0x47278),1); push(s,s->r[2],32); }
case UINT32_C(0x47279): { /* push ebp */ tick(s,UINT32_C(0x47279),1); push(s,s->r[5],32); }
case UINT32_C(0x4727a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4727a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4727c): { /* xor edx, edx */ tick(s,UINT32_C(0x4727c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4727e): { /* mov dl, al */ tick(s,UINT32_C(0x4727e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47280): { /* mov eax, edx */ tick(s,UINT32_C(0x47280),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x47282): { /* call 0x42614 */ tick(s,UINT32_C(0x47282),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x47287),32);s->ip=target;return; }
case UINT32_C(0x47287): { /* cmp eax, 8 */ tick(s,UINT32_C(0x47287),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4728a): { /* jne 0x47291 */ tick(s,UINT32_C(0x4728a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47291);return;} }
case UINT32_C(0x4728c): { /* xor al, al */ tick(s,UINT32_C(0x4728c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4728e): { /* pop ebp */ tick(s,UINT32_C(0x4728e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4728f): { /* pop edx */ tick(s,UINT32_C(0x4728f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47290): { /* ret  */ tick(s,UINT32_C(0x47290),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47291): { /* mov eax, edx */ tick(s,UINT32_C(0x47291),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x47293): { /* call 0x42614 */ tick(s,UINT32_C(0x47293),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x47298),32);s->ip=target;return; }
case UINT32_C(0x47298): { /* cmp eax, 2 */ tick(s,UINT32_C(0x47298),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4729b): { /* jne 0x472b8 */ tick(s,UINT32_C(0x4729b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x472b8);return;} }
case UINT32_C(0x4729d): { /* mov eax, dword ptr [0x70b94] */ tick(s,UINT32_C(0x4729d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b94))),32)); }
case UINT32_C(0x472a2): { /* cmp eax, dword ptr [0x70b90] */ tick(s,UINT32_C(0x472a2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b90))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x472a8): { /* jl 0x472e8 */ tick(s,UINT32_C(0x472a8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x472e8);return;} }
case UINT32_C(0x472aa): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x472aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x472b1): { /* je 0x472e8 */ tick(s,UINT32_C(0x472b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x472e8);return;} }
case UINT32_C(0x472b3): { /* xor al, al */ tick(s,UINT32_C(0x472b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x472b5): { /* pop ebp */ tick(s,UINT32_C(0x472b5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x472b6): { /* pop edx */ tick(s,UINT32_C(0x472b6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x472b7): { /* ret  */ tick(s,UINT32_C(0x472b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x472b8): { /* mov eax, edx */ tick(s,UINT32_C(0x472b8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x472ba): { /* call 0x42614 */ tick(s,UINT32_C(0x472ba),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x472bf),32);s->ip=target;return; }
case UINT32_C(0x472bf): { /* cmp eax, 1 */ tick(s,UINT32_C(0x472bf),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x472c2): { /* jne 0x472d6 */ tick(s,UINT32_C(0x472c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x472d6);return;} }
case UINT32_C(0x472c4): { /* mov eax, dword ptr [0x70b8c] */ tick(s,UINT32_C(0x472c4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b8c))),32)); }
case UINT32_C(0x472c9): { /* cmp eax, dword ptr [0x70b88] */ tick(s,UINT32_C(0x472c9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b88))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x472cf): { /* jl 0x472e8 */ tick(s,UINT32_C(0x472cf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x472e8);return;} }
case UINT32_C(0x472d1): { /* xor al, al */ tick(s,UINT32_C(0x472d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x472d3): { /* pop ebp */ tick(s,UINT32_C(0x472d3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x472d4): { /* pop edx */ tick(s,UINT32_C(0x472d4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x472d5): { /* ret  */ tick(s,UINT32_C(0x472d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x472d6): { /* mov eax, dword ptr [0x70b9c] */ tick(s,UINT32_C(0x472d6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),32)); }
case UINT32_C(0x472db): { /* cmp eax, dword ptr [0x70b98] */ tick(s,UINT32_C(0x472db),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b98))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x472e1): { /* jl 0x472e8 */ tick(s,UINT32_C(0x472e1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x472e8);return;} }
case UINT32_C(0x472e3): { /* xor al, al */ tick(s,UINT32_C(0x472e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x472e5): { /* pop ebp */ tick(s,UINT32_C(0x472e5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x472e6): { /* pop edx */ tick(s,UINT32_C(0x472e6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x472e7): { /* ret  */ tick(s,UINT32_C(0x472e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x472e8): { /* mov al, 1 */ tick(s,UINT32_C(0x472e8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x472ea): { /* pop ebp */ tick(s,UINT32_C(0x472ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x472eb): { /* pop edx */ tick(s,UINT32_C(0x472eb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x472ec): { /* ret  */ tick(s,UINT32_C(0x472ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x472f0): { /* push ebp */ tick(s,UINT32_C(0x472f0),1); push(s,s->r[5],32); }
case UINT32_C(0x472f1): { /* mov ebp, esp */ tick(s,UINT32_C(0x472f1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x472f3): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x472f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x472f6): { /* and eax, 0xff */ tick(s,UINT32_C(0x472f6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x472fb): { /* call 0x47278 */ tick(s,UINT32_C(0x472fb),5); uint32_t target=UINT32_C(0x47278);push(s,UINT32_C(0x47300),32);s->ip=target;return; }
case UINT32_C(0x47300): { /* pop ebp */ tick(s,UINT32_C(0x47300),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47301): { /* ret  */ tick(s,UINT32_C(0x47301),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47304): { /* push ebx */ tick(s,UINT32_C(0x47304),1); push(s,s->r[3],32); }
case UINT32_C(0x47305): { /* push ecx */ tick(s,UINT32_C(0x47305),1); push(s,s->r[1],32); }
case UINT32_C(0x47306): { /* push edx */ tick(s,UINT32_C(0x47306),1); push(s,s->r[2],32); }
case UINT32_C(0x47307): { /* push esi */ tick(s,UINT32_C(0x47307),1); push(s,s->r[6],32); }
case UINT32_C(0x47308): { /* push edi */ tick(s,UINT32_C(0x47308),1); push(s,s->r[7],32); }
case UINT32_C(0x47309): { /* push ebp */ tick(s,UINT32_C(0x47309),1); push(s,s->r[5],32); }
case UINT32_C(0x4730a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4730a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4730c): { /* and eax, 0xff */ tick(s,UINT32_C(0x4730c),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47311): { /* call 0x42614 */ tick(s,UINT32_C(0x47311),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x47316),32);s->ip=target;return; }
case UINT32_C(0x47316): { /* cmp eax, 2 */ tick(s,UINT32_C(0x47316),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x47319): { /* jne 0x47366 */ tick(s,UINT32_C(0x47319),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47366);return;} }
case UINT32_C(0x4731b): { /* cmp byte ptr [0x70c37], 0 */ tick(s,UINT32_C(0x4731b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c37))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47322): { /* je 0x4732f */ tick(s,UINT32_C(0x47322),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4732f);return;} }
case UINT32_C(0x47324): { /* inc dword ptr [0x70b94] */ tick(s,UINT32_C(0x47324),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70b94))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70b94))),v,32); }
case UINT32_C(0x4732a): { /* jmp 0x473f8 */ tick(s,UINT32_C(0x4732a),5); s->ip=UINT32_C(0x473f8);return; }
case UINT32_C(0x4732f): { /* mov eax, dword ptr [0x70b40] */ tick(s,UINT32_C(0x4732f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b40))),32)); }
case UINT32_C(0x47334): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x47334),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x47337): { /* mov ebx, dword ptr [0x70b48] */ tick(s,UINT32_C(0x47337),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b48))),32)); }
case UINT32_C(0x4733d): { /* mov dword ptr [0x70b40], edx */ tick(s,UINT32_C(0x4733d),6); wr(s,(sb(s,3)+(UINT32_C(0x70b40))),s->r[2],32); }
case UINT32_C(0x47343): { /* cmp eax, ebx */ tick(s,UINT32_C(0x47343),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x47345): { /* jl 0x473f8 */ tick(s,UINT32_C(0x47345),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x473f8);return;} }
case UINT32_C(0x4734b): { /* mov ecx, dword ptr [0x70b94] */ tick(s,UINT32_C(0x4734b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70b94))),32)); }
case UINT32_C(0x47351): { /* lea esi, [ebx + 1] */ tick(s,UINT32_C(0x47351),3); s->r[6]=((UINT32_C(0x1) + s->r[3])); }
case UINT32_C(0x47354): { /* inc ecx */ tick(s,UINT32_C(0x47354),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x47355): { /* mov dword ptr [0x70b48], esi */ tick(s,UINT32_C(0x47355),6); wr(s,(sb(s,3)+(UINT32_C(0x70b48))),s->r[6],32); }
case UINT32_C(0x4735b): { /* mov dword ptr [0x70b94], ecx */ tick(s,UINT32_C(0x4735b),6); wr(s,(sb(s,3)+(UINT32_C(0x70b94))),s->r[1],32); }
case UINT32_C(0x47361): { /* jmp 0x473f8 */ tick(s,UINT32_C(0x47361),5); s->ip=UINT32_C(0x473f8);return; }
case UINT32_C(0x47366): { /* cmp eax, 1 */ tick(s,UINT32_C(0x47366),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x47369): { /* jne 0x473b6 */ tick(s,UINT32_C(0x47369),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x473b6);return;} }
case UINT32_C(0x4736b): { /* cmp byte ptr [0x70c37], 0 */ tick(s,UINT32_C(0x4736b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c37))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47372): { /* je 0x47381 */ tick(s,UINT32_C(0x47372),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47381);return;} }
case UINT32_C(0x47374): { /* add dword ptr [0x70b8c], eax */ tick(s,UINT32_C(0x47374),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70b8c))),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x70b8c))),v,32); }
case UINT32_C(0x4737a): { /* pop ebp */ tick(s,UINT32_C(0x4737a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4737b): { /* pop edi */ tick(s,UINT32_C(0x4737b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4737c): { /* pop esi */ tick(s,UINT32_C(0x4737c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4737d): { /* pop edx */ tick(s,UINT32_C(0x4737d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4737e): { /* pop ecx */ tick(s,UINT32_C(0x4737e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4737f): { /* pop ebx */ tick(s,UINT32_C(0x4737f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47380): { /* ret  */ tick(s,UINT32_C(0x47380),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47381): { /* mov eax, dword ptr [0x70b38] */ tick(s,UINT32_C(0x47381),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b38))),32)); }
case UINT32_C(0x47386): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x47386),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x47389): { /* mov dword ptr [0x70b38], edx */ tick(s,UINT32_C(0x47389),6); wr(s,(sb(s,3)+(UINT32_C(0x70b38))),s->r[2],32); }
case UINT32_C(0x4738f): { /* mov edx, dword ptr [0x70b3c] */ tick(s,UINT32_C(0x4738f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b3c))),32)); }
case UINT32_C(0x47395): { /* cmp eax, edx */ tick(s,UINT32_C(0x47395),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x47397): { /* jl 0x473f8 */ tick(s,UINT32_C(0x47397),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x473f8);return;} }
case UINT32_C(0x47399): { /* mov ebx, dword ptr [0x70b8c] */ tick(s,UINT32_C(0x47399),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b8c))),32)); }
case UINT32_C(0x4739f): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x4739f),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x473a2): { /* inc ebx */ tick(s,UINT32_C(0x473a2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x473a3): { /* mov dword ptr [0x70b3c], ecx */ tick(s,UINT32_C(0x473a3),6); wr(s,(sb(s,3)+(UINT32_C(0x70b3c))),s->r[1],32); }
case UINT32_C(0x473a9): { /* mov dword ptr [0x70b8c], ebx */ tick(s,UINT32_C(0x473a9),6); wr(s,(sb(s,3)+(UINT32_C(0x70b8c))),s->r[3],32); }
case UINT32_C(0x473af): { /* pop ebp */ tick(s,UINT32_C(0x473af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x473b0): { /* pop edi */ tick(s,UINT32_C(0x473b0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x473b1): { /* pop esi */ tick(s,UINT32_C(0x473b1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x473b2): { /* pop edx */ tick(s,UINT32_C(0x473b2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x473b3): { /* pop ecx */ tick(s,UINT32_C(0x473b3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x473b4): { /* pop ebx */ tick(s,UINT32_C(0x473b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x473b5): { /* ret  */ tick(s,UINT32_C(0x473b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x473b6): { /* cmp byte ptr [0x70c37], 0 */ tick(s,UINT32_C(0x473b6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c37))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x473bd): { /* je 0x473cc */ tick(s,UINT32_C(0x473bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x473cc);return;} }
case UINT32_C(0x473bf): { /* inc dword ptr [0x70b9c] */ tick(s,UINT32_C(0x473bf),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70b9c))),v,32); }
case UINT32_C(0x473c5): { /* pop ebp */ tick(s,UINT32_C(0x473c5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x473c6): { /* pop edi */ tick(s,UINT32_C(0x473c6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x473c7): { /* pop esi */ tick(s,UINT32_C(0x473c7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x473c8): { /* pop edx */ tick(s,UINT32_C(0x473c8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x473c9): { /* pop ecx */ tick(s,UINT32_C(0x473c9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x473ca): { /* pop ebx */ tick(s,UINT32_C(0x473ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x473cb): { /* ret  */ tick(s,UINT32_C(0x473cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x473cc): { /* mov eax, dword ptr [0x70b44] */ tick(s,UINT32_C(0x473cc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b44))),32)); }
case UINT32_C(0x473d1): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x473d1),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x473d4): { /* mov edi, dword ptr [0x70b4c] */ tick(s,UINT32_C(0x473d4),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70b4c))),32)); }
case UINT32_C(0x473da): { /* mov dword ptr [0x70b44], edx */ tick(s,UINT32_C(0x473da),6); wr(s,(sb(s,3)+(UINT32_C(0x70b44))),s->r[2],32); }
case UINT32_C(0x473e0): { /* cmp eax, edi */ tick(s,UINT32_C(0x473e0),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x473e2): { /* jl 0x473f8 */ tick(s,UINT32_C(0x473e2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x473f8);return;} }
case UINT32_C(0x473e4): { /* mov eax, dword ptr [0x70b9c] */ tick(s,UINT32_C(0x473e4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),32)); }
case UINT32_C(0x473e9): { /* lea edx, [edi + 1] */ tick(s,UINT32_C(0x473e9),3); s->r[2]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x473ec): { /* inc eax */ tick(s,UINT32_C(0x473ec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x473ed): { /* mov dword ptr [0x70b4c], edx */ tick(s,UINT32_C(0x473ed),6); wr(s,(sb(s,3)+(UINT32_C(0x70b4c))),s->r[2],32); }
case UINT32_C(0x473f3): { /* mov dword ptr [0x70b9c], eax */ tick(s,UINT32_C(0x473f3),5); wr(s,(sb(s,3)+(UINT32_C(0x70b9c))),s->r[0],32); }
case UINT32_C(0x473f8): { /* pop ebp */ tick(s,UINT32_C(0x473f8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x473f9): { /* pop edi */ tick(s,UINT32_C(0x473f9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x473fa): { /* pop esi */ tick(s,UINT32_C(0x473fa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x473fb): { /* pop edx */ tick(s,UINT32_C(0x473fb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x473fc): { /* pop ecx */ tick(s,UINT32_C(0x473fc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x473fd): { /* pop ebx */ tick(s,UINT32_C(0x473fd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x473fe): { /* ret  */ tick(s,UINT32_C(0x473fe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47400): { /* push esi */ tick(s,UINT32_C(0x47400),1); push(s,s->r[6],32); }
case UINT32_C(0x47401): { /* push edi */ tick(s,UINT32_C(0x47401),1); push(s,s->r[7],32); }
case UINT32_C(0x47402): { /* push ebp */ tick(s,UINT32_C(0x47402),1); push(s,s->r[5],32); }
case UINT32_C(0x47403): { /* mov ebp, esp */ tick(s,UINT32_C(0x47403),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47405): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x47405),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47408): { /* mov esi, eax */ tick(s,UINT32_C(0x47408),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4740a): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x4740a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4740d): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x4740d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x47410): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x47410),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x47413): { /* xor eax, eax */ tick(s,UINT32_C(0x47413),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47415): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x47415),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47418): { /* call 0x42a30 */ tick(s,UINT32_C(0x47418),5); uint32_t target=UINT32_C(0x42a30);push(s,UINT32_C(0x4741d),32);s->ip=target;return; }
case UINT32_C(0x4741d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4741d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4741f): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4741f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x47422): { /* test eax, eax */ tick(s,UINT32_C(0x47422),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47424): { /* je 0x47544 */ tick(s,UINT32_C(0x47424),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47544);return;} }
case UINT32_C(0x4742a): { /* xor eax, eax */ tick(s,UINT32_C(0x4742a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4742c): { /* mov edx, ebx */ tick(s,UINT32_C(0x4742c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4742e): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4742e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47431): { /* call 0x42bb8 */ tick(s,UINT32_C(0x47431),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x47436),32);s->ip=target;return; }
case UINT32_C(0x47436): { /* mov dword ptr [0x70944], eax */ tick(s,UINT32_C(0x47436),5); wr(s,(sb(s,3)+(UINT32_C(0x70944))),s->r[0],32); }
case UINT32_C(0x4743b): { /* xor eax, eax */ tick(s,UINT32_C(0x4743b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4743d): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4743d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47440): { /* call 0x47304 */ tick(s,UINT32_C(0x47440),5); uint32_t target=UINT32_C(0x47304);push(s,UINT32_C(0x47445),32);s->ip=target;return; }
case UINT32_C(0x47445): { /* xor eax, eax */ tick(s,UINT32_C(0x47445),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47447): { /* push -1 */ tick(s,UINT32_C(0x47447),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x47449): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x47449),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4744c): { /* xor edx, edx */ tick(s,UINT32_C(0x4744c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4744e): { /* call 0x42614 */ tick(s,UINT32_C(0x4744e),5); uint32_t target=UINT32_C(0x42614);push(s,UINT32_C(0x47453),32);s->ip=target;return; }
case UINT32_C(0x47453): { /* movsx ecx, al */ tick(s,UINT32_C(0x47453),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x47456): { /* mov eax, ebx */ tick(s,UINT32_C(0x47456),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47458): { /* mov ebx, 1 */ tick(s,UINT32_C(0x47458),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4745d): { /* call 0x50a5c */ tick(s,UINT32_C(0x4745d),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x47462),32);s->ip=target;return; }
case UINT32_C(0x47462): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x47462),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x47466): { /* jne 0x4746f */ tick(s,UINT32_C(0x47466),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4746f);return;} }
case UINT32_C(0x47468): { /* xor eax, eax */ tick(s,UINT32_C(0x47468),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4746a): { /* jmp 0x47544 */ tick(s,UINT32_C(0x4746a),5); s->ip=UINT32_C(0x47544);return; }
case UINT32_C(0x4746f): { /* movsx edx, ax */ tick(s,UINT32_C(0x4746f),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x47472): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x47472),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x47477): { /* call 0x430e0 */ tick(s,UINT32_C(0x47477),5); uint32_t target=UINT32_C(0x430e0);push(s,UINT32_C(0x4747c),32);s->ip=target;return; }
case UINT32_C(0x4747c): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x4747c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4747e): { /* cmp ah, 2 */ tick(s,UINT32_C(0x4747e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47481): { /* je 0x47488 */ tick(s,UINT32_C(0x47481),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47488);return;} }
case UINT32_C(0x47483): { /* cmp ah, 1 */ tick(s,UINT32_C(0x47483),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x47486): { /* jne 0x47491 */ tick(s,UINT32_C(0x47486),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47491);return;} }
case UINT32_C(0x47488): { /* mov eax, esi */ tick(s,UINT32_C(0x47488),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4748a): { /* call 0x42c40 */ tick(s,UINT32_C(0x4748a),5); uint32_t target=UINT32_C(0x42c40);push(s,UINT32_C(0x4748f),32);s->ip=target;return; }
case UINT32_C(0x4748f): { /* jmp 0x474a5 */ tick(s,UINT32_C(0x4748f),2); s->ip=UINT32_C(0x474a5);return; }
case UINT32_C(0x47491): { /* mov ecx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x47491),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x47494): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x47494),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x47497): { /* xor edx, edx */ tick(s,UINT32_C(0x47497),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x47499): { /* xor eax, eax */ tick(s,UINT32_C(0x47499),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4749b): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4749b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4749e): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x4749e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x474a0): { /* call 0x18228 */ tick(s,UINT32_C(0x474a0),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x474a5),32);s->ip=target;return; }
case UINT32_C(0x474a5): { /* mov edi, eax */ tick(s,UINT32_C(0x474a5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x474a7): { /* xor eax, eax */ tick(s,UINT32_C(0x474a7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x474a9): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x474a9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x474ac): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x474ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x474af): { /* call 0x42bb8 */ tick(s,UINT32_C(0x474af),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x474b4),32);s->ip=target;return; }
case UINT32_C(0x474b4): { /* xor edx, edx */ tick(s,UINT32_C(0x474b4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x474b6): { /* mov ecx, edi */ tick(s,UINT32_C(0x474b6),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x474b8): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x474b8),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x474bb): { /* mov ebx, eax */ tick(s,UINT32_C(0x474bb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x474bd): { /* cmp dl, 8 */ tick(s,UINT32_C(0x474bd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x474c0): { /* jb 0x474ce */ tick(s,UINT32_C(0x474c0),2); if((s->flags&CF)){s->ip=UINT32_C(0x474ce);return;} }
case UINT32_C(0x474c2): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x474c2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x474c5): { /* ja 0x474ce */ tick(s,UINT32_C(0x474c5),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x474ce);return;} }
case UINT32_C(0x474c7): { /* mov eax, 0x7f */ tick(s,UINT32_C(0x474c7),5); s->r[0]=(UINT32_C(0x7f)); }
case UINT32_C(0x474cc): { /* jmp 0x474d3 */ tick(s,UINT32_C(0x474cc),2); s->ip=UINT32_C(0x474d3);return; }
case UINT32_C(0x474ce): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x474ce),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x474d3): { /* call 0x18228 */ tick(s,UINT32_C(0x474d3),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x474d8),32);s->ip=target;return; }
case UINT32_C(0x474d8): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x474d8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x474db): { /* mov ebx, eax */ tick(s,UINT32_C(0x474db),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x474dd): { /* test edx, edx */ tick(s,UINT32_C(0x474dd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x474df): { /* je 0x4751b */ tick(s,UINT32_C(0x474df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4751b);return;} }
case UINT32_C(0x474e1): { /* mov eax, edx */ tick(s,UINT32_C(0x474e1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x474e3): { /* mov edx, ebx */ tick(s,UINT32_C(0x474e3),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x474e5): { /* call 0x42cdc */ tick(s,UINT32_C(0x474e5),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x474ea),32);s->ip=target;return; }
case UINT32_C(0x474ea): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x474ea),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x474ed): { /* mov edx, eax */ tick(s,UINT32_C(0x474ed),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x474ef): { /* mov ecx, eax */ tick(s,UINT32_C(0x474ef),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x474f1): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x474f1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x474f4): { /* cmp eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x474f4),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x474f7): { /* jne 0x474fc */ tick(s,UINT32_C(0x474f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x474fc);return;} }
case UINT32_C(0x474f9): { /* mov dword ptr [ebx + 8], edx */ tick(s,UINT32_C(0x474f9),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[2],32); }
case UINT32_C(0x474fc): { /* xor eax, eax */ tick(s,UINT32_C(0x474fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x474fe): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x474fe),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x47501): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x47501),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47504): { /* call 0x42bb8 */ tick(s,UINT32_C(0x47504),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x47509),32);s->ip=target;return; }
case UINT32_C(0x47509): { /* mov ebx, eax */ tick(s,UINT32_C(0x47509),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4750b): { /* xor edx, edx */ tick(s,UINT32_C(0x4750b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4750d): { /* mov eax, esi */ tick(s,UINT32_C(0x4750d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4750f): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4750f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47512): { /* call 0x42e20 */ tick(s,UINT32_C(0x47512),5); uint32_t target=UINT32_C(0x42e20);push(s,UINT32_C(0x47517),32);s->ip=target;return; }
case UINT32_C(0x47517): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x47517),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x47519): { /* jmp 0x47528 */ tick(s,UINT32_C(0x47519),2); s->ip=UINT32_C(0x47528);return; }
case UINT32_C(0x4751b): { /* mov eax, esi */ tick(s,UINT32_C(0x4751b),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4751d): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4751d),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47520): { /* call 0x42e20 */ tick(s,UINT32_C(0x47520),5); uint32_t target=UINT32_C(0x42e20);push(s,UINT32_C(0x47525),32);s->ip=target;return; }
case UINT32_C(0x47525): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x47525),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x47528): { /* call 0x4c960 */ tick(s,UINT32_C(0x47528),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x4752d),32);s->ip=target;return; }
case UINT32_C(0x4752d): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x4752d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47534): { /* jne 0x47542 */ tick(s,UINT32_C(0x47534),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47542);return;} }
case UINT32_C(0x47536): { /* mov eax, dword ptr [0x70944] */ tick(s,UINT32_C(0x47536),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70944))),32)); }
case UINT32_C(0x4753b): { /* mov edx, esi */ tick(s,UINT32_C(0x4753b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x4753d): { /* call 0x43d64 */ tick(s,UINT32_C(0x4753d),5); uint32_t target=UINT32_C(0x43d64);push(s,UINT32_C(0x47542),32);s->ip=target;return; }
case UINT32_C(0x47542): { /* mov eax, edi */ tick(s,UINT32_C(0x47542),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x47544): { /* mov esp, ebp */ tick(s,UINT32_C(0x47544),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47546): { /* pop ebp */ tick(s,UINT32_C(0x47546),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47547): { /* pop edi */ tick(s,UINT32_C(0x47547),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47548): { /* pop esi */ tick(s,UINT32_C(0x47548),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47549): { /* ret  */ tick(s,UINT32_C(0x47549),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4754c): { /* push ebx */ tick(s,UINT32_C(0x4754c),1); push(s,s->r[3],32); }
case UINT32_C(0x4754d): { /* push edx */ tick(s,UINT32_C(0x4754d),1); push(s,s->r[2],32); }
case UINT32_C(0x4754e): { /* push ebp */ tick(s,UINT32_C(0x4754e),1); push(s,s->r[5],32); }
case UINT32_C(0x4754f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4754f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47551): { /* mov edx, eax */ tick(s,UINT32_C(0x47551),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x47553): { /* test edx, edx */ tick(s,UINT32_C(0x47553),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x47555): { /* je 0x47591 */ tick(s,UINT32_C(0x47555),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47591);return;} }
case UINT32_C(0x47557): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47557),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47559): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x47559),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4755b): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4755b),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x4755e): { /* jg 0x4756b */ tick(s,UINT32_C(0x4755e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4756b);return;} }
case UINT32_C(0x47560): { /* mov eax, edx */ tick(s,UINT32_C(0x47560),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x47562): { /* call 0x52864 */ tick(s,UINT32_C(0x47562),5); uint32_t target=UINT32_C(0x52864);push(s,UINT32_C(0x47567),32);s->ip=target;return; }
case UINT32_C(0x47567): { /* pop ebp */ tick(s,UINT32_C(0x47567),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47568): { /* pop edx */ tick(s,UINT32_C(0x47568),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47569): { /* pop ebx */ tick(s,UINT32_C(0x47569),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4756a): { /* ret  */ tick(s,UINT32_C(0x4756a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4756b): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4756b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4756e): { /* call 0x52864 */ tick(s,UINT32_C(0x4756e),5); uint32_t target=UINT32_C(0x52864);push(s,UINT32_C(0x47573),32);s->ip=target;return; }
case UINT32_C(0x47573): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x47573),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x47576): { /* call 0x4754c */ tick(s,UINT32_C(0x47576),5); uint32_t target=UINT32_C(0x4754c);push(s,UINT32_C(0x4757b),32);s->ip=target;return; }
case UINT32_C(0x4757b): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4757b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x47582): { /* je 0x47591 */ tick(s,UINT32_C(0x47582),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47591);return;} }
case UINT32_C(0x47584): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x47584),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x47587): { /* call 0x52864 */ tick(s,UINT32_C(0x47587),5); uint32_t target=UINT32_C(0x52864);push(s,UINT32_C(0x4758c),32);s->ip=target;return; }
case UINT32_C(0x4758c): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4758c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4758f): { /* jmp 0x47553 */ tick(s,UINT32_C(0x4758f),2); s->ip=UINT32_C(0x47553);return; }
case UINT32_C(0x47591): { /* pop ebp */ tick(s,UINT32_C(0x47591),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47592): { /* pop edx */ tick(s,UINT32_C(0x47592),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47593): { /* pop ebx */ tick(s,UINT32_C(0x47593),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47594): { /* ret  */ tick(s,UINT32_C(0x47594),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47598): { /* push ebx */ tick(s,UINT32_C(0x47598),1); push(s,s->r[3],32); }
case UINT32_C(0x47599): { /* push ecx */ tick(s,UINT32_C(0x47599),1); push(s,s->r[1],32); }
case UINT32_C(0x4759a): { /* push esi */ tick(s,UINT32_C(0x4759a),1); push(s,s->r[6],32); }
case UINT32_C(0x4759b): { /* push ebp */ tick(s,UINT32_C(0x4759b),1); push(s,s->r[5],32); }
case UINT32_C(0x4759c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4759c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4759e): { /* mov ebx, eax */ tick(s,UINT32_C(0x4759e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x475a0): { /* mov esi, edx */ tick(s,UINT32_C(0x475a0),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x475a2): { /* call 0x4754c */ tick(s,UINT32_C(0x475a2),5); uint32_t target=UINT32_C(0x4754c);push(s,UINT32_C(0x475a7),32);s->ip=target;return; }
case UINT32_C(0x475a7): { /* mov ecx, dword ptr [0x70944] */ tick(s,UINT32_C(0x475a7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70944))),32)); }
case UINT32_C(0x475ad): { /* xor eax, eax */ tick(s,UINT32_C(0x475ad),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x475af): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x475af),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x475b2): { /* mov al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x475b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x475b5): { /* call 0x42bb8 */ tick(s,UINT32_C(0x475b5),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x475ba),32);s->ip=target;return; }
case UINT32_C(0x475ba): { /* mov edx, dword ptr [0x70944] */ tick(s,UINT32_C(0x475ba),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70944))),32)); }
case UINT32_C(0x475c0): { /* mov ecx, eax */ tick(s,UINT32_C(0x475c0),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x475c2): { /* mov dl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x475c2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x475c5): { /* and edx, 0xff */ tick(s,UINT32_C(0x475c5),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x475cb): { /* mov eax, ebx */ tick(s,UINT32_C(0x475cb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x475cd): { /* mov ebx, ecx */ tick(s,UINT32_C(0x475cd),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x475cf): { /* call 0x42e20 */ tick(s,UINT32_C(0x475cf),5); uint32_t target=UINT32_C(0x42e20);push(s,UINT32_C(0x475d4),32);s->ip=target;return; }
case UINT32_C(0x475d4): { /* mov eax, esi */ tick(s,UINT32_C(0x475d4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x475d6): { /* call 0x4c960 */ tick(s,UINT32_C(0x475d6),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x475db),32);s->ip=target;return; }
case UINT32_C(0x475db): { /* pop ebp */ tick(s,UINT32_C(0x475db),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x475dc): { /* pop esi */ tick(s,UINT32_C(0x475dc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x475dd): { /* pop ecx */ tick(s,UINT32_C(0x475dd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x475de): { /* pop ebx */ tick(s,UINT32_C(0x475de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x475df): { /* ret  */ tick(s,UINT32_C(0x475df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x475e0): { /* push ebx */ tick(s,UINT32_C(0x475e0),1); push(s,s->r[3],32); }
case UINT32_C(0x475e1): { /* push ecx */ tick(s,UINT32_C(0x475e1),1); push(s,s->r[1],32); }
case UINT32_C(0x475e2): { /* push edx */ tick(s,UINT32_C(0x475e2),1); push(s,s->r[2],32); }
case UINT32_C(0x475e3): { /* push esi */ tick(s,UINT32_C(0x475e3),1); push(s,s->r[6],32); }
case UINT32_C(0x475e4): { /* push edi */ tick(s,UINT32_C(0x475e4),1); push(s,s->r[7],32); }
case UINT32_C(0x475e5): { /* push ebp */ tick(s,UINT32_C(0x475e5),1); push(s,s->r[5],32); }
case UINT32_C(0x475e6): { /* mov ebp, esp */ tick(s,UINT32_C(0x475e6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x475e8): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x475e8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x475eb): { /* xor edx, edx */ tick(s,UINT32_C(0x475eb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x475ed): { /* call 0x44768 */ tick(s,UINT32_C(0x475ed),5); uint32_t target=UINT32_C(0x44768);push(s,UINT32_C(0x475f2),32);s->ip=target;return; }
case UINT32_C(0x475f2): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x475f2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x475f5): { /* test al, al */ tick(s,UINT32_C(0x475f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x475f7): { /* jne 0x47735 */ tick(s,UINT32_C(0x475f7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47735);return;} }
case UINT32_C(0x475fd): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x475fd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x47602): { /* call 0x52de4 */ tick(s,UINT32_C(0x47602),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x47607),32);s->ip=target;return; }
case UINT32_C(0x47607): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x47607),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x4760c): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4760c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4760f): { /* mov dword ptr [0x70b4c], edx */ tick(s,UINT32_C(0x4760f),6); wr(s,(sb(s,3)+(UINT32_C(0x70b4c))),s->r[2],32); }
case UINT32_C(0x47615): { /* mov dword ptr [0x70b48], edx */ tick(s,UINT32_C(0x47615),6); wr(s,(sb(s,3)+(UINT32_C(0x70b48))),s->r[2],32); }
case UINT32_C(0x4761b): { /* mov dword ptr [0x70b3c], edx */ tick(s,UINT32_C(0x4761b),6); wr(s,(sb(s,3)+(UINT32_C(0x70b3c))),s->r[2],32); }
case UINT32_C(0x47621): { /* mov dword ptr [0x70b40], edx */ tick(s,UINT32_C(0x47621),6); wr(s,(sb(s,3)+(UINT32_C(0x70b40))),s->r[2],32); }
case UINT32_C(0x47627): { /* mov dword ptr [0x70b44], edx */ tick(s,UINT32_C(0x47627),6); wr(s,(sb(s,3)+(UINT32_C(0x70b44))),s->r[2],32); }
case UINT32_C(0x4762d): { /* mov dword ptr [0x70b38], edx */ tick(s,UINT32_C(0x4762d),6); wr(s,(sb(s,3)+(UINT32_C(0x70b38))),s->r[2],32); }
case UINT32_C(0x47633): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x47633),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x47636): { /* test ebx, ebx */ tick(s,UINT32_C(0x47636),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47638): { /* je 0x47726 */ tick(s,UINT32_C(0x47638),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47726);return;} }
case UINT32_C(0x4763e): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x4763e),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x47640): { /* test esi, esi */ tick(s,UINT32_C(0x47640),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x47642): { /* je 0x47726 */ tick(s,UINT32_C(0x47642),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47726);return;} }
case UINT32_C(0x47648): { /* call 0x526e4 */ tick(s,UINT32_C(0x47648),5); uint32_t target=UINT32_C(0x526e4);push(s,UINT32_C(0x4764d),32);s->ip=target;return; }
case UINT32_C(0x4764d): { /* call 0x526bc */ tick(s,UINT32_C(0x4764d),5); uint32_t target=UINT32_C(0x526bc);push(s,UINT32_C(0x47652),32);s->ip=target;return; }
case UINT32_C(0x47652): { /* call 0x50f78 */ tick(s,UINT32_C(0x47652),5); uint32_t target=UINT32_C(0x50f78);push(s,UINT32_C(0x47657),32);s->ip=target;return; }
case UINT32_C(0x47657): { /* mov al, byte ptr [esi + 0x21] */ tick(s,UINT32_C(0x47657),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x21) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4765a): { /* mov edi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4765a),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4765d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4765d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4765f): { /* xor ah, ah */ tick(s,UINT32_C(0x4765f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47661): { /* mov dword ptr [0x70948], ecx */ tick(s,UINT32_C(0x47661),6); wr(s,(sb(s,3)+(UINT32_C(0x70948))),s->r[1],32); }
case UINT32_C(0x47667): { /* mov byte ptr [0x70c37], ah */ tick(s,UINT32_C(0x47667),6); wr(s,(sb(s,3)+(UINT32_C(0x70c37))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4766d): { /* mov byte ptr [0x70c38], al */ tick(s,UINT32_C(0x4766d),5); wr(s,(sb(s,3)+(UINT32_C(0x70c38))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x47672): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x47672),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x47675): { /* mov dword ptr [0x70b34], ecx */ tick(s,UINT32_C(0x47675),6); wr(s,(sb(s,3)+(UINT32_C(0x70b34))),s->r[1],32); }
case UINT32_C(0x4767b): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x4767b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4767e): { /* mov eax, esi */ tick(s,UINT32_C(0x4767e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x47680): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x47680),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x47683): { /* call 0x52bb0 */ tick(s,UINT32_C(0x47683),5); uint32_t target=UINT32_C(0x52bb0);push(s,UINT32_C(0x47688),32);s->ip=target;return; }
case UINT32_C(0x47688): { /* mov edx, edi */ tick(s,UINT32_C(0x47688),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x4768a): { /* test edi, edi */ tick(s,UINT32_C(0x4768a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4768c): { /* je 0x476c9 */ tick(s,UINT32_C(0x4768c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x476c9);return;} }
case UINT32_C(0x4768e): { /* mov ebx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4768e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x47691): { /* test ebx, ebx */ tick(s,UINT32_C(0x47691),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47693): { /* je 0x476b4 */ tick(s,UINT32_C(0x47693),2); if((s->flags&ZF)){s->ip=UINT32_C(0x476b4);return;} }
case UINT32_C(0x47695): { /* mov eax, ebx */ tick(s,UINT32_C(0x47695),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47697): { /* cmp byte ptr [ebx], 0xa4 */ tick(s,UINT32_C(0x47697),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4769a): { /* jae 0x476a5 */ tick(s,UINT32_C(0x4769a),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x476a5);return;} }
case UINT32_C(0x4769c): { /* call 0x3b4f8 */ tick(s,UINT32_C(0x4769c),5); uint32_t target=UINT32_C(0x3b4f8);push(s,UINT32_C(0x476a1),32);s->ip=target;return; }
case UINT32_C(0x476a1): { /* test eax, eax */ tick(s,UINT32_C(0x476a1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x476a3): { /* je 0x476b4 */ tick(s,UINT32_C(0x476a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x476b4);return;} }
case UINT32_C(0x476a5): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x476a5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x476a8): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x476a8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x476ab): { /* xor ebx, ebx */ tick(s,UINT32_C(0x476ab),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x476ad): { /* xor ecx, ecx */ tick(s,UINT32_C(0x476ad),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x476af): { /* call 0x46dfc */ tick(s,UINT32_C(0x476af),5); uint32_t target=UINT32_C(0x46dfc);push(s,UINT32_C(0x476b4),32);s->ip=target;return; }
case UINT32_C(0x476b4): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x476b4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x476b7): { /* inc ecx */ tick(s,UINT32_C(0x476b7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x476b8): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x476b8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x476bb): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x476bb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x476be): { /* cmp edi, eax */ tick(s,UINT32_C(0x476be),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x476c0): { /* je 0x476c9 */ tick(s,UINT32_C(0x476c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x476c9);return;} }
case UINT32_C(0x476c2): { /* mov dword ptr [ebp - 8], edi */ tick(s,UINT32_C(0x476c2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x476c5): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x476c5),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x476c7): { /* jmp 0x47688 */ tick(s,UINT32_C(0x476c7),2); s->ip=UINT32_C(0x47688);return; }
case UINT32_C(0x476c9): { /* call 0x5298c */ tick(s,UINT32_C(0x476c9),5); uint32_t target=UINT32_C(0x5298c);push(s,UINT32_C(0x476ce),32);s->ip=target;return; }
case UINT32_C(0x476ce): { /* test al, al */ tick(s,UINT32_C(0x476ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x476d0): { /* je 0x47704 */ tick(s,UINT32_C(0x476d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47704);return;} }
case UINT32_C(0x476d2): { /* mov byte ptr [esi + 0x22], 0 */ tick(s,UINT32_C(0x476d2),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x476d6): { /* mov edi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x476d6),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x476d9): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x476d9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x476dc): { /* test edi, edi */ tick(s,UINT32_C(0x476dc),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x476de): { /* je 0x476ef */ tick(s,UINT32_C(0x476de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x476ef);return;} }
case UINT32_C(0x476e0): { /* cmp edi, edx */ tick(s,UINT32_C(0x476e0),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x476e2): { /* je 0x476ef */ tick(s,UINT32_C(0x476e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x476ef);return;} }
case UINT32_C(0x476e4): { /* mov eax, edi */ tick(s,UINT32_C(0x476e4),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x476e6): { /* call 0x4c960 */ tick(s,UINT32_C(0x476e6),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x476eb),32);s->ip=target;return; }
case UINT32_C(0x476eb): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x476eb),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x476ed): { /* jmp 0x476dc */ tick(s,UINT32_C(0x476ed),2); s->ip=UINT32_C(0x476dc);return; }
case UINT32_C(0x476ef): { /* cmp dword ptr [ebp - 0x10], 0x1f4 */ tick(s,UINT32_C(0x476ef),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x1f4),v=alu(s,2,a,b,32); }
case UINT32_C(0x476f6): { /* jl 0x47633 */ tick(s,UINT32_C(0x476f6),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x47633);return;} }
case UINT32_C(0x476fc): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x476fc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x476ff): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x476ff),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x47702): { /* jmp 0x4771e */ tick(s,UINT32_C(0x47702),2); s->ip=UINT32_C(0x4771e);return; }
case UINT32_C(0x47704): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47704),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47706): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x47706),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x47709): { /* mov dword ptr [0x70b40], ebx */ tick(s,UINT32_C(0x47709),6); wr(s,(sb(s,3)+(UINT32_C(0x70b40))),s->r[3],32); }
case UINT32_C(0x4770f): { /* mov dword ptr [0x70b44], ebx */ tick(s,UINT32_C(0x4770f),6); wr(s,(sb(s,3)+(UINT32_C(0x70b44))),s->r[3],32); }
case UINT32_C(0x47715): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x47715),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x47718): { /* mov dword ptr [0x70b38], ebx */ tick(s,UINT32_C(0x47718),6); wr(s,(sb(s,3)+(UINT32_C(0x70b38))),s->r[3],32); }
case UINT32_C(0x4771e): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x4771e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x47721): { /* jmp 0x47633 */ tick(s,UINT32_C(0x47721),5); s->ip=UINT32_C(0x47633);return; }
case UINT32_C(0x47726): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x47726),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x4772b): { /* call 0x52de4 */ tick(s,UINT32_C(0x4772b),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x47730),32);s->ip=target;return; }
case UINT32_C(0x47730): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x47730),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x47735): { /* mov esp, ebp */ tick(s,UINT32_C(0x47735),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47737): { /* pop ebp */ tick(s,UINT32_C(0x47737),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47738): { /* pop edi */ tick(s,UINT32_C(0x47738),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47739): { /* pop esi */ tick(s,UINT32_C(0x47739),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4773a): { /* pop edx */ tick(s,UINT32_C(0x4773a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4773b): { /* pop ecx */ tick(s,UINT32_C(0x4773b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4773c): { /* pop ebx */ tick(s,UINT32_C(0x4773c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4773d): { /* ret  */ tick(s,UINT32_C(0x4773d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47740): { /* push ebx */ tick(s,UINT32_C(0x47740),1); push(s,s->r[3],32); }
case UINT32_C(0x47741): { /* push ecx */ tick(s,UINT32_C(0x47741),1); push(s,s->r[1],32); }
case UINT32_C(0x47742): { /* push ebp */ tick(s,UINT32_C(0x47742),1); push(s,s->r[5],32); }
case UINT32_C(0x47743): { /* mov ebp, esp */ tick(s,UINT32_C(0x47743),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47745): { /* mov ecx, eax */ tick(s,UINT32_C(0x47745),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x47747): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x47747),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47749): { /* cmp ah, 2 */ tick(s,UINT32_C(0x47749),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4774c): { /* je 0x47753 */ tick(s,UINT32_C(0x4774c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47753);return;} }
case UINT32_C(0x4774e): { /* cmp ah, 1 */ tick(s,UINT32_C(0x4774e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x47751): { /* jne 0x47783 */ tick(s,UINT32_C(0x47751),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47783);return;} }
case UINT32_C(0x47753): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x47753),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x47758): { /* mov ebx, dword ptr [0x70952] */ tick(s,UINT32_C(0x47758),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70952))),32)); }
case UINT32_C(0x4775e): { /* mov edx, dword ptr [0x70950] */ tick(s,UINT32_C(0x4775e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70950))),32)); }
case UINT32_C(0x47764): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x47764),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x47767): { /* call 0x42c8c */ tick(s,UINT32_C(0x47767),5); uint32_t target=UINT32_C(0x42c8c);push(s,UINT32_C(0x4776c),32);s->ip=target;return; }
case UINT32_C(0x4776c): { /* mov ebx, eax */ tick(s,UINT32_C(0x4776c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4776e): { /* xor edx, edx */ tick(s,UINT32_C(0x4776e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x47770): { /* mov eax, 0xd */ tick(s,UINT32_C(0x47770),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x47775): { /* mov dl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x47775),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47778): { /* xor ecx, ecx */ tick(s,UINT32_C(0x47778),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4777a): { /* call 0x18228 */ tick(s,UINT32_C(0x4777a),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x4777f),32);s->ip=target;return; }
case UINT32_C(0x4777f): { /* pop ebp */ tick(s,UINT32_C(0x4777f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47780): { /* pop ecx */ tick(s,UINT32_C(0x47780),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47781): { /* pop ebx */ tick(s,UINT32_C(0x47781),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47782): { /* ret  */ tick(s,UINT32_C(0x47782),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47783): { /* mov ebx, dword ptr [0x70952] */ tick(s,UINT32_C(0x47783),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70952))),32)); }
case UINT32_C(0x47789): { /* mov edx, dword ptr [0x70950] */ tick(s,UINT32_C(0x47789),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70950))),32)); }
case UINT32_C(0x4778f): { /* xor eax, eax */ tick(s,UINT32_C(0x4778f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47791): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x47791),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x47794): { /* mov al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x47794),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47797): { /* call 0x42c8c */ tick(s,UINT32_C(0x47797),5); uint32_t target=UINT32_C(0x42c8c);push(s,UINT32_C(0x4779c),32);s->ip=target;return; }
case UINT32_C(0x4779c): { /* pop ebp */ tick(s,UINT32_C(0x4779c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4779d): { /* pop ecx */ tick(s,UINT32_C(0x4779d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4779e): { /* pop ebx */ tick(s,UINT32_C(0x4779e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4779f): { /* ret  */ tick(s,UINT32_C(0x4779f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x477a0): { /* push ebx */ tick(s,UINT32_C(0x477a0),1); push(s,s->r[3],32); }
case UINT32_C(0x477a1): { /* push edx */ tick(s,UINT32_C(0x477a1),1); push(s,s->r[2],32); }
case UINT32_C(0x477a2): { /* push ebp */ tick(s,UINT32_C(0x477a2),1); push(s,s->r[5],32); }
case UINT32_C(0x477a3): { /* mov ebp, esp */ tick(s,UINT32_C(0x477a3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x477a5): { /* mov ebx, dword ptr [0x70952] */ tick(s,UINT32_C(0x477a5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70952))),32)); }
case UINT32_C(0x477ab): { /* mov edx, dword ptr [0x70950] */ tick(s,UINT32_C(0x477ab),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70950))),32)); }
case UINT32_C(0x477b1): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x477b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x477b4): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x477b4),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x477b7): { /* and eax, 0xff */ tick(s,UINT32_C(0x477b7),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x477bc): { /* call 0x42c8c */ tick(s,UINT32_C(0x477bc),5); uint32_t target=UINT32_C(0x42c8c);push(s,UINT32_C(0x477c1),32);s->ip=target;return; }
case UINT32_C(0x477c1): { /* pop ebp */ tick(s,UINT32_C(0x477c1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x477c2): { /* pop edx */ tick(s,UINT32_C(0x477c2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x477c3): { /* pop ebx */ tick(s,UINT32_C(0x477c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x477c4): { /* ret  */ tick(s,UINT32_C(0x477c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x477c8): { /* push ebx */ tick(s,UINT32_C(0x477c8),1); push(s,s->r[3],32); }
case UINT32_C(0x477c9): { /* push ebp */ tick(s,UINT32_C(0x477c9),1); push(s,s->r[5],32); }
case UINT32_C(0x477ca): { /* mov ebp, esp */ tick(s,UINT32_C(0x477ca),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x477cc): { /* cmp eax, edx */ tick(s,UINT32_C(0x477cc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x477ce): { /* jne 0x477d5 */ tick(s,UINT32_C(0x477ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x477d5);return;} }
case UINT32_C(0x477d0): { /* xor eax, edx */ tick(s,UINT32_C(0x477d0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x477d2): { /* pop ebp */ tick(s,UINT32_C(0x477d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x477d3): { /* pop ebx */ tick(s,UINT32_C(0x477d3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x477d4): { /* ret  */ tick(s,UINT32_C(0x477d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x477d5): { /* test eax, eax */ tick(s,UINT32_C(0x477d5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x477d7): { /* je 0x477dd */ tick(s,UINT32_C(0x477d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x477dd);return;} }
case UINT32_C(0x477d9): { /* test edx, edx */ tick(s,UINT32_C(0x477d9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x477db): { /* jne 0x477e5 */ tick(s,UINT32_C(0x477db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x477e5);return;} }
case UINT32_C(0x477dd): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x477dd),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x477e2): { /* pop ebp */ tick(s,UINT32_C(0x477e2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x477e3): { /* pop ebx */ tick(s,UINT32_C(0x477e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x477e4): { /* ret  */ tick(s,UINT32_C(0x477e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x477e5): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x477e5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x477e7): { /* cmp bl, 2 */ tick(s,UINT32_C(0x477e7),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x477ea): { /* jne 0x47805 */ tick(s,UINT32_C(0x477ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47805);return;} }
case UINT32_C(0x477ec): { /* cmp bl, byte ptr [edx] */ tick(s,UINT32_C(0x477ec),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x477ee): { /* jne 0x47805 */ tick(s,UINT32_C(0x477ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47805);return;} }
case UINT32_C(0x477f0): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x477f0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x477f3): { /* cmp ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x477f3),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x477f6): { /* jne 0x477dd */ tick(s,UINT32_C(0x477f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x477dd);return;} }
case UINT32_C(0x477f8): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x477f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x477fb): { /* cmp al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x477fb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x477fe): { /* jne 0x477dd */ tick(s,UINT32_C(0x477fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x477dd);return;} }
case UINT32_C(0x47800): { /* xor eax, eax */ tick(s,UINT32_C(0x47800),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47802): { /* pop ebp */ tick(s,UINT32_C(0x47802),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47803): { /* pop ebx */ tick(s,UINT32_C(0x47803),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47804): { /* ret  */ tick(s,UINT32_C(0x47804),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47805): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x47805),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4780a),32);s->ip=target;return; }
case UINT32_C(0x4780a): { /* pop ebp */ tick(s,UINT32_C(0x4780a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4780b): { /* pop ebx */ tick(s,UINT32_C(0x4780b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4780c): { /* ret  */ tick(s,UINT32_C(0x4780c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47810): { /* push ebp */ tick(s,UINT32_C(0x47810),1); push(s,s->r[5],32); }
case UINT32_C(0x47811): { /* mov ebp, esp */ tick(s,UINT32_C(0x47811),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47813): { /* test eax, eax */ tick(s,UINT32_C(0x47813),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47815): { /* je 0x4782f */ tick(s,UINT32_C(0x47815),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4782f);return;} }
case UINT32_C(0x47817): { /* test edx, edx */ tick(s,UINT32_C(0x47817),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x47819): { /* je 0x4782f */ tick(s,UINT32_C(0x47819),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4782f);return;} }
case UINT32_C(0x4781b): { /* cmp byte ptr [eax], 0xc */ tick(s,UINT32_C(0x4781b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4781e): { /* jne 0x4782f */ tick(s,UINT32_C(0x4781e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4782f);return;} }
case UINT32_C(0x47820): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x47820),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47823): { /* jne 0x4782f */ tick(s,UINT32_C(0x47823),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4782f);return;} }
case UINT32_C(0x47825): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x47825),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x47828): { /* call 0x477c8 */ tick(s,UINT32_C(0x47828),5); uint32_t target=UINT32_C(0x477c8);push(s,UINT32_C(0x4782d),32);s->ip=target;return; }
case UINT32_C(0x4782d): { /* pop ebp */ tick(s,UINT32_C(0x4782d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4782e): { /* ret  */ tick(s,UINT32_C(0x4782e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4782f): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4782f),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x47834): { /* pop ebp */ tick(s,UINT32_C(0x47834),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47835): { /* ret  */ tick(s,UINT32_C(0x47835),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47838): { /* push ebx */ tick(s,UINT32_C(0x47838),1); push(s,s->r[3],32); }
case UINT32_C(0x47839): { /* push ecx */ tick(s,UINT32_C(0x47839),1); push(s,s->r[1],32); }
case UINT32_C(0x4783a): { /* push esi */ tick(s,UINT32_C(0x4783a),1); push(s,s->r[6],32); }
case UINT32_C(0x4783b): { /* push ebp */ tick(s,UINT32_C(0x4783b),1); push(s,s->r[5],32); }
case UINT32_C(0x4783c): { /* mov ebp, esp */ tick(s,UINT32_C(0x4783c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4783e): { /* mov ebx, eax */ tick(s,UINT32_C(0x4783e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47840): { /* mov ecx, edx */ tick(s,UINT32_C(0x47840),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x47842): { /* test ebx, ebx */ tick(s,UINT32_C(0x47842),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47844): { /* je 0x47928 */ tick(s,UINT32_C(0x47844),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47928);return;} }
case UINT32_C(0x4784a): { /* movzx esi, byte ptr [ebx] */ tick(s,UINT32_C(0x4784a),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x4784d): { /* cmp esi, 7 */ tick(s,UINT32_C(0x4784d),3); uint32_t a=s->r[6],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x47850): { /* jle 0x47928 */ tick(s,UINT32_C(0x47850),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47928);return;} }
case UINT32_C(0x47856): { /* cmp esi, 0x14 */ tick(s,UINT32_C(0x47856),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x47859): { /* je 0x47928 */ tick(s,UINT32_C(0x47859),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47928);return;} }
case UINT32_C(0x4785f): { /* cmp esi, 0xa4 */ tick(s,UINT32_C(0x4785f),6); uint32_t a=s->r[6],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x47865): { /* je 0x47928 */ tick(s,UINT32_C(0x47865),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47928);return;} }
case UINT32_C(0x4786b): { /* cmp esi, 0xa5 */ tick(s,UINT32_C(0x4786b),6); uint32_t a=s->r[6],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x47871): { /* je 0x47928 */ tick(s,UINT32_C(0x47871),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47928);return;} }
case UINT32_C(0x47877): { /* cmp esi, 0xb8 */ tick(s,UINT32_C(0x47877),6); uint32_t a=s->r[6],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4787d): { /* je 0x47928 */ tick(s,UINT32_C(0x4787d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47928);return;} }
case UINT32_C(0x47883): { /* cmp esi, 0xa8 */ tick(s,UINT32_C(0x47883),6); uint32_t a=s->r[6],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x47889): { /* jle 0x47897 */ tick(s,UINT32_C(0x47889),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47897);return;} }
case UINT32_C(0x4788b): { /* cmp esi, 0xdc */ tick(s,UINT32_C(0x4788b),6); uint32_t a=s->r[6],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x47891): { /* jne 0x47928 */ tick(s,UINT32_C(0x47891),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47928);return;} }
case UINT32_C(0x47897): { /* mov edx, ecx */ tick(s,UINT32_C(0x47897),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x47899): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x47899),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4789c): { /* call 0x477c8 */ tick(s,UINT32_C(0x4789c),5); uint32_t target=UINT32_C(0x477c8);push(s,UINT32_C(0x478a1),32);s->ip=target;return; }
case UINT32_C(0x478a1): { /* test eax, eax */ tick(s,UINT32_C(0x478a1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x478a3): { /* jne 0x478b4 */ tick(s,UINT32_C(0x478a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x478b4);return;} }
case UINT32_C(0x478a5): { /* mov edx, ecx */ tick(s,UINT32_C(0x478a5),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x478a7): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x478a7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x478aa): { /* call 0x47740 */ tick(s,UINT32_C(0x478aa),5); uint32_t target=UINT32_C(0x47740);push(s,UINT32_C(0x478af),32);s->ip=target;return; }
case UINT32_C(0x478af): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x478af),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x478b2): { /* jmp 0x478d9 */ tick(s,UINT32_C(0x478b2),2); s->ip=UINT32_C(0x478d9);return; }
case UINT32_C(0x478b4): { /* mov edx, ecx */ tick(s,UINT32_C(0x478b4),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x478b6): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x478b6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x478b9): { /* call 0x47810 */ tick(s,UINT32_C(0x478b9),5); uint32_t target=UINT32_C(0x47810);push(s,UINT32_C(0x478be),32);s->ip=target;return; }
case UINT32_C(0x478be): { /* test eax, eax */ tick(s,UINT32_C(0x478be),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x478c0): { /* jne 0x478cf */ tick(s,UINT32_C(0x478c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x478cf);return;} }
case UINT32_C(0x478c2): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x478c2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x478c5): { /* call 0x477a0 */ tick(s,UINT32_C(0x478c5),5); uint32_t target=UINT32_C(0x477a0);push(s,UINT32_C(0x478ca),32);s->ip=target;return; }
case UINT32_C(0x478ca): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x478ca),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x478cd): { /* jmp 0x478d9 */ tick(s,UINT32_C(0x478cd),2); s->ip=UINT32_C(0x478d9);return; }
case UINT32_C(0x478cf): { /* mov edx, ecx */ tick(s,UINT32_C(0x478cf),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x478d1): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x478d1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x478d4): { /* call 0x47838 */ tick(s,UINT32_C(0x478d4),5); uint32_t target=UINT32_C(0x47838);push(s,UINT32_C(0x478d9),32);s->ip=target;return; }
case UINT32_C(0x478d9): { /* test byte ptr [esi + 0x6a3b8], 2 */ tick(s,UINT32_C(0x478d9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x478e0): { /* je 0x47928 */ tick(s,UINT32_C(0x478e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47928);return;} }
case UINT32_C(0x478e2): { /* mov edx, ecx */ tick(s,UINT32_C(0x478e2),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x478e4): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x478e4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x478e7): { /* call 0x477c8 */ tick(s,UINT32_C(0x478e7),5); uint32_t target=UINT32_C(0x477c8);push(s,UINT32_C(0x478ec),32);s->ip=target;return; }
case UINT32_C(0x478ec): { /* test eax, eax */ tick(s,UINT32_C(0x478ec),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x478ee): { /* jne 0x47902 */ tick(s,UINT32_C(0x478ee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47902);return;} }
case UINT32_C(0x478f0): { /* mov edx, ecx */ tick(s,UINT32_C(0x478f0),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x478f2): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x478f2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x478f5): { /* call 0x47740 */ tick(s,UINT32_C(0x478f5),5); uint32_t target=UINT32_C(0x47740);push(s,UINT32_C(0x478fa),32);s->ip=target;return; }
case UINT32_C(0x478fa): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x478fa),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x478fd): { /* pop ebp */ tick(s,UINT32_C(0x478fd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x478fe): { /* pop esi */ tick(s,UINT32_C(0x478fe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x478ff): { /* pop ecx */ tick(s,UINT32_C(0x478ff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47900): { /* pop ebx */ tick(s,UINT32_C(0x47900),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47901): { /* ret  */ tick(s,UINT32_C(0x47901),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47902): { /* mov edx, ecx */ tick(s,UINT32_C(0x47902),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x47904): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47904),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47907): { /* call 0x47810 */ tick(s,UINT32_C(0x47907),5); uint32_t target=UINT32_C(0x47810);push(s,UINT32_C(0x4790c),32);s->ip=target;return; }
case UINT32_C(0x4790c): { /* test eax, eax */ tick(s,UINT32_C(0x4790c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4790e): { /* jne 0x47920 */ tick(s,UINT32_C(0x4790e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47920);return;} }
case UINT32_C(0x47910): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47910),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47913): { /* call 0x477a0 */ tick(s,UINT32_C(0x47913),5); uint32_t target=UINT32_C(0x477a0);push(s,UINT32_C(0x47918),32);s->ip=target;return; }
case UINT32_C(0x47918): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x47918),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x4791b): { /* pop ebp */ tick(s,UINT32_C(0x4791b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4791c): { /* pop esi */ tick(s,UINT32_C(0x4791c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4791d): { /* pop ecx */ tick(s,UINT32_C(0x4791d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4791e): { /* pop ebx */ tick(s,UINT32_C(0x4791e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4791f): { /* ret  */ tick(s,UINT32_C(0x4791f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47920): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47920),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47923): { /* jmp 0x47842 */ tick(s,UINT32_C(0x47923),5); s->ip=UINT32_C(0x47842);return; }
case UINT32_C(0x47928): { /* pop ebp */ tick(s,UINT32_C(0x47928),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47929): { /* pop esi */ tick(s,UINT32_C(0x47929),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4792a): { /* pop ecx */ tick(s,UINT32_C(0x4792a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4792b): { /* pop ebx */ tick(s,UINT32_C(0x4792b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4792c): { /* ret  */ tick(s,UINT32_C(0x4792c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47930): { /* push ebx */ tick(s,UINT32_C(0x47930),1); push(s,s->r[3],32); }
case UINT32_C(0x47931): { /* push ecx */ tick(s,UINT32_C(0x47931),1); push(s,s->r[1],32); }
case UINT32_C(0x47932): { /* push esi */ tick(s,UINT32_C(0x47932),1); push(s,s->r[6],32); }
case UINT32_C(0x47933): { /* push edi */ tick(s,UINT32_C(0x47933),1); push(s,s->r[7],32); }
case UINT32_C(0x47934): { /* push ebp */ tick(s,UINT32_C(0x47934),1); push(s,s->r[5],32); }
case UINT32_C(0x47935): { /* mov ebp, esp */ tick(s,UINT32_C(0x47935),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47937): { /* sub esp, 4 */ tick(s,UINT32_C(0x47937),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4793a): { /* mov esi, eax */ tick(s,UINT32_C(0x4793a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4793c): { /* mov ecx, 0x20 */ tick(s,UINT32_C(0x4793c),5); s->r[1]=(UINT32_C(0x20)); }
case UINT32_C(0x47941): { /* xor eax, eax */ tick(s,UINT32_C(0x47941),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47943): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x47943),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x47946): { /* mov ebx, 1 */ tick(s,UINT32_C(0x47946),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4794b): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4794b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4794e): { /* mov word ptr [0x70954], dx */ tick(s,UINT32_C(0x4794e),7); wr(s,(sb(s,3)+(UINT32_C(0x70954))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x47955): { /* call 0x42a30 */ tick(s,UINT32_C(0x47955),5); uint32_t target=UINT32_C(0x42a30);push(s,UINT32_C(0x4795a),32);s->ip=target;return; }
case UINT32_C(0x4795a): { /* mov ecx, eax */ tick(s,UINT32_C(0x4795a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4795c): { /* mov dword ptr [0x70950], eax */ tick(s,UINT32_C(0x4795c),5); wr(s,(sb(s,3)+(UINT32_C(0x70950))),s->r[0],32); }
case UINT32_C(0x47961): { /* test eax, eax */ tick(s,UINT32_C(0x47961),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47963): { /* jne 0x4796c */ tick(s,UINT32_C(0x47963),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4796c);return;} }
case UINT32_C(0x47965): { /* xor al, al */ tick(s,UINT32_C(0x47965),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47967): { /* jmp 0x47a27 */ tick(s,UINT32_C(0x47967),5); s->ip=UINT32_C(0x47a27);return; }
case UINT32_C(0x4796c): { /* push -1 */ tick(s,UINT32_C(0x4796c),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x4796e): { /* movsx ecx, bl */ tick(s,UINT32_C(0x4796e),3); s->r[1]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x47971): { /* xor edx, edx */ tick(s,UINT32_C(0x47971),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x47973): { /* call 0x50a5c */ tick(s,UINT32_C(0x47973),5); uint32_t target=UINT32_C(0x50a5c);push(s,UINT32_C(0x47978),32);s->ip=target;return; }
case UINT32_C(0x47978): { /* cmp eax, 0x100 */ tick(s,UINT32_C(0x47978),5); uint32_t a=s->r[0],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x4797d): { /* jne 0x47989 */ tick(s,UINT32_C(0x4797d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47989);return;} }
case UINT32_C(0x4797f): { /* xor al, al */ tick(s,UINT32_C(0x4797f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47981): { /* mov esp, ebp */ tick(s,UINT32_C(0x47981),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47983): { /* pop ebp */ tick(s,UINT32_C(0x47983),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47984): { /* pop edi */ tick(s,UINT32_C(0x47984),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47985): { /* pop esi */ tick(s,UINT32_C(0x47985),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47986): { /* pop ecx */ tick(s,UINT32_C(0x47986),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47987): { /* pop ebx */ tick(s,UINT32_C(0x47987),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47988): { /* ret  */ tick(s,UINT32_C(0x47988),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47989): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x47989),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x4798e): { /* mov ebx, dword ptr [0x70952] */ tick(s,UINT32_C(0x4798e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70952))),32)); }
case UINT32_C(0x47994): { /* mov edx, dword ptr [0x70950] */ tick(s,UINT32_C(0x47994),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70950))),32)); }
case UINT32_C(0x4799a): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x4799a),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x4799d): { /* call 0x42c8c */ tick(s,UINT32_C(0x4799d),5); uint32_t target=UINT32_C(0x42c8c);push(s,UINT32_C(0x479a2),32);s->ip=target;return; }
case UINT32_C(0x479a2): { /* mov edi, eax */ tick(s,UINT32_C(0x479a2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x479a4): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x479a4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x479a6): { /* cmp ah, 2 */ tick(s,UINT32_C(0x479a6),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x479a9): { /* je 0x479b0 */ tick(s,UINT32_C(0x479a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x479b0);return;} }
case UINT32_C(0x479ab): { /* cmp ah, 1 */ tick(s,UINT32_C(0x479ab),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x479ae): { /* jne 0x479c5 */ tick(s,UINT32_C(0x479ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x479c5);return;} }
case UINT32_C(0x479b0): { /* mov eax, 0xc */ tick(s,UINT32_C(0x479b0),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x479b5): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x479b5),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x479b8): { /* mov ebx, esi */ tick(s,UINT32_C(0x479b8),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x479ba): { /* xor ecx, ecx */ tick(s,UINT32_C(0x479ba),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x479bc): { /* call 0x18228 */ tick(s,UINT32_C(0x479bc),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x479c1),32);s->ip=target;return; }
case UINT32_C(0x479c1): { /* mov ecx, eax */ tick(s,UINT32_C(0x479c1),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x479c3): { /* jmp 0x479c7 */ tick(s,UINT32_C(0x479c3),2); s->ip=UINT32_C(0x479c7);return; }
case UINT32_C(0x479c5): { /* mov ecx, esi */ tick(s,UINT32_C(0x479c5),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x479c7): { /* mov eax, 0x1d */ tick(s,UINT32_C(0x479c7),5); s->r[0]=(UINT32_C(0x1d)); }
case UINT32_C(0x479cc): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x479cc),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x479cf): { /* mov ebx, edi */ tick(s,UINT32_C(0x479cf),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x479d1): { /* call 0x18228 */ tick(s,UINT32_C(0x479d1),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x479d6),32);s->ip=target;return; }
case UINT32_C(0x479d6): { /* mov dh, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x479d6),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x479dc): { /* mov ebx, eax */ tick(s,UINT32_C(0x479dc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x479de): { /* mov ecx, eax */ tick(s,UINT32_C(0x479de),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x479e0): { /* test dh, dh */ tick(s,UINT32_C(0x479e0),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x479e2): { /* jne 0x479ed */ tick(s,UINT32_C(0x479e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x479ed);return;} }
case UINT32_C(0x479e4): { /* mov eax, esi */ tick(s,UINT32_C(0x479e4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x479e6): { /* mov edx, edi */ tick(s,UINT32_C(0x479e6),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x479e8): { /* call 0x43cfc */ tick(s,UINT32_C(0x479e8),5); uint32_t target=UINT32_C(0x43cfc);push(s,UINT32_C(0x479ed),32);s->ip=target;return; }
case UINT32_C(0x479ed): { /* mov edi, dword ptr [0x70a9c] */ tick(s,UINT32_C(0x479ed),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70a9c))),32)); }
case UINT32_C(0x479f3): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x479f3),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x479f5): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x479f5),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x479f7): { /* test edi, edi */ tick(s,UINT32_C(0x479f7),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x479f9): { /* je 0x47a0b */ tick(s,UINT32_C(0x479f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47a0b);return;} }
case UINT32_C(0x479fb): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x479fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x479fe): { /* test eax, eax */ tick(s,UINT32_C(0x479fe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47a00): { /* je 0x479f5 */ tick(s,UINT32_C(0x47a00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x479f5);return;} }
case UINT32_C(0x47a02): { /* mov edx, esi */ tick(s,UINT32_C(0x47a02),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x47a04): { /* call 0x47838 */ tick(s,UINT32_C(0x47a04),5); uint32_t target=UINT32_C(0x47838);push(s,UINT32_C(0x47a09),32);s->ip=target;return; }
case UINT32_C(0x47a09): { /* jmp 0x479f5 */ tick(s,UINT32_C(0x47a09),2); s->ip=UINT32_C(0x479f5);return; }
case UINT32_C(0x47a0b): { /* mov eax, dword ptr [0x70a9c] */ tick(s,UINT32_C(0x47a0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70a9c))),32)); }
case UINT32_C(0x47a10): { /* mov edx, ecx */ tick(s,UINT32_C(0x47a10),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x47a12): { /* call 0x42cdc */ tick(s,UINT32_C(0x47a12),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x47a17),32);s->ip=target;return; }
case UINT32_C(0x47a17): { /* mov ebx, eax */ tick(s,UINT32_C(0x47a17),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47a19): { /* mov dword ptr [0x70a9c], eax */ tick(s,UINT32_C(0x47a19),5); wr(s,(sb(s,3)+(UINT32_C(0x70a9c))),s->r[0],32); }
case UINT32_C(0x47a1e): { /* mov eax, dword ptr [0x70ac4] */ tick(s,UINT32_C(0x47a1e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ac4))),32)); }
case UINT32_C(0x47a23): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x47a23),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x47a25): { /* mov al, 1 */ tick(s,UINT32_C(0x47a25),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47a27): { /* mov esp, ebp */ tick(s,UINT32_C(0x47a27),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47a29): { /* pop ebp */ tick(s,UINT32_C(0x47a29),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47a2a): { /* pop edi */ tick(s,UINT32_C(0x47a2a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47a2b): { /* pop esi */ tick(s,UINT32_C(0x47a2b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47a2c): { /* pop ecx */ tick(s,UINT32_C(0x47a2c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47a2d): { /* pop ebx */ tick(s,UINT32_C(0x47a2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47a2e): { /* ret  */ tick(s,UINT32_C(0x47a2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47a30): { /* push ebx */ tick(s,UINT32_C(0x47a30),1); push(s,s->r[3],32); }
case UINT32_C(0x47a31): { /* push ecx */ tick(s,UINT32_C(0x47a31),1); push(s,s->r[1],32); }
case UINT32_C(0x47a32): { /* push edx */ tick(s,UINT32_C(0x47a32),1); push(s,s->r[2],32); }
case UINT32_C(0x47a33): { /* push ebp */ tick(s,UINT32_C(0x47a33),1); push(s,s->r[5],32); }
case UINT32_C(0x47a34): { /* mov ebp, esp */ tick(s,UINT32_C(0x47a34),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47a36): { /* mov edx, eax */ tick(s,UINT32_C(0x47a36),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x47a38): { /* test edx, edx */ tick(s,UINT32_C(0x47a38),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x47a3a): { /* je 0x47af3 */ tick(s,UINT32_C(0x47a3a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47a40): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47a40),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47a42): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x47a42),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47a44): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x47a44),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x47a47): { /* je 0x47a52 */ tick(s,UINT32_C(0x47a47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47a52);return;} }
case UINT32_C(0x47a49): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x47a49),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x47a4c): { /* jne 0x47af8 */ tick(s,UINT32_C(0x47a4c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47af8);return;} }
case UINT32_C(0x47a52): { /* cmp byte ptr [edx + 1], 0xc */ tick(s,UINT32_C(0x47a52),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x47a56): { /* je 0x47af3 */ tick(s,UINT32_C(0x47a56),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47a5c): { /* mov bl, byte ptr [edx + 3] */ tick(s,UINT32_C(0x47a5c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47a5f): { /* test bl, bl */ tick(s,UINT32_C(0x47a5f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47a61): { /* je 0x47af3 */ tick(s,UINT32_C(0x47a61),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47a67): { /* cmp bl, 0x19 */ tick(s,UINT32_C(0x47a67),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x47a6a): { /* je 0x47af3 */ tick(s,UINT32_C(0x47a6a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47a70): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x47a70),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x47a73): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47a73),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47a75): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x47a75),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x47a7b): { /* mov bl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x47a7b),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47a7e): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x47a7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x47a81): { /* and eax, 0xffff */ tick(s,UINT32_C(0x47a81),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47a86): { /* mov ebx, dword ptr [ecx + ebx*4] */ tick(s,UINT32_C(0x47a86),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x47a89): { /* cmp byte ptr [ebx + eax], 0 */ tick(s,UINT32_C(0x47a89),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47a8d): { /* je 0x47af3 */ tick(s,UINT32_C(0x47a8d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47a93): { /* mov ch, byte ptr [edx + 3] */ tick(s,UINT32_C(0x47a93),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47a96): { /* cmp ch, 0xc */ tick(s,UINT32_C(0x47a96),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x47a99): { /* je 0x47adc */ tick(s,UINT32_C(0x47a99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47adc);return;} }
case UINT32_C(0x47a9b): { /* cmp ch, 0xd */ tick(s,UINT32_C(0x47a9b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x47a9e): { /* je 0x47adc */ tick(s,UINT32_C(0x47a9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47adc);return;} }
case UINT32_C(0x47aa0): { /* cmp ch, 0x17 */ tick(s,UINT32_C(0x47aa0),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x47aa3): { /* je 0x47adc */ tick(s,UINT32_C(0x47aa3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47adc);return;} }
case UINT32_C(0x47aa5): { /* cmp ch, 0x1c */ tick(s,UINT32_C(0x47aa5),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x47aa8): { /* je 0x47adc */ tick(s,UINT32_C(0x47aa8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47adc);return;} }
case UINT32_C(0x47aaa): { /* cmp ch, 0x1d */ tick(s,UINT32_C(0x47aaa),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x47aad): { /* je 0x47adc */ tick(s,UINT32_C(0x47aad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47adc);return;} }
case UINT32_C(0x47aaf): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x47aaf),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47ab1): { /* cmp cl, 2 */ tick(s,UINT32_C(0x47ab1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47ab4): { /* je 0x47abb */ tick(s,UINT32_C(0x47ab4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47abb);return;} }
case UINT32_C(0x47ab6): { /* cmp cl, 1 */ tick(s,UINT32_C(0x47ab6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x47ab9): { /* jne 0x47ac3 */ tick(s,UINT32_C(0x47ab9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47ac3);return;} }
case UINT32_C(0x47abb): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x47abb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x47abe): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x47abe),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x47ac1): { /* jmp 0x47ac8 */ tick(s,UINT32_C(0x47ac1),2); s->ip=UINT32_C(0x47ac8);return; }
case UINT32_C(0x47ac3): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x47ac3),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x47ac8): { /* cwde  */ tick(s,UINT32_C(0x47ac8),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x47ac9): { /* cmp eax, -1 */ tick(s,UINT32_C(0x47ac9),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x47acc): { /* je 0x47adc */ tick(s,UINT32_C(0x47acc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47adc);return;} }
case UINT32_C(0x47ace): { /* call 0x50dc8 */ tick(s,UINT32_C(0x47ace),5); uint32_t target=UINT32_C(0x50dc8);push(s,UINT32_C(0x47ad3),32);s->ip=target;return; }
case UINT32_C(0x47ad3): { /* cmp eax, -1 */ tick(s,UINT32_C(0x47ad3),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ad6): { /* jne 0x47af3 */ tick(s,UINT32_C(0x47ad6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47adc): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x47adc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x47adf): { /* call 0x4cc10 */ tick(s,UINT32_C(0x47adf),5); uint32_t target=UINT32_C(0x4cc10);push(s,UINT32_C(0x47ae4),32);s->ip=target;return; }
case UINT32_C(0x47ae4): { /* test al, al */ tick(s,UINT32_C(0x47ae4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47ae6): { /* jne 0x47af3 */ tick(s,UINT32_C(0x47ae6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47aec): { /* mov eax, edx */ tick(s,UINT32_C(0x47aec),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x47aee): { /* call 0x52464 */ tick(s,UINT32_C(0x47aee),5); uint32_t target=UINT32_C(0x52464);push(s,UINT32_C(0x47af3),32);s->ip=target;return; }
case UINT32_C(0x47af3): { /* pop ebp */ tick(s,UINT32_C(0x47af3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47af4): { /* pop edx */ tick(s,UINT32_C(0x47af4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47af5): { /* pop ecx */ tick(s,UINT32_C(0x47af5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47af6): { /* pop ebx */ tick(s,UINT32_C(0x47af6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47af7): { /* ret  */ tick(s,UINT32_C(0x47af7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47af8): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x47af8),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x47afb): { /* jle 0x47af3 */ tick(s,UINT32_C(0x47afb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47afd): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x47afd),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x47b00): { /* je 0x47af3 */ tick(s,UINT32_C(0x47b00),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47b02): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x47b02),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x47b08): { /* je 0x47af3 */ tick(s,UINT32_C(0x47b08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47b0a): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x47b0a),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x47b10): { /* je 0x47af3 */ tick(s,UINT32_C(0x47b10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47b12): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x47b12),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x47b18): { /* je 0x47af3 */ tick(s,UINT32_C(0x47b18),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47b1a): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x47b1a),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x47b20): { /* jle 0x47b2a */ tick(s,UINT32_C(0x47b20),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47b2a);return;} }
case UINT32_C(0x47b22): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x47b22),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x47b28): { /* jne 0x47af3 */ tick(s,UINT32_C(0x47b28),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47b2a): { /* cmp ebx, 0x1e */ tick(s,UINT32_C(0x47b2a),3); uint32_t a=s->r[3],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x47b2d): { /* je 0x47b34 */ tick(s,UINT32_C(0x47b2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47b34);return;} }
case UINT32_C(0x47b2f): { /* cmp ebx, 0x20 */ tick(s,UINT32_C(0x47b2f),3); uint32_t a=s->r[3],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x47b32): { /* jne 0x47b81 */ tick(s,UINT32_C(0x47b32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47b81);return;} }
case UINT32_C(0x47b34): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x47b34),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x47b37): { /* call 0x42b5c */ tick(s,UINT32_C(0x47b37),5); uint32_t target=UINT32_C(0x42b5c);push(s,UINT32_C(0x47b3c),32);s->ip=target;return; }
case UINT32_C(0x47b3c): { /* test al, al */ tick(s,UINT32_C(0x47b3c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47b3e): { /* je 0x47b81 */ tick(s,UINT32_C(0x47b3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47b81);return;} }
case UINT32_C(0x47b40): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x47b40),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x47b43): { /* call 0x42b24 */ tick(s,UINT32_C(0x47b43),5); uint32_t target=UINT32_C(0x42b24);push(s,UINT32_C(0x47b48),32);s->ip=target;return; }
case UINT32_C(0x47b48): { /* test al, al */ tick(s,UINT32_C(0x47b48),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47b4a): { /* jne 0x47b58 */ tick(s,UINT32_C(0x47b4a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47b58);return;} }
case UINT32_C(0x47b4c): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x47b4c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x47b4f): { /* call 0x42850 */ tick(s,UINT32_C(0x47b4f),5); uint32_t target=UINT32_C(0x42850);push(s,UINT32_C(0x47b54),32);s->ip=target;return; }
case UINT32_C(0x47b54): { /* test al, al */ tick(s,UINT32_C(0x47b54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47b56): { /* je 0x47b81 */ tick(s,UINT32_C(0x47b56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47b81);return;} }
case UINT32_C(0x47b58): { /* mov eax, edx */ tick(s,UINT32_C(0x47b58),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x47b5a): { /* call 0x221ac */ tick(s,UINT32_C(0x47b5a),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x47b5f),32);s->ip=target;return; }
case UINT32_C(0x47b5f): { /* test eax, eax */ tick(s,UINT32_C(0x47b5f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47b61): { /* jne 0x47b81 */ tick(s,UINT32_C(0x47b61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47b81);return;} }
case UINT32_C(0x47b63): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x47b63),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x47b66): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x47b66),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x47b69): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x47b69),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47b6c): { /* jne 0x47b7a */ tick(s,UINT32_C(0x47b6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47b7a);return;} }
case UINT32_C(0x47b6e): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x47b6e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x47b71): { /* call 0x4cc10 */ tick(s,UINT32_C(0x47b71),5); uint32_t target=UINT32_C(0x4cc10);push(s,UINT32_C(0x47b76),32);s->ip=target;return; }
case UINT32_C(0x47b76): { /* test al, al */ tick(s,UINT32_C(0x47b76),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47b78): { /* jne 0x47b81 */ tick(s,UINT32_C(0x47b78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47b81);return;} }
case UINT32_C(0x47b7a): { /* mov eax, edx */ tick(s,UINT32_C(0x47b7a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x47b7c): { /* call 0x52464 */ tick(s,UINT32_C(0x47b7c),5); uint32_t target=UINT32_C(0x52464);push(s,UINT32_C(0x47b81),32);s->ip=target;return; }
case UINT32_C(0x47b81): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x47b81),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x47b84): { /* call 0x47a30 */ tick(s,UINT32_C(0x47b84),5); uint32_t target=UINT32_C(0x47a30);push(s,UINT32_C(0x47b89),32);s->ip=target;return; }
case UINT32_C(0x47b89): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x47b89),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x47b90): { /* je 0x47af3 */ tick(s,UINT32_C(0x47b90),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47af3);return;} }
case UINT32_C(0x47b96): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x47b96),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x47b99): { /* jmp 0x47a38 */ tick(s,UINT32_C(0x47b99),5); s->ip=UINT32_C(0x47a38);return; }
case UINT32_C(0x47ba0): { /* push ebx */ tick(s,UINT32_C(0x47ba0),1); push(s,s->r[3],32); }
case UINT32_C(0x47ba1): { /* push ecx */ tick(s,UINT32_C(0x47ba1),1); push(s,s->r[1],32); }
case UINT32_C(0x47ba2): { /* push edx */ tick(s,UINT32_C(0x47ba2),1); push(s,s->r[2],32); }
case UINT32_C(0x47ba3): { /* push esi */ tick(s,UINT32_C(0x47ba3),1); push(s,s->r[6],32); }
case UINT32_C(0x47ba4): { /* push edi */ tick(s,UINT32_C(0x47ba4),1); push(s,s->r[7],32); }
case UINT32_C(0x47ba5): { /* push ebp */ tick(s,UINT32_C(0x47ba5),1); push(s,s->r[5],32); }
case UINT32_C(0x47ba6): { /* mov ebp, esp */ tick(s,UINT32_C(0x47ba6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47ba8): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x47ba8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x47bad): { /* call 0x52de4 */ tick(s,UINT32_C(0x47bad),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x47bb2),32);s->ip=target;return; }
case UINT32_C(0x47bb2): { /* mov ebx, eax */ tick(s,UINT32_C(0x47bb2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47bb4): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x47bb4),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x47bb9): { /* test ebx, ebx */ tick(s,UINT32_C(0x47bb9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47bbb): { /* je 0x47bfb */ tick(s,UINT32_C(0x47bbb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47bfb);return;} }
case UINT32_C(0x47bbd): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x47bbd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x47bbf): { /* test eax, eax */ tick(s,UINT32_C(0x47bbf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47bc1): { /* je 0x47bfb */ tick(s,UINT32_C(0x47bc1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47bfb);return;} }
case UINT32_C(0x47bc3): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x47bc3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x47bc6): { /* mov esi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x47bc6),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x47bc9): { /* mov ecx, edx */ tick(s,UINT32_C(0x47bc9),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x47bcb): { /* test edx, edx */ tick(s,UINT32_C(0x47bcb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x47bcd): { /* je 0x47bf6 */ tick(s,UINT32_C(0x47bcd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47bf6);return;} }
case UINT32_C(0x47bcf): { /* mov edi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x47bcf),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x47bd2): { /* test edi, edi */ tick(s,UINT32_C(0x47bd2),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x47bd4): { /* je 0x47bee */ tick(s,UINT32_C(0x47bd4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47bee);return;} }
case UINT32_C(0x47bd6): { /* mov eax, edi */ tick(s,UINT32_C(0x47bd6),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x47bd8): { /* cmp byte ptr [edi], 0xa4 */ tick(s,UINT32_C(0x47bd8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x47bdb): { /* jae 0x47be6 */ tick(s,UINT32_C(0x47bdb),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x47be6);return;} }
case UINT32_C(0x47bdd): { /* call 0x3b4f8 */ tick(s,UINT32_C(0x47bdd),5); uint32_t target=UINT32_C(0x3b4f8);push(s,UINT32_C(0x47be2),32);s->ip=target;return; }
case UINT32_C(0x47be2): { /* test eax, eax */ tick(s,UINT32_C(0x47be2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47be4): { /* je 0x47bee */ tick(s,UINT32_C(0x47be4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47bee);return;} }
case UINT32_C(0x47be6): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x47be6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x47be9): { /* call 0x47a30 */ tick(s,UINT32_C(0x47be9),5); uint32_t target=UINT32_C(0x47a30);push(s,UINT32_C(0x47bee),32);s->ip=target;return; }
case UINT32_C(0x47bee): { /* cmp edx, esi */ tick(s,UINT32_C(0x47bee),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x47bf0): { /* je 0x47bf6 */ tick(s,UINT32_C(0x47bf0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47bf6);return;} }
case UINT32_C(0x47bf2): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x47bf2),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x47bf4): { /* jmp 0x47bc9 */ tick(s,UINT32_C(0x47bf4),2); s->ip=UINT32_C(0x47bc9);return; }
case UINT32_C(0x47bf6): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x47bf6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x47bf9): { /* jmp 0x47bb9 */ tick(s,UINT32_C(0x47bf9),2); s->ip=UINT32_C(0x47bb9);return; }
case UINT32_C(0x47bfb): { /* mov eax, dword ptr [0x70c00] */ tick(s,UINT32_C(0x47bfb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c00))),32)); }
case UINT32_C(0x47c00): { /* call 0x52de4 */ tick(s,UINT32_C(0x47c00),5); uint32_t target=UINT32_C(0x52de4);push(s,UINT32_C(0x47c05),32);s->ip=target;return; }
case UINT32_C(0x47c05): { /* mov dword ptr [0x70c00], eax */ tick(s,UINT32_C(0x47c05),5); wr(s,(sb(s,3)+(UINT32_C(0x70c00))),s->r[0],32); }
case UINT32_C(0x47c0a): { /* pop ebp */ tick(s,UINT32_C(0x47c0a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47c0b): { /* pop edi */ tick(s,UINT32_C(0x47c0b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47c0c): { /* pop esi */ tick(s,UINT32_C(0x47c0c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47c0d): { /* pop edx */ tick(s,UINT32_C(0x47c0d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47c0e): { /* pop ecx */ tick(s,UINT32_C(0x47c0e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47c0f): { /* pop ebx */ tick(s,UINT32_C(0x47c0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47c10): { /* ret  */ tick(s,UINT32_C(0x47c10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47c20): { /* push ebx */ tick(s,UINT32_C(0x47c20),1); push(s,s->r[3],32); }
case UINT32_C(0x47c21): { /* push ecx */ tick(s,UINT32_C(0x47c21),1); push(s,s->r[1],32); }
case UINT32_C(0x47c22): { /* push esi */ tick(s,UINT32_C(0x47c22),1); push(s,s->r[6],32); }
case UINT32_C(0x47c23): { /* push edi */ tick(s,UINT32_C(0x47c23),1); push(s,s->r[7],32); }
case UINT32_C(0x47c24): { /* push ebp */ tick(s,UINT32_C(0x47c24),1); push(s,s->r[5],32); }
case UINT32_C(0x47c25): { /* mov ebp, esp */ tick(s,UINT32_C(0x47c25),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47c27): { /* sub esp, 4 */ tick(s,UINT32_C(0x47c27),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47c2a): { /* mov ecx, eax */ tick(s,UINT32_C(0x47c2a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x47c2c): { /* mov ebx, edx */ tick(s,UINT32_C(0x47c2c),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x47c2e): { /* test eax, eax */ tick(s,UINT32_C(0x47c2e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47c30): { /* jne 0x47c39 */ tick(s,UINT32_C(0x47c30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47c39);return;} }
case UINT32_C(0x47c32): { /* xor al, al */ tick(s,UINT32_C(0x47c32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47c34): { /* jmp 0x47e48 */ tick(s,UINT32_C(0x47c34),5); s->ip=UINT32_C(0x47e48);return; }
case UINT32_C(0x47c39): { /* movzx esi, byte ptr [eax] */ tick(s,UINT32_C(0x47c39),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x47c3c): { /* test edx, edx */ tick(s,UINT32_C(0x47c3c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x47c3e): { /* jne 0x47c4a */ tick(s,UINT32_C(0x47c3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47c4a);return;} }
case UINT32_C(0x47c40): { /* xor al, al */ tick(s,UINT32_C(0x47c40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47c42): { /* mov esp, ebp */ tick(s,UINT32_C(0x47c42),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47c44): { /* pop ebp */ tick(s,UINT32_C(0x47c44),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47c45): { /* pop edi */ tick(s,UINT32_C(0x47c45),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47c46): { /* pop esi */ tick(s,UINT32_C(0x47c46),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47c47): { /* pop ecx */ tick(s,UINT32_C(0x47c47),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47c48): { /* pop ebx */ tick(s,UINT32_C(0x47c48),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47c49): { /* ret  */ tick(s,UINT32_C(0x47c49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47c4a): { /* xor eax, eax */ tick(s,UINT32_C(0x47c4a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47c4c): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x47c4c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47c4e): { /* cmp esi, eax */ tick(s,UINT32_C(0x47c4e),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x47c50): { /* je 0x47c5c */ tick(s,UINT32_C(0x47c50),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c5c);return;} }
case UINT32_C(0x47c52): { /* xor al, al */ tick(s,UINT32_C(0x47c52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47c54): { /* mov esp, ebp */ tick(s,UINT32_C(0x47c54),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47c56): { /* pop ebp */ tick(s,UINT32_C(0x47c56),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47c57): { /* pop edi */ tick(s,UINT32_C(0x47c57),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47c58): { /* pop esi */ tick(s,UINT32_C(0x47c58),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47c59): { /* pop ecx */ tick(s,UINT32_C(0x47c59),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47c5a): { /* pop ebx */ tick(s,UINT32_C(0x47c5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47c5b): { /* ret  */ tick(s,UINT32_C(0x47c5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47c5c): { /* mov al, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x47c5c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47c5f): { /* cmp al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x47c5f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x47c62): { /* je 0x47c9a */ tick(s,UINT32_C(0x47c62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c9a);return;} }
case UINT32_C(0x47c64): { /* cmp esi, 2 */ tick(s,UINT32_C(0x47c64),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x47c67): { /* je 0x47c75 */ tick(s,UINT32_C(0x47c67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c75);return;} }
case UINT32_C(0x47c69): { /* cmp esi, 1 */ tick(s,UINT32_C(0x47c69),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x47c6c): { /* je 0x47c75 */ tick(s,UINT32_C(0x47c6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c75);return;} }
case UINT32_C(0x47c6e): { /* mov eax, 1 */ tick(s,UINT32_C(0x47c6e),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x47c73): { /* jmp 0x47c77 */ tick(s,UINT32_C(0x47c73),2); s->ip=UINT32_C(0x47c77);return; }
case UINT32_C(0x47c75): { /* xor eax, eax */ tick(s,UINT32_C(0x47c75),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47c77): { /* test eax, eax */ tick(s,UINT32_C(0x47c77),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47c79): { /* je 0x47c84 */ tick(s,UINT32_C(0x47c79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c84);return;} }
case UINT32_C(0x47c7b): { /* cmp byte ptr [0x70979], 0 */ tick(s,UINT32_C(0x47c7b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70979))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47c82): { /* je 0x47c90 */ tick(s,UINT32_C(0x47c82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c90);return;} }
case UINT32_C(0x47c84): { /* cmp byte ptr [ecx + 1], 0xff */ tick(s,UINT32_C(0x47c84),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x47c88): { /* je 0x47c90 */ tick(s,UINT32_C(0x47c88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c90);return;} }
case UINT32_C(0x47c8a): { /* cmp byte ptr [ebx + 1], 0xff */ tick(s,UINT32_C(0x47c8a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x47c8e): { /* jne 0x47c9a */ tick(s,UINT32_C(0x47c8e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47c9a);return;} }
case UINT32_C(0x47c90): { /* xor al, al */ tick(s,UINT32_C(0x47c90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47c92): { /* mov esp, ebp */ tick(s,UINT32_C(0x47c92),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47c94): { /* pop ebp */ tick(s,UINT32_C(0x47c94),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47c95): { /* pop edi */ tick(s,UINT32_C(0x47c95),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47c96): { /* pop esi */ tick(s,UINT32_C(0x47c96),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47c97): { /* pop ecx */ tick(s,UINT32_C(0x47c97),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47c98): { /* pop ebx */ tick(s,UINT32_C(0x47c98),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47c99): { /* ret  */ tick(s,UINT32_C(0x47c99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47c9a): { /* cmp esi, 3 */ tick(s,UINT32_C(0x47c9a),3); uint32_t a=s->r[6],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x47c9d): { /* jne 0x47cb0 */ tick(s,UINT32_C(0x47c9d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47cb0);return;} }
case UINT32_C(0x47c9f): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x47c9f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x47ca2): { /* cmp eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x47ca2),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ca5): { /* sete al */ tick(s,UINT32_C(0x47ca5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47ca8): { /* mov esp, ebp */ tick(s,UINT32_C(0x47ca8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47caa): { /* pop ebp */ tick(s,UINT32_C(0x47caa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47cab): { /* pop edi */ tick(s,UINT32_C(0x47cab),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47cac): { /* pop esi */ tick(s,UINT32_C(0x47cac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47cad): { /* pop ecx */ tick(s,UINT32_C(0x47cad),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47cae): { /* pop ebx */ tick(s,UINT32_C(0x47cae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47caf): { /* ret  */ tick(s,UINT32_C(0x47caf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47cb0): { /* cmp esi, 4 */ tick(s,UINT32_C(0x47cb0),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x47cb3): { /* jne 0x47cc6 */ tick(s,UINT32_C(0x47cb3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47cc6);return;} }
case UINT32_C(0x47cb5): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x47cb5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x47cb8): { /* cmp eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x47cb8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x47cbb): { /* sete al */ tick(s,UINT32_C(0x47cbb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47cbe): { /* mov esp, ebp */ tick(s,UINT32_C(0x47cbe),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47cc0): { /* pop ebp */ tick(s,UINT32_C(0x47cc0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47cc1): { /* pop edi */ tick(s,UINT32_C(0x47cc1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47cc2): { /* pop esi */ tick(s,UINT32_C(0x47cc2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47cc3): { /* pop ecx */ tick(s,UINT32_C(0x47cc3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47cc4): { /* pop ebx */ tick(s,UINT32_C(0x47cc4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47cc5): { /* ret  */ tick(s,UINT32_C(0x47cc5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47cc6): { /* cmp esi, 6 */ tick(s,UINT32_C(0x47cc6),3); uint32_t a=s->r[6],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x47cc9): { /* jne 0x47d27 */ tick(s,UINT32_C(0x47cc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47d27);return;} }
case UINT32_C(0x47ccb): { /* mov ah, 1 */ tick(s,UINT32_C(0x47ccb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47ccd): { /* mov dl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x47ccd),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47cd0): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x47cd0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x47cd3): { /* cmp dl, 9 */ tick(s,UINT32_C(0x47cd3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x47cd6): { /* jne 0x47cfb */ tick(s,UINT32_C(0x47cd6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47cfb);return;} }
case UINT32_C(0x47cd8): { /* xor edx, edx */ tick(s,UINT32_C(0x47cd8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x47cda): { /* jmp 0x47cf3 */ tick(s,UINT32_C(0x47cda),2); s->ip=UINT32_C(0x47cf3);return; }
case UINT32_C(0x47cdc): { /* movsx eax, dx */ tick(s,UINT32_C(0x47cdc),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x47cdf): { /* lea edi, [ebx + eax] */ tick(s,UINT32_C(0x47cdf),3); s->r[7]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x47ce2): { /* mov al, byte ptr [ecx + eax + 4] */ tick(s,UINT32_C(0x47ce2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47ce6): { /* mov ah, byte ptr [edi + 4] */ tick(s,UINT32_C(0x47ce6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47ce9): { /* cmp al, ah */ tick(s,UINT32_C(0x47ce9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x47ceb): { /* je 0x47cf2 */ tick(s,UINT32_C(0x47ceb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47cf2);return;} }
case UINT32_C(0x47ced): { /* xor al, al */ tick(s,UINT32_C(0x47ced),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47cef): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x47cef),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x47cf2): { /* inc edx */ tick(s,UINT32_C(0x47cf2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x47cf3): { /* cmp dx, 7 */ tick(s,UINT32_C(0x47cf3),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x47cf7): { /* jl 0x47cdc */ tick(s,UINT32_C(0x47cf7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x47cdc);return;} }
case UINT32_C(0x47cf9): { /* jmp 0x47d1c */ tick(s,UINT32_C(0x47cf9),2); s->ip=UINT32_C(0x47d1c);return; }
case UINT32_C(0x47cfb): { /* xor edx, edx */ tick(s,UINT32_C(0x47cfb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x47cfd): { /* jmp 0x47d16 */ tick(s,UINT32_C(0x47cfd),2); s->ip=UINT32_C(0x47d16);return; }
case UINT32_C(0x47cff): { /* movsx eax, dx */ tick(s,UINT32_C(0x47cff),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x47d02): { /* lea edi, [ebx + eax] */ tick(s,UINT32_C(0x47d02),3); s->r[7]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x47d05): { /* mov al, byte ptr [ecx + eax + 4] */ tick(s,UINT32_C(0x47d05),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47d09): { /* mov ah, byte ptr [edi + 4] */ tick(s,UINT32_C(0x47d09),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47d0c): { /* cmp al, ah */ tick(s,UINT32_C(0x47d0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x47d0e): { /* je 0x47d15 */ tick(s,UINT32_C(0x47d0e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d15);return;} }
case UINT32_C(0x47d10): { /* xor al, al */ tick(s,UINT32_C(0x47d10),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47d12): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x47d12),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x47d15): { /* inc edx */ tick(s,UINT32_C(0x47d15),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x47d16): { /* cmp dx, 3 */ tick(s,UINT32_C(0x47d16),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x47d1a): { /* jl 0x47cff */ tick(s,UINT32_C(0x47d1a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x47cff);return;} }
case UINT32_C(0x47d1c): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x47d1c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47d1f): { /* mov esp, ebp */ tick(s,UINT32_C(0x47d1f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47d21): { /* pop ebp */ tick(s,UINT32_C(0x47d21),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47d22): { /* pop edi */ tick(s,UINT32_C(0x47d22),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47d23): { /* pop esi */ tick(s,UINT32_C(0x47d23),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47d24): { /* pop ecx */ tick(s,UINT32_C(0x47d24),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47d25): { /* pop ebx */ tick(s,UINT32_C(0x47d25),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47d26): { /* ret  */ tick(s,UINT32_C(0x47d26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47d27): { /* cmp esi, 2 */ tick(s,UINT32_C(0x47d27),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x47d2a): { /* je 0x47d35 */ tick(s,UINT32_C(0x47d2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d35);return;} }
case UINT32_C(0x47d2c): { /* cmp esi, 1 */ tick(s,UINT32_C(0x47d2c),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x47d2f): { /* jne 0x47dc3 */ tick(s,UINT32_C(0x47d2f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47dc3);return;} }
case UINT32_C(0x47d35): { /* mov ah, byte ptr [ecx] */ tick(s,UINT32_C(0x47d35),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47d37): { /* cmp ah, 2 */ tick(s,UINT32_C(0x47d37),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47d3a): { /* je 0x47d41 */ tick(s,UINT32_C(0x47d3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d41);return;} }
case UINT32_C(0x47d3c): { /* cmp ah, 1 */ tick(s,UINT32_C(0x47d3c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x47d3f): { /* jne 0x47d49 */ tick(s,UINT32_C(0x47d3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47d49);return;} }
case UINT32_C(0x47d41): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x47d41),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x47d44): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x47d44),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x47d47): { /* jmp 0x47d4e */ tick(s,UINT32_C(0x47d47),2); s->ip=UINT32_C(0x47d4e);return; }
case UINT32_C(0x47d49): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x47d49),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x47d4e): { /* mov edx, eax */ tick(s,UINT32_C(0x47d4e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x47d50): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x47d50),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47d52): { /* cmp al, 2 */ tick(s,UINT32_C(0x47d52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47d54): { /* je 0x47d5a */ tick(s,UINT32_C(0x47d54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d5a);return;} }
case UINT32_C(0x47d56): { /* cmp al, 1 */ tick(s,UINT32_C(0x47d56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x47d58): { /* jne 0x47d62 */ tick(s,UINT32_C(0x47d58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47d62);return;} }
case UINT32_C(0x47d5a): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x47d5a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x47d5d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x47d5d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x47d60): { /* jmp 0x47d67 */ tick(s,UINT32_C(0x47d60),2); s->ip=UINT32_C(0x47d67);return; }
case UINT32_C(0x47d62): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x47d62),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x47d67): { /* mov esi, eax */ tick(s,UINT32_C(0x47d67),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x47d69): { /* movsx eax, dx */ tick(s,UINT32_C(0x47d69),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x47d6c): { /* cmp eax, -1 */ tick(s,UINT32_C(0x47d6c),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x47d6f): { /* je 0x47d98 */ tick(s,UINT32_C(0x47d6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d98);return;} }
case UINT32_C(0x47d71): { /* movsx eax, si */ tick(s,UINT32_C(0x47d71),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x47d74): { /* cmp eax, -1 */ tick(s,UINT32_C(0x47d74),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x47d77): { /* je 0x47d98 */ tick(s,UINT32_C(0x47d77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d98);return;} }
case UINT32_C(0x47d79): { /* cmp dx, si */ tick(s,UINT32_C(0x47d79),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x47d7c): { /* jne 0x47c90 */ tick(s,UINT32_C(0x47d7c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47c90);return;} }
case UINT32_C(0x47d82): { /* mov al, byte ptr [ecx + 0x10] */ tick(s,UINT32_C(0x47d82),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47d85): { /* cmp al, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x47d85),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x47d88): { /* jne 0x47c90 */ tick(s,UINT32_C(0x47d88),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47c90);return;} }
case UINT32_C(0x47d8e): { /* mov al, 1 */ tick(s,UINT32_C(0x47d8e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47d90): { /* mov esp, ebp */ tick(s,UINT32_C(0x47d90),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47d92): { /* pop ebp */ tick(s,UINT32_C(0x47d92),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47d93): { /* pop edi */ tick(s,UINT32_C(0x47d93),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47d94): { /* pop esi */ tick(s,UINT32_C(0x47d94),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47d95): { /* pop ecx */ tick(s,UINT32_C(0x47d95),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47d96): { /* pop ebx */ tick(s,UINT32_C(0x47d96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47d97): { /* ret  */ tick(s,UINT32_C(0x47d97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47d98): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x47d98),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x47d9b): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x47d9b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x47d9f): { /* je 0x47db5 */ tick(s,UINT32_C(0x47d9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47db5);return;} }
case UINT32_C(0x47da1): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47da1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47da4): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x47da4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x47da7): { /* cmp ax, word ptr [edx] */ tick(s,UINT32_C(0x47da7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x47daa): { /* sete al */ tick(s,UINT32_C(0x47daa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47dad): { /* mov esp, ebp */ tick(s,UINT32_C(0x47dad),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47daf): { /* pop ebp */ tick(s,UINT32_C(0x47daf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47db0): { /* pop edi */ tick(s,UINT32_C(0x47db0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47db1): { /* pop esi */ tick(s,UINT32_C(0x47db1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47db2): { /* pop ecx */ tick(s,UINT32_C(0x47db2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47db3): { /* pop ebx */ tick(s,UINT32_C(0x47db3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47db4): { /* ret  */ tick(s,UINT32_C(0x47db4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47db5): { /* cmp eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47db5),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x47db8): { /* sete al */ tick(s,UINT32_C(0x47db8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47dbb): { /* mov esp, ebp */ tick(s,UINT32_C(0x47dbb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47dbd): { /* pop ebp */ tick(s,UINT32_C(0x47dbd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47dbe): { /* pop edi */ tick(s,UINT32_C(0x47dbe),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47dbf): { /* pop esi */ tick(s,UINT32_C(0x47dbf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47dc0): { /* pop ecx */ tick(s,UINT32_C(0x47dc0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47dc1): { /* pop ebx */ tick(s,UINT32_C(0x47dc1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47dc2): { /* ret  */ tick(s,UINT32_C(0x47dc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47dc3): { /* cmp esi, 7 */ tick(s,UINT32_C(0x47dc3),3); uint32_t a=s->r[6],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x47dc6): { /* jle 0x47df5 */ tick(s,UINT32_C(0x47dc6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47df5);return;} }
case UINT32_C(0x47dc8): { /* cmp esi, 0x14 */ tick(s,UINT32_C(0x47dc8),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x47dcb): { /* je 0x47df5 */ tick(s,UINT32_C(0x47dcb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47df5);return;} }
case UINT32_C(0x47dcd): { /* cmp esi, 0xa4 */ tick(s,UINT32_C(0x47dcd),6); uint32_t a=s->r[6],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x47dd3): { /* je 0x47df5 */ tick(s,UINT32_C(0x47dd3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47df5);return;} }
case UINT32_C(0x47dd5): { /* cmp esi, 0xa5 */ tick(s,UINT32_C(0x47dd5),6); uint32_t a=s->r[6],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ddb): { /* je 0x47df5 */ tick(s,UINT32_C(0x47ddb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47df5);return;} }
case UINT32_C(0x47ddd): { /* cmp esi, 0xb8 */ tick(s,UINT32_C(0x47ddd),6); uint32_t a=s->r[6],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x47de3): { /* je 0x47df5 */ tick(s,UINT32_C(0x47de3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47df5);return;} }
case UINT32_C(0x47de5): { /* cmp esi, 0xa8 */ tick(s,UINT32_C(0x47de5),6); uint32_t a=s->r[6],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x47deb): { /* jle 0x47dff */ tick(s,UINT32_C(0x47deb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47dff);return;} }
case UINT32_C(0x47ded): { /* cmp esi, 0xdc */ tick(s,UINT32_C(0x47ded),6); uint32_t a=s->r[6],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x47df3): { /* je 0x47dff */ tick(s,UINT32_C(0x47df3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47dff);return;} }
case UINT32_C(0x47df5): { /* xor al, al */ tick(s,UINT32_C(0x47df5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47df7): { /* mov esp, ebp */ tick(s,UINT32_C(0x47df7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47df9): { /* pop ebp */ tick(s,UINT32_C(0x47df9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47dfa): { /* pop edi */ tick(s,UINT32_C(0x47dfa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47dfb): { /* pop esi */ tick(s,UINT32_C(0x47dfb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47dfc): { /* pop ecx */ tick(s,UINT32_C(0x47dfc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47dfd): { /* pop ebx */ tick(s,UINT32_C(0x47dfd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47dfe): { /* ret  */ tick(s,UINT32_C(0x47dfe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47dff): { /* cmp esi, 0xc */ tick(s,UINT32_C(0x47dff),3); uint32_t a=s->r[6],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x47e02): { /* jne 0x47e25 */ tick(s,UINT32_C(0x47e02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47e25);return;} }
case UINT32_C(0x47e04): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x47e04),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x47e07): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x47e07),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47e0a): { /* jne 0x47e25 */ tick(s,UINT32_C(0x47e0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47e25);return;} }
case UINT32_C(0x47e0c): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x47e0c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x47e0f): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x47e0f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47e12): { /* jne 0x47e25 */ tick(s,UINT32_C(0x47e12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47e25);return;} }
case UINT32_C(0x47e14): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x47e14),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x47e17): { /* cmp eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x47e17),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x47e1a): { /* sete al */ tick(s,UINT32_C(0x47e1a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47e1d): { /* mov esp, ebp */ tick(s,UINT32_C(0x47e1d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47e1f): { /* pop ebp */ tick(s,UINT32_C(0x47e1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47e20): { /* pop edi */ tick(s,UINT32_C(0x47e20),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47e21): { /* pop esi */ tick(s,UINT32_C(0x47e21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47e22): { /* pop ecx */ tick(s,UINT32_C(0x47e22),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47e23): { /* pop ebx */ tick(s,UINT32_C(0x47e23),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47e24): { /* ret  */ tick(s,UINT32_C(0x47e24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47e25): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x47e25),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x47e28): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x47e28),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x47e2b): { /* call 0x47c20 */ tick(s,UINT32_C(0x47e2b),5); uint32_t target=UINT32_C(0x47c20);push(s,UINT32_C(0x47e30),32);s->ip=target;return; }
case UINT32_C(0x47e30): { /* test al, al */ tick(s,UINT32_C(0x47e30),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47e32): { /* je 0x47e48 */ tick(s,UINT32_C(0x47e32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47e48);return;} }
case UINT32_C(0x47e34): { /* test byte ptr [esi + 0x6a3b8], 2 */ tick(s,UINT32_C(0x47e34),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[6])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x47e3b): { /* je 0x47e48 */ tick(s,UINT32_C(0x47e3b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47e48);return;} }
case UINT32_C(0x47e3d): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47e3d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47e40): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x47e40),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x47e43): { /* call 0x47c20 */ tick(s,UINT32_C(0x47e43),5); uint32_t target=UINT32_C(0x47c20);push(s,UINT32_C(0x47e48),32);s->ip=target;return; }
case UINT32_C(0x47e48): { /* mov esp, ebp */ tick(s,UINT32_C(0x47e48),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47e4a): { /* pop ebp */ tick(s,UINT32_C(0x47e4a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47e4b): { /* pop edi */ tick(s,UINT32_C(0x47e4b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47e4c): { /* pop esi */ tick(s,UINT32_C(0x47e4c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47e4d): { /* pop ecx */ tick(s,UINT32_C(0x47e4d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47e4e): { /* pop ebx */ tick(s,UINT32_C(0x47e4e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47e4f): { /* ret  */ tick(s,UINT32_C(0x47e4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47e50): { /* push ebx */ tick(s,UINT32_C(0x47e50),1); push(s,s->r[3],32); }
case UINT32_C(0x47e51): { /* push ecx */ tick(s,UINT32_C(0x47e51),1); push(s,s->r[1],32); }
case UINT32_C(0x47e52): { /* push edx */ tick(s,UINT32_C(0x47e52),1); push(s,s->r[2],32); }
case UINT32_C(0x47e53): { /* push ebp */ tick(s,UINT32_C(0x47e53),1); push(s,s->r[5],32); }
case UINT32_C(0x47e54): { /* mov ebp, esp */ tick(s,UINT32_C(0x47e54),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47e56): { /* mov ebx, eax */ tick(s,UINT32_C(0x47e56),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47e58): { /* test eax, eax */ tick(s,UINT32_C(0x47e58),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47e5a): { /* je 0x47f0c */ tick(s,UINT32_C(0x47e5a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47e60): { /* xor edx, edx */ tick(s,UINT32_C(0x47e60),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x47e62): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x47e62),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47e64): { /* cmp edx, 2 */ tick(s,UINT32_C(0x47e64),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x47e67): { /* je 0x47e6e */ tick(s,UINT32_C(0x47e67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47e6e);return;} }
case UINT32_C(0x47e69): { /* cmp edx, 1 */ tick(s,UINT32_C(0x47e69),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x47e6c): { /* jne 0x47ea5 */ tick(s,UINT32_C(0x47e6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47ea5);return;} }
case UINT32_C(0x47e6e): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x47e6e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47e70): { /* cmp ah, 2 */ tick(s,UINT32_C(0x47e70),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47e73): { /* je 0x47e7a */ tick(s,UINT32_C(0x47e73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47e7a);return;} }
case UINT32_C(0x47e75): { /* cmp ah, 1 */ tick(s,UINT32_C(0x47e75),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x47e78): { /* jne 0x47e82 */ tick(s,UINT32_C(0x47e78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47e82);return;} }
case UINT32_C(0x47e7a): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x47e7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x47e7d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x47e7d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x47e80): { /* jmp 0x47e87 */ tick(s,UINT32_C(0x47e80),2); s->ip=UINT32_C(0x47e87);return; }
case UINT32_C(0x47e82): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x47e82),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x47e87): { /* cwde  */ tick(s,UINT32_C(0x47e87),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x47e88): { /* cmp eax, -1 */ tick(s,UINT32_C(0x47e88),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x47e8b): { /* je 0x47f0c */ tick(s,UINT32_C(0x47e8b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47e91): { /* call 0x440c0 */ tick(s,UINT32_C(0x47e91),5); uint32_t target=UINT32_C(0x440c0);push(s,UINT32_C(0x47e96),32);s->ip=target;return; }
case UINT32_C(0x47e96): { /* test al, al */ tick(s,UINT32_C(0x47e96),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47e98): { /* je 0x47f0c */ tick(s,UINT32_C(0x47e98),6); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47e9e): { /* mov al, 1 */ tick(s,UINT32_C(0x47e9e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47ea0): { /* pop ebp */ tick(s,UINT32_C(0x47ea0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47ea1): { /* pop edx */ tick(s,UINT32_C(0x47ea1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47ea2): { /* pop ecx */ tick(s,UINT32_C(0x47ea2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47ea3): { /* pop ebx */ tick(s,UINT32_C(0x47ea3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47ea4): { /* ret  */ tick(s,UINT32_C(0x47ea4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47ea5): { /* cmp edx, 7 */ tick(s,UINT32_C(0x47ea5),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ea8): { /* jg 0x47eb1 */ tick(s,UINT32_C(0x47ea8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x47eb1);return;} }
case UINT32_C(0x47eaa): { /* mov al, 1 */ tick(s,UINT32_C(0x47eaa),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47eac): { /* pop ebp */ tick(s,UINT32_C(0x47eac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47ead): { /* pop edx */ tick(s,UINT32_C(0x47ead),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47eae): { /* pop ecx */ tick(s,UINT32_C(0x47eae),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47eaf): { /* pop ebx */ tick(s,UINT32_C(0x47eaf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47eb0): { /* ret  */ tick(s,UINT32_C(0x47eb0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47eb1): { /* jle 0x47f0c */ tick(s,UINT32_C(0x47eb1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47eb3): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x47eb3),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x47eb6): { /* je 0x47f0c */ tick(s,UINT32_C(0x47eb6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47eb8): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x47eb8),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ebe): { /* je 0x47f0c */ tick(s,UINT32_C(0x47ebe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47ec0): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x47ec0),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ec6): { /* je 0x47f0c */ tick(s,UINT32_C(0x47ec6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47ec8): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x47ec8),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ece): { /* je 0x47f0c */ tick(s,UINT32_C(0x47ece),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47ed0): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x47ed0),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ed6): { /* jle 0x47ee0 */ tick(s,UINT32_C(0x47ed6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47ee0);return;} }
case UINT32_C(0x47ed8): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x47ed8),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x47ede): { /* jne 0x47f0c */ tick(s,UINT32_C(0x47ede),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47ee0): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x47ee0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x47ee3): { /* call 0x47e50 */ tick(s,UINT32_C(0x47ee3),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x47ee8),32);s->ip=target;return; }
case UINT32_C(0x47ee8): { /* mov ch, byte ptr [edx + 0x6a3b8] */ tick(s,UINT32_C(0x47ee8),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47eee): { /* mov cl, al */ tick(s,UINT32_C(0x47eee),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47ef0): { /* test ch, 2 */ tick(s,UINT32_C(0x47ef0),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x47ef3): { /* je 0x47f0e */ tick(s,UINT32_C(0x47ef3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0e);return;} }
case UINT32_C(0x47ef5): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47ef5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47ef8): { /* call 0x47e50 */ tick(s,UINT32_C(0x47ef8),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x47efd),32);s->ip=target;return; }
case UINT32_C(0x47efd): { /* test al, al */ tick(s,UINT32_C(0x47efd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47eff): { /* je 0x47f0c */ tick(s,UINT32_C(0x47eff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47f01): { /* test cl, cl */ tick(s,UINT32_C(0x47f01),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47f03): { /* je 0x47f0c */ tick(s,UINT32_C(0x47f03),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f0c);return;} }
case UINT32_C(0x47f05): { /* mov al, 1 */ tick(s,UINT32_C(0x47f05),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47f07): { /* pop ebp */ tick(s,UINT32_C(0x47f07),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47f08): { /* pop edx */ tick(s,UINT32_C(0x47f08),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47f09): { /* pop ecx */ tick(s,UINT32_C(0x47f09),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47f0a): { /* pop ebx */ tick(s,UINT32_C(0x47f0a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47f0b): { /* ret  */ tick(s,UINT32_C(0x47f0b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47f0c): { /* xor al, al */ tick(s,UINT32_C(0x47f0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47f0e): { /* pop ebp */ tick(s,UINT32_C(0x47f0e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47f0f): { /* pop edx */ tick(s,UINT32_C(0x47f0f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x47f10): { /* pop ecx */ tick(s,UINT32_C(0x47f10),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47f11): { /* pop ebx */ tick(s,UINT32_C(0x47f11),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47f12): { /* ret  */ tick(s,UINT32_C(0x47f12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47f14): { /* push ebx */ tick(s,UINT32_C(0x47f14),1); push(s,s->r[3],32); }
case UINT32_C(0x47f15): { /* push ecx */ tick(s,UINT32_C(0x47f15),1); push(s,s->r[1],32); }
case UINT32_C(0x47f16): { /* push ebp */ tick(s,UINT32_C(0x47f16),1); push(s,s->r[5],32); }
case UINT32_C(0x47f17): { /* mov ebp, esp */ tick(s,UINT32_C(0x47f17),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x47f19): { /* sub esp, 4 */ tick(s,UINT32_C(0x47f19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f1c): { /* mov ebx, eax */ tick(s,UINT32_C(0x47f1c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47f1e): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x47f1e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x47f21): { /* test ebx, ebx */ tick(s,UINT32_C(0x47f21),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47f23): { /* je 0x48161 */ tick(s,UINT32_C(0x47f23),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x47f29): { /* xor ecx, ecx */ tick(s,UINT32_C(0x47f29),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x47f2b): { /* mov cl, byte ptr [ebx] */ tick(s,UINT32_C(0x47f2b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47f2d): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x47f2d),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x47f30): { /* je 0x47f3b */ tick(s,UINT32_C(0x47f30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f3b);return;} }
case UINT32_C(0x47f32): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x47f32),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x47f35): { /* jne 0x47fdb */ tick(s,UINT32_C(0x47f35),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47fdb);return;} }
case UINT32_C(0x47f3b): { /* mov ah, byte ptr [ebx] */ tick(s,UINT32_C(0x47f3b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47f3d): { /* cmp ah, 2 */ tick(s,UINT32_C(0x47f3d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47f40): { /* je 0x47f47 */ tick(s,UINT32_C(0x47f40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47f47);return;} }
case UINT32_C(0x47f42): { /* cmp ah, 1 */ tick(s,UINT32_C(0x47f42),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x47f45): { /* jne 0x47f4f */ tick(s,UINT32_C(0x47f45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47f4f);return;} }
case UINT32_C(0x47f47): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x47f47),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x47f4a): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x47f4a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x47f4d): { /* jmp 0x47f54 */ tick(s,UINT32_C(0x47f4d),2); s->ip=UINT32_C(0x47f54);return; }
case UINT32_C(0x47f4f): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x47f4f),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x47f54): { /* mov edx, eax */ tick(s,UINT32_C(0x47f54),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x47f56): { /* cwde  */ tick(s,UINT32_C(0x47f56),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x47f57): { /* cmp eax, -1 */ tick(s,UINT32_C(0x47f57),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x47f5a): { /* je 0x47fb3 */ tick(s,UINT32_C(0x47f5a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47fb3);return;} }
case UINT32_C(0x47f5c): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x47f5c),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x47f63): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x47f63),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x47f68): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x47f68),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x47f6b): { /* mov bl, byte ptr [eax + 0x1b] */ tick(s,UINT32_C(0x47f6b),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47f6e): { /* cmp bl, 2 */ tick(s,UINT32_C(0x47f6e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47f71): { /* jne 0x47f93 */ tick(s,UINT32_C(0x47f71),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47f93);return;} }
case UINT32_C(0x47f73): { /* mov bh, byte ptr [0x70c2d] */ tick(s,UINT32_C(0x47f73),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47f79): { /* cmp bh, 3 */ tick(s,UINT32_C(0x47f79),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x47f7c): { /* je 0x48161 */ tick(s,UINT32_C(0x47f7c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x47f82): { /* cmp bh, bl */ tick(s,UINT32_C(0x47f82),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x47f84): { /* jne 0x47f93 */ tick(s,UINT32_C(0x47f84),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47f93);return;} }
case UINT32_C(0x47f86): { /* cmp byte ptr [0x6a596], 0 */ tick(s,UINT32_C(0x47f86),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a596))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47f8d): { /* je 0x48161 */ tick(s,UINT32_C(0x47f8d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x47f93): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x47f93),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47f97): { /* jne 0x47fa6 */ tick(s,UINT32_C(0x47f97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47fa6);return;} }
case UINT32_C(0x47f99): { /* movsx eax, dx */ tick(s,UINT32_C(0x47f99),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x47f9c): { /* call 0x44194 */ tick(s,UINT32_C(0x47f9c),5); uint32_t target=UINT32_C(0x44194);push(s,UINT32_C(0x47fa1),32);s->ip=target;return; }
case UINT32_C(0x47fa1): { /* jmp 0x48161 */ tick(s,UINT32_C(0x47fa1),5); s->ip=UINT32_C(0x48161);return; }
case UINT32_C(0x47fa6): { /* movsx eax, dx */ tick(s,UINT32_C(0x47fa6),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x47fa9): { /* call 0x44234 */ tick(s,UINT32_C(0x47fa9),5); uint32_t target=UINT32_C(0x44234);push(s,UINT32_C(0x47fae),32);s->ip=target;return; }
case UINT32_C(0x47fae): { /* jmp 0x48161 */ tick(s,UINT32_C(0x47fae),5); s->ip=UINT32_C(0x48161);return; }
case UINT32_C(0x47fb3): { /* cmp byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x47fb3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x47fb7): { /* jne 0x48161 */ tick(s,UINT32_C(0x47fb7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x47fbd): { /* cmp byte ptr [ebx + 1], 0xc */ tick(s,UINT32_C(0x47fbd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x47fc1): { /* jne 0x47fcd */ tick(s,UINT32_C(0x47fc1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47fcd);return;} }
case UINT32_C(0x47fc3): { /* mov edx, ebx */ tick(s,UINT32_C(0x47fc3),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x47fc5): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47fc5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47fc8): { /* call 0x4426c */ tick(s,UINT32_C(0x47fc8),5); uint32_t target=UINT32_C(0x4426c);push(s,UINT32_C(0x47fcd),32);s->ip=target;return; }
case UINT32_C(0x47fcd): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x47fcd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47fd0): { /* call 0x442d0 */ tick(s,UINT32_C(0x47fd0),5); uint32_t target=UINT32_C(0x442d0);push(s,UINT32_C(0x47fd5),32);s->ip=target;return; }
case UINT32_C(0x47fd5): { /* mov esp, ebp */ tick(s,UINT32_C(0x47fd5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x47fd7): { /* pop ebp */ tick(s,UINT32_C(0x47fd7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47fd8): { /* pop ecx */ tick(s,UINT32_C(0x47fd8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x47fd9): { /* pop ebx */ tick(s,UINT32_C(0x47fd9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47fda): { /* ret  */ tick(s,UINT32_C(0x47fda),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47fdb): { /* cmp ecx, 0xd */ tick(s,UINT32_C(0x47fdb),3); uint32_t a=s->r[1],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x47fde): { /* jne 0x48040 */ tick(s,UINT32_C(0x47fde),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48040);return;} }
case UINT32_C(0x47fe4): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x47fe4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x47fe7): { /* test edx, edx */ tick(s,UINT32_C(0x47fe7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x47fe9): { /* je 0x48006 */ tick(s,UINT32_C(0x47fe9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48006);return;} }
case UINT32_C(0x47feb): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x47feb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47fed): { /* cmp al, 2 */ tick(s,UINT32_C(0x47fed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x47fef): { /* je 0x48006 */ tick(s,UINT32_C(0x47fef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48006);return;} }
case UINT32_C(0x47ff1): { /* cmp al, 0x14 */ tick(s,UINT32_C(0x47ff1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x47ff3): { /* je 0x48006 */ tick(s,UINT32_C(0x47ff3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48006);return;} }
case UINT32_C(0x47ff5): { /* cmp al, 3 */ tick(s,UINT32_C(0x47ff5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x47ff7): { /* je 0x48006 */ tick(s,UINT32_C(0x47ff7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48006);return;} }
case UINT32_C(0x47ff9): { /* cmp al, 4 */ tick(s,UINT32_C(0x47ff9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x47ffb): { /* je 0x48006 */ tick(s,UINT32_C(0x47ffb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48006);return;} }
case UINT32_C(0x47ffd): { /* cmp al, 6 */ tick(s,UINT32_C(0x47ffd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x47fff): { /* je 0x48006 */ tick(s,UINT32_C(0x47fff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48006);return;} }
s->ip=UINT32_C(0x48001);return;
default: fail(s,"untranslated instruction address"); }}
