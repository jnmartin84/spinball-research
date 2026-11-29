static void page_2b(CPU *s) { switch(s->ip) {
case UINT32_C(0x2b002): { /* test al, al */ tick(s,UINT32_C(0x2b002),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b004): { /* je 0x2b041 */ tick(s,UINT32_C(0x2b004),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b041);return;} }
case UINT32_C(0x2b006): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x2b006),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x2b009): { /* sub eax, 0x5c */ tick(s,UINT32_C(0x2b009),3); uint32_t a=s->r[0],b=UINT32_C(0x5c),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b00c): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2b00c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b010): { /* ja 0x2b01d */ tick(s,UINT32_C(0x2b010),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b01d);return;} }
case UINT32_C(0x2b012): { /* movzx eax, ax */ tick(s,UINT32_C(0x2b012),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b015): { /* jmp dword ptr cs:[eax*4 + 0x2afac] */ tick(s,UINT32_C(0x2b015),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2afac) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2b01d): { /* push ebx */ tick(s,UINT32_C(0x2b01d),1); push(s,s->r[3],32); }
case UINT32_C(0x2b01e): { /* push esi */ tick(s,UINT32_C(0x2b01e),1); push(s,s->r[6],32); }
case UINT32_C(0x2b01f): { /* push 0x5c */ tick(s,UINT32_C(0x2b01f),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x2b021): { /* jmp 0x2b044 */ tick(s,UINT32_C(0x2b021),2); s->ip=UINT32_C(0x2b044);return; }
case UINT32_C(0x2b023): { /* push ebx */ tick(s,UINT32_C(0x2b023),1); push(s,s->r[3],32); }
case UINT32_C(0x2b024): { /* push esi */ tick(s,UINT32_C(0x2b024),1); push(s,s->r[6],32); }
case UINT32_C(0x2b025): { /* push 0x5d */ tick(s,UINT32_C(0x2b025),2); push(s,UINT32_C(0x5d),32); }
case UINT32_C(0x2b027): { /* jmp 0x2b044 */ tick(s,UINT32_C(0x2b027),2); s->ip=UINT32_C(0x2b044);return; }
case UINT32_C(0x2b029): { /* push ebx */ tick(s,UINT32_C(0x2b029),1); push(s,s->r[3],32); }
case UINT32_C(0x2b02a): { /* push esi */ tick(s,UINT32_C(0x2b02a),1); push(s,s->r[6],32); }
case UINT32_C(0x2b02b): { /* push 0x61 */ tick(s,UINT32_C(0x2b02b),2); push(s,UINT32_C(0x61),32); }
case UINT32_C(0x2b02d): { /* jmp 0x2b044 */ tick(s,UINT32_C(0x2b02d),2); s->ip=UINT32_C(0x2b044);return; }
case UINT32_C(0x2b02f): { /* push ebx */ tick(s,UINT32_C(0x2b02f),1); push(s,s->r[3],32); }
case UINT32_C(0x2b030): { /* push esi */ tick(s,UINT32_C(0x2b030),1); push(s,s->r[6],32); }
case UINT32_C(0x2b031): { /* push 0x5e */ tick(s,UINT32_C(0x2b031),2); push(s,UINT32_C(0x5e),32); }
case UINT32_C(0x2b033): { /* jmp 0x2b044 */ tick(s,UINT32_C(0x2b033),2); s->ip=UINT32_C(0x2b044);return; }
case UINT32_C(0x2b035): { /* push ebx */ tick(s,UINT32_C(0x2b035),1); push(s,s->r[3],32); }
case UINT32_C(0x2b036): { /* push esi */ tick(s,UINT32_C(0x2b036),1); push(s,s->r[6],32); }
case UINT32_C(0x2b037): { /* push 0x5f */ tick(s,UINT32_C(0x2b037),2); push(s,UINT32_C(0x5f),32); }
case UINT32_C(0x2b039): { /* jmp 0x2b044 */ tick(s,UINT32_C(0x2b039),2); s->ip=UINT32_C(0x2b044);return; }
case UINT32_C(0x2b03b): { /* push ebx */ tick(s,UINT32_C(0x2b03b),1); push(s,s->r[3],32); }
case UINT32_C(0x2b03c): { /* push esi */ tick(s,UINT32_C(0x2b03c),1); push(s,s->r[6],32); }
case UINT32_C(0x2b03d): { /* push 0x60 */ tick(s,UINT32_C(0x2b03d),2); push(s,UINT32_C(0x60),32); }
case UINT32_C(0x2b03f): { /* jmp 0x2b044 */ tick(s,UINT32_C(0x2b03f),2); s->ip=UINT32_C(0x2b044);return; }
case UINT32_C(0x2b041): { /* push esi */ tick(s,UINT32_C(0x2b041),1); push(s,s->r[6],32); }
case UINT32_C(0x2b042): { /* push ebx */ tick(s,UINT32_C(0x2b042),1); push(s,s->r[3],32); }
case UINT32_C(0x2b043): { /* push edi */ tick(s,UINT32_C(0x2b043),1); push(s,s->r[7],32); }
case UINT32_C(0x2b044): { /* call 0x2b07c */ tick(s,UINT32_C(0x2b044),5); uint32_t target=UINT32_C(0x2b07c);push(s,UINT32_C(0x2b049),32);s->ip=target;return; }
case UINT32_C(0x2b049): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b049),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b04c): { /* pop ebp */ tick(s,UINT32_C(0x2b04c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b04d): { /* pop edi */ tick(s,UINT32_C(0x2b04d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b04e): { /* pop esi */ tick(s,UINT32_C(0x2b04e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b04f): { /* pop ebx */ tick(s,UINT32_C(0x2b04f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b050): { /* ret  */ tick(s,UINT32_C(0x2b050),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b064): { /* outsd dx, dword ptr [esi] */ tick(s,UINT32_C(0x2b064),1); fail(s,"unsupported outsd"); }
case UINT32_C(0x2b065): { /* mov cl, 2 */ tick(s,UINT32_C(0x2b065),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b067): { /* add byte ptr [ecx + esi*4 + 2], bh */ tick(s,UINT32_C(0x2b067),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[6] * 4u))),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[6] * 4u))),v,8); }
case UINT32_C(0x2b06b): { /* add byte ptr [ebx + 0x1c0002b1], bl */ tick(s,UINT32_C(0x2b06b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1c0002b1) + s->r[3])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1c0002b1) + s->r[3])),v,8); }
case UINT32_C(0x2b071): { /* mov dl, 2 */ tick(s,UINT32_C(0x2b071),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b073): { /* add ch, bh */ tick(s,UINT32_C(0x2b073),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b075): { /* mov cl, 2 */ tick(s,UINT32_C(0x2b075),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b077): { /* add ah, dl */ tick(s,UINT32_C(0x2b077),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b079): { /* mov cl, 2 */ tick(s,UINT32_C(0x2b079),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b07b): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x2b07b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2b07e);return;
case UINT32_C(0x2b07c): { /* push ebx */ tick(s,UINT32_C(0x2b07c),1); push(s,s->r[3],32); }
case UINT32_C(0x2b07d): { /* push esi */ tick(s,UINT32_C(0x2b07d),1); push(s,s->r[6],32); }
case UINT32_C(0x2b07e): { /* push edi */ tick(s,UINT32_C(0x2b07e),1); push(s,s->r[7],32); }
case UINT32_C(0x2b07f): { /* push ebp */ tick(s,UINT32_C(0x2b07f),1); push(s,s->r[5],32); }
case UINT32_C(0x2b080): { /* sub esp, 4 */ tick(s,UINT32_C(0x2b080),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b083): { /* mov ebp, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2b083),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x2b087): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2b087),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x2b08b): { /* call 0x16a54 */ tick(s,UINT32_C(0x2b08b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2b090),32);s->ip=target;return; }
case UINT32_C(0x2b090): { /* add esp, 4 */ tick(s,UINT32_C(0x2b090),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b093): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2b093),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b096): { /* mov di, word ptr [eax] */ tick(s,UINT32_C(0x2b096),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b099): { /* cmp di, 7 */ tick(s,UINT32_C(0x2b099),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b09d): { /* jb 0x2b0ac */ tick(s,UINT32_C(0x2b09d),2); if((s->flags&CF)){s->ip=UINT32_C(0x2b0ac);return;} }
case UINT32_C(0x2b09f): { /* jbe 0x2b0b7 */ tick(s,UINT32_C(0x2b09f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b0b7);return;} }
case UINT32_C(0x2b0a1): { /* cmp di, 0xa */ tick(s,UINT32_C(0x2b0a1),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b0a5): { /* je 0x2b0bc */ tick(s,UINT32_C(0x2b0a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b0bc);return;} }
case UINT32_C(0x2b0a7): { /* jmp 0x2b22f */ tick(s,UINT32_C(0x2b0a7),5); s->ip=UINT32_C(0x2b22f);return; }
case UINT32_C(0x2b0ac): { /* cmp di, 2 */ tick(s,UINT32_C(0x2b0ac),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b0b0): { /* je 0x2b0c7 */ tick(s,UINT32_C(0x2b0b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b0c7);return;} }
case UINT32_C(0x2b0b2): { /* jmp 0x2b22f */ tick(s,UINT32_C(0x2b0b2),5); s->ip=UINT32_C(0x2b22f);return; }
case UINT32_C(0x2b0b7): { /* push dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x2b0b7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),32); }
case UINT32_C(0x2b0ba): { /* jmp 0x2b0bf */ tick(s,UINT32_C(0x2b0ba),2); s->ip=UINT32_C(0x2b0bf);return; }
case UINT32_C(0x2b0bc): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x2b0bc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x2b0bf): { /* call 0x16a54 */ tick(s,UINT32_C(0x2b0bf),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2b0c4),32);s->ip=target;return; }
case UINT32_C(0x2b0c4): { /* add esp, 4 */ tick(s,UINT32_C(0x2b0c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b0c7): { /* mov edi, eax */ tick(s,UINT32_C(0x2b0c7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2b0c9): { /* mov al, byte ptr [edi + 6] */ tick(s,UINT32_C(0x2b0c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b0cc): { /* cmp al, 3 */ tick(s,UINT32_C(0x2b0cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b0ce): { /* ja 0x2b0f8 */ tick(s,UINT32_C(0x2b0ce),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b0f8);return;} }
case UINT32_C(0x2b0d0): { /* movzx eax, al */ tick(s,UINT32_C(0x2b0d0),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x2b0d3): { /* jmp dword ptr cs:[eax*4 + 0x2b054] */ tick(s,UINT32_C(0x2b0d3),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2b054) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2b0db): { /* mov esi, 0xff */ tick(s,UINT32_C(0x2b0db),5); s->r[6]=(UINT32_C(0xff)); }
case UINT32_C(0x2b0e0): { /* jmp 0x2b0f8 */ tick(s,UINT32_C(0x2b0e0),2); s->ip=UINT32_C(0x2b0f8);return; }
case UINT32_C(0x2b0e2): { /* mov esi, dword ptr [0x66d0a] */ tick(s,UINT32_C(0x2b0e2),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66d0a))),32)); }
case UINT32_C(0x2b0e8): { /* jmp 0x2b0f8 */ tick(s,UINT32_C(0x2b0e8),2); s->ip=UINT32_C(0x2b0f8);return; }
case UINT32_C(0x2b0ea): { /* mov esi, dword ptr [0x66d0e] */ tick(s,UINT32_C(0x2b0ea),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66d0e))),32)); }
case UINT32_C(0x2b0f0): { /* jmp 0x2b0f8 */ tick(s,UINT32_C(0x2b0f0),2); s->ip=UINT32_C(0x2b0f8);return; }
case UINT32_C(0x2b0f2): { /* mov esi, dword ptr [0x66d12] */ tick(s,UINT32_C(0x2b0f2),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66d12))),32)); }
case UINT32_C(0x2b0f8): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x2b0f8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x2b0fb): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x2b0fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b0fe): { /* cmp ax, 7 */ tick(s,UINT32_C(0x2b0fe),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b102): { /* jb 0x2b125 */ tick(s,UINT32_C(0x2b102),2); if((s->flags&CF)){s->ip=UINT32_C(0x2b125);return;} }
case UINT32_C(0x2b104): { /* jbe 0x2b125 */ tick(s,UINT32_C(0x2b104),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b125);return;} }
case UINT32_C(0x2b106): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x2b106),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b10a): { /* jne 0x2b125 */ tick(s,UINT32_C(0x2b10a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b125);return;} }
case UINT32_C(0x2b10c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b10c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b10e): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2b10e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2b111): { /* call 0x16908 */ tick(s,UINT32_C(0x2b111),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x2b116),32);s->ip=target;return; }
case UINT32_C(0x2b116): { /* add esp, 4 */ tick(s,UINT32_C(0x2b116),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b119): { /* jmp 0x2b11f */ tick(s,UINT32_C(0x2b119),2); s->ip=UINT32_C(0x2b11f);return; }
case UINT32_C(0x2b11b): { /* add ebx, ebx */ tick(s,UINT32_C(0x2b11b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b11d): { /* inc ebx */ tick(s,UINT32_C(0x2b11d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2b11e): { /* dec eax */ tick(s,UINT32_C(0x2b11e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2b11f): { /* test eax, eax */ tick(s,UINT32_C(0x2b11f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b121): { /* jne 0x2b11b */ tick(s,UINT32_C(0x2b121),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b11b);return;} }
case UINT32_C(0x2b123): { /* and esi, ebx */ tick(s,UINT32_C(0x2b123),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,4,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2b125): { /* push edi */ tick(s,UINT32_C(0x2b125),1); push(s,s->r[7],32); }
case UINT32_C(0x2b126): { /* call 0x48fc4 */ tick(s,UINT32_C(0x2b126),5); uint32_t target=UINT32_C(0x48fc4);push(s,UINT32_C(0x2b12b),32);s->ip=target;return; }
case UINT32_C(0x2b12b): { /* add esp, 4 */ tick(s,UINT32_C(0x2b12b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b12e): { /* test al, al */ tick(s,UINT32_C(0x2b12e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b130): { /* jne 0x2b22f */ tick(s,UINT32_C(0x2b130),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b136): { /* cmp word ptr [ebp], 0x13 */ tick(s,UINT32_C(0x2b136),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b13b): { /* jne 0x2b22f */ tick(s,UINT32_C(0x2b13b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b141): { /* mov ebx, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x2b141),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x2b144): { /* push dword ptr [ebp + 4] */ tick(s,UINT32_C(0x2b144),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32),32); }
case UINT32_C(0x2b147): { /* call 0x48fc4 */ tick(s,UINT32_C(0x2b147),5); uint32_t target=UINT32_C(0x48fc4);push(s,UINT32_C(0x2b14c),32);s->ip=target;return; }
case UINT32_C(0x2b14c): { /* mov dl, al */ tick(s,UINT32_C(0x2b14c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b14e): { /* add esp, 4 */ tick(s,UINT32_C(0x2b14e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b151): { /* mov dh, al */ tick(s,UINT32_C(0x2b151),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b153): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x2b153),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x2b157): { /* sub eax, 0x5c */ tick(s,UINT32_C(0x2b157),3); uint32_t a=s->r[0],b=UINT32_C(0x5c),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b15a): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2b15a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b15e): { /* ja 0x2b22f */ tick(s,UINT32_C(0x2b15e),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b164): { /* movzx eax, ax */ tick(s,UINT32_C(0x2b164),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b167): { /* jmp dword ptr cs:[eax*4 + 0x2b064] */ tick(s,UINT32_C(0x2b167),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2b064) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2b16f): { /* cmp esi, ebx */ tick(s,UINT32_C(0x2b16f),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2b171): { /* jae 0x2b22f */ tick(s,UINT32_C(0x2b171),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b177): { /* jmp 0x2b220 */ tick(s,UINT32_C(0x2b177),5); s->ip=UINT32_C(0x2b220);return; }
case UINT32_C(0x2b17c): { /* cmp esi, ebx */ tick(s,UINT32_C(0x2b17c),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2b17e): { /* jae 0x2b22f */ tick(s,UINT32_C(0x2b17e),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b184): { /* push ebx */ tick(s,UINT32_C(0x2b184),1); push(s,s->r[3],32); }
case UINT32_C(0x2b185): { /* movsx eax, dl */ tick(s,UINT32_C(0x2b185),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2b188): { /* push eax */ tick(s,UINT32_C(0x2b188),1); push(s,s->r[0],32); }
case UINT32_C(0x2b189): { /* push 1 */ tick(s,UINT32_C(0x2b189),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2b18b): { /* call 0x311fc */ tick(s,UINT32_C(0x2b18b),5); uint32_t target=UINT32_C(0x311fc);push(s,UINT32_C(0x2b190),32);s->ip=target;return; }
case UINT32_C(0x2b190): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b190),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b193): { /* add esp, 4 */ tick(s,UINT32_C(0x2b193),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b196): { /* pop ebp */ tick(s,UINT32_C(0x2b196),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b197): { /* pop edi */ tick(s,UINT32_C(0x2b197),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b198): { /* pop esi */ tick(s,UINT32_C(0x2b198),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b199): { /* pop ebx */ tick(s,UINT32_C(0x2b199),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b19a): { /* ret  */ tick(s,UINT32_C(0x2b19a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b19b): { /* test ebx, ebx */ tick(s,UINT32_C(0x2b19b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b19d): { /* jne 0x2b1b5 */ tick(s,UINT32_C(0x2b19d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b1b5);return;} }
case UINT32_C(0x2b19f): { /* push ebx */ tick(s,UINT32_C(0x2b19f),1); push(s,s->r[3],32); }
case UINT32_C(0x2b1a0): { /* movsx eax, dl */ tick(s,UINT32_C(0x2b1a0),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2b1a3): { /* push eax */ tick(s,UINT32_C(0x2b1a3),1); push(s,s->r[0],32); }
case UINT32_C(0x2b1a4): { /* push ebx */ tick(s,UINT32_C(0x2b1a4),1); push(s,s->r[3],32); }
case UINT32_C(0x2b1a5): { /* call 0x311fc */ tick(s,UINT32_C(0x2b1a5),5); uint32_t target=UINT32_C(0x311fc);push(s,UINT32_C(0x2b1aa),32);s->ip=target;return; }
case UINT32_C(0x2b1aa): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b1aa),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b1ad): { /* add esp, 4 */ tick(s,UINT32_C(0x2b1ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b1b0): { /* pop ebp */ tick(s,UINT32_C(0x2b1b0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b1b1): { /* pop edi */ tick(s,UINT32_C(0x2b1b1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b1b2): { /* pop esi */ tick(s,UINT32_C(0x2b1b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b1b3): { /* pop ebx */ tick(s,UINT32_C(0x2b1b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b1b4): { /* ret  */ tick(s,UINT32_C(0x2b1b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b1b5): { /* cmp esi, ebx */ tick(s,UINT32_C(0x2b1b5),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2b1b7): { /* jae 0x2b22f */ tick(s,UINT32_C(0x2b1b7),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b1bd): { /* push ebx */ tick(s,UINT32_C(0x2b1bd),1); push(s,s->r[3],32); }
case UINT32_C(0x2b1be): { /* movsx eax, dl */ tick(s,UINT32_C(0x2b1be),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2b1c1): { /* push eax */ tick(s,UINT32_C(0x2b1c1),1); push(s,s->r[0],32); }
case UINT32_C(0x2b1c2): { /* push 1 */ tick(s,UINT32_C(0x2b1c2),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2b1c4): { /* call 0x311fc */ tick(s,UINT32_C(0x2b1c4),5); uint32_t target=UINT32_C(0x311fc);push(s,UINT32_C(0x2b1c9),32);s->ip=target;return; }
case UINT32_C(0x2b1c9): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b1c9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b1cc): { /* add esp, 4 */ tick(s,UINT32_C(0x2b1cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b1cf): { /* pop ebp */ tick(s,UINT32_C(0x2b1cf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b1d0): { /* pop edi */ tick(s,UINT32_C(0x2b1d0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b1d1): { /* pop esi */ tick(s,UINT32_C(0x2b1d1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b1d2): { /* pop ebx */ tick(s,UINT32_C(0x2b1d2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b1d3): { /* ret  */ tick(s,UINT32_C(0x2b1d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b1d4): { /* test ebx, ebx */ tick(s,UINT32_C(0x2b1d4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b1d6): { /* jne 0x2b1ef */ tick(s,UINT32_C(0x2b1d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b1ef);return;} }
case UINT32_C(0x2b1d8): { /* push ebx */ tick(s,UINT32_C(0x2b1d8),1); push(s,s->r[3],32); }
case UINT32_C(0x2b1d9): { /* movsx eax, dl */ tick(s,UINT32_C(0x2b1d9),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2b1dc): { /* push eax */ tick(s,UINT32_C(0x2b1dc),1); push(s,s->r[0],32); }
case UINT32_C(0x2b1dd): { /* push 1 */ tick(s,UINT32_C(0x2b1dd),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2b1df): { /* call 0x311fc */ tick(s,UINT32_C(0x2b1df),5); uint32_t target=UINT32_C(0x311fc);push(s,UINT32_C(0x2b1e4),32);s->ip=target;return; }
case UINT32_C(0x2b1e4): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b1e4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b1e7): { /* add esp, 4 */ tick(s,UINT32_C(0x2b1e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b1ea): { /* pop ebp */ tick(s,UINT32_C(0x2b1ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b1eb): { /* pop edi */ tick(s,UINT32_C(0x2b1eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b1ec): { /* pop esi */ tick(s,UINT32_C(0x2b1ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b1ed): { /* pop ebx */ tick(s,UINT32_C(0x2b1ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b1ee): { /* ret  */ tick(s,UINT32_C(0x2b1ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b1ef): { /* cmp esi, ebx */ tick(s,UINT32_C(0x2b1ef),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2b1f1): { /* jae 0x2b22f */ tick(s,UINT32_C(0x2b1f1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b1f3): { /* jne 0x2b1f7 */ tick(s,UINT32_C(0x2b1f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b1f7);return;} }
case UINT32_C(0x2b1f5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b1f5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b1f7): { /* push ebx */ tick(s,UINT32_C(0x2b1f7),1); push(s,s->r[3],32); }
case UINT32_C(0x2b1f8): { /* movsx eax, dh */ tick(s,UINT32_C(0x2b1f8),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 8) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2b1fb): { /* jmp 0x2b224 */ tick(s,UINT32_C(0x2b1fb),2); s->ip=UINT32_C(0x2b224);return; }
case UINT32_C(0x2b1fd): { /* cmp esi, ebx */ tick(s,UINT32_C(0x2b1fd),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2b1ff): { /* ja 0x2b22f */ tick(s,UINT32_C(0x2b1ff),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b201): { /* jne 0x2b205 */ tick(s,UINT32_C(0x2b201),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b205);return;} }
case UINT32_C(0x2b203): { /* xor ebx, ebx */ tick(s,UINT32_C(0x2b203),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b205): { /* push ebx */ tick(s,UINT32_C(0x2b205),1); push(s,s->r[3],32); }
case UINT32_C(0x2b206): { /* movsx eax, dh */ tick(s,UINT32_C(0x2b206),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 8) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2b209): { /* push eax */ tick(s,UINT32_C(0x2b209),1); push(s,s->r[0],32); }
case UINT32_C(0x2b20a): { /* push 1 */ tick(s,UINT32_C(0x2b20a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2b20c): { /* call 0x311fc */ tick(s,UINT32_C(0x2b20c),5); uint32_t target=UINT32_C(0x311fc);push(s,UINT32_C(0x2b211),32);s->ip=target;return; }
case UINT32_C(0x2b211): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b211),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b214): { /* add esp, 4 */ tick(s,UINT32_C(0x2b214),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b217): { /* pop ebp */ tick(s,UINT32_C(0x2b217),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b218): { /* pop edi */ tick(s,UINT32_C(0x2b218),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b219): { /* pop esi */ tick(s,UINT32_C(0x2b219),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b21a): { /* pop ebx */ tick(s,UINT32_C(0x2b21a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b21b): { /* ret  */ tick(s,UINT32_C(0x2b21b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b21c): { /* cmp esi, ebx */ tick(s,UINT32_C(0x2b21c),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2b21e): { /* ja 0x2b22f */ tick(s,UINT32_C(0x2b21e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b22f);return;} }
case UINT32_C(0x2b220): { /* push ebx */ tick(s,UINT32_C(0x2b220),1); push(s,s->r[3],32); }
case UINT32_C(0x2b221): { /* movsx eax, dl */ tick(s,UINT32_C(0x2b221),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x2b224): { /* push eax */ tick(s,UINT32_C(0x2b224),1); push(s,s->r[0],32); }
case UINT32_C(0x2b225): { /* push 0 */ tick(s,UINT32_C(0x2b225),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2b227): { /* call 0x311fc */ tick(s,UINT32_C(0x2b227),5); uint32_t target=UINT32_C(0x311fc);push(s,UINT32_C(0x2b22c),32);s->ip=target;return; }
case UINT32_C(0x2b22c): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b22c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b22f): { /* add esp, 4 */ tick(s,UINT32_C(0x2b22f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b232): { /* pop ebp */ tick(s,UINT32_C(0x2b232),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b233): { /* pop edi */ tick(s,UINT32_C(0x2b233),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b234): { /* pop esi */ tick(s,UINT32_C(0x2b234),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b235): { /* pop ebx */ tick(s,UINT32_C(0x2b235),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b236): { /* ret  */ tick(s,UINT32_C(0x2b236),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b238): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b238),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b23d): { /* push eax */ tick(s,UINT32_C(0x2b23d),1); push(s,s->r[0],32); }
case UINT32_C(0x2b23e): { /* push 0x5e */ tick(s,UINT32_C(0x2b23e),2); push(s,UINT32_C(0x5e),32); }
case UINT32_C(0x2b240): { /* call 0x2b2c8 */ tick(s,UINT32_C(0x2b240),5); uint32_t target=UINT32_C(0x2b2c8);push(s,UINT32_C(0x2b245),32);s->ip=target;return; }
case UINT32_C(0x2b245): { /* add esp, 8 */ tick(s,UINT32_C(0x2b245),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b248): { /* ret  */ tick(s,UINT32_C(0x2b248),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b24c): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b24c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b251): { /* push eax */ tick(s,UINT32_C(0x2b251),1); push(s,s->r[0],32); }
case UINT32_C(0x2b252): { /* push 0x5c */ tick(s,UINT32_C(0x2b252),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x2b254): { /* call 0x2b2c8 */ tick(s,UINT32_C(0x2b254),5); uint32_t target=UINT32_C(0x2b2c8);push(s,UINT32_C(0x2b259),32);s->ip=target;return; }
case UINT32_C(0x2b259): { /* add esp, 8 */ tick(s,UINT32_C(0x2b259),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b25c): { /* ret  */ tick(s,UINT32_C(0x2b25c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b260): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b260),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b265): { /* push eax */ tick(s,UINT32_C(0x2b265),1); push(s,s->r[0],32); }
case UINT32_C(0x2b266): { /* push 0x5d */ tick(s,UINT32_C(0x2b266),2); push(s,UINT32_C(0x5d),32); }
case UINT32_C(0x2b268): { /* call 0x2b2c8 */ tick(s,UINT32_C(0x2b268),5); uint32_t target=UINT32_C(0x2b2c8);push(s,UINT32_C(0x2b26d),32);s->ip=target;return; }
case UINT32_C(0x2b26d): { /* add esp, 8 */ tick(s,UINT32_C(0x2b26d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b270): { /* ret  */ tick(s,UINT32_C(0x2b270),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b274): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b274),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b279): { /* push eax */ tick(s,UINT32_C(0x2b279),1); push(s,s->r[0],32); }
case UINT32_C(0x2b27a): { /* push 0x5f */ tick(s,UINT32_C(0x2b27a),2); push(s,UINT32_C(0x5f),32); }
case UINT32_C(0x2b27c): { /* call 0x2b2c8 */ tick(s,UINT32_C(0x2b27c),5); uint32_t target=UINT32_C(0x2b2c8);push(s,UINT32_C(0x2b281),32);s->ip=target;return; }
case UINT32_C(0x2b281): { /* add esp, 8 */ tick(s,UINT32_C(0x2b281),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b284): { /* ret  */ tick(s,UINT32_C(0x2b284),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b288): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b288),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b28d): { /* push eax */ tick(s,UINT32_C(0x2b28d),1); push(s,s->r[0],32); }
case UINT32_C(0x2b28e): { /* push 0x60 */ tick(s,UINT32_C(0x2b28e),2); push(s,UINT32_C(0x60),32); }
case UINT32_C(0x2b290): { /* call 0x2b2c8 */ tick(s,UINT32_C(0x2b290),5); uint32_t target=UINT32_C(0x2b2c8);push(s,UINT32_C(0x2b295),32);s->ip=target;return; }
case UINT32_C(0x2b295): { /* add esp, 8 */ tick(s,UINT32_C(0x2b295),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b298): { /* ret  */ tick(s,UINT32_C(0x2b298),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b29c): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b29c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b2a1): { /* push eax */ tick(s,UINT32_C(0x2b2a1),1); push(s,s->r[0],32); }
case UINT32_C(0x2b2a2): { /* push 0x61 */ tick(s,UINT32_C(0x2b2a2),2); push(s,UINT32_C(0x61),32); }
case UINT32_C(0x2b2a4): { /* call 0x2b2c8 */ tick(s,UINT32_C(0x2b2a4),5); uint32_t target=UINT32_C(0x2b2c8);push(s,UINT32_C(0x2b2a9),32);s->ip=target;return; }
case UINT32_C(0x2b2a9): { /* add esp, 8 */ tick(s,UINT32_C(0x2b2a9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b2ac): { /* ret  */ tick(s,UINT32_C(0x2b2ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b2b0): { /* mov dl, 0xb4 */ tick(s,UINT32_C(0x2b2b0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0xb4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b2b2): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2b2b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b2b4): { /* mov esp, 0x8a0002b4 */ tick(s,UINT32_C(0x2b2b4),5); s->r[4]=(UINT32_C(0x8a0002b4)); }
case UINT32_C(0x2b2b9): { /* mov ah, 2 */ tick(s,UINT32_C(0x2b2b9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2b2bb): { /* add byte ptr [esp + esi*4 - 0x4b61fffe], dl */ tick(s,UINT32_C(0x2b2bb),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xb49e0002) + s->r[4] + (s->r[6] * 4u))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xb49e0002) + s->r[4] + (s->r[6] * 4u))),v,8); }
case UINT32_C(0x2b2c2): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2b2c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b2c4): { /* test al, 0xb4 */ tick(s,UINT32_C(0x2b2c4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb4),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b2c6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2b2c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2b2c8): { /* push ebx */ tick(s,UINT32_C(0x2b2c8),1); push(s,s->r[3],32); }
case UINT32_C(0x2b2c9): { /* push esi */ tick(s,UINT32_C(0x2b2c9),1); push(s,s->r[6],32); }
case UINT32_C(0x2b2ca): { /* push edi */ tick(s,UINT32_C(0x2b2ca),1); push(s,s->r[7],32); }
case UINT32_C(0x2b2cb): { /* push ebp */ tick(s,UINT32_C(0x2b2cb),1); push(s,s->r[5],32); }
case UINT32_C(0x2b2cc): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x2b2cc),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b2cf): { /* movzx eax, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x2b2cf),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x2b2d4): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2b2d4),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b2d7): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b2d7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b2d9): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2b2d9),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2b2dc): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2b2dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2b2e1): { /* add ebx, eax */ tick(s,UINT32_C(0x2b2e1),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b2e3): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x2b2e3),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b2e6): { /* inc esi */ tick(s,UINT32_C(0x2b2e6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2b2e7): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2b2e7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b2ea): { /* add ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2b2ea),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b2ee): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b2ee),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b2f0): { /* movzx eax, si */ tick(s,UINT32_C(0x2b2f0),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b2f3): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2b2f3),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b2f7): { /* push eax */ tick(s,UINT32_C(0x2b2f7),1); push(s,s->r[0],32); }
case UINT32_C(0x2b2f8): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2b2f8),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2b2fd),32);s->ip=target;return; }
case UINT32_C(0x2b2fd): { /* mov edi, eax */ tick(s,UINT32_C(0x2b2fd),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2b2ff): { /* add esp, 4 */ tick(s,UINT32_C(0x2b2ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b302): { /* mov esi, eax */ tick(s,UINT32_C(0x2b302),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b304): { /* push eax */ tick(s,UINT32_C(0x2b304),1); push(s,s->r[0],32); }
case UINT32_C(0x2b305): { /* call 0x16a54 */ tick(s,UINT32_C(0x2b305),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2b30a),32);s->ip=target;return; }
case UINT32_C(0x2b30a): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x2b30a),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b30e): { /* add esp, 4 */ tick(s,UINT32_C(0x2b30e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b311): { /* movzx eax, bx */ tick(s,UINT32_C(0x2b311),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b314): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x2b314),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b318): { /* push eax */ tick(s,UINT32_C(0x2b318),1); push(s,s->r[0],32); }
case UINT32_C(0x2b319): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2b319),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2b31e),32);s->ip=target;return; }
case UINT32_C(0x2b31e): { /* mov ebp, eax */ tick(s,UINT32_C(0x2b31e),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2b320): { /* add esp, 4 */ tick(s,UINT32_C(0x2b320),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b323): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b323),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b325): { /* push eax */ tick(s,UINT32_C(0x2b325),1); push(s,s->r[0],32); }
case UINT32_C(0x2b326): { /* call 0x16a54 */ tick(s,UINT32_C(0x2b326),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2b32b),32);s->ip=target;return; }
case UINT32_C(0x2b32b): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x2b32b),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b32f): { /* add esp, 4 */ tick(s,UINT32_C(0x2b32f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b332): { /* mov eax, dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x2b332),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32)); }
case UINT32_C(0x2b336): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2b336),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b33c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2b33c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2b340): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2b340),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2b344): { /* call 0x2e588 */ tick(s,UINT32_C(0x2b344),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2b349),32);s->ip=target;return; }
case UINT32_C(0x2b349): { /* add esp, 8 */ tick(s,UINT32_C(0x2b349),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b34c): { /* test al, al */ tick(s,UINT32_C(0x2b34c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b34e): { /* jne 0x2b364 */ tick(s,UINT32_C(0x2b34e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b364);return;} }
case UINT32_C(0x2b350): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2b350),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2b354): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2b354),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2b358): { /* call 0x2e588 */ tick(s,UINT32_C(0x2b358),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2b35d),32);s->ip=target;return; }
case UINT32_C(0x2b35d): { /* add esp, 8 */ tick(s,UINT32_C(0x2b35d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b360): { /* test al, al */ tick(s,UINT32_C(0x2b360),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b362): { /* je 0x2b36e */ tick(s,UINT32_C(0x2b362),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b36e);return;} }
case UINT32_C(0x2b364): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2b364),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2b369): { /* jmp 0x2b4d1 */ tick(s,UINT32_C(0x2b369),5); s->ip=UINT32_C(0x2b4d1);return; }
case UINT32_C(0x2b36e): { /* cmp word ptr [esp + 0x28], 0x5c */ tick(s,UINT32_C(0x2b36e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),b=UINT32_C(0x5c),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b374): { /* jb 0x2b39c */ tick(s,UINT32_C(0x2b374),2); if((s->flags&CF)){s->ip=UINT32_C(0x2b39c);return;} }
case UINT32_C(0x2b376): { /* cmp word ptr [esp + 0x28], 0x5d */ tick(s,UINT32_C(0x2b376),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),b=UINT32_C(0x5d),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b37c): { /* ja 0x2b39c */ tick(s,UINT32_C(0x2b37c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b39c);return;} }
case UINT32_C(0x2b37e): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2b37e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2b381): { /* push ebp */ tick(s,UINT32_C(0x2b381),1); push(s,s->r[5],32); }
case UINT32_C(0x2b382): { /* push edi */ tick(s,UINT32_C(0x2b382),1); push(s,s->r[7],32); }
case UINT32_C(0x2b383): { /* call 0x2e444 */ tick(s,UINT32_C(0x2b383),5); uint32_t target=UINT32_C(0x2e444);push(s,UINT32_C(0x2b388),32);s->ip=target;return; }
case UINT32_C(0x2b388): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b388),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b38b): { /* test al, al */ tick(s,UINT32_C(0x2b38b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b38d): { /* je 0x2b3bd */ tick(s,UINT32_C(0x2b38d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b3bd);return;} }
case UINT32_C(0x2b38f): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2b38f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2b394): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2b394),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b397): { /* pop ebp */ tick(s,UINT32_C(0x2b397),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b398): { /* pop edi */ tick(s,UINT32_C(0x2b398),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b399): { /* pop esi */ tick(s,UINT32_C(0x2b399),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b39a): { /* pop ebx */ tick(s,UINT32_C(0x2b39a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b39b): { /* ret  */ tick(s,UINT32_C(0x2b39b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b39c): { /* movzx eax, word ptr [esp + 0x2c] */ tick(s,UINT32_C(0x2b39c),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),16)); }
case UINT32_C(0x2b3a1): { /* push eax */ tick(s,UINT32_C(0x2b3a1),1); push(s,s->r[0],32); }
case UINT32_C(0x2b3a2): { /* push ebx */ tick(s,UINT32_C(0x2b3a2),1); push(s,s->r[3],32); }
case UINT32_C(0x2b3a3): { /* push esi */ tick(s,UINT32_C(0x2b3a3),1); push(s,s->r[6],32); }
case UINT32_C(0x2b3a4): { /* call 0x2e3d4 */ tick(s,UINT32_C(0x2b3a4),5); uint32_t target=UINT32_C(0x2e3d4);push(s,UINT32_C(0x2b3a9),32);s->ip=target;return; }
case UINT32_C(0x2b3a9): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b3a9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b3ac): { /* test al, al */ tick(s,UINT32_C(0x2b3ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b3ae): { /* je 0x2b3bd */ tick(s,UINT32_C(0x2b3ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b3bd);return;} }
case UINT32_C(0x2b3b0): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2b3b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2b3b5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2b3b5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b3b8): { /* pop ebp */ tick(s,UINT32_C(0x2b3b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b3b9): { /* pop edi */ tick(s,UINT32_C(0x2b3b9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b3ba): { /* pop esi */ tick(s,UINT32_C(0x2b3ba),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b3bb): { /* pop ebx */ tick(s,UINT32_C(0x2b3bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b3bc): { /* ret  */ tick(s,UINT32_C(0x2b3bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b3bd): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x2b3bd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2b3c4): { /* je 0x2b3d6 */ tick(s,UINT32_C(0x2b3c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b3d6);return;} }
case UINT32_C(0x2b3c6): { /* push ebx */ tick(s,UINT32_C(0x2b3c6),1); push(s,s->r[3],32); }
case UINT32_C(0x2b3c7): { /* push esi */ tick(s,UINT32_C(0x2b3c7),1); push(s,s->r[6],32); }
case UINT32_C(0x2b3c8): { /* movsx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x2b3c8),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),16)); }
case UINT32_C(0x2b3cd): { /* push eax */ tick(s,UINT32_C(0x2b3cd),1); push(s,s->r[0],32); }
case UINT32_C(0x2b3ce): { /* call 0x2afc4 */ tick(s,UINT32_C(0x2b3ce),5); uint32_t target=UINT32_C(0x2afc4);push(s,UINT32_C(0x2b3d3),32);s->ip=target;return; }
case UINT32_C(0x2b3d3): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b3d3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b3d6): { /* push ebx */ tick(s,UINT32_C(0x2b3d6),1); push(s,s->r[3],32); }
case UINT32_C(0x2b3d7): { /* push esi */ tick(s,UINT32_C(0x2b3d7),1); push(s,s->r[6],32); }
case UINT32_C(0x2b3d8): { /* movsx eax, word ptr [esp + 0x30] */ tick(s,UINT32_C(0x2b3d8),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),16),16)); }
case UINT32_C(0x2b3dd): { /* push eax */ tick(s,UINT32_C(0x2b3dd),1); push(s,s->r[0],32); }
case UINT32_C(0x2b3de): { /* call 0x4029c */ tick(s,UINT32_C(0x2b3de),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2b3e3),32);s->ip=target;return; }
case UINT32_C(0x2b3e3): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b3e3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b3e6): { /* test eax, eax */ tick(s,UINT32_C(0x2b3e6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b3e8): { /* jne 0x2b4d1 */ tick(s,UINT32_C(0x2b3e8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b4d1);return;} }
case UINT32_C(0x2b3ee): { /* push ebx */ tick(s,UINT32_C(0x2b3ee),1); push(s,s->r[3],32); }
case UINT32_C(0x2b3ef): { /* push esi */ tick(s,UINT32_C(0x2b3ef),1); push(s,s->r[6],32); }
case UINT32_C(0x2b3f0): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2b3f0),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2b3f5),32);s->ip=target;return; }
case UINT32_C(0x2b3f5): { /* mov edi, eax */ tick(s,UINT32_C(0x2b3f5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2b3f7): { /* add esp, 8 */ tick(s,UINT32_C(0x2b3f7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b3fa): { /* push esi */ tick(s,UINT32_C(0x2b3fa),1); push(s,s->r[6],32); }
case UINT32_C(0x2b3fb): { /* call 0x49220 */ tick(s,UINT32_C(0x2b3fb),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b400),32);s->ip=target;return; }
case UINT32_C(0x2b400): { /* add esp, 4 */ tick(s,UINT32_C(0x2b400),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b403): { /* test al, al */ tick(s,UINT32_C(0x2b403),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b405): { /* je 0x2b43b */ tick(s,UINT32_C(0x2b405),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b43b);return;} }
case UINT32_C(0x2b407): { /* push ebx */ tick(s,UINT32_C(0x2b407),1); push(s,s->r[3],32); }
case UINT32_C(0x2b408): { /* call 0x49220 */ tick(s,UINT32_C(0x2b408),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b40d),32);s->ip=target;return; }
case UINT32_C(0x2b40d): { /* add esp, 4 */ tick(s,UINT32_C(0x2b40d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b410): { /* test al, al */ tick(s,UINT32_C(0x2b410),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b412): { /* je 0x2b420 */ tick(s,UINT32_C(0x2b412),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b420);return;} }
case UINT32_C(0x2b414): { /* push edi */ tick(s,UINT32_C(0x2b414),1); push(s,s->r[7],32); }
case UINT32_C(0x2b415): { /* push esi */ tick(s,UINT32_C(0x2b415),1); push(s,s->r[6],32); }
case UINT32_C(0x2b416): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b416),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b41b),32);s->ip=target;return; }
case UINT32_C(0x2b41b): { /* add esp, 8 */ tick(s,UINT32_C(0x2b41b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b41e): { /* jmp 0x2b468 */ tick(s,UINT32_C(0x2b41e),2); s->ip=UINT32_C(0x2b468);return; }
case UINT32_C(0x2b420): { /* push edi */ tick(s,UINT32_C(0x2b420),1); push(s,s->r[7],32); }
case UINT32_C(0x2b421): { /* push ebx */ tick(s,UINT32_C(0x2b421),1); push(s,s->r[3],32); }
case UINT32_C(0x2b422): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b422),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b427),32);s->ip=target;return; }
case UINT32_C(0x2b427): { /* add esp, 8 */ tick(s,UINT32_C(0x2b427),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b42a): { /* push edi */ tick(s,UINT32_C(0x2b42a),1); push(s,s->r[7],32); }
case UINT32_C(0x2b42b): { /* push esi */ tick(s,UINT32_C(0x2b42b),1); push(s,s->r[6],32); }
case UINT32_C(0x2b42c): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b42c),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b431),32);s->ip=target;return; }
case UINT32_C(0x2b431): { /* add esp, 8 */ tick(s,UINT32_C(0x2b431),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b434): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b434),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b439),32);s->ip=target;return; }
case UINT32_C(0x2b439): { /* jmp 0x2b472 */ tick(s,UINT32_C(0x2b439),2); s->ip=UINT32_C(0x2b472);return; }
case UINT32_C(0x2b43b): { /* push ebx */ tick(s,UINT32_C(0x2b43b),1); push(s,s->r[3],32); }
case UINT32_C(0x2b43c): { /* call 0x49220 */ tick(s,UINT32_C(0x2b43c),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b441),32);s->ip=target;return; }
case UINT32_C(0x2b441): { /* add esp, 4 */ tick(s,UINT32_C(0x2b441),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b444): { /* test al, al */ tick(s,UINT32_C(0x2b444),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b446): { /* je 0x2b454 */ tick(s,UINT32_C(0x2b446),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b454);return;} }
case UINT32_C(0x2b448): { /* push edi */ tick(s,UINT32_C(0x2b448),1); push(s,s->r[7],32); }
case UINT32_C(0x2b449): { /* push esi */ tick(s,UINT32_C(0x2b449),1); push(s,s->r[6],32); }
case UINT32_C(0x2b44a): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b44a),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b44f),32);s->ip=target;return; }
case UINT32_C(0x2b44f): { /* add esp, 8 */ tick(s,UINT32_C(0x2b44f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b452): { /* jmp 0x2b468 */ tick(s,UINT32_C(0x2b452),2); s->ip=UINT32_C(0x2b468);return; }
case UINT32_C(0x2b454): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b454),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b459),32);s->ip=target;return; }
case UINT32_C(0x2b459): { /* push edi */ tick(s,UINT32_C(0x2b459),1); push(s,s->r[7],32); }
case UINT32_C(0x2b45a): { /* push esi */ tick(s,UINT32_C(0x2b45a),1); push(s,s->r[6],32); }
case UINT32_C(0x2b45b): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b45b),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b460),32);s->ip=target;return; }
case UINT32_C(0x2b460): { /* add esp, 8 */ tick(s,UINT32_C(0x2b460),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b463): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b463),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b468),32);s->ip=target;return; }
case UINT32_C(0x2b468): { /* push edi */ tick(s,UINT32_C(0x2b468),1); push(s,s->r[7],32); }
case UINT32_C(0x2b469): { /* push ebx */ tick(s,UINT32_C(0x2b469),1); push(s,s->r[3],32); }
case UINT32_C(0x2b46a): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b46a),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b46f),32);s->ip=target;return; }
case UINT32_C(0x2b46f): { /* add esp, 8 */ tick(s,UINT32_C(0x2b46f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b472): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x2b472),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x2b476): { /* sub eax, 0x5c */ tick(s,UINT32_C(0x2b476),3); uint32_t a=s->r[0],b=UINT32_C(0x5c),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2b479): { /* cmp ax, 5 */ tick(s,UINT32_C(0x2b479),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b47d): { /* ja 0x2b4cc */ tick(s,UINT32_C(0x2b47d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b4cc);return;} }
case UINT32_C(0x2b47f): { /* movzx eax, ax */ tick(s,UINT32_C(0x2b47f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b482): { /* jmp dword ptr cs:[eax*4 + 0x2b2b0] */ tick(s,UINT32_C(0x2b482),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2b2b0) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2b48a): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b48a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b490): { /* push 0x21 */ tick(s,UINT32_C(0x2b490),2); push(s,UINT32_C(0x21),32); }
case UINT32_C(0x2b492): { /* jmp 0x2b4c4 */ tick(s,UINT32_C(0x2b492),2); s->ip=UINT32_C(0x2b4c4);return; }
case UINT32_C(0x2b494): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b494),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b49a): { /* push 0x1e */ tick(s,UINT32_C(0x2b49a),2); push(s,UINT32_C(0x1e),32); }
case UINT32_C(0x2b49c): { /* jmp 0x2b4c4 */ tick(s,UINT32_C(0x2b49c),2); s->ip=UINT32_C(0x2b4c4);return; }
case UINT32_C(0x2b49e): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b49e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b4a4): { /* push 0x1f */ tick(s,UINT32_C(0x2b4a4),2); push(s,UINT32_C(0x1f),32); }
case UINT32_C(0x2b4a6): { /* jmp 0x2b4c4 */ tick(s,UINT32_C(0x2b4a6),2); s->ip=UINT32_C(0x2b4c4);return; }
case UINT32_C(0x2b4a8): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b4a8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b4ae): { /* push 0x20 */ tick(s,UINT32_C(0x2b4ae),2); push(s,UINT32_C(0x20),32); }
case UINT32_C(0x2b4b0): { /* jmp 0x2b4c4 */ tick(s,UINT32_C(0x2b4b0),2); s->ip=UINT32_C(0x2b4c4);return; }
case UINT32_C(0x2b4b2): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b4b2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b4b8): { /* push 0x1c */ tick(s,UINT32_C(0x2b4b8),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x2b4ba): { /* jmp 0x2b4c4 */ tick(s,UINT32_C(0x2b4ba),2); s->ip=UINT32_C(0x2b4c4);return; }
case UINT32_C(0x2b4bc): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b4bc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b4c2): { /* push 0x1d */ tick(s,UINT32_C(0x2b4c2),2); push(s,UINT32_C(0x1d),32); }
case UINT32_C(0x2b4c4): { /* call 0x33e0c */ tick(s,UINT32_C(0x2b4c4),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2b4c9),32);s->ip=target;return; }
case UINT32_C(0x2b4c9): { /* add esp, 8 */ tick(s,UINT32_C(0x2b4c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b4cc): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b4cc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2b4d1): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2b4d1),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b4d4): { /* pop ebp */ tick(s,UINT32_C(0x2b4d4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b4d5): { /* pop edi */ tick(s,UINT32_C(0x2b4d5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b4d6): { /* pop esi */ tick(s,UINT32_C(0x2b4d6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b4d7): { /* pop ebx */ tick(s,UINT32_C(0x2b4d7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b4d8): { /* ret  */ tick(s,UINT32_C(0x2b4d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b4dc): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b4dc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b4e1): { /* push eax */ tick(s,UINT32_C(0x2b4e1),1); push(s,s->r[0],32); }
case UINT32_C(0x2b4e2): { /* push 0x62 */ tick(s,UINT32_C(0x2b4e2),2); push(s,UINT32_C(0x62),32); }
case UINT32_C(0x2b4e4): { /* call 0x2b504 */ tick(s,UINT32_C(0x2b4e4),5); uint32_t target=UINT32_C(0x2b504);push(s,UINT32_C(0x2b4e9),32);s->ip=target;return; }
case UINT32_C(0x2b4e9): { /* add esp, 8 */ tick(s,UINT32_C(0x2b4e9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b4ec): { /* ret  */ tick(s,UINT32_C(0x2b4ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b4f0): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b4f0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b4f5): { /* push eax */ tick(s,UINT32_C(0x2b4f5),1); push(s,s->r[0],32); }
case UINT32_C(0x2b4f6): { /* push 0x63 */ tick(s,UINT32_C(0x2b4f6),2); push(s,UINT32_C(0x63),32); }
case UINT32_C(0x2b4f8): { /* call 0x2b504 */ tick(s,UINT32_C(0x2b4f8),5); uint32_t target=UINT32_C(0x2b504);push(s,UINT32_C(0x2b4fd),32);s->ip=target;return; }
case UINT32_C(0x2b4fd): { /* add esp, 8 */ tick(s,UINT32_C(0x2b4fd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b500): { /* ret  */ tick(s,UINT32_C(0x2b500),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b504): { /* push ebx */ tick(s,UINT32_C(0x2b504),1); push(s,s->r[3],32); }
case UINT32_C(0x2b505): { /* push esi */ tick(s,UINT32_C(0x2b505),1); push(s,s->r[6],32); }
case UINT32_C(0x2b506): { /* push edi */ tick(s,UINT32_C(0x2b506),1); push(s,s->r[7],32); }
case UINT32_C(0x2b507): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2b507),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2b50b): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2b50b),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2b510): { /* shl eax, 4 */ tick(s,UINT32_C(0x2b510),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2b513): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2b513),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2b519): { /* add ebx, eax */ tick(s,UINT32_C(0x2b519),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b51b): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x2b51b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b51e): { /* inc edx */ tick(s,UINT32_C(0x2b51e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x2b51f): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x2b51f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b522): { /* add si, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2b522),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b526): { /* movzx eax, dx */ tick(s,UINT32_C(0x2b526),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b529): { /* push eax */ tick(s,UINT32_C(0x2b529),1); push(s,s->r[0],32); }
case UINT32_C(0x2b52a): { /* call 0x2eba4 */ tick(s,UINT32_C(0x2b52a),5); uint32_t target=UINT32_C(0x2eba4);push(s,UINT32_C(0x2b52f),32);s->ip=target;return; }
case UINT32_C(0x2b52f): { /* add esp, 4 */ tick(s,UINT32_C(0x2b52f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b532): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b532),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b534): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x2b534),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b537): { /* cmp dx, 0x13 */ tick(s,UINT32_C(0x2b537),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b53b): { /* jb 0x2b5d2 */ tick(s,UINT32_C(0x2b53b),6); if((s->flags&CF)){s->ip=UINT32_C(0x2b5d2);return;} }
case UINT32_C(0x2b541): { /* jbe 0x2b55e */ tick(s,UINT32_C(0x2b541),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b55e);return;} }
case UINT32_C(0x2b543): { /* cmp dx, 0x14 */ tick(s,UINT32_C(0x2b543),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b547): { /* jne 0x2b5d2 */ tick(s,UINT32_C(0x2b547),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b5d2);return;} }
case UINT32_C(0x2b54d): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b54d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b553): { /* push eax */ tick(s,UINT32_C(0x2b553),1); push(s,s->r[0],32); }
case UINT32_C(0x2b554): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x2b554),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2b559),32);s->ip=target;return; }
case UINT32_C(0x2b559): { /* add esp, 8 */ tick(s,UINT32_C(0x2b559),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b55c): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b55c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b55e): { /* cmp di, 0x62 */ tick(s,UINT32_C(0x2b55e),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x62),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b562): { /* jb 0x2b5d2 */ tick(s,UINT32_C(0x2b562),6); if((s->flags&CF)){s->ip=UINT32_C(0x2b5d2);return;} }
case UINT32_C(0x2b568): { /* jbe 0x2b572 */ tick(s,UINT32_C(0x2b568),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b572);return;} }
case UINT32_C(0x2b56a): { /* cmp di, 0x63 */ tick(s,UINT32_C(0x2b56a),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x63),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b56e): { /* je 0x2b5a2 */ tick(s,UINT32_C(0x2b56e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b5a2);return;} }
case UINT32_C(0x2b570): { /* jmp 0x2b5d2 */ tick(s,UINT32_C(0x2b570),2); s->ip=UINT32_C(0x2b5d2);return; }
case UINT32_C(0x2b572): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x2b572),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b576): { /* jne 0x2b5d2 */ tick(s,UINT32_C(0x2b576),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b5d2);return;} }
case UINT32_C(0x2b578): { /* movzx eax, si */ tick(s,UINT32_C(0x2b578),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b57b): { /* push eax */ tick(s,UINT32_C(0x2b57b),1); push(s,s->r[0],32); }
case UINT32_C(0x2b57c): { /* push eax */ tick(s,UINT32_C(0x2b57c),1); push(s,s->r[0],32); }
case UINT32_C(0x2b57d): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2b57d),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2b582),32);s->ip=target;return; }
case UINT32_C(0x2b582): { /* add esp, 4 */ tick(s,UINT32_C(0x2b582),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b585): { /* push eax */ tick(s,UINT32_C(0x2b585),1); push(s,s->r[0],32); }
case UINT32_C(0x2b586): { /* call 0x2e588 */ tick(s,UINT32_C(0x2b586),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2b58b),32);s->ip=target;return; }
case UINT32_C(0x2b58b): { /* add esp, 8 */ tick(s,UINT32_C(0x2b58b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b58e): { /* push 0 */ tick(s,UINT32_C(0x2b58e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2b590): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b590),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b596): { /* call 0x46804 */ tick(s,UINT32_C(0x2b596),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2b59b),32);s->ip=target;return; }
case UINT32_C(0x2b59b): { /* add esp, 8 */ tick(s,UINT32_C(0x2b59b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b59e): { /* pop edi */ tick(s,UINT32_C(0x2b59e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b59f): { /* pop esi */ tick(s,UINT32_C(0x2b59f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b5a0): { /* pop ebx */ tick(s,UINT32_C(0x2b5a0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b5a1): { /* ret  */ tick(s,UINT32_C(0x2b5a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b5a2): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x2b5a2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b5a6): { /* je 0x2b5d2 */ tick(s,UINT32_C(0x2b5a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b5d2);return;} }
case UINT32_C(0x2b5a8): { /* movzx eax, si */ tick(s,UINT32_C(0x2b5a8),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b5ab): { /* push eax */ tick(s,UINT32_C(0x2b5ab),1); push(s,s->r[0],32); }
case UINT32_C(0x2b5ac): { /* push eax */ tick(s,UINT32_C(0x2b5ac),1); push(s,s->r[0],32); }
case UINT32_C(0x2b5ad): { /* call 0x2d4fc */ tick(s,UINT32_C(0x2b5ad),5); uint32_t target=UINT32_C(0x2d4fc);push(s,UINT32_C(0x2b5b2),32);s->ip=target;return; }
case UINT32_C(0x2b5b2): { /* add esp, 4 */ tick(s,UINT32_C(0x2b5b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b5b5): { /* push eax */ tick(s,UINT32_C(0x2b5b5),1); push(s,s->r[0],32); }
case UINT32_C(0x2b5b6): { /* call 0x2e588 */ tick(s,UINT32_C(0x2b5b6),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2b5bb),32);s->ip=target;return; }
case UINT32_C(0x2b5bb): { /* add esp, 8 */ tick(s,UINT32_C(0x2b5bb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b5be): { /* push 1 */ tick(s,UINT32_C(0x2b5be),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2b5c0): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b5c0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b5c6): { /* call 0x46804 */ tick(s,UINT32_C(0x2b5c6),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x2b5cb),32);s->ip=target;return; }
case UINT32_C(0x2b5cb): { /* add esp, 8 */ tick(s,UINT32_C(0x2b5cb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b5ce): { /* pop edi */ tick(s,UINT32_C(0x2b5ce),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b5cf): { /* pop esi */ tick(s,UINT32_C(0x2b5cf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b5d0): { /* pop ebx */ tick(s,UINT32_C(0x2b5d0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b5d1): { /* ret  */ tick(s,UINT32_C(0x2b5d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b5d2): { /* movzx eax, si */ tick(s,UINT32_C(0x2b5d2),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b5d5): { /* push eax */ tick(s,UINT32_C(0x2b5d5),1); push(s,s->r[0],32); }
case UINT32_C(0x2b5d6): { /* call 0x2eba4 */ tick(s,UINT32_C(0x2b5d6),5); uint32_t target=UINT32_C(0x2eba4);push(s,UINT32_C(0x2b5db),32);s->ip=target;return; }
case UINT32_C(0x2b5db): { /* mov esi, eax */ tick(s,UINT32_C(0x2b5db),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b5dd): { /* add esp, 4 */ tick(s,UINT32_C(0x2b5dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b5e0): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2b5e0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x2b5e4): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2b5e4),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b5ea): { /* push esi */ tick(s,UINT32_C(0x2b5ea),1); push(s,s->r[6],32); }
case UINT32_C(0x2b5eb): { /* push ebx */ tick(s,UINT32_C(0x2b5eb),1); push(s,s->r[3],32); }
case UINT32_C(0x2b5ec): { /* movsx eax, di */ tick(s,UINT32_C(0x2b5ec),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x2b5ef): { /* push eax */ tick(s,UINT32_C(0x2b5ef),1); push(s,s->r[0],32); }
case UINT32_C(0x2b5f0): { /* call 0x4029c */ tick(s,UINT32_C(0x2b5f0),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2b5f5),32);s->ip=target;return; }
case UINT32_C(0x2b5f5): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b5f5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b5f8): { /* test eax, eax */ tick(s,UINT32_C(0x2b5f8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b5fa): { /* jne 0x2b6c5 */ tick(s,UINT32_C(0x2b5fa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b6c5);return;} }
case UINT32_C(0x2b600): { /* push ebx */ tick(s,UINT32_C(0x2b600),1); push(s,s->r[3],32); }
case UINT32_C(0x2b601): { /* call 0x49220 */ tick(s,UINT32_C(0x2b601),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b606),32);s->ip=target;return; }
case UINT32_C(0x2b606): { /* add esp, 4 */ tick(s,UINT32_C(0x2b606),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b609): { /* test al, al */ tick(s,UINT32_C(0x2b609),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b60b): { /* je 0x2b650 */ tick(s,UINT32_C(0x2b60b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b650);return;} }
case UINT32_C(0x2b60d): { /* push esi */ tick(s,UINT32_C(0x2b60d),1); push(s,s->r[6],32); }
case UINT32_C(0x2b60e): { /* call 0x49220 */ tick(s,UINT32_C(0x2b60e),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b613),32);s->ip=target;return; }
case UINT32_C(0x2b613): { /* add esp, 4 */ tick(s,UINT32_C(0x2b613),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b616): { /* test al, al */ tick(s,UINT32_C(0x2b616),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b618): { /* je 0x2b62b */ tick(s,UINT32_C(0x2b618),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b62b);return;} }
case UINT32_C(0x2b61a): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b61a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b620): { /* push ebx */ tick(s,UINT32_C(0x2b620),1); push(s,s->r[3],32); }
case UINT32_C(0x2b621): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b621),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b626),32);s->ip=target;return; }
case UINT32_C(0x2b626): { /* add esp, 8 */ tick(s,UINT32_C(0x2b626),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b629): { /* jmp 0x2b687 */ tick(s,UINT32_C(0x2b629),2); s->ip=UINT32_C(0x2b687);return; }
case UINT32_C(0x2b62b): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b62b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b631): { /* push esi */ tick(s,UINT32_C(0x2b631),1); push(s,s->r[6],32); }
case UINT32_C(0x2b632): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b632),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b637),32);s->ip=target;return; }
case UINT32_C(0x2b637): { /* add esp, 8 */ tick(s,UINT32_C(0x2b637),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b63a): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b63a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b640): { /* push ebx */ tick(s,UINT32_C(0x2b640),1); push(s,s->r[3],32); }
case UINT32_C(0x2b641): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b641),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b646),32);s->ip=target;return; }
case UINT32_C(0x2b646): { /* add esp, 8 */ tick(s,UINT32_C(0x2b646),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b649): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b649),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b64e),32);s->ip=target;return; }
case UINT32_C(0x2b64e): { /* jmp 0x2b696 */ tick(s,UINT32_C(0x2b64e),2); s->ip=UINT32_C(0x2b696);return; }
case UINT32_C(0x2b650): { /* push esi */ tick(s,UINT32_C(0x2b650),1); push(s,s->r[6],32); }
case UINT32_C(0x2b651): { /* call 0x49220 */ tick(s,UINT32_C(0x2b651),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b656),32);s->ip=target;return; }
case UINT32_C(0x2b656): { /* add esp, 4 */ tick(s,UINT32_C(0x2b656),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b659): { /* test al, al */ tick(s,UINT32_C(0x2b659),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b65b): { /* je 0x2b66e */ tick(s,UINT32_C(0x2b65b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b66e);return;} }
case UINT32_C(0x2b65d): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b65d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b663): { /* push ebx */ tick(s,UINT32_C(0x2b663),1); push(s,s->r[3],32); }
case UINT32_C(0x2b664): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b664),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b669),32);s->ip=target;return; }
case UINT32_C(0x2b669): { /* add esp, 8 */ tick(s,UINT32_C(0x2b669),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b66c): { /* jmp 0x2b687 */ tick(s,UINT32_C(0x2b66c),2); s->ip=UINT32_C(0x2b687);return; }
case UINT32_C(0x2b66e): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b66e),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b673),32);s->ip=target;return; }
case UINT32_C(0x2b673): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b673),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b679): { /* push ebx */ tick(s,UINT32_C(0x2b679),1); push(s,s->r[3],32); }
case UINT32_C(0x2b67a): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b67a),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b67f),32);s->ip=target;return; }
case UINT32_C(0x2b67f): { /* add esp, 8 */ tick(s,UINT32_C(0x2b67f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b682): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b682),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b687),32);s->ip=target;return; }
case UINT32_C(0x2b687): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b687),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b68d): { /* push esi */ tick(s,UINT32_C(0x2b68d),1); push(s,s->r[6],32); }
case UINT32_C(0x2b68e): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b68e),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b693),32);s->ip=target;return; }
case UINT32_C(0x2b693): { /* add esp, 8 */ tick(s,UINT32_C(0x2b693),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b696): { /* cmp di, 0x62 */ tick(s,UINT32_C(0x2b696),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x62),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b69a): { /* jb 0x2b6c0 */ tick(s,UINT32_C(0x2b69a),2); if((s->flags&CF)){s->ip=UINT32_C(0x2b6c0);return;} }
case UINT32_C(0x2b69c): { /* jbe 0x2b6a6 */ tick(s,UINT32_C(0x2b69c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b6a6);return;} }
case UINT32_C(0x2b69e): { /* cmp di, 0x63 */ tick(s,UINT32_C(0x2b69e),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x63),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b6a2): { /* je 0x2b6b0 */ tick(s,UINT32_C(0x2b6a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b6b0);return;} }
case UINT32_C(0x2b6a4): { /* jmp 0x2b6c0 */ tick(s,UINT32_C(0x2b6a4),2); s->ip=UINT32_C(0x2b6c0);return; }
case UINT32_C(0x2b6a6): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b6a6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b6ac): { /* push 0x29 */ tick(s,UINT32_C(0x2b6ac),2); push(s,UINT32_C(0x29),32); }
case UINT32_C(0x2b6ae): { /* jmp 0x2b6b8 */ tick(s,UINT32_C(0x2b6ae),2); s->ip=UINT32_C(0x2b6b8);return; }
case UINT32_C(0x2b6b0): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b6b0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b6b6): { /* push 0x2a */ tick(s,UINT32_C(0x2b6b6),2); push(s,UINT32_C(0x2a),32); }
case UINT32_C(0x2b6b8): { /* call 0x33e0c */ tick(s,UINT32_C(0x2b6b8),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2b6bd),32);s->ip=target;return; }
case UINT32_C(0x2b6bd): { /* add esp, 8 */ tick(s,UINT32_C(0x2b6bd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b6c0): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b6c0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2b6c5): { /* pop edi */ tick(s,UINT32_C(0x2b6c5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b6c6): { /* pop esi */ tick(s,UINT32_C(0x2b6c6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b6c7): { /* pop ebx */ tick(s,UINT32_C(0x2b6c7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b6c8): { /* ret  */ tick(s,UINT32_C(0x2b6c8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b6cc): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b6cc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b6d1): { /* push eax */ tick(s,UINT32_C(0x2b6d1),1); push(s,s->r[0],32); }
case UINT32_C(0x2b6d2): { /* push 0x57 */ tick(s,UINT32_C(0x2b6d2),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2b6d4): { /* call 0x2b708 */ tick(s,UINT32_C(0x2b6d4),5); uint32_t target=UINT32_C(0x2b708);push(s,UINT32_C(0x2b6d9),32);s->ip=target;return; }
case UINT32_C(0x2b6d9): { /* add esp, 8 */ tick(s,UINT32_C(0x2b6d9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b6dc): { /* ret  */ tick(s,UINT32_C(0x2b6dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b6e0): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b6e0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b6e5): { /* push eax */ tick(s,UINT32_C(0x2b6e5),1); push(s,s->r[0],32); }
case UINT32_C(0x2b6e6): { /* push 0x58 */ tick(s,UINT32_C(0x2b6e6),2); push(s,UINT32_C(0x58),32); }
case UINT32_C(0x2b6e8): { /* call 0x2b708 */ tick(s,UINT32_C(0x2b6e8),5); uint32_t target=UINT32_C(0x2b708);push(s,UINT32_C(0x2b6ed),32);s->ip=target;return; }
case UINT32_C(0x2b6ed): { /* add esp, 8 */ tick(s,UINT32_C(0x2b6ed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b6f0): { /* ret  */ tick(s,UINT32_C(0x2b6f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b6f4): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b6f4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b6f9): { /* push eax */ tick(s,UINT32_C(0x2b6f9),1); push(s,s->r[0],32); }
case UINT32_C(0x2b6fa): { /* push 0x59 */ tick(s,UINT32_C(0x2b6fa),2); push(s,UINT32_C(0x59),32); }
case UINT32_C(0x2b6fc): { /* call 0x2b708 */ tick(s,UINT32_C(0x2b6fc),5); uint32_t target=UINT32_C(0x2b708);push(s,UINT32_C(0x2b701),32);s->ip=target;return; }
case UINT32_C(0x2b701): { /* add esp, 8 */ tick(s,UINT32_C(0x2b701),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b704): { /* ret  */ tick(s,UINT32_C(0x2b704),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b708): { /* push ebx */ tick(s,UINT32_C(0x2b708),1); push(s,s->r[3],32); }
case UINT32_C(0x2b709): { /* push esi */ tick(s,UINT32_C(0x2b709),1); push(s,s->r[6],32); }
case UINT32_C(0x2b70a): { /* push edi */ tick(s,UINT32_C(0x2b70a),1); push(s,s->r[7],32); }
case UINT32_C(0x2b70b): { /* push ebp */ tick(s,UINT32_C(0x2b70b),1); push(s,s->r[5],32); }
case UINT32_C(0x2b70c): { /* sub esp, 8 */ tick(s,UINT32_C(0x2b70c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b70f): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2b70f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2b714): { /* shl eax, 4 */ tick(s,UINT32_C(0x2b714),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2b717): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2b717),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2b71d): { /* add ebx, eax */ tick(s,UINT32_C(0x2b71d),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b71f): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x2b71f),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b722): { /* inc esi */ tick(s,UINT32_C(0x2b722),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2b723): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2b723),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b726): { /* add ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2b726),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b72a): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b72a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b72c): { /* movzx ebp, si */ tick(s,UINT32_C(0x2b72c),3); s->r[5]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b72f): { /* push ebp */ tick(s,UINT32_C(0x2b72f),1); push(s,s->r[5],32); }
case UINT32_C(0x2b730): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2b730),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2b735),32);s->ip=target;return; }
case UINT32_C(0x2b735): { /* mov edi, eax */ tick(s,UINT32_C(0x2b735),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2b737): { /* add esp, 4 */ tick(s,UINT32_C(0x2b737),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b73a): { /* push eax */ tick(s,UINT32_C(0x2b73a),1); push(s,s->r[0],32); }
case UINT32_C(0x2b73b): { /* call 0x16a54 */ tick(s,UINT32_C(0x2b73b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2b740),32);s->ip=target;return; }
case UINT32_C(0x2b740): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x2b740),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b744): { /* add esp, 4 */ tick(s,UINT32_C(0x2b744),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b747): { /* movzx eax, bx */ tick(s,UINT32_C(0x2b747),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b74a): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2b74a),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b74d): { /* push eax */ tick(s,UINT32_C(0x2b74d),1); push(s,s->r[0],32); }
case UINT32_C(0x2b74e): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2b74e),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2b753),32);s->ip=target;return; }
case UINT32_C(0x2b753): { /* mov esi, eax */ tick(s,UINT32_C(0x2b753),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b755): { /* add esp, 4 */ tick(s,UINT32_C(0x2b755),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b758): { /* push eax */ tick(s,UINT32_C(0x2b758),1); push(s,s->r[0],32); }
case UINT32_C(0x2b759): { /* call 0x16a54 */ tick(s,UINT32_C(0x2b759),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2b75e),32);s->ip=target;return; }
case UINT32_C(0x2b75e): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b75e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b760): { /* add esp, 4 */ tick(s,UINT32_C(0x2b760),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b763): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2b763),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x2b767): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2b767),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b76d): { /* push ebp */ tick(s,UINT32_C(0x2b76d),1); push(s,s->r[5],32); }
case UINT32_C(0x2b76e): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x2b76e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x2b772): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2b772),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2b777),32);s->ip=target;return; }
case UINT32_C(0x2b777): { /* add esp, 8 */ tick(s,UINT32_C(0x2b777),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b77a): { /* test al, al */ tick(s,UINT32_C(0x2b77a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b77c): { /* jne 0x2b78e */ tick(s,UINT32_C(0x2b77c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b78e);return;} }
case UINT32_C(0x2b77e): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2b77e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2b781): { /* push ebx */ tick(s,UINT32_C(0x2b781),1); push(s,s->r[3],32); }
case UINT32_C(0x2b782): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2b782),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2b787),32);s->ip=target;return; }
case UINT32_C(0x2b787): { /* add esp, 8 */ tick(s,UINT32_C(0x2b787),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b78a): { /* test al, al */ tick(s,UINT32_C(0x2b78a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b78c): { /* je 0x2b799 */ tick(s,UINT32_C(0x2b78c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b799);return;} }
case UINT32_C(0x2b78e): { /* mov ebp, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2b78e),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2b794): { /* jmp 0x2b878 */ tick(s,UINT32_C(0x2b794),5); s->ip=UINT32_C(0x2b878);return; }
case UINT32_C(0x2b799): { /* push esi */ tick(s,UINT32_C(0x2b799),1); push(s,s->r[6],32); }
case UINT32_C(0x2b79a): { /* push edi */ tick(s,UINT32_C(0x2b79a),1); push(s,s->r[7],32); }
case UINT32_C(0x2b79b): { /* movsx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x2b79b),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16),16)); }
case UINT32_C(0x2b7a0): { /* push eax */ tick(s,UINT32_C(0x2b7a0),1); push(s,s->r[0],32); }
case UINT32_C(0x2b7a1): { /* call 0x4029c */ tick(s,UINT32_C(0x2b7a1),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2b7a6),32);s->ip=target;return; }
case UINT32_C(0x2b7a6): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b7a6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b7a9): { /* test eax, eax */ tick(s,UINT32_C(0x2b7a9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b7ab): { /* je 0x2b7b9 */ tick(s,UINT32_C(0x2b7ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b7b9);return;} }
case UINT32_C(0x2b7ad): { /* mov ebp, eax */ tick(s,UINT32_C(0x2b7ad),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2b7af): { /* mov eax, ebp */ tick(s,UINT32_C(0x2b7af),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2b7b1): { /* add esp, 8 */ tick(s,UINT32_C(0x2b7b1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b7b4): { /* pop ebp */ tick(s,UINT32_C(0x2b7b4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b7b5): { /* pop edi */ tick(s,UINT32_C(0x2b7b5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b7b6): { /* pop esi */ tick(s,UINT32_C(0x2b7b6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b7b7): { /* pop ebx */ tick(s,UINT32_C(0x2b7b7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b7b8): { /* ret  */ tick(s,UINT32_C(0x2b7b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b7b9): { /* push esi */ tick(s,UINT32_C(0x2b7b9),1); push(s,s->r[6],32); }
case UINT32_C(0x2b7ba): { /* push edi */ tick(s,UINT32_C(0x2b7ba),1); push(s,s->r[7],32); }
case UINT32_C(0x2b7bb): { /* call 0x3e9b8 */ tick(s,UINT32_C(0x2b7bb),5); uint32_t target=UINT32_C(0x3e9b8);push(s,UINT32_C(0x2b7c0),32);s->ip=target;return; }
case UINT32_C(0x2b7c0): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b7c0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b7c2): { /* add esp, 8 */ tick(s,UINT32_C(0x2b7c2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b7c5): { /* mov ebp, eax */ tick(s,UINT32_C(0x2b7c5),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2b7c7): { /* push edi */ tick(s,UINT32_C(0x2b7c7),1); push(s,s->r[7],32); }
case UINT32_C(0x2b7c8): { /* call 0x49220 */ tick(s,UINT32_C(0x2b7c8),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b7cd),32);s->ip=target;return; }
case UINT32_C(0x2b7cd): { /* add esp, 4 */ tick(s,UINT32_C(0x2b7cd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b7d0): { /* test al, al */ tick(s,UINT32_C(0x2b7d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b7d2): { /* je 0x2b808 */ tick(s,UINT32_C(0x2b7d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b808);return;} }
case UINT32_C(0x2b7d4): { /* push esi */ tick(s,UINT32_C(0x2b7d4),1); push(s,s->r[6],32); }
case UINT32_C(0x2b7d5): { /* call 0x49220 */ tick(s,UINT32_C(0x2b7d5),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b7da),32);s->ip=target;return; }
case UINT32_C(0x2b7da): { /* add esp, 4 */ tick(s,UINT32_C(0x2b7da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b7dd): { /* test al, al */ tick(s,UINT32_C(0x2b7dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b7df): { /* je 0x2b7ed */ tick(s,UINT32_C(0x2b7df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b7ed);return;} }
case UINT32_C(0x2b7e1): { /* push ebx */ tick(s,UINT32_C(0x2b7e1),1); push(s,s->r[3],32); }
case UINT32_C(0x2b7e2): { /* push edi */ tick(s,UINT32_C(0x2b7e2),1); push(s,s->r[7],32); }
case UINT32_C(0x2b7e3): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b7e3),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b7e8),32);s->ip=target;return; }
case UINT32_C(0x2b7e8): { /* add esp, 8 */ tick(s,UINT32_C(0x2b7e8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b7eb): { /* jmp 0x2b835 */ tick(s,UINT32_C(0x2b7eb),2); s->ip=UINT32_C(0x2b835);return; }
case UINT32_C(0x2b7ed): { /* push ebx */ tick(s,UINT32_C(0x2b7ed),1); push(s,s->r[3],32); }
case UINT32_C(0x2b7ee): { /* push esi */ tick(s,UINT32_C(0x2b7ee),1); push(s,s->r[6],32); }
case UINT32_C(0x2b7ef): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b7ef),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b7f4),32);s->ip=target;return; }
case UINT32_C(0x2b7f4): { /* add esp, 8 */ tick(s,UINT32_C(0x2b7f4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b7f7): { /* push ebx */ tick(s,UINT32_C(0x2b7f7),1); push(s,s->r[3],32); }
case UINT32_C(0x2b7f8): { /* push edi */ tick(s,UINT32_C(0x2b7f8),1); push(s,s->r[7],32); }
case UINT32_C(0x2b7f9): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b7f9),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b7fe),32);s->ip=target;return; }
case UINT32_C(0x2b7fe): { /* add esp, 8 */ tick(s,UINT32_C(0x2b7fe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b801): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b801),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b806),32);s->ip=target;return; }
case UINT32_C(0x2b806): { /* jmp 0x2b83f */ tick(s,UINT32_C(0x2b806),2); s->ip=UINT32_C(0x2b83f);return; }
case UINT32_C(0x2b808): { /* push esi */ tick(s,UINT32_C(0x2b808),1); push(s,s->r[6],32); }
case UINT32_C(0x2b809): { /* call 0x49220 */ tick(s,UINT32_C(0x2b809),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b80e),32);s->ip=target;return; }
case UINT32_C(0x2b80e): { /* add esp, 4 */ tick(s,UINT32_C(0x2b80e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b811): { /* test al, al */ tick(s,UINT32_C(0x2b811),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b813): { /* je 0x2b821 */ tick(s,UINT32_C(0x2b813),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b821);return;} }
case UINT32_C(0x2b815): { /* push ebx */ tick(s,UINT32_C(0x2b815),1); push(s,s->r[3],32); }
case UINT32_C(0x2b816): { /* push edi */ tick(s,UINT32_C(0x2b816),1); push(s,s->r[7],32); }
case UINT32_C(0x2b817): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b817),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b81c),32);s->ip=target;return; }
case UINT32_C(0x2b81c): { /* add esp, 8 */ tick(s,UINT32_C(0x2b81c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b81f): { /* jmp 0x2b835 */ tick(s,UINT32_C(0x2b81f),2); s->ip=UINT32_C(0x2b835);return; }
case UINT32_C(0x2b821): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b821),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b826),32);s->ip=target;return; }
case UINT32_C(0x2b826): { /* push ebx */ tick(s,UINT32_C(0x2b826),1); push(s,s->r[3],32); }
case UINT32_C(0x2b827): { /* push edi */ tick(s,UINT32_C(0x2b827),1); push(s,s->r[7],32); }
case UINT32_C(0x2b828): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b828),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b82d),32);s->ip=target;return; }
case UINT32_C(0x2b82d): { /* add esp, 8 */ tick(s,UINT32_C(0x2b82d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b830): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b830),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b835),32);s->ip=target;return; }
case UINT32_C(0x2b835): { /* push ebx */ tick(s,UINT32_C(0x2b835),1); push(s,s->r[3],32); }
case UINT32_C(0x2b836): { /* push esi */ tick(s,UINT32_C(0x2b836),1); push(s,s->r[6],32); }
case UINT32_C(0x2b837): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b837),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b83c),32);s->ip=target;return; }
case UINT32_C(0x2b83c): { /* add esp, 8 */ tick(s,UINT32_C(0x2b83c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b83f): { /* cmp word ptr [esp + 0x1c], 0x58 */ tick(s,UINT32_C(0x2b83f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x58),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b845): { /* jb 0x2b85b */ tick(s,UINT32_C(0x2b845),2); if((s->flags&CF)){s->ip=UINT32_C(0x2b85b);return;} }
case UINT32_C(0x2b847): { /* jbe 0x2b868 */ tick(s,UINT32_C(0x2b847),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b868);return;} }
case UINT32_C(0x2b849): { /* cmp word ptr [esp + 0x1c], 0x59 */ tick(s,UINT32_C(0x2b849),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x59),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b84f): { /* je 0x2b86d */ tick(s,UINT32_C(0x2b84f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b86d);return;} }
case UINT32_C(0x2b851): { /* mov eax, ebp */ tick(s,UINT32_C(0x2b851),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2b853): { /* add esp, 8 */ tick(s,UINT32_C(0x2b853),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b856): { /* pop ebp */ tick(s,UINT32_C(0x2b856),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b857): { /* pop edi */ tick(s,UINT32_C(0x2b857),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b858): { /* pop esi */ tick(s,UINT32_C(0x2b858),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b859): { /* pop ebx */ tick(s,UINT32_C(0x2b859),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b85a): { /* ret  */ tick(s,UINT32_C(0x2b85a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b85b): { /* cmp word ptr [esp + 0x1c], 0x57 */ tick(s,UINT32_C(0x2b85b),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16),b=UINT32_C(0x57),v=alu(s,2,a,b,16); }
case UINT32_C(0x2b861): { /* jne 0x2b878 */ tick(s,UINT32_C(0x2b861),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b878);return;} }
case UINT32_C(0x2b863): { /* push ebp */ tick(s,UINT32_C(0x2b863),1); push(s,s->r[5],32); }
case UINT32_C(0x2b864): { /* push 0x22 */ tick(s,UINT32_C(0x2b864),2); push(s,UINT32_C(0x22),32); }
case UINT32_C(0x2b866): { /* jmp 0x2b870 */ tick(s,UINT32_C(0x2b866),2); s->ip=UINT32_C(0x2b870);return; }
case UINT32_C(0x2b868): { /* push ebp */ tick(s,UINT32_C(0x2b868),1); push(s,s->r[5],32); }
case UINT32_C(0x2b869): { /* push 0x24 */ tick(s,UINT32_C(0x2b869),2); push(s,UINT32_C(0x24),32); }
case UINT32_C(0x2b86b): { /* jmp 0x2b870 */ tick(s,UINT32_C(0x2b86b),2); s->ip=UINT32_C(0x2b870);return; }
case UINT32_C(0x2b86d): { /* push ebp */ tick(s,UINT32_C(0x2b86d),1); push(s,s->r[5],32); }
case UINT32_C(0x2b86e): { /* push 0x26 */ tick(s,UINT32_C(0x2b86e),2); push(s,UINT32_C(0x26),32); }
case UINT32_C(0x2b870): { /* call 0x33e0c */ tick(s,UINT32_C(0x2b870),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2b875),32);s->ip=target;return; }
case UINT32_C(0x2b875): { /* add esp, 8 */ tick(s,UINT32_C(0x2b875),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b878): { /* mov eax, ebp */ tick(s,UINT32_C(0x2b878),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2b87a): { /* add esp, 8 */ tick(s,UINT32_C(0x2b87a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b87d): { /* pop ebp */ tick(s,UINT32_C(0x2b87d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2b87e): { /* pop edi */ tick(s,UINT32_C(0x2b87e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2b87f): { /* pop esi */ tick(s,UINT32_C(0x2b87f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2b880): { /* pop ebx */ tick(s,UINT32_C(0x2b880),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2b881): { /* ret  */ tick(s,UINT32_C(0x2b881),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b884): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b884),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b889): { /* push eax */ tick(s,UINT32_C(0x2b889),1); push(s,s->r[0],32); }
case UINT32_C(0x2b88a): { /* push 0x5a */ tick(s,UINT32_C(0x2b88a),2); push(s,UINT32_C(0x5a),32); }
case UINT32_C(0x2b88c): { /* call 0x2b8ac */ tick(s,UINT32_C(0x2b88c),5); uint32_t target=UINT32_C(0x2b8ac);push(s,UINT32_C(0x2b891),32);s->ip=target;return; }
case UINT32_C(0x2b891): { /* add esp, 8 */ tick(s,UINT32_C(0x2b891),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b894): { /* ret  */ tick(s,UINT32_C(0x2b894),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b898): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2b898),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2b89d): { /* push eax */ tick(s,UINT32_C(0x2b89d),1); push(s,s->r[0],32); }
case UINT32_C(0x2b89e): { /* push 0x5b */ tick(s,UINT32_C(0x2b89e),2); push(s,UINT32_C(0x5b),32); }
case UINT32_C(0x2b8a0): { /* call 0x2b8ac */ tick(s,UINT32_C(0x2b8a0),5); uint32_t target=UINT32_C(0x2b8ac);push(s,UINT32_C(0x2b8a5),32);s->ip=target;return; }
case UINT32_C(0x2b8a5): { /* add esp, 8 */ tick(s,UINT32_C(0x2b8a5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b8a8): { /* ret  */ tick(s,UINT32_C(0x2b8a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2b8ac): { /* push ebx */ tick(s,UINT32_C(0x2b8ac),1); push(s,s->r[3],32); }
case UINT32_C(0x2b8ad): { /* push esi */ tick(s,UINT32_C(0x2b8ad),1); push(s,s->r[6],32); }
case UINT32_C(0x2b8ae): { /* push edi */ tick(s,UINT32_C(0x2b8ae),1); push(s,s->r[7],32); }
case UINT32_C(0x2b8af): { /* push ebp */ tick(s,UINT32_C(0x2b8af),1); push(s,s->r[5],32); }
case UINT32_C(0x2b8b0): { /* sub esp, 0xc */ tick(s,UINT32_C(0x2b8b0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b8b3): { /* movzx eax, word ptr [esp + 0x24] */ tick(s,UINT32_C(0x2b8b3),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),16)); }
case UINT32_C(0x2b8b8): { /* shl eax, 4 */ tick(s,UINT32_C(0x2b8b8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2b8bb): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2b8bb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2b8c1): { /* add ebx, eax */ tick(s,UINT32_C(0x2b8c1),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2b8c3): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x2b8c3),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b8c6): { /* inc esi */ tick(s,UINT32_C(0x2b8c6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2b8c7): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2b8c7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b8ca): { /* add ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x2b8ca),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2b8ce): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b8ce),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b8d0): { /* movzx eax, si */ tick(s,UINT32_C(0x2b8d0),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b8d3): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2b8d3),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b8d7): { /* push eax */ tick(s,UINT32_C(0x2b8d7),1); push(s,s->r[0],32); }
case UINT32_C(0x2b8d8): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2b8d8),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2b8dd),32);s->ip=target;return; }
case UINT32_C(0x2b8dd): { /* add esp, 4 */ tick(s,UINT32_C(0x2b8dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b8e0): { /* mov edi, eax */ tick(s,UINT32_C(0x2b8e0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2b8e2): { /* push eax */ tick(s,UINT32_C(0x2b8e2),1); push(s,s->r[0],32); }
case UINT32_C(0x2b8e3): { /* call 0x16a54 */ tick(s,UINT32_C(0x2b8e3),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2b8e8),32);s->ip=target;return; }
case UINT32_C(0x2b8e8): { /* mov ebp, eax */ tick(s,UINT32_C(0x2b8e8),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2b8ea): { /* add esp, 4 */ tick(s,UINT32_C(0x2b8ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b8ed): { /* movzx eax, bx */ tick(s,UINT32_C(0x2b8ed),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2b8f0): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2b8f0),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b8f3): { /* push eax */ tick(s,UINT32_C(0x2b8f3),1); push(s,s->r[0],32); }
case UINT32_C(0x2b8f4): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2b8f4),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2b8f9),32);s->ip=target;return; }
case UINT32_C(0x2b8f9): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b8f9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b8fb): { /* add esp, 4 */ tick(s,UINT32_C(0x2b8fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b8fe): { /* mov esi, eax */ tick(s,UINT32_C(0x2b8fe),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2b900): { /* push eax */ tick(s,UINT32_C(0x2b900),1); push(s,s->r[0],32); }
case UINT32_C(0x2b901): { /* call 0x16a54 */ tick(s,UINT32_C(0x2b901),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2b906),32);s->ip=target;return; }
case UINT32_C(0x2b906): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x2b906),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2b90a): { /* add esp, 4 */ tick(s,UINT32_C(0x2b90a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b90d): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x2b90d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x2b911): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2b911),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2b917): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2b917),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2b91b): { /* push ebp */ tick(s,UINT32_C(0x2b91b),1); push(s,s->r[5],32); }
case UINT32_C(0x2b91c): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2b91c),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2b921),32);s->ip=target;return; }
case UINT32_C(0x2b921): { /* add esp, 8 */ tick(s,UINT32_C(0x2b921),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b924): { /* test al, al */ tick(s,UINT32_C(0x2b924),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b926): { /* jne 0x2b93b */ tick(s,UINT32_C(0x2b926),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2b93b);return;} }
case UINT32_C(0x2b928): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2b928),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2b92b): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2b92b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x2b92f): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2b92f),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2b934),32);s->ip=target;return; }
case UINT32_C(0x2b934): { /* add esp, 8 */ tick(s,UINT32_C(0x2b934),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b937): { /* test al, al */ tick(s,UINT32_C(0x2b937),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b939): { /* je 0x2b945 */ tick(s,UINT32_C(0x2b939),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b945);return;} }
case UINT32_C(0x2b93b): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2b93b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2b940): { /* jmp 0x2ba3f */ tick(s,UINT32_C(0x2b940),5); s->ip=UINT32_C(0x2ba3f);return; }
case UINT32_C(0x2b945): { /* push ebx */ tick(s,UINT32_C(0x2b945),1); push(s,s->r[3],32); }
case UINT32_C(0x2b946): { /* push edi */ tick(s,UINT32_C(0x2b946),1); push(s,s->r[7],32); }
case UINT32_C(0x2b947): { /* movsx eax, word ptr [esp + 0x28] */ tick(s,UINT32_C(0x2b947),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),16),16)); }
case UINT32_C(0x2b94c): { /* push eax */ tick(s,UINT32_C(0x2b94c),1); push(s,s->r[0],32); }
case UINT32_C(0x2b94d): { /* call 0x4029c */ tick(s,UINT32_C(0x2b94d),5); uint32_t target=UINT32_C(0x4029c);push(s,UINT32_C(0x2b952),32);s->ip=target;return; }
case UINT32_C(0x2b952): { /* add esp, 0xc */ tick(s,UINT32_C(0x2b952),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b955): { /* test eax, eax */ tick(s,UINT32_C(0x2b955),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2b957): { /* jne 0x2ba3f */ tick(s,UINT32_C(0x2b957),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2ba3f);return;} }
case UINT32_C(0x2b95d): { /* push ebx */ tick(s,UINT32_C(0x2b95d),1); push(s,s->r[3],32); }
case UINT32_C(0x2b95e): { /* call 0x49144 */ tick(s,UINT32_C(0x2b95e),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x2b963),32);s->ip=target;return; }
case UINT32_C(0x2b963): { /* add esp, 4 */ tick(s,UINT32_C(0x2b963),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b966): { /* test al, al */ tick(s,UINT32_C(0x2b966),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b968): { /* je 0x2b98a */ tick(s,UINT32_C(0x2b968),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b98a);return;} }
case UINT32_C(0x2b96a): { /* push ebp */ tick(s,UINT32_C(0x2b96a),1); push(s,s->r[5],32); }
case UINT32_C(0x2b96b): { /* call 0x16908 */ tick(s,UINT32_C(0x2b96b),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x2b970),32);s->ip=target;return; }
case UINT32_C(0x2b970): { /* add esp, 4 */ tick(s,UINT32_C(0x2b970),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b973): { /* cmp eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2b973),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2b976): { /* ja 0x2b98a */ tick(s,UINT32_C(0x2b976),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2b98a);return;} }
case UINT32_C(0x2b978): { /* push ebp */ tick(s,UINT32_C(0x2b978),1); push(s,s->r[5],32); }
case UINT32_C(0x2b979): { /* call 0x16908 */ tick(s,UINT32_C(0x2b979),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x2b97e),32);s->ip=target;return; }
case UINT32_C(0x2b97e): { /* add esp, 4 */ tick(s,UINT32_C(0x2b97e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b981): { /* push eax */ tick(s,UINT32_C(0x2b981),1); push(s,s->r[0],32); }
case UINT32_C(0x2b982): { /* call 0x30194 */ tick(s,UINT32_C(0x2b982),5); uint32_t target=UINT32_C(0x30194);push(s,UINT32_C(0x2b987),32);s->ip=target;return; }
case UINT32_C(0x2b987): { /* add esp, 4 */ tick(s,UINT32_C(0x2b987),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b98a): { /* push edi */ tick(s,UINT32_C(0x2b98a),1); push(s,s->r[7],32); }
case UINT32_C(0x2b98b): { /* call 0x3e920 */ tick(s,UINT32_C(0x2b98b),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2b990),32);s->ip=target;return; }
case UINT32_C(0x2b990): { /* mov ebx, eax */ tick(s,UINT32_C(0x2b990),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2b992): { /* add esp, 4 */ tick(s,UINT32_C(0x2b992),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b995): { /* mov ebp, eax */ tick(s,UINT32_C(0x2b995),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2b997): { /* push edi */ tick(s,UINT32_C(0x2b997),1); push(s,s->r[7],32); }
case UINT32_C(0x2b998): { /* call 0x49220 */ tick(s,UINT32_C(0x2b998),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b99d),32);s->ip=target;return; }
case UINT32_C(0x2b99d): { /* add esp, 4 */ tick(s,UINT32_C(0x2b99d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b9a0): { /* test al, al */ tick(s,UINT32_C(0x2b9a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b9a2): { /* je 0x2b9dd */ tick(s,UINT32_C(0x2b9a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b9dd);return;} }
case UINT32_C(0x2b9a4): { /* push esi */ tick(s,UINT32_C(0x2b9a4),1); push(s,s->r[6],32); }
case UINT32_C(0x2b9a5): { /* call 0x49220 */ tick(s,UINT32_C(0x2b9a5),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b9aa),32);s->ip=target;return; }
case UINT32_C(0x2b9aa): { /* add esp, 4 */ tick(s,UINT32_C(0x2b9aa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b9ad): { /* test al, al */ tick(s,UINT32_C(0x2b9ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b9af): { /* je 0x2b9bd */ tick(s,UINT32_C(0x2b9af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b9bd);return;} }
case UINT32_C(0x2b9b1): { /* push ebx */ tick(s,UINT32_C(0x2b9b1),1); push(s,s->r[3],32); }
case UINT32_C(0x2b9b2): { /* push edi */ tick(s,UINT32_C(0x2b9b2),1); push(s,s->r[7],32); }
case UINT32_C(0x2b9b3): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b9b3),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b9b8),32);s->ip=target;return; }
case UINT32_C(0x2b9b8): { /* add esp, 8 */ tick(s,UINT32_C(0x2b9b8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b9bb): { /* jmp 0x2ba0a */ tick(s,UINT32_C(0x2b9bb),2); s->ip=UINT32_C(0x2ba0a);return; }
case UINT32_C(0x2b9bd): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2b9bd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2b9c3): { /* push esi */ tick(s,UINT32_C(0x2b9c3),1); push(s,s->r[6],32); }
case UINT32_C(0x2b9c4): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b9c4),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b9c9),32);s->ip=target;return; }
case UINT32_C(0x2b9c9): { /* add esp, 8 */ tick(s,UINT32_C(0x2b9c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b9cc): { /* push ebx */ tick(s,UINT32_C(0x2b9cc),1); push(s,s->r[3],32); }
case UINT32_C(0x2b9cd): { /* push edi */ tick(s,UINT32_C(0x2b9cd),1); push(s,s->r[7],32); }
case UINT32_C(0x2b9ce): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b9ce),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b9d3),32);s->ip=target;return; }
case UINT32_C(0x2b9d3): { /* add esp, 8 */ tick(s,UINT32_C(0x2b9d3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b9d6): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b9d6),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b9db),32);s->ip=target;return; }
case UINT32_C(0x2b9db): { /* jmp 0x2ba19 */ tick(s,UINT32_C(0x2b9db),2); s->ip=UINT32_C(0x2ba19);return; }
case UINT32_C(0x2b9dd): { /* push esi */ tick(s,UINT32_C(0x2b9dd),1); push(s,s->r[6],32); }
case UINT32_C(0x2b9de): { /* call 0x49220 */ tick(s,UINT32_C(0x2b9de),5); uint32_t target=UINT32_C(0x49220);push(s,UINT32_C(0x2b9e3),32);s->ip=target;return; }
case UINT32_C(0x2b9e3): { /* add esp, 4 */ tick(s,UINT32_C(0x2b9e3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b9e6): { /* test al, al */ tick(s,UINT32_C(0x2b9e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2b9e8): { /* je 0x2b9f6 */ tick(s,UINT32_C(0x2b9e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2b9f6);return;} }
case UINT32_C(0x2b9ea): { /* push ebx */ tick(s,UINT32_C(0x2b9ea),1); push(s,s->r[3],32); }
case UINT32_C(0x2b9eb): { /* push edi */ tick(s,UINT32_C(0x2b9eb),1); push(s,s->r[7],32); }
case UINT32_C(0x2b9ec): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b9ec),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2b9f1),32);s->ip=target;return; }
case UINT32_C(0x2b9f1): { /* add esp, 8 */ tick(s,UINT32_C(0x2b9f1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2b9f4): { /* jmp 0x2ba0a */ tick(s,UINT32_C(0x2b9f4),2); s->ip=UINT32_C(0x2ba0a);return; }
case UINT32_C(0x2b9f6): { /* call 0x341b0 */ tick(s,UINT32_C(0x2b9f6),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2b9fb),32);s->ip=target;return; }
case UINT32_C(0x2b9fb): { /* push ebx */ tick(s,UINT32_C(0x2b9fb),1); push(s,s->r[3],32); }
case UINT32_C(0x2b9fc): { /* push edi */ tick(s,UINT32_C(0x2b9fc),1); push(s,s->r[7],32); }
case UINT32_C(0x2b9fd): { /* call 0x2d85c */ tick(s,UINT32_C(0x2b9fd),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ba02),32);s->ip=target;return; }
case UINT32_C(0x2ba02): { /* add esp, 8 */ tick(s,UINT32_C(0x2ba02),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba05): { /* call 0x341b0 */ tick(s,UINT32_C(0x2ba05),5); uint32_t target=UINT32_C(0x341b0);push(s,UINT32_C(0x2ba0a),32);s->ip=target;return; }
case UINT32_C(0x2ba0a): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2ba0a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2ba10): { /* push esi */ tick(s,UINT32_C(0x2ba10),1); push(s,s->r[6],32); }
case UINT32_C(0x2ba11): { /* call 0x2d85c */ tick(s,UINT32_C(0x2ba11),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2ba16),32);s->ip=target;return; }
case UINT32_C(0x2ba16): { /* add esp, 8 */ tick(s,UINT32_C(0x2ba16),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba19): { /* cmp word ptr [esp + 0x20], 0x5a */ tick(s,UINT32_C(0x2ba19),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x5a),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ba1f): { /* jb 0x2ba3d */ tick(s,UINT32_C(0x2ba1f),2); if((s->flags&CF)){s->ip=UINT32_C(0x2ba3d);return;} }
case UINT32_C(0x2ba21): { /* jbe 0x2ba2d */ tick(s,UINT32_C(0x2ba21),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2ba2d);return;} }
case UINT32_C(0x2ba23): { /* cmp word ptr [esp + 0x20], 0x5b */ tick(s,UINT32_C(0x2ba23),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x5b),v=alu(s,2,a,b,16); }
case UINT32_C(0x2ba29): { /* je 0x2ba32 */ tick(s,UINT32_C(0x2ba29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ba32);return;} }
case UINT32_C(0x2ba2b): { /* jmp 0x2ba3d */ tick(s,UINT32_C(0x2ba2b),2); s->ip=UINT32_C(0x2ba3d);return; }
case UINT32_C(0x2ba2d): { /* push ebp */ tick(s,UINT32_C(0x2ba2d),1); push(s,s->r[5],32); }
case UINT32_C(0x2ba2e): { /* push 0x1a */ tick(s,UINT32_C(0x2ba2e),2); push(s,UINT32_C(0x1a),32); }
case UINT32_C(0x2ba30): { /* jmp 0x2ba35 */ tick(s,UINT32_C(0x2ba30),2); s->ip=UINT32_C(0x2ba35);return; }
case UINT32_C(0x2ba32): { /* push ebp */ tick(s,UINT32_C(0x2ba32),1); push(s,s->r[5],32); }
case UINT32_C(0x2ba33): { /* push 0x18 */ tick(s,UINT32_C(0x2ba33),2); push(s,UINT32_C(0x18),32); }
case UINT32_C(0x2ba35): { /* call 0x33e0c */ tick(s,UINT32_C(0x2ba35),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2ba3a),32);s->ip=target;return; }
case UINT32_C(0x2ba3a): { /* add esp, 8 */ tick(s,UINT32_C(0x2ba3a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba3d): { /* mov eax, ebp */ tick(s,UINT32_C(0x2ba3d),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2ba3f): { /* add esp, 0xc */ tick(s,UINT32_C(0x2ba3f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba42): { /* pop ebp */ tick(s,UINT32_C(0x2ba42),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2ba43): { /* pop edi */ tick(s,UINT32_C(0x2ba43),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2ba44): { /* pop esi */ tick(s,UINT32_C(0x2ba44),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ba45): { /* pop ebx */ tick(s,UINT32_C(0x2ba45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ba46): { /* ret  */ tick(s,UINT32_C(0x2ba46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ba48): { /* push ebx */ tick(s,UINT32_C(0x2ba48),1); push(s,s->r[3],32); }
case UINT32_C(0x2ba49): { /* push esi */ tick(s,UINT32_C(0x2ba49),1); push(s,s->r[6],32); }
case UINT32_C(0x2ba4a): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2ba4a),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2ba4f): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2ba4f),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2ba52): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2ba52),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2ba57): { /* mov ax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2ba57),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2ba5b): { /* inc eax */ tick(s,UINT32_C(0x2ba5b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2ba5c): { /* movzx esi, ax */ tick(s,UINT32_C(0x2ba5c),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2ba5f): { /* push esi */ tick(s,UINT32_C(0x2ba5f),1); push(s,s->r[6],32); }
case UINT32_C(0x2ba60): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2ba60),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2ba65),32);s->ip=target;return; }
case UINT32_C(0x2ba65): { /* mov ebx, eax */ tick(s,UINT32_C(0x2ba65),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2ba67): { /* add esp, 4 */ tick(s,UINT32_C(0x2ba67),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba6a): { /* push eax */ tick(s,UINT32_C(0x2ba6a),1); push(s,s->r[0],32); }
case UINT32_C(0x2ba6b): { /* call 0x16a54 */ tick(s,UINT32_C(0x2ba6b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2ba70),32);s->ip=target;return; }
case UINT32_C(0x2ba70): { /* add esp, 4 */ tick(s,UINT32_C(0x2ba70),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba73): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2ba73),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2ba77): { /* mov word ptr [0x6c000], dx */ tick(s,UINT32_C(0x2ba77),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2ba7e): { /* push esi */ tick(s,UINT32_C(0x2ba7e),1); push(s,s->r[6],32); }
case UINT32_C(0x2ba7f): { /* push eax */ tick(s,UINT32_C(0x2ba7f),1); push(s,s->r[0],32); }
case UINT32_C(0x2ba80): { /* call 0x2e5b8 */ tick(s,UINT32_C(0x2ba80),5); uint32_t target=UINT32_C(0x2e5b8);push(s,UINT32_C(0x2ba85),32);s->ip=target;return; }
case UINT32_C(0x2ba85): { /* add esp, 8 */ tick(s,UINT32_C(0x2ba85),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2ba88): { /* test al, al */ tick(s,UINT32_C(0x2ba88),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2ba8a): { /* je 0x2ba97 */ tick(s,UINT32_C(0x2ba8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2ba97);return;} }
case UINT32_C(0x2ba8c): { /* mov esi, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2ba8c),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2ba92): { /* mov eax, esi */ tick(s,UINT32_C(0x2ba92),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2ba94): { /* pop esi */ tick(s,UINT32_C(0x2ba94),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2ba95): { /* pop ebx */ tick(s,UINT32_C(0x2ba95),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2ba96): { /* ret  */ tick(s,UINT32_C(0x2ba96),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2ba97): { /* push ebx */ tick(s,UINT32_C(0x2ba97),1); push(s,s->r[3],32); }
case UINT32_C(0x2ba98): { /* push 0x64 */ tick(s,UINT32_C(0x2ba98),2); push(s,UINT32_C(0x64),32); }
case UINT32_C(0x2ba9a): { /* call 0x40e68 */ tick(s,UINT32_C(0x2ba9a),5); uint32_t target=UINT32_C(0x40e68);push(s,UINT32_C(0x2ba9f),32);s->ip=target;return; }
case UINT32_C(0x2ba9f): { /* mov esi, eax */ tick(s,UINT32_C(0x2ba9f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2baa1): { /* add esp, 8 */ tick(s,UINT32_C(0x2baa1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2baa4): { /* test eax, eax */ tick(s,UINT32_C(0x2baa4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2baa6): { /* jne 0x2bac8 */ tick(s,UINT32_C(0x2baa6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bac8);return;} }
case UINT32_C(0x2baa8): { /* push ebx */ tick(s,UINT32_C(0x2baa8),1); push(s,s->r[3],32); }
case UINT32_C(0x2baa9): { /* call 0x3e920 */ tick(s,UINT32_C(0x2baa9),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2baae),32);s->ip=target;return; }
case UINT32_C(0x2baae): { /* mov esi, eax */ tick(s,UINT32_C(0x2baae),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2bab0): { /* add esp, 4 */ tick(s,UINT32_C(0x2bab0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bab3): { /* push eax */ tick(s,UINT32_C(0x2bab3),1); push(s,s->r[0],32); }
case UINT32_C(0x2bab4): { /* push ebx */ tick(s,UINT32_C(0x2bab4),1); push(s,s->r[3],32); }
case UINT32_C(0x2bab5): { /* call 0x2d85c */ tick(s,UINT32_C(0x2bab5),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2baba),32);s->ip=target;return; }
case UINT32_C(0x2baba): { /* add esp, 8 */ tick(s,UINT32_C(0x2baba),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2babd): { /* push esi */ tick(s,UINT32_C(0x2babd),1); push(s,s->r[6],32); }
case UINT32_C(0x2babe): { /* push 0x16 */ tick(s,UINT32_C(0x2babe),2); push(s,UINT32_C(0x16),32); }
case UINT32_C(0x2bac0): { /* call 0x33e0c */ tick(s,UINT32_C(0x2bac0),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2bac5),32);s->ip=target;return; }
case UINT32_C(0x2bac5): { /* add esp, 8 */ tick(s,UINT32_C(0x2bac5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bac8): { /* mov eax, esi */ tick(s,UINT32_C(0x2bac8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2baca): { /* pop esi */ tick(s,UINT32_C(0x2baca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bacb): { /* pop ebx */ tick(s,UINT32_C(0x2bacb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bacc): { /* ret  */ tick(s,UINT32_C(0x2bacc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bad0): { /* push ebx */ tick(s,UINT32_C(0x2bad0),1); push(s,s->r[3],32); }
case UINT32_C(0x2bad1): { /* push esi */ tick(s,UINT32_C(0x2bad1),1); push(s,s->r[6],32); }
case UINT32_C(0x2bad2): { /* push edi */ tick(s,UINT32_C(0x2bad2),1); push(s,s->r[7],32); }
case UINT32_C(0x2bad3): { /* push ebp */ tick(s,UINT32_C(0x2bad3),1); push(s,s->r[5],32); }
case UINT32_C(0x2bad4): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2bad4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x2bad9): { /* shl eax, 4 */ tick(s,UINT32_C(0x2bad9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2badc): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2badc),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2bae2): { /* mov ax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2bae2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2bae6): { /* inc eax */ tick(s,UINT32_C(0x2bae6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2bae7): { /* movzx ebp, ax */ tick(s,UINT32_C(0x2bae7),3); s->r[5]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2baea): { /* push ebp */ tick(s,UINT32_C(0x2baea),1); push(s,s->r[5],32); }
case UINT32_C(0x2baeb): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2baeb),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2baf0),32);s->ip=target;return; }
case UINT32_C(0x2baf0): { /* mov ebx, eax */ tick(s,UINT32_C(0x2baf0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2baf2): { /* add esp, 4 */ tick(s,UINT32_C(0x2baf2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2baf5): { /* mov edi, eax */ tick(s,UINT32_C(0x2baf5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2baf7): { /* push eax */ tick(s,UINT32_C(0x2baf7),1); push(s,s->r[0],32); }
case UINT32_C(0x2baf8): { /* call 0x16a54 */ tick(s,UINT32_C(0x2baf8),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2bafd),32);s->ip=target;return; }
case UINT32_C(0x2bafd): { /* mov esi, eax */ tick(s,UINT32_C(0x2bafd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2baff): { /* add esp, 4 */ tick(s,UINT32_C(0x2baff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb02): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2bb02),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x2bb06): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2bb06),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2bb0c): { /* push ebp */ tick(s,UINT32_C(0x2bb0c),1); push(s,s->r[5],32); }
case UINT32_C(0x2bb0d): { /* push esi */ tick(s,UINT32_C(0x2bb0d),1); push(s,s->r[6],32); }
case UINT32_C(0x2bb0e): { /* call 0x2e588 */ tick(s,UINT32_C(0x2bb0e),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2bb13),32);s->ip=target;return; }
case UINT32_C(0x2bb13): { /* add esp, 8 */ tick(s,UINT32_C(0x2bb13),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb16): { /* test al, al */ tick(s,UINT32_C(0x2bb16),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bb18): { /* je 0x2bb24 */ tick(s,UINT32_C(0x2bb18),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bb24);return;} }
case UINT32_C(0x2bb1a): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2bb1a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2bb1f): { /* pop ebp */ tick(s,UINT32_C(0x2bb1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bb20): { /* pop edi */ tick(s,UINT32_C(0x2bb20),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2bb21): { /* pop esi */ tick(s,UINT32_C(0x2bb21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bb22): { /* pop ebx */ tick(s,UINT32_C(0x2bb22),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bb23): { /* ret  */ tick(s,UINT32_C(0x2bb23),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bb24): { /* push ebx */ tick(s,UINT32_C(0x2bb24),1); push(s,s->r[3],32); }
case UINT32_C(0x2bb25): { /* push 0x65 */ tick(s,UINT32_C(0x2bb25),2); push(s,UINT32_C(0x65),32); }
case UINT32_C(0x2bb27): { /* call 0x40e68 */ tick(s,UINT32_C(0x2bb27),5); uint32_t target=UINT32_C(0x40e68);push(s,UINT32_C(0x2bb2c),32);s->ip=target;return; }
case UINT32_C(0x2bb2c): { /* add esp, 8 */ tick(s,UINT32_C(0x2bb2c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb2f): { /* test eax, eax */ tick(s,UINT32_C(0x2bb2f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bb31): { /* jne 0x2bb68 */ tick(s,UINT32_C(0x2bb31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bb68);return;} }
case UINT32_C(0x2bb33): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x2bb33),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bb3a): { /* je 0x2bb51 */ tick(s,UINT32_C(0x2bb3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bb51);return;} }
case UINT32_C(0x2bb3c): { /* push esi */ tick(s,UINT32_C(0x2bb3c),1); push(s,s->r[6],32); }
case UINT32_C(0x2bb3d): { /* call 0x49060 */ tick(s,UINT32_C(0x2bb3d),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2bb42),32);s->ip=target;return; }
case UINT32_C(0x2bb42): { /* add esp, 4 */ tick(s,UINT32_C(0x2bb42),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb45): { /* test al, al */ tick(s,UINT32_C(0x2bb45),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bb47): { /* je 0x2bb51 */ tick(s,UINT32_C(0x2bb47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bb51);return;} }
case UINT32_C(0x2bb49): { /* mov ebx, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2bb49),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2bb4f): { /* jmp 0x2bb5c */ tick(s,UINT32_C(0x2bb4f),2); s->ip=UINT32_C(0x2bb5c);return; }
case UINT32_C(0x2bb51): { /* push edi */ tick(s,UINT32_C(0x2bb51),1); push(s,s->r[7],32); }
case UINT32_C(0x2bb52): { /* call 0x3e920 */ tick(s,UINT32_C(0x2bb52),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2bb57),32);s->ip=target;return; }
case UINT32_C(0x2bb57): { /* add esp, 4 */ tick(s,UINT32_C(0x2bb57),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb5a): { /* mov ebx, eax */ tick(s,UINT32_C(0x2bb5a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2bb5c): { /* push ebx */ tick(s,UINT32_C(0x2bb5c),1); push(s,s->r[3],32); }
case UINT32_C(0x2bb5d): { /* push edi */ tick(s,UINT32_C(0x2bb5d),1); push(s,s->r[7],32); }
case UINT32_C(0x2bb5e): { /* call 0x2d85c */ tick(s,UINT32_C(0x2bb5e),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2bb63),32);s->ip=target;return; }
case UINT32_C(0x2bb63): { /* add esp, 8 */ tick(s,UINT32_C(0x2bb63),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb66): { /* mov eax, ebx */ tick(s,UINT32_C(0x2bb66),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2bb68): { /* pop ebp */ tick(s,UINT32_C(0x2bb68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bb69): { /* pop edi */ tick(s,UINT32_C(0x2bb69),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2bb6a): { /* pop esi */ tick(s,UINT32_C(0x2bb6a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bb6b): { /* pop ebx */ tick(s,UINT32_C(0x2bb6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bb6c): { /* ret  */ tick(s,UINT32_C(0x2bb6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bb70): { /* push ebx */ tick(s,UINT32_C(0x2bb70),1); push(s,s->r[3],32); }
case UINT32_C(0x2bb71): { /* push esi */ tick(s,UINT32_C(0x2bb71),1); push(s,s->r[6],32); }
case UINT32_C(0x2bb72): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2bb72),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2bb77): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2bb77),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2bb7a): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2bb7a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2bb7f): { /* mov ax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2bb7f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2bb83): { /* inc eax */ tick(s,UINT32_C(0x2bb83),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2bb84): { /* movzx esi, ax */ tick(s,UINT32_C(0x2bb84),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2bb87): { /* push esi */ tick(s,UINT32_C(0x2bb87),1); push(s,s->r[6],32); }
case UINT32_C(0x2bb88): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2bb88),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2bb8d),32);s->ip=target;return; }
case UINT32_C(0x2bb8d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2bb8d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2bb8f): { /* add esp, 4 */ tick(s,UINT32_C(0x2bb8f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb92): { /* push eax */ tick(s,UINT32_C(0x2bb92),1); push(s,s->r[0],32); }
case UINT32_C(0x2bb93): { /* call 0x16a54 */ tick(s,UINT32_C(0x2bb93),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2bb98),32);s->ip=target;return; }
case UINT32_C(0x2bb98): { /* add esp, 4 */ tick(s,UINT32_C(0x2bb98),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bb9b): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2bb9b),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2bb9f): { /* mov word ptr [0x6c000], dx */ tick(s,UINT32_C(0x2bb9f),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2bba6): { /* push esi */ tick(s,UINT32_C(0x2bba6),1); push(s,s->r[6],32); }
case UINT32_C(0x2bba7): { /* push eax */ tick(s,UINT32_C(0x2bba7),1); push(s,s->r[0],32); }
case UINT32_C(0x2bba8): { /* call 0x2e5e8 */ tick(s,UINT32_C(0x2bba8),5); uint32_t target=UINT32_C(0x2e5e8);push(s,UINT32_C(0x2bbad),32);s->ip=target;return; }
case UINT32_C(0x2bbad): { /* add esp, 8 */ tick(s,UINT32_C(0x2bbad),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bbb0): { /* test al, al */ tick(s,UINT32_C(0x2bbb0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bbb2): { /* je 0x2bbbf */ tick(s,UINT32_C(0x2bbb2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bbbf);return;} }
case UINT32_C(0x2bbb4): { /* mov esi, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2bbb4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2bbba): { /* mov eax, esi */ tick(s,UINT32_C(0x2bbba),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2bbbc): { /* pop esi */ tick(s,UINT32_C(0x2bbbc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bbbd): { /* pop ebx */ tick(s,UINT32_C(0x2bbbd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bbbe): { /* ret  */ tick(s,UINT32_C(0x2bbbe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bbbf): { /* push ebx */ tick(s,UINT32_C(0x2bbbf),1); push(s,s->r[3],32); }
case UINT32_C(0x2bbc0): { /* push 0x66 */ tick(s,UINT32_C(0x2bbc0),2); push(s,UINT32_C(0x66),32); }
case UINT32_C(0x2bbc2): { /* call 0x40e68 */ tick(s,UINT32_C(0x2bbc2),5); uint32_t target=UINT32_C(0x40e68);push(s,UINT32_C(0x2bbc7),32);s->ip=target;return; }
case UINT32_C(0x2bbc7): { /* mov esi, eax */ tick(s,UINT32_C(0x2bbc7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2bbc9): { /* add esp, 8 */ tick(s,UINT32_C(0x2bbc9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bbcc): { /* test eax, eax */ tick(s,UINT32_C(0x2bbcc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bbce): { /* jne 0x2bbf0 */ tick(s,UINT32_C(0x2bbce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bbf0);return;} }
case UINT32_C(0x2bbd0): { /* push ebx */ tick(s,UINT32_C(0x2bbd0),1); push(s,s->r[3],32); }
case UINT32_C(0x2bbd1): { /* call 0x3e920 */ tick(s,UINT32_C(0x2bbd1),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2bbd6),32);s->ip=target;return; }
case UINT32_C(0x2bbd6): { /* mov esi, eax */ tick(s,UINT32_C(0x2bbd6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2bbd8): { /* add esp, 4 */ tick(s,UINT32_C(0x2bbd8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bbdb): { /* push eax */ tick(s,UINT32_C(0x2bbdb),1); push(s,s->r[0],32); }
case UINT32_C(0x2bbdc): { /* push ebx */ tick(s,UINT32_C(0x2bbdc),1); push(s,s->r[3],32); }
case UINT32_C(0x2bbdd): { /* call 0x2d85c */ tick(s,UINT32_C(0x2bbdd),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2bbe2),32);s->ip=target;return; }
case UINT32_C(0x2bbe2): { /* add esp, 8 */ tick(s,UINT32_C(0x2bbe2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bbe5): { /* push esi */ tick(s,UINT32_C(0x2bbe5),1); push(s,s->r[6],32); }
case UINT32_C(0x2bbe6): { /* push 0x28 */ tick(s,UINT32_C(0x2bbe6),2); push(s,UINT32_C(0x28),32); }
case UINT32_C(0x2bbe8): { /* call 0x33e0c */ tick(s,UINT32_C(0x2bbe8),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2bbed),32);s->ip=target;return; }
case UINT32_C(0x2bbed): { /* add esp, 8 */ tick(s,UINT32_C(0x2bbed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bbf0): { /* mov eax, esi */ tick(s,UINT32_C(0x2bbf0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x2bbf2): { /* pop esi */ tick(s,UINT32_C(0x2bbf2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bbf3): { /* pop ebx */ tick(s,UINT32_C(0x2bbf3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bbf4): { /* ret  */ tick(s,UINT32_C(0x2bbf4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bbf8): { /* push ebx */ tick(s,UINT32_C(0x2bbf8),1); push(s,s->r[3],32); }
case UINT32_C(0x2bbf9): { /* push esi */ tick(s,UINT32_C(0x2bbf9),1); push(s,s->r[6],32); }
case UINT32_C(0x2bbfa): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x2bbfa),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2bbff): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2bbff),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2bc02): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2bc02),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2bc07): { /* mov ax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2bc07),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2bc0b): { /* inc eax */ tick(s,UINT32_C(0x2bc0b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2bc0c): { /* movzx esi, ax */ tick(s,UINT32_C(0x2bc0c),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2bc0f): { /* push esi */ tick(s,UINT32_C(0x2bc0f),1); push(s,s->r[6],32); }
case UINT32_C(0x2bc10): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2bc10),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2bc15),32);s->ip=target;return; }
case UINT32_C(0x2bc15): { /* mov ebx, eax */ tick(s,UINT32_C(0x2bc15),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2bc17): { /* add esp, 4 */ tick(s,UINT32_C(0x2bc17),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc1a): { /* push eax */ tick(s,UINT32_C(0x2bc1a),1); push(s,s->r[0],32); }
case UINT32_C(0x2bc1b): { /* call 0x16a54 */ tick(s,UINT32_C(0x2bc1b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2bc20),32);s->ip=target;return; }
case UINT32_C(0x2bc20): { /* add esp, 4 */ tick(s,UINT32_C(0x2bc20),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc23): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2bc23),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x2bc27): { /* mov word ptr [0x6c000], dx */ tick(s,UINT32_C(0x2bc27),7); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2bc2e): { /* push esi */ tick(s,UINT32_C(0x2bc2e),1); push(s,s->r[6],32); }
case UINT32_C(0x2bc2f): { /* push eax */ tick(s,UINT32_C(0x2bc2f),1); push(s,s->r[0],32); }
case UINT32_C(0x2bc30): { /* call 0x2e588 */ tick(s,UINT32_C(0x2bc30),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2bc35),32);s->ip=target;return; }
case UINT32_C(0x2bc35): { /* add esp, 8 */ tick(s,UINT32_C(0x2bc35),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc38): { /* test al, al */ tick(s,UINT32_C(0x2bc38),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bc3a): { /* je 0x2bc44 */ tick(s,UINT32_C(0x2bc3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bc44);return;} }
case UINT32_C(0x2bc3c): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2bc3c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2bc41): { /* pop esi */ tick(s,UINT32_C(0x2bc41),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bc42): { /* pop ebx */ tick(s,UINT32_C(0x2bc42),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bc43): { /* ret  */ tick(s,UINT32_C(0x2bc43),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bc44): { /* push ebx */ tick(s,UINT32_C(0x2bc44),1); push(s,s->r[3],32); }
case UINT32_C(0x2bc45): { /* push 0x67 */ tick(s,UINT32_C(0x2bc45),2); push(s,UINT32_C(0x67),32); }
case UINT32_C(0x2bc47): { /* call 0x40e68 */ tick(s,UINT32_C(0x2bc47),5); uint32_t target=UINT32_C(0x40e68);push(s,UINT32_C(0x2bc4c),32);s->ip=target;return; }
case UINT32_C(0x2bc4c): { /* add esp, 8 */ tick(s,UINT32_C(0x2bc4c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc4f): { /* test eax, eax */ tick(s,UINT32_C(0x2bc4f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bc51): { /* jne 0x2bc7b */ tick(s,UINT32_C(0x2bc51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bc7b);return;} }
case UINT32_C(0x2bc53): { /* push ebx */ tick(s,UINT32_C(0x2bc53),1); push(s,s->r[3],32); }
case UINT32_C(0x2bc54): { /* call 0x3e920 */ tick(s,UINT32_C(0x2bc54),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x2bc59),32);s->ip=target;return; }
case UINT32_C(0x2bc59): { /* add esp, 4 */ tick(s,UINT32_C(0x2bc59),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc5c): { /* push eax */ tick(s,UINT32_C(0x2bc5c),1); push(s,s->r[0],32); }
case UINT32_C(0x2bc5d): { /* push ebx */ tick(s,UINT32_C(0x2bc5d),1); push(s,s->r[3],32); }
case UINT32_C(0x2bc5e): { /* call 0x2d85c */ tick(s,UINT32_C(0x2bc5e),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2bc63),32);s->ip=target;return; }
case UINT32_C(0x2bc63): { /* add esp, 8 */ tick(s,UINT32_C(0x2bc63),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc66): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2bc66),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x2bc6c): { /* push 0x2b */ tick(s,UINT32_C(0x2bc6c),2); push(s,UINT32_C(0x2b),32); }
case UINT32_C(0x2bc6e): { /* call 0x33e0c */ tick(s,UINT32_C(0x2bc6e),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2bc73),32);s->ip=target;return; }
case UINT32_C(0x2bc73): { /* add esp, 8 */ tick(s,UINT32_C(0x2bc73),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc76): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2bc76),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x2bc7b): { /* pop esi */ tick(s,UINT32_C(0x2bc7b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bc7c): { /* pop ebx */ tick(s,UINT32_C(0x2bc7c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bc7d): { /* ret  */ tick(s,UINT32_C(0x2bc7d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bc80): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2bc80),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2bc85): { /* push eax */ tick(s,UINT32_C(0x2bc85),1); push(s,s->r[0],32); }
case UINT32_C(0x2bc86): { /* push 0x68 */ tick(s,UINT32_C(0x2bc86),2); push(s,UINT32_C(0x68),32); }
case UINT32_C(0x2bc88): { /* call 0x2bce0 */ tick(s,UINT32_C(0x2bc88),5); uint32_t target=UINT32_C(0x2bce0);push(s,UINT32_C(0x2bc8d),32);s->ip=target;return; }
case UINT32_C(0x2bc8d): { /* add esp, 8 */ tick(s,UINT32_C(0x2bc8d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bc90): { /* ret  */ tick(s,UINT32_C(0x2bc90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bc94): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2bc94),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2bc99): { /* push eax */ tick(s,UINT32_C(0x2bc99),1); push(s,s->r[0],32); }
case UINT32_C(0x2bc9a): { /* push 0x69 */ tick(s,UINT32_C(0x2bc9a),2); push(s,UINT32_C(0x69),32); }
case UINT32_C(0x2bc9c): { /* call 0x2bce0 */ tick(s,UINT32_C(0x2bc9c),5); uint32_t target=UINT32_C(0x2bce0);push(s,UINT32_C(0x2bca1),32);s->ip=target;return; }
case UINT32_C(0x2bca1): { /* add esp, 8 */ tick(s,UINT32_C(0x2bca1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bca4): { /* ret  */ tick(s,UINT32_C(0x2bca4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bca8): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2bca8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2bcad): { /* push eax */ tick(s,UINT32_C(0x2bcad),1); push(s,s->r[0],32); }
case UINT32_C(0x2bcae): { /* push 0x6a */ tick(s,UINT32_C(0x2bcae),2); push(s,UINT32_C(0x6a),32); }
case UINT32_C(0x2bcb0): { /* call 0x2bce0 */ tick(s,UINT32_C(0x2bcb0),5); uint32_t target=UINT32_C(0x2bce0);push(s,UINT32_C(0x2bcb5),32);s->ip=target;return; }
case UINT32_C(0x2bcb5): { /* add esp, 8 */ tick(s,UINT32_C(0x2bcb5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bcb8): { /* ret  */ tick(s,UINT32_C(0x2bcb8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bcbc): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x2bcbc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2bcc1): { /* push eax */ tick(s,UINT32_C(0x2bcc1),1); push(s,s->r[0],32); }
case UINT32_C(0x2bcc2): { /* push 0x6b */ tick(s,UINT32_C(0x2bcc2),2); push(s,UINT32_C(0x6b),32); }
case UINT32_C(0x2bcc4): { /* call 0x2bce0 */ tick(s,UINT32_C(0x2bcc4),5); uint32_t target=UINT32_C(0x2bce0);push(s,UINT32_C(0x2bcc9),32);s->ip=target;return; }
case UINT32_C(0x2bcc9): { /* add esp, 8 */ tick(s,UINT32_C(0x2bcc9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bccc): { /* ret  */ tick(s,UINT32_C(0x2bccc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bcd0): { /* add byte ptr [esi - 0x41f9fffe], bh */ tick(s,UINT32_C(0x2bcd0),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xbe060002) + s->r[6])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xbe060002) + s->r[6])),v,8); }
case UINT32_C(0x2bcd6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2bcd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bcd8): { /* or al, 0xbe */ tick(s,UINT32_C(0x2bcd8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xbe),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bcda): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2bcda),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2bcdc): { /* adc bh, byte ptr [esi + 0x56530002] */ tick(s,UINT32_C(0x2bcdc),6); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x56530002) + s->r[6])),8),v=alu(s,1,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x2bce2);return;
case UINT32_C(0x2bce0): { /* push ebx */ tick(s,UINT32_C(0x2bce0),1); push(s,s->r[3],32); }
case UINT32_C(0x2bce1): { /* push esi */ tick(s,UINT32_C(0x2bce1),1); push(s,s->r[6],32); }
case UINT32_C(0x2bce2): { /* push edi */ tick(s,UINT32_C(0x2bce2),1); push(s,s->r[7],32); }
case UINT32_C(0x2bce3): { /* push ebp */ tick(s,UINT32_C(0x2bce3),1); push(s,s->r[5],32); }
case UINT32_C(0x2bce4): { /* sub esp, 8 */ tick(s,UINT32_C(0x2bce4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bce7): { /* movzx ebx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x2bce7),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x2bcec): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2bcec),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2bcef): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x2bcef),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2bcf5): { /* mov bx, word ptr [esi + ebx] */ tick(s,UINT32_C(0x2bcf5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2bcf9): { /* inc ebx */ tick(s,UINT32_C(0x2bcf9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x2bcfa): { /* mov dword ptr [esp + 4], ebx */ tick(s,UINT32_C(0x2bcfa),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[3],32); }
case UINT32_C(0x2bcfe): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2bcfe),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2bd03): { /* movzx edi, word ptr [esp + 4] */ tick(s,UINT32_C(0x2bd03),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2bd08): { /* mov ebp, edi */ tick(s,UINT32_C(0x2bd08),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x2bd0a): { /* shl ebp, 4 */ tick(s,UINT32_C(0x2bd0a),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x4),32);s->r[5]=(v); }
case UINT32_C(0x2bd0d): { /* movzx esi, word ptr [esi + ebp + 4] */ tick(s,UINT32_C(0x2bd0d),5); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6] + (s->r[5] * 1u))),16)); }
case UINT32_C(0x2bd12): { /* mov ebp, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2bd12),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2bd18): { /* cmp word ptr [ebp + esi*2], 0x4e */ tick(s,UINT32_C(0x2bd18),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5] + (s->r[6] * 2u))),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2bd1e): { /* jne 0x2bd29 */ tick(s,UINT32_C(0x2bd1e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bd29);return;} }
case UINT32_C(0x2bd20): { /* push edi */ tick(s,UINT32_C(0x2bd20),1); push(s,s->r[7],32); }
case UINT32_C(0x2bd21): { /* call 0x2be38 */ tick(s,UINT32_C(0x2bd21),5); uint32_t target=UINT32_C(0x2be38);push(s,UINT32_C(0x2bd26),32);s->ip=target;return; }
case UINT32_C(0x2bd26): { /* add esp, 4 */ tick(s,UINT32_C(0x2bd26),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bd29): { /* movzx esi, word ptr [esp + 4] */ tick(s,UINT32_C(0x2bd29),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x2bd2e): { /* push esi */ tick(s,UINT32_C(0x2bd2e),1); push(s,s->r[6],32); }
case UINT32_C(0x2bd2f): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x2bd2f),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2bd34),32);s->ip=target;return; }
case UINT32_C(0x2bd34): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2bd34),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2bd38): { /* add esp, 4 */ tick(s,UINT32_C(0x2bd38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bd3b): { /* push eax */ tick(s,UINT32_C(0x2bd3b),1); push(s,s->r[0],32); }
case UINT32_C(0x2bd3c): { /* call 0x16a54 */ tick(s,UINT32_C(0x2bd3c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2bd41),32);s->ip=target;return; }
case UINT32_C(0x2bd41): { /* mov edi, eax */ tick(s,UINT32_C(0x2bd41),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2bd43): { /* add esp, 4 */ tick(s,UINT32_C(0x2bd43),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bd46): { /* mov ebp, eax */ tick(s,UINT32_C(0x2bd46),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x2bd48): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2bd48),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x2bd4c): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2bd4c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2bd52): { /* push esi */ tick(s,UINT32_C(0x2bd52),1); push(s,s->r[6],32); }
case UINT32_C(0x2bd53): { /* push edi */ tick(s,UINT32_C(0x2bd53),1); push(s,s->r[7],32); }
case UINT32_C(0x2bd54): { /* call 0x2e588 */ tick(s,UINT32_C(0x2bd54),5); uint32_t target=UINT32_C(0x2e588);push(s,UINT32_C(0x2bd59),32);s->ip=target;return; }
case UINT32_C(0x2bd59): { /* add esp, 8 */ tick(s,UINT32_C(0x2bd59),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bd5c): { /* test al, al */ tick(s,UINT32_C(0x2bd5c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bd5e): { /* jne 0x2bd90 */ tick(s,UINT32_C(0x2bd5e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bd90);return;} }
case UINT32_C(0x2bd60): { /* push esi */ tick(s,UINT32_C(0x2bd60),1); push(s,s->r[6],32); }
case UINT32_C(0x2bd61): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2bd61),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2bd65): { /* call 0x2e6a8 */ tick(s,UINT32_C(0x2bd65),5); uint32_t target=UINT32_C(0x2e6a8);push(s,UINT32_C(0x2bd6a),32);s->ip=target;return; }
case UINT32_C(0x2bd6a): { /* add esp, 8 */ tick(s,UINT32_C(0x2bd6a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bd6d): { /* test al, al */ tick(s,UINT32_C(0x2bd6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bd6f): { /* jne 0x2bd90 */ tick(s,UINT32_C(0x2bd6f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bd90);return;} }
case UINT32_C(0x2bd71): { /* push esi */ tick(s,UINT32_C(0x2bd71),1); push(s,s->r[6],32); }
case UINT32_C(0x2bd72): { /* push edi */ tick(s,UINT32_C(0x2bd72),1); push(s,s->r[7],32); }
case UINT32_C(0x2bd73): { /* call 0x2e6f4 */ tick(s,UINT32_C(0x2bd73),5); uint32_t target=UINT32_C(0x2e6f4);push(s,UINT32_C(0x2bd78),32);s->ip=target;return; }
case UINT32_C(0x2bd78): { /* add esp, 8 */ tick(s,UINT32_C(0x2bd78),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bd7b): { /* test al, al */ tick(s,UINT32_C(0x2bd7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bd7d): { /* jne 0x2bd90 */ tick(s,UINT32_C(0x2bd7d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bd90);return;} }
case UINT32_C(0x2bd7f): { /* push esi */ tick(s,UINT32_C(0x2bd7f),1); push(s,s->r[6],32); }
case UINT32_C(0x2bd80): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x2bd80),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2bd84): { /* call 0x2eb3c */ tick(s,UINT32_C(0x2bd84),5); uint32_t target=UINT32_C(0x2eb3c);push(s,UINT32_C(0x2bd89),32);s->ip=target;return; }
case UINT32_C(0x2bd89): { /* add esp, 8 */ tick(s,UINT32_C(0x2bd89),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bd8c): { /* test al, al */ tick(s,UINT32_C(0x2bd8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bd8e): { /* je 0x2bd9b */ tick(s,UINT32_C(0x2bd8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bd9b);return;} }
case UINT32_C(0x2bd90): { /* mov ebp, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2bd90),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2bd96): { /* jmp 0x2be1e */ tick(s,UINT32_C(0x2bd96),5); s->ip=UINT32_C(0x2be1e);return; }
case UINT32_C(0x2bd9b): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2bd9b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2bd9e): { /* call 0x33c34 */ tick(s,UINT32_C(0x2bd9e),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x2bda3),32);s->ip=target;return; }
case UINT32_C(0x2bda3): { /* add esp, 4 */ tick(s,UINT32_C(0x2bda3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bda6): { /* push edi */ tick(s,UINT32_C(0x2bda6),1); push(s,s->r[7],32); }
case UINT32_C(0x2bda7): { /* call 0x2e16c */ tick(s,UINT32_C(0x2bda7),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x2bdac),32);s->ip=target;return; }
case UINT32_C(0x2bdac): { /* mov edi, eax */ tick(s,UINT32_C(0x2bdac),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2bdae): { /* add esp, 4 */ tick(s,UINT32_C(0x2bdae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bdb1): { /* test eax, eax */ tick(s,UINT32_C(0x2bdb1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bdb3): { /* je 0x2bde8 */ tick(s,UINT32_C(0x2bdb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bde8);return;} }
case UINT32_C(0x2bdb5): { /* push eax */ tick(s,UINT32_C(0x2bdb5),1); push(s,s->r[0],32); }
case UINT32_C(0x2bdb6): { /* call 0x16880 */ tick(s,UINT32_C(0x2bdb6),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2bdbb),32);s->ip=target;return; }
case UINT32_C(0x2bdbb): { /* add esp, 4 */ tick(s,UINT32_C(0x2bdbb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bdbe): { /* mov ebx, eax */ tick(s,UINT32_C(0x2bdbe),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2bdc0): { /* push esi */ tick(s,UINT32_C(0x2bdc0),1); push(s,s->r[6],32); }
case UINT32_C(0x2bdc1): { /* push eax */ tick(s,UINT32_C(0x2bdc1),1); push(s,s->r[0],32); }
case UINT32_C(0x2bdc2): { /* push edi */ tick(s,UINT32_C(0x2bdc2),1); push(s,s->r[7],32); }
case UINT32_C(0x2bdc3): { /* call 0x2e518 */ tick(s,UINT32_C(0x2bdc3),5); uint32_t target=UINT32_C(0x2e518);push(s,UINT32_C(0x2bdc8),32);s->ip=target;return; }
case UINT32_C(0x2bdc8): { /* add esp, 0xc */ tick(s,UINT32_C(0x2bdc8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bdcb): { /* test al, al */ tick(s,UINT32_C(0x2bdcb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bdcd): { /* je 0x2bddf */ tick(s,UINT32_C(0x2bdcd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bddf);return;} }
case UINT32_C(0x2bdcf): { /* mov ebp, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2bdcf),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2bdd5): { /* mov eax, ebp */ tick(s,UINT32_C(0x2bdd5),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2bdd7): { /* add esp, 8 */ tick(s,UINT32_C(0x2bdd7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bdda): { /* pop ebp */ tick(s,UINT32_C(0x2bdda),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2bddb): { /* pop edi */ tick(s,UINT32_C(0x2bddb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2bddc): { /* pop esi */ tick(s,UINT32_C(0x2bddc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2bddd): { /* pop ebx */ tick(s,UINT32_C(0x2bddd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2bdde): { /* ret  */ tick(s,UINT32_C(0x2bdde),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2bddf): { /* test ebx, ebx */ tick(s,UINT32_C(0x2bddf),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2bde1): { /* jne 0x2bde8 */ tick(s,UINT32_C(0x2bde1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bde8);return;} }
case UINT32_C(0x2bde3): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2bde3),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2bde8): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x2bde8),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x2bdec): { /* sub esi, 0x68 */ tick(s,UINT32_C(0x2bdec),3); uint32_t a=s->r[6],b=UINT32_C(0x68),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x2bdef): { /* cmp si, 3 */ tick(s,UINT32_C(0x2bdef),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2bdf3): { /* ja 0x2be1e */ tick(s,UINT32_C(0x2bdf3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2be1e);return;} }
case UINT32_C(0x2bdf5): { /* movzx esi, si */ tick(s,UINT32_C(0x2bdf5),3); s->r[6]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2bdf8): { /* jmp dword ptr cs:[esi*4 + 0x2bcd0] */ tick(s,UINT32_C(0x2bdf8),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2bcd0) + (s->r[6] * 4u))),32);return; }
case UINT32_C(0x2be00): { /* push ebx */ tick(s,UINT32_C(0x2be00),1); push(s,s->r[3],32); }
case UINT32_C(0x2be01): { /* push ebp */ tick(s,UINT32_C(0x2be01),1); push(s,s->r[5],32); }
case UINT32_C(0x2be02): { /* push 0x2d */ tick(s,UINT32_C(0x2be02),2); push(s,UINT32_C(0x2d),32); }
case UINT32_C(0x2be04): { /* jmp 0x2be16 */ tick(s,UINT32_C(0x2be04),2); s->ip=UINT32_C(0x2be16);return; }
case UINT32_C(0x2be06): { /* push ebx */ tick(s,UINT32_C(0x2be06),1); push(s,s->r[3],32); }
case UINT32_C(0x2be07): { /* push ebp */ tick(s,UINT32_C(0x2be07),1); push(s,s->r[5],32); }
case UINT32_C(0x2be08): { /* push 0x2e */ tick(s,UINT32_C(0x2be08),2); push(s,UINT32_C(0x2e),32); }
case UINT32_C(0x2be0a): { /* jmp 0x2be16 */ tick(s,UINT32_C(0x2be0a),2); s->ip=UINT32_C(0x2be16);return; }
case UINT32_C(0x2be0c): { /* push ebx */ tick(s,UINT32_C(0x2be0c),1); push(s,s->r[3],32); }
case UINT32_C(0x2be0d): { /* push ebp */ tick(s,UINT32_C(0x2be0d),1); push(s,s->r[5],32); }
case UINT32_C(0x2be0e): { /* push 0x31 */ tick(s,UINT32_C(0x2be0e),2); push(s,UINT32_C(0x31),32); }
case UINT32_C(0x2be10): { /* jmp 0x2be16 */ tick(s,UINT32_C(0x2be10),2); s->ip=UINT32_C(0x2be16);return; }
case UINT32_C(0x2be12): { /* push ebx */ tick(s,UINT32_C(0x2be12),1); push(s,s->r[3],32); }
case UINT32_C(0x2be13): { /* push ebp */ tick(s,UINT32_C(0x2be13),1); push(s,s->r[5],32); }
case UINT32_C(0x2be14): { /* push 0x32 */ tick(s,UINT32_C(0x2be14),2); push(s,UINT32_C(0x32),32); }
case UINT32_C(0x2be16): { /* call 0x33eb4 */ tick(s,UINT32_C(0x2be16),5); uint32_t target=UINT32_C(0x33eb4);push(s,UINT32_C(0x2be1b),32);s->ip=target;return; }
case UINT32_C(0x2be1b): { /* add esp, 0xc */ tick(s,UINT32_C(0x2be1b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be1e): { /* mov eax, ebp */ tick(s,UINT32_C(0x2be1e),2); s->r[0]=(s->r[5]); }
case UINT32_C(0x2be20): { /* add esp, 8 */ tick(s,UINT32_C(0x2be20),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be23): { /* pop ebp */ tick(s,UINT32_C(0x2be23),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2be24): { /* pop edi */ tick(s,UINT32_C(0x2be24),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2be25): { /* pop esi */ tick(s,UINT32_C(0x2be25),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2be26): { /* pop ebx */ tick(s,UINT32_C(0x2be26),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2be27): { /* ret  */ tick(s,UINT32_C(0x2be27),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2be28): { /* scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x2be28),1); stringop(s,4,8,0,3,32); }
case UINT32_C(0x2be29): { /* mov edi, 0xbf9e0002 */ tick(s,UINT32_C(0x2be29),5); s->r[7]=(UINT32_C(0xbf9e0002)); }
case UINT32_C(0x2be2e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2be2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2be30): { /* lcall 0x2bf, 0x960002bf */ tick(s,UINT32_C(0x2be30),7); uint32_t selector=UINT32_C(0x2bf),offset=UINT32_C(0x960002bf);push(s,s->seg[CS],32);push(s,UINT32_C(0x2be37),32);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2be37): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x2be37),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2be3a);return;
case UINT32_C(0x2be38): { /* push ebx */ tick(s,UINT32_C(0x2be38),1); push(s,s->r[3],32); }
case UINT32_C(0x2be39): { /* push esi */ tick(s,UINT32_C(0x2be39),1); push(s,s->r[6],32); }
case UINT32_C(0x2be3a): { /* push edi */ tick(s,UINT32_C(0x2be3a),1); push(s,s->r[7],32); }
case UINT32_C(0x2be3b): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x2be3b),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be3e): { /* movzx edi, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x2be3e),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x2be43): { /* mov ebx, edi */ tick(s,UINT32_C(0x2be43),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x2be45): { /* shl ebx, 4 */ tick(s,UINT32_C(0x2be45),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x2be48): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2be48),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2be4d): { /* add eax, ebx */ tick(s,UINT32_C(0x2be4d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2be4f): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x2be4f),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x2be53): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x2be53),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2be59): { /* cmp word ptr [esi + edx*2], 0x4e */ tick(s,UINT32_C(0x2be59),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 2u))),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x2be5e): { /* jne 0x2c1e4 */ tick(s,UINT32_C(0x2be5e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2c1e4);return;} }
case UINT32_C(0x2be64): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x2be64),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x2be67): { /* inc eax */ tick(s,UINT32_C(0x2be67),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2be68): { /* push eax */ tick(s,UINT32_C(0x2be68),1); push(s,s->r[0],32); }
case UINT32_C(0x2be69): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x2be69),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x2be6e),32);s->ip=target;return; }
case UINT32_C(0x2be6e): { /* add esp, 4 */ tick(s,UINT32_C(0x2be6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be71): { /* push eax */ tick(s,UINT32_C(0x2be71),1); push(s,s->r[0],32); }
case UINT32_C(0x2be72): { /* call 0x16880 */ tick(s,UINT32_C(0x2be72),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2be77),32);s->ip=target;return; }
case UINT32_C(0x2be77): { /* add esp, 4 */ tick(s,UINT32_C(0x2be77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be7a): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x2be7a),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2be7e): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2be7e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2be83): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x2be83),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x2be87): { /* add eax, 2 */ tick(s,UINT32_C(0x2be87),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2be8a): { /* push eax */ tick(s,UINT32_C(0x2be8a),1); push(s,s->r[0],32); }
case UINT32_C(0x2be8b): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x2be8b),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x2be90),32);s->ip=target;return; }
case UINT32_C(0x2be90): { /* mov ebx, eax */ tick(s,UINT32_C(0x2be90),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2be92): { /* add esp, 4 */ tick(s,UINT32_C(0x2be92),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2be95): { /* mov esi, eax */ tick(s,UINT32_C(0x2be95),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2be97): { /* push eax */ tick(s,UINT32_C(0x2be97),1); push(s,s->r[0],32); }
case UINT32_C(0x2be98): { /* call 0x16880 */ tick(s,UINT32_C(0x2be98),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2be9d),32);s->ip=target;return; }
case UINT32_C(0x2be9d): { /* add esp, 4 */ tick(s,UINT32_C(0x2be9d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bea0): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x2bea0),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2bea3): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2bea3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2bea6): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x2bea6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x2beaa): { /* jb 0x2bf3e */ tick(s,UINT32_C(0x2beaa),6); if((s->flags&CF)){s->ip=UINT32_C(0x2bf3e);return;} }
case UINT32_C(0x2beb0): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x2beb0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x2beb4): { /* ja 0x2bf3e */ tick(s,UINT32_C(0x2beb4),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2bf3e);return;} }
case UINT32_C(0x2beba): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x2beba),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bebe): { /* je 0x2bf3e */ tick(s,UINT32_C(0x2bebe),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2bf3e);return;} }
case UINT32_C(0x2bec4): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2bec4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x2bec7): { /* call 0x48f34 */ tick(s,UINT32_C(0x2bec7),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x2becc),32);s->ip=target;return; }
case UINT32_C(0x2becc): { /* add esp, 4 */ tick(s,UINT32_C(0x2becc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2becf): { /* test al, al */ tick(s,UINT32_C(0x2becf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2bed1): { /* jne 0x2bf3e */ tick(s,UINT32_C(0x2bed1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bf3e);return;} }
case UINT32_C(0x2bed7): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2bed7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2beda): { /* cmp word ptr [eax], 0xd */ tick(s,UINT32_C(0x2beda),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x2bede): { /* jne 0x2beed */ tick(s,UINT32_C(0x2bede),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2beed);return;} }
case UINT32_C(0x2bee0): { /* push 0x45 */ tick(s,UINT32_C(0x2bee0),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2bee2): { /* push edi */ tick(s,UINT32_C(0x2bee2),1); push(s,s->r[7],32); }
case UINT32_C(0x2bee3): { /* call 0x30c38 */ tick(s,UINT32_C(0x2bee3),5); uint32_t target=UINT32_C(0x30c38);push(s,UINT32_C(0x2bee8),32);s->ip=target;return; }
case UINT32_C(0x2bee8): { /* add esp, 8 */ tick(s,UINT32_C(0x2bee8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2beeb): { /* jmp 0x2bf3e */ tick(s,UINT32_C(0x2beeb),2); s->ip=UINT32_C(0x2bf3e);return; }
case UINT32_C(0x2beed): { /* push eax */ tick(s,UINT32_C(0x2beed),1); push(s,s->r[0],32); }
case UINT32_C(0x2beee): { /* call 0x165e0 */ tick(s,UINT32_C(0x2beee),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x2bef3),32);s->ip=target;return; }
case UINT32_C(0x2bef3): { /* add esp, 4 */ tick(s,UINT32_C(0x2bef3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bef6): { /* cmp al, 4 */ tick(s,UINT32_C(0x2bef6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bef8): { /* jne 0x2bf3e */ tick(s,UINT32_C(0x2bef8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bf3e);return;} }
case UINT32_C(0x2befa): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2befa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2befd): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x2befd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2bf00): { /* cmp dx, 0xe */ tick(s,UINT32_C(0x2bf00),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x2bf04): { /* jb 0x2bf0e */ tick(s,UINT32_C(0x2bf04),2); if((s->flags&CF)){s->ip=UINT32_C(0x2bf0e);return;} }
case UINT32_C(0x2bf06): { /* jbe 0x2bf0e */ tick(s,UINT32_C(0x2bf06),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2bf0e);return;} }
case UINT32_C(0x2bf08): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x2bf08),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x2bf0c): { /* je 0x2bf29 */ tick(s,UINT32_C(0x2bf0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bf29);return;} }
case UINT32_C(0x2bf0e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2bf0e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2bf11): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x2bf11),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x2bf15): { /* push eax */ tick(s,UINT32_C(0x2bf15),1); push(s,s->r[0],32); }
case UINT32_C(0x2bf16): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x2bf16),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x2bf1b): { /* push eax */ tick(s,UINT32_C(0x2bf1b),1); push(s,s->r[0],32); }
case UINT32_C(0x2bf1c): { /* call 0x30df4 */ tick(s,UINT32_C(0x2bf1c),5); uint32_t target=UINT32_C(0x30df4);push(s,UINT32_C(0x2bf21),32);s->ip=target;return; }
case UINT32_C(0x2bf21): { /* add esp, 8 */ tick(s,UINT32_C(0x2bf21),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bf24): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2bf24),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2bf27): { /* jmp 0x2bf3a */ tick(s,UINT32_C(0x2bf27),2); s->ip=UINT32_C(0x2bf3a);return; }
case UINT32_C(0x2bf29): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x2bf29),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x2bf2d): { /* push eax */ tick(s,UINT32_C(0x2bf2d),1); push(s,s->r[0],32); }
case UINT32_C(0x2bf2e): { /* push edi */ tick(s,UINT32_C(0x2bf2e),1); push(s,s->r[7],32); }
case UINT32_C(0x2bf2f): { /* call 0x30df4 */ tick(s,UINT32_C(0x2bf2f),5); uint32_t target=UINT32_C(0x30df4);push(s,UINT32_C(0x2bf34),32);s->ip=target;return; }
case UINT32_C(0x2bf34): { /* add esp, 8 */ tick(s,UINT32_C(0x2bf34),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bf37): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x2bf37),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x2bf3a): { /* mov byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x2bf3a),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x2bf3e): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2bf3e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2bf42): { /* cmp eax, dword ptr [esp] */ tick(s,UINT32_C(0x2bf42),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bf45): { /* jne 0x2bf64 */ tick(s,UINT32_C(0x2bf45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bf64);return;} }
case UINT32_C(0x2bf47): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x2bf47),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bf4e): { /* je 0x2bf60 */ tick(s,UINT32_C(0x2bf4e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bf60);return;} }
case UINT32_C(0x2bf50): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x2bf50),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bf57): { /* jne 0x2bf60 */ tick(s,UINT32_C(0x2bf57),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bf60);return;} }
case UINT32_C(0x2bf59): { /* mov eax, 1 */ tick(s,UINT32_C(0x2bf59),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2bf5e): { /* jmp 0x2bf89 */ tick(s,UINT32_C(0x2bf5e),2); s->ip=UINT32_C(0x2bf89);return; }
case UINT32_C(0x2bf60): { /* xor eax, eax */ tick(s,UINT32_C(0x2bf60),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2bf62): { /* jmp 0x2bf89 */ tick(s,UINT32_C(0x2bf62),2); s->ip=UINT32_C(0x2bf89);return; }
case UINT32_C(0x2bf64): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x2bf64),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bf6b): { /* je 0x2bf7d */ tick(s,UINT32_C(0x2bf6b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2bf7d);return;} }
case UINT32_C(0x2bf6d): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x2bf6d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2bf74): { /* jne 0x2bf7d */ tick(s,UINT32_C(0x2bf74),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2bf7d);return;} }
case UINT32_C(0x2bf76): { /* mov eax, 1 */ tick(s,UINT32_C(0x2bf76),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2bf7b): { /* jmp 0x2bf7f */ tick(s,UINT32_C(0x2bf7b),2); s->ip=UINT32_C(0x2bf7f);return; }
case UINT32_C(0x2bf7d): { /* xor eax, eax */ tick(s,UINT32_C(0x2bf7d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2bf7f): { /* movsx edx, byte ptr [0x66e0a] */ tick(s,UINT32_C(0x2bf7f),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),8)); }
case UINT32_C(0x2bf86): { /* inc eax */ tick(s,UINT32_C(0x2bf86),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2bf87): { /* add eax, edx */ tick(s,UINT32_C(0x2bf87),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2bf89): { /* cmp eax, 3 */ tick(s,UINT32_C(0x2bf89),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x2bf8c): { /* ja 0x2bf96 */ tick(s,UINT32_C(0x2bf8c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2bf96);return;} }
case UINT32_C(0x2bf8e): { /* jmp dword ptr cs:[eax*4 + 0x2be28] */ tick(s,UINT32_C(0x2bf8e),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x2be28) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x2bf96): { /* push 0x45 */ tick(s,UINT32_C(0x2bf96),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x2bf98): { /* jmp 0x2bfa0 */ tick(s,UINT32_C(0x2bf98),2); s->ip=UINT32_C(0x2bfa0);return; }
case UINT32_C(0x2bf9a): { /* push 0x57 */ tick(s,UINT32_C(0x2bf9a),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x2bf9c): { /* jmp 0x2bfa0 */ tick(s,UINT32_C(0x2bf9c),2); s->ip=UINT32_C(0x2bfa0);return; }
case UINT32_C(0x2bf9e): { /* push 0x49 */ tick(s,UINT32_C(0x2bf9e),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x2bfa0): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x2bfa0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x2bfa5): { /* push eax */ tick(s,UINT32_C(0x2bfa5),1); push(s,s->r[0],32); }
case UINT32_C(0x2bfa6): { /* call 0x30dcc */ tick(s,UINT32_C(0x2bfa6),5); uint32_t target=UINT32_C(0x30dcc);push(s,UINT32_C(0x2bfab),32);s->ip=target;return; }
case UINT32_C(0x2bfab): { /* add esp, 8 */ tick(s,UINT32_C(0x2bfab),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bfae): { /* movzx ebx, word ptr [esp + 0x34] */ tick(s,UINT32_C(0x2bfae),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),16)); }
case UINT32_C(0x2bfb3): { /* push ebx */ tick(s,UINT32_C(0x2bfb3),1); push(s,s->r[3],32); }
case UINT32_C(0x2bfb4): { /* call 0x35008 */ tick(s,UINT32_C(0x2bfb4),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2bfb9),32);s->ip=target;return; }
case UINT32_C(0x2bfb9): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x2bfb9),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2bfbd): { /* add esp, 4 */ tick(s,UINT32_C(0x2bfbd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bfc0): { /* push ebx */ tick(s,UINT32_C(0x2bfc0),1); push(s,s->r[3],32); }
case UINT32_C(0x2bfc1): { /* call 0x35008 */ tick(s,UINT32_C(0x2bfc1),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2bfc6),32);s->ip=target;return; }
case UINT32_C(0x2bfc6): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x2bfc6),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2bfca): { /* add esp, 4 */ tick(s,UINT32_C(0x2bfca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bfcd): { /* push ebx */ tick(s,UINT32_C(0x2bfcd),1); push(s,s->r[3],32); }
case UINT32_C(0x2bfce): { /* call 0x35008 */ tick(s,UINT32_C(0x2bfce),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2bfd3),32);s->ip=target;return; }
case UINT32_C(0x2bfd3): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x2bfd3),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2bfd7): { /* add esp, 4 */ tick(s,UINT32_C(0x2bfd7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bfda): { /* push ebx */ tick(s,UINT32_C(0x2bfda),1); push(s,s->r[3],32); }
case UINT32_C(0x2bfdb): { /* call 0x35008 */ tick(s,UINT32_C(0x2bfdb),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2bfe0),32);s->ip=target;return; }
case UINT32_C(0x2bfe0): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x2bfe0),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2bfe4): { /* add esp, 4 */ tick(s,UINT32_C(0x2bfe4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bfe7): { /* push ebx */ tick(s,UINT32_C(0x2bfe7),1); push(s,s->r[3],32); }
case UINT32_C(0x2bfe8): { /* call 0x35008 */ tick(s,UINT32_C(0x2bfe8),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2bfed),32);s->ip=target;return; }
case UINT32_C(0x2bfed): { /* mov esi, eax */ tick(s,UINT32_C(0x2bfed),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2bfef): { /* add esp, 4 */ tick(s,UINT32_C(0x2bfef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bff2): { /* push ebx */ tick(s,UINT32_C(0x2bff2),1); push(s,s->r[3],32); }
case UINT32_C(0x2bff3): { /* call 0x35008 */ tick(s,UINT32_C(0x2bff3),5); uint32_t target=UINT32_C(0x35008);push(s,UINT32_C(0x2bff8),32);s->ip=target;return; }
case UINT32_C(0x2bff8): { /* mov dword ptr [esp + 0x24], eax */ tick(s,UINT32_C(0x2bff8),4); wr(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),s->r[0],32); }
case UINT32_C(0x2bffc): { /* add esp, 4 */ tick(s,UINT32_C(0x2bffc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2bfff): { /* push ebx */ tick(s,UINT32_C(0x2bfff),1); push(s,s->r[3],32); }
s->ip=UINT32_C(0x2c000);return;
default: fail(s,"untranslated instruction address"); }}
