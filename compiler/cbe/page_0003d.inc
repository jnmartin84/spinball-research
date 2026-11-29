static void page_3d(CPU *s) { switch(s->ip) {
case UINT32_C(0x3d000): { /* mov eax, 0x65218 */ tick(s,UINT32_C(0x3d000),5); s->r[0]=(UINT32_C(0x65218)); }
case UINT32_C(0x3d005): { /* pop ebp */ tick(s,UINT32_C(0x3d005),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d006): { /* ret  */ tick(s,UINT32_C(0x3d006),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d007): { /* mov eax, 0x65220 */ tick(s,UINT32_C(0x3d007),5); s->r[0]=(UINT32_C(0x65220)); }
case UINT32_C(0x3d00c): { /* pop ebp */ tick(s,UINT32_C(0x3d00c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d00d): { /* ret  */ tick(s,UINT32_C(0x3d00d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d00e): { /* mov eax, 0x65228 */ tick(s,UINT32_C(0x3d00e),5); s->r[0]=(UINT32_C(0x65228)); }
case UINT32_C(0x3d013): { /* pop ebp */ tick(s,UINT32_C(0x3d013),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d014): { /* ret  */ tick(s,UINT32_C(0x3d014),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d015): { /* mov eax, 0x65230 */ tick(s,UINT32_C(0x3d015),5); s->r[0]=(UINT32_C(0x65230)); }
case UINT32_C(0x3d01a): { /* pop ebp */ tick(s,UINT32_C(0x3d01a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d01b): { /* ret  */ tick(s,UINT32_C(0x3d01b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d01c): { /* mov eax, 0x65238 */ tick(s,UINT32_C(0x3d01c),5); s->r[0]=(UINT32_C(0x65238)); }
case UINT32_C(0x3d021): { /* pop ebp */ tick(s,UINT32_C(0x3d021),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d022): { /* ret  */ tick(s,UINT32_C(0x3d022),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d023): { /* mov eax, 0x65240 */ tick(s,UINT32_C(0x3d023),5); s->r[0]=(UINT32_C(0x65240)); }
case UINT32_C(0x3d028): { /* pop ebp */ tick(s,UINT32_C(0x3d028),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d029): { /* ret  */ tick(s,UINT32_C(0x3d029),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d02a): { /* mov eax, 0x65248 */ tick(s,UINT32_C(0x3d02a),5); s->r[0]=(UINT32_C(0x65248)); }
case UINT32_C(0x3d02f): { /* pop ebp */ tick(s,UINT32_C(0x3d02f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d030): { /* ret  */ tick(s,UINT32_C(0x3d030),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d031): { /* mov eax, 0x6524c */ tick(s,UINT32_C(0x3d031),5); s->r[0]=(UINT32_C(0x6524c)); }
case UINT32_C(0x3d036): { /* pop ebp */ tick(s,UINT32_C(0x3d036),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d037): { /* ret  */ tick(s,UINT32_C(0x3d037),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d038): { /* mov eax, 0x65254 */ tick(s,UINT32_C(0x3d038),5); s->r[0]=(UINT32_C(0x65254)); }
case UINT32_C(0x3d03d): { /* pop ebp */ tick(s,UINT32_C(0x3d03d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d03e): { /* ret  */ tick(s,UINT32_C(0x3d03e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d03f): { /* mov eax, 0x6525c */ tick(s,UINT32_C(0x3d03f),5); s->r[0]=(UINT32_C(0x6525c)); }
case UINT32_C(0x3d044): { /* pop ebp */ tick(s,UINT32_C(0x3d044),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d045): { /* ret  */ tick(s,UINT32_C(0x3d045),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d046): { /* mov eax, 0x65260 */ tick(s,UINT32_C(0x3d046),5); s->r[0]=(UINT32_C(0x65260)); }
case UINT32_C(0x3d04b): { /* pop ebp */ tick(s,UINT32_C(0x3d04b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d04c): { /* ret  */ tick(s,UINT32_C(0x3d04c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d050): { /* push ebx */ tick(s,UINT32_C(0x3d050),1); push(s,s->r[3],32); }
case UINT32_C(0x3d051): { /* push ecx */ tick(s,UINT32_C(0x3d051),1); push(s,s->r[1],32); }
case UINT32_C(0x3d052): { /* push edx */ tick(s,UINT32_C(0x3d052),1); push(s,s->r[2],32); }
case UINT32_C(0x3d053): { /* push esi */ tick(s,UINT32_C(0x3d053),1); push(s,s->r[6],32); }
case UINT32_C(0x3d054): { /* push edi */ tick(s,UINT32_C(0x3d054),1); push(s,s->r[7],32); }
case UINT32_C(0x3d055): { /* push ebp */ tick(s,UINT32_C(0x3d055),1); push(s,s->r[5],32); }
case UINT32_C(0x3d056): { /* mov ebp, esp */ tick(s,UINT32_C(0x3d056),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3d058): { /* push 0x65264 */ tick(s,UINT32_C(0x3d058),5); push(s,UINT32_C(0x65264),32); }
case UINT32_C(0x3d05d): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d05d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d063): { /* push edx */ tick(s,UINT32_C(0x3d063),1); push(s,s->r[2],32); }
case UINT32_C(0x3d064): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3d064),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3d066): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d066),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d06b),32);s->ip=target;return; }
case UINT32_C(0x3d06b): { /* mov edx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x3d06b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x3d071): { /* jmp 0x3d1c4 */ tick(s,UINT32_C(0x3d071),5); s->ip=UINT32_C(0x3d1c4);return; }
case UINT32_C(0x3d076): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3d076),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3d079): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d079),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d07c): { /* push eax */ tick(s,UINT32_C(0x3d07c),1); push(s,s->r[0],32); }
case UINT32_C(0x3d07d): { /* mov eax, dword ptr [edx + 6] */ tick(s,UINT32_C(0x3d07d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),32)); }
case UINT32_C(0x3d080): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d080),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d083): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3d083),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d088): { /* push eax */ tick(s,UINT32_C(0x3d088),1); push(s,s->r[0],32); }
case UINT32_C(0x3d089): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3d089),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3d08c): { /* xor eax, eax */ tick(s,UINT32_C(0x3d08c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d08e): { /* push ecx */ tick(s,UINT32_C(0x3d08e),1); push(s,s->r[1],32); }
case UINT32_C(0x3d08f): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x3d08f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d092): { /* call 0x3cf10 */ tick(s,UINT32_C(0x3d092),5); uint32_t target=UINT32_C(0x3cf10);push(s,UINT32_C(0x3d097),32);s->ip=target;return; }
case UINT32_C(0x3d097): { /* push eax */ tick(s,UINT32_C(0x3d097),1); push(s,s->r[0],32); }
case UINT32_C(0x3d098): { /* xor eax, eax */ tick(s,UINT32_C(0x3d098),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d09a): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x3d09a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d09d): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3d09d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3d0a3): { /* shl eax, 2 */ tick(s,UINT32_C(0x3d0a3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3d0a6): { /* add eax, ecx */ tick(s,UINT32_C(0x3d0a6),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d0a8): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3d0a8),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3d0aa): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d0aa),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3d0ac): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x3d0ac),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d0af): { /* add eax, ecx */ tick(s,UINT32_C(0x3d0af),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d0b1): { /* push eax */ tick(s,UINT32_C(0x3d0b1),1); push(s,s->r[0],32); }
case UINT32_C(0x3d0b2): { /* push 0x6529c */ tick(s,UINT32_C(0x3d0b2),5); push(s,UINT32_C(0x6529c),32); }
case UINT32_C(0x3d0b7): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d0b7),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d0bd): { /* push esi */ tick(s,UINT32_C(0x3d0bd),1); push(s,s->r[6],32); }
case UINT32_C(0x3d0be): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d0be),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d0c3),32);s->ip=target;return; }
case UINT32_C(0x3d0c3): { /* mov ah, byte ptr [edx + 9] */ tick(s,UINT32_C(0x3d0c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d0c6): { /* add esp, 0x1c */ tick(s,UINT32_C(0x3d0c6),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0c9): { /* test ah, 4 */ tick(s,UINT32_C(0x3d0c9),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d0cc): { /* je 0x3d0e2 */ tick(s,UINT32_C(0x3d0cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d0e2);return;} }
case UINT32_C(0x3d0ce): { /* push 0x652b4 */ tick(s,UINT32_C(0x3d0ce),5); push(s,UINT32_C(0x652b4),32); }
case UINT32_C(0x3d0d3): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d0d3),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d0d9): { /* push edi */ tick(s,UINT32_C(0x3d0d9),1); push(s,s->r[7],32); }
case UINT32_C(0x3d0da): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d0da),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d0df),32);s->ip=target;return; }
case UINT32_C(0x3d0df): { /* add esp, 8 */ tick(s,UINT32_C(0x3d0df),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0e2): { /* test byte ptr [edx + 9], 2 */ tick(s,UINT32_C(0x3d0e2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d0e6): { /* je 0x3d0fb */ tick(s,UINT32_C(0x3d0e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d0fb);return;} }
case UINT32_C(0x3d0e8): { /* push 0x652c0 */ tick(s,UINT32_C(0x3d0e8),5); push(s,UINT32_C(0x652c0),32); }
case UINT32_C(0x3d0ed): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d0ed),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d0f2): { /* push eax */ tick(s,UINT32_C(0x3d0f2),1); push(s,s->r[0],32); }
case UINT32_C(0x3d0f3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d0f3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d0f8),32);s->ip=target;return; }
case UINT32_C(0x3d0f8): { /* add esp, 8 */ tick(s,UINT32_C(0x3d0f8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d0fb): { /* test byte ptr [edx + 9], 1 */ tick(s,UINT32_C(0x3d0fb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d0ff): { /* je 0x3d115 */ tick(s,UINT32_C(0x3d0ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d115);return;} }
case UINT32_C(0x3d101): { /* push 0x652cc */ tick(s,UINT32_C(0x3d101),5); push(s,UINT32_C(0x652cc),32); }
case UINT32_C(0x3d106): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d106),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d10c): { /* push ecx */ tick(s,UINT32_C(0x3d10c),1); push(s,s->r[1],32); }
case UINT32_C(0x3d10d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d10d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d112),32);s->ip=target;return; }
case UINT32_C(0x3d112): { /* add esp, 8 */ tick(s,UINT32_C(0x3d112),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d115): { /* test byte ptr [edx + 8], 0x40 */ tick(s,UINT32_C(0x3d115),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d119): { /* je 0x3d12f */ tick(s,UINT32_C(0x3d119),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d12f);return;} }
case UINT32_C(0x3d11b): { /* push 0x652d8 */ tick(s,UINT32_C(0x3d11b),5); push(s,UINT32_C(0x652d8),32); }
case UINT32_C(0x3d120): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d120),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d126): { /* push esi */ tick(s,UINT32_C(0x3d126),1); push(s,s->r[6],32); }
case UINT32_C(0x3d127): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d127),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d12c),32);s->ip=target;return; }
case UINT32_C(0x3d12c): { /* add esp, 8 */ tick(s,UINT32_C(0x3d12c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d12f): { /* test byte ptr [edx + 8], 0x20 */ tick(s,UINT32_C(0x3d12f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d133): { /* je 0x3d149 */ tick(s,UINT32_C(0x3d133),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d149);return;} }
case UINT32_C(0x3d135): { /* push 0x652e4 */ tick(s,UINT32_C(0x3d135),5); push(s,UINT32_C(0x652e4),32); }
case UINT32_C(0x3d13a): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d13a),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d140): { /* push edi */ tick(s,UINT32_C(0x3d140),1); push(s,s->r[7],32); }
case UINT32_C(0x3d141): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d141),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d146),32);s->ip=target;return; }
case UINT32_C(0x3d146): { /* add esp, 8 */ tick(s,UINT32_C(0x3d146),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d149): { /* test byte ptr [edx + 8], 8 */ tick(s,UINT32_C(0x3d149),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d14d): { /* je 0x3d162 */ tick(s,UINT32_C(0x3d14d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d162);return;} }
case UINT32_C(0x3d14f): { /* push 0x652ec */ tick(s,UINT32_C(0x3d14f),5); push(s,UINT32_C(0x652ec),32); }
case UINT32_C(0x3d154): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d154),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d159): { /* push eax */ tick(s,UINT32_C(0x3d159),1); push(s,s->r[0],32); }
case UINT32_C(0x3d15a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d15a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d15f),32);s->ip=target;return; }
case UINT32_C(0x3d15f): { /* add esp, 8 */ tick(s,UINT32_C(0x3d15f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d162): { /* test byte ptr [edx + 8], 4 */ tick(s,UINT32_C(0x3d162),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d166): { /* je 0x3d17c */ tick(s,UINT32_C(0x3d166),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d17c);return;} }
case UINT32_C(0x3d168): { /* push 0x652f8 */ tick(s,UINT32_C(0x3d168),5); push(s,UINT32_C(0x652f8),32); }
case UINT32_C(0x3d16d): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d16d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d173): { /* push ecx */ tick(s,UINT32_C(0x3d173),1); push(s,s->r[1],32); }
case UINT32_C(0x3d174): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d174),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d179),32);s->ip=target;return; }
case UINT32_C(0x3d179): { /* add esp, 8 */ tick(s,UINT32_C(0x3d179),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d17c): { /* test byte ptr [edx + 8], 2 */ tick(s,UINT32_C(0x3d17c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d180): { /* je 0x3d196 */ tick(s,UINT32_C(0x3d180),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d196);return;} }
case UINT32_C(0x3d182): { /* push 0x65300 */ tick(s,UINT32_C(0x3d182),5); push(s,UINT32_C(0x65300),32); }
case UINT32_C(0x3d187): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d187),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d18d): { /* push esi */ tick(s,UINT32_C(0x3d18d),1); push(s,s->r[6],32); }
case UINT32_C(0x3d18e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d18e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d193),32);s->ip=target;return; }
case UINT32_C(0x3d193): { /* add esp, 8 */ tick(s,UINT32_C(0x3d193),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d196): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x3d196),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d19a): { /* je 0x3d1b0 */ tick(s,UINT32_C(0x3d19a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d1b0);return;} }
case UINT32_C(0x3d19c): { /* push 0x65308 */ tick(s,UINT32_C(0x3d19c),5); push(s,UINT32_C(0x65308),32); }
case UINT32_C(0x3d1a1): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d1a1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d1a7): { /* push edi */ tick(s,UINT32_C(0x3d1a7),1); push(s,s->r[7],32); }
case UINT32_C(0x3d1a8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d1a8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d1ad),32);s->ip=target;return; }
case UINT32_C(0x3d1ad): { /* add esp, 8 */ tick(s,UINT32_C(0x3d1ad),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d1b0): { /* push 0x65310 */ tick(s,UINT32_C(0x3d1b0),5); push(s,UINT32_C(0x65310),32); }
case UINT32_C(0x3d1b5): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d1b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d1ba): { /* push eax */ tick(s,UINT32_C(0x3d1ba),1); push(s,s->r[0],32); }
case UINT32_C(0x3d1bb): { /* add edx, 0x10 */ tick(s,UINT32_C(0x3d1bb),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d1be): { /* inc ebx */ tick(s,UINT32_C(0x3d1be),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3d1bf): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d1bf),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d1c4),32);s->ip=target;return; }
case UINT32_C(0x3d1c4): { /* add esp, 8 */ tick(s,UINT32_C(0x3d1c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d1c7): { /* cmp ebx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x3d1c7),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d1cd): { /* jl 0x3d076 */ tick(s,UINT32_C(0x3d1cd),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3d076);return;} }
case UINT32_C(0x3d1d3): { /* pop ebp */ tick(s,UINT32_C(0x3d1d3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d1d4): { /* pop edi */ tick(s,UINT32_C(0x3d1d4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3d1d5): { /* pop esi */ tick(s,UINT32_C(0x3d1d5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3d1d6): { /* pop edx */ tick(s,UINT32_C(0x3d1d6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3d1d7): { /* pop ecx */ tick(s,UINT32_C(0x3d1d7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3d1d8): { /* pop ebx */ tick(s,UINT32_C(0x3d1d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d1d9): { /* ret  */ tick(s,UINT32_C(0x3d1d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d1dc): { /* push ebx */ tick(s,UINT32_C(0x3d1dc),1); push(s,s->r[3],32); }
case UINT32_C(0x3d1dd): { /* push ecx */ tick(s,UINT32_C(0x3d1dd),1); push(s,s->r[1],32); }
case UINT32_C(0x3d1de): { /* push edx */ tick(s,UINT32_C(0x3d1de),1); push(s,s->r[2],32); }
case UINT32_C(0x3d1df): { /* push esi */ tick(s,UINT32_C(0x3d1df),1); push(s,s->r[6],32); }
case UINT32_C(0x3d1e0): { /* push edi */ tick(s,UINT32_C(0x3d1e0),1); push(s,s->r[7],32); }
case UINT32_C(0x3d1e1): { /* push ebp */ tick(s,UINT32_C(0x3d1e1),1); push(s,s->r[5],32); }
case UINT32_C(0x3d1e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x3d1e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3d1e4): { /* push 0x65314 */ tick(s,UINT32_C(0x3d1e4),5); push(s,UINT32_C(0x65314),32); }
case UINT32_C(0x3d1e9): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d1e9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d1ef): { /* push edx */ tick(s,UINT32_C(0x3d1ef),1); push(s,s->r[2],32); }
case UINT32_C(0x3d1f0): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d1f0),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d1f5),32);s->ip=target;return; }
case UINT32_C(0x3d1f5): { /* add esp, 8 */ tick(s,UINT32_C(0x3d1f5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d1f8): { /* push 0x65334 */ tick(s,UINT32_C(0x3d1f8),5); push(s,UINT32_C(0x65334),32); }
case UINT32_C(0x3d1fd): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d1fd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d203): { /* push ebx */ tick(s,UINT32_C(0x3d203),1); push(s,s->r[3],32); }
case UINT32_C(0x3d204): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d204),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d209),32);s->ip=target;return; }
case UINT32_C(0x3d209): { /* mov edx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x3d209),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x3d20f): { /* add esp, 8 */ tick(s,UINT32_C(0x3d20f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d212): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3d212),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3d214): { /* cmp ebx, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x3d214),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d21a): { /* jl 0x3d223 */ tick(s,UINT32_C(0x3d21a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3d223);return;} }
case UINT32_C(0x3d21c): { /* pop ebp */ tick(s,UINT32_C(0x3d21c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d21d): { /* pop edi */ tick(s,UINT32_C(0x3d21d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3d21e): { /* pop esi */ tick(s,UINT32_C(0x3d21e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3d21f): { /* pop edx */ tick(s,UINT32_C(0x3d21f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3d220): { /* pop ecx */ tick(s,UINT32_C(0x3d220),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3d221): { /* pop ebx */ tick(s,UINT32_C(0x3d221),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d222): { /* ret  */ tick(s,UINT32_C(0x3d222),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d223): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x3d223),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3d227): { /* jne 0x3d23f */ tick(s,UINT32_C(0x3d227),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d23f);return;} }
case UINT32_C(0x3d229): { /* push ebx */ tick(s,UINT32_C(0x3d229),1); push(s,s->r[3],32); }
case UINT32_C(0x3d22a): { /* push 0x65358 */ tick(s,UINT32_C(0x3d22a),5); push(s,UINT32_C(0x65358),32); }
case UINT32_C(0x3d22f): { /* mov ecx, 0x6c356 */ tick(s,UINT32_C(0x3d22f),5); s->r[1]=(UINT32_C(0x6c356)); }
case UINT32_C(0x3d234): { /* push ecx */ tick(s,UINT32_C(0x3d234),1); push(s,s->r[1],32); }
case UINT32_C(0x3d235): { /* call 0x54530 */ tick(s,UINT32_C(0x3d235),5); uint32_t target=UINT32_C(0x54530);push(s,UINT32_C(0x3d23a),32);s->ip=target;return; }
case UINT32_C(0x3d23a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3d23a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d23d): { /* jmp 0x3d254 */ tick(s,UINT32_C(0x3d23d),2); s->ip=UINT32_C(0x3d254);return; }
case UINT32_C(0x3d23f): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3d23f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3d245): { /* xor eax, eax */ tick(s,UINT32_C(0x3d245),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d247): { /* xor esi, esi */ tick(s,UINT32_C(0x3d247),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3d249): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x3d249),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d24c): { /* mov si, word ptr [edx] */ tick(s,UINT32_C(0x3d24c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d24f): { /* mov ecx, dword ptr [ecx + eax*4] */ tick(s,UINT32_C(0x3d24f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x3d252): { /* add ecx, esi */ tick(s,UINT32_C(0x3d252),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3d254): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3d254),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3d257): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d257),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d25a): { /* push eax */ tick(s,UINT32_C(0x3d25a),1); push(s,s->r[0],32); }
case UINT32_C(0x3d25b): { /* mov eax, dword ptr [edx + 6] */ tick(s,UINT32_C(0x3d25b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),32)); }
case UINT32_C(0x3d25e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d25e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d261): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3d261),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d266): { /* push eax */ tick(s,UINT32_C(0x3d266),1); push(s,s->r[0],32); }
case UINT32_C(0x3d267): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3d267),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3d26a): { /* xor eax, eax */ tick(s,UINT32_C(0x3d26a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d26c): { /* push esi */ tick(s,UINT32_C(0x3d26c),1); push(s,s->r[6],32); }
case UINT32_C(0x3d26d): { /* mov al, byte ptr [edx + 3] */ tick(s,UINT32_C(0x3d26d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d270): { /* call 0x3cf10 */ tick(s,UINT32_C(0x3d270),5); uint32_t target=UINT32_C(0x3cf10);push(s,UINT32_C(0x3d275),32);s->ip=target;return; }
case UINT32_C(0x3d275): { /* push eax */ tick(s,UINT32_C(0x3d275),1); push(s,s->r[0],32); }
case UINT32_C(0x3d276): { /* push ecx */ tick(s,UINT32_C(0x3d276),1); push(s,s->r[1],32); }
case UINT32_C(0x3d277): { /* push 0x6529c */ tick(s,UINT32_C(0x3d277),5); push(s,UINT32_C(0x6529c),32); }
case UINT32_C(0x3d27c): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d27c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d282): { /* push edi */ tick(s,UINT32_C(0x3d282),1); push(s,s->r[7],32); }
case UINT32_C(0x3d283): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d283),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d288),32);s->ip=target;return; }
case UINT32_C(0x3d288): { /* mov ah, byte ptr [edx + 9] */ tick(s,UINT32_C(0x3d288),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d28b): { /* add esp, 0x1c */ tick(s,UINT32_C(0x3d28b),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d28e): { /* test ah, 4 */ tick(s,UINT32_C(0x3d28e),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d291): { /* je 0x3d2a6 */ tick(s,UINT32_C(0x3d291),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d2a6);return;} }
case UINT32_C(0x3d293): { /* push 0x652b4 */ tick(s,UINT32_C(0x3d293),5); push(s,UINT32_C(0x652b4),32); }
case UINT32_C(0x3d298): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d298),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d29d): { /* push eax */ tick(s,UINT32_C(0x3d29d),1); push(s,s->r[0],32); }
case UINT32_C(0x3d29e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d29e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d2a3),32);s->ip=target;return; }
case UINT32_C(0x3d2a3): { /* add esp, 8 */ tick(s,UINT32_C(0x3d2a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2a6): { /* test byte ptr [edx + 9], 2 */ tick(s,UINT32_C(0x3d2a6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d2aa): { /* je 0x3d2c0 */ tick(s,UINT32_C(0x3d2aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d2c0);return;} }
case UINT32_C(0x3d2ac): { /* push 0x652c0 */ tick(s,UINT32_C(0x3d2ac),5); push(s,UINT32_C(0x652c0),32); }
case UINT32_C(0x3d2b1): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d2b1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d2b7): { /* push ecx */ tick(s,UINT32_C(0x3d2b7),1); push(s,s->r[1],32); }
case UINT32_C(0x3d2b8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d2b8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d2bd),32);s->ip=target;return; }
case UINT32_C(0x3d2bd): { /* add esp, 8 */ tick(s,UINT32_C(0x3d2bd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2c0): { /* test byte ptr [edx + 9], 1 */ tick(s,UINT32_C(0x3d2c0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d2c4): { /* je 0x3d2da */ tick(s,UINT32_C(0x3d2c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d2da);return;} }
case UINT32_C(0x3d2c6): { /* push 0x652cc */ tick(s,UINT32_C(0x3d2c6),5); push(s,UINT32_C(0x652cc),32); }
case UINT32_C(0x3d2cb): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d2cb),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d2d1): { /* push esi */ tick(s,UINT32_C(0x3d2d1),1); push(s,s->r[6],32); }
case UINT32_C(0x3d2d2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d2d2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d2d7),32);s->ip=target;return; }
case UINT32_C(0x3d2d7): { /* add esp, 8 */ tick(s,UINT32_C(0x3d2d7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2da): { /* test byte ptr [edx + 8], 0x40 */ tick(s,UINT32_C(0x3d2da),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d2de): { /* je 0x3d2f4 */ tick(s,UINT32_C(0x3d2de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d2f4);return;} }
case UINT32_C(0x3d2e0): { /* push 0x652d8 */ tick(s,UINT32_C(0x3d2e0),5); push(s,UINT32_C(0x652d8),32); }
case UINT32_C(0x3d2e5): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d2e5),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d2eb): { /* push edi */ tick(s,UINT32_C(0x3d2eb),1); push(s,s->r[7],32); }
case UINT32_C(0x3d2ec): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d2ec),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d2f1),32);s->ip=target;return; }
case UINT32_C(0x3d2f1): { /* add esp, 8 */ tick(s,UINT32_C(0x3d2f1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d2f4): { /* test byte ptr [edx + 8], 0x20 */ tick(s,UINT32_C(0x3d2f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d2f8): { /* je 0x3d30d */ tick(s,UINT32_C(0x3d2f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d30d);return;} }
case UINT32_C(0x3d2fa): { /* push 0x652e4 */ tick(s,UINT32_C(0x3d2fa),5); push(s,UINT32_C(0x652e4),32); }
case UINT32_C(0x3d2ff): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d2ff),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d304): { /* push eax */ tick(s,UINT32_C(0x3d304),1); push(s,s->r[0],32); }
case UINT32_C(0x3d305): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d305),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d30a),32);s->ip=target;return; }
case UINT32_C(0x3d30a): { /* add esp, 8 */ tick(s,UINT32_C(0x3d30a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d30d): { /* test byte ptr [edx + 8], 0x10 */ tick(s,UINT32_C(0x3d30d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d311): { /* je 0x3d327 */ tick(s,UINT32_C(0x3d311),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d327);return;} }
case UINT32_C(0x3d313): { /* push 0x65360 */ tick(s,UINT32_C(0x3d313),5); push(s,UINT32_C(0x65360),32); }
case UINT32_C(0x3d318): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d318),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d31e): { /* push ecx */ tick(s,UINT32_C(0x3d31e),1); push(s,s->r[1],32); }
case UINT32_C(0x3d31f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d31f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d324),32);s->ip=target;return; }
case UINT32_C(0x3d324): { /* add esp, 8 */ tick(s,UINT32_C(0x3d324),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d327): { /* test byte ptr [edx + 8], 4 */ tick(s,UINT32_C(0x3d327),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d32b): { /* je 0x3d341 */ tick(s,UINT32_C(0x3d32b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d341);return;} }
case UINT32_C(0x3d32d): { /* push 0x652f8 */ tick(s,UINT32_C(0x3d32d),5); push(s,UINT32_C(0x652f8),32); }
case UINT32_C(0x3d332): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d332),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d338): { /* push esi */ tick(s,UINT32_C(0x3d338),1); push(s,s->r[6],32); }
case UINT32_C(0x3d339): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d339),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d33e),32);s->ip=target;return; }
case UINT32_C(0x3d33e): { /* add esp, 8 */ tick(s,UINT32_C(0x3d33e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d341): { /* test byte ptr [edx + 8], 2 */ tick(s,UINT32_C(0x3d341),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d345): { /* je 0x3d35b */ tick(s,UINT32_C(0x3d345),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d35b);return;} }
case UINT32_C(0x3d347): { /* push 0x65300 */ tick(s,UINT32_C(0x3d347),5); push(s,UINT32_C(0x65300),32); }
case UINT32_C(0x3d34c): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d34c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d352): { /* push edi */ tick(s,UINT32_C(0x3d352),1); push(s,s->r[7],32); }
case UINT32_C(0x3d353): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d353),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d358),32);s->ip=target;return; }
case UINT32_C(0x3d358): { /* add esp, 8 */ tick(s,UINT32_C(0x3d358),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d35b): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x3d35b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d35f): { /* je 0x3d374 */ tick(s,UINT32_C(0x3d35f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d374);return;} }
case UINT32_C(0x3d361): { /* push 0x65308 */ tick(s,UINT32_C(0x3d361),5); push(s,UINT32_C(0x65308),32); }
case UINT32_C(0x3d366): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d366),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d36b): { /* push eax */ tick(s,UINT32_C(0x3d36b),1); push(s,s->r[0],32); }
case UINT32_C(0x3d36c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d36c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d371),32);s->ip=target;return; }
case UINT32_C(0x3d371): { /* add esp, 8 */ tick(s,UINT32_C(0x3d371),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d374): { /* push 0x65310 */ tick(s,UINT32_C(0x3d374),5); push(s,UINT32_C(0x65310),32); }
case UINT32_C(0x3d379): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d379),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d37f): { /* push ecx */ tick(s,UINT32_C(0x3d37f),1); push(s,s->r[1],32); }
case UINT32_C(0x3d380): { /* add edx, 0x10 */ tick(s,UINT32_C(0x3d380),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d383): { /* inc ebx */ tick(s,UINT32_C(0x3d383),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3d384): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d384),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d389),32);s->ip=target;return; }
case UINT32_C(0x3d389): { /* add esp, 8 */ tick(s,UINT32_C(0x3d389),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d38c): { /* cmp ebx, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x3d38c),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d392): { /* jl 0x3d223 */ tick(s,UINT32_C(0x3d392),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3d223);return;} }
case UINT32_C(0x3d398): { /* pop ebp */ tick(s,UINT32_C(0x3d398),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d399): { /* pop edi */ tick(s,UINT32_C(0x3d399),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3d39a): { /* pop esi */ tick(s,UINT32_C(0x3d39a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3d39b): { /* pop edx */ tick(s,UINT32_C(0x3d39b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3d39c): { /* pop ecx */ tick(s,UINT32_C(0x3d39c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3d39d): { /* pop ebx */ tick(s,UINT32_C(0x3d39d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d39e): { /* ret  */ tick(s,UINT32_C(0x3d39e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d3a0): { /* push ebx */ tick(s,UINT32_C(0x3d3a0),1); push(s,s->r[3],32); }
case UINT32_C(0x3d3a1): { /* push ecx */ tick(s,UINT32_C(0x3d3a1),1); push(s,s->r[1],32); }
case UINT32_C(0x3d3a2): { /* push edx */ tick(s,UINT32_C(0x3d3a2),1); push(s,s->r[2],32); }
case UINT32_C(0x3d3a3): { /* push esi */ tick(s,UINT32_C(0x3d3a3),1); push(s,s->r[6],32); }
case UINT32_C(0x3d3a4): { /* push edi */ tick(s,UINT32_C(0x3d3a4),1); push(s,s->r[7],32); }
case UINT32_C(0x3d3a5): { /* push ebp */ tick(s,UINT32_C(0x3d3a5),1); push(s,s->r[5],32); }
case UINT32_C(0x3d3a6): { /* mov ebp, esp */ tick(s,UINT32_C(0x3d3a6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3d3a8): { /* push 0x65368 */ tick(s,UINT32_C(0x3d3a8),5); push(s,UINT32_C(0x65368),32); }
case UINT32_C(0x3d3ad): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d3ad),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d3b3): { /* push edx */ tick(s,UINT32_C(0x3d3b3),1); push(s,s->r[2],32); }
case UINT32_C(0x3d3b4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3d3b4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3d3b6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d3b6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d3bb),32);s->ip=target;return; }
case UINT32_C(0x3d3bb): { /* mov edx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x3d3bb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x3d3c1): { /* jmp 0x3d50f */ tick(s,UINT32_C(0x3d3c1),5); s->ip=UINT32_C(0x3d50f);return; }
case UINT32_C(0x3d3c6): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3d3c6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3d3c9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d3c9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d3cc): { /* push eax */ tick(s,UINT32_C(0x3d3cc),1); push(s,s->r[0],32); }
case UINT32_C(0x3d3cd): { /* mov eax, dword ptr [edx + 6] */ tick(s,UINT32_C(0x3d3cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),32)); }
case UINT32_C(0x3d3d0): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d3d0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d3d3): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3d3d3),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d3d8): { /* push eax */ tick(s,UINT32_C(0x3d3d8),1); push(s,s->r[0],32); }
case UINT32_C(0x3d3d9): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3d3d9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3d3dc): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3d3dc),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d3e1): { /* push eax */ tick(s,UINT32_C(0x3d3e1),1); push(s,s->r[0],32); }
case UINT32_C(0x3d3e2): { /* xor eax, eax */ tick(s,UINT32_C(0x3d3e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d3e4): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x3d3e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d3e7): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3d3e7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3d3ed): { /* shl eax, 2 */ tick(s,UINT32_C(0x3d3ed),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3d3f0): { /* add eax, ecx */ tick(s,UINT32_C(0x3d3f0),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d3f2): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3d3f2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3d3f4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d3f4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3d3f6): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x3d3f6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d3f9): { /* add eax, ecx */ tick(s,UINT32_C(0x3d3f9),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d3fb): { /* push eax */ tick(s,UINT32_C(0x3d3fb),1); push(s,s->r[0],32); }
case UINT32_C(0x3d3fc): { /* push 0x65398 */ tick(s,UINT32_C(0x3d3fc),5); push(s,UINT32_C(0x65398),32); }
case UINT32_C(0x3d401): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d401),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d407): { /* push ecx */ tick(s,UINT32_C(0x3d407),1); push(s,s->r[1],32); }
case UINT32_C(0x3d408): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d408),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d40d),32);s->ip=target;return; }
case UINT32_C(0x3d40d): { /* mov ah, byte ptr [edx + 9] */ tick(s,UINT32_C(0x3d40d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d410): { /* add esp, 0x18 */ tick(s,UINT32_C(0x3d410),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d413): { /* test ah, 4 */ tick(s,UINT32_C(0x3d413),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d416): { /* je 0x3d42c */ tick(s,UINT32_C(0x3d416),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d42c);return;} }
case UINT32_C(0x3d418): { /* push 0x653b0 */ tick(s,UINT32_C(0x3d418),5); push(s,UINT32_C(0x653b0),32); }
case UINT32_C(0x3d41d): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d41d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d423): { /* push esi */ tick(s,UINT32_C(0x3d423),1); push(s,s->r[6],32); }
case UINT32_C(0x3d424): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d424),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d429),32);s->ip=target;return; }
case UINT32_C(0x3d429): { /* add esp, 8 */ tick(s,UINT32_C(0x3d429),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d42c): { /* test byte ptr [edx + 9], 1 */ tick(s,UINT32_C(0x3d42c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d430): { /* je 0x3d446 */ tick(s,UINT32_C(0x3d430),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d446);return;} }
case UINT32_C(0x3d432): { /* push 0x652cc */ tick(s,UINT32_C(0x3d432),5); push(s,UINT32_C(0x652cc),32); }
case UINT32_C(0x3d437): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d437),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d43d): { /* push edi */ tick(s,UINT32_C(0x3d43d),1); push(s,s->r[7],32); }
case UINT32_C(0x3d43e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d43e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d443),32);s->ip=target;return; }
case UINT32_C(0x3d443): { /* add esp, 8 */ tick(s,UINT32_C(0x3d443),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d446): { /* test byte ptr [edx + 8], 0x80 */ tick(s,UINT32_C(0x3d446),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d44a): { /* je 0x3d45f */ tick(s,UINT32_C(0x3d44a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d45f);return;} }
case UINT32_C(0x3d44c): { /* push 0x653b8 */ tick(s,UINT32_C(0x3d44c),5); push(s,UINT32_C(0x653b8),32); }
case UINT32_C(0x3d451): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d451),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d456): { /* push eax */ tick(s,UINT32_C(0x3d456),1); push(s,s->r[0],32); }
case UINT32_C(0x3d457): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d457),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d45c),32);s->ip=target;return; }
case UINT32_C(0x3d45c): { /* add esp, 8 */ tick(s,UINT32_C(0x3d45c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d45f): { /* test byte ptr [edx + 8], 0x40 */ tick(s,UINT32_C(0x3d45f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d463): { /* je 0x3d479 */ tick(s,UINT32_C(0x3d463),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d479);return;} }
case UINT32_C(0x3d465): { /* push 0x653c4 */ tick(s,UINT32_C(0x3d465),5); push(s,UINT32_C(0x653c4),32); }
case UINT32_C(0x3d46a): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d46a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d470): { /* push ecx */ tick(s,UINT32_C(0x3d470),1); push(s,s->r[1],32); }
case UINT32_C(0x3d471): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d471),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d476),32);s->ip=target;return; }
case UINT32_C(0x3d476): { /* add esp, 8 */ tick(s,UINT32_C(0x3d476),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d479): { /* test byte ptr [edx + 8], 0x20 */ tick(s,UINT32_C(0x3d479),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d47d): { /* je 0x3d493 */ tick(s,UINT32_C(0x3d47d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d493);return;} }
case UINT32_C(0x3d47f): { /* push 0x653d0 */ tick(s,UINT32_C(0x3d47f),5); push(s,UINT32_C(0x653d0),32); }
case UINT32_C(0x3d484): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d484),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d48a): { /* push esi */ tick(s,UINT32_C(0x3d48a),1); push(s,s->r[6],32); }
case UINT32_C(0x3d48b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d48b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d490),32);s->ip=target;return; }
case UINT32_C(0x3d490): { /* add esp, 8 */ tick(s,UINT32_C(0x3d490),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d493): { /* test byte ptr [edx + 8], 0x10 */ tick(s,UINT32_C(0x3d493),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d497): { /* je 0x3d4ad */ tick(s,UINT32_C(0x3d497),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d4ad);return;} }
case UINT32_C(0x3d499): { /* push 0x653dc */ tick(s,UINT32_C(0x3d499),5); push(s,UINT32_C(0x653dc),32); }
case UINT32_C(0x3d49e): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d49e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d4a4): { /* push edi */ tick(s,UINT32_C(0x3d4a4),1); push(s,s->r[7],32); }
case UINT32_C(0x3d4a5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d4a5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d4aa),32);s->ip=target;return; }
case UINT32_C(0x3d4aa): { /* add esp, 8 */ tick(s,UINT32_C(0x3d4aa),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d4ad): { /* test byte ptr [edx + 8], 4 */ tick(s,UINT32_C(0x3d4ad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d4b1): { /* je 0x3d4c6 */ tick(s,UINT32_C(0x3d4b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d4c6);return;} }
case UINT32_C(0x3d4b3): { /* push 0x652f8 */ tick(s,UINT32_C(0x3d4b3),5); push(s,UINT32_C(0x652f8),32); }
case UINT32_C(0x3d4b8): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d4b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d4bd): { /* push eax */ tick(s,UINT32_C(0x3d4bd),1); push(s,s->r[0],32); }
case UINT32_C(0x3d4be): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d4be),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d4c3),32);s->ip=target;return; }
case UINT32_C(0x3d4c3): { /* add esp, 8 */ tick(s,UINT32_C(0x3d4c3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d4c6): { /* test byte ptr [edx + 8], 2 */ tick(s,UINT32_C(0x3d4c6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d4ca): { /* je 0x3d4e0 */ tick(s,UINT32_C(0x3d4ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d4e0);return;} }
case UINT32_C(0x3d4cc): { /* push 0x65300 */ tick(s,UINT32_C(0x3d4cc),5); push(s,UINT32_C(0x65300),32); }
case UINT32_C(0x3d4d1): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d4d1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d4d7): { /* push ecx */ tick(s,UINT32_C(0x3d4d7),1); push(s,s->r[1],32); }
case UINT32_C(0x3d4d8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d4d8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d4dd),32);s->ip=target;return; }
case UINT32_C(0x3d4dd): { /* add esp, 8 */ tick(s,UINT32_C(0x3d4dd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d4e0): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x3d4e0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d4e4): { /* je 0x3d4fa */ tick(s,UINT32_C(0x3d4e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d4fa);return;} }
case UINT32_C(0x3d4e6): { /* push 0x653e8 */ tick(s,UINT32_C(0x3d4e6),5); push(s,UINT32_C(0x653e8),32); }
case UINT32_C(0x3d4eb): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d4eb),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d4f1): { /* push esi */ tick(s,UINT32_C(0x3d4f1),1); push(s,s->r[6],32); }
case UINT32_C(0x3d4f2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d4f2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d4f7),32);s->ip=target;return; }
case UINT32_C(0x3d4f7): { /* add esp, 8 */ tick(s,UINT32_C(0x3d4f7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d4fa): { /* push 0x65310 */ tick(s,UINT32_C(0x3d4fa),5); push(s,UINT32_C(0x65310),32); }
case UINT32_C(0x3d4ff): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d4ff),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d505): { /* push edi */ tick(s,UINT32_C(0x3d505),1); push(s,s->r[7],32); }
case UINT32_C(0x3d506): { /* inc ebx */ tick(s,UINT32_C(0x3d506),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3d507): { /* add edx, 0x10 */ tick(s,UINT32_C(0x3d507),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d50a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d50a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d50f),32);s->ip=target;return; }
case UINT32_C(0x3d50f): { /* add esp, 8 */ tick(s,UINT32_C(0x3d50f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d512): { /* cmp ebx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x3d512),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d518): { /* jl 0x3d3c6 */ tick(s,UINT32_C(0x3d518),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3d3c6);return;} }
case UINT32_C(0x3d51e): { /* pop ebp */ tick(s,UINT32_C(0x3d51e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d51f): { /* pop edi */ tick(s,UINT32_C(0x3d51f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3d520): { /* pop esi */ tick(s,UINT32_C(0x3d520),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3d521): { /* pop edx */ tick(s,UINT32_C(0x3d521),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3d522): { /* pop ecx */ tick(s,UINT32_C(0x3d522),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3d523): { /* pop ebx */ tick(s,UINT32_C(0x3d523),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d524): { /* ret  */ tick(s,UINT32_C(0x3d524),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d528): { /* push ebx */ tick(s,UINT32_C(0x3d528),1); push(s,s->r[3],32); }
case UINT32_C(0x3d529): { /* push ecx */ tick(s,UINT32_C(0x3d529),1); push(s,s->r[1],32); }
case UINT32_C(0x3d52a): { /* push edx */ tick(s,UINT32_C(0x3d52a),1); push(s,s->r[2],32); }
case UINT32_C(0x3d52b): { /* push esi */ tick(s,UINT32_C(0x3d52b),1); push(s,s->r[6],32); }
case UINT32_C(0x3d52c): { /* push edi */ tick(s,UINT32_C(0x3d52c),1); push(s,s->r[7],32); }
case UINT32_C(0x3d52d): { /* push ebp */ tick(s,UINT32_C(0x3d52d),1); push(s,s->r[5],32); }
case UINT32_C(0x3d52e): { /* mov ebp, esp */ tick(s,UINT32_C(0x3d52e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3d530): { /* push 0x653f0 */ tick(s,UINT32_C(0x3d530),5); push(s,UINT32_C(0x653f0),32); }
case UINT32_C(0x3d535): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d535),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d53b): { /* push edx */ tick(s,UINT32_C(0x3d53b),1); push(s,s->r[2],32); }
case UINT32_C(0x3d53c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3d53c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3d53e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d53e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d543),32);s->ip=target;return; }
case UINT32_C(0x3d543): { /* mov edx, dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x3d543),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32)); }
case UINT32_C(0x3d549): { /* jmp 0x3d63b */ tick(s,UINT32_C(0x3d549),5); s->ip=UINT32_C(0x3d63b);return; }
case UINT32_C(0x3d54e): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x3d54e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x3d551): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d551),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d554): { /* push eax */ tick(s,UINT32_C(0x3d554),1); push(s,s->r[0],32); }
case UINT32_C(0x3d555): { /* mov eax, dword ptr [edx + 2] */ tick(s,UINT32_C(0x3d555),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),32)); }
case UINT32_C(0x3d558): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d558),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d55b): { /* push eax */ tick(s,UINT32_C(0x3d55b),1); push(s,s->r[0],32); }
case UINT32_C(0x3d55c): { /* xor eax, eax */ tick(s,UINT32_C(0x3d55c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d55e): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x3d55e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d561): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3d561),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3d567): { /* shl eax, 2 */ tick(s,UINT32_C(0x3d567),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3d56a): { /* add eax, ecx */ tick(s,UINT32_C(0x3d56a),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d56c): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3d56c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3d56e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d56e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3d570): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x3d570),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d573): { /* add eax, ecx */ tick(s,UINT32_C(0x3d573),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d575): { /* push eax */ tick(s,UINT32_C(0x3d575),1); push(s,s->r[0],32); }
case UINT32_C(0x3d576): { /* push 0x65414 */ tick(s,UINT32_C(0x3d576),5); push(s,UINT32_C(0x65414),32); }
case UINT32_C(0x3d57b): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d57b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d581): { /* push ecx */ tick(s,UINT32_C(0x3d581),1); push(s,s->r[1],32); }
case UINT32_C(0x3d582): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d582),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d587),32);s->ip=target;return; }
case UINT32_C(0x3d587): { /* mov ah, byte ptr [edx + 5] */ tick(s,UINT32_C(0x3d587),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d58a): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3d58a),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d58d): { /* test ah, 1 */ tick(s,UINT32_C(0x3d58d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d590): { /* je 0x3d5a6 */ tick(s,UINT32_C(0x3d590),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d5a6);return;} }
case UINT32_C(0x3d592): { /* push 0x652cc */ tick(s,UINT32_C(0x3d592),5); push(s,UINT32_C(0x652cc),32); }
case UINT32_C(0x3d597): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d597),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d59d): { /* push esi */ tick(s,UINT32_C(0x3d59d),1); push(s,s->r[6],32); }
case UINT32_C(0x3d59e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d59e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d5a3),32);s->ip=target;return; }
case UINT32_C(0x3d5a3): { /* add esp, 8 */ tick(s,UINT32_C(0x3d5a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5a6): { /* test byte ptr [edx + 4], 0x20 */ tick(s,UINT32_C(0x3d5a6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d5aa): { /* je 0x3d5c0 */ tick(s,UINT32_C(0x3d5aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d5c0);return;} }
case UINT32_C(0x3d5ac): { /* push 0x652e4 */ tick(s,UINT32_C(0x3d5ac),5); push(s,UINT32_C(0x652e4),32); }
case UINT32_C(0x3d5b1): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d5b1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d5b7): { /* push edi */ tick(s,UINT32_C(0x3d5b7),1); push(s,s->r[7],32); }
case UINT32_C(0x3d5b8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d5b8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d5bd),32);s->ip=target;return; }
case UINT32_C(0x3d5bd): { /* add esp, 8 */ tick(s,UINT32_C(0x3d5bd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5c0): { /* test byte ptr [edx + 4], 0x10 */ tick(s,UINT32_C(0x3d5c0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d5c4): { /* je 0x3d5d9 */ tick(s,UINT32_C(0x3d5c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d5d9);return;} }
case UINT32_C(0x3d5c6): { /* push 0x653d0 */ tick(s,UINT32_C(0x3d5c6),5); push(s,UINT32_C(0x653d0),32); }
case UINT32_C(0x3d5cb): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d5cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d5d0): { /* push eax */ tick(s,UINT32_C(0x3d5d0),1); push(s,s->r[0],32); }
case UINT32_C(0x3d5d1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d5d1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d5d6),32);s->ip=target;return; }
case UINT32_C(0x3d5d6): { /* add esp, 8 */ tick(s,UINT32_C(0x3d5d6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5d9): { /* test byte ptr [edx + 4], 4 */ tick(s,UINT32_C(0x3d5d9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d5dd): { /* je 0x3d5f3 */ tick(s,UINT32_C(0x3d5dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d5f3);return;} }
case UINT32_C(0x3d5df): { /* push 0x652f8 */ tick(s,UINT32_C(0x3d5df),5); push(s,UINT32_C(0x652f8),32); }
case UINT32_C(0x3d5e4): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d5e4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d5ea): { /* push ecx */ tick(s,UINT32_C(0x3d5ea),1); push(s,s->r[1],32); }
case UINT32_C(0x3d5eb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d5eb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d5f0),32);s->ip=target;return; }
case UINT32_C(0x3d5f0): { /* add esp, 8 */ tick(s,UINT32_C(0x3d5f0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d5f3): { /* test byte ptr [edx + 4], 2 */ tick(s,UINT32_C(0x3d5f3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d5f7): { /* je 0x3d60d */ tick(s,UINT32_C(0x3d5f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d60d);return;} }
case UINT32_C(0x3d5f9): { /* push 0x65300 */ tick(s,UINT32_C(0x3d5f9),5); push(s,UINT32_C(0x65300),32); }
case UINT32_C(0x3d5fe): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d5fe),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d604): { /* push esi */ tick(s,UINT32_C(0x3d604),1); push(s,s->r[6],32); }
case UINT32_C(0x3d605): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d605),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d60a),32);s->ip=target;return; }
case UINT32_C(0x3d60a): { /* add esp, 8 */ tick(s,UINT32_C(0x3d60a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d60d): { /* test byte ptr [edx + 4], 1 */ tick(s,UINT32_C(0x3d60d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d611): { /* je 0x3d627 */ tick(s,UINT32_C(0x3d611),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d627);return;} }
case UINT32_C(0x3d613): { /* push 0x653e8 */ tick(s,UINT32_C(0x3d613),5); push(s,UINT32_C(0x653e8),32); }
case UINT32_C(0x3d618): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d618),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d61e): { /* push edi */ tick(s,UINT32_C(0x3d61e),1); push(s,s->r[7],32); }
case UINT32_C(0x3d61f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d61f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d624),32);s->ip=target;return; }
case UINT32_C(0x3d624): { /* add esp, 8 */ tick(s,UINT32_C(0x3d624),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d627): { /* push 0x65310 */ tick(s,UINT32_C(0x3d627),5); push(s,UINT32_C(0x65310),32); }
case UINT32_C(0x3d62c): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d62c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d631): { /* push eax */ tick(s,UINT32_C(0x3d631),1); push(s,s->r[0],32); }
case UINT32_C(0x3d632): { /* inc ebx */ tick(s,UINT32_C(0x3d632),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3d633): { /* add edx, 0xa */ tick(s,UINT32_C(0x3d633),3); uint32_t a=s->r[2],b=UINT32_C(0xa),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d636): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d636),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d63b),32);s->ip=target;return; }
case UINT32_C(0x3d63b): { /* add esp, 8 */ tick(s,UINT32_C(0x3d63b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d63e): { /* cmp ebx, dword ptr [0x6c3c8] */ tick(s,UINT32_C(0x3d63e),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3c8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d644): { /* jl 0x3d54e */ tick(s,UINT32_C(0x3d644),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3d54e);return;} }
case UINT32_C(0x3d64a): { /* pop ebp */ tick(s,UINT32_C(0x3d64a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d64b): { /* pop edi */ tick(s,UINT32_C(0x3d64b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3d64c): { /* pop esi */ tick(s,UINT32_C(0x3d64c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3d64d): { /* pop edx */ tick(s,UINT32_C(0x3d64d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3d64e): { /* pop ecx */ tick(s,UINT32_C(0x3d64e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3d64f): { /* pop ebx */ tick(s,UINT32_C(0x3d64f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d650): { /* ret  */ tick(s,UINT32_C(0x3d650),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d654): { /* push ebp */ tick(s,UINT32_C(0x3d654),1); push(s,s->r[5],32); }
case UINT32_C(0x3d655): { /* mov ebp, esp */ tick(s,UINT32_C(0x3d655),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3d657): { /* cmp dword ptr [0x6c3d8], 0 */ tick(s,UINT32_C(0x3d657),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d65e): { /* jle 0x3d665 */ tick(s,UINT32_C(0x3d65e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3d665);return;} }
case UINT32_C(0x3d660): { /* call 0x3d050 */ tick(s,UINT32_C(0x3d660),5); uint32_t target=UINT32_C(0x3d050);push(s,UINT32_C(0x3d665),32);s->ip=target;return; }
case UINT32_C(0x3d665): { /* cmp dword ptr [0x6c3d4], 0 */ tick(s,UINT32_C(0x3d665),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d66c): { /* jle 0x3d673 */ tick(s,UINT32_C(0x3d66c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3d673);return;} }
case UINT32_C(0x3d66e): { /* call 0x3d1dc */ tick(s,UINT32_C(0x3d66e),5); uint32_t target=UINT32_C(0x3d1dc);push(s,UINT32_C(0x3d673),32);s->ip=target;return; }
case UINT32_C(0x3d673): { /* cmp dword ptr [0x6c3cc], 0 */ tick(s,UINT32_C(0x3d673),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d67a): { /* jle 0x3d681 */ tick(s,UINT32_C(0x3d67a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3d681);return;} }
case UINT32_C(0x3d67c): { /* call 0x3d3a0 */ tick(s,UINT32_C(0x3d67c),5); uint32_t target=UINT32_C(0x3d3a0);push(s,UINT32_C(0x3d681),32);s->ip=target;return; }
case UINT32_C(0x3d681): { /* cmp dword ptr [0x6c3c8], 0 */ tick(s,UINT32_C(0x3d681),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c3c8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d688): { /* jle 0x3d68f */ tick(s,UINT32_C(0x3d688),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3d68f);return;} }
case UINT32_C(0x3d68a): { /* call 0x3d528 */ tick(s,UINT32_C(0x3d68a),5); uint32_t target=UINT32_C(0x3d528);push(s,UINT32_C(0x3d68f),32);s->ip=target;return; }
case UINT32_C(0x3d68f): { /* pop ebp */ tick(s,UINT32_C(0x3d68f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d690): { /* ret  */ tick(s,UINT32_C(0x3d690),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d694): { /* push ebx */ tick(s,UINT32_C(0x3d694),1); push(s,s->r[3],32); }
case UINT32_C(0x3d695): { /* push ecx */ tick(s,UINT32_C(0x3d695),1); push(s,s->r[1],32); }
case UINT32_C(0x3d696): { /* push esi */ tick(s,UINT32_C(0x3d696),1); push(s,s->r[6],32); }
case UINT32_C(0x3d697): { /* push edi */ tick(s,UINT32_C(0x3d697),1); push(s,s->r[7],32); }
case UINT32_C(0x3d698): { /* push ebp */ tick(s,UINT32_C(0x3d698),1); push(s,s->r[5],32); }
case UINT32_C(0x3d699): { /* mov ebp, esp */ tick(s,UINT32_C(0x3d699),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3d69b): { /* mov ebx, eax */ tick(s,UINT32_C(0x3d69b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3d69d): { /* mov ecx, edx */ tick(s,UINT32_C(0x3d69d),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3d69f): { /* push edx */ tick(s,UINT32_C(0x3d69f),1); push(s,s->r[2],32); }
case UINT32_C(0x3d6a0): { /* push 0x65424 */ tick(s,UINT32_C(0x3d6a0),5); push(s,UINT32_C(0x65424),32); }
case UINT32_C(0x3d6a5): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d6a5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d6ab): { /* push edx */ tick(s,UINT32_C(0x3d6ab),1); push(s,s->r[2],32); }
case UINT32_C(0x3d6ac): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d6ac),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d6b1),32);s->ip=target;return; }
case UINT32_C(0x3d6b1): { /* add esp, 0xc */ tick(s,UINT32_C(0x3d6b1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d6b4): { /* push 0x65440 */ tick(s,UINT32_C(0x3d6b4),5); push(s,UINT32_C(0x65440),32); }
case UINT32_C(0x3d6b9): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d6b9),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d6bf): { /* push esi */ tick(s,UINT32_C(0x3d6bf),1); push(s,s->r[6],32); }
case UINT32_C(0x3d6c0): { /* xor edx, edx */ tick(s,UINT32_C(0x3d6c0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d6c2): { /* jmp 0x3d818 */ tick(s,UINT32_C(0x3d6c2),5); s->ip=UINT32_C(0x3d818);return; }
case UINT32_C(0x3d6c7): { /* cmp word ptr [ebx], 1 */ tick(s,UINT32_C(0x3d6c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3d6cb): { /* jne 0x3d6e3 */ tick(s,UINT32_C(0x3d6cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d6e3);return;} }
case UINT32_C(0x3d6cd): { /* push edx */ tick(s,UINT32_C(0x3d6cd),1); push(s,s->r[2],32); }
case UINT32_C(0x3d6ce): { /* push 0x65358 */ tick(s,UINT32_C(0x3d6ce),5); push(s,UINT32_C(0x65358),32); }
case UINT32_C(0x3d6d3): { /* mov esi, 0x6c360 */ tick(s,UINT32_C(0x3d6d3),5); s->r[6]=(UINT32_C(0x6c360)); }
case UINT32_C(0x3d6d8): { /* push esi */ tick(s,UINT32_C(0x3d6d8),1); push(s,s->r[6],32); }
case UINT32_C(0x3d6d9): { /* call 0x54530 */ tick(s,UINT32_C(0x3d6d9),5); uint32_t target=UINT32_C(0x54530);push(s,UINT32_C(0x3d6de),32);s->ip=target;return; }
case UINT32_C(0x3d6de): { /* add esp, 0xc */ tick(s,UINT32_C(0x3d6de),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d6e1): { /* jmp 0x3d6fc */ tick(s,UINT32_C(0x3d6e1),2); s->ip=UINT32_C(0x3d6fc);return; }
case UINT32_C(0x3d6e3): { /* xor eax, eax */ tick(s,UINT32_C(0x3d6e3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d6e5): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3d6e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d6e8): { /* mov esi, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3d6e8),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3d6ee): { /* shl eax, 2 */ tick(s,UINT32_C(0x3d6ee),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3d6f1): { /* add eax, esi */ tick(s,UINT32_C(0x3d6f1),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d6f3): { /* xor esi, esi */ tick(s,UINT32_C(0x3d6f3),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3d6f5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d6f5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3d6f7): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x3d6f7),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d6fa): { /* add esi, eax */ tick(s,UINT32_C(0x3d6fa),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3d6fc): { /* mov eax, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x3d6fc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x3d6ff): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d6ff),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d702): { /* push eax */ tick(s,UINT32_C(0x3d702),1); push(s,s->r[0],32); }
case UINT32_C(0x3d703): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3d703),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3d706): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d706),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d709): { /* push eax */ tick(s,UINT32_C(0x3d709),1); push(s,s->r[0],32); }
case UINT32_C(0x3d70a): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x3d70a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x3d70d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3d70d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3d710): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3d710),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d715): { /* push eax */ tick(s,UINT32_C(0x3d715),1); push(s,s->r[0],32); }
case UINT32_C(0x3d716): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3d716),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3d719): { /* xor eax, eax */ tick(s,UINT32_C(0x3d719),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d71b): { /* push edi */ tick(s,UINT32_C(0x3d71b),1); push(s,s->r[7],32); }
case UINT32_C(0x3d71c): { /* mov al, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x3d71c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d71f): { /* call 0x3cf10 */ tick(s,UINT32_C(0x3d71f),5); uint32_t target=UINT32_C(0x3cf10);push(s,UINT32_C(0x3d724),32);s->ip=target;return; }
case UINT32_C(0x3d724): { /* push eax */ tick(s,UINT32_C(0x3d724),1); push(s,s->r[0],32); }
case UINT32_C(0x3d725): { /* push esi */ tick(s,UINT32_C(0x3d725),1); push(s,s->r[6],32); }
case UINT32_C(0x3d726): { /* push 0x65468 */ tick(s,UINT32_C(0x3d726),5); push(s,UINT32_C(0x65468),32); }
case UINT32_C(0x3d72b): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d72b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d730): { /* push eax */ tick(s,UINT32_C(0x3d730),1); push(s,s->r[0],32); }
case UINT32_C(0x3d731): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d731),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d736),32);s->ip=target;return; }
case UINT32_C(0x3d736): { /* mov ah, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x3d736),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d739): { /* add esp, 0x20 */ tick(s,UINT32_C(0x3d739),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d73c): { /* test ah, 4 */ tick(s,UINT32_C(0x3d73c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d73f): { /* je 0x3d755 */ tick(s,UINT32_C(0x3d73f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d755);return;} }
case UINT32_C(0x3d741): { /* push 0x65484 */ tick(s,UINT32_C(0x3d741),5); push(s,UINT32_C(0x65484),32); }
case UINT32_C(0x3d746): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d746),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d74c): { /* push esi */ tick(s,UINT32_C(0x3d74c),1); push(s,s->r[6],32); }
case UINT32_C(0x3d74d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d74d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d752),32);s->ip=target;return; }
case UINT32_C(0x3d752): { /* add esp, 8 */ tick(s,UINT32_C(0x3d752),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d755): { /* test byte ptr [ebx + 9], 2 */ tick(s,UINT32_C(0x3d755),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d759): { /* je 0x3d76f */ tick(s,UINT32_C(0x3d759),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d76f);return;} }
case UINT32_C(0x3d75b): { /* push 0x652c0 */ tick(s,UINT32_C(0x3d75b),5); push(s,UINT32_C(0x652c0),32); }
case UINT32_C(0x3d760): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d760),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d766): { /* push edi */ tick(s,UINT32_C(0x3d766),1); push(s,s->r[7],32); }
case UINT32_C(0x3d767): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d767),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d76c),32);s->ip=target;return; }
case UINT32_C(0x3d76c): { /* add esp, 8 */ tick(s,UINT32_C(0x3d76c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d76f): { /* test byte ptr [ebx + 9], 1 */ tick(s,UINT32_C(0x3d76f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d773): { /* je 0x3d788 */ tick(s,UINT32_C(0x3d773),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d788);return;} }
case UINT32_C(0x3d775): { /* push 0x652cc */ tick(s,UINT32_C(0x3d775),5); push(s,UINT32_C(0x652cc),32); }
case UINT32_C(0x3d77a): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d77a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d77f): { /* push eax */ tick(s,UINT32_C(0x3d77f),1); push(s,s->r[0],32); }
case UINT32_C(0x3d780): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d780),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d785),32);s->ip=target;return; }
case UINT32_C(0x3d785): { /* add esp, 8 */ tick(s,UINT32_C(0x3d785),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d788): { /* test byte ptr [ebx + 8], 0x40 */ tick(s,UINT32_C(0x3d788),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d78c): { /* je 0x3d7a2 */ tick(s,UINT32_C(0x3d78c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7a2);return;} }
case UINT32_C(0x3d78e): { /* push 0x652d8 */ tick(s,UINT32_C(0x3d78e),5); push(s,UINT32_C(0x652d8),32); }
case UINT32_C(0x3d793): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d793),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d799): { /* push esi */ tick(s,UINT32_C(0x3d799),1); push(s,s->r[6],32); }
case UINT32_C(0x3d79a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d79a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d79f),32);s->ip=target;return; }
case UINT32_C(0x3d79f): { /* add esp, 8 */ tick(s,UINT32_C(0x3d79f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d7a2): { /* test byte ptr [ebx + 8], 0x20 */ tick(s,UINT32_C(0x3d7a2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d7a6): { /* je 0x3d7bc */ tick(s,UINT32_C(0x3d7a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7bc);return;} }
case UINT32_C(0x3d7a8): { /* push 0x652e4 */ tick(s,UINT32_C(0x3d7a8),5); push(s,UINT32_C(0x652e4),32); }
case UINT32_C(0x3d7ad): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d7ad),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d7b3): { /* push edi */ tick(s,UINT32_C(0x3d7b3),1); push(s,s->r[7],32); }
case UINT32_C(0x3d7b4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d7b4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d7b9),32);s->ip=target;return; }
case UINT32_C(0x3d7b9): { /* add esp, 8 */ tick(s,UINT32_C(0x3d7b9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d7bc): { /* test byte ptr [ebx + 8], 0x10 */ tick(s,UINT32_C(0x3d7bc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d7c0): { /* je 0x3d7d5 */ tick(s,UINT32_C(0x3d7c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7d5);return;} }
case UINT32_C(0x3d7c2): { /* push 0x653dc */ tick(s,UINT32_C(0x3d7c2),5); push(s,UINT32_C(0x653dc),32); }
case UINT32_C(0x3d7c7): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d7c7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d7cc): { /* push eax */ tick(s,UINT32_C(0x3d7cc),1); push(s,s->r[0],32); }
case UINT32_C(0x3d7cd): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d7cd),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d7d2),32);s->ip=target;return; }
case UINT32_C(0x3d7d2): { /* add esp, 8 */ tick(s,UINT32_C(0x3d7d2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d7d5): { /* test byte ptr [ebx + 8], 8 */ tick(s,UINT32_C(0x3d7d5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d7d9): { /* je 0x3d7ef */ tick(s,UINT32_C(0x3d7d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d7ef);return;} }
case UINT32_C(0x3d7db): { /* push 0x65490 */ tick(s,UINT32_C(0x3d7db),5); push(s,UINT32_C(0x65490),32); }
case UINT32_C(0x3d7e0): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d7e0),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d7e6): { /* push esi */ tick(s,UINT32_C(0x3d7e6),1); push(s,s->r[6],32); }
case UINT32_C(0x3d7e7): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d7e7),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d7ec),32);s->ip=target;return; }
case UINT32_C(0x3d7ec): { /* add esp, 8 */ tick(s,UINT32_C(0x3d7ec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d7ef): { /* test byte ptr [ebx + 8], 1 */ tick(s,UINT32_C(0x3d7ef),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d7f3): { /* je 0x3d809 */ tick(s,UINT32_C(0x3d7f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d809);return;} }
case UINT32_C(0x3d7f5): { /* push 0x65498 */ tick(s,UINT32_C(0x3d7f5),5); push(s,UINT32_C(0x65498),32); }
case UINT32_C(0x3d7fa): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d7fa),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d800): { /* push edi */ tick(s,UINT32_C(0x3d800),1); push(s,s->r[7],32); }
case UINT32_C(0x3d801): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d801),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d806),32);s->ip=target;return; }
case UINT32_C(0x3d806): { /* add esp, 8 */ tick(s,UINT32_C(0x3d806),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d809): { /* push 0x65310 */ tick(s,UINT32_C(0x3d809),5); push(s,UINT32_C(0x65310),32); }
case UINT32_C(0x3d80e): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d80e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d813): { /* push eax */ tick(s,UINT32_C(0x3d813),1); push(s,s->r[0],32); }
case UINT32_C(0x3d814): { /* add ebx, 0x14 */ tick(s,UINT32_C(0x3d814),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3d817): { /* inc edx */ tick(s,UINT32_C(0x3d817),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3d818): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d818),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d81d),32);s->ip=target;return; }
case UINT32_C(0x3d81d): { /* add esp, 8 */ tick(s,UINT32_C(0x3d81d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d820): { /* cmp edx, ecx */ tick(s,UINT32_C(0x3d820),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x3d822): { /* jl 0x3d6c7 */ tick(s,UINT32_C(0x3d822),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3d6c7);return;} }
case UINT32_C(0x3d828): { /* push 0x65310 */ tick(s,UINT32_C(0x3d828),5); push(s,UINT32_C(0x65310),32); }
case UINT32_C(0x3d82d): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d82d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d833): { /* push edx */ tick(s,UINT32_C(0x3d833),1); push(s,s->r[2],32); }
case UINT32_C(0x3d834): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d834),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d839),32);s->ip=target;return; }
case UINT32_C(0x3d839): { /* add esp, 8 */ tick(s,UINT32_C(0x3d839),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d83c): { /* pop ebp */ tick(s,UINT32_C(0x3d83c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d83d): { /* pop edi */ tick(s,UINT32_C(0x3d83d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3d83e): { /* pop esi */ tick(s,UINT32_C(0x3d83e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3d83f): { /* pop ecx */ tick(s,UINT32_C(0x3d83f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3d840): { /* pop ebx */ tick(s,UINT32_C(0x3d840),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3d841): { /* ret  */ tick(s,UINT32_C(0x3d841),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d858): { /* pop esp */ tick(s,UINT32_C(0x3d858),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x3d859): { /* fild dword ptr [ebx] */ tick(s,UINT32_C(0x3d859),2); fp_push(s,(long double)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32)); }
case UINT32_C(0x3d85b): { /* add byte ptr [ebx + ebx*8 + 3], bl */ tick(s,UINT32_C(0x3d85b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3] + (s->r[3] * 8u))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3] + (s->r[3] * 8u))),v,8); }
case UINT32_C(0x3d85f): { /* add byte ptr [ebp - 0x40fffc24], ch */ tick(s,UINT32_C(0x3d85f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xbf0003dc) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xbf0003dc) + s->r[5])),v,8); }
case UINT32_C(0x3d865): { /* fadd qword ptr [ebx] */ tick(s,UINT32_C(0x3d865),2); s->fp[s->top]=s->fp[s->top] + fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8); }
case UINT32_C(0x3d867): { /* add byte ptr [edx], bl */ tick(s,UINT32_C(0x3d867),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,8); }
case UINT32_C(0x3d869): { /* fld qword ptr [ebx] */ tick(s,UINT32_C(0x3d869),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x3d86b): { /* add al, dl */ tick(s,UINT32_C(0x3d86b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d86d): { /* fadd qword ptr [ebx] */ tick(s,UINT32_C(0x3d86d),2); s->fp[s->top]=s->fp[s->top] + fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8); }
case UINT32_C(0x3d86f): { /* add dh, ah */ tick(s,UINT32_C(0x3d86f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d871): { /* fadd qword ptr [ebx] */ tick(s,UINT32_C(0x3d871),2); s->fp[s->top]=s->fp[s->top] + fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8); }
case UINT32_C(0x3d873): { /* add byte ptr [ebp + ebx*8 + 3], cl */ tick(s,UINT32_C(0x3d873),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3) + s->r[5] + (s->r[3] * 8u))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x3) + s->r[5] + (s->r[3] * 8u))),v,8); }
s->ip=UINT32_C(0x3d877);return;
case UINT32_C(0x3d874): { /* dec esp */ tick(s,UINT32_C(0x3d874),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x3d875): { /* fld qword ptr [ebx] */ tick(s,UINT32_C(0x3d875),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x3d877): { /* add byte ptr [ebp + ebx*8 + 3], cl */ tick(s,UINT32_C(0x3d877),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x3) + s->r[5] + (s->r[3] * 8u))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x3) + s->r[5] + (s->r[3] * 8u))),v,8); }
case UINT32_C(0x3d87b): { /* add byte ptr [edx - 0x23], bh */ tick(s,UINT32_C(0x3d87b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffdd) + s->r[2])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffffdd) + s->r[2])),v,8); }
case UINT32_C(0x3d87e): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x3d87e),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d880): { /* popfd  */ tick(s,UINT32_C(0x3d880),1); s->flags=pop(s,32)|2; }
case UINT32_C(0x3d881): { /* fld qword ptr [ebx] */ tick(s,UINT32_C(0x3d881),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x3d883): { /* add byte ptr [edx - 0x4dfffc23], dh */ tick(s,UINT32_C(0x3d883),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb20003dd) + s->r[2])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb20003dd) + s->r[2])),v,8); }
case UINT32_C(0x3d889): { /* fld qword ptr [ebx] */ tick(s,UINT32_C(0x3d889),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x3d88b): { /* add al, cl */ tick(s,UINT32_C(0x3d88b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d88d): { /* fld qword ptr [ebx] */ tick(s,UINT32_C(0x3d88d),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)); }
case UINT32_C(0x3d88f): { /* add byte ptr [ecx + 0x56], dl */ tick(s,UINT32_C(0x3d88f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[1])),v,8); }
s->ip=UINT32_C(0x3d892);return;
case UINT32_C(0x3d890): { /* push ecx */ tick(s,UINT32_C(0x3d890),1); push(s,s->r[1],32); }
case UINT32_C(0x3d891): { /* push esi */ tick(s,UINT32_C(0x3d891),1); push(s,s->r[6],32); }
case UINT32_C(0x3d892): { /* push edi */ tick(s,UINT32_C(0x3d892),1); push(s,s->r[7],32); }
case UINT32_C(0x3d893): { /* push ebp */ tick(s,UINT32_C(0x3d893),1); push(s,s->r[5],32); }
case UINT32_C(0x3d894): { /* mov ebp, esp */ tick(s,UINT32_C(0x3d894),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3d896): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x3d896),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d899): { /* mov esi, eax */ tick(s,UINT32_C(0x3d899),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3d89b): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x3d89b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3d89e): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x3d89e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x3d8a1): { /* test esi, esi */ tick(s,UINT32_C(0x3d8a1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d8a3): { /* je 0x3deb2 */ tick(s,UINT32_C(0x3d8a3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3deb2);return;} }
case UINT32_C(0x3d8a9): { /* cmp byte ptr [esi], 0xdc */ tick(s,UINT32_C(0x3d8a9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d8ac): { /* jne 0x3d8c5 */ tick(s,UINT32_C(0x3d8ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d8c5);return;} }
case UINT32_C(0x3d8ae): { /* push 0x65734 */ tick(s,UINT32_C(0x3d8ae),5); push(s,UINT32_C(0x65734),32); }
case UINT32_C(0x3d8b3): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d8b3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d8b9): { /* push edx */ tick(s,UINT32_C(0x3d8b9),1); push(s,s->r[2],32); }
case UINT32_C(0x3d8ba): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d8ba),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d8bf),32);s->ip=target;return; }
case UINT32_C(0x3d8bf): { /* add esp, 8 */ tick(s,UINT32_C(0x3d8bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d8c2): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3d8c2),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3d8c5): { /* cmp byte ptr [esi], 0xbb */ tick(s,UINT32_C(0x3d8c5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0xbb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d8c8): { /* jne 0x3d93d */ tick(s,UINT32_C(0x3d8c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d93d);return;} }
case UINT32_C(0x3d8ca): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3d8ca),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3d8cd): { /* push ebx */ tick(s,UINT32_C(0x3d8cd),1); push(s,s->r[3],32); }
case UINT32_C(0x3d8ce): { /* push 0x65740 */ tick(s,UINT32_C(0x3d8ce),5); push(s,UINT32_C(0x65740),32); }
case UINT32_C(0x3d8d3): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d8d3),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d8d9): { /* push ecx */ tick(s,UINT32_C(0x3d8d9),1); push(s,s->r[1],32); }
case UINT32_C(0x3d8da): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d8da),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d8df),32);s->ip=target;return; }
case UINT32_C(0x3d8df): { /* add esp, 0xc */ tick(s,UINT32_C(0x3d8df),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d8e2): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3d8e2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3d8e5): { /* test ebx, ebx */ tick(s,UINT32_C(0x3d8e5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3d8e7): { /* je 0x3deb2 */ tick(s,UINT32_C(0x3d8e7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3deb2);return;} }
case UINT32_C(0x3d8ed): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3d8ed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3d8f0): { /* xor edx, edx */ tick(s,UINT32_C(0x3d8f0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d8f2): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3d8f2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3d8f8): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x3d8f8),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d8fb): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x3d8fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3d8fe): { /* and eax, 0xffff */ tick(s,UINT32_C(0x3d8fe),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d903): { /* mov edx, dword ptr [ecx + edx*4] */ tick(s,UINT32_C(0x3d903),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x3d906): { /* add eax, edx */ tick(s,UINT32_C(0x3d906),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d908): { /* push eax */ tick(s,UINT32_C(0x3d908),1); push(s,s->r[0],32); }
case UINT32_C(0x3d909): { /* push 0x65750 */ tick(s,UINT32_C(0x3d909),5); push(s,UINT32_C(0x65750),32); }
case UINT32_C(0x3d90e): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d90e),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d914): { /* push esi */ tick(s,UINT32_C(0x3d914),1); push(s,s->r[6],32); }
case UINT32_C(0x3d915): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d915),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d91a),32);s->ip=target;return; }
case UINT32_C(0x3d91a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3d91a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d91d): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x3d91d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x3d920): { /* call 0x42984 */ tick(s,UINT32_C(0x3d920),5); uint32_t target=UINT32_C(0x42984);push(s,UINT32_C(0x3d925),32);s->ip=target;return; }
case UINT32_C(0x3d925): { /* push 0x65764 */ tick(s,UINT32_C(0x3d925),5); push(s,UINT32_C(0x65764),32); }
case UINT32_C(0x3d92a): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d92a),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d930): { /* push edi */ tick(s,UINT32_C(0x3d930),1); push(s,s->r[7],32); }
case UINT32_C(0x3d931): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d931),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d936),32);s->ip=target;return; }
case UINT32_C(0x3d936): { /* add esp, 8 */ tick(s,UINT32_C(0x3d936),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d939): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x3d939),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3d93b): { /* jmp 0x3d8e5 */ tick(s,UINT32_C(0x3d93b),2); s->ip=UINT32_C(0x3d8e5);return; }
case UINT32_C(0x3d93d): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x3d93d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3d93f): { /* cmp dh, 0xbc */ tick(s,UINT32_C(0x3d93f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xbc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3d942): { /* jne 0x3d95c */ tick(s,UINT32_C(0x3d942),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3d95c);return;} }
case UINT32_C(0x3d944): { /* push 0x65768 */ tick(s,UINT32_C(0x3d944),5); push(s,UINT32_C(0x65768),32); }
case UINT32_C(0x3d949): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d949),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d94e): { /* push eax */ tick(s,UINT32_C(0x3d94e),1); push(s,s->r[0],32); }
case UINT32_C(0x3d94f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d94f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d954),32);s->ip=target;return; }
case UINT32_C(0x3d954): { /* add esp, 8 */ tick(s,UINT32_C(0x3d954),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d957): { /* jmp 0x3deb2 */ tick(s,UINT32_C(0x3d957),5); s->ip=UINT32_C(0x3deb2);return; }
case UINT32_C(0x3d95c): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3d95c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3d95e): { /* mov cl, dh */ tick(s,UINT32_C(0x3d95e),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d960): { /* cmp ecx, 0xac */ tick(s,UINT32_C(0x3d960),6); uint32_t a=s->r[1],b=UINT32_C(0xac),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d966): { /* jl 0x3d984 */ tick(s,UINT32_C(0x3d966),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3d984);return;} }
case UINT32_C(0x3d968): { /* push ecx */ tick(s,UINT32_C(0x3d968),1); push(s,s->r[1],32); }
case UINT32_C(0x3d969): { /* push 0x65774 */ tick(s,UINT32_C(0x3d969),5); push(s,UINT32_C(0x65774),32); }
case UINT32_C(0x3d96e): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3d96e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3d974): { /* push edx */ tick(s,UINT32_C(0x3d974),1); push(s,s->r[2],32); }
case UINT32_C(0x3d975): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3d975),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3d97a),32);s->ip=target;return; }
case UINT32_C(0x3d97a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3d97a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3d97d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3d97d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3d97f): { /* pop ebp */ tick(s,UINT32_C(0x3d97f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3d980): { /* pop edi */ tick(s,UINT32_C(0x3d980),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3d981): { /* pop esi */ tick(s,UINT32_C(0x3d981),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3d982): { /* pop ecx */ tick(s,UINT32_C(0x3d982),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3d983): { /* ret  */ tick(s,UINT32_C(0x3d983),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3d984): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3d984),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3d986): { /* mov bl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3d986),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3d989): { /* cmp ebx, 0xff */ tick(s,UINT32_C(0x3d989),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d98f): { /* je 0x3d9a1 */ tick(s,UINT32_C(0x3d98f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d9a1);return;} }
case UINT32_C(0x3d991): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x3d991),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d997): { /* jl 0x3d9ab */ tick(s,UINT32_C(0x3d997),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3d9ab);return;} }
case UINT32_C(0x3d999): { /* cmp ecx, 0xa7 */ tick(s,UINT32_C(0x3d999),6); uint32_t a=s->r[1],b=UINT32_C(0xa7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d99f): { /* jg 0x3d9ab */ tick(s,UINT32_C(0x3d99f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3d9ab);return;} }
case UINT32_C(0x3d9a1): { /* mov edi, 0x6a7d8 */ tick(s,UINT32_C(0x3d9a1),5); s->r[7]=(UINT32_C(0x6a7d8)); }
case UINT32_C(0x3d9a6): { /* jmp 0x3da2c */ tick(s,UINT32_C(0x3d9a6),5); s->ip=UINT32_C(0x3da2c);return; }
case UINT32_C(0x3d9ab): { /* test bl, 0xc0 */ tick(s,UINT32_C(0x3d9ab),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d9ae): { /* je 0x3da04 */ tick(s,UINT32_C(0x3d9ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3da04);return;} }
case UINT32_C(0x3d9b0): { /* test bl, 0x40 */ tick(s,UINT32_C(0x3d9b0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x3d9b3): { /* je 0x3d9bc */ tick(s,UINT32_C(0x3d9b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3d9bc);return;} }
case UINT32_C(0x3d9b5): { /* mov edi, 0x65784 */ tick(s,UINT32_C(0x3d9b5),5); s->r[7]=(UINT32_C(0x65784)); }
case UINT32_C(0x3d9ba): { /* jmp 0x3d9c1 */ tick(s,UINT32_C(0x3d9ba),2); s->ip=UINT32_C(0x3d9c1);return; }
case UINT32_C(0x3d9bc): { /* mov edi, 0x6578c */ tick(s,UINT32_C(0x3d9bc),5); s->r[7]=(UINT32_C(0x6578c)); }
case UINT32_C(0x3d9c1): { /* and ebx, 0x1f */ tick(s,UINT32_C(0x3d9c1),3); uint32_t a=s->r[3],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3d9c4): { /* cmp ebx, 9 */ tick(s,UINT32_C(0x3d9c4),3); uint32_t a=s->r[3],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x3d9c7): { /* jle 0x3d9e0 */ tick(s,UINT32_C(0x3d9c7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3d9e0);return;} }
case UINT32_C(0x3d9c9): { /* mov eax, 0xa */ tick(s,UINT32_C(0x3d9c9),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x3d9ce): { /* mov edx, ebx */ tick(s,UINT32_C(0x3d9ce),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3d9d0): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3d9d0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3d9d3): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3d9d3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3d9d6): { /* mov eax, ebx */ tick(s,UINT32_C(0x3d9d6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3d9d8): { /* idiv dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3d9d8),3); divide_guest(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32,1); }
case UINT32_C(0x3d9db): { /* add eax, 0x30 */ tick(s,UINT32_C(0x3d9db),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3d9de): { /* jmp 0x3d9e5 */ tick(s,UINT32_C(0x3d9de),2); s->ip=UINT32_C(0x3d9e5);return; }
case UINT32_C(0x3d9e0): { /* mov eax, 0x20 */ tick(s,UINT32_C(0x3d9e0),5); s->r[0]=(UINT32_C(0x20)); }
case UINT32_C(0x3d9e5): { /* mov edx, 0xa */ tick(s,UINT32_C(0x3d9e5),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x3d9ea): { /* mov byte ptr [edi + 3], al */ tick(s,UINT32_C(0x3d9ea),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3d9ed): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x3d9ed),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3d9f0): { /* mov eax, ebx */ tick(s,UINT32_C(0x3d9f0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3d9f2): { /* mov edx, ebx */ tick(s,UINT32_C(0x3d9f2),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3d9f4): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3d9f4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3d9f7): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x3d9f7),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x3d9fa): { /* idiv ebx */ tick(s,UINT32_C(0x3d9fa),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x3d9fc): { /* add edx, 0x30 */ tick(s,UINT32_C(0x3d9fc),3); uint32_t a=s->r[2],b=UINT32_C(0x30),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3d9ff): { /* mov byte ptr [edi + 4], dl */ tick(s,UINT32_C(0x3d9ff),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3da02): { /* jmp 0x3da2c */ tick(s,UINT32_C(0x3da02),2); s->ip=UINT32_C(0x3da2c);return; }
case UINT32_C(0x3da04): { /* mov eax, 0x6ab67 */ tick(s,UINT32_C(0x3da04),5); s->r[0]=(UINT32_C(0x6ab67)); }
case UINT32_C(0x3da09): { /* mov edx, ebx */ tick(s,UINT32_C(0x3da09),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3da0b): { /* mov ebx, 0xb */ tick(s,UINT32_C(0x3da0b),5); s->r[3]=(UINT32_C(0xb)); }
case UINT32_C(0x3da10): { /* call 0x54f15 */ tick(s,UINT32_C(0x3da10),5); uint32_t target=UINT32_C(0x54f15);push(s,UINT32_C(0x3da15),32);s->ip=target;return; }
case UINT32_C(0x3da15): { /* test eax, eax */ tick(s,UINT32_C(0x3da15),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3da17): { /* jne 0x3da20 */ tick(s,UINT32_C(0x3da17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3da20);return;} }
case UINT32_C(0x3da19): { /* mov edi, 0x6a7d8 */ tick(s,UINT32_C(0x3da19),5); s->r[7]=(UINT32_C(0x6a7d8)); }
case UINT32_C(0x3da1e): { /* jmp 0x3da2c */ tick(s,UINT32_C(0x3da1e),2); s->ip=UINT32_C(0x3da2c);return; }
case UINT32_C(0x3da20): { /* sub eax, 0x6ab67 */ tick(s,UINT32_C(0x3da20),5); uint32_t a=s->r[0],b=UINT32_C(0x6ab67),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3da25): { /* mov edi, dword ptr [eax*4 + 0x6ab74] */ tick(s,UINT32_C(0x3da25),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ab74) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x3da2c): { /* push edi */ tick(s,UINT32_C(0x3da2c),1); push(s,s->r[7],32); }
case UINT32_C(0x3da2d): { /* push 0x65794 */ tick(s,UINT32_C(0x3da2d),5); push(s,UINT32_C(0x65794),32); }
case UINT32_C(0x3da32): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3da32),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3da38): { /* push edi */ tick(s,UINT32_C(0x3da38),1); push(s,s->r[7],32); }
case UINT32_C(0x3da39): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3da39),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3da3e),32);s->ip=target;return; }
case UINT32_C(0x3da3e): { /* add esp, 0xc */ tick(s,UINT32_C(0x3da3e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3da41): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x3da41),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3da44): { /* jg 0x3da4a */ tick(s,UINT32_C(0x3da44),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3da4a);return;} }
case UINT32_C(0x3da46): { /* xor eax, eax */ tick(s,UINT32_C(0x3da46),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3da48): { /* jmp 0x3da70 */ tick(s,UINT32_C(0x3da48),2); s->ip=UINT32_C(0x3da70);return; }
case UINT32_C(0x3da4a): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x3da4a),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3da50): { /* jl 0x3da63 */ tick(s,UINT32_C(0x3da50),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3da63);return;} }
case UINT32_C(0x3da52): { /* cmp ecx, 0xaa */ tick(s,UINT32_C(0x3da52),6); uint32_t a=s->r[1],b=UINT32_C(0xaa),v=alu(s,2,a,b,32); }
case UINT32_C(0x3da58): { /* jg 0x3da63 */ tick(s,UINT32_C(0x3da58),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3da63);return;} }
case UINT32_C(0x3da5a): { /* mov dword ptr [ebp - 8], 0xffffffff */ tick(s,UINT32_C(0x3da5a),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x3da61): { /* jmp 0x3da73 */ tick(s,UINT32_C(0x3da61),2); s->ip=UINT32_C(0x3da73);return; }
case UINT32_C(0x3da63): { /* cmp ecx, 0xb1 */ tick(s,UINT32_C(0x3da63),6); uint32_t a=s->r[1],b=UINT32_C(0xb1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3da69): { /* jge 0x3da73 */ tick(s,UINT32_C(0x3da69),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3da73);return;} }
case UINT32_C(0x3da6b): { /* xor eax, eax */ tick(s,UINT32_C(0x3da6b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3da6d): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x3da6d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3da70): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3da70),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3da73): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x3da73),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3da77): { /* jl 0x3daa5 */ tick(s,UINT32_C(0x3da77),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3daa5);return;} }
case UINT32_C(0x3da79): { /* cmp byte ptr [esi], 7 */ tick(s,UINT32_C(0x3da79),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3da7c): { /* seta al */ tick(s,UINT32_C(0x3da7c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3da7f): { /* and eax, 0xff */ tick(s,UINT32_C(0x3da7f),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3da84): { /* je 0x3daa5 */ tick(s,UINT32_C(0x3da84),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3daa5);return;} }
case UINT32_C(0x3da86): { /* xor eax, eax */ tick(s,UINT32_C(0x3da86),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3da88): { /* mov al, byte ptr [esi + 4] */ tick(s,UINT32_C(0x3da88),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3da8b): { /* push eax */ tick(s,UINT32_C(0x3da8b),1); push(s,s->r[0],32); }
case UINT32_C(0x3da8c): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3da8c),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3da8f): { /* push edi */ tick(s,UINT32_C(0x3da8f),1); push(s,s->r[7],32); }
case UINT32_C(0x3da90): { /* push 0x6579c */ tick(s,UINT32_C(0x3da90),5); push(s,UINT32_C(0x6579c),32); }
case UINT32_C(0x3da95): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3da95),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3da9a): { /* push eax */ tick(s,UINT32_C(0x3da9a),1); push(s,s->r[0],32); }
case UINT32_C(0x3da9b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3da9b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3daa0),32);s->ip=target;return; }
case UINT32_C(0x3daa0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3daa0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3daa3): { /* jmp 0x3dab9 */ tick(s,UINT32_C(0x3daa3),2); s->ip=UINT32_C(0x3dab9);return; }
case UINT32_C(0x3daa5): { /* push 0x657a8 */ tick(s,UINT32_C(0x3daa5),5); push(s,UINT32_C(0x657a8),32); }
case UINT32_C(0x3daaa): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3daaa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dab0): { /* push edx */ tick(s,UINT32_C(0x3dab0),1); push(s,s->r[2],32); }
case UINT32_C(0x3dab1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dab1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dab6),32);s->ip=target;return; }
case UINT32_C(0x3dab6): { /* add esp, 8 */ tick(s,UINT32_C(0x3dab6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dab9): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x3dab9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dabc): { /* and al, 7 */ tick(s,UINT32_C(0x3dabc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dabe): { /* cmp al, 1 */ tick(s,UINT32_C(0x3dabe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dac0): { /* jb 0x3dae6 */ tick(s,UINT32_C(0x3dac0),2); if((s->flags&CF)){s->ip=UINT32_C(0x3dae6);return;} }
case UINT32_C(0x3dac2): { /* jbe 0x3daca */ tick(s,UINT32_C(0x3dac2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3daca);return;} }
case UINT32_C(0x3dac4): { /* cmp al, 2 */ tick(s,UINT32_C(0x3dac4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dac6): { /* je 0x3dad8 */ tick(s,UINT32_C(0x3dac6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dad8);return;} }
case UINT32_C(0x3dac8): { /* jmp 0x3dae6 */ tick(s,UINT32_C(0x3dac8),2); s->ip=UINT32_C(0x3dae6);return; }
case UINT32_C(0x3daca): { /* push 0x657b4 */ tick(s,UINT32_C(0x3daca),5); push(s,UINT32_C(0x657b4),32); }
case UINT32_C(0x3dacf): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dacf),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dad5): { /* push ebx */ tick(s,UINT32_C(0x3dad5),1); push(s,s->r[3],32); }
case UINT32_C(0x3dad6): { /* jmp 0x3daf1 */ tick(s,UINT32_C(0x3dad6),2); s->ip=UINT32_C(0x3daf1);return; }
case UINT32_C(0x3dad8): { /* push 0x657bc */ tick(s,UINT32_C(0x3dad8),5); push(s,UINT32_C(0x657bc),32); }
case UINT32_C(0x3dadd): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dadd),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dae3): { /* push edi */ tick(s,UINT32_C(0x3dae3),1); push(s,s->r[7],32); }
case UINT32_C(0x3dae4): { /* jmp 0x3daf1 */ tick(s,UINT32_C(0x3dae4),2); s->ip=UINT32_C(0x3daf1);return; }
case UINT32_C(0x3dae6): { /* push 0x657c4 */ tick(s,UINT32_C(0x3dae6),5); push(s,UINT32_C(0x657c4),32); }
case UINT32_C(0x3daeb): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3daeb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3daf0): { /* push eax */ tick(s,UINT32_C(0x3daf0),1); push(s,s->r[0],32); }
case UINT32_C(0x3daf1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3daf1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3daf6),32);s->ip=target;return; }
case UINT32_C(0x3daf6): { /* add esp, 8 */ tick(s,UINT32_C(0x3daf6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3daf9): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x3daf9),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3dafd): { /* jne 0x3db06 */ tick(s,UINT32_C(0x3dafd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3db06);return;} }
case UINT32_C(0x3daff): { /* mov eax, 0x2f */ tick(s,UINT32_C(0x3daff),5); s->r[0]=(UINT32_C(0x2f)); }
case UINT32_C(0x3db04): { /* jmp 0x3db0b */ tick(s,UINT32_C(0x3db04),2); s->ip=UINT32_C(0x3db0b);return; }
case UINT32_C(0x3db06): { /* mov eax, 0x5c */ tick(s,UINT32_C(0x3db06),5); s->r[0]=(UINT32_C(0x5c)); }
case UINT32_C(0x3db0b): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3db0b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3db0e): { /* mov edx, eax */ tick(s,UINT32_C(0x3db0e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3db10): { /* jmp 0x3db27 */ tick(s,UINT32_C(0x3db10),2); s->ip=UINT32_C(0x3db27);return; }
case UINT32_C(0x3db12): { /* push edx */ tick(s,UINT32_C(0x3db12),1); push(s,s->r[2],32); }
case UINT32_C(0x3db13): { /* push 0x657cc */ tick(s,UINT32_C(0x3db13),5); push(s,UINT32_C(0x657cc),32); }
case UINT32_C(0x3db18): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3db18),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3db1e): { /* push edi */ tick(s,UINT32_C(0x3db1e),1); push(s,s->r[7],32); }
case UINT32_C(0x3db1f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3db1f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3db24),32);s->ip=target;return; }
case UINT32_C(0x3db24): { /* add esp, 0xc */ tick(s,UINT32_C(0x3db24),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3db27): { /* dec ebx */ tick(s,UINT32_C(0x3db27),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3db28): { /* test ebx, ebx */ tick(s,UINT32_C(0x3db28),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3db2a): { /* jge 0x3db12 */ tick(s,UINT32_C(0x3db2a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3db12);return;} }
case UINT32_C(0x3db2c): { /* push 0x657d0 */ tick(s,UINT32_C(0x3db2c),5); push(s,UINT32_C(0x657d0),32); }
case UINT32_C(0x3db31): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3db31),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3db36): { /* push eax */ tick(s,UINT32_C(0x3db36),1); push(s,s->r[0],32); }
case UINT32_C(0x3db37): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3db37),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3db3c),32);s->ip=target;return; }
case UINT32_C(0x3db3c): { /* add esp, 8 */ tick(s,UINT32_C(0x3db3c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3db3f): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x3db3f),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3db42): { /* jg 0x3dd35 */ tick(s,UINT32_C(0x3db42),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3dd35);return;} }
case UINT32_C(0x3db48): { /* lea eax, [ecx - 1] */ tick(s,UINT32_C(0x3db48),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[1])); }
case UINT32_C(0x3db4b): { /* cmp eax, 6 */ tick(s,UINT32_C(0x3db4b),3); uint32_t a=s->r[0],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3db4e): { /* ja 0x3dd1a */ tick(s,UINT32_C(0x3db4e),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3dd1a);return;} }
case UINT32_C(0x3db54): { /* jmp dword ptr cs:[eax*4 + 0x3d858] */ tick(s,UINT32_C(0x3db54),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3d858) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3db5c): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3db5c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3db5f): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x3db5f),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3db62): { /* jne 0x3db6b */ tick(s,UINT32_C(0x3db62),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3db6b);return;} }
case UINT32_C(0x3db64): { /* mov eax, 0x657d8 */ tick(s,UINT32_C(0x3db64),5); s->r[0]=(UINT32_C(0x657d8)); }
case UINT32_C(0x3db69): { /* jmp 0x3db70 */ tick(s,UINT32_C(0x3db69),2); s->ip=UINT32_C(0x3db70);return; }
case UINT32_C(0x3db6b): { /* mov eax, 0x657e4 */ tick(s,UINT32_C(0x3db6b),5); s->r[0]=(UINT32_C(0x657e4)); }
case UINT32_C(0x3db70): { /* push eax */ tick(s,UINT32_C(0x3db70),1); push(s,s->r[0],32); }
case UINT32_C(0x3db71): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3db71),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3db77): { /* push edx */ tick(s,UINT32_C(0x3db77),1); push(s,s->r[2],32); }
case UINT32_C(0x3db78): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3db78),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3db7d),32);s->ip=target;return; }
case UINT32_C(0x3db7d): { /* add esp, 8 */ tick(s,UINT32_C(0x3db7d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3db80): { /* mov cl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x3db80),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3db83): { /* cmp cl, 0x19 */ tick(s,UINT32_C(0x3db83),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x3db86): { /* jne 0x3db95 */ tick(s,UINT32_C(0x3db86),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3db95);return;} }
case UINT32_C(0x3db88): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3db88),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3db8b): { /* call 0x42984 */ tick(s,UINT32_C(0x3db8b),5); uint32_t target=UINT32_C(0x42984);push(s,UINT32_C(0x3db90),32);s->ip=target;return; }
case UINT32_C(0x3db90): { /* jmp 0x3dc11 */ tick(s,UINT32_C(0x3db90),5); s->ip=UINT32_C(0x3dc11);return; }
case UINT32_C(0x3db95): { /* cmp cl, 0x14 */ tick(s,UINT32_C(0x3db95),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x3db98): { /* jne 0x3dbd9 */ tick(s,UINT32_C(0x3db98),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3dbd9);return;} }
case UINT32_C(0x3db9a): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3db9a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3db9d): { /* push ecx */ tick(s,UINT32_C(0x3db9d),1); push(s,s->r[1],32); }
case UINT32_C(0x3db9e): { /* test ebx, ebx */ tick(s,UINT32_C(0x3db9e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dba0): { /* je 0x3dbbd */ tick(s,UINT32_C(0x3dba0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dbbd);return;} }
case UINT32_C(0x3dba2): { /* xor eax, eax */ tick(s,UINT32_C(0x3dba2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dba4): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3dba4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dba7): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3dba7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3dbad): { /* shl eax, 2 */ tick(s,UINT32_C(0x3dbad),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3dbb0): { /* add eax, edx */ tick(s,UINT32_C(0x3dbb0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dbb2): { /* xor edx, edx */ tick(s,UINT32_C(0x3dbb2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3dbb4): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3dbb4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3dbb6): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x3dbb6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3dbb9): { /* add eax, edx */ tick(s,UINT32_C(0x3dbb9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dbbb): { /* jmp 0x3dbc2 */ tick(s,UINT32_C(0x3dbbb),2); s->ip=UINT32_C(0x3dbc2);return; }
case UINT32_C(0x3dbbd): { /* mov eax, 0x657f0 */ tick(s,UINT32_C(0x3dbbd),5); s->r[0]=(UINT32_C(0x657f0)); }
case UINT32_C(0x3dbc2): { /* push eax */ tick(s,UINT32_C(0x3dbc2),1); push(s,s->r[0],32); }
case UINT32_C(0x3dbc3): { /* push 0x657f8 */ tick(s,UINT32_C(0x3dbc3),5); push(s,UINT32_C(0x657f8),32); }
case UINT32_C(0x3dbc8): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dbc8),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dbce): { /* push edi */ tick(s,UINT32_C(0x3dbce),1); push(s,s->r[7],32); }
case UINT32_C(0x3dbcf): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dbcf),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dbd4),32);s->ip=target;return; }
case UINT32_C(0x3dbd4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3dbd4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dbd7): { /* jmp 0x3dc11 */ tick(s,UINT32_C(0x3dbd7),2); s->ip=UINT32_C(0x3dc11);return; }
case UINT32_C(0x3dbd9): { /* test ebx, ebx */ tick(s,UINT32_C(0x3dbd9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dbdb): { /* je 0x3dbf8 */ tick(s,UINT32_C(0x3dbdb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dbf8);return;} }
case UINT32_C(0x3dbdd): { /* xor eax, eax */ tick(s,UINT32_C(0x3dbdd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dbdf): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x3dbdf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dbe2): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x3dbe2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x3dbe8): { /* shl eax, 2 */ tick(s,UINT32_C(0x3dbe8),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x3dbeb): { /* add eax, edx */ tick(s,UINT32_C(0x3dbeb),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dbed): { /* xor edx, edx */ tick(s,UINT32_C(0x3dbed),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3dbef): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3dbef),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3dbf1): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x3dbf1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3dbf4): { /* add eax, edx */ tick(s,UINT32_C(0x3dbf4),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dbf6): { /* jmp 0x3dbfd */ tick(s,UINT32_C(0x3dbf6),2); s->ip=UINT32_C(0x3dbfd);return; }
case UINT32_C(0x3dbf8): { /* mov eax, 0x657f0 */ tick(s,UINT32_C(0x3dbf8),5); s->r[0]=(UINT32_C(0x657f0)); }
case UINT32_C(0x3dbfd): { /* push eax */ tick(s,UINT32_C(0x3dbfd),1); push(s,s->r[0],32); }
case UINT32_C(0x3dbfe): { /* push 0x65808 */ tick(s,UINT32_C(0x3dbfe),5); push(s,UINT32_C(0x65808),32); }
case UINT32_C(0x3dc03): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dc03),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dc08): { /* push eax */ tick(s,UINT32_C(0x3dc08),1); push(s,s->r[0],32); }
case UINT32_C(0x3dc09): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dc09),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dc0e),32);s->ip=target;return; }
case UINT32_C(0x3dc0e): { /* add esp, 0xc */ tick(s,UINT32_C(0x3dc0e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dc11): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x3dc11),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dc14): { /* cmp al, 0xe */ tick(s,UINT32_C(0x3dc14),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dc16): { /* ja 0x3dc38 */ tick(s,UINT32_C(0x3dc16),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3dc38);return;} }
case UINT32_C(0x3dc18): { /* cmp al, 0xb */ tick(s,UINT32_C(0x3dc18),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x3dc1a): { /* je 0x3dc38 */ tick(s,UINT32_C(0x3dc1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dc38);return;} }
case UINT32_C(0x3dc1c): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3dc1c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3dc1f): { /* test edx, edx */ tick(s,UINT32_C(0x3dc1f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dc21): { /* je 0x3dc38 */ tick(s,UINT32_C(0x3dc21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dc38);return;} }
case UINT32_C(0x3dc23): { /* push edx */ tick(s,UINT32_C(0x3dc23),1); push(s,s->r[2],32); }
case UINT32_C(0x3dc24): { /* push 0x6580c */ tick(s,UINT32_C(0x3dc24),5); push(s,UINT32_C(0x6580c),32); }
case UINT32_C(0x3dc29): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dc29),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dc2f): { /* push ecx */ tick(s,UINT32_C(0x3dc2f),1); push(s,s->r[1],32); }
case UINT32_C(0x3dc30): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dc30),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dc35),32);s->ip=target;return; }
case UINT32_C(0x3dc35): { /* add esp, 0xc */ tick(s,UINT32_C(0x3dc35),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dc38): { /* xor eax, eax */ tick(s,UINT32_C(0x3dc38),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dc3a): { /* mov al, byte ptr [esi + 4] */ tick(s,UINT32_C(0x3dc3a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dc3d): { /* push eax */ tick(s,UINT32_C(0x3dc3d),1); push(s,s->r[0],32); }
case UINT32_C(0x3dc3e): { /* xor eax, eax */ tick(s,UINT32_C(0x3dc3e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dc40): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x3dc40),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dc43): { /* push eax */ tick(s,UINT32_C(0x3dc43),1); push(s,s->r[0],32); }
case UINT32_C(0x3dc44): { /* xor eax, eax */ tick(s,UINT32_C(0x3dc44),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dc46): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3dc46),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dc49): { /* push eax */ tick(s,UINT32_C(0x3dc49),1); push(s,s->r[0],32); }
case UINT32_C(0x3dc4a): { /* push 0x65814 */ tick(s,UINT32_C(0x3dc4a),5); push(s,UINT32_C(0x65814),32); }
case UINT32_C(0x3dc4f): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dc4f),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dc55): { /* push edi */ tick(s,UINT32_C(0x3dc55),1); push(s,s->r[7],32); }
case UINT32_C(0x3dc56): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dc56),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dc5b),32);s->ip=target;return; }
case UINT32_C(0x3dc5b): { /* mov dl, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x3dc5b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dc5e): { /* add esp, 0x14 */ tick(s,UINT32_C(0x3dc5e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dc61): { /* test dl, 0x60 */ tick(s,UINT32_C(0x3dc61),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,4,a,b,8); }
case UINT32_C(0x3dc64): { /* je 0x3dc8d */ tick(s,UINT32_C(0x3dc64),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dc8d);return;} }
case UINT32_C(0x3dc66): { /* xor eax, eax */ tick(s,UINT32_C(0x3dc66),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dc68): { /* mov al, dl */ tick(s,UINT32_C(0x3dc68),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dc6a): { /* mov ecx, eax */ tick(s,UINT32_C(0x3dc6a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3dc6c): { /* and ecx, 0x60 */ tick(s,UINT32_C(0x3dc6c),3); uint32_t a=s->r[1],b=UINT32_C(0x60),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3dc6f): { /* mov eax, 1 */ tick(s,UINT32_C(0x3dc6f),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3dc74): { /* sar ecx, 5 */ tick(s,UINT32_C(0x3dc74),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x5),32);s->r[1]=(v); }
case UINT32_C(0x3dc77): { /* shl eax, cl */ tick(s,UINT32_C(0x3dc77),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x3dc79): { /* push eax */ tick(s,UINT32_C(0x3dc79),1); push(s,s->r[0],32); }
case UINT32_C(0x3dc7a): { /* push 0x65834 */ tick(s,UINT32_C(0x3dc7a),5); push(s,UINT32_C(0x65834),32); }
case UINT32_C(0x3dc7f): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dc7f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dc84): { /* push eax */ tick(s,UINT32_C(0x3dc84),1); push(s,s->r[0],32); }
case UINT32_C(0x3dc85): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dc85),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dc8a),32);s->ip=target;return; }
case UINT32_C(0x3dc8a): { /* add esp, 0xc */ tick(s,UINT32_C(0x3dc8a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dc8d): { /* test byte ptr [esi + 0x10], 0x80 */ tick(s,UINT32_C(0x3dc8d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3dc91): { /* je 0x3dd1a */ tick(s,UINT32_C(0x3dc91),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3dd1a);return;} }
case UINT32_C(0x3dc97): { /* push 0x6583c */ tick(s,UINT32_C(0x3dc97),5); push(s,UINT32_C(0x6583c),32); }
case UINT32_C(0x3dc9c): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dc9c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dca2): { /* push edx */ tick(s,UINT32_C(0x3dca2),1); push(s,s->r[2],32); }
case UINT32_C(0x3dca3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dca3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dca8),32);s->ip=target;return; }
case UINT32_C(0x3dca8): { /* add esp, 8 */ tick(s,UINT32_C(0x3dca8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dcab): { /* jmp 0x3dd1a */ tick(s,UINT32_C(0x3dcab),2); s->ip=UINT32_C(0x3dd1a);return; }
case UINT32_C(0x3dcad): { /* mov ebx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3dcad),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3dcb0): { /* push ebx */ tick(s,UINT32_C(0x3dcb0),1); push(s,s->r[3],32); }
case UINT32_C(0x3dcb1): { /* push 0x65844 */ tick(s,UINT32_C(0x3dcb1),5); push(s,UINT32_C(0x65844),32); }
case UINT32_C(0x3dcb6): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dcb6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dcbc): { /* push ecx */ tick(s,UINT32_C(0x3dcbc),1); push(s,s->r[1],32); }
case UINT32_C(0x3dcbd): { /* jmp 0x3dd12 */ tick(s,UINT32_C(0x3dcbd),2); s->ip=UINT32_C(0x3dd12);return; }
case UINT32_C(0x3dcbf): { /* mov edi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x3dcbf),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x3dcc2): { /* push edi */ tick(s,UINT32_C(0x3dcc2),1); push(s,s->r[7],32); }
case UINT32_C(0x3dcc3): { /* push 0x65850 */ tick(s,UINT32_C(0x3dcc3),5); push(s,UINT32_C(0x65850),32); }
case UINT32_C(0x3dcc8): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dcc8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dccd): { /* push eax */ tick(s,UINT32_C(0x3dccd),1); push(s,s->r[0],32); }
case UINT32_C(0x3dcce): { /* jmp 0x3dd12 */ tick(s,UINT32_C(0x3dcce),2); s->ip=UINT32_C(0x3dd12);return; }
case UINT32_C(0x3dcd0): { /* push 0x65860 */ tick(s,UINT32_C(0x3dcd0),5); push(s,UINT32_C(0x65860),32); }
case UINT32_C(0x3dcd5): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dcd5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dcdb): { /* push edx */ tick(s,UINT32_C(0x3dcdb),1); push(s,s->r[2],32); }
case UINT32_C(0x3dcdc): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dcdc),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dce1),32);s->ip=target;return; }
case UINT32_C(0x3dce1): { /* add esp, 8 */ tick(s,UINT32_C(0x3dce1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dce4): { /* jmp 0x3dd1a */ tick(s,UINT32_C(0x3dce4),2); s->ip=UINT32_C(0x3dd1a);return; }
case UINT32_C(0x3dce6): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3dce6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3dce9): { /* push ebx */ tick(s,UINT32_C(0x3dce9),1); push(s,s->r[3],32); }
case UINT32_C(0x3dcea): { /* push 0x6586c */ tick(s,UINT32_C(0x3dcea),5); push(s,UINT32_C(0x6586c),32); }
case UINT32_C(0x3dcef): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dcef),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dcf5): { /* push ecx */ tick(s,UINT32_C(0x3dcf5),1); push(s,s->r[1],32); }
case UINT32_C(0x3dcf6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dcf6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dcfb),32);s->ip=target;return; }
case UINT32_C(0x3dcfb): { /* add esp, 0xc */ tick(s,UINT32_C(0x3dcfb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dcfe): { /* mov edi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3dcfe),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3dd01): { /* test edi, edi */ tick(s,UINT32_C(0x3dd01),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3dd03): { /* je 0x3dd1a */ tick(s,UINT32_C(0x3dd03),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dd1a);return;} }
case UINT32_C(0x3dd05): { /* push edi */ tick(s,UINT32_C(0x3dd05),1); push(s,s->r[7],32); }
case UINT32_C(0x3dd06): { /* push 0x6587c */ tick(s,UINT32_C(0x3dd06),5); push(s,UINT32_C(0x6587c),32); }
case UINT32_C(0x3dd0b): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dd0b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dd11): { /* push edx */ tick(s,UINT32_C(0x3dd11),1); push(s,s->r[2],32); }
case UINT32_C(0x3dd12): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dd12),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dd17),32);s->ip=target;return; }
case UINT32_C(0x3dd17): { /* add esp, 0xc */ tick(s,UINT32_C(0x3dd17),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd1a): { /* push 0x65764 */ tick(s,UINT32_C(0x3dd1a),5); push(s,UINT32_C(0x65764),32); }
case UINT32_C(0x3dd1f): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dd1f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dd25): { /* push ebx */ tick(s,UINT32_C(0x3dd25),1); push(s,s->r[3],32); }
case UINT32_C(0x3dd26): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dd26),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dd2b),32);s->ip=target;return; }
case UINT32_C(0x3dd2b): { /* add esp, 8 */ tick(s,UINT32_C(0x3dd2b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd2e): { /* mov esp, ebp */ tick(s,UINT32_C(0x3dd2e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3dd30): { /* pop ebp */ tick(s,UINT32_C(0x3dd30),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3dd31): { /* pop edi */ tick(s,UINT32_C(0x3dd31),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3dd32): { /* pop esi */ tick(s,UINT32_C(0x3dd32),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3dd33): { /* pop ecx */ tick(s,UINT32_C(0x3dd33),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3dd34): { /* ret  */ tick(s,UINT32_C(0x3dd34),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dd35): { /* lea eax, [ecx - 0xa4] */ tick(s,UINT32_C(0x3dd35),6); s->r[0]=((UINT32_C(0xffffff5c) + s->r[1])); }
case UINT32_C(0x3dd3b): { /* cmp eax, 6 */ tick(s,UINT32_C(0x3dd3b),3); uint32_t a=s->r[0],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3dd3e): { /* ja 0x3dde7 */ tick(s,UINT32_C(0x3dd3e),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3dde7);return;} }
case UINT32_C(0x3dd44): { /* jmp dword ptr cs:[eax*4 + 0x3d874] */ tick(s,UINT32_C(0x3dd44),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x3d874) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x3dd4c): { /* mov eax, dword ptr [esi + 2] */ tick(s,UINT32_C(0x3dd4c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x3dd4f): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3dd4f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3dd52): { /* push eax */ tick(s,UINT32_C(0x3dd52),1); push(s,s->r[0],32); }
case UINT32_C(0x3dd53): { /* xor eax, eax */ tick(s,UINT32_C(0x3dd53),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dd55): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3dd55),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dd57): { /* mov ecx, dword ptr [eax*4 + 0x6a7e8] */ tick(s,UINT32_C(0x3dd57),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a7e8) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x3dd5e): { /* push ecx */ tick(s,UINT32_C(0x3dd5e),1); push(s,s->r[1],32); }
case UINT32_C(0x3dd5f): { /* push 0x65880 */ tick(s,UINT32_C(0x3dd5f),5); push(s,UINT32_C(0x65880),32); }
case UINT32_C(0x3dd64): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dd64),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dd6a): { /* push esi */ tick(s,UINT32_C(0x3dd6a),1); push(s,s->r[6],32); }
case UINT32_C(0x3dd6b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dd6b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dd70),32);s->ip=target;return; }
case UINT32_C(0x3dd70): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3dd70),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd73): { /* mov esp, ebp */ tick(s,UINT32_C(0x3dd73),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3dd75): { /* pop ebp */ tick(s,UINT32_C(0x3dd75),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3dd76): { /* pop edi */ tick(s,UINT32_C(0x3dd76),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3dd77): { /* pop esi */ tick(s,UINT32_C(0x3dd77),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3dd78): { /* pop ecx */ tick(s,UINT32_C(0x3dd78),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3dd79): { /* ret  */ tick(s,UINT32_C(0x3dd79),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dd7a): { /* mov eax, dword ptr [esi + 2] */ tick(s,UINT32_C(0x3dd7a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x3dd7d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x3dd7d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x3dd80): { /* push eax */ tick(s,UINT32_C(0x3dd80),1); push(s,s->r[0],32); }
case UINT32_C(0x3dd81): { /* xor eax, eax */ tick(s,UINT32_C(0x3dd81),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3dd83): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3dd83),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3dd86): { /* push eax */ tick(s,UINT32_C(0x3dd86),1); push(s,s->r[0],32); }
case UINT32_C(0x3dd87): { /* push 0x6588c */ tick(s,UINT32_C(0x3dd87),5); push(s,UINT32_C(0x6588c),32); }
case UINT32_C(0x3dd8c): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dd8c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dd92): { /* push edi */ tick(s,UINT32_C(0x3dd92),1); push(s,s->r[7],32); }
case UINT32_C(0x3dd93): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dd93),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dd98),32);s->ip=target;return; }
case UINT32_C(0x3dd98): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3dd98),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dd9b): { /* jmp 0x3de0e */ tick(s,UINT32_C(0x3dd9b),2); s->ip=UINT32_C(0x3de0e);return; }
case UINT32_C(0x3dd9d): { /* push 0x658a0 */ tick(s,UINT32_C(0x3dd9d),5); push(s,UINT32_C(0x658a0),32); }
case UINT32_C(0x3dda2): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dda2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dda7): { /* push eax */ tick(s,UINT32_C(0x3dda7),1); push(s,s->r[0],32); }
case UINT32_C(0x3dda8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dda8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3ddad),32);s->ip=target;return; }
case UINT32_C(0x3ddad): { /* add esp, 8 */ tick(s,UINT32_C(0x3ddad),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ddb0): { /* jmp 0x3de0e */ tick(s,UINT32_C(0x3ddb0),2); s->ip=UINT32_C(0x3de0e);return; }
case UINT32_C(0x3ddb2): { /* push 0x658a8 */ tick(s,UINT32_C(0x3ddb2),5); push(s,UINT32_C(0x658a8),32); }
case UINT32_C(0x3ddb7): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3ddb7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3ddbd): { /* push edx */ tick(s,UINT32_C(0x3ddbd),1); push(s,s->r[2],32); }
case UINT32_C(0x3ddbe): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3ddbe),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3ddc3),32);s->ip=target;return; }
case UINT32_C(0x3ddc3): { /* add esp, 8 */ tick(s,UINT32_C(0x3ddc3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3ddc6): { /* jmp 0x3de0e */ tick(s,UINT32_C(0x3ddc6),2); s->ip=UINT32_C(0x3de0e);return; }
case UINT32_C(0x3ddc8): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3ddc8),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3ddcb): { /* push ebx */ tick(s,UINT32_C(0x3ddcb),1); push(s,s->r[3],32); }
case UINT32_C(0x3ddcc): { /* push 0x658ac */ tick(s,UINT32_C(0x3ddcc),5); push(s,UINT32_C(0x658ac),32); }
case UINT32_C(0x3ddd1): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3ddd1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3ddd7): { /* push ecx */ tick(s,UINT32_C(0x3ddd7),1); push(s,s->r[1],32); }
case UINT32_C(0x3ddd8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3ddd8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3dddd),32);s->ip=target;return; }
case UINT32_C(0x3dddd): { /* add esp, 0xc */ tick(s,UINT32_C(0x3dddd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3dde0): { /* mov esp, ebp */ tick(s,UINT32_C(0x3dde0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3dde2): { /* pop ebp */ tick(s,UINT32_C(0x3dde2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3dde3): { /* pop edi */ tick(s,UINT32_C(0x3dde3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3dde4): { /* pop esi */ tick(s,UINT32_C(0x3dde4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3dde5): { /* pop ecx */ tick(s,UINT32_C(0x3dde5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3dde6): { /* ret  */ tick(s,UINT32_C(0x3dde6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3dde7): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x3dde7),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x3dded): { /* jge 0x3de0e */ tick(s,UINT32_C(0x3dded),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3de0e);return;} }
case UINT32_C(0x3ddef): { /* xor eax, eax */ tick(s,UINT32_C(0x3ddef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ddf1): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3ddf1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ddf3): { /* mov edi, dword ptr [eax*4 + 0x6a7e8] */ tick(s,UINT32_C(0x3ddf3),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6a7e8) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x3ddfa): { /* push edi */ tick(s,UINT32_C(0x3ddfa),1); push(s,s->r[7],32); }
case UINT32_C(0x3ddfb): { /* push 0x658b8 */ tick(s,UINT32_C(0x3ddfb),5); push(s,UINT32_C(0x658b8),32); }
case UINT32_C(0x3de00): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3de00),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3de05): { /* push eax */ tick(s,UINT32_C(0x3de05),1); push(s,s->r[0],32); }
case UINT32_C(0x3de06): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3de06),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3de0b),32);s->ip=target;return; }
case UINT32_C(0x3de0b): { /* add esp, 0xc */ tick(s,UINT32_C(0x3de0b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de0e): { /* push 0x65764 */ tick(s,UINT32_C(0x3de0e),5); push(s,UINT32_C(0x65764),32); }
case UINT32_C(0x3de13): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3de13),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3de19): { /* push edx */ tick(s,UINT32_C(0x3de19),1); push(s,s->r[2],32); }
case UINT32_C(0x3de1a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3de1a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3de1f),32);s->ip=target;return; }
case UINT32_C(0x3de1f): { /* add esp, 8 */ tick(s,UINT32_C(0x3de1f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de22): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x3de22),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3de28): { /* jg 0x3deb2 */ tick(s,UINT32_C(0x3de28),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3deb2);return;} }
case UINT32_C(0x3de2e): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x3de2e),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x3de31): { /* je 0x3deb2 */ tick(s,UINT32_C(0x3de31),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3deb2);return;} }
case UINT32_C(0x3de37): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x3de37),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x3de3a): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x3de3a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3de3d): { /* inc edi */ tick(s,UINT32_C(0x3de3d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x3de3e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3de3e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3de40): { /* mov edx, edi */ tick(s,UINT32_C(0x3de40),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x3de42): { /* call 0x3d890 */ tick(s,UINT32_C(0x3de42),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x3de47),32);s->ip=target;return; }
case UINT32_C(0x3de47): { /* cmp ecx, 0xa7 */ tick(s,UINT32_C(0x3de47),6); uint32_t a=s->r[1],b=UINT32_C(0xa7),v=alu(s,2,a,b,32); }
case UINT32_C(0x3de4d): { /* jne 0x3de96 */ tick(s,UINT32_C(0x3de4d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3de96);return;} }
case UINT32_C(0x3de4f): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3de4f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3de52): { /* jmp 0x3de72 */ tick(s,UINT32_C(0x3de52),2); s->ip=UINT32_C(0x3de72);return; }
case UINT32_C(0x3de54): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3de54),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3de57): { /* push ecx */ tick(s,UINT32_C(0x3de57),1); push(s,s->r[1],32); }
case UINT32_C(0x3de58): { /* mov esi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3de58),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3de5b): { /* push esi */ tick(s,UINT32_C(0x3de5b),1); push(s,s->r[6],32); }
case UINT32_C(0x3de5c): { /* push 0x658c4 */ tick(s,UINT32_C(0x3de5c),5); push(s,UINT32_C(0x658c4),32); }
case UINT32_C(0x3de61): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3de61),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3de67): { /* push edi */ tick(s,UINT32_C(0x3de67),1); push(s,s->r[7],32); }
case UINT32_C(0x3de68): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3de68),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3de6d),32);s->ip=target;return; }
case UINT32_C(0x3de6d): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3de6d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de70): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x3de70),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3de72): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x3de72),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3de75): { /* jne 0x3de54 */ tick(s,UINT32_C(0x3de75),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3de54);return;} }
case UINT32_C(0x3de77): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3de77),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3de7a): { /* push edx */ tick(s,UINT32_C(0x3de7a),1); push(s,s->r[2],32); }
case UINT32_C(0x3de7b): { /* push 0x658d8 */ tick(s,UINT32_C(0x3de7b),5); push(s,UINT32_C(0x658d8),32); }
case UINT32_C(0x3de80): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3de80),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3de86): { /* push ebx */ tick(s,UINT32_C(0x3de86),1); push(s,s->r[3],32); }
case UINT32_C(0x3de87): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3de87),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3de8c),32);s->ip=target;return; }
case UINT32_C(0x3de8c): { /* add esp, 0xc */ tick(s,UINT32_C(0x3de8c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3de8f): { /* mov esp, ebp */ tick(s,UINT32_C(0x3de8f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3de91): { /* pop ebp */ tick(s,UINT32_C(0x3de91),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3de92): { /* pop edi */ tick(s,UINT32_C(0x3de92),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3de93): { /* pop esi */ tick(s,UINT32_C(0x3de93),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3de94): { /* pop ecx */ tick(s,UINT32_C(0x3de94),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3de95): { /* ret  */ tick(s,UINT32_C(0x3de95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3de96): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x3de96),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x3de9d): { /* je 0x3deb2 */ tick(s,UINT32_C(0x3de9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3deb2);return;} }
case UINT32_C(0x3de9f): { /* mov ecx, 1 */ tick(s,UINT32_C(0x3de9f),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x3dea4): { /* mov dword ptr [ebp - 0xc], edi */ tick(s,UINT32_C(0x3dea4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[7],32); }
case UINT32_C(0x3dea7): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x3dea7),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x3deaa): { /* mov dword ptr [ebp - 0x10], ecx */ tick(s,UINT32_C(0x3deaa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3dead): { /* jmp 0x3d8a1 */ tick(s,UINT32_C(0x3dead),5); s->ip=UINT32_C(0x3d8a1);return; }
case UINT32_C(0x3deb2): { /* mov esp, ebp */ tick(s,UINT32_C(0x3deb2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3deb4): { /* pop ebp */ tick(s,UINT32_C(0x3deb4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3deb5): { /* pop edi */ tick(s,UINT32_C(0x3deb5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3deb6): { /* pop esi */ tick(s,UINT32_C(0x3deb6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3deb7): { /* pop ecx */ tick(s,UINT32_C(0x3deb7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3deb8): { /* ret  */ tick(s,UINT32_C(0x3deb8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3debc): { /* push ebx */ tick(s,UINT32_C(0x3debc),1); push(s,s->r[3],32); }
case UINT32_C(0x3debd): { /* push ecx */ tick(s,UINT32_C(0x3debd),1); push(s,s->r[1],32); }
case UINT32_C(0x3debe): { /* push edx */ tick(s,UINT32_C(0x3debe),1); push(s,s->r[2],32); }
case UINT32_C(0x3debf): { /* push esi */ tick(s,UINT32_C(0x3debf),1); push(s,s->r[6],32); }
case UINT32_C(0x3dec0): { /* push edi */ tick(s,UINT32_C(0x3dec0),1); push(s,s->r[7],32); }
case UINT32_C(0x3dec1): { /* push ebp */ tick(s,UINT32_C(0x3dec1),1); push(s,s->r[5],32); }
case UINT32_C(0x3dec2): { /* mov ebp, esp */ tick(s,UINT32_C(0x3dec2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3dec4): { /* mov ecx, 0x6b9d0 */ tick(s,UINT32_C(0x3dec4),5); s->r[1]=(UINT32_C(0x6b9d0)); }
case UINT32_C(0x3dec9): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x3dec9),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x3decb): { /* test ecx, ecx */ tick(s,UINT32_C(0x3decb),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3decd): { /* je 0x3df3d */ tick(s,UINT32_C(0x3decd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3df3d);return;} }
case UINT32_C(0x3ded3): { /* mov edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x3ded3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x3ded6): { /* test edx, edx */ tick(s,UINT32_C(0x3ded6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3ded8): { /* je 0x3dec9 */ tick(s,UINT32_C(0x3ded8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dec9);return;} }
case UINT32_C(0x3deda): { /* push 0x65764 */ tick(s,UINT32_C(0x3deda),5); push(s,UINT32_C(0x65764),32); }
case UINT32_C(0x3dedf): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3dedf),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3dee5): { /* push ebx */ tick(s,UINT32_C(0x3dee5),1); push(s,s->r[3],32); }
case UINT32_C(0x3dee6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3dee6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3deeb),32);s->ip=target;return; }
case UINT32_C(0x3deeb): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x3deeb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3deed): { /* add esp, 8 */ tick(s,UINT32_C(0x3deed),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3def0): { /* cmp ah, 0xb8 */ tick(s,UINT32_C(0x3def0),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3def3): { /* jne 0x3df30 */ tick(s,UINT32_C(0x3def3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3df30);return;} }
case UINT32_C(0x3def5): { /* mov dx, word ptr [edx + 4] */ tick(s,UINT32_C(0x3def5),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3def9): { /* and edx, 0xffff */ tick(s,UINT32_C(0x3def9),6); uint32_t a=s->r[2],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3deff): { /* push edx */ tick(s,UINT32_C(0x3deff),1); push(s,s->r[2],32); }
case UINT32_C(0x3df00): { /* push 0x658e8 */ tick(s,UINT32_C(0x3df00),5); push(s,UINT32_C(0x658e8),32); }
case UINT32_C(0x3df05): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x3df05),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x3df0b): { /* push esi */ tick(s,UINT32_C(0x3df0b),1); push(s,s->r[6],32); }
case UINT32_C(0x3df0c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x3df0c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x3df11),32);s->ip=target;return; }
case UINT32_C(0x3df11): { /* mov edi, dword ptr [0x697e8] */ tick(s,UINT32_C(0x3df11),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x697e8))),32)); }
case UINT32_C(0x3df17): { /* add esp, 0xc */ tick(s,UINT32_C(0x3df17),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3df1a): { /* cmp edx, edi */ tick(s,UINT32_C(0x3df1a),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3df1c): { /* jge 0x3df3d */ tick(s,UINT32_C(0x3df1c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3df3d);return;} }
case UINT32_C(0x3df1e): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x3df1e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3df25): { /* je 0x3dec9 */ tick(s,UINT32_C(0x3df25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3dec9);return;} }
case UINT32_C(0x3df27): { /* mov eax, edx */ tick(s,UINT32_C(0x3df27),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3df29): { /* call 0x188e8 */ tick(s,UINT32_C(0x3df29),5); uint32_t target=UINT32_C(0x188e8);push(s,UINT32_C(0x3df2e),32);s->ip=target;return; }
case UINT32_C(0x3df2e): { /* jmp 0x3dec9 */ tick(s,UINT32_C(0x3df2e),2); s->ip=UINT32_C(0x3dec9);return; }
case UINT32_C(0x3df30): { /* mov eax, edx */ tick(s,UINT32_C(0x3df30),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3df32): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3df32),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3df34): { /* xor edx, edx */ tick(s,UINT32_C(0x3df34),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3df36): { /* call 0x3d890 */ tick(s,UINT32_C(0x3df36),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x3df3b),32);s->ip=target;return; }
case UINT32_C(0x3df3b): { /* jmp 0x3dec9 */ tick(s,UINT32_C(0x3df3b),2); s->ip=UINT32_C(0x3dec9);return; }
case UINT32_C(0x3df3d): { /* pop ebp */ tick(s,UINT32_C(0x3df3d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3df3e): { /* pop edi */ tick(s,UINT32_C(0x3df3e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3df3f): { /* pop esi */ tick(s,UINT32_C(0x3df3f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3df40): { /* pop edx */ tick(s,UINT32_C(0x3df40),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3df41): { /* pop ecx */ tick(s,UINT32_C(0x3df41),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3df42): { /* pop ebx */ tick(s,UINT32_C(0x3df42),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3df43): { /* ret  */ tick(s,UINT32_C(0x3df43),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
