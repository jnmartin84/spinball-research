static void page_50(CPU *s) { switch(s->ip) {
case UINT32_C(0x50000): { /* mov bl, 1 */ tick(s,UINT32_C(0x50000),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50002): { /* jmp 0x5001e */ tick(s,UINT32_C(0x50002),2); s->ip=UINT32_C(0x5001e);return; }
case UINT32_C(0x50004): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x50004),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x50007): { /* cmp byte ptr [eax], 0x17 */ tick(s,UINT32_C(0x50007),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x5000a): { /* jne 0x5001e */ tick(s,UINT32_C(0x5000a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5001e);return;} }
case UINT32_C(0x5000c): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x5000c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x5000f): { /* cmp byte ptr [edx], 0xa0 */ tick(s,UINT32_C(0x5000f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50012): { /* jne 0x5001e */ tick(s,UINT32_C(0x50012),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5001e);return;} }
case UINT32_C(0x50014): { /* mov bl, 1 */ tick(s,UINT32_C(0x50014),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50016): { /* mov ecx, eax */ tick(s,UINT32_C(0x50016),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x50018): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x50018),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x5001b): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x5001b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5001e): { /* test bl, bl */ tick(s,UINT32_C(0x5001e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x50020): { /* je 0x50026 */ tick(s,UINT32_C(0x50020),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50026);return;} }
case UINT32_C(0x50022): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x50022),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x50026): { /* test bl, bl */ tick(s,UINT32_C(0x50026),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x50028): { /* jne 0x5004d */ tick(s,UINT32_C(0x50028),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5004d);return;} }
case UINT32_C(0x5002a): { /* mov byte ptr [0x712b3], 1 */ tick(s,UINT32_C(0x5002a),7); wr(s,(sb(s,3)+(UINT32_C(0x712b3))),UINT32_C(0x1),8); }
case UINT32_C(0x50031): { /* cmp byte ptr [0x712b3], 0 */ tick(s,UINT32_C(0x50031),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712b3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50038): { /* je 0x5004d */ tick(s,UINT32_C(0x50038),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5004d);return;} }
case UINT32_C(0x5003a): { /* mov eax, esi */ tick(s,UINT32_C(0x5003a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x5003c): { /* xor bh, bh */ tick(s,UINT32_C(0x5003c),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5003e): { /* mov edx, ecx */ tick(s,UINT32_C(0x5003e),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x50040): { /* mov byte ptr [0x712b3], bh */ tick(s,UINT32_C(0x50040),6); wr(s,(sb(s,3)+(UINT32_C(0x712b3))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x50046): { /* call 0x4fc00 */ tick(s,UINT32_C(0x50046),5); uint32_t target=UINT32_C(0x4fc00);push(s,UINT32_C(0x5004b),32);s->ip=target;return; }
case UINT32_C(0x5004b): { /* jmp 0x50031 */ tick(s,UINT32_C(0x5004b),2); s->ip=UINT32_C(0x50031);return; }
case UINT32_C(0x5004d): { /* test bl, bl */ tick(s,UINT32_C(0x5004d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5004f): { /* je 0x4fee1 */ tick(s,UINT32_C(0x5004f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fee1);return;} }
case UINT32_C(0x50055): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50055),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x50058): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x50058),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x5005b): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x5005b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x5005e): { /* jne 0x4fee1 */ tick(s,UINT32_C(0x5005e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fee1);return;} }
case UINT32_C(0x50064): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x50064),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x50067): { /* xor edx, edx */ tick(s,UINT32_C(0x50067),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x50069): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x50069),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x5006f): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x5006f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50072): { /* shl edx, 2 */ tick(s,UINT32_C(0x50072),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x50075): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x50075),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50078): { /* add edx, ebx */ tick(s,UINT32_C(0x50078),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5007a): { /* and eax, 0xffff */ tick(s,UINT32_C(0x5007a),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5007f): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x5007f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x50081): { /* add eax, edx */ tick(s,UINT32_C(0x50081),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50083): { /* call 0x4e850 */ tick(s,UINT32_C(0x50083),5); uint32_t target=UINT32_C(0x4e850);push(s,UINT32_C(0x50088),32);s->ip=target;return; }
case UINT32_C(0x50088): { /* test al, al */ tick(s,UINT32_C(0x50088),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5008a): { /* je 0x4fee1 */ tick(s,UINT32_C(0x5008a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fee1);return;} }
case UINT32_C(0x50090): { /* call 0x4e988 */ tick(s,UINT32_C(0x50090),5); uint32_t target=UINT32_C(0x4e988);push(s,UINT32_C(0x50095),32);s->ip=target;return; }
case UINT32_C(0x50095): { /* test al, al */ tick(s,UINT32_C(0x50095),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x50097): { /* je 0x502e2 */ tick(s,UINT32_C(0x50097),6); if((s->flags&ZF)){s->ip=UINT32_C(0x502e2);return;} }
case UINT32_C(0x5009d): { /* mov edx, dword ptr [0x70e48] */ tick(s,UINT32_C(0x5009d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x500a3): { /* mov eax, dword ptr [0x70adc] */ tick(s,UINT32_C(0x500a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x500a8): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x500a8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x500ab): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x500ab),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x500ae): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x500ae),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x500b1): { /* call 0x4dae4 */ tick(s,UINT32_C(0x500b1),5); uint32_t target=UINT32_C(0x4dae4);push(s,UINT32_C(0x500b6),32);s->ip=target;return; }
case UINT32_C(0x500b6): { /* call 0x4ee30 */ tick(s,UINT32_C(0x500b6),5); uint32_t target=UINT32_C(0x4ee30);push(s,UINT32_C(0x500bb),32);s->ip=target;return; }
case UINT32_C(0x500bb): { /* test al, al */ tick(s,UINT32_C(0x500bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x500bd): { /* je 0x4fee1 */ tick(s,UINT32_C(0x500bd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fee1);return;} }
case UINT32_C(0x500c3): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x500c3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x500c6): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x500c6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x500c9): { /* call 0x4f6c4 */ tick(s,UINT32_C(0x500c9),5); uint32_t target=UINT32_C(0x4f6c4);push(s,UINT32_C(0x500ce),32);s->ip=target;return; }
case UINT32_C(0x500ce): { /* test al, al */ tick(s,UINT32_C(0x500ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x500d0): { /* je 0x4fee1 */ tick(s,UINT32_C(0x500d0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4fee1);return;} }
case UINT32_C(0x500d6): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x500d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x500dd): { /* jne 0x500e7 */ tick(s,UINT32_C(0x500dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x500e7);return;} }
case UINT32_C(0x500df): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x500df),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x500e2): { /* call 0x43eb4 */ tick(s,UINT32_C(0x500e2),5); uint32_t target=UINT32_C(0x43eb4);push(s,UINT32_C(0x500e7),32);s->ip=target;return; }
case UINT32_C(0x500e7): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x500e7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x500ec): { /* mov bl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x500ec),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x500ef): { /* mov dword ptr [0x71290], eax */ tick(s,UINT32_C(0x500ef),5); wr(s,(sb(s,3)+(UINT32_C(0x71290))),s->r[0],32); }
case UINT32_C(0x500f4): { /* test bl, bl */ tick(s,UINT32_C(0x500f4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x500f6): { /* jne 0x500fe */ tick(s,UINT32_C(0x500f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x500fe);return;} }
case UINT32_C(0x500f8): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x500f8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x500fc): { /* je 0x5011c */ tick(s,UINT32_C(0x500fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5011c);return;} }
case UINT32_C(0x500fe): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x500fe),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x50103): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x50103),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x50106): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x50106),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x5010c): { /* call 0x42430 */ tick(s,UINT32_C(0x5010c),5); uint32_t target=UINT32_C(0x42430);push(s,UINT32_C(0x50111),32);s->ip=target;return; }
case UINT32_C(0x50111): { /* mov edx, eax */ tick(s,UINT32_C(0x50111),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x50113): { /* mov eax, esi */ tick(s,UINT32_C(0x50113),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x50115): { /* call 0x42cf8 */ tick(s,UINT32_C(0x50115),5); uint32_t target=UINT32_C(0x42cf8);push(s,UINT32_C(0x5011a),32);s->ip=target;return; }
case UINT32_C(0x5011a): { /* jmp 0x50135 */ tick(s,UINT32_C(0x5011a),2); s->ip=UINT32_C(0x50135);return; }
case UINT32_C(0x5011c): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x5011c),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x5011f): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x5011f),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x50125): { /* call 0x42430 */ tick(s,UINT32_C(0x50125),5); uint32_t target=UINT32_C(0x42430);push(s,UINT32_C(0x5012a),32);s->ip=target;return; }
case UINT32_C(0x5012a): { /* mov edx, eax */ tick(s,UINT32_C(0x5012a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5012c): { /* mov eax, esi */ tick(s,UINT32_C(0x5012c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x5012e): { /* call 0x42cdc */ tick(s,UINT32_C(0x5012e),5); uint32_t target=UINT32_C(0x42cdc);push(s,UINT32_C(0x50133),32);s->ip=target;return; }
case UINT32_C(0x50133): { /* mov esi, eax */ tick(s,UINT32_C(0x50133),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x50135): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x50135),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x50137): { /* call 0x4e9f4 */ tick(s,UINT32_C(0x50137),5); uint32_t target=UINT32_C(0x4e9f4);push(s,UINT32_C(0x5013c),32);s->ip=target;return; }
case UINT32_C(0x5013c): { /* call 0x4f640 */ tick(s,UINT32_C(0x5013c),5); uint32_t target=UINT32_C(0x4f640);push(s,UINT32_C(0x50141),32);s->ip=target;return; }
case UINT32_C(0x50141): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50141),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x50144): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x50144),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x50147): { /* call 0x4ef94 */ tick(s,UINT32_C(0x50147),5); uint32_t target=UINT32_C(0x4ef94);push(s,UINT32_C(0x5014c),32);s->ip=target;return; }
case UINT32_C(0x5014c): { /* call 0x4ed5c */ tick(s,UINT32_C(0x5014c),5); uint32_t target=UINT32_C(0x4ed5c);push(s,UINT32_C(0x50151),32);s->ip=target;return; }
case UINT32_C(0x50151): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50151),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x50154): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x50154),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x50157): { /* call 0x4f080 */ tick(s,UINT32_C(0x50157),5); uint32_t target=UINT32_C(0x4f080);push(s,UINT32_C(0x5015c),32);s->ip=target;return; }
case UINT32_C(0x5015c): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x5015c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50160): { /* jne 0x50168 */ tick(s,UINT32_C(0x50160),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50168);return;} }
case UINT32_C(0x50162): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x50162),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50166): { /* je 0x50190 */ tick(s,UINT32_C(0x50166),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50190);return;} }
case UINT32_C(0x50168): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50168),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x5016b): { /* xor eax, eax */ tick(s,UINT32_C(0x5016b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5016d): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x5016d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50170): { /* mov edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50170),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x50173): { /* call 0x42a30 */ tick(s,UINT32_C(0x50173),5); uint32_t target=UINT32_C(0x42a30);push(s,UINT32_C(0x50178),32);s->ip=target;return; }
case UINT32_C(0x50178): { /* mov edx, eax */ tick(s,UINT32_C(0x50178),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5017a): { /* xor eax, eax */ tick(s,UINT32_C(0x5017a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5017c): { /* mov al, byte ptr [edi + 1] */ tick(s,UINT32_C(0x5017c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5017f): { /* call 0x42bb8 */ tick(s,UINT32_C(0x5017f),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x50184),32);s->ip=target;return; }
case UINT32_C(0x50184): { /* mov edi, eax */ tick(s,UINT32_C(0x50184),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x50186): { /* mov eax, dword ptr [0x70b18] */ tick(s,UINT32_C(0x50186),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b18))),32)); }
case UINT32_C(0x5018b): { /* mov dword ptr [0x70ae0], eax */ tick(s,UINT32_C(0x5018b),5); wr(s,(sb(s,3)+(UINT32_C(0x70ae0))),s->r[0],32); }
case UINT32_C(0x50190): { /* mov eax, dword ptr [0x70e48] */ tick(s,UINT32_C(0x50190),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70e48))),32)); }
case UINT32_C(0x50195): { /* mov edx, dword ptr [0x70adc] */ tick(s,UINT32_C(0x50195),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70adc))),32)); }
case UINT32_C(0x5019b): { /* shl eax, 2 */ tick(s,UINT32_C(0x5019b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x5019e): { /* add eax, edx */ tick(s,UINT32_C(0x5019e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x501a0): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x501a0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x501a2): { /* mov dl, byte ptr [eax + 0x1d] */ tick(s,UINT32_C(0x501a2),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1d) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x501a5): { /* test dl, dl */ tick(s,UINT32_C(0x501a5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x501a7): { /* jne 0x501ac */ tick(s,UINT32_C(0x501a7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x501ac);return;} }
case UINT32_C(0x501a9): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x501a9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x501ac): { /* mov al, byte ptr [0x6ad01] */ tick(s,UINT32_C(0x501ac),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ad01))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x501b1): { /* test al, al */ tick(s,UINT32_C(0x501b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x501b3): { /* jne 0x501c1 */ tick(s,UINT32_C(0x501b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x501c1);return;} }
case UINT32_C(0x501b5): { /* cmp byte ptr [0x6ad02], 0 */ tick(s,UINT32_C(0x501b5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad02))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x501bc): { /* jne 0x501c1 */ tick(s,UINT32_C(0x501bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x501c1);return;} }
case UINT32_C(0x501be): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x501be),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x501c1): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x501c1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x501c5): { /* je 0x501e6 */ tick(s,UINT32_C(0x501c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x501e6);return;} }
case UINT32_C(0x501c7): { /* mov edx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x501c7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x501ca): { /* mov eax, edi */ tick(s,UINT32_C(0x501ca),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x501cc): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x501cc),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x501cf): { /* call 0x4f1c4 */ tick(s,UINT32_C(0x501cf),5); uint32_t target=UINT32_C(0x4f1c4);push(s,UINT32_C(0x501d4),32);s->ip=target;return; }
case UINT32_C(0x501d4): { /* test eax, eax */ tick(s,UINT32_C(0x501d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x501d6): { /* jne 0x501ed */ tick(s,UINT32_C(0x501d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x501ed);return;} }
case UINT32_C(0x501d8): { /* mov eax, edi */ tick(s,UINT32_C(0x501d8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x501da): { /* xor bl, bl */ tick(s,UINT32_C(0x501da),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x501dc): { /* call 0x4f45c */ tick(s,UINT32_C(0x501dc),5); uint32_t target=UINT32_C(0x4f45c);push(s,UINT32_C(0x501e1),32);s->ip=target;return; }
case UINT32_C(0x501e1): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x501e1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x501e4): { /* jmp 0x501ed */ tick(s,UINT32_C(0x501e4),2); s->ip=UINT32_C(0x501ed);return; }
case UINT32_C(0x501e6): { /* mov eax, edi */ tick(s,UINT32_C(0x501e6),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x501e8): { /* call 0x4f45c */ tick(s,UINT32_C(0x501e8),5); uint32_t target=UINT32_C(0x4f45c);push(s,UINT32_C(0x501ed),32);s->ip=target;return; }
case UINT32_C(0x501ed): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x501ed),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x501f1): { /* je 0x50221 */ tick(s,UINT32_C(0x501f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50221);return;} }
case UINT32_C(0x501f3): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x501f3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x501f6): { /* cmp byte ptr [eax], 0xa0 */ tick(s,UINT32_C(0x501f6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa0),v=alu(s,2,a,b,8); }
case UINT32_C(0x501f9): { /* jne 0x50217 */ tick(s,UINT32_C(0x501f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50217);return;} }
case UINT32_C(0x501fb): { /* cmp byte ptr [0x712b0], 0 */ tick(s,UINT32_C(0x501fb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712b0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50202): { /* je 0x5020b */ tick(s,UINT32_C(0x50202),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5020b);return;} }
case UINT32_C(0x50204): { /* mov eax, dword ptr [0x70e44] */ tick(s,UINT32_C(0x50204),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70e44))),32)); }
case UINT32_C(0x50209): { /* jmp 0x50212 */ tick(s,UINT32_C(0x50209),2); s->ip=UINT32_C(0x50212);return; }
case UINT32_C(0x5020b): { /* mov eax, edi */ tick(s,UINT32_C(0x5020b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x5020d): { /* call 0x42e30 */ tick(s,UINT32_C(0x5020d),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x50212),32);s->ip=target;return; }
case UINT32_C(0x50212): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x50212),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x50215): { /* jmp 0x50221 */ tick(s,UINT32_C(0x50215),2); s->ip=UINT32_C(0x50221);return; }
case UINT32_C(0x50217): { /* mov eax, edi */ tick(s,UINT32_C(0x50217),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x50219): { /* call 0x42e30 */ tick(s,UINT32_C(0x50219),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x5021e),32);s->ip=target;return; }
case UINT32_C(0x5021e): { /* mov dword ptr [ecx + 0xc], eax */ tick(s,UINT32_C(0x5021e),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),s->r[0],32); }
case UINT32_C(0x50221): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x50221),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50225): { /* je 0x50234 */ tick(s,UINT32_C(0x50225),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50234);return;} }
case UINT32_C(0x50227): { /* mov eax, edi */ tick(s,UINT32_C(0x50227),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x50229): { /* call 0x42e30 */ tick(s,UINT32_C(0x50229),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x5022e),32);s->ip=target;return; }
case UINT32_C(0x5022e): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x5022e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x50231): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x50231),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x50234): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50234),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x50237): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x50237),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x5023a): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x5023a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x5023d): { /* xor edx, edx */ tick(s,UINT32_C(0x5023d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5023f): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x5023f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50242): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x50242),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x50248): { /* shl edx, 2 */ tick(s,UINT32_C(0x50248),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x5024b): { /* add edx, ebx */ tick(s,UINT32_C(0x5024b),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5024d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x5024d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5024f): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x5024f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50252): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x50252),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x50254): { /* add eax, ebx */ tick(s,UINT32_C(0x50254),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50256): { /* call 0x4d9e8 */ tick(s,UINT32_C(0x50256),5); uint32_t target=UINT32_C(0x4d9e8);push(s,UINT32_C(0x5025b),32);s->ip=target;return; }
case UINT32_C(0x5025b): { /* mov eax, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x5025b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x5025e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x5025e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x50261): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x50261),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x50264): { /* push eax */ tick(s,UINT32_C(0x50264),1); push(s,s->r[0],32); }
case UINT32_C(0x50265): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50265),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x50268): { /* inc ecx */ tick(s,UINT32_C(0x50268),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x50269): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x50269),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x5026c): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x5026c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x5026f): { /* xor ecx, ecx */ tick(s,UINT32_C(0x5026f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x50271): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x50271),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x50274): { /* xor edx, edx */ tick(s,UINT32_C(0x50274),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x50276): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x50276),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x5027c): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x5027c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5027f): { /* mov cx, word ptr [eax] */ tick(s,UINT32_C(0x5027f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50282): { /* mov eax, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x50282),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x50285): { /* mov bh, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x50285),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50288): { /* add ecx, eax */ tick(s,UINT32_C(0x50288),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5028a): { /* test bh, bh */ tick(s,UINT32_C(0x5028a),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5028c): { /* jne 0x50295 */ tick(s,UINT32_C(0x5028c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50295);return;} }
case UINT32_C(0x5028e): { /* mov al, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x5028e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50291): { /* test al, al */ tick(s,UINT32_C(0x50291),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x50293): { /* je 0x50297 */ tick(s,UINT32_C(0x50293),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50297);return;} }
case UINT32_C(0x50295): { /* mov al, 1 */ tick(s,UINT32_C(0x50295),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50297): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x50297),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x5029a): { /* movsx ebx, al */ tick(s,UINT32_C(0x5029a),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x5029d): { /* mov eax, esi */ tick(s,UINT32_C(0x5029d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x5029f): { /* call 0x4f804 */ tick(s,UINT32_C(0x5029f),5); uint32_t target=UINT32_C(0x4f804);push(s,UINT32_C(0x502a4),32);s->ip=target;return; }
case UINT32_C(0x502a4): { /* call 0x4fe30 */ tick(s,UINT32_C(0x502a4),5); uint32_t target=UINT32_C(0x4fe30);push(s,UINT32_C(0x502a9),32);s->ip=target;return; }
case UINT32_C(0x502a9): { /* cmp byte ptr [0x6a571], 0 */ tick(s,UINT32_C(0x502a9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a571))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x502b0): { /* je 0x502ba */ tick(s,UINT32_C(0x502b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x502ba);return;} }
case UINT32_C(0x502b2): { /* mov esi, dword ptr [0x71278] */ tick(s,UINT32_C(0x502b2),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x502b8): { /* jmp 0x502c0 */ tick(s,UINT32_C(0x502b8),2); s->ip=UINT32_C(0x502c0);return; }
case UINT32_C(0x502ba): { /* mov esi, dword ptr [0x71294] */ tick(s,UINT32_C(0x502ba),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x502c0): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x502c0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x502c7): { /* jne 0x4fee1 */ tick(s,UINT32_C(0x502c7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4fee1);return;} }
case UINT32_C(0x502cd): { /* mov edx, dword ptr [0x71294] */ tick(s,UINT32_C(0x502cd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x71294))),32)); }
case UINT32_C(0x502d3): { /* mov eax, dword ptr [0x71278] */ tick(s,UINT32_C(0x502d3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x71278))),32)); }
case UINT32_C(0x502d8): { /* call 0x43ef4 */ tick(s,UINT32_C(0x502d8),5); uint32_t target=UINT32_C(0x43ef4);push(s,UINT32_C(0x502dd),32);s->ip=target;return; }
case UINT32_C(0x502dd): { /* jmp 0x4fee1 */ tick(s,UINT32_C(0x502dd),5); s->ip=UINT32_C(0x4fee1);return; }
case UINT32_C(0x502e2): { /* mov esp, ebp */ tick(s,UINT32_C(0x502e2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x502e4): { /* pop ebp */ tick(s,UINT32_C(0x502e4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x502e5): { /* pop edi */ tick(s,UINT32_C(0x502e5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x502e6): { /* pop esi */ tick(s,UINT32_C(0x502e6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x502e7): { /* pop edx */ tick(s,UINT32_C(0x502e7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x502e8): { /* pop ecx */ tick(s,UINT32_C(0x502e8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x502e9): { /* pop ebx */ tick(s,UINT32_C(0x502e9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x502ea): { /* ret  */ tick(s,UINT32_C(0x502ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x502f0): { /* push ebx */ tick(s,UINT32_C(0x502f0),1); push(s,s->r[3],32); }
case UINT32_C(0x502f1): { /* push ecx */ tick(s,UINT32_C(0x502f1),1); push(s,s->r[1],32); }
case UINT32_C(0x502f2): { /* push edx */ tick(s,UINT32_C(0x502f2),1); push(s,s->r[2],32); }
case UINT32_C(0x502f3): { /* push esi */ tick(s,UINT32_C(0x502f3),1); push(s,s->r[6],32); }
case UINT32_C(0x502f4): { /* push edi */ tick(s,UINT32_C(0x502f4),1); push(s,s->r[7],32); }
case UINT32_C(0x502f5): { /* push ebp */ tick(s,UINT32_C(0x502f5),1); push(s,s->r[5],32); }
case UINT32_C(0x502f6): { /* mov ebp, esp */ tick(s,UINT32_C(0x502f6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x502f8): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x502f8),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x502fb): { /* mov eax, dword ptr [0x70b9c] */ tick(s,UINT32_C(0x502fb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b9c))),32)); }
case UINT32_C(0x50300): { /* cmp eax, dword ptr [0x70b98] */ tick(s,UINT32_C(0x50300),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b98))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50306): { /* jle 0x50326 */ tick(s,UINT32_C(0x50306),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x50326);return;} }
case UINT32_C(0x50308): { /* mov eax, dword ptr [0x70b8c] */ tick(s,UINT32_C(0x50308),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b8c))),32)); }
case UINT32_C(0x5030d): { /* cmp eax, dword ptr [0x70b88] */ tick(s,UINT32_C(0x5030d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b88))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50313): { /* jle 0x50326 */ tick(s,UINT32_C(0x50313),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x50326);return;} }
case UINT32_C(0x50315): { /* mov eax, dword ptr [0x70b94] */ tick(s,UINT32_C(0x50315),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b94))),32)); }
case UINT32_C(0x5031a): { /* cmp eax, dword ptr [0x70b90] */ tick(s,UINT32_C(0x5031a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70b90))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50320): { /* jg 0x505e4 */ tick(s,UINT32_C(0x50320),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x505e4);return;} }
case UINT32_C(0x50326): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x50326),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x5032b): { /* xor edi, edi */ tick(s,UINT32_C(0x5032b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x5032d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x5032d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x5032f): { /* mov dword ptr [ebp - 8], esi */ tick(s,UINT32_C(0x5032f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x50332): { /* jmp 0x50374 */ tick(s,UINT32_C(0x50332),2); s->ip=UINT32_C(0x50374);return; }
case UINT32_C(0x50334): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x50334),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x50339): { /* lea edx, [ecx*4] */ tick(s,UINT32_C(0x50339),7); s->r[2]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x50340): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x50340),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x50343): { /* cmp byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x50343),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50347): { /* jne 0x50373 */ tick(s,UINT32_C(0x50347),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50373);return;} }
case UINT32_C(0x50349): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x50349),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x5034b): { /* call 0x46790 */ tick(s,UINT32_C(0x5034b),5); uint32_t target=UINT32_C(0x46790);push(s,UINT32_C(0x50350),32);s->ip=target;return; }
case UINT32_C(0x50350): { /* mov esi, eax */ tick(s,UINT32_C(0x50350),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x50352): { /* cmp eax, edi */ tick(s,UINT32_C(0x50352),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x50354): { /* jb 0x50373 */ tick(s,UINT32_C(0x50354),2); if((s->flags&CF)){s->ip=UINT32_C(0x50373);return;} }
case UINT32_C(0x50356): { /* cmp eax, 0x10 */ tick(s,UINT32_C(0x50356),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x50359): { /* jb 0x50373 */ tick(s,UINT32_C(0x50359),2); if((s->flags&CF)){s->ip=UINT32_C(0x50373);return;} }
case UINT32_C(0x5035b): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x5035b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x50360): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x50360),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x50363): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x50363),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50365): { /* call 0x472f0 */ tick(s,UINT32_C(0x50365),5); uint32_t target=UINT32_C(0x472f0);push(s,UINT32_C(0x5036a),32);s->ip=target;return; }
case UINT32_C(0x5036a): { /* test al, al */ tick(s,UINT32_C(0x5036a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5036c): { /* je 0x50373 */ tick(s,UINT32_C(0x5036c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50373);return;} }
case UINT32_C(0x5036e): { /* mov edi, esi */ tick(s,UINT32_C(0x5036e),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x50370): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x50370),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x50373): { /* inc ecx */ tick(s,UINT32_C(0x50373),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x50374): { /* cmp ecx, dword ptr [0x70b34] */ tick(s,UINT32_C(0x50374),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x70b34))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5037a): { /* jl 0x50334 */ tick(s,UINT32_C(0x5037a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50334);return;} }
case UINT32_C(0x5037c): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x5037c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x5037f): { /* cmp edx, -1 */ tick(s,UINT32_C(0x5037f),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x50382): { /* je 0x505e4 */ tick(s,UINT32_C(0x50382),6); if((s->flags&ZF)){s->ip=UINT32_C(0x505e4);return;} }
case UINT32_C(0x50388): { /* mov eax, edx */ tick(s,UINT32_C(0x50388),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x5038a): { /* mov edx, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x5038a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x50390): { /* mov bh, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x50390),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x50396): { /* mov edi, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x50396),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50399): { /* test bh, bh */ tick(s,UINT32_C(0x50399),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x5039b): { /* jne 0x503b6 */ tick(s,UINT32_C(0x5039b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x503b6);return;} }
case UINT32_C(0x5039d): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x5039d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x5039f): { /* call 0x46790 */ tick(s,UINT32_C(0x5039f),5); uint32_t target=UINT32_C(0x46790);push(s,UINT32_C(0x503a4),32);s->ip=target;return; }
case UINT32_C(0x503a4): { /* push eax */ tick(s,UINT32_C(0x503a4),1); push(s,s->r[0],32); }
case UINT32_C(0x503a5): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x503a5),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x503a8): { /* push ebx */ tick(s,UINT32_C(0x503a8),1); push(s,s->r[3],32); }
case UINT32_C(0x503a9): { /* push 0x664c0 */ tick(s,UINT32_C(0x503a9),5); push(s,UINT32_C(0x664c0),32); }
case UINT32_C(0x503ae): { /* call 0x53b9b */ tick(s,UINT32_C(0x503ae),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x503b3),32);s->ip=target;return; }
case UINT32_C(0x503b3): { /* add esp, 0xc */ tick(s,UINT32_C(0x503b3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x503b6): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x503b6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x503b9): { /* shl edx, 2 */ tick(s,UINT32_C(0x503b9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x503bc): { /* test edi, edi */ tick(s,UINT32_C(0x503bc),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x503be): { /* je 0x505b8 */ tick(s,UINT32_C(0x503be),6); if((s->flags&ZF)){s->ip=UINT32_C(0x505b8);return;} }
case UINT32_C(0x503c4): { /* mov ecx, dword ptr [edi] */ tick(s,UINT32_C(0x503c4),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x503c6): { /* test ecx, ecx */ tick(s,UINT32_C(0x503c6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x503c8): { /* je 0x505b0 */ tick(s,UINT32_C(0x503c8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x505b0);return;} }
case UINT32_C(0x503ce): { /* cmp dword ptr [edi + 4], 0 */ tick(s,UINT32_C(0x503ce),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x503d2): { /* je 0x505b0 */ tick(s,UINT32_C(0x503d2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x505b0);return;} }
case UINT32_C(0x503d8): { /* mov eax, ecx */ tick(s,UINT32_C(0x503d8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x503da): { /* call 0x42b50 */ tick(s,UINT32_C(0x503da),5); uint32_t target=UINT32_C(0x42b50);push(s,UINT32_C(0x503df),32);s->ip=target;return; }
case UINT32_C(0x503df): { /* test al, al */ tick(s,UINT32_C(0x503df),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x503e1): { /* jne 0x505b0 */ tick(s,UINT32_C(0x503e1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x505b0);return;} }
case UINT32_C(0x503e7): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x503e7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x503ea): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x503ea),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x503ed): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x503ed),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x503f1): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x503f1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x503f6): { /* mov esi, dword ptr [edx + eax] */ tick(s,UINT32_C(0x503f6),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x503f9): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x503f9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50400): { /* jne 0x50431 */ tick(s,UINT32_C(0x50400),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50431);return;} }
case UINT32_C(0x50402): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50402),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x50405): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x50405),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x50408): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x50408),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5040b): { /* push eax */ tick(s,UINT32_C(0x5040b),1); push(s,s->r[0],32); }
case UINT32_C(0x5040c): { /* push 0x664e4 */ tick(s,UINT32_C(0x5040c),5); push(s,UINT32_C(0x664e4),32); }
case UINT32_C(0x50411): { /* xor edx, edx */ tick(s,UINT32_C(0x50411),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x50413): { /* call 0x53b9b */ tick(s,UINT32_C(0x50413),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x50418),32);s->ip=target;return; }
case UINT32_C(0x50418): { /* add esp, 8 */ tick(s,UINT32_C(0x50418),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5041b): { /* xor ebx, ebx */ tick(s,UINT32_C(0x5041b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x5041d): { /* mov eax, ecx */ tick(s,UINT32_C(0x5041d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5041f): { /* call 0x3d890 */ tick(s,UINT32_C(0x5041f),5); uint32_t target=UINT32_C(0x3d890);push(s,UINT32_C(0x50424),32);s->ip=target;return; }
case UINT32_C(0x50424): { /* push 0x664f8 */ tick(s,UINT32_C(0x50424),5); push(s,UINT32_C(0x664f8),32); }
case UINT32_C(0x50429): { /* call 0x53b9b */ tick(s,UINT32_C(0x50429),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x5042e),32);s->ip=target;return; }
case UINT32_C(0x5042e): { /* add esp, 4 */ tick(s,UINT32_C(0x5042e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50431): { /* test esi, esi */ tick(s,UINT32_C(0x50431),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x50433): { /* je 0x505b0 */ tick(s,UINT32_C(0x50433),6); if((s->flags&ZF)){s->ip=UINT32_C(0x505b0);return;} }
case UINT32_C(0x50439): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x50439),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x5043b): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x5043b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5043e): { /* test eax, eax */ tick(s,UINT32_C(0x5043e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x50440): { /* je 0x505b0 */ tick(s,UINT32_C(0x50440),6); if((s->flags&ZF)){s->ip=UINT32_C(0x505b0);return;} }
case UINT32_C(0x50446): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x50446),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5044a): { /* je 0x505a8 */ tick(s,UINT32_C(0x5044a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x505a8);return;} }
case UINT32_C(0x50450): { /* mov eax, ecx */ tick(s,UINT32_C(0x50450),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x50452): { /* call 0x42b50 */ tick(s,UINT32_C(0x50452),5); uint32_t target=UINT32_C(0x42b50);push(s,UINT32_C(0x50457),32);s->ip=target;return; }
case UINT32_C(0x50457): { /* test al, al */ tick(s,UINT32_C(0x50457),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x50459): { /* jne 0x505a8 */ tick(s,UINT32_C(0x50459),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x505a8);return;} }
case UINT32_C(0x5045f): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x5045f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x50462): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x50462),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x50464): { /* je 0x50555 */ tick(s,UINT32_C(0x50464),6); if((s->flags&ZF)){s->ip=UINT32_C(0x50555);return;} }
case UINT32_C(0x5046a): { /* mov eax, ecx */ tick(s,UINT32_C(0x5046a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5046c): { /* mov edx, ebx */ tick(s,UINT32_C(0x5046c),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x5046e): { /* call 0x46cbc */ tick(s,UINT32_C(0x5046e),5); uint32_t target=UINT32_C(0x46cbc);push(s,UINT32_C(0x50473),32);s->ip=target;return; }
case UINT32_C(0x50473): { /* test al, al */ tick(s,UINT32_C(0x50473),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x50475): { /* je 0x50555 */ tick(s,UINT32_C(0x50475),6); if((s->flags&ZF)){s->ip=UINT32_C(0x50555);return;} }
case UINT32_C(0x5047b): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x5047b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x5047e): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x5047e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50481): { /* cmp eax, edx */ tick(s,UINT32_C(0x50481),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x50483): { /* je 0x50555 */ tick(s,UINT32_C(0x50483),6); if((s->flags&ZF)){s->ip=UINT32_C(0x50555);return;} }
case UINT32_C(0x50489): { /* call 0x44cf4 */ tick(s,UINT32_C(0x50489),5); uint32_t target=UINT32_C(0x44cf4);push(s,UINT32_C(0x5048e),32);s->ip=target;return; }
case UINT32_C(0x5048e): { /* test al, al */ tick(s,UINT32_C(0x5048e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x50490): { /* je 0x50555 */ tick(s,UINT32_C(0x50490),6); if((s->flags&ZF)){s->ip=UINT32_C(0x50555);return;} }
case UINT32_C(0x50496): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50496),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x50499): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x50499),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x5049c): { /* call 0x45568 */ tick(s,UINT32_C(0x5049c),5); uint32_t target=UINT32_C(0x45568);push(s,UINT32_C(0x504a1),32);s->ip=target;return; }
case UINT32_C(0x504a1): { /* test al, al */ tick(s,UINT32_C(0x504a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x504a3): { /* je 0x50555 */ tick(s,UINT32_C(0x504a3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x50555);return;} }
case UINT32_C(0x504a9): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x504a9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x504ac): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x504ac),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x504af): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x504af),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x504b2): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x504b2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x504b5): { /* call 0x45640 */ tick(s,UINT32_C(0x504b5),5); uint32_t target=UINT32_C(0x45640);push(s,UINT32_C(0x504ba),32);s->ip=target;return; }
case UINT32_C(0x504ba): { /* test al, al */ tick(s,UINT32_C(0x504ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x504bc): { /* je 0x50555 */ tick(s,UINT32_C(0x504bc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x50555);return;} }
case UINT32_C(0x504c2): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x504c2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x504c6): { /* je 0x50506 */ tick(s,UINT32_C(0x504c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50506);return;} }
case UINT32_C(0x504c8): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x504c8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x504cb): { /* xor edx, edx */ tick(s,UINT32_C(0x504cb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x504cd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x504cd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x504cf): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x504cf),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x504d2): { /* mov eax, ecx */ tick(s,UINT32_C(0x504d2),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x504d4): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x504d4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x504d7): { /* call 0x47400 */ tick(s,UINT32_C(0x504d7),5); uint32_t target=UINT32_C(0x47400);push(s,UINT32_C(0x504dc),32);s->ip=target;return; }
case UINT32_C(0x504dc): { /* mov ecx, eax */ tick(s,UINT32_C(0x504dc),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x504de): { /* test eax, eax */ tick(s,UINT32_C(0x504de),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x504e0): { /* je 0x505e4 */ tick(s,UINT32_C(0x504e0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x505e4);return;} }
case UINT32_C(0x504e6): { /* mov eax, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x504e6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x504e9): { /* call 0x4c960 */ tick(s,UINT32_C(0x504e9),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x504ee),32);s->ip=target;return; }
case UINT32_C(0x504ee): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x504ee),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x504f1): { /* xor dh, dh */ tick(s,UINT32_C(0x504f1),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x504f3): { /* mov byte ptr [eax + 0x22], dh */ tick(s,UINT32_C(0x504f3),3); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x504f6): { /* mov dword ptr [edi + 4], 0 */ tick(s,UINT32_C(0x504f6),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x504fd): { /* mov byte ptr [ebp - 4], dh */ tick(s,UINT32_C(0x504fd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x50500): { /* mov dword ptr [edi], 0 */ tick(s,UINT32_C(0x50500),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x0),32); }
case UINT32_C(0x50506): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x50506),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x50509): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x50509),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x5050c): { /* call 0x47598 */ tick(s,UINT32_C(0x5050c),5); uint32_t target=UINT32_C(0x47598);push(s,UINT32_C(0x50511),32);s->ip=target;return; }
case UINT32_C(0x50511): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x50511),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x50514): { /* call 0x4c960 */ tick(s,UINT32_C(0x50514),5); uint32_t target=UINT32_C(0x4c960);push(s,UINT32_C(0x50519),32);s->ip=target;return; }
case UINT32_C(0x50519): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x50519),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50520): { /* jne 0x50539 */ tick(s,UINT32_C(0x50520),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50539);return;} }
case UINT32_C(0x50522): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x50522),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50525): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x50525),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x50528): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x50528),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5052b): { /* push eax */ tick(s,UINT32_C(0x5052b),1); push(s,s->r[0],32); }
case UINT32_C(0x5052c): { /* push 0x664fc */ tick(s,UINT32_C(0x5052c),5); push(s,UINT32_C(0x664fc),32); }
case UINT32_C(0x50531): { /* call 0x53b9b */ tick(s,UINT32_C(0x50531),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x50536),32);s->ip=target;return; }
case UINT32_C(0x50536): { /* add esp, 8 */ tick(s,UINT32_C(0x50536),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50539): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x50539),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x5053c): { /* mov byte ptr [eax + 0x22], 0 */ tick(s,UINT32_C(0x5053c),4); wr(s,(sb(s,3)+(UINT32_C(0x22) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x50540): { /* mov dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x50540),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x50547): { /* mov dword ptr [esi], 0 */ tick(s,UINT32_C(0x50547),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x5054d): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x5054d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x50550): { /* jmp 0x50431 */ tick(s,UINT32_C(0x50550),5); s->ip=UINT32_C(0x50431);return; }
case UINT32_C(0x50555): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x50555),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5055c): { /* jne 0x505a8 */ tick(s,UINT32_C(0x5055c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x505a8);return;} }
case UINT32_C(0x5055e): { /* cmp ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x5055e),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50561): { /* je 0x505a8 */ tick(s,UINT32_C(0x50561),2); if((s->flags&ZF)){s->ip=UINT32_C(0x505a8);return;} }
case UINT32_C(0x50563): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x50563),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x50566): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x50566),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x50569): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x50569),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5056c): { /* push eax */ tick(s,UINT32_C(0x5056c),1); push(s,s->r[0],32); }
case UINT32_C(0x5056d): { /* push 0x66510 */ tick(s,UINT32_C(0x5056d),5); push(s,UINT32_C(0x66510),32); }
case UINT32_C(0x50572): { /* call 0x53b9b */ tick(s,UINT32_C(0x50572),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x50577),32);s->ip=target;return; }
case UINT32_C(0x50577): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x50577),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x5057a): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x5057a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x5057d): { /* add esp, 8 */ tick(s,UINT32_C(0x5057d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50580): { /* cmp eax, edx */ tick(s,UINT32_C(0x50580),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x50582): { /* jne 0x5058b */ tick(s,UINT32_C(0x50582),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5058b);return;} }
case UINT32_C(0x50584): { /* push 0x66524 */ tick(s,UINT32_C(0x50584),5); push(s,UINT32_C(0x66524),32); }
case UINT32_C(0x50589): { /* jmp 0x505a0 */ tick(s,UINT32_C(0x50589),2); s->ip=UINT32_C(0x505a0);return; }
case UINT32_C(0x5058b): { /* call 0x44cf4 */ tick(s,UINT32_C(0x5058b),5); uint32_t target=UINT32_C(0x44cf4);push(s,UINT32_C(0x50590),32);s->ip=target;return; }
case UINT32_C(0x50590): { /* test al, al */ tick(s,UINT32_C(0x50590),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x50592): { /* jne 0x5059b */ tick(s,UINT32_C(0x50592),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5059b);return;} }
case UINT32_C(0x50594): { /* push 0x66538 */ tick(s,UINT32_C(0x50594),5); push(s,UINT32_C(0x66538),32); }
case UINT32_C(0x50599): { /* jmp 0x505a0 */ tick(s,UINT32_C(0x50599),2); s->ip=UINT32_C(0x505a0);return; }
case UINT32_C(0x5059b): { /* push 0x66550 */ tick(s,UINT32_C(0x5059b),5); push(s,UINT32_C(0x66550),32); }
case UINT32_C(0x505a0): { /* call 0x53b9b */ tick(s,UINT32_C(0x505a0),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x505a5),32);s->ip=target;return; }
case UINT32_C(0x505a5): { /* add esp, 4 */ tick(s,UINT32_C(0x505a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x505a8): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x505a8),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x505ab): { /* jmp 0x50431 */ tick(s,UINT32_C(0x505ab),5); s->ip=UINT32_C(0x50431);return; }
case UINT32_C(0x505b0): { /* mov edi, dword ptr [edi + 0x14] */ tick(s,UINT32_C(0x505b0),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),32)); }
case UINT32_C(0x505b3): { /* jmp 0x503b6 */ tick(s,UINT32_C(0x505b3),5); s->ip=UINT32_C(0x503b6);return; }
case UINT32_C(0x505b8): { /* mov eax, dword ptr [0x70bb0] */ tick(s,UINT32_C(0x505b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bb0))),32)); }
case UINT32_C(0x505bd): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x505bd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x505c0): { /* mov cl, byte ptr [0x6a59d] */ tick(s,UINT32_C(0x505c0),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x505c6): { /* mov byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x505c6),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x505ca): { /* test cl, cl */ tick(s,UINT32_C(0x505ca),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x505cc): { /* jne 0x502fb */ tick(s,UINT32_C(0x505cc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x502fb);return;} }
case UINT32_C(0x505d2): { /* push 0x664f8 */ tick(s,UINT32_C(0x505d2),5); push(s,UINT32_C(0x664f8),32); }
case UINT32_C(0x505d7): { /* call 0x53b9b */ tick(s,UINT32_C(0x505d7),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x505dc),32);s->ip=target;return; }
case UINT32_C(0x505dc): { /* add esp, 4 */ tick(s,UINT32_C(0x505dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x505df): { /* jmp 0x502fb */ tick(s,UINT32_C(0x505df),5); s->ip=UINT32_C(0x502fb);return; }
case UINT32_C(0x505e4): { /* mov esp, ebp */ tick(s,UINT32_C(0x505e4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x505e6): { /* pop ebp */ tick(s,UINT32_C(0x505e6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x505e7): { /* pop edi */ tick(s,UINT32_C(0x505e7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x505e8): { /* pop esi */ tick(s,UINT32_C(0x505e8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x505e9): { /* pop edx */ tick(s,UINT32_C(0x505e9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x505ea): { /* pop ecx */ tick(s,UINT32_C(0x505ea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x505eb): { /* pop ebx */ tick(s,UINT32_C(0x505eb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x505ec): { /* ret  */ tick(s,UINT32_C(0x505ec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x505f0): { /* push ebx */ tick(s,UINT32_C(0x505f0),1); push(s,s->r[3],32); }
case UINT32_C(0x505f1): { /* push ecx */ tick(s,UINT32_C(0x505f1),1); push(s,s->r[1],32); }
case UINT32_C(0x505f2): { /* push edx */ tick(s,UINT32_C(0x505f2),1); push(s,s->r[2],32); }
case UINT32_C(0x505f3): { /* push esi */ tick(s,UINT32_C(0x505f3),1); push(s,s->r[6],32); }
case UINT32_C(0x505f4): { /* push edi */ tick(s,UINT32_C(0x505f4),1); push(s,s->r[7],32); }
case UINT32_C(0x505f5): { /* push ebp */ tick(s,UINT32_C(0x505f5),1); push(s,s->r[5],32); }
case UINT32_C(0x505f6): { /* mov ebp, esp */ tick(s,UINT32_C(0x505f6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x505f8): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x505f8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x505ff): { /* jne 0x506a6 */ tick(s,UINT32_C(0x505ff),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x506a6);return;} }
case UINT32_C(0x50605): { /* push 0x66564 */ tick(s,UINT32_C(0x50605),5); push(s,UINT32_C(0x66564),32); }
case UINT32_C(0x5060a): { /* call 0x53b9b */ tick(s,UINT32_C(0x5060a),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x5060f),32);s->ip=target;return; }
case UINT32_C(0x5060f): { /* add esp, 4 */ tick(s,UINT32_C(0x5060f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50612): { /* mov ebx, dword ptr [0x70b78] */ tick(s,UINT32_C(0x50612),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b78))),32)); }
case UINT32_C(0x50618): { /* push ebx */ tick(s,UINT32_C(0x50618),1); push(s,s->r[3],32); }
case UINT32_C(0x50619): { /* mov ecx, dword ptr [0x70b7c] */ tick(s,UINT32_C(0x50619),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70b7c))),32)); }
case UINT32_C(0x5061f): { /* push ecx */ tick(s,UINT32_C(0x5061f),1); push(s,s->r[1],32); }
case UINT32_C(0x50620): { /* mov esi, dword ptr [0x70b80] */ tick(s,UINT32_C(0x50620),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70b80))),32)); }
case UINT32_C(0x50626): { /* mov eax, dword ptr [0x6ad2c] */ tick(s,UINT32_C(0x50626),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad2c))),32)); }
case UINT32_C(0x5062b): { /* push esi */ tick(s,UINT32_C(0x5062b),1); push(s,s->r[6],32); }
case UINT32_C(0x5062c): { /* mov edi, dword ptr [0x70b84] */ tick(s,UINT32_C(0x5062c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70b84))),32)); }
case UINT32_C(0x50632): { /* mov edx, dword ptr [0x6ad30] */ tick(s,UINT32_C(0x50632),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad30))),32)); }
case UINT32_C(0x50638): { /* push edi */ tick(s,UINT32_C(0x50638),1); push(s,s->r[7],32); }
case UINT32_C(0x50639): { /* add edx, eax */ tick(s,UINT32_C(0x50639),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5063b): { /* mov eax, dword ptr [0x70b50] */ tick(s,UINT32_C(0x5063b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b50))),32)); }
case UINT32_C(0x50640): { /* push eax */ tick(s,UINT32_C(0x50640),1); push(s,s->r[0],32); }
case UINT32_C(0x50641): { /* mov dword ptr [0x6ad30], edx */ tick(s,UINT32_C(0x50641),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad30))),s->r[2],32); }
case UINT32_C(0x50647): { /* mov edx, dword ptr [0x70b54] */ tick(s,UINT32_C(0x50647),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b54))),32)); }
case UINT32_C(0x5064d): { /* push edx */ tick(s,UINT32_C(0x5064d),1); push(s,s->r[2],32); }
case UINT32_C(0x5064e): { /* mov ebx, dword ptr [0x70b58] */ tick(s,UINT32_C(0x5064e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b58))),32)); }
case UINT32_C(0x50654): { /* push ebx */ tick(s,UINT32_C(0x50654),1); push(s,s->r[3],32); }
case UINT32_C(0x50655): { /* push 0x66568 */ tick(s,UINT32_C(0x50655),5); push(s,UINT32_C(0x66568),32); }
case UINT32_C(0x5065a): { /* call 0x53b9b */ tick(s,UINT32_C(0x5065a),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x5065f),32);s->ip=target;return; }
case UINT32_C(0x5065f): { /* add esp, 0x20 */ tick(s,UINT32_C(0x5065f),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50662): { /* mov ecx, dword ptr [0x70b24] */ tick(s,UINT32_C(0x50662),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70b24))),32)); }
case UINT32_C(0x50668): { /* push ecx */ tick(s,UINT32_C(0x50668),1); push(s,s->r[1],32); }
case UINT32_C(0x50669): { /* mov esi, dword ptr [0x70b6c] */ tick(s,UINT32_C(0x50669),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70b6c))),32)); }
case UINT32_C(0x5066f): { /* push esi */ tick(s,UINT32_C(0x5066f),1); push(s,s->r[6],32); }
case UINT32_C(0x50670): { /* mov edi, dword ptr [0x70b68] */ tick(s,UINT32_C(0x50670),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70b68))),32)); }
case UINT32_C(0x50676): { /* push edi */ tick(s,UINT32_C(0x50676),1); push(s,s->r[7],32); }
case UINT32_C(0x50677): { /* push 0x665a8 */ tick(s,UINT32_C(0x50677),5); push(s,UINT32_C(0x665a8),32); }
case UINT32_C(0x5067c): { /* call 0x53b9b */ tick(s,UINT32_C(0x5067c),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x50681),32);s->ip=target;return; }
case UINT32_C(0x50681): { /* add esp, 0x10 */ tick(s,UINT32_C(0x50681),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50684): { /* mov eax, dword ptr [0x6ad30] */ tick(s,UINT32_C(0x50684),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad30))),32)); }
case UINT32_C(0x50689): { /* push eax */ tick(s,UINT32_C(0x50689),1); push(s,s->r[0],32); }
case UINT32_C(0x5068a): { /* mov edx, dword ptr [0x6ad2c] */ tick(s,UINT32_C(0x5068a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad2c))),32)); }
case UINT32_C(0x50690): { /* push edx */ tick(s,UINT32_C(0x50690),1); push(s,s->r[2],32); }
case UINT32_C(0x50691): { /* push 0x665d4 */ tick(s,UINT32_C(0x50691),5); push(s,UINT32_C(0x665d4),32); }
case UINT32_C(0x50696): { /* xor ebx, ebx */ tick(s,UINT32_C(0x50696),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x50698): { /* call 0x53b9b */ tick(s,UINT32_C(0x50698),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x5069d),32);s->ip=target;return; }
case UINT32_C(0x5069d): { /* add esp, 0xc */ tick(s,UINT32_C(0x5069d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x506a0): { /* mov dword ptr [0x6ad2c], ebx */ tick(s,UINT32_C(0x506a0),6); wr(s,(sb(s,3)+(UINT32_C(0x6ad2c))),s->r[3],32); }
case UINT32_C(0x506a6): { /* pop ebp */ tick(s,UINT32_C(0x506a6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x506a7): { /* pop edi */ tick(s,UINT32_C(0x506a7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x506a8): { /* pop esi */ tick(s,UINT32_C(0x506a8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x506a9): { /* pop edx */ tick(s,UINT32_C(0x506a9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x506aa): { /* pop ecx */ tick(s,UINT32_C(0x506aa),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x506ab): { /* pop ebx */ tick(s,UINT32_C(0x506ab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x506ac): { /* ret  */ tick(s,UINT32_C(0x506ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50888): { /* push ebx */ tick(s,UINT32_C(0x50888),1); push(s,s->r[3],32); }
case UINT32_C(0x50889): { /* push ecx */ tick(s,UINT32_C(0x50889),1); push(s,s->r[1],32); }
case UINT32_C(0x5088a): { /* push edx */ tick(s,UINT32_C(0x5088a),1); push(s,s->r[2],32); }
case UINT32_C(0x5088b): { /* push esi */ tick(s,UINT32_C(0x5088b),1); push(s,s->r[6],32); }
case UINT32_C(0x5088c): { /* push ebp */ tick(s,UINT32_C(0x5088c),1); push(s,s->r[5],32); }
case UINT32_C(0x5088d): { /* mov ebp, esp */ tick(s,UINT32_C(0x5088d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5088f): { /* mov ebx, dword ptr [0x70b5c] */ tick(s,UINT32_C(0x5088f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b5c))),32)); }
case UINT32_C(0x50895): { /* mov ecx, dword ptr [0x70b60] */ tick(s,UINT32_C(0x50895),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70b60))),32)); }
case UINT32_C(0x5089b): { /* mov esi, dword ptr [0x70bac] */ tick(s,UINT32_C(0x5089b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70bac))),32)); }
case UINT32_C(0x508a1): { /* cmp al, 2 */ tick(s,UINT32_C(0x508a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x508a3): { /* jne 0x508c8 */ tick(s,UINT32_C(0x508a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x508c8);return;} }
case UINT32_C(0x508a5): { /* mov edx, dword ptr [0x70c12] */ tick(s,UINT32_C(0x508a5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c12))),32)); }
case UINT32_C(0x508ab): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x508ab),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x508ae): { /* cmp ebx, edx */ tick(s,UINT32_C(0x508ae),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x508b0): { /* jle 0x508b9 */ tick(s,UINT32_C(0x508b0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x508b9);return;} }
case UINT32_C(0x508b2): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x508b2),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x508b7): { /* jmp 0x50910 */ tick(s,UINT32_C(0x508b7),2); s->ip=UINT32_C(0x50910);return; }
case UINT32_C(0x508b9): { /* mov edx, ebx */ tick(s,UINT32_C(0x508b9),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x508bb): { /* mov eax, ebx */ tick(s,UINT32_C(0x508bb),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x508bd): { /* inc dword ptr [0x712d0] */ tick(s,UINT32_C(0x508bd),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712d0))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712d0))),v,32); }
case UINT32_C(0x508c3): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x508c3),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x508c6): { /* jmp 0x50910 */ tick(s,UINT32_C(0x508c6),2); s->ip=UINT32_C(0x50910);return; }
case UINT32_C(0x508c8): { /* cmp al, 1 */ tick(s,UINT32_C(0x508c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x508ca): { /* jne 0x508ef */ tick(s,UINT32_C(0x508ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x508ef);return;} }
case UINT32_C(0x508cc): { /* mov edx, dword ptr [0x70c16] */ tick(s,UINT32_C(0x508cc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c16))),32)); }
case UINT32_C(0x508d2): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x508d2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x508d5): { /* cmp ecx, edx */ tick(s,UINT32_C(0x508d5),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x508d7): { /* jle 0x508e0 */ tick(s,UINT32_C(0x508d7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x508e0);return;} }
case UINT32_C(0x508d9): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x508d9),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x508de): { /* jmp 0x50910 */ tick(s,UINT32_C(0x508de),2); s->ip=UINT32_C(0x50910);return; }
case UINT32_C(0x508e0): { /* mov edx, ecx */ tick(s,UINT32_C(0x508e0),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x508e2): { /* mov eax, ecx */ tick(s,UINT32_C(0x508e2),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x508e4): { /* inc dword ptr [0x712d4] */ tick(s,UINT32_C(0x508e4),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712d4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712d4))),v,32); }
case UINT32_C(0x508ea): { /* lea ecx, [edx + 1] */ tick(s,UINT32_C(0x508ea),3); s->r[1]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x508ed): { /* jmp 0x50910 */ tick(s,UINT32_C(0x508ed),2); s->ip=UINT32_C(0x50910);return; }
case UINT32_C(0x508ef): { /* mov edx, dword ptr [0x70c1a] */ tick(s,UINT32_C(0x508ef),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c1a))),32)); }
case UINT32_C(0x508f5): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x508f5),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x508f8): { /* cmp esi, edx */ tick(s,UINT32_C(0x508f8),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x508fa): { /* jle 0x50903 */ tick(s,UINT32_C(0x508fa),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x50903);return;} }
case UINT32_C(0x508fc): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x508fc),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x50901): { /* jmp 0x50910 */ tick(s,UINT32_C(0x50901),2); s->ip=UINT32_C(0x50910);return; }
case UINT32_C(0x50903): { /* mov edx, esi */ tick(s,UINT32_C(0x50903),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x50905): { /* mov eax, esi */ tick(s,UINT32_C(0x50905),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x50907): { /* inc dword ptr [0x712d8] */ tick(s,UINT32_C(0x50907),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x712d8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712d8))),v,32); }
case UINT32_C(0x5090d): { /* lea esi, [edx + 1] */ tick(s,UINT32_C(0x5090d),3); s->r[6]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x50910): { /* mov dword ptr [0x70bac], esi */ tick(s,UINT32_C(0x50910),6); wr(s,(sb(s,3)+(UINT32_C(0x70bac))),s->r[6],32); }
case UINT32_C(0x50916): { /* mov dword ptr [0x70b60], ecx */ tick(s,UINT32_C(0x50916),6); wr(s,(sb(s,3)+(UINT32_C(0x70b60))),s->r[1],32); }
case UINT32_C(0x5091c): { /* mov dword ptr [0x70b5c], ebx */ tick(s,UINT32_C(0x5091c),6); wr(s,(sb(s,3)+(UINT32_C(0x70b5c))),s->r[3],32); }
case UINT32_C(0x50922): { /* pop ebp */ tick(s,UINT32_C(0x50922),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50923): { /* pop esi */ tick(s,UINT32_C(0x50923),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x50924): { /* pop edx */ tick(s,UINT32_C(0x50924),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50925): { /* pop ecx */ tick(s,UINT32_C(0x50925),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50926): { /* pop ebx */ tick(s,UINT32_C(0x50926),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50927): { /* ret  */ tick(s,UINT32_C(0x50927),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50928): { /* push ebp */ tick(s,UINT32_C(0x50928),1); push(s,s->r[5],32); }
case UINT32_C(0x50929): { /* mov ebp, esp */ tick(s,UINT32_C(0x50929),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5092b): { /* cmp al, 2 */ tick(s,UINT32_C(0x5092b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x5092d): { /* jne 0x50937 */ tick(s,UINT32_C(0x5092d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50937);return;} }
case UINT32_C(0x5092f): { /* dec dword ptr [0x712d0] */ tick(s,UINT32_C(0x5092f),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x712d0))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712d0))),v,32); }
case UINT32_C(0x50935): { /* pop ebp */ tick(s,UINT32_C(0x50935),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50936): { /* ret  */ tick(s,UINT32_C(0x50936),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50937): { /* cmp al, 1 */ tick(s,UINT32_C(0x50937),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x50939): { /* jne 0x50943 */ tick(s,UINT32_C(0x50939),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50943);return;} }
case UINT32_C(0x5093b): { /* dec dword ptr [0x712d4] */ tick(s,UINT32_C(0x5093b),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x712d4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712d4))),v,32); }
case UINT32_C(0x50941): { /* pop ebp */ tick(s,UINT32_C(0x50941),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50942): { /* ret  */ tick(s,UINT32_C(0x50942),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50943): { /* dec dword ptr [0x712d8] */ tick(s,UINT32_C(0x50943),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x712d8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x712d8))),v,32); }
case UINT32_C(0x50949): { /* pop ebp */ tick(s,UINT32_C(0x50949),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5094a): { /* ret  */ tick(s,UINT32_C(0x5094a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5094c): { /* push ebx */ tick(s,UINT32_C(0x5094c),1); push(s,s->r[3],32); }
case UINT32_C(0x5094d): { /* push edx */ tick(s,UINT32_C(0x5094d),1); push(s,s->r[2],32); }
case UINT32_C(0x5094e): { /* push ebp */ tick(s,UINT32_C(0x5094e),1); push(s,s->r[5],32); }
case UINT32_C(0x5094f): { /* mov ebp, esp */ tick(s,UINT32_C(0x5094f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50951): { /* mov edx, eax */ tick(s,UINT32_C(0x50951),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x50953): { /* mov eax, 1 */ tick(s,UINT32_C(0x50953),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x50958): { /* jmp 0x50969 */ tick(s,UINT32_C(0x50958),2); s->ip=UINT32_C(0x50969);return; }
case UINT32_C(0x5095a): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x5095a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50960): { /* mov ebx, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x50960),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50963): { /* cmp edx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x50963),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50966): { /* je 0x50976 */ tick(s,UINT32_C(0x50966),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50976);return;} }
case UINT32_C(0x50968): { /* inc eax */ tick(s,UINT32_C(0x50968),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x50969): { /* cmp eax, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x50969),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x5096f): { /* jl 0x5095a */ tick(s,UINT32_C(0x5096f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5095a);return;} }
case UINT32_C(0x50971): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x50971),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x50976): { /* pop ebp */ tick(s,UINT32_C(0x50976),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50977): { /* pop edx */ tick(s,UINT32_C(0x50977),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50978): { /* pop ebx */ tick(s,UINT32_C(0x50978),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50979): { /* ret  */ tick(s,UINT32_C(0x50979),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5097c): { /* push ebx */ tick(s,UINT32_C(0x5097c),1); push(s,s->r[3],32); }
case UINT32_C(0x5097d): { /* push ecx */ tick(s,UINT32_C(0x5097d),1); push(s,s->r[1],32); }
case UINT32_C(0x5097e): { /* push edx */ tick(s,UINT32_C(0x5097e),1); push(s,s->r[2],32); }
case UINT32_C(0x5097f): { /* push esi */ tick(s,UINT32_C(0x5097f),1); push(s,s->r[6],32); }
case UINT32_C(0x50980): { /* push ebp */ tick(s,UINT32_C(0x50980),1); push(s,s->r[5],32); }
case UINT32_C(0x50981): { /* mov ebp, esp */ tick(s,UINT32_C(0x50981),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50983): { /* mov esi, 1 */ tick(s,UINT32_C(0x50983),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x50988): { /* jmp 0x509b0 */ tick(s,UINT32_C(0x50988),2); s->ip=UINT32_C(0x509b0);return; }
case UINT32_C(0x5098a): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x5098a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5098f): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x5098f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x50992): { /* cmp byte ptr [eax + 0x1a], 0 */ tick(s,UINT32_C(0x50992),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50996): { /* je 0x509af */ tick(s,UINT32_C(0x50996),2); if((s->flags&ZF)){s->ip=UINT32_C(0x509af);return;} }
case UINT32_C(0x50998): { /* push -1 */ tick(s,UINT32_C(0x50998),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x5099a): { /* push -1 */ tick(s,UINT32_C(0x5099a),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x5099c): { /* mov ecx, 1 */ tick(s,UINT32_C(0x5099c),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x509a1): { /* push 0 */ tick(s,UINT32_C(0x509a1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x509a3): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x509a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x509a8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x509a8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x509aa): { /* call 0x43050 */ tick(s,UINT32_C(0x509aa),5); uint32_t target=UINT32_C(0x43050);push(s,UINT32_C(0x509af),32);s->ip=target;return; }
case UINT32_C(0x509af): { /* inc esi */ tick(s,UINT32_C(0x509af),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x509b0): { /* mov ebx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x509b0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x509b6): { /* movsx edx, si */ tick(s,UINT32_C(0x509b6),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x509b9): { /* cmp edx, ebx */ tick(s,UINT32_C(0x509b9),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x509bb): { /* jl 0x5098a */ tick(s,UINT32_C(0x509bb),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5098a);return;} }
case UINT32_C(0x509bd): { /* pop ebp */ tick(s,UINT32_C(0x509bd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x509be): { /* pop esi */ tick(s,UINT32_C(0x509be),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x509bf): { /* pop edx */ tick(s,UINT32_C(0x509bf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x509c0): { /* pop ecx */ tick(s,UINT32_C(0x509c0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x509c1): { /* pop ebx */ tick(s,UINT32_C(0x509c1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x509c2): { /* ret  */ tick(s,UINT32_C(0x509c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x509c4): { /* push edx */ tick(s,UINT32_C(0x509c4),1); push(s,s->r[2],32); }
case UINT32_C(0x509c5): { /* push ebp */ tick(s,UINT32_C(0x509c5),1); push(s,s->r[5],32); }
case UINT32_C(0x509c6): { /* mov ebp, esp */ tick(s,UINT32_C(0x509c6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x509c8): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x509c8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x509ce): { /* cwde  */ tick(s,UINT32_C(0x509ce),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x509cf): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x509cf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x509d2): { /* cmp byte ptr [eax + 0x1b], 1 */ tick(s,UINT32_C(0x509d2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x509d6): { /* sete al */ tick(s,UINT32_C(0x509d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x509d9): { /* pop ebp */ tick(s,UINT32_C(0x509d9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x509da): { /* pop edx */ tick(s,UINT32_C(0x509da),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x509db): { /* ret  */ tick(s,UINT32_C(0x509db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x509dc): { /* push ebx */ tick(s,UINT32_C(0x509dc),1); push(s,s->r[3],32); }
case UINT32_C(0x509dd): { /* push ecx */ tick(s,UINT32_C(0x509dd),1); push(s,s->r[1],32); }
case UINT32_C(0x509de): { /* push edx */ tick(s,UINT32_C(0x509de),1); push(s,s->r[2],32); }
case UINT32_C(0x509df): { /* push esi */ tick(s,UINT32_C(0x509df),1); push(s,s->r[6],32); }
case UINT32_C(0x509e0): { /* push edi */ tick(s,UINT32_C(0x509e0),1); push(s,s->r[7],32); }
case UINT32_C(0x509e1): { /* push ebp */ tick(s,UINT32_C(0x509e1),1); push(s,s->r[5],32); }
case UINT32_C(0x509e2): { /* mov ebp, esp */ tick(s,UINT32_C(0x509e2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x509e4): { /* mov esi, 1 */ tick(s,UINT32_C(0x509e4),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x509e9): { /* mov edi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x509e9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x509ef): { /* cmp esi, edi */ tick(s,UINT32_C(0x509ef),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x509f1): { /* jl 0x509fa */ tick(s,UINT32_C(0x509f1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x509fa);return;} }
case UINT32_C(0x509f3): { /* pop ebp */ tick(s,UINT32_C(0x509f3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x509f4): { /* pop edi */ tick(s,UINT32_C(0x509f4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x509f5): { /* pop esi */ tick(s,UINT32_C(0x509f5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x509f6): { /* pop edx */ tick(s,UINT32_C(0x509f6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x509f7): { /* pop ecx */ tick(s,UINT32_C(0x509f7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x509f8): { /* pop ebx */ tick(s,UINT32_C(0x509f8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x509f9): { /* ret  */ tick(s,UINT32_C(0x509f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x509fa): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x509fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x509ff): { /* mov eax, dword ptr [eax + esi*4] */ tick(s,UINT32_C(0x509ff),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x50a02): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x50a02),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x50a06): { /* jne 0x50a22 */ tick(s,UINT32_C(0x50a06),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50a22);return;} }
case UINT32_C(0x50a08): { /* push -1 */ tick(s,UINT32_C(0x50a08),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x50a0a): { /* push -1 */ tick(s,UINT32_C(0x50a0a),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x50a0c): { /* mov ebx, 1 */ tick(s,UINT32_C(0x50a0c),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x50a11): { /* mov eax, dword ptr [0x70b00] */ tick(s,UINT32_C(0x50a11),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x50a16): { /* push 0 */ tick(s,UINT32_C(0x50a16),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x50a18): { /* movsx edx, si */ tick(s,UINT32_C(0x50a18),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50a1b): { /* mov ecx, ebx */ tick(s,UINT32_C(0x50a1b),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x50a1d): { /* call 0x43050 */ tick(s,UINT32_C(0x50a1d),5); uint32_t target=UINT32_C(0x43050);push(s,UINT32_C(0x50a22),32);s->ip=target;return; }
case UINT32_C(0x50a22): { /* inc esi */ tick(s,UINT32_C(0x50a22),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x50a23): { /* cmp esi, edi */ tick(s,UINT32_C(0x50a23),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x50a25): { /* jl 0x509fa */ tick(s,UINT32_C(0x50a25),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x509fa);return;} }
case UINT32_C(0x50a27): { /* pop ebp */ tick(s,UINT32_C(0x50a27),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50a28): { /* pop edi */ tick(s,UINT32_C(0x50a28),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x50a29): { /* pop esi */ tick(s,UINT32_C(0x50a29),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x50a2a): { /* pop edx */ tick(s,UINT32_C(0x50a2a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50a2b): { /* pop ecx */ tick(s,UINT32_C(0x50a2b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50a2c): { /* pop ebx */ tick(s,UINT32_C(0x50a2c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50a2d): { /* ret  */ tick(s,UINT32_C(0x50a2d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50a30): { /* push ebx */ tick(s,UINT32_C(0x50a30),1); push(s,s->r[3],32); }
case UINT32_C(0x50a31): { /* push edx */ tick(s,UINT32_C(0x50a31),1); push(s,s->r[2],32); }
case UINT32_C(0x50a32): { /* push ebp */ tick(s,UINT32_C(0x50a32),1); push(s,s->r[5],32); }
case UINT32_C(0x50a33): { /* mov ebp, esp */ tick(s,UINT32_C(0x50a33),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50a35): { /* xor eax, eax */ tick(s,UINT32_C(0x50a35),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50a37): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x50a37),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x50a3b): { /* jl 0x50a41 */ tick(s,UINT32_C(0x50a3b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50a41);return;} }
case UINT32_C(0x50a3d): { /* pop ebp */ tick(s,UINT32_C(0x50a3d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50a3e): { /* pop edx */ tick(s,UINT32_C(0x50a3e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50a3f): { /* pop ebx */ tick(s,UINT32_C(0x50a3f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50a40): { /* ret  */ tick(s,UINT32_C(0x50a40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50a41): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50a41),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50a47): { /* movsx edx, ax */ tick(s,UINT32_C(0x50a47),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50a4a): { /* inc eax */ tick(s,UINT32_C(0x50a4a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x50a4b): { /* mov dword ptr [ebx + edx*4], 0 */ tick(s,UINT32_C(0x50a4b),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x50a52): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x50a52),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x50a56): { /* jl 0x50a41 */ tick(s,UINT32_C(0x50a56),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50a41);return;} }
case UINT32_C(0x50a58): { /* pop ebp */ tick(s,UINT32_C(0x50a58),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50a59): { /* pop edx */ tick(s,UINT32_C(0x50a59),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50a5a): { /* pop ebx */ tick(s,UINT32_C(0x50a5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50a5b): { /* ret  */ tick(s,UINT32_C(0x50a5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50a5c): { /* push esi */ tick(s,UINT32_C(0x50a5c),1); push(s,s->r[6],32); }
case UINT32_C(0x50a5d): { /* push edi */ tick(s,UINT32_C(0x50a5d),1); push(s,s->r[7],32); }
case UINT32_C(0x50a5e): { /* push ebp */ tick(s,UINT32_C(0x50a5e),1); push(s,s->r[5],32); }
case UINT32_C(0x50a5f): { /* mov ebp, esp */ tick(s,UINT32_C(0x50a5f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50a61): { /* sub esp, 0xc */ tick(s,UINT32_C(0x50a61),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50a64): { /* mov esi, eax */ tick(s,UINT32_C(0x50a64),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x50a66): { /* mov byte ptr [ebp - 8], dl */ tick(s,UINT32_C(0x50a66),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50a69): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x50a69),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50a6c): { /* mov byte ptr [ebp - 0xc], cl */ tick(s,UINT32_C(0x50a6c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50a6f): { /* mov edx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x50a6f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x50a75): { /* cmp edx, 0x100 */ tick(s,UINT32_C(0x50a75),6); uint32_t a=s->r[2],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x50a7b): { /* jne 0x50a84 */ tick(s,UINT32_C(0x50a7b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50a84);return;} }
case UINT32_C(0x50a7d): { /* mov eax, edx */ tick(s,UINT32_C(0x50a7d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x50a7f): { /* jmp 0x50b5e */ tick(s,UINT32_C(0x50a7f),5); s->ip=UINT32_C(0x50b5e);return; }
case UINT32_C(0x50a84): { /* mov di, word ptr [0x70bf4] */ tick(s,UINT32_C(0x50a84),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x50a8b): { /* movsx edx, di */ tick(s,UINT32_C(0x50a8b),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50a8e): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50a8e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50a93): { /* shl edx, 2 */ tick(s,UINT32_C(0x50a93),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x50a96): { /* cmp dword ptr [edx + eax], 0 */ tick(s,UINT32_C(0x50a96),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x50a9a): { /* jne 0x50ac0 */ tick(s,UINT32_C(0x50a9a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50ac0);return;} }
case UINT32_C(0x50a9c): { /* mov eax, 0x38 */ tick(s,UINT32_C(0x50a9c),5); s->r[0]=(UINT32_C(0x38)); }
case UINT32_C(0x50aa1): { /* call 0x17e5c */ tick(s,UINT32_C(0x50aa1),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x50aa6),32);s->ip=target;return; }
case UINT32_C(0x50aa6): { /* mov ecx, dword ptr [0x70b80] */ tick(s,UINT32_C(0x50aa6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70b80))),32)); }
case UINT32_C(0x50aac): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50aac),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50ab2): { /* add ecx, 0x38 */ tick(s,UINT32_C(0x50ab2),3); uint32_t a=s->r[1],b=UINT32_C(0x38),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x50ab5): { /* mov dword ptr [edx + ebx], eax */ tick(s,UINT32_C(0x50ab5),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),s->r[0],32); }
case UINT32_C(0x50ab8): { /* mov dword ptr [0x70b80], ecx */ tick(s,UINT32_C(0x50ab8),6); wr(s,(sb(s,3)+(UINT32_C(0x70b80))),s->r[1],32); }
case UINT32_C(0x50abe): { /* jmp 0x50ae7 */ tick(s,UINT32_C(0x50abe),2); s->ip=UINT32_C(0x50ae7);return; }
case UINT32_C(0x50ac0): { /* mov ebx, 1 */ tick(s,UINT32_C(0x50ac0),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x50ac5): { /* jmp 0x50ada */ tick(s,UINT32_C(0x50ac5),2); s->ip=UINT32_C(0x50ada);return; }
case UINT32_C(0x50ac7): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50ac7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50acd): { /* mov edx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x50acd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50ad0): { /* cmp esi, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x50ad0),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50ad3): { /* je 0x50b5e */ tick(s,UINT32_C(0x50ad3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x50b5e);return;} }
case UINT32_C(0x50ad9): { /* inc ebx */ tick(s,UINT32_C(0x50ad9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x50ada): { /* mov edx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x50ada),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x50ae0): { /* movsx eax, bx */ tick(s,UINT32_C(0x50ae0),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50ae3): { /* cmp eax, edx */ tick(s,UINT32_C(0x50ae3),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x50ae5): { /* jl 0x50ac7 */ tick(s,UINT32_C(0x50ae5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50ac7);return;} }
case UINT32_C(0x50ae7): { /* movsx edx, di */ tick(s,UINT32_C(0x50ae7),3); s->r[2]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50aea): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50aea),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50af0): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x50af0),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x50af7): { /* add eax, ebx */ tick(s,UINT32_C(0x50af7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50af9): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50af9),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50afb): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x50afb),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x50b02): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50b02),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b04): { /* mov dword ptr [ebx + 0x14], esi */ tick(s,UINT32_C(0x50b04),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),s->r[6],32); }
case UINT32_C(0x50b07): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50b07),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b09): { /* mov byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x50b09),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x50b0d): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50b0d),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b0f): { /* mov dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x50b0f),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x50b16): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50b16),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b18): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x50b18),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x50b1b): { /* mov word ptr [ebx + 0x10], cx */ tick(s,UINT32_C(0x50b1b),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x50b1f): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50b1f),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b21): { /* mov cl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x50b21),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50b24): { /* mov byte ptr [ebx + 0x19], cl */ tick(s,UINT32_C(0x50b24),3); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50b27): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x50b27),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b29): { /* mov bl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x50b29),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50b2c): { /* mov byte ptr [esi + 0x1a], bl */ tick(s,UINT32_C(0x50b2c),3); wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50b2f): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x50b2f),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b31): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x50b31),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50b34): { /* mov byte ptr [esi + 0x1b], bl */ tick(s,UINT32_C(0x50b34),3); wr(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50b37): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x50b37),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b39): { /* mov dword ptr [esi + 0x1c], 0 */ tick(s,UINT32_C(0x50b39),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x50b40): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x50b40),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b42): { /* mov byte ptr [esi + 0x28], 0 */ tick(s,UINT32_C(0x50b42),4); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x50b46): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x50b46),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b48): { /* mov dword ptr [eax + 0x2c], 0 */ tick(s,UINT32_C(0x50b48),7); wr(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x50b4f): { /* mov ebx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x50b4f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x50b55): { /* inc ebx */ tick(s,UINT32_C(0x50b55),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x50b56): { /* mov eax, edx */ tick(s,UINT32_C(0x50b56),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x50b58): { /* mov dword ptr [0x70bf4], ebx */ tick(s,UINT32_C(0x50b58),6); wr(s,(sb(s,3)+(UINT32_C(0x70bf4))),s->r[3],32); }
case UINT32_C(0x50b5e): { /* mov esp, ebp */ tick(s,UINT32_C(0x50b5e),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x50b60): { /* pop ebp */ tick(s,UINT32_C(0x50b60),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50b61): { /* pop edi */ tick(s,UINT32_C(0x50b61),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x50b62): { /* pop esi */ tick(s,UINT32_C(0x50b62),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x50b63): { /* ret 4 */ tick(s,UINT32_C(0x50b63),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x50b68): { /* push ebx */ tick(s,UINT32_C(0x50b68),1); push(s,s->r[3],32); }
case UINT32_C(0x50b69): { /* push ebp */ tick(s,UINT32_C(0x50b69),1); push(s,s->r[5],32); }
case UINT32_C(0x50b6a): { /* mov ebp, esp */ tick(s,UINT32_C(0x50b6a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50b6c): { /* movsx ebx, ax */ tick(s,UINT32_C(0x50b6c),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50b6f): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50b6f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50b74): { /* shl ebx, 2 */ tick(s,UINT32_C(0x50b74),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x50b77): { /* add eax, ebx */ tick(s,UINT32_C(0x50b77),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50b79): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50b79),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b7b): { /* inc dword ptr [ebx + 0x2c] */ tick(s,UINT32_C(0x50b7b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[3])),v,32); }
case UINT32_C(0x50b7e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x50b7e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50b80): { /* mov dword ptr [eax + 0x30], edx */ tick(s,UINT32_C(0x50b80),3); wr(s,(sb(s,3)+(UINT32_C(0x30) + s->r[0])),s->r[2],32); }
case UINT32_C(0x50b83): { /* pop ebp */ tick(s,UINT32_C(0x50b83),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50b84): { /* pop ebx */ tick(s,UINT32_C(0x50b84),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50b85): { /* ret  */ tick(s,UINT32_C(0x50b85),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50b88): { /* push edx */ tick(s,UINT32_C(0x50b88),1); push(s,s->r[2],32); }
case UINT32_C(0x50b89): { /* push ebp */ tick(s,UINT32_C(0x50b89),1); push(s,s->r[5],32); }
case UINT32_C(0x50b8a): { /* mov ebp, esp */ tick(s,UINT32_C(0x50b8a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50b8c): { /* cwde  */ tick(s,UINT32_C(0x50b8c),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50b8d): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x50b8d),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x50b94): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50b94),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50b99): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x50b99),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x50b9c): { /* cmp dword ptr [eax + 0x2c], 1 */ tick(s,UINT32_C(0x50b9c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x50ba0): { /* jne 0x50ba8 */ tick(s,UINT32_C(0x50ba0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50ba8);return;} }
case UINT32_C(0x50ba2): { /* mov eax, dword ptr [eax + 0x30] */ tick(s,UINT32_C(0x50ba2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[0])),32)); }
case UINT32_C(0x50ba5): { /* pop ebp */ tick(s,UINT32_C(0x50ba5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50ba6): { /* pop edx */ tick(s,UINT32_C(0x50ba6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50ba7): { /* ret  */ tick(s,UINT32_C(0x50ba7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50ba8): { /* xor eax, eax */ tick(s,UINT32_C(0x50ba8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50baa): { /* pop ebp */ tick(s,UINT32_C(0x50baa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50bab): { /* pop edx */ tick(s,UINT32_C(0x50bab),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50bac): { /* ret  */ tick(s,UINT32_C(0x50bac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50bb0): { /* push edx */ tick(s,UINT32_C(0x50bb0),1); push(s,s->r[2],32); }
case UINT32_C(0x50bb1): { /* push ebp */ tick(s,UINT32_C(0x50bb1),1); push(s,s->r[5],32); }
case UINT32_C(0x50bb2): { /* mov ebp, esp */ tick(s,UINT32_C(0x50bb2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50bb4): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50bb4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50bba): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x50bba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50bbd): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x50bbd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x50bc0): { /* pop ebp */ tick(s,UINT32_C(0x50bc0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50bc1): { /* pop edx */ tick(s,UINT32_C(0x50bc1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50bc2): { /* ret  */ tick(s,UINT32_C(0x50bc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50bc4): { /* push edx */ tick(s,UINT32_C(0x50bc4),1); push(s,s->r[2],32); }
case UINT32_C(0x50bc5): { /* push ebp */ tick(s,UINT32_C(0x50bc5),1); push(s,s->r[5],32); }
case UINT32_C(0x50bc6): { /* mov ebp, esp */ tick(s,UINT32_C(0x50bc6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50bc8): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50bc8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50bce): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x50bce),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50bd1): { /* mov eax, dword ptr [eax + 0x16] */ tick(s,UINT32_C(0x50bd1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),32)); }
case UINT32_C(0x50bd4): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x50bd4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x50bd7): { /* pop ebp */ tick(s,UINT32_C(0x50bd7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50bd8): { /* pop edx */ tick(s,UINT32_C(0x50bd8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50bd9): { /* ret  */ tick(s,UINT32_C(0x50bd9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50bdc): { /* push ebx */ tick(s,UINT32_C(0x50bdc),1); push(s,s->r[3],32); }
case UINT32_C(0x50bdd): { /* push edx */ tick(s,UINT32_C(0x50bdd),1); push(s,s->r[2],32); }
case UINT32_C(0x50bde): { /* push ebp */ tick(s,UINT32_C(0x50bde),1); push(s,s->r[5],32); }
case UINT32_C(0x50bdf): { /* mov ebp, esp */ tick(s,UINT32_C(0x50bdf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50be1): { /* xor eax, eax */ tick(s,UINT32_C(0x50be1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50be3): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x50be3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x50be7): { /* jl 0x50bed */ tick(s,UINT32_C(0x50be7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50bed);return;} }
case UINT32_C(0x50be9): { /* pop ebp */ tick(s,UINT32_C(0x50be9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50bea): { /* pop edx */ tick(s,UINT32_C(0x50bea),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50beb): { /* pop ebx */ tick(s,UINT32_C(0x50beb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50bec): { /* ret  */ tick(s,UINT32_C(0x50bec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50bed): { /* mov ebx, dword ptr [0x70bc8] */ tick(s,UINT32_C(0x50bed),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc8))),32)); }
case UINT32_C(0x50bf3): { /* movsx edx, ax */ tick(s,UINT32_C(0x50bf3),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50bf6): { /* inc eax */ tick(s,UINT32_C(0x50bf6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x50bf7): { /* mov dword ptr [ebx + edx*4], 0 */ tick(s,UINT32_C(0x50bf7),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x50bfe): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x50bfe),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x50c02): { /* jl 0x50bed */ tick(s,UINT32_C(0x50c02),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50bed);return;} }
case UINT32_C(0x50c04): { /* pop ebp */ tick(s,UINT32_C(0x50c04),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50c05): { /* pop edx */ tick(s,UINT32_C(0x50c05),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50c06): { /* pop ebx */ tick(s,UINT32_C(0x50c06),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50c07): { /* ret  */ tick(s,UINT32_C(0x50c07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50c08): { /* push ecx */ tick(s,UINT32_C(0x50c08),1); push(s,s->r[1],32); }
case UINT32_C(0x50c09): { /* push esi */ tick(s,UINT32_C(0x50c09),1); push(s,s->r[6],32); }
case UINT32_C(0x50c0a): { /* push edi */ tick(s,UINT32_C(0x50c0a),1); push(s,s->r[7],32); }
case UINT32_C(0x50c0b): { /* push ebp */ tick(s,UINT32_C(0x50c0b),1); push(s,s->r[5],32); }
case UINT32_C(0x50c0c): { /* mov ebp, esp */ tick(s,UINT32_C(0x50c0c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50c0e): { /* sub esp, 8 */ tick(s,UINT32_C(0x50c0e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50c11): { /* mov ecx, eax */ tick(s,UINT32_C(0x50c11),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x50c13): { /* mov byte ptr [ebp - 8], dl */ tick(s,UINT32_C(0x50c13),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50c16): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x50c16),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50c19): { /* mov eax, 1 */ tick(s,UINT32_C(0x50c19),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x50c1e): { /* mov edx, dword ptr [0x70bc8] */ tick(s,UINT32_C(0x50c1e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc8))),32)); }
case UINT32_C(0x50c24): { /* jmp 0x50c2e */ tick(s,UINT32_C(0x50c24),2); s->ip=UINT32_C(0x50c2e);return; }
case UINT32_C(0x50c26): { /* mov ebx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x50c26),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50c29): { /* cmp ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x50c29),2); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50c2b): { /* je 0x50c88 */ tick(s,UINT32_C(0x50c2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50c88);return;} }
case UINT32_C(0x50c2d): { /* inc eax */ tick(s,UINT32_C(0x50c2d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x50c2e): { /* mov edi, dword ptr [0x70bec] */ tick(s,UINT32_C(0x50c2e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bec))),32)); }
case UINT32_C(0x50c34): { /* cmp eax, edi */ tick(s,UINT32_C(0x50c34),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x50c36): { /* jl 0x50c26 */ tick(s,UINT32_C(0x50c36),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50c26);return;} }
case UINT32_C(0x50c38): { /* cmp edi, 0x100 */ tick(s,UINT32_C(0x50c38),6); uint32_t a=s->r[7],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x50c3e): { /* je 0x50c88 */ tick(s,UINT32_C(0x50c3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50c88);return;} }
case UINT32_C(0x50c40): { /* lea ebx, [edi*4] */ tick(s,UINT32_C(0x50c40),7); s->r[3]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x50c47): { /* add ebx, edx */ tick(s,UINT32_C(0x50c47),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x50c49): { /* mov esi, edi */ tick(s,UINT32_C(0x50c49),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x50c4b): { /* lea eax, [edi + 1] */ tick(s,UINT32_C(0x50c4b),3); s->r[0]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x50c4e): { /* mov edi, dword ptr [ebx] */ tick(s,UINT32_C(0x50c4e),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x50c50): { /* mov dword ptr [0x70bec], eax */ tick(s,UINT32_C(0x50c50),5); wr(s,(sb(s,3)+(UINT32_C(0x70bec))),s->r[0],32); }
case UINT32_C(0x50c55): { /* test edi, edi */ tick(s,UINT32_C(0x50c55),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x50c57): { /* jne 0x50c65 */ tick(s,UINT32_C(0x50c57),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50c65);return;} }
case UINT32_C(0x50c59): { /* mov eax, 8 */ tick(s,UINT32_C(0x50c59),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x50c5e): { /* call 0x17e5c */ tick(s,UINT32_C(0x50c5e),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x50c63),32);s->ip=target;return; }
case UINT32_C(0x50c63): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x50c63),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x50c65): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x50c65),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x50c6c): { /* add eax, edx */ tick(s,UINT32_C(0x50c6c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50c6e): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x50c6e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50c70): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x50c70),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x50c72): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x50c72),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50c74): { /* mov bl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x50c74),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50c77): { /* mov byte ptr [edx + 5], bl */ tick(s,UINT32_C(0x50c77),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50c7a): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x50c7a),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50c7c): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x50c7c),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50c7f): { /* mov byte ptr [edx + 4], bl */ tick(s,UINT32_C(0x50c7f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x50c82): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x50c82),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50c84): { /* mov byte ptr [eax + 6], 0 */ tick(s,UINT32_C(0x50c84),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x50c88): { /* mov esp, ebp */ tick(s,UINT32_C(0x50c88),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x50c8a): { /* pop ebp */ tick(s,UINT32_C(0x50c8a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50c8b): { /* pop edi */ tick(s,UINT32_C(0x50c8b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x50c8c): { /* pop esi */ tick(s,UINT32_C(0x50c8c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x50c8d): { /* pop ecx */ tick(s,UINT32_C(0x50c8d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50c8e): { /* ret  */ tick(s,UINT32_C(0x50c8e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50c90): { /* push ebx */ tick(s,UINT32_C(0x50c90),1); push(s,s->r[3],32); }
case UINT32_C(0x50c91): { /* push ecx */ tick(s,UINT32_C(0x50c91),1); push(s,s->r[1],32); }
case UINT32_C(0x50c92): { /* push edx */ tick(s,UINT32_C(0x50c92),1); push(s,s->r[2],32); }
case UINT32_C(0x50c93): { /* push esi */ tick(s,UINT32_C(0x50c93),1); push(s,s->r[6],32); }
case UINT32_C(0x50c94): { /* push ebp */ tick(s,UINT32_C(0x50c94),1); push(s,s->r[5],32); }
case UINT32_C(0x50c95): { /* mov ebp, esp */ tick(s,UINT32_C(0x50c95),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50c97): { /* mov edx, eax */ tick(s,UINT32_C(0x50c97),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x50c99): { /* mov ebx, 1 */ tick(s,UINT32_C(0x50c99),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x50c9e): { /* jmp 0x50cb4 */ tick(s,UINT32_C(0x50c9e),2); s->ip=UINT32_C(0x50cb4);return; }
case UINT32_C(0x50ca0): { /* mov ecx, dword ptr [0x70bc8] */ tick(s,UINT32_C(0x50ca0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc8))),32)); }
case UINT32_C(0x50ca6): { /* mov eax, dword ptr [ecx + eax*4] */ tick(s,UINT32_C(0x50ca6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50ca9): { /* cmp edx, dword ptr [eax] */ tick(s,UINT32_C(0x50ca9),2); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50cab): { /* jne 0x50cb3 */ tick(s,UINT32_C(0x50cab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50cb3);return;} }
case UINT32_C(0x50cad): { /* mov byte ptr [eax + 6], 1 */ tick(s,UINT32_C(0x50cad),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x50cb1): { /* jmp 0x50cc1 */ tick(s,UINT32_C(0x50cb1),2); s->ip=UINT32_C(0x50cc1);return; }
case UINT32_C(0x50cb3): { /* inc ebx */ tick(s,UINT32_C(0x50cb3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x50cb4): { /* mov esi, dword ptr [0x70bec] */ tick(s,UINT32_C(0x50cb4),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70bec))),32)); }
case UINT32_C(0x50cba): { /* movsx eax, bx */ tick(s,UINT32_C(0x50cba),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50cbd): { /* cmp eax, esi */ tick(s,UINT32_C(0x50cbd),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x50cbf): { /* jl 0x50ca0 */ tick(s,UINT32_C(0x50cbf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50ca0);return;} }
case UINT32_C(0x50cc1): { /* pop ebp */ tick(s,UINT32_C(0x50cc1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50cc2): { /* pop esi */ tick(s,UINT32_C(0x50cc2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x50cc3): { /* pop edx */ tick(s,UINT32_C(0x50cc3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50cc4): { /* pop ecx */ tick(s,UINT32_C(0x50cc4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50cc5): { /* pop ebx */ tick(s,UINT32_C(0x50cc5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50cc6): { /* ret  */ tick(s,UINT32_C(0x50cc6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50cc8): { /* push ebx */ tick(s,UINT32_C(0x50cc8),1); push(s,s->r[3],32); }
case UINT32_C(0x50cc9): { /* push ecx */ tick(s,UINT32_C(0x50cc9),1); push(s,s->r[1],32); }
case UINT32_C(0x50cca): { /* push edx */ tick(s,UINT32_C(0x50cca),1); push(s,s->r[2],32); }
case UINT32_C(0x50ccb): { /* push esi */ tick(s,UINT32_C(0x50ccb),1); push(s,s->r[6],32); }
case UINT32_C(0x50ccc): { /* push ebp */ tick(s,UINT32_C(0x50ccc),1); push(s,s->r[5],32); }
case UINT32_C(0x50ccd): { /* mov ebp, esp */ tick(s,UINT32_C(0x50ccd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50ccf): { /* mov ebx, 1 */ tick(s,UINT32_C(0x50ccf),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x50cd4): { /* jmp 0x50ced */ tick(s,UINT32_C(0x50cd4),2); s->ip=UINT32_C(0x50ced);return; }
case UINT32_C(0x50cd6): { /* mov ecx, dword ptr [0x70bc8] */ tick(s,UINT32_C(0x50cd6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bc8))),32)); }
case UINT32_C(0x50cdc): { /* mov edx, dword ptr [ecx + edx*4] */ tick(s,UINT32_C(0x50cdc),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x50cdf): { /* cmp eax, dword ptr [edx] */ tick(s,UINT32_C(0x50cdf),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x50ce1): { /* jne 0x50cec */ tick(s,UINT32_C(0x50ce1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50cec);return;} }
case UINT32_C(0x50ce3): { /* cmp byte ptr [edx + 6], 0 */ tick(s,UINT32_C(0x50ce3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50ce7): { /* sete al */ tick(s,UINT32_C(0x50ce7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50cea): { /* jmp 0x50cfc */ tick(s,UINT32_C(0x50cea),2); s->ip=UINT32_C(0x50cfc);return; }
case UINT32_C(0x50cec): { /* inc ebx */ tick(s,UINT32_C(0x50cec),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x50ced): { /* mov esi, dword ptr [0x70bec] */ tick(s,UINT32_C(0x50ced),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70bec))),32)); }
case UINT32_C(0x50cf3): { /* movsx edx, bx */ tick(s,UINT32_C(0x50cf3),3); s->r[2]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50cf6): { /* cmp edx, esi */ tick(s,UINT32_C(0x50cf6),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x50cf8): { /* jl 0x50cd6 */ tick(s,UINT32_C(0x50cf8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50cd6);return;} }
case UINT32_C(0x50cfa): { /* xor al, al */ tick(s,UINT32_C(0x50cfa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50cfc): { /* pop ebp */ tick(s,UINT32_C(0x50cfc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50cfd): { /* pop esi */ tick(s,UINT32_C(0x50cfd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x50cfe): { /* pop edx */ tick(s,UINT32_C(0x50cfe),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50cff): { /* pop ecx */ tick(s,UINT32_C(0x50cff),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50d00): { /* pop ebx */ tick(s,UINT32_C(0x50d00),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50d01): { /* ret  */ tick(s,UINT32_C(0x50d01),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50d04): { /* push edx */ tick(s,UINT32_C(0x50d04),1); push(s,s->r[2],32); }
case UINT32_C(0x50d05): { /* push ebp */ tick(s,UINT32_C(0x50d05),1); push(s,s->r[5],32); }
case UINT32_C(0x50d06): { /* mov ebp, esp */ tick(s,UINT32_C(0x50d06),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50d08): { /* cmp ax, 0x100 */ tick(s,UINT32_C(0x50d08),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x50d0c): { /* je 0x50d1c */ tick(s,UINT32_C(0x50d0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x50d1c);return;} }
case UINT32_C(0x50d0e): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50d0e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50d14): { /* cwde  */ tick(s,UINT32_C(0x50d14),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50d15): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x50d15),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50d18): { /* mov byte ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x50d18),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x50d1c): { /* pop ebp */ tick(s,UINT32_C(0x50d1c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50d1d): { /* pop edx */ tick(s,UINT32_C(0x50d1d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50d1e): { /* ret  */ tick(s,UINT32_C(0x50d1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50d20): { /* push ebx */ tick(s,UINT32_C(0x50d20),1); push(s,s->r[3],32); }
case UINT32_C(0x50d21): { /* push ecx */ tick(s,UINT32_C(0x50d21),1); push(s,s->r[1],32); }
case UINT32_C(0x50d22): { /* push edx */ tick(s,UINT32_C(0x50d22),1); push(s,s->r[2],32); }
case UINT32_C(0x50d23): { /* push ebp */ tick(s,UINT32_C(0x50d23),1); push(s,s->r[5],32); }
case UINT32_C(0x50d24): { /* mov ebp, esp */ tick(s,UINT32_C(0x50d24),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50d26): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x50d26),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x50d2d): { /* jne 0x50d75 */ tick(s,UINT32_C(0x50d2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x50d75);return;} }
case UINT32_C(0x50d2f): { /* mov ebx, 1 */ tick(s,UINT32_C(0x50d2f),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x50d34): { /* jmp 0x50d68 */ tick(s,UINT32_C(0x50d34),2); s->ip=UINT32_C(0x50d68);return; }
case UINT32_C(0x50d36): { /* push edx */ tick(s,UINT32_C(0x50d36),1); push(s,s->r[2],32); }
case UINT32_C(0x50d37): { /* push 0x6661c */ tick(s,UINT32_C(0x50d37),5); push(s,UINT32_C(0x6661c),32); }
case UINT32_C(0x50d3c): { /* call 0x53b9b */ tick(s,UINT32_C(0x50d3c),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x50d41),32);s->ip=target;return; }
case UINT32_C(0x50d41): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50d41),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50d46): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x50d46),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x50d49): { /* mov edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x50d49),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x50d4c): { /* add esp, 8 */ tick(s,UINT32_C(0x50d4c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50d4f): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x50d4f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x50d52): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x50d52),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x50d55): { /* call 0x49a30 */ tick(s,UINT32_C(0x50d55),5); uint32_t target=UINT32_C(0x49a30);push(s,UINT32_C(0x50d5a),32);s->ip=target;return; }
case UINT32_C(0x50d5a): { /* push 0x66564 */ tick(s,UINT32_C(0x50d5a),5); push(s,UINT32_C(0x66564),32); }
case UINT32_C(0x50d5f): { /* inc ebx */ tick(s,UINT32_C(0x50d5f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x50d60): { /* call 0x53b9b */ tick(s,UINT32_C(0x50d60),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x50d65),32);s->ip=target;return; }
case UINT32_C(0x50d65): { /* add esp, 4 */ tick(s,UINT32_C(0x50d65),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x50d68): { /* mov ecx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x50d68),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x50d6e): { /* movsx edx, bx */ tick(s,UINT32_C(0x50d6e),3); s->r[2]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50d71): { /* cmp edx, ecx */ tick(s,UINT32_C(0x50d71),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x50d73): { /* jl 0x50d36 */ tick(s,UINT32_C(0x50d73),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50d36);return;} }
case UINT32_C(0x50d75): { /* pop ebp */ tick(s,UINT32_C(0x50d75),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50d76): { /* pop edx */ tick(s,UINT32_C(0x50d76),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50d77): { /* pop ecx */ tick(s,UINT32_C(0x50d77),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50d78): { /* pop ebx */ tick(s,UINT32_C(0x50d78),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50d79): { /* ret  */ tick(s,UINT32_C(0x50d79),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50dc8): { /* push edx */ tick(s,UINT32_C(0x50dc8),1); push(s,s->r[2],32); }
case UINT32_C(0x50dc9): { /* push ebp */ tick(s,UINT32_C(0x50dc9),1); push(s,s->r[5],32); }
case UINT32_C(0x50dca): { /* mov ebp, esp */ tick(s,UINT32_C(0x50dca),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50dcc): { /* cwde  */ tick(s,UINT32_C(0x50dcc),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50dcd): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x50dcd),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x50dd4): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50dd4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50dd9): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x50dd9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x50ddc): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x50ddc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x50ddf): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x50ddf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x50de2): { /* pop ebp */ tick(s,UINT32_C(0x50de2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50de3): { /* pop edx */ tick(s,UINT32_C(0x50de3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50de4): { /* ret  */ tick(s,UINT32_C(0x50de4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50de8): { /* push edx */ tick(s,UINT32_C(0x50de8),1); push(s,s->r[2],32); }
case UINT32_C(0x50de9): { /* push ebp */ tick(s,UINT32_C(0x50de9),1); push(s,s->r[5],32); }
case UINT32_C(0x50dea): { /* mov ebp, esp */ tick(s,UINT32_C(0x50dea),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50dec): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50dec),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50df2): { /* cwde  */ tick(s,UINT32_C(0x50df2),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50df3): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x50df3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50df6): { /* mov al, byte ptr [eax + 0x1a] */ tick(s,UINT32_C(0x50df6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50df9): { /* pop ebp */ tick(s,UINT32_C(0x50df9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50dfa): { /* pop edx */ tick(s,UINT32_C(0x50dfa),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50dfb): { /* ret  */ tick(s,UINT32_C(0x50dfb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50e70): { /* push ebx */ tick(s,UINT32_C(0x50e70),1); push(s,s->r[3],32); }
case UINT32_C(0x50e71): { /* push ecx */ tick(s,UINT32_C(0x50e71),1); push(s,s->r[1],32); }
case UINT32_C(0x50e72): { /* push edx */ tick(s,UINT32_C(0x50e72),1); push(s,s->r[2],32); }
case UINT32_C(0x50e73): { /* push esi */ tick(s,UINT32_C(0x50e73),1); push(s,s->r[6],32); }
case UINT32_C(0x50e74): { /* push ebp */ tick(s,UINT32_C(0x50e74),1); push(s,s->r[5],32); }
case UINT32_C(0x50e75): { /* mov ebp, esp */ tick(s,UINT32_C(0x50e75),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50e77): { /* mov eax, dword ptr [0x70c1c] */ tick(s,UINT32_C(0x50e77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c1c))),32)); }
case UINT32_C(0x50e7c): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x50e7c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x50e7f): { /* mov dword ptr [0x70bac], eax */ tick(s,UINT32_C(0x50e7f),5); wr(s,(sb(s,3)+(UINT32_C(0x70bac))),s->r[0],32); }
case UINT32_C(0x50e84): { /* mov eax, dword ptr [0x70c14] */ tick(s,UINT32_C(0x50e84),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c14))),32)); }
case UINT32_C(0x50e89): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x50e89),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x50e8c): { /* mov edx, 1 */ tick(s,UINT32_C(0x50e8c),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x50e91): { /* mov dword ptr [0x70b5c], eax */ tick(s,UINT32_C(0x50e91),5); wr(s,(sb(s,3)+(UINT32_C(0x70b5c))),s->r[0],32); }
case UINT32_C(0x50e96): { /* mov eax, dword ptr [0x70c18] */ tick(s,UINT32_C(0x50e96),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c18))),32)); }
case UINT32_C(0x50e9b): { /* mov esi, 1 */ tick(s,UINT32_C(0x50e9b),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x50ea0): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x50ea0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x50ea3): { /* mov dword ptr [0x70bd4], edx */ tick(s,UINT32_C(0x50ea3),6); wr(s,(sb(s,3)+(UINT32_C(0x70bd4))),s->r[2],32); }
case UINT32_C(0x50ea9): { /* mov dword ptr [0x70b60], eax */ tick(s,UINT32_C(0x50ea9),5); wr(s,(sb(s,3)+(UINT32_C(0x70b60))),s->r[0],32); }
case UINT32_C(0x50eae): { /* call 0x433c0 */ tick(s,UINT32_C(0x50eae),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x50eb3),32);s->ip=target;return; }
case UINT32_C(0x50eb3): { /* mov dword ptr [0x712cc], eax */ tick(s,UINT32_C(0x50eb3),5); wr(s,(sb(s,3)+(UINT32_C(0x712cc))),s->r[0],32); }
case UINT32_C(0x50eb8): { /* call 0x433c0 */ tick(s,UINT32_C(0x50eb8),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x50ebd),32);s->ip=target;return; }
case UINT32_C(0x50ebd): { /* mov dword ptr [0x712e0], eax */ tick(s,UINT32_C(0x50ebd),5); wr(s,(sb(s,3)+(UINT32_C(0x712e0))),s->r[0],32); }
case UINT32_C(0x50ec2): { /* call 0x433c0 */ tick(s,UINT32_C(0x50ec2),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x50ec7),32);s->ip=target;return; }
case UINT32_C(0x50ec7): { /* mov dword ptr [0x712c8], eax */ tick(s,UINT32_C(0x50ec7),5); wr(s,(sb(s,3)+(UINT32_C(0x712c8))),s->r[0],32); }
case UINT32_C(0x50ecc): { /* call 0x433c0 */ tick(s,UINT32_C(0x50ecc),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x50ed1),32);s->ip=target;return; }
case UINT32_C(0x50ed1): { /* mov dword ptr [0x712dc], eax */ tick(s,UINT32_C(0x50ed1),5); wr(s,(sb(s,3)+(UINT32_C(0x712dc))),s->r[0],32); }
case UINT32_C(0x50ed6): { /* jmp 0x50f5f */ tick(s,UINT32_C(0x50ed6),5); s->ip=UINT32_C(0x50f5f);return; }
case UINT32_C(0x50edb): { /* call 0x433c0 */ tick(s,UINT32_C(0x50edb),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x50ee0),32);s->ip=target;return; }
case UINT32_C(0x50ee0): { /* mov ecx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50ee0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50ee6): { /* mov ebx, eax */ tick(s,UINT32_C(0x50ee6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x50ee8): { /* lea eax, [edx*4] */ tick(s,UINT32_C(0x50ee8),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x50eef): { /* add eax, ecx */ tick(s,UINT32_C(0x50eef),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x50ef1): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x50ef1),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50ef3): { /* mov dword ptr [ecx + 0xc], ebx */ tick(s,UINT32_C(0x50ef3),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),s->r[3],32); }
case UINT32_C(0x50ef6): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50ef6),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50ef8): { /* mov word ptr [ebx + 0x10], 0xffff */ tick(s,UINT32_C(0x50ef8),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),UINT32_C(0xffff),16); }
case UINT32_C(0x50efe): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x50efe),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50f00): { /* mov dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x50f00),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x50f07): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x50f07),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x50f09): { /* shl edx, 4 */ tick(s,UINT32_C(0x50f09),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x50f0c): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x50f0c),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x50f13): { /* mov eax, dword ptr [0x70be8] */ tick(s,UINT32_C(0x50f13),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x50f18): { /* mov byte ptr [edx + eax + 8], 0 */ tick(s,UINT32_C(0x50f18),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x50f1d): { /* mov dword ptr [edx + eax + 4], 0 */ tick(s,UINT32_C(0x50f1d),8); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x50f25): { /* mov byte ptr [edx + eax + 9], 0 */ tick(s,UINT32_C(0x50f25),5); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x50f2a): { /* mov word ptr [edx + eax + 0xc], 1 */ tick(s,UINT32_C(0x50f2a),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x50f31): { /* mov eax, dword ptr [0x70be4] */ tick(s,UINT32_C(0x50f31),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70be4))),32)); }
case UINT32_C(0x50f36): { /* mov byte ptr [edx + eax + 8], 0 */ tick(s,UINT32_C(0x50f36),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x50f3b): { /* mov dword ptr [edx + eax + 4], 0 */ tick(s,UINT32_C(0x50f3b),8); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x50f43): { /* mov byte ptr [edx + eax + 9], 0 */ tick(s,UINT32_C(0x50f43),5); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x50f48): { /* mov eax, dword ptr [0x70be0] */ tick(s,UINT32_C(0x50f48),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70be0))),32)); }
case UINT32_C(0x50f4d): { /* add edx, eax */ tick(s,UINT32_C(0x50f4d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x50f4f): { /* mov byte ptr [edx + 8], 0 */ tick(s,UINT32_C(0x50f4f),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x50f53): { /* mov dword ptr [edx + 4], 0 */ tick(s,UINT32_C(0x50f53),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x50f5a): { /* inc esi */ tick(s,UINT32_C(0x50f5a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x50f5b): { /* mov byte ptr [edx + 9], 0 */ tick(s,UINT32_C(0x50f5b),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x50f5f): { /* mov ebx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x50f5f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x50f65): { /* movsx edx, si */ tick(s,UINT32_C(0x50f65),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x50f68): { /* cmp edx, ebx */ tick(s,UINT32_C(0x50f68),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x50f6a): { /* jl 0x50edb */ tick(s,UINT32_C(0x50f6a),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50edb);return;} }
case UINT32_C(0x50f70): { /* pop ebp */ tick(s,UINT32_C(0x50f70),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50f71): { /* pop esi */ tick(s,UINT32_C(0x50f71),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x50f72): { /* pop edx */ tick(s,UINT32_C(0x50f72),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50f73): { /* pop ecx */ tick(s,UINT32_C(0x50f73),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50f74): { /* pop ebx */ tick(s,UINT32_C(0x50f74),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50f75): { /* ret  */ tick(s,UINT32_C(0x50f75),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50f78): { /* push ebx */ tick(s,UINT32_C(0x50f78),1); push(s,s->r[3],32); }
case UINT32_C(0x50f79): { /* push ecx */ tick(s,UINT32_C(0x50f79),1); push(s,s->r[1],32); }
case UINT32_C(0x50f7a): { /* push edx */ tick(s,UINT32_C(0x50f7a),1); push(s,s->r[2],32); }
case UINT32_C(0x50f7b): { /* push ebp */ tick(s,UINT32_C(0x50f7b),1); push(s,s->r[5],32); }
case UINT32_C(0x50f7c): { /* mov ebp, esp */ tick(s,UINT32_C(0x50f7c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50f7e): { /* mov eax, 1 */ tick(s,UINT32_C(0x50f7e),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x50f83): { /* mov ecx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x50f83),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x50f89): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50f89),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50f8f): { /* cmp eax, ecx */ tick(s,UINT32_C(0x50f8f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x50f91): { /* jl 0x50f98 */ tick(s,UINT32_C(0x50f91),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50f98);return;} }
case UINT32_C(0x50f93): { /* pop ebp */ tick(s,UINT32_C(0x50f93),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50f94): { /* pop edx */ tick(s,UINT32_C(0x50f94),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50f95): { /* pop ecx */ tick(s,UINT32_C(0x50f95),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50f96): { /* pop ebx */ tick(s,UINT32_C(0x50f96),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50f97): { /* ret  */ tick(s,UINT32_C(0x50f97),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50f98): { /* mov edx, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x50f98),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50f9b): { /* inc eax */ tick(s,UINT32_C(0x50f9b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x50f9c): { /* mov dword ptr [edx + 0x1c], 0 */ tick(s,UINT32_C(0x50f9c),7); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x50fa3): { /* cmp eax, ecx */ tick(s,UINT32_C(0x50fa3),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x50fa5): { /* jl 0x50f98 */ tick(s,UINT32_C(0x50fa5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x50f98);return;} }
case UINT32_C(0x50fa7): { /* pop ebp */ tick(s,UINT32_C(0x50fa7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50fa8): { /* pop edx */ tick(s,UINT32_C(0x50fa8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50fa9): { /* pop ecx */ tick(s,UINT32_C(0x50fa9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x50faa): { /* pop ebx */ tick(s,UINT32_C(0x50faa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50fab): { /* ret  */ tick(s,UINT32_C(0x50fab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50fac): { /* push ebx */ tick(s,UINT32_C(0x50fac),1); push(s,s->r[3],32); }
case UINT32_C(0x50fad): { /* push ebp */ tick(s,UINT32_C(0x50fad),1); push(s,s->r[5],32); }
case UINT32_C(0x50fae): { /* mov ebp, esp */ tick(s,UINT32_C(0x50fae),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50fb0): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50fb0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50fb6): { /* cwde  */ tick(s,UINT32_C(0x50fb6),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50fb7): { /* mov eax, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x50fb7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50fba): { /* mov dword ptr [eax + 0x1c], edx */ tick(s,UINT32_C(0x50fba),3); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),s->r[2],32); }
case UINT32_C(0x50fbd): { /* pop ebp */ tick(s,UINT32_C(0x50fbd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50fbe): { /* pop ebx */ tick(s,UINT32_C(0x50fbe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x50fbf): { /* ret  */ tick(s,UINT32_C(0x50fbf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50fc0): { /* push edx */ tick(s,UINT32_C(0x50fc0),1); push(s,s->r[2],32); }
case UINT32_C(0x50fc1): { /* push ebp */ tick(s,UINT32_C(0x50fc1),1); push(s,s->r[5],32); }
case UINT32_C(0x50fc2): { /* mov ebp, esp */ tick(s,UINT32_C(0x50fc2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50fc4): { /* cwde  */ tick(s,UINT32_C(0x50fc4),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50fc5): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x50fc5),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x50fcc): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50fcc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50fd1): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x50fd1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x50fd4): { /* mov eax, dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x50fd4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32)); }
case UINT32_C(0x50fd7): { /* pop ebp */ tick(s,UINT32_C(0x50fd7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50fd8): { /* pop edx */ tick(s,UINT32_C(0x50fd8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50fd9): { /* ret  */ tick(s,UINT32_C(0x50fd9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50fdc): { /* push edx */ tick(s,UINT32_C(0x50fdc),1); push(s,s->r[2],32); }
case UINT32_C(0x50fdd): { /* push ebp */ tick(s,UINT32_C(0x50fdd),1); push(s,s->r[5],32); }
case UINT32_C(0x50fde): { /* mov ebp, esp */ tick(s,UINT32_C(0x50fde),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x50fe0): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x50fe0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x50fe6): { /* cwde  */ tick(s,UINT32_C(0x50fe6),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x50fe7): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x50fe7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x50fea): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x50fea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x50fed): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x50fed),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x50ff0): { /* cmp eax, -1 */ tick(s,UINT32_C(0x50ff0),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x50ff3): { /* setne al */ tick(s,UINT32_C(0x50ff3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x50ff6): { /* pop ebp */ tick(s,UINT32_C(0x50ff6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x50ff7): { /* pop edx */ tick(s,UINT32_C(0x50ff7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x50ff8): { /* ret  */ tick(s,UINT32_C(0x50ff8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x50ffc): { /* push ebx */ tick(s,UINT32_C(0x50ffc),1); push(s,s->r[3],32); }
case UINT32_C(0x50ffd): { /* push edx */ tick(s,UINT32_C(0x50ffd),1); push(s,s->r[2],32); }
case UINT32_C(0x50ffe): { /* push ebp */ tick(s,UINT32_C(0x50ffe),1); push(s,s->r[5],32); }
case UINT32_C(0x50fff): { /* mov ebp, esp */ tick(s,UINT32_C(0x50fff),2); s->r[5]=(s->r[4]); }
s->ip=UINT32_C(0x51001);return;
default: fail(s,"untranslated instruction address"); }}
