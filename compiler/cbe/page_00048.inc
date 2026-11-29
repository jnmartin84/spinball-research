static void page_48(CPU *s) { switch(s->ip) {
case UINT32_C(0x48001): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x48001),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x48004): { /* jmp 0x47fe7 */ tick(s,UINT32_C(0x48004),2); s->ip=UINT32_C(0x47fe7);return; }
case UINT32_C(0x48006): { /* test edx, edx */ tick(s,UINT32_C(0x48006),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x48008): { /* je 0x48040 */ tick(s,UINT32_C(0x48008),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48040);return;} }
case UINT32_C(0x4800a): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x4800a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4800d): { /* jne 0x48040 */ tick(s,UINT32_C(0x4800d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48040);return;} }
case UINT32_C(0x4800f): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4800f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x48012): { /* call 0x50cc8 */ tick(s,UINT32_C(0x48012),5); uint32_t target=UINT32_C(0x50cc8);push(s,UINT32_C(0x48017),32);s->ip=target;return; }
case UINT32_C(0x48017): { /* test al, al */ tick(s,UINT32_C(0x48017),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48019): { /* je 0x48040 */ tick(s,UINT32_C(0x48019),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48040);return;} }
case UINT32_C(0x4801b): { /* cmp byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x4801b),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4801f): { /* jne 0x4802d */ tick(s,UINT32_C(0x4801f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4802d);return;} }
case UINT32_C(0x48021): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x48021),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x48024): { /* mov edx, ebx */ tick(s,UINT32_C(0x48024),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x48026): { /* call 0x4426c */ tick(s,UINT32_C(0x48026),5); uint32_t target=UINT32_C(0x4426c);push(s,UINT32_C(0x4802b),32);s->ip=target;return; }
case UINT32_C(0x4802b): { /* jmp 0x48040 */ tick(s,UINT32_C(0x4802b),2); s->ip=UINT32_C(0x48040);return; }
case UINT32_C(0x4802d): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x4802d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48030): { /* and al, 7 */ tick(s,UINT32_C(0x48030),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48032): { /* cmp al, 1 */ tick(s,UINT32_C(0x48032),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x48034): { /* je 0x48040 */ tick(s,UINT32_C(0x48034),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48040);return;} }
case UINT32_C(0x48036): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x48036),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x48039): { /* mov edx, ebx */ tick(s,UINT32_C(0x48039),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4803b): { /* call 0x441c8 */ tick(s,UINT32_C(0x4803b),5); uint32_t target=UINT32_C(0x441c8);push(s,UINT32_C(0x48040),32);s->ip=target;return; }
case UINT32_C(0x48040): { /* cmp ecx, 0xa0 */ tick(s,UINT32_C(0x48040),6); uint32_t a=s->r[1],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x48046): { /* jne 0x4806f */ tick(s,UINT32_C(0x48046),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4806f);return;} }
case UINT32_C(0x48048): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48048),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x4804b): { /* test edx, edx */ tick(s,UINT32_C(0x4804b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4804d): { /* je 0x4806f */ tick(s,UINT32_C(0x4804d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4806f);return;} }
case UINT32_C(0x4804f): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x4804f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48051): { /* cmp ah, 0x98 */ tick(s,UINT32_C(0x48051),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x48054): { /* je 0x4806f */ tick(s,UINT32_C(0x48054),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4806f);return;} }
case UINT32_C(0x48056): { /* test edx, edx */ tick(s,UINT32_C(0x48056),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x48058): { /* je 0x4806f */ tick(s,UINT32_C(0x48058),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4806f);return;} }
case UINT32_C(0x4805a): { /* cmp ah, 0xc */ tick(s,UINT32_C(0x4805a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4805d): { /* jne 0x4806f */ tick(s,UINT32_C(0x4805d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4806f);return;} }
case UINT32_C(0x4805f): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4805f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x48062): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x48062),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48065): { /* jne 0x4806f */ tick(s,UINT32_C(0x48065),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4806f);return;} }
case UINT32_C(0x48067): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x48067),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4806a): { /* call 0x442d0 */ tick(s,UINT32_C(0x4806a),5); uint32_t target=UINT32_C(0x442d0);push(s,UINT32_C(0x4806f),32);s->ip=target;return; }
case UINT32_C(0x4806f): { /* cmp ecx, 0x98 */ tick(s,UINT32_C(0x4806f),6); uint32_t a=s->r[1],b=UINT32_C(0x98),v=alu(s,2,a,b,32); }
case UINT32_C(0x48075): { /* jne 0x480af */ tick(s,UINT32_C(0x48075),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x480af);return;} }
case UINT32_C(0x48077): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48077),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x4807a): { /* test edx, edx */ tick(s,UINT32_C(0x4807a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4807c): { /* je 0x48093 */ tick(s,UINT32_C(0x4807c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48093);return;} }
case UINT32_C(0x4807e): { /* cmp byte ptr [edx], 0xc */ tick(s,UINT32_C(0x4807e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x48081): { /* jne 0x48093 */ tick(s,UINT32_C(0x48081),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48093);return;} }
case UINT32_C(0x48083): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x48083),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x48086): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x48086),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48089): { /* jne 0x48093 */ tick(s,UINT32_C(0x48089),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48093);return;} }
case UINT32_C(0x4808b): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4808b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4808e): { /* call 0x442d0 */ tick(s,UINT32_C(0x4808e),5); uint32_t target=UINT32_C(0x442d0);push(s,UINT32_C(0x48093),32);s->ip=target;return; }
case UINT32_C(0x48093): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48093),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48096): { /* test edx, edx */ tick(s,UINT32_C(0x48096),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x48098): { /* je 0x480af */ tick(s,UINT32_C(0x48098),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480af);return;} }
case UINT32_C(0x4809a): { /* cmp byte ptr [edx], 0xc */ tick(s,UINT32_C(0x4809a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4809d): { /* jne 0x480af */ tick(s,UINT32_C(0x4809d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x480af);return;} }
case UINT32_C(0x4809f): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4809f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x480a2): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x480a2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x480a5): { /* jne 0x480af */ tick(s,UINT32_C(0x480a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x480af);return;} }
case UINT32_C(0x480a7): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x480a7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x480aa): { /* call 0x442d0 */ tick(s,UINT32_C(0x480aa),5); uint32_t target=UINT32_C(0x442d0);push(s,UINT32_C(0x480af),32);s->ip=target;return; }
case UINT32_C(0x480af): { /* cmp ecx, 0x1d */ tick(s,UINT32_C(0x480af),3); uint32_t a=s->r[1],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x480b2): { /* jne 0x480ff */ tick(s,UINT32_C(0x480b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x480ff);return;} }
case UINT32_C(0x480b4): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x480b4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x480b7): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x480b7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x480ba): { /* jne 0x480ff */ tick(s,UINT32_C(0x480ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x480ff);return;} }
case UINT32_C(0x480bc): { /* cmp byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x480bc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x480c0): { /* jne 0x480ff */ tick(s,UINT32_C(0x480c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x480ff);return;} }
case UINT32_C(0x480c2): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x480c2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x480c5): { /* test edx, edx */ tick(s,UINT32_C(0x480c5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x480c7): { /* je 0x480e0 */ tick(s,UINT32_C(0x480c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480e0);return;} }
case UINT32_C(0x480c9): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x480c9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x480cb): { /* cmp al, 2 */ tick(s,UINT32_C(0x480cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x480cd): { /* je 0x480e0 */ tick(s,UINT32_C(0x480cd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480e0);return;} }
case UINT32_C(0x480cf): { /* cmp al, 3 */ tick(s,UINT32_C(0x480cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x480d1): { /* je 0x480e0 */ tick(s,UINT32_C(0x480d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480e0);return;} }
case UINT32_C(0x480d3): { /* cmp al, 4 */ tick(s,UINT32_C(0x480d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x480d5): { /* je 0x480e0 */ tick(s,UINT32_C(0x480d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480e0);return;} }
case UINT32_C(0x480d7): { /* cmp al, 6 */ tick(s,UINT32_C(0x480d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x480d9): { /* je 0x480e0 */ tick(s,UINT32_C(0x480d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480e0);return;} }
case UINT32_C(0x480db): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x480db),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x480de): { /* jmp 0x480c5 */ tick(s,UINT32_C(0x480de),2); s->ip=UINT32_C(0x480c5);return; }
case UINT32_C(0x480e0): { /* test edx, edx */ tick(s,UINT32_C(0x480e0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x480e2): { /* je 0x480ff */ tick(s,UINT32_C(0x480e2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480ff);return;} }
case UINT32_C(0x480e4): { /* cmp byte ptr [edx], 2 */ tick(s,UINT32_C(0x480e4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x480e7): { /* jne 0x480ff */ tick(s,UINT32_C(0x480e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x480ff);return;} }
case UINT32_C(0x480e9): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x480e9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x480ec): { /* call 0x50cc8 */ tick(s,UINT32_C(0x480ec),5); uint32_t target=UINT32_C(0x50cc8);push(s,UINT32_C(0x480f1),32);s->ip=target;return; }
case UINT32_C(0x480f1): { /* test al, al */ tick(s,UINT32_C(0x480f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x480f3): { /* je 0x480ff */ tick(s,UINT32_C(0x480f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x480ff);return;} }
case UINT32_C(0x480f5): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x480f5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x480f8): { /* mov edx, ebx */ tick(s,UINT32_C(0x480f8),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x480fa): { /* call 0x4426c */ tick(s,UINT32_C(0x480fa),5); uint32_t target=UINT32_C(0x4426c);push(s,UINT32_C(0x480ff),32);s->ip=target;return; }
case UINT32_C(0x480ff): { /* cmp ecx, 7 */ tick(s,UINT32_C(0x480ff),3); uint32_t a=s->r[1],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x48102): { /* jle 0x48161 */ tick(s,UINT32_C(0x48102),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x48104): { /* cmp ecx, 0x14 */ tick(s,UINT32_C(0x48104),3); uint32_t a=s->r[1],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x48107): { /* je 0x48161 */ tick(s,UINT32_C(0x48107),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x48109): { /* cmp ecx, 0xa4 */ tick(s,UINT32_C(0x48109),6); uint32_t a=s->r[1],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4810f): { /* je 0x48161 */ tick(s,UINT32_C(0x4810f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x48111): { /* cmp ecx, 0xa5 */ tick(s,UINT32_C(0x48111),6); uint32_t a=s->r[1],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x48117): { /* je 0x48161 */ tick(s,UINT32_C(0x48117),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x48119): { /* cmp ecx, 0xb8 */ tick(s,UINT32_C(0x48119),6); uint32_t a=s->r[1],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4811f): { /* je 0x48161 */ tick(s,UINT32_C(0x4811f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x48121): { /* cmp ecx, 0xa8 */ tick(s,UINT32_C(0x48121),6); uint32_t a=s->r[1],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48127): { /* jle 0x48131 */ tick(s,UINT32_C(0x48127),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48131);return;} }
case UINT32_C(0x48129): { /* cmp ecx, 0xdc */ tick(s,UINT32_C(0x48129),6); uint32_t a=s->r[1],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4812f): { /* jne 0x48161 */ tick(s,UINT32_C(0x4812f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x48131): { /* test byte ptr [ecx + 0x6abe4], 4 */ tick(s,UINT32_C(0x48131),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[1])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x48138): { /* setne al */ tick(s,UINT32_C(0x48138),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4813b): { /* and eax, 0xff */ tick(s,UINT32_C(0x4813b),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48140): { /* movsx edx, al */ tick(s,UINT32_C(0x48140),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x48143): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48143),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48146): { /* call 0x47f14 */ tick(s,UINT32_C(0x48146),5); uint32_t target=UINT32_C(0x47f14);push(s,UINT32_C(0x4814b),32);s->ip=target;return; }
case UINT32_C(0x4814b): { /* test byte ptr [ecx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4814b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x48152): { /* je 0x48161 */ tick(s,UINT32_C(0x48152),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48161);return;} }
case UINT32_C(0x48154): { /* xor dh, dh */ tick(s,UINT32_C(0x48154),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48156): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48156),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48159): { /* mov byte ptr [ebp - 4], dh */ tick(s,UINT32_C(0x48159),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4815c): { /* jmp 0x47f21 */ tick(s,UINT32_C(0x4815c),5); s->ip=UINT32_C(0x47f21);return; }
case UINT32_C(0x48161): { /* mov esp, ebp */ tick(s,UINT32_C(0x48161),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48163): { /* pop ebp */ tick(s,UINT32_C(0x48163),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48164): { /* pop ecx */ tick(s,UINT32_C(0x48164),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48165): { /* pop ebx */ tick(s,UINT32_C(0x48165),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48166): { /* ret  */ tick(s,UINT32_C(0x48166),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48168): { /* push ebx */ tick(s,UINT32_C(0x48168),1); push(s,s->r[3],32); }
case UINT32_C(0x48169): { /* push ecx */ tick(s,UINT32_C(0x48169),1); push(s,s->r[1],32); }
case UINT32_C(0x4816a): { /* push ebp */ tick(s,UINT32_C(0x4816a),1); push(s,s->r[5],32); }
case UINT32_C(0x4816b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4816b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4816d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4816d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4816f): { /* mov ecx, edx */ tick(s,UINT32_C(0x4816f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x48171): { /* test ebx, ebx */ tick(s,UINT32_C(0x48171),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x48173): { /* je 0x48187 */ tick(s,UINT32_C(0x48173),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48187);return;} }
case UINT32_C(0x48175): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x48175),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x48178): { /* xor edx, edx */ tick(s,UINT32_C(0x48178),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4817a): { /* call 0x47f14 */ tick(s,UINT32_C(0x4817a),5); uint32_t target=UINT32_C(0x47f14);push(s,UINT32_C(0x4817f),32);s->ip=target;return; }
case UINT32_C(0x4817f): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x4817f),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x48181): { /* je 0x48187 */ tick(s,UINT32_C(0x48181),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48187);return;} }
case UINT32_C(0x48183): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x48183),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x48185): { /* jmp 0x48171 */ tick(s,UINT32_C(0x48185),2); s->ip=UINT32_C(0x48171);return; }
case UINT32_C(0x48187): { /* pop ebp */ tick(s,UINT32_C(0x48187),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48188): { /* pop ecx */ tick(s,UINT32_C(0x48188),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48189): { /* pop ebx */ tick(s,UINT32_C(0x48189),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4818a): { /* ret  */ tick(s,UINT32_C(0x4818a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4818c): { /* push ebx */ tick(s,UINT32_C(0x4818c),1); push(s,s->r[3],32); }
case UINT32_C(0x4818d): { /* push ecx */ tick(s,UINT32_C(0x4818d),1); push(s,s->r[1],32); }
case UINT32_C(0x4818e): { /* push esi */ tick(s,UINT32_C(0x4818e),1); push(s,s->r[6],32); }
case UINT32_C(0x4818f): { /* push edi */ tick(s,UINT32_C(0x4818f),1); push(s,s->r[7],32); }
case UINT32_C(0x48190): { /* push ebp */ tick(s,UINT32_C(0x48190),1); push(s,s->r[5],32); }
case UINT32_C(0x48191): { /* mov ebp, esp */ tick(s,UINT32_C(0x48191),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48193): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x48193),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48196): { /* mov esi, eax */ tick(s,UINT32_C(0x48196),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x48198): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x48198),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4819b): { /* test esi, esi */ tick(s,UINT32_C(0x4819b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4819d): { /* je 0x4844f */ tick(s,UINT32_C(0x4819d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4844f);return;} }
case UINT32_C(0x481a3): { /* movzx edi, byte ptr [esi] */ tick(s,UINT32_C(0x481a3),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x481a6): { /* cmp edi, 7 */ tick(s,UINT32_C(0x481a6),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x481a9): { /* jle 0x4844f */ tick(s,UINT32_C(0x481a9),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4844f);return;} }
case UINT32_C(0x481af): { /* cmp edi, 0x14 */ tick(s,UINT32_C(0x481af),3); uint32_t a=s->r[7],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x481b2): { /* je 0x4844f */ tick(s,UINT32_C(0x481b2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4844f);return;} }
case UINT32_C(0x481b8): { /* cmp edi, 0xa4 */ tick(s,UINT32_C(0x481b8),6); uint32_t a=s->r[7],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x481be): { /* je 0x4844f */ tick(s,UINT32_C(0x481be),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4844f);return;} }
case UINT32_C(0x481c4): { /* cmp edi, 0xa5 */ tick(s,UINT32_C(0x481c4),6); uint32_t a=s->r[7],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x481ca): { /* je 0x4844f */ tick(s,UINT32_C(0x481ca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4844f);return;} }
case UINT32_C(0x481d0): { /* cmp edi, 0xb8 */ tick(s,UINT32_C(0x481d0),6); uint32_t a=s->r[7],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x481d6): { /* je 0x4844f */ tick(s,UINT32_C(0x481d6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4844f);return;} }
case UINT32_C(0x481dc): { /* cmp edi, 0xa8 */ tick(s,UINT32_C(0x481dc),6); uint32_t a=s->r[7],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x481e2): { /* jle 0x481f0 */ tick(s,UINT32_C(0x481e2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x481f0);return;} }
case UINT32_C(0x481e4): { /* cmp edi, 0xdc */ tick(s,UINT32_C(0x481e4),6); uint32_t a=s->r[7],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x481ea): { /* jne 0x4844f */ tick(s,UINT32_C(0x481ea),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4844f);return;} }
case UINT32_C(0x481f0): { /* xor cl, cl */ tick(s,UINT32_C(0x481f0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x481f2): { /* xor ch, ch */ tick(s,UINT32_C(0x481f2),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x481f4): { /* cmp edi, 0x35 */ tick(s,UINT32_C(0x481f4),3); uint32_t a=s->r[7],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x481f7): { /* je 0x48206 */ tick(s,UINT32_C(0x481f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48206);return;} }
case UINT32_C(0x481f9): { /* cmp edi, 0x34 */ tick(s,UINT32_C(0x481f9),3); uint32_t a=s->r[7],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x481fc): { /* je 0x48206 */ tick(s,UINT32_C(0x481fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48206);return;} }
case UINT32_C(0x481fe): { /* cmp edi, 0x9d */ tick(s,UINT32_C(0x481fe),6); uint32_t a=s->r[7],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x48204): { /* jne 0x48231 */ tick(s,UINT32_C(0x48204),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48231);return;} }
case UINT32_C(0x48206): { /* mov ah, 1 */ tick(s,UINT32_C(0x48206),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48208): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x48208),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4820b): { /* mov byte ptr [0x6acfc], ah */ tick(s,UINT32_C(0x4820b),6); wr(s,(sb(s,3)+(UINT32_C(0x6acfc))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x48211): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48211),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48214): { /* call 0x4818c */ tick(s,UINT32_C(0x48214),5); uint32_t target=UINT32_C(0x4818c);push(s,UINT32_C(0x48219),32);s->ip=target;return; }
case UINT32_C(0x48219): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x48219),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4821c): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4821c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4821f): { /* call 0x4818c */ tick(s,UINT32_C(0x4821f),5); uint32_t target=UINT32_C(0x4818c);push(s,UINT32_C(0x48224),32);s->ip=target;return; }
case UINT32_C(0x48224): { /* xor dl, dl */ tick(s,UINT32_C(0x48224),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48226): { /* mov byte ptr [0x6acfc], dl */ tick(s,UINT32_C(0x48226),6); wr(s,(sb(s,3)+(UINT32_C(0x6acfc))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4822c): { /* jmp 0x4844f */ tick(s,UINT32_C(0x4822c),5); s->ip=UINT32_C(0x4844f);return; }
case UINT32_C(0x48231): { /* cmp edi, 0x1d */ tick(s,UINT32_C(0x48231),3); uint32_t a=s->r[7],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x48234): { /* jne 0x48332 */ tick(s,UINT32_C(0x48234),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48332);return;} }
case UINT32_C(0x4823a): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4823a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4823d): { /* mov dh, byte ptr [eax] */ tick(s,UINT32_C(0x4823d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4823f): { /* cmp dh, 2 */ tick(s,UINT32_C(0x4823f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48242): { /* je 0x48249 */ tick(s,UINT32_C(0x48242),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48249);return;} }
case UINT32_C(0x48244): { /* cmp dh, 1 */ tick(s,UINT32_C(0x48244),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x48247): { /* jne 0x48254 */ tick(s,UINT32_C(0x48247),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48254);return;} }
case UINT32_C(0x48249): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48249),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4824c): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x4824c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x4824f): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4824f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x48252): { /* jmp 0x48259 */ tick(s,UINT32_C(0x48252),2); s->ip=UINT32_C(0x48259);return; }
case UINT32_C(0x48254): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x48254),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x48259): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x48259),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4825d): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x4825d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x48260): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x48260),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x48263): { /* cmp eax, -1 */ tick(s,UINT32_C(0x48263),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x48266): { /* je 0x48332 */ tick(s,UINT32_C(0x48266),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48332);return;} }
case UINT32_C(0x4826c): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4826c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x4826f): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4826f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x48272): { /* mov cl, 2 */ tick(s,UINT32_C(0x48272),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48274): { /* mov dl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x48274),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48277): { /* mov ebx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x48277),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4827a): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x4827a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4827d): { /* je 0x483f4 */ tick(s,UINT32_C(0x4827d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x48283): { /* mov dh, byte ptr [ebx] */ tick(s,UINT32_C(0x48283),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48285): { /* cmp dh, 0x1e */ tick(s,UINT32_C(0x48285),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x48288): { /* je 0x48293 */ tick(s,UINT32_C(0x48288),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48293);return;} }
case UINT32_C(0x4828a): { /* cmp dh, 0x20 */ tick(s,UINT32_C(0x4828a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4828d): { /* jne 0x483f4 */ tick(s,UINT32_C(0x4828d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x48293): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48293),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48296): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48296),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48299): { /* call 0x3b2c4 */ tick(s,UINT32_C(0x48299),5); uint32_t target=UINT32_C(0x3b2c4);push(s,UINT32_C(0x4829e),32);s->ip=target;return; }
case UINT32_C(0x4829e): { /* test eax, eax */ tick(s,UINT32_C(0x4829e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x482a0): { /* jne 0x483f4 */ tick(s,UINT32_C(0x482a0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x482a6): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x482a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x482a9): { /* call 0x4269c */ tick(s,UINT32_C(0x482a9),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x482ae),32);s->ip=target;return; }
case UINT32_C(0x482ae): { /* test al, al */ tick(s,UINT32_C(0x482ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x482b0): { /* jne 0x482e8 */ tick(s,UINT32_C(0x482b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x482e8);return;} }
case UINT32_C(0x482b2): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x482b2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x482b5): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x482b5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x482b7): { /* cmp dl, 2 */ tick(s,UINT32_C(0x482b7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x482ba): { /* je 0x482c1 */ tick(s,UINT32_C(0x482ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x482c1);return;} }
case UINT32_C(0x482bc): { /* cmp dl, 1 */ tick(s,UINT32_C(0x482bc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x482bf): { /* jne 0x482cc */ tick(s,UINT32_C(0x482bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x482cc);return;} }
case UINT32_C(0x482c1): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x482c1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x482c4): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x482c4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x482c7): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x482c7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x482ca): { /* jmp 0x482d1 */ tick(s,UINT32_C(0x482ca),2); s->ip=UINT32_C(0x482d1);return; }
case UINT32_C(0x482cc): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x482cc),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x482d1): { /* cwde  */ tick(s,UINT32_C(0x482d1),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x482d2): { /* cmp eax, -1 */ tick(s,UINT32_C(0x482d2),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x482d5): { /* je 0x483f4 */ tick(s,UINT32_C(0x482d5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x482db): { /* call 0x440c0 */ tick(s,UINT32_C(0x482db),5); uint32_t target=UINT32_C(0x440c0);push(s,UINT32_C(0x482e0),32);s->ip=target;return; }
case UINT32_C(0x482e0): { /* test al, al */ tick(s,UINT32_C(0x482e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x482e2): { /* je 0x483f4 */ tick(s,UINT32_C(0x482e2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x482e8): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x482e8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x482eb): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x482eb),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x482ee): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x482ee),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x482f5): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x482f5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x482fa): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x482fa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x482fd): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x482fd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48301): { /* setne al */ tick(s,UINT32_C(0x48301),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48304): { /* and eax, 0xff */ tick(s,UINT32_C(0x48304),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48309): { /* jne 0x48318 */ tick(s,UINT32_C(0x48309),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48318);return;} }
case UINT32_C(0x4830b): { /* cmp byte ptr [0x70c2d], 2 */ tick(s,UINT32_C(0x4830b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48312): { /* jge 0x483f4 */ tick(s,UINT32_C(0x48312),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x48318): { /* mov ch, byte ptr [ebx] */ tick(s,UINT32_C(0x48318),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4831a): { /* mov cl, 1 */ tick(s,UINT32_C(0x4831a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4831c): { /* cmp ch, 0x1e */ tick(s,UINT32_C(0x4831c),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4831f): { /* sete al */ tick(s,UINT32_C(0x4831f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48322): { /* mov ch, al */ tick(s,UINT32_C(0x48322),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48324): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48324),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48327): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x48327),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x4832a): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x4832a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x4832d): { /* jmp 0x483f4 */ tick(s,UINT32_C(0x4832d),5); s->ip=UINT32_C(0x483f4);return; }
case UINT32_C(0x48332): { /* mov eax, esi */ tick(s,UINT32_C(0x48332),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x48334): { /* call 0x42898 */ tick(s,UINT32_C(0x48334),5); uint32_t target=UINT32_C(0x42898);push(s,UINT32_C(0x48339),32);s->ip=target;return; }
case UINT32_C(0x48339): { /* test al, al */ tick(s,UINT32_C(0x48339),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4833b): { /* je 0x483bb */ tick(s,UINT32_C(0x4833b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x483bb);return;} }
case UINT32_C(0x48341): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48341),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48344): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x48344),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48346): { /* cmp dl, 2 */ tick(s,UINT32_C(0x48346),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48349): { /* je 0x48350 */ tick(s,UINT32_C(0x48349),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48350);return;} }
case UINT32_C(0x4834b): { /* cmp dl, 1 */ tick(s,UINT32_C(0x4834b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4834e): { /* jne 0x4835b */ tick(s,UINT32_C(0x4834e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4835b);return;} }
case UINT32_C(0x48350): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48350),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48353): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x48353),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x48356): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x48356),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x48359): { /* jmp 0x48360 */ tick(s,UINT32_C(0x48359),2); s->ip=UINT32_C(0x48360);return; }
case UINT32_C(0x4835b): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x4835b),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x48360): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x48360),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x48364): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x48364),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x48367): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x48367),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4836a): { /* cmp eax, -1 */ tick(s,UINT32_C(0x4836a),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x4836d): { /* je 0x483bb */ tick(s,UINT32_C(0x4836d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x483bb);return;} }
case UINT32_C(0x4836f): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x4836f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48372): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x48372),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x48375): { /* cmp byte ptr [edx + 3], 0xc */ tick(s,UINT32_C(0x48375),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x48379): { /* je 0x483f4 */ tick(s,UINT32_C(0x48379),6); if((s->flags&ZF)){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x4837f): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x4837f),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x48386): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x48386),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x4838b): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x4838b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x4838e): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x4838e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48392): { /* setne al */ tick(s,UINT32_C(0x48392),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48395): { /* and eax, 0xff */ tick(s,UINT32_C(0x48395),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4839a): { /* jne 0x483a5 */ tick(s,UINT32_C(0x4839a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x483a5);return;} }
case UINT32_C(0x4839c): { /* cmp byte ptr [0x70c2d], 2 */ tick(s,UINT32_C(0x4839c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x483a3): { /* jge 0x483f4 */ tick(s,UINT32_C(0x483a3),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x483a5): { /* mov eax, esi */ tick(s,UINT32_C(0x483a5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x483a7): { /* mov cl, 1 */ tick(s,UINT32_C(0x483a7),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x483a9): { /* call 0x428d8 */ tick(s,UINT32_C(0x483a9),5); uint32_t target=UINT32_C(0x428d8);push(s,UINT32_C(0x483ae),32);s->ip=target;return; }
case UINT32_C(0x483ae): { /* mov ch, al */ tick(s,UINT32_C(0x483ae),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x483b0): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x483b0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x483b3): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x483b3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x483b6): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x483b6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x483b9): { /* jmp 0x483f4 */ tick(s,UINT32_C(0x483b9),2); s->ip=UINT32_C(0x483f4);return; }
case UINT32_C(0x483bb): { /* test byte ptr [edi + 0x6abe4], 4 */ tick(s,UINT32_C(0x483bb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[7])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x483c2): { /* je 0x483f4 */ tick(s,UINT32_C(0x483c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x483c4): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x483c4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x483c7): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x483c7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x483c9): { /* cmp dl, 2 */ tick(s,UINT32_C(0x483c9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x483cc): { /* je 0x483d3 */ tick(s,UINT32_C(0x483cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x483d3);return;} }
case UINT32_C(0x483ce): { /* cmp dl, 1 */ tick(s,UINT32_C(0x483ce),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x483d1): { /* jne 0x483de */ tick(s,UINT32_C(0x483d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x483de);return;} }
case UINT32_C(0x483d3): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x483d3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x483d6): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x483d6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x483d9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x483d9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x483dc): { /* jmp 0x483e3 */ tick(s,UINT32_C(0x483dc),2); s->ip=UINT32_C(0x483e3);return; }
case UINT32_C(0x483de): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x483de),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x483e3): { /* mov word ptr [ebp - 4], ax */ tick(s,UINT32_C(0x483e3),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x483e7): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x483e7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x483ea): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x483ea),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x483ed): { /* cmp eax, -1 */ tick(s,UINT32_C(0x483ed),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x483f0): { /* je 0x483f4 */ tick(s,UINT32_C(0x483f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x483f4);return;} }
case UINT32_C(0x483f2): { /* mov cl, 2 */ tick(s,UINT32_C(0x483f2),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x483f4): { /* cmp cl, 1 */ tick(s,UINT32_C(0x483f4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x483f7): { /* jne 0x48423 */ tick(s,UINT32_C(0x483f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48423);return;} }
case UINT32_C(0x483f9): { /* cmp byte ptr [0x6acfc], 0 */ tick(s,UINT32_C(0x483f9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6acfc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48400): { /* jne 0x48428 */ tick(s,UINT32_C(0x48400),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48428);return;} }
case UINT32_C(0x48402): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x48402),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x48405): { /* mov edx, dword ptr [0x70b00] */ tick(s,UINT32_C(0x48405),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b00))),32)); }
case UINT32_C(0x4840b): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x4840b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x4840e): { /* push edx */ tick(s,UINT32_C(0x4840e),1); push(s,s->r[2],32); }
case UINT32_C(0x4840f): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4840f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x48412): { /* push ebx */ tick(s,UINT32_C(0x48412),1); push(s,s->r[3],32); }
case UINT32_C(0x48413): { /* movsx edx, ch */ tick(s,UINT32_C(0x48413),3); s->r[2]=((uint32_t)sx(((s->r[1] >> 8) & UINT32_C(0xff)),8)); }
case UINT32_C(0x48416): { /* mov ebx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x48416),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x48419): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x48419),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x4841c): { /* call 0x44448 */ tick(s,UINT32_C(0x4841c),5); uint32_t target=UINT32_C(0x44448);push(s,UINT32_C(0x48421),32);s->ip=target;return; }
case UINT32_C(0x48421): { /* jmp 0x48433 */ tick(s,UINT32_C(0x48421),2); s->ip=UINT32_C(0x48433);return; }
case UINT32_C(0x48423): { /* cmp cl, 2 */ tick(s,UINT32_C(0x48423),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48426): { /* jne 0x48433 */ tick(s,UINT32_C(0x48426),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48433);return;} }
case UINT32_C(0x48428): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x48428),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x4842b): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x4842b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4842e): { /* call 0x443d4 */ tick(s,UINT32_C(0x4842e),5); uint32_t target=UINT32_C(0x443d4);push(s,UINT32_C(0x48433),32);s->ip=target;return; }
case UINT32_C(0x48433): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x48433),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x48436): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48436),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48439): { /* call 0x4818c */ tick(s,UINT32_C(0x48439),5); uint32_t target=UINT32_C(0x4818c);push(s,UINT32_C(0x4843e),32);s->ip=target;return; }
case UINT32_C(0x4843e): { /* test byte ptr [edi + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4843e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x48445): { /* je 0x4844f */ tick(s,UINT32_C(0x48445),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4844f);return;} }
case UINT32_C(0x48447): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x48447),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4844a): { /* jmp 0x4819b */ tick(s,UINT32_C(0x4844a),5); s->ip=UINT32_C(0x4819b);return; }
case UINT32_C(0x4844f): { /* mov esp, ebp */ tick(s,UINT32_C(0x4844f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48451): { /* pop ebp */ tick(s,UINT32_C(0x48451),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48452): { /* pop edi */ tick(s,UINT32_C(0x48452),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48453): { /* pop esi */ tick(s,UINT32_C(0x48453),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48454): { /* pop ecx */ tick(s,UINT32_C(0x48454),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48455): { /* pop ebx */ tick(s,UINT32_C(0x48455),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48456): { /* ret  */ tick(s,UINT32_C(0x48456),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48458): { /* push ebx */ tick(s,UINT32_C(0x48458),1); push(s,s->r[3],32); }
case UINT32_C(0x48459): { /* push ecx */ tick(s,UINT32_C(0x48459),1); push(s,s->r[1],32); }
case UINT32_C(0x4845a): { /* push ebp */ tick(s,UINT32_C(0x4845a),1); push(s,s->r[5],32); }
case UINT32_C(0x4845b): { /* mov ebp, esp */ tick(s,UINT32_C(0x4845b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4845d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4845d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4845f): { /* mov ecx, edx */ tick(s,UINT32_C(0x4845f),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x48461): { /* xor edx, edx */ tick(s,UINT32_C(0x48461),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x48463): { /* test ebx, ebx */ tick(s,UINT32_C(0x48463),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x48465): { /* je 0x48479 */ tick(s,UINT32_C(0x48465),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48479);return;} }
case UINT32_C(0x48467): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x48467),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4846a): { /* call 0x4818c */ tick(s,UINT32_C(0x4846a),5); uint32_t target=UINT32_C(0x4818c);push(s,UINT32_C(0x4846f),32);s->ip=target;return; }
case UINT32_C(0x4846f): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x4846f),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x48471): { /* je 0x48479 */ tick(s,UINT32_C(0x48471),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48479);return;} }
case UINT32_C(0x48473): { /* mov edx, ebx */ tick(s,UINT32_C(0x48473),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x48475): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x48475),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x48477): { /* jmp 0x48463 */ tick(s,UINT32_C(0x48477),2); s->ip=UINT32_C(0x48463);return; }
case UINT32_C(0x48479): { /* pop ebp */ tick(s,UINT32_C(0x48479),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4847a): { /* pop ecx */ tick(s,UINT32_C(0x4847a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4847b): { /* pop ebx */ tick(s,UINT32_C(0x4847b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4847c): { /* ret  */ tick(s,UINT32_C(0x4847c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48480): { /* push edx */ tick(s,UINT32_C(0x48480),1); push(s,s->r[2],32); }
case UINT32_C(0x48481): { /* push ebp */ tick(s,UINT32_C(0x48481),1); push(s,s->r[5],32); }
case UINT32_C(0x48482): { /* mov ebp, esp */ tick(s,UINT32_C(0x48482),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48484): { /* xor edx, edx */ tick(s,UINT32_C(0x48484),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x48486): { /* mov dword ptr [0x70970], edx */ tick(s,UINT32_C(0x48486),6); wr(s,(sb(s,3)+(UINT32_C(0x70970))),s->r[2],32); }
case UINT32_C(0x4848c): { /* mov dword ptr [0x70960], edx */ tick(s,UINT32_C(0x4848c),6); wr(s,(sb(s,3)+(UINT32_C(0x70960))),s->r[2],32); }
case UINT32_C(0x48492): { /* call 0x44650 */ tick(s,UINT32_C(0x48492),5); uint32_t target=UINT32_C(0x44650);push(s,UINT32_C(0x48497),32);s->ip=target;return; }
case UINT32_C(0x48497): { /* pop ebp */ tick(s,UINT32_C(0x48497),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48498): { /* pop edx */ tick(s,UINT32_C(0x48498),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x48499): { /* ret  */ tick(s,UINT32_C(0x48499),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4849c): { /* push ebx */ tick(s,UINT32_C(0x4849c),1); push(s,s->r[3],32); }
case UINT32_C(0x4849d): { /* push ecx */ tick(s,UINT32_C(0x4849d),1); push(s,s->r[1],32); }
case UINT32_C(0x4849e): { /* push edx */ tick(s,UINT32_C(0x4849e),1); push(s,s->r[2],32); }
case UINT32_C(0x4849f): { /* push esi */ tick(s,UINT32_C(0x4849f),1); push(s,s->r[6],32); }
case UINT32_C(0x484a0): { /* push edi */ tick(s,UINT32_C(0x484a0),1); push(s,s->r[7],32); }
case UINT32_C(0x484a1): { /* push ebp */ tick(s,UINT32_C(0x484a1),1); push(s,s->r[5],32); }
case UINT32_C(0x484a2): { /* mov ebp, esp */ tick(s,UINT32_C(0x484a2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x484a4): { /* mov edx, eax */ tick(s,UINT32_C(0x484a4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x484a6): { /* xor esi, esi */ tick(s,UINT32_C(0x484a6),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x484a8): { /* test eax, eax */ tick(s,UINT32_C(0x484a8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x484aa): { /* jne 0x484b3 */ tick(s,UINT32_C(0x484aa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x484b3);return;} }
case UINT32_C(0x484ac): { /* xor ebx, ebx */ tick(s,UINT32_C(0x484ac),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x484ae): { /* jmp 0x486e7 */ tick(s,UINT32_C(0x484ae),5); s->ip=UINT32_C(0x486e7);return; }
case UINT32_C(0x484b3): { /* xor ebx, ebx */ tick(s,UINT32_C(0x484b3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x484b5): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x484b5),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x484b7): { /* mov ecx, dword ptr [ebx + 0x6ad35] */ tick(s,UINT32_C(0x484b7),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ad35) + s->r[3])),32)); }
case UINT32_C(0x484bd): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x484bd),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x484c0): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x484c0),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x484c3): { /* je 0x484ca */ tick(s,UINT32_C(0x484c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x484ca);return;} }
case UINT32_C(0x484c5): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x484c5),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x484c8): { /* jne 0x4851d */ tick(s,UINT32_C(0x484c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4851d);return;} }
case UINT32_C(0x484ca): { /* mov ah, byte ptr [edx] */ tick(s,UINT32_C(0x484ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x484cc): { /* cmp ah, 2 */ tick(s,UINT32_C(0x484cc),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x484cf): { /* je 0x484d6 */ tick(s,UINT32_C(0x484cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x484d6);return;} }
case UINT32_C(0x484d1): { /* cmp ah, 1 */ tick(s,UINT32_C(0x484d1),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x484d4): { /* jne 0x484de */ tick(s,UINT32_C(0x484d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x484de);return;} }
case UINT32_C(0x484d6): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x484d6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x484d9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x484d9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x484dc): { /* jmp 0x484e3 */ tick(s,UINT32_C(0x484dc),2); s->ip=UINT32_C(0x484e3);return; }
case UINT32_C(0x484de): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x484de),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x484e3): { /* mov esi, eax */ tick(s,UINT32_C(0x484e3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x484e5): { /* cmp eax, -1 */ tick(s,UINT32_C(0x484e5),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x484e8): { /* je 0x48513 */ tick(s,UINT32_C(0x484e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48513);return;} }
case UINT32_C(0x484ea): { /* mov edx, dword ptr [0x70974] */ tick(s,UINT32_C(0x484ea),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70974))),32)); }
case UINT32_C(0x484f0): { /* cwde  */ tick(s,UINT32_C(0x484f0),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x484f1): { /* xor ebx, ebx */ tick(s,UINT32_C(0x484f1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x484f3): { /* call 0x440f4 */ tick(s,UINT32_C(0x484f3),5); uint32_t target=UINT32_C(0x440f4);push(s,UINT32_C(0x484f8),32);s->ip=target;return; }
case UINT32_C(0x484f8): { /* test al, al */ tick(s,UINT32_C(0x484f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x484fa): { /* je 0x48501 */ tick(s,UINT32_C(0x484fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48501);return;} }
case UINT32_C(0x484fc): { /* mov ecx, 4 */ tick(s,UINT32_C(0x484fc),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x48501): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x48501),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x48506): { /* mov eax, dword ptr [eax + esi*4] */ tick(s,UINT32_C(0x48506),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[6] * 4u))),32)); }
case UINT32_C(0x48509): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x48509),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4850d): { /* jne 0x486e5 */ tick(s,UINT32_C(0x4850d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x48513): { /* mov ecx, 0xe */ tick(s,UINT32_C(0x48513),5); s->r[1]=(UINT32_C(0xe)); }
case UINT32_C(0x48518): { /* jmp 0x486e5 */ tick(s,UINT32_C(0x48518),5); s->ip=UINT32_C(0x486e5);return; }
case UINT32_C(0x4851d): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x4851d),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x48520): { /* jle 0x486e5 */ tick(s,UINT32_C(0x48520),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x48526): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x48526),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x48529): { /* je 0x486e5 */ tick(s,UINT32_C(0x48529),6); if((s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x4852f): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x4852f),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x48535): { /* je 0x486e5 */ tick(s,UINT32_C(0x48535),6); if((s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x4853b): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x4853b),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x48541): { /* je 0x486e5 */ tick(s,UINT32_C(0x48541),6); if((s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x48547): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x48547),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x4854d): { /* je 0x486e5 */ tick(s,UINT32_C(0x4854d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x48553): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x48553),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48559): { /* jle 0x48567 */ tick(s,UINT32_C(0x48559),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48567);return;} }
case UINT32_C(0x4855b): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x4855b),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x48561): { /* jne 0x486e5 */ tick(s,UINT32_C(0x48561),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x48567): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x48567),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x4856e): { /* je 0x48593 */ tick(s,UINT32_C(0x4856e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48593);return;} }
case UINT32_C(0x48570): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x48570),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x48573): { /* call 0x42850 */ tick(s,UINT32_C(0x48573),5); uint32_t target=UINT32_C(0x42850);push(s,UINT32_C(0x48578),32);s->ip=target;return; }
case UINT32_C(0x48578): { /* test al, al */ tick(s,UINT32_C(0x48578),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4857a): { /* je 0x48593 */ tick(s,UINT32_C(0x4857a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48593);return;} }
case UINT32_C(0x4857c): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4857c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4857f): { /* call 0x42850 */ tick(s,UINT32_C(0x4857f),5); uint32_t target=UINT32_C(0x42850);push(s,UINT32_C(0x48584),32);s->ip=target;return; }
case UINT32_C(0x48584): { /* test al, al */ tick(s,UINT32_C(0x48584),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48586): { /* je 0x48593 */ tick(s,UINT32_C(0x48586),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48593);return;} }
case UINT32_C(0x48588): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48588),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4858a): { /* mov eax, ebx */ tick(s,UINT32_C(0x4858a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4858c): { /* pop ebp */ tick(s,UINT32_C(0x4858c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4858d): { /* pop edi */ tick(s,UINT32_C(0x4858d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4858e): { /* pop esi */ tick(s,UINT32_C(0x4858e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4858f): { /* pop edx */ tick(s,UINT32_C(0x4858f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x48590): { /* pop ecx */ tick(s,UINT32_C(0x48590),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48591): { /* pop ebx */ tick(s,UINT32_C(0x48591),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48592): { /* ret  */ tick(s,UINT32_C(0x48592),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48593): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x48593),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x48596): { /* call 0x4849c */ tick(s,UINT32_C(0x48596),5); uint32_t target=UINT32_C(0x4849c);push(s,UINT32_C(0x4859b),32);s->ip=target;return; }
case UINT32_C(0x4859b): { /* mov edi, eax */ tick(s,UINT32_C(0x4859b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4859d): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x4859d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x485a4): { /* je 0x485b0 */ tick(s,UINT32_C(0x485a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x485b0);return;} }
case UINT32_C(0x485a6): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x485a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x485a9): { /* call 0x4849c */ tick(s,UINT32_C(0x485a9),5); uint32_t target=UINT32_C(0x4849c);push(s,UINT32_C(0x485ae),32);s->ip=target;return; }
case UINT32_C(0x485ae): { /* mov esi, eax */ tick(s,UINT32_C(0x485ae),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x485b0): { /* cmp byte ptr [0x6ad05], 0 */ tick(s,UINT32_C(0x485b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad05))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x485b7): { /* je 0x485e5 */ tick(s,UINT32_C(0x485b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x485e5);return;} }
case UINT32_C(0x485b9): { /* cmp ebx, 0x20 */ tick(s,UINT32_C(0x485b9),3); uint32_t a=s->r[3],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x485bc): { /* jne 0x485e5 */ tick(s,UINT32_C(0x485bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x485e5);return;} }
case UINT32_C(0x485be): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x485be),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x485c1): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x485c1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x485c4): { /* jne 0x485e5 */ tick(s,UINT32_C(0x485c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x485e5);return;} }
case UINT32_C(0x485c6): { /* cmp byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x485c6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x485ca): { /* jne 0x485e5 */ tick(s,UINT32_C(0x485ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x485e5);return;} }
case UINT32_C(0x485cc): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x485cc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x485cf): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x485cf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x485d2): { /* jne 0x485e5 */ tick(s,UINT32_C(0x485d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x485e5);return;} }
case UINT32_C(0x485d4): { /* cmp byte ptr [eax + 3], 0xc */ tick(s,UINT32_C(0x485d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x485d8): { /* jne 0x485e5 */ tick(s,UINT32_C(0x485d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x485e5);return;} }
case UINT32_C(0x485da): { /* xor ebx, ebx */ tick(s,UINT32_C(0x485da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x485dc): { /* mov eax, ebx */ tick(s,UINT32_C(0x485dc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x485de): { /* pop ebp */ tick(s,UINT32_C(0x485de),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x485df): { /* pop edi */ tick(s,UINT32_C(0x485df),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x485e0): { /* pop esi */ tick(s,UINT32_C(0x485e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x485e1): { /* pop edx */ tick(s,UINT32_C(0x485e1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x485e2): { /* pop ecx */ tick(s,UINT32_C(0x485e2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x485e3): { /* pop ebx */ tick(s,UINT32_C(0x485e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x485e4): { /* ret  */ tick(s,UINT32_C(0x485e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x485e5): { /* cmp byte ptr [0x6ad05], 0 */ tick(s,UINT32_C(0x485e5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad05))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x485ec): { /* je 0x48684 */ tick(s,UINT32_C(0x485ec),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48684);return;} }
case UINT32_C(0x485f2): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x485f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x485f5): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x485f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x485f7): { /* je 0x48601 */ tick(s,UINT32_C(0x485f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48601);return;} }
case UINT32_C(0x485f9): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x485f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x485fb): { /* jne 0x48684 */ tick(s,UINT32_C(0x485fb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48684);return;} }
case UINT32_C(0x48601): { /* cmp ebx, 0x1e */ tick(s,UINT32_C(0x48601),3); uint32_t a=s->r[3],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x48604): { /* jne 0x48684 */ tick(s,UINT32_C(0x48604),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48684);return;} }
case UINT32_C(0x4860a): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4860a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4860d): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x4860d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48610): { /* jne 0x48649 */ tick(s,UINT32_C(0x48610),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48649);return;} }
case UINT32_C(0x48612): { /* cmp byte ptr [eax + 3], 0xb */ tick(s,UINT32_C(0x48612),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x48616): { /* je 0x48624 */ tick(s,UINT32_C(0x48616),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48624);return;} }
case UINT32_C(0x48618): { /* cmp byte ptr [eax + 3], 0x10 */ tick(s,UINT32_C(0x48618),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x4861c): { /* je 0x48624 */ tick(s,UINT32_C(0x4861c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48624);return;} }
case UINT32_C(0x4861e): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x4861e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x48622): { /* jne 0x48649 */ tick(s,UINT32_C(0x48622),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48649);return;} }
case UINT32_C(0x48624): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x48624),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x48627): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x48627),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4862a): { /* jne 0x48649 */ tick(s,UINT32_C(0x4862a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48649);return;} }
case UINT32_C(0x4862c): { /* cmp byte ptr [eax + 3], 0xb */ tick(s,UINT32_C(0x4862c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x48630): { /* je 0x4863e */ tick(s,UINT32_C(0x48630),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4863e);return;} }
case UINT32_C(0x48632): { /* cmp byte ptr [eax + 3], 0x10 */ tick(s,UINT32_C(0x48632),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x48636): { /* je 0x4863e */ tick(s,UINT32_C(0x48636),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4863e);return;} }
case UINT32_C(0x48638): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x48638),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4863c): { /* jne 0x48649 */ tick(s,UINT32_C(0x4863c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48649);return;} }
case UINT32_C(0x4863e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4863e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48640): { /* mov eax, ebx */ tick(s,UINT32_C(0x48640),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x48642): { /* pop ebp */ tick(s,UINT32_C(0x48642),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48643): { /* pop edi */ tick(s,UINT32_C(0x48643),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48644): { /* pop esi */ tick(s,UINT32_C(0x48644),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48645): { /* pop edx */ tick(s,UINT32_C(0x48645),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x48646): { /* pop ecx */ tick(s,UINT32_C(0x48646),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48647): { /* pop ebx */ tick(s,UINT32_C(0x48647),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48648): { /* ret  */ tick(s,UINT32_C(0x48648),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48649): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x48649),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4864c): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x4864c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4864f): { /* jne 0x48684 */ tick(s,UINT32_C(0x4864f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48684);return;} }
case UINT32_C(0x48651): { /* mov edx, eax */ tick(s,UINT32_C(0x48651),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x48653): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x48653),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x48656): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x48656),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48659): { /* jne 0x48684 */ tick(s,UINT32_C(0x48659),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48684);return;} }
case UINT32_C(0x4865b): { /* cmp byte ptr [eax + 3], 0xb */ tick(s,UINT32_C(0x4865b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x4865f): { /* je 0x4866d */ tick(s,UINT32_C(0x4865f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4866d);return;} }
case UINT32_C(0x48661): { /* cmp byte ptr [eax + 3], 0x10 */ tick(s,UINT32_C(0x48661),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x48665): { /* je 0x4866d */ tick(s,UINT32_C(0x48665),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4866d);return;} }
case UINT32_C(0x48667): { /* cmp byte ptr [eax + 3], 0xe */ tick(s,UINT32_C(0x48667),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4866b): { /* jne 0x48684 */ tick(s,UINT32_C(0x4866b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48684);return;} }
case UINT32_C(0x4866d): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x4866d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x48670): { /* call 0x4270c */ tick(s,UINT32_C(0x48670),5); uint32_t target=UINT32_C(0x4270c);push(s,UINT32_C(0x48675),32);s->ip=target;return; }
case UINT32_C(0x48675): { /* test al, al */ tick(s,UINT32_C(0x48675),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48677): { /* je 0x48684 */ tick(s,UINT32_C(0x48677),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48684);return;} }
case UINT32_C(0x48679): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48679),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4867b): { /* mov eax, ebx */ tick(s,UINT32_C(0x4867b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4867d): { /* pop ebp */ tick(s,UINT32_C(0x4867d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4867e): { /* pop edi */ tick(s,UINT32_C(0x4867e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4867f): { /* pop esi */ tick(s,UINT32_C(0x4867f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48680): { /* pop edx */ tick(s,UINT32_C(0x48680),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x48681): { /* pop ecx */ tick(s,UINT32_C(0x48681),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48682): { /* pop ebx */ tick(s,UINT32_C(0x48682),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48683): { /* ret  */ tick(s,UINT32_C(0x48683),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48684): { /* cmp ebx, 0x22 */ tick(s,UINT32_C(0x48684),3); uint32_t a=s->r[3],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x48687): { /* jne 0x486a3 */ tick(s,UINT32_C(0x48687),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x486a3);return;} }
case UINT32_C(0x48689): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x48689),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4868c): { /* call 0x427fc */ tick(s,UINT32_C(0x4868c),5); uint32_t target=UINT32_C(0x427fc);push(s,UINT32_C(0x48691),32);s->ip=target;return; }
case UINT32_C(0x48691): { /* test al, al */ tick(s,UINT32_C(0x48691),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48693): { /* jne 0x486a1 */ tick(s,UINT32_C(0x48693),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x486a1);return;} }
case UINT32_C(0x48695): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x48695),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x48698): { /* call 0x427fc */ tick(s,UINT32_C(0x48698),5); uint32_t target=UINT32_C(0x427fc);push(s,UINT32_C(0x4869d),32);s->ip=target;return; }
case UINT32_C(0x4869d): { /* test al, al */ tick(s,UINT32_C(0x4869d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4869f): { /* je 0x486a3 */ tick(s,UINT32_C(0x4869f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x486a3);return;} }
case UINT32_C(0x486a1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x486a1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x486a3): { /* cmp ebx, 0x1e */ tick(s,UINT32_C(0x486a3),3); uint32_t a=s->r[3],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x486a6): { /* je 0x486ad */ tick(s,UINT32_C(0x486a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x486ad);return;} }
case UINT32_C(0x486a8): { /* cmp ebx, 0x20 */ tick(s,UINT32_C(0x486a8),3); uint32_t a=s->r[3],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x486ab): { /* jne 0x486bb */ tick(s,UINT32_C(0x486ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x486bb);return;} }
case UINT32_C(0x486ad): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x486ad),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x486b0): { /* call 0x426dc */ tick(s,UINT32_C(0x486b0),5); uint32_t target=UINT32_C(0x426dc);push(s,UINT32_C(0x486b5),32);s->ip=target;return; }
case UINT32_C(0x486b5): { /* test al, al */ tick(s,UINT32_C(0x486b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x486b7): { /* je 0x486bb */ tick(s,UINT32_C(0x486b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x486bb);return;} }
case UINT32_C(0x486b9): { /* xor ecx, ecx */ tick(s,UINT32_C(0x486b9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x486bb): { /* add ecx, edi */ tick(s,UINT32_C(0x486bb),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x486bd): { /* add ecx, esi */ tick(s,UINT32_C(0x486bd),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x486bf): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x486bf),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x486c2): { /* jne 0x486e5 */ tick(s,UINT32_C(0x486c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x486c4): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x486c4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x486c7): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x486c7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x486c9): { /* mov ecx, 0xa */ tick(s,UINT32_C(0x486c9),5); s->r[1]=(UINT32_C(0xa)); }
case UINT32_C(0x486ce): { /* cmp dl, 2 */ tick(s,UINT32_C(0x486ce),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x486d1): { /* jne 0x486e5 */ tick(s,UINT32_C(0x486d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x486d3): { /* mov dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x486d3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x486d6): { /* cmp dh, 0xb */ tick(s,UINT32_C(0x486d6),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x486d9): { /* je 0x486e0 */ tick(s,UINT32_C(0x486d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x486e0);return;} }
case UINT32_C(0x486db): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x486db),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x486de): { /* jne 0x486e5 */ tick(s,UINT32_C(0x486de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x486e5);return;} }
case UINT32_C(0x486e0): { /* mov ecx, 8 */ tick(s,UINT32_C(0x486e0),5); s->r[1]=(UINT32_C(0x8)); }
case UINT32_C(0x486e5): { /* mov ebx, ecx */ tick(s,UINT32_C(0x486e5),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x486e7): { /* mov eax, ebx */ tick(s,UINT32_C(0x486e7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x486e9): { /* pop ebp */ tick(s,UINT32_C(0x486e9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x486ea): { /* pop edi */ tick(s,UINT32_C(0x486ea),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x486eb): { /* pop esi */ tick(s,UINT32_C(0x486eb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x486ec): { /* pop edx */ tick(s,UINT32_C(0x486ec),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x486ed): { /* pop ecx */ tick(s,UINT32_C(0x486ed),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x486ee): { /* pop ebx */ tick(s,UINT32_C(0x486ee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x486ef): { /* ret  */ tick(s,UINT32_C(0x486ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x486f0): { /* push ebx */ tick(s,UINT32_C(0x486f0),1); push(s,s->r[3],32); }
case UINT32_C(0x486f1): { /* push ecx */ tick(s,UINT32_C(0x486f1),1); push(s,s->r[1],32); }
case UINT32_C(0x486f2): { /* push ebp */ tick(s,UINT32_C(0x486f2),1); push(s,s->r[5],32); }
case UINT32_C(0x486f3): { /* mov ebp, esp */ tick(s,UINT32_C(0x486f3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x486f5): { /* sub esp, 4 */ tick(s,UINT32_C(0x486f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x486f8): { /* mov ebx, eax */ tick(s,UINT32_C(0x486f8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x486fa): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x486fa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x486fd): { /* cmp byte ptr [0x6bb18], 1 */ tick(s,UINT32_C(0x486fd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb18))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x48704): { /* jge 0x48727 */ tick(s,UINT32_C(0x48704),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x48727);return;} }
case UINT32_C(0x48706): { /* mov dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x48706),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48709): { /* cmp dl, 0x20 */ tick(s,UINT32_C(0x48709),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4870c): { /* je 0x48713 */ tick(s,UINT32_C(0x4870c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48713);return;} }
case UINT32_C(0x4870e): { /* cmp dl, 0x22 */ tick(s,UINT32_C(0x4870e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x48711): { /* jne 0x48727 */ tick(s,UINT32_C(0x48711),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48727);return;} }
case UINT32_C(0x48713): { /* mov eax, ebx */ tick(s,UINT32_C(0x48713),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x48715): { /* call 0x221ac */ tick(s,UINT32_C(0x48715),5); uint32_t target=UINT32_C(0x221ac);push(s,UINT32_C(0x4871a),32);s->ip=target;return; }
case UINT32_C(0x4871a): { /* test eax, eax */ tick(s,UINT32_C(0x4871a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4871c): { /* je 0x48727 */ tick(s,UINT32_C(0x4871c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48727);return;} }
case UINT32_C(0x4871e): { /* cmp byte ptr [0x6acfd], 0 */ tick(s,UINT32_C(0x4871e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6acfd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48725): { /* je 0x48767 */ tick(s,UINT32_C(0x48725),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48767);return;} }
case UINT32_C(0x48727): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x48727),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48729): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x48729),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x4872b): { /* jb 0x48734 */ tick(s,UINT32_C(0x4872b),2); if((s->flags&CF)){s->ip=UINT32_C(0x48734);return;} }
case UINT32_C(0x4872d): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x4872d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4872f): { /* ja 0x48734 */ tick(s,UINT32_C(0x4872f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x48734);return;} }
case UINT32_C(0x48731): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48731),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48734): { /* mov eax, ebx */ tick(s,UINT32_C(0x48734),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x48736): { /* call 0x4849c */ tick(s,UINT32_C(0x48736),5); uint32_t target=UINT32_C(0x4849c);push(s,UINT32_C(0x4873b),32);s->ip=target;return; }
case UINT32_C(0x4873b): { /* mov ecx, eax */ tick(s,UINT32_C(0x4873b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4873d): { /* mov edx, eax */ tick(s,UINT32_C(0x4873d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4873f): { /* test eax, eax */ tick(s,UINT32_C(0x4873f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48741): { /* jl 0x48767 */ tick(s,UINT32_C(0x48741),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x48767);return;} }
case UINT32_C(0x48743): { /* mov eax, ebx */ tick(s,UINT32_C(0x48743),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x48745): { /* call 0x472f0 */ tick(s,UINT32_C(0x48745),5); uint32_t target=UINT32_C(0x472f0);push(s,UINT32_C(0x4874a),32);s->ip=target;return; }
case UINT32_C(0x4874a): { /* test al, al */ tick(s,UINT32_C(0x4874a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4874c): { /* jne 0x48753 */ tick(s,UINT32_C(0x4874c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48753);return;} }
case UINT32_C(0x4874e): { /* cmp ecx, 0x16 */ tick(s,UINT32_C(0x4874e),3); uint32_t a=s->r[1],b=UINT32_C(0x16),v=alu(s,2,a,b,32); }
case UINT32_C(0x48751): { /* jl 0x48767 */ tick(s,UINT32_C(0x48751),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x48767);return;} }
case UINT32_C(0x48753): { /* cmp edx, 0xc */ tick(s,UINT32_C(0x48753),3); uint32_t a=s->r[2],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x48756): { /* jle 0x48767 */ tick(s,UINT32_C(0x48756),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48767);return;} }
case UINT32_C(0x48758): { /* mov ecx, dword ptr [ebp - 7] */ tick(s,UINT32_C(0x48758),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff9) + s->r[5])),32)); }
case UINT32_C(0x4875b): { /* sar ecx, 0x18 */ tick(s,UINT32_C(0x4875b),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x18),32);s->r[1]=(v); }
case UINT32_C(0x4875e): { /* mov eax, ebx */ tick(s,UINT32_C(0x4875e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x48760): { /* mov ebx, ecx */ tick(s,UINT32_C(0x48760),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x48762): { /* call 0x44674 */ tick(s,UINT32_C(0x48762),5); uint32_t target=UINT32_C(0x44674);push(s,UINT32_C(0x48767),32);s->ip=target;return; }
case UINT32_C(0x48767): { /* mov esp, ebp */ tick(s,UINT32_C(0x48767),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48769): { /* pop ebp */ tick(s,UINT32_C(0x48769),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4876a): { /* pop ecx */ tick(s,UINT32_C(0x4876a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4876b): { /* pop ebx */ tick(s,UINT32_C(0x4876b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4876c): { /* ret  */ tick(s,UINT32_C(0x4876c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48770): { /* push esi */ tick(s,UINT32_C(0x48770),1); push(s,s->r[6],32); }
case UINT32_C(0x48771): { /* push edi */ tick(s,UINT32_C(0x48771),1); push(s,s->r[7],32); }
case UINT32_C(0x48772): { /* push ebp */ tick(s,UINT32_C(0x48772),1); push(s,s->r[5],32); }
case UINT32_C(0x48773): { /* mov ebp, esp */ tick(s,UINT32_C(0x48773),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48775): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x48775),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48778): { /* mov esi, eax */ tick(s,UINT32_C(0x48778),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4877a): { /* mov dword ptr [ebp - 0x1c], edx */ tick(s,UINT32_C(0x4877a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4877d): { /* mov dword ptr [ebp - 0x20], ebx */ tick(s,UINT32_C(0x4877d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x48780): { /* mov byte ptr [ebp - 8], cl */ tick(s,UINT32_C(0x48780),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x48783): { /* xor ah, ah */ tick(s,UINT32_C(0x48783),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48785): { /* mov byte ptr [ebp - 0x18], ah */ tick(s,UINT32_C(0x48785),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x48788): { /* mov byte ptr [ebp - 0xc], ah */ tick(s,UINT32_C(0x48788),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4878b): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4878b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4878e): { /* xor dl, dl */ tick(s,UINT32_C(0x4878e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48790): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x48790),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x48792): { /* test esi, esi */ tick(s,UINT32_C(0x48792),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x48794): { /* jne 0x4879d */ tick(s,UINT32_C(0x48794),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4879d);return;} }
case UINT32_C(0x48796): { /* xor al, al */ tick(s,UINT32_C(0x48796),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48798): { /* jmp 0x48b2d */ tick(s,UINT32_C(0x48798),5); s->ip=UINT32_C(0x48b2d);return; }
case UINT32_C(0x4879d): { /* movzx edi, byte ptr [esi] */ tick(s,UINT32_C(0x4879d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)); }
case UINT32_C(0x487a0): { /* cmp edi, 2 */ tick(s,UINT32_C(0x487a0),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x487a3): { /* je 0x487ae */ tick(s,UINT32_C(0x487a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x487ae);return;} }
case UINT32_C(0x487a5): { /* cmp edi, 1 */ tick(s,UINT32_C(0x487a5),3); uint32_t a=s->r[7],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x487a8): { /* jne 0x4886f */ tick(s,UINT32_C(0x487a8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4886f);return;} }
case UINT32_C(0x487ae): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x487ae),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x487b0): { /* xor cl, cl */ tick(s,UINT32_C(0x487b0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x487b2): { /* cmp dh, 2 */ tick(s,UINT32_C(0x487b2),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x487b5): { /* je 0x487bc */ tick(s,UINT32_C(0x487b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x487bc);return;} }
case UINT32_C(0x487b7): { /* cmp dh, 1 */ tick(s,UINT32_C(0x487b7),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x487ba): { /* jne 0x487c4 */ tick(s,UINT32_C(0x487ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x487c4);return;} }
case UINT32_C(0x487bc): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x487bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x487bf): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x487bf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x487c2): { /* jmp 0x487c9 */ tick(s,UINT32_C(0x487c2),2); s->ip=UINT32_C(0x487c9);return; }
case UINT32_C(0x487c4): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x487c4),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x487c9): { /* movsx edi, ax */ tick(s,UINT32_C(0x487c9),3); s->r[7]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x487cc): { /* cmp edi, -1 */ tick(s,UINT32_C(0x487cc),3); uint32_t a=s->r[7],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x487cf): { /* je 0x4882d */ tick(s,UINT32_C(0x487cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4882d);return;} }
case UINT32_C(0x487d1): { /* mov eax, edi */ tick(s,UINT32_C(0x487d1),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x487d3): { /* mov cl, 1 */ tick(s,UINT32_C(0x487d3),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x487d5): { /* call 0x440c0 */ tick(s,UINT32_C(0x487d5),5); uint32_t target=UINT32_C(0x440c0);push(s,UINT32_C(0x487da),32);s->ip=target;return; }
case UINT32_C(0x487da): { /* test al, al */ tick(s,UINT32_C(0x487da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x487dc): { /* jne 0x4885a */ tick(s,UINT32_C(0x487dc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4885a);return;} }
case UINT32_C(0x487e2): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x487e2),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x487e5): { /* mov edx, dword ptr [0x70974] */ tick(s,UINT32_C(0x487e5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70974))),32)); }
case UINT32_C(0x487eb): { /* mov eax, edi */ tick(s,UINT32_C(0x487eb),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x487ed): { /* call 0x440f4 */ tick(s,UINT32_C(0x487ed),5); uint32_t target=UINT32_C(0x440f4);push(s,UINT32_C(0x487f2),32);s->ip=target;return; }
case UINT32_C(0x487f2): { /* test al, al */ tick(s,UINT32_C(0x487f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x487f4): { /* je 0x48826 */ tick(s,UINT32_C(0x487f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48826);return;} }
case UINT32_C(0x487f6): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x487f6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x487fc): { /* mov eax, dword ptr [edx + edi*4] */ tick(s,UINT32_C(0x487fc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[7] * 4u))),32)); }
case UINT32_C(0x487ff): { /* mov bh, byte ptr [eax + 0x1b] */ tick(s,UINT32_C(0x487ff),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48802): { /* cmp bh, 2 */ tick(s,UINT32_C(0x48802),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48805): { /* jne 0x4881b */ tick(s,UINT32_C(0x48805),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4881b);return;} }
case UINT32_C(0x48807): { /* cmp bh, byte ptr [0x70c2d] */ tick(s,UINT32_C(0x48807),6); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4880d): { /* jle 0x4881b */ tick(s,UINT32_C(0x4880d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4881b);return;} }
case UINT32_C(0x4880f): { /* mov edx, 1 */ tick(s,UINT32_C(0x4880f),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x48814): { /* mov eax, esi */ tick(s,UINT32_C(0x48814),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x48816): { /* call 0x486f0 */ tick(s,UINT32_C(0x48816),5); uint32_t target=UINT32_C(0x486f0);push(s,UINT32_C(0x4881b),32);s->ip=target;return; }
case UINT32_C(0x4881b): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x4881b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x4881e): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x4881e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x48821): { /* jmp 0x48b2b */ tick(s,UINT32_C(0x48821),5); s->ip=UINT32_C(0x48b2b);return; }
case UINT32_C(0x48826): { /* xor cl, cl */ tick(s,UINT32_C(0x48826),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48828): { /* jmp 0x48b2b */ tick(s,UINT32_C(0x48828),5); s->ip=UINT32_C(0x48b2b);return; }
case UINT32_C(0x4882d): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4882d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x48830): { /* call 0x4cc10 */ tick(s,UINT32_C(0x48830),5); uint32_t target=UINT32_C(0x4cc10);push(s,UINT32_C(0x48835),32);s->ip=target;return; }
case UINT32_C(0x48835): { /* test al, al */ tick(s,UINT32_C(0x48835),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48837): { /* jne 0x48b2b */ tick(s,UINT32_C(0x48837),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48b2b);return;} }
case UINT32_C(0x4883d): { /* cmp byte ptr [0x70c2d], 0 */ tick(s,UINT32_C(0x4883d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48844): { /* jne 0x48b2b */ tick(s,UINT32_C(0x48844),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48b2b);return;} }
case UINT32_C(0x4884a): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x4884a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x4884d): { /* call 0x42548 */ tick(s,UINT32_C(0x4884d),5); uint32_t target=UINT32_C(0x42548);push(s,UINT32_C(0x48852),32);s->ip=target;return; }
case UINT32_C(0x48852): { /* test al, al */ tick(s,UINT32_C(0x48852),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48854): { /* jne 0x48b2b */ tick(s,UINT32_C(0x48854),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48b2b);return;} }
case UINT32_C(0x4885a): { /* mov edx, dword ptr [ebp - 0xb] */ tick(s,UINT32_C(0x4885a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),32)); }
case UINT32_C(0x4885d): { /* mov eax, esi */ tick(s,UINT32_C(0x4885d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4885f): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x4885f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x48862): { /* call 0x486f0 */ tick(s,UINT32_C(0x48862),5); uint32_t target=UINT32_C(0x486f0);push(s,UINT32_C(0x48867),32);s->ip=target;return; }
case UINT32_C(0x48867): { /* mov al, cl */ tick(s,UINT32_C(0x48867),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48869): { /* mov esp, ebp */ tick(s,UINT32_C(0x48869),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4886b): { /* pop ebp */ tick(s,UINT32_C(0x4886b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4886c): { /* pop edi */ tick(s,UINT32_C(0x4886c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4886d): { /* pop esi */ tick(s,UINT32_C(0x4886d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4886e): { /* ret  */ tick(s,UINT32_C(0x4886e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4886f): { /* cmp edi, 7 */ tick(s,UINT32_C(0x4886f),3); uint32_t a=s->r[7],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x48872): { /* jg 0x4887c */ tick(s,UINT32_C(0x48872),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x4887c);return;} }
case UINT32_C(0x48874): { /* mov al, 1 */ tick(s,UINT32_C(0x48874),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48876): { /* mov esp, ebp */ tick(s,UINT32_C(0x48876),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48878): { /* pop ebp */ tick(s,UINT32_C(0x48878),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48879): { /* pop edi */ tick(s,UINT32_C(0x48879),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4887a): { /* pop esi */ tick(s,UINT32_C(0x4887a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4887b): { /* ret  */ tick(s,UINT32_C(0x4887b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4887c): { /* jle 0x488ab */ tick(s,UINT32_C(0x4887c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x488ab);return;} }
case UINT32_C(0x4887e): { /* cmp edi, 0x14 */ tick(s,UINT32_C(0x4887e),3); uint32_t a=s->r[7],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x48881): { /* je 0x488ab */ tick(s,UINT32_C(0x48881),2); if((s->flags&ZF)){s->ip=UINT32_C(0x488ab);return;} }
case UINT32_C(0x48883): { /* cmp edi, 0xa4 */ tick(s,UINT32_C(0x48883),6); uint32_t a=s->r[7],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x48889): { /* je 0x488ab */ tick(s,UINT32_C(0x48889),2); if((s->flags&ZF)){s->ip=UINT32_C(0x488ab);return;} }
case UINT32_C(0x4888b): { /* cmp edi, 0xa5 */ tick(s,UINT32_C(0x4888b),6); uint32_t a=s->r[7],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x48891): { /* je 0x488ab */ tick(s,UINT32_C(0x48891),2); if((s->flags&ZF)){s->ip=UINT32_C(0x488ab);return;} }
case UINT32_C(0x48893): { /* cmp edi, 0xb8 */ tick(s,UINT32_C(0x48893),6); uint32_t a=s->r[7],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48899): { /* je 0x488ab */ tick(s,UINT32_C(0x48899),2); if((s->flags&ZF)){s->ip=UINT32_C(0x488ab);return;} }
case UINT32_C(0x4889b): { /* cmp edi, 0xa8 */ tick(s,UINT32_C(0x4889b),6); uint32_t a=s->r[7],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x488a1): { /* jle 0x488b3 */ tick(s,UINT32_C(0x488a1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x488b3);return;} }
case UINT32_C(0x488a3): { /* cmp edi, 0xdc */ tick(s,UINT32_C(0x488a3),6); uint32_t a=s->r[7],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x488a9): { /* je 0x488b3 */ tick(s,UINT32_C(0x488a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x488b3);return;} }
case UINT32_C(0x488ab): { /* xor al, al */ tick(s,UINT32_C(0x488ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x488ad): { /* mov esp, ebp */ tick(s,UINT32_C(0x488ad),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x488af): { /* pop ebp */ tick(s,UINT32_C(0x488af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x488b0): { /* pop edi */ tick(s,UINT32_C(0x488b0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x488b1): { /* pop esi */ tick(s,UINT32_C(0x488b1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x488b2): { /* ret  */ tick(s,UINT32_C(0x488b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x488b3): { /* mov al, byte ptr [edi + 0x6abe4] */ tick(s,UINT32_C(0x488b3),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x488b9): { /* and al, 1 */ tick(s,UINT32_C(0x488b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x488bb): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x488bb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x488be): { /* mov eax, edi */ tick(s,UINT32_C(0x488be),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x488c0): { /* call 0x428fc */ tick(s,UINT32_C(0x488c0),5); uint32_t target=UINT32_C(0x428fc);push(s,UINT32_C(0x488c5),32);s->ip=target;return; }
case UINT32_C(0x488c5): { /* mov byte ptr [ebp - 0x14], al */ tick(s,UINT32_C(0x488c5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x488c8): { /* cmp edi, 0xc */ tick(s,UINT32_C(0x488c8),3); uint32_t a=s->r[7],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x488cb): { /* jb 0x48a30 */ tick(s,UINT32_C(0x488cb),6); if((s->flags&CF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x488d1): { /* jbe 0x488dd */ tick(s,UINT32_C(0x488d1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x488dd);return;} }
case UINT32_C(0x488d3): { /* cmp edi, 0xd */ tick(s,UINT32_C(0x488d3),3); uint32_t a=s->r[7],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x488d6): { /* je 0x488fa */ tick(s,UINT32_C(0x488d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x488fa);return;} }
case UINT32_C(0x488d8): { /* jmp 0x48a30 */ tick(s,UINT32_C(0x488d8),5); s->ip=UINT32_C(0x48a30);return; }
case UINT32_C(0x488dd): { /* mov eax, esi */ tick(s,UINT32_C(0x488dd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x488df): { /* xor edx, edx */ tick(s,UINT32_C(0x488df),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x488e1): { /* call 0x486f0 */ tick(s,UINT32_C(0x488e1),5); uint32_t target=UINT32_C(0x486f0);push(s,UINT32_C(0x488e6),32);s->ip=target;return; }
case UINT32_C(0x488e6): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x488e6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x488e9): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x488e9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x488ec): { /* test byte ptr [eax + 8], 0x40 */ tick(s,UINT32_C(0x488ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x488f0): { /* je 0x48874 */ tick(s,UINT32_C(0x488f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48874);return;} }
case UINT32_C(0x488f2): { /* xor al, al */ tick(s,UINT32_C(0x488f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x488f4): { /* mov esp, ebp */ tick(s,UINT32_C(0x488f4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x488f6): { /* pop ebp */ tick(s,UINT32_C(0x488f6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x488f7): { /* pop edi */ tick(s,UINT32_C(0x488f7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x488f8): { /* pop esi */ tick(s,UINT32_C(0x488f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x488f9): { /* ret  */ tick(s,UINT32_C(0x488f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x488fa): { /* xor dh, dh */ tick(s,UINT32_C(0x488fa),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x488fc): { /* mov bl, byte ptr [0x70919] */ tick(s,UINT32_C(0x488fc),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70919))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48902): { /* mov byte ptr [ebp - 4], dh */ tick(s,UINT32_C(0x48902),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x48905): { /* test bl, bl */ tick(s,UINT32_C(0x48905),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48907): { /* jne 0x48a30 */ tick(s,UINT32_C(0x48907),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x4890d): { /* mov bh, byte ptr [esi + 1] */ tick(s,UINT32_C(0x4890d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48910): { /* cmp bh, 0xb */ tick(s,UINT32_C(0x48910),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x48913): { /* jbe 0x48923 */ tick(s,UINT32_C(0x48913),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x48923);return;} }
case UINT32_C(0x48915): { /* cmp bh, 0x20 */ tick(s,UINT32_C(0x48915),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x48918): { /* je 0x48923 */ tick(s,UINT32_C(0x48918),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48923);return;} }
case UINT32_C(0x4891a): { /* cmp bh, 0x22 */ tick(s,UINT32_C(0x4891a),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4891d): { /* jne 0x48a30 */ tick(s,UINT32_C(0x4891d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x48923): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x48923),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48926): { /* and al, 7 */ tick(s,UINT32_C(0x48926),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48928): { /* cmp al, 1 */ tick(s,UINT32_C(0x48928),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4892a): { /* je 0x48a30 */ tick(s,UINT32_C(0x4892a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x48930): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48930),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48933): { /* xor eax, eax */ tick(s,UINT32_C(0x48933),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48935): { /* xor cl, cl */ tick(s,UINT32_C(0x48935),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48937): { /* xor ch, ch */ tick(s,UINT32_C(0x48937),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48939): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x48939),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4893b): { /* test edx, edx */ tick(s,UINT32_C(0x4893b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4893d): { /* je 0x48969 */ tick(s,UINT32_C(0x4893d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48969);return;} }
case UINT32_C(0x4893f): { /* cmp eax, 3 */ tick(s,UINT32_C(0x4893f),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x48942): { /* je 0x48969 */ tick(s,UINT32_C(0x48942),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48969);return;} }
case UINT32_C(0x48944): { /* cmp eax, 4 */ tick(s,UINT32_C(0x48944),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x48947): { /* je 0x48969 */ tick(s,UINT32_C(0x48947),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48969);return;} }
case UINT32_C(0x48949): { /* cmp eax, 6 */ tick(s,UINT32_C(0x48949),3); uint32_t a=s->r[0],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x4894c): { /* je 0x48969 */ tick(s,UINT32_C(0x4894c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48969);return;} }
case UINT32_C(0x4894e): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x4894e),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x48951): { /* je 0x48969 */ tick(s,UINT32_C(0x48951),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48969);return;} }
case UINT32_C(0x48953): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x48953),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x48956): { /* je 0x48969 */ tick(s,UINT32_C(0x48956),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48969);return;} }
case UINT32_C(0x48958): { /* cmp eax, 2 */ tick(s,UINT32_C(0x48958),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4895b): { /* je 0x48969 */ tick(s,UINT32_C(0x4895b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48969);return;} }
case UINT32_C(0x4895d): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x4895d),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x48960): { /* je 0x48969 */ tick(s,UINT32_C(0x48960),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48969);return;} }
case UINT32_C(0x48962): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x48962),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x48965): { /* xor eax, eax */ tick(s,UINT32_C(0x48965),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48967): { /* jmp 0x48939 */ tick(s,UINT32_C(0x48967),2); s->ip=UINT32_C(0x48939);return; }
case UINT32_C(0x48969): { /* test edx, edx */ tick(s,UINT32_C(0x48969),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x4896b): { /* je 0x48a30 */ tick(s,UINT32_C(0x4896b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x48971): { /* cmp eax, 3 */ tick(s,UINT32_C(0x48971),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x48974): { /* je 0x48a30 */ tick(s,UINT32_C(0x48974),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x4897a): { /* cmp eax, 4 */ tick(s,UINT32_C(0x4897a),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x4897d): { /* je 0x48a30 */ tick(s,UINT32_C(0x4897d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x48983): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x48983),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x48986): { /* je 0x48a2c */ tick(s,UINT32_C(0x48986),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48a2c);return;} }
case UINT32_C(0x4898c): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x4898c),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x4898f): { /* jne 0x48996 */ tick(s,UINT32_C(0x4898f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48996);return;} }
case UINT32_C(0x48991): { /* mov cl, 1 */ tick(s,UINT32_C(0x48991),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48993): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x48993),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x48996): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x48996),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x48999): { /* call 0x443a8 */ tick(s,UINT32_C(0x48999),5); uint32_t target=UINT32_C(0x443a8);push(s,UINT32_C(0x4899e),32);s->ip=target;return; }
case UINT32_C(0x4899e): { /* test al, al */ tick(s,UINT32_C(0x4899e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x489a0): { /* jne 0x489aa */ tick(s,UINT32_C(0x489a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x489aa);return;} }
case UINT32_C(0x489a2): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x489a2),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x489a5): { /* jmp 0x48a30 */ tick(s,UINT32_C(0x489a5),5); s->ip=UINT32_C(0x48a30);return; }
case UINT32_C(0x489aa): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x489aa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x489ad): { /* call 0x44370 */ tick(s,UINT32_C(0x489ad),5); uint32_t target=UINT32_C(0x44370);push(s,UINT32_C(0x489b2),32);s->ip=target;return; }
case UINT32_C(0x489b2): { /* test al, al */ tick(s,UINT32_C(0x489b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x489b4): { /* jne 0x48a30 */ tick(s,UINT32_C(0x489b4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x489ba): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x489ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x489bd): { /* call 0x44308 */ tick(s,UINT32_C(0x489bd),5); uint32_t target=UINT32_C(0x44308);push(s,UINT32_C(0x489c2),32);s->ip=target;return; }
case UINT32_C(0x489c2): { /* test al, al */ tick(s,UINT32_C(0x489c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x489c4): { /* jne 0x489d0 */ tick(s,UINT32_C(0x489c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x489d0);return;} }
case UINT32_C(0x489c6): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x489c6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x489ca): { /* je 0x48a30 */ tick(s,UINT32_C(0x489ca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x489d0): { /* mov bh, byte ptr [edx + 3] */ tick(s,UINT32_C(0x489d0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x489d3): { /* cmp bh, 0xb */ tick(s,UINT32_C(0x489d3),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x489d6): { /* je 0x489e2 */ tick(s,UINT32_C(0x489d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x489e2);return;} }
case UINT32_C(0x489d8): { /* cmp bh, 0xe */ tick(s,UINT32_C(0x489d8),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x489db): { /* je 0x489e2 */ tick(s,UINT32_C(0x489db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x489e2);return;} }
case UINT32_C(0x489dd): { /* cmp bh, 0x10 */ tick(s,UINT32_C(0x489dd),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x489e0): { /* jne 0x489e4 */ tick(s,UINT32_C(0x489e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x489e4);return;} }
case UINT32_C(0x489e2): { /* mov ch, 1 */ tick(s,UINT32_C(0x489e2),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x489e4): { /* cmp byte ptr [0x70c2d], 0 */ tick(s,UINT32_C(0x489e4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x489eb): { /* jne 0x489f1 */ tick(s,UINT32_C(0x489eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x489f1);return;} }
case UINT32_C(0x489ed): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x489ed),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x489f1): { /* mov al, byte ptr [0x70c2d] */ tick(s,UINT32_C(0x489f1),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x489f6): { /* cmp al, 2 */ tick(s,UINT32_C(0x489f6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x489f8): { /* je 0x489fe */ tick(s,UINT32_C(0x489f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x489fe);return;} }
case UINT32_C(0x489fa): { /* cmp al, 1 */ tick(s,UINT32_C(0x489fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x489fc): { /* jne 0x48a1b */ tick(s,UINT32_C(0x489fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a1b);return;} }
case UINT32_C(0x489fe): { /* test cl, cl */ tick(s,UINT32_C(0x489fe),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a00): { /* jne 0x48a17 */ tick(s,UINT32_C(0x48a00),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a17);return;} }
case UINT32_C(0x48a02): { /* cmp byte ptr [0x6a596], 0 */ tick(s,UINT32_C(0x48a02),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a596))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48a09): { /* jne 0x48a17 */ tick(s,UINT32_C(0x48a09),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a17);return;} }
case UINT32_C(0x48a0b): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x48a0b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x48a0e): { /* call 0x4433c */ tick(s,UINT32_C(0x48a0e),5); uint32_t target=UINT32_C(0x4433c);push(s,UINT32_C(0x48a13),32);s->ip=target;return; }
case UINT32_C(0x48a13): { /* test al, al */ tick(s,UINT32_C(0x48a13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a15): { /* je 0x48a1b */ tick(s,UINT32_C(0x48a15),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a1b);return;} }
case UINT32_C(0x48a17): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x48a17),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x48a1b): { /* cmp byte ptr [0x70c2d], 3 */ tick(s,UINT32_C(0x48a1b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2d))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x48a22): { /* jne 0x48a30 */ tick(s,UINT32_C(0x48a22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x48a24): { /* test cl, cl */ tick(s,UINT32_C(0x48a24),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a26): { /* je 0x48a30 */ tick(s,UINT32_C(0x48a26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x48a28): { /* test ch, ch */ tick(s,UINT32_C(0x48a28),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a2a): { /* je 0x48a30 */ tick(s,UINT32_C(0x48a2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a30);return;} }
case UINT32_C(0x48a2c): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x48a2c),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x48a30): { /* cmp edi, 0xd */ tick(s,UINT32_C(0x48a30),3); uint32_t a=s->r[7],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x48a33): { /* jne 0x48a48 */ tick(s,UINT32_C(0x48a33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a48);return;} }
case UINT32_C(0x48a35): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x48a35),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48a38): { /* test dl, dl */ tick(s,UINT32_C(0x48a38),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a3a): { /* je 0x48a41 */ tick(s,UINT32_C(0x48a3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a41);return;} }
case UINT32_C(0x48a3c): { /* cmp dl, 1 */ tick(s,UINT32_C(0x48a3c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x48a3f): { /* jne 0x48a48 */ tick(s,UINT32_C(0x48a3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48a48);return;} }
case UINT32_C(0x48a41): { /* mov byte ptr [0x6acfd], 1 */ tick(s,UINT32_C(0x48a41),7); wr(s,(sb(s,3)+(UINT32_C(0x6acfd))),UINT32_C(0x1),8); }
case UINT32_C(0x48a48): { /* test byte ptr [edi + 0x6abe4], 4 */ tick(s,UINT32_C(0x48a48),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[7])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a4f): { /* setne al */ tick(s,UINT32_C(0x48a4f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48a52): { /* and eax, 0xff */ tick(s,UINT32_C(0x48a52),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48a57): { /* lea edx, [ebp - 0x18] */ tick(s,UINT32_C(0x48a57),3); s->r[2]=((UINT32_C(0xffffffe8) + s->r[5])); }
case UINT32_C(0x48a5a): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x48a5a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x48a5d): { /* movsx ecx, al */ tick(s,UINT32_C(0x48a5d),3); s->r[1]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x48a60): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48a60),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48a63): { /* call 0x48770 */ tick(s,UINT32_C(0x48a63),5); uint32_t target=UINT32_C(0x48770);push(s,UINT32_C(0x48a68),32);s->ip=target;return; }
case UINT32_C(0x48a68): { /* test al, al */ tick(s,UINT32_C(0x48a68),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a6a): { /* je 0x48a78 */ tick(s,UINT32_C(0x48a6a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a78);return;} }
case UINT32_C(0x48a6c): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x48a6c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48a70): { /* je 0x48a78 */ tick(s,UINT32_C(0x48a70),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48a78);return;} }
case UINT32_C(0x48a72): { /* mov byte ptr [ebp - 0x10], 1 */ tick(s,UINT32_C(0x48a72),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x48a76): { /* jmp 0x48a7d */ tick(s,UINT32_C(0x48a76),2); s->ip=UINT32_C(0x48a7d);return; }
case UINT32_C(0x48a78): { /* xor al, al */ tick(s,UINT32_C(0x48a78),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48a7a): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x48a7a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x48a7d): { /* mov ah, byte ptr [edi + 0x6a3b8] */ tick(s,UINT32_C(0x48a7d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48a83): { /* mov cl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x48a83),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48a86): { /* test ah, 2 */ tick(s,UINT32_C(0x48a86),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a89): { /* je 0x48ab9 */ tick(s,UINT32_C(0x48a89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ab9);return;} }
case UINT32_C(0x48a8b): { /* lea edx, [ebp - 0xc] */ tick(s,UINT32_C(0x48a8b),3); s->r[2]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x48a8e): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x48a8e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x48a91): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x48a91),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x48a94): { /* xor ecx, ecx */ tick(s,UINT32_C(0x48a94),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x48a96): { /* call 0x48770 */ tick(s,UINT32_C(0x48a96),5); uint32_t target=UINT32_C(0x48770);push(s,UINT32_C(0x48a9b),32);s->ip=target;return; }
case UINT32_C(0x48a9b): { /* test al, al */ tick(s,UINT32_C(0x48a9b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48a9d): { /* je 0x48aa9 */ tick(s,UINT32_C(0x48a9d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48aa9);return;} }
case UINT32_C(0x48a9f): { /* cmp byte ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x48a9f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48aa3): { /* je 0x48aa9 */ tick(s,UINT32_C(0x48aa3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48aa9);return;} }
case UINT32_C(0x48aa5): { /* mov cl, 1 */ tick(s,UINT32_C(0x48aa5),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48aa7): { /* jmp 0x48aab */ tick(s,UINT32_C(0x48aa7),2); s->ip=UINT32_C(0x48aab);return; }
case UINT32_C(0x48aa9): { /* xor cl, cl */ tick(s,UINT32_C(0x48aa9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48aab): { /* cmp byte ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x48aab),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48aaf): { /* je 0x48ab9 */ tick(s,UINT32_C(0x48aaf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ab9);return;} }
case UINT32_C(0x48ab1): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x48ab1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48ab5): { /* je 0x48ab9 */ tick(s,UINT32_C(0x48ab5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ab9);return;} }
case UINT32_C(0x48ab7): { /* xor cl, cl */ tick(s,UINT32_C(0x48ab7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48ab9): { /* test cl, cl */ tick(s,UINT32_C(0x48ab9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48abb): { /* je 0x48b2b */ tick(s,UINT32_C(0x48abb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48b2b);return;} }
case UINT32_C(0x48ac1): { /* cmp byte ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x48ac1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48ac5): { /* jne 0x48ae2 */ tick(s,UINT32_C(0x48ac5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48ae2);return;} }
case UINT32_C(0x48ac7): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x48ac7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48acb): { /* jne 0x48ae2 */ tick(s,UINT32_C(0x48acb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48ae2);return;} }
case UINT32_C(0x48acd): { /* mov edx, dword ptr [ebp - 0xb] */ tick(s,UINT32_C(0x48acd),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),32)); }
case UINT32_C(0x48ad0): { /* mov eax, esi */ tick(s,UINT32_C(0x48ad0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x48ad2): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x48ad2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x48ad5): { /* call 0x486f0 */ tick(s,UINT32_C(0x48ad5),5); uint32_t target=UINT32_C(0x486f0);push(s,UINT32_C(0x48ada),32);s->ip=target;return; }
case UINT32_C(0x48ada): { /* mov al, cl */ tick(s,UINT32_C(0x48ada),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48adc): { /* mov esp, ebp */ tick(s,UINT32_C(0x48adc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48ade): { /* pop ebp */ tick(s,UINT32_C(0x48ade),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48adf): { /* pop edi */ tick(s,UINT32_C(0x48adf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48ae0): { /* pop esi */ tick(s,UINT32_C(0x48ae0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48ae1): { /* ret  */ tick(s,UINT32_C(0x48ae1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ae2): { /* cmp byte ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x48ae2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48ae6): { /* jne 0x48aee */ tick(s,UINT32_C(0x48ae6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48aee);return;} }
case UINT32_C(0x48ae8): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x48ae8),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48aec): { /* je 0x48b29 */ tick(s,UINT32_C(0x48aec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b29);return;} }
case UINT32_C(0x48aee): { /* cmp byte ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x48aee),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48af2): { /* je 0x48b29 */ tick(s,UINT32_C(0x48af2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b29);return;} }
case UINT32_C(0x48af4): { /* mov dh, byte ptr [esi + 1] */ tick(s,UINT32_C(0x48af4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48af7): { /* cmp dh, 8 */ tick(s,UINT32_C(0x48af7),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x48afa): { /* jb 0x48b01 */ tick(s,UINT32_C(0x48afa),2); if((s->flags&CF)){s->ip=UINT32_C(0x48b01);return;} }
case UINT32_C(0x48afc): { /* cmp dh, 0xa */ tick(s,UINT32_C(0x48afc),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x48aff): { /* jbe 0x48b08 */ tick(s,UINT32_C(0x48aff),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x48b08);return;} }
case UINT32_C(0x48b01): { /* mov eax, 1 */ tick(s,UINT32_C(0x48b01),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x48b06): { /* jmp 0x48b0a */ tick(s,UINT32_C(0x48b06),2); s->ip=UINT32_C(0x48b0a);return; }
case UINT32_C(0x48b08): { /* xor eax, eax */ tick(s,UINT32_C(0x48b08),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48b0a): { /* test eax, eax */ tick(s,UINT32_C(0x48b0a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48b0c): { /* je 0x48b29 */ tick(s,UINT32_C(0x48b0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b29);return;} }
case UINT32_C(0x48b0e): { /* mov edx, dword ptr [ebp - 0xb] */ tick(s,UINT32_C(0x48b0e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),32)); }
case UINT32_C(0x48b11): { /* mov eax, esi */ tick(s,UINT32_C(0x48b11),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x48b13): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x48b13),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x48b16): { /* call 0x486f0 */ tick(s,UINT32_C(0x48b16),5); uint32_t target=UINT32_C(0x486f0);push(s,UINT32_C(0x48b1b),32);s->ip=target;return; }
case UINT32_C(0x48b1b): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x48b1b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x48b1e): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x48b1e),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x48b21): { /* mov al, cl */ tick(s,UINT32_C(0x48b21),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48b23): { /* mov esp, ebp */ tick(s,UINT32_C(0x48b23),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48b25): { /* pop ebp */ tick(s,UINT32_C(0x48b25),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48b26): { /* pop edi */ tick(s,UINT32_C(0x48b26),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48b27): { /* pop esi */ tick(s,UINT32_C(0x48b27),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48b28): { /* ret  */ tick(s,UINT32_C(0x48b28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48b29): { /* xor cl, cl */ tick(s,UINT32_C(0x48b29),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48b2b): { /* mov al, cl */ tick(s,UINT32_C(0x48b2b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48b2d): { /* mov esp, ebp */ tick(s,UINT32_C(0x48b2d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48b2f): { /* pop ebp */ tick(s,UINT32_C(0x48b2f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48b30): { /* pop edi */ tick(s,UINT32_C(0x48b30),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48b31): { /* pop esi */ tick(s,UINT32_C(0x48b31),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48b32): { /* ret  */ tick(s,UINT32_C(0x48b32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48b34): { /* push ecx */ tick(s,UINT32_C(0x48b34),1); push(s,s->r[1],32); }
case UINT32_C(0x48b35): { /* push esi */ tick(s,UINT32_C(0x48b35),1); push(s,s->r[6],32); }
case UINT32_C(0x48b36): { /* push edi */ tick(s,UINT32_C(0x48b36),1); push(s,s->r[7],32); }
case UINT32_C(0x48b37): { /* push ebp */ tick(s,UINT32_C(0x48b37),1); push(s,s->r[5],32); }
case UINT32_C(0x48b38): { /* mov ebp, esp */ tick(s,UINT32_C(0x48b38),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48b3a): { /* sub esp, 4 */ tick(s,UINT32_C(0x48b3a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b3d): { /* mov esi, edx */ tick(s,UINT32_C(0x48b3d),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x48b3f): { /* mov edi, ebx */ tick(s,UINT32_C(0x48b3f),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x48b41): { /* mov dword ptr [0x70974], eax */ tick(s,UINT32_C(0x48b41),5); wr(s,(sb(s,3)+(UINT32_C(0x70974))),s->r[0],32); }
case UINT32_C(0x48b46): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48b46),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48b48): { /* test esi, esi */ tick(s,UINT32_C(0x48b48),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x48b4a): { /* je 0x48b63 */ tick(s,UINT32_C(0x48b4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b63);return;} }
case UINT32_C(0x48b4c): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x48b4c),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x48b4f): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x48b4f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x48b52): { /* xor ecx, ecx */ tick(s,UINT32_C(0x48b52),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x48b54): { /* call 0x48770 */ tick(s,UINT32_C(0x48b54),5); uint32_t target=UINT32_C(0x48770);push(s,UINT32_C(0x48b59),32);s->ip=target;return; }
case UINT32_C(0x48b59): { /* cmp esi, edi */ tick(s,UINT32_C(0x48b59),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x48b5b): { /* je 0x48b63 */ tick(s,UINT32_C(0x48b5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b63);return;} }
case UINT32_C(0x48b5d): { /* mov ebx, esi */ tick(s,UINT32_C(0x48b5d),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x48b5f): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x48b5f),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x48b61): { /* jmp 0x48b48 */ tick(s,UINT32_C(0x48b61),2); s->ip=UINT32_C(0x48b48);return; }
case UINT32_C(0x48b63): { /* mov esp, ebp */ tick(s,UINT32_C(0x48b63),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48b65): { /* pop ebp */ tick(s,UINT32_C(0x48b65),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48b66): { /* pop edi */ tick(s,UINT32_C(0x48b66),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48b67): { /* pop esi */ tick(s,UINT32_C(0x48b67),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48b68): { /* pop ecx */ tick(s,UINT32_C(0x48b68),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48b69): { /* ret  */ tick(s,UINT32_C(0x48b69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48b6c): { /* push ebp */ tick(s,UINT32_C(0x48b6c),1); push(s,s->r[5],32); }
case UINT32_C(0x48b6d): { /* mov ebp, esp */ tick(s,UINT32_C(0x48b6d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48b6f): { /* sub esp, 4 */ tick(s,UINT32_C(0x48b6f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48b72): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x48b72),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x48b75): { /* mov edx, dword ptr [0x70964] */ tick(s,UINT32_C(0x48b75),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70964))),32)); }
case UINT32_C(0x48b7b): { /* mov dword ptr [0x70958], eax */ tick(s,UINT32_C(0x48b7b),5); wr(s,(sb(s,3)+(UINT32_C(0x70958))),s->r[0],32); }
case UINT32_C(0x48b80): { /* mov ah, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x48b80),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48b83): { /* mov dword ptr [0x70968], edx */ tick(s,UINT32_C(0x48b83),6); wr(s,(sb(s,3)+(UINT32_C(0x70968))),s->r[2],32); }
case UINT32_C(0x48b89): { /* test ah, ah */ tick(s,UINT32_C(0x48b89),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48b8b): { /* setne byte ptr [0x7097a] */ tick(s,UINT32_C(0x48b8b),7); wr(s,(sb(s,3)+(UINT32_C(0x7097a))),(!(s->flags&ZF))?1:0,8); }
case UINT32_C(0x48b92): { /* test bl, bl */ tick(s,UINT32_C(0x48b92),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48b94): { /* je 0x48b9e */ tick(s,UINT32_C(0x48b94),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48b9e);return;} }
case UINT32_C(0x48b96): { /* xor dl, dl */ tick(s,UINT32_C(0x48b96),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48b98): { /* mov byte ptr [0x7097a], dl */ tick(s,UINT32_C(0x48b98),6); wr(s,(sb(s,3)+(UINT32_C(0x7097a))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x48b9e): { /* cmp byte ptr [0x7097a], 0 */ tick(s,UINT32_C(0x48b9e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7097a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x48ba5): { /* je 0x48baf */ tick(s,UINT32_C(0x48ba5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48baf);return;} }
case UINT32_C(0x48ba7): { /* mov al, byte ptr [ebp + 8] */ tick(s,UINT32_C(0x48ba7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48baa): { /* mov byte ptr [0x70978], al */ tick(s,UINT32_C(0x48baa),5); wr(s,(sb(s,3)+(UINT32_C(0x70978))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x48baf): { /* xor eax, eax */ tick(s,UINT32_C(0x48baf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48bb1): { /* mov edx, dword ptr [0x7096c] */ tick(s,UINT32_C(0x48bb1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7096c))),32)); }
case UINT32_C(0x48bb7): { /* mov al, cl */ tick(s,UINT32_C(0x48bb7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48bb9): { /* call 0x42bb8 */ tick(s,UINT32_C(0x48bb9),5); uint32_t target=UINT32_C(0x42bb8);push(s,UINT32_C(0x48bbe),32);s->ip=target;return; }
case UINT32_C(0x48bbe): { /* mov dword ptr [0x7095c], eax */ tick(s,UINT32_C(0x48bbe),5); wr(s,(sb(s,3)+(UINT32_C(0x7095c))),s->r[0],32); }
case UINT32_C(0x48bc3): { /* mov esp, ebp */ tick(s,UINT32_C(0x48bc3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48bc5): { /* pop ebp */ tick(s,UINT32_C(0x48bc5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48bc6): { /* ret 4 */ tick(s,UINT32_C(0x48bc6),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x48bcc): { /* push ecx */ tick(s,UINT32_C(0x48bcc),1); push(s,s->r[1],32); }
case UINT32_C(0x48bcd): { /* push esi */ tick(s,UINT32_C(0x48bcd),1); push(s,s->r[6],32); }
case UINT32_C(0x48bce): { /* push edi */ tick(s,UINT32_C(0x48bce),1); push(s,s->r[7],32); }
case UINT32_C(0x48bcf): { /* push ebp */ tick(s,UINT32_C(0x48bcf),1); push(s,s->r[5],32); }
case UINT32_C(0x48bd0): { /* mov ebp, esp */ tick(s,UINT32_C(0x48bd0),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48bd2): { /* sub esp, 4 */ tick(s,UINT32_C(0x48bd2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48bd5): { /* mov edi, eax */ tick(s,UINT32_C(0x48bd5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x48bd7): { /* mov esi, edx */ tick(s,UINT32_C(0x48bd7),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x48bd9): { /* test esi, esi */ tick(s,UINT32_C(0x48bd9),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x48bdb): { /* je 0x48d17 */ tick(s,UINT32_C(0x48bdb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48be1): { /* xor eax, eax */ tick(s,UINT32_C(0x48be1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48be3): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x48be3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48be5): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x48be5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x48be8): { /* test bl, bl */ tick(s,UINT32_C(0x48be8),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48bea): { /* jne 0x48bfa */ tick(s,UINT32_C(0x48bea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48bfa);return;} }
case UINT32_C(0x48bec): { /* mov dl, byte ptr [eax + 0x6abe4] */ tick(s,UINT32_C(0x48bec),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48bf2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48bf2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48bf4): { /* test dl, 4 */ tick(s,UINT32_C(0x48bf4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x48bf7): { /* setne bl */ tick(s,UINT32_C(0x48bf7),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48bfa): { /* mov edx, dword ptr [0x70960] */ tick(s,UINT32_C(0x48bfa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x48c00): { /* mov eax, esi */ tick(s,UINT32_C(0x48c00),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x48c02): { /* call 0x47c20 */ tick(s,UINT32_C(0x48c02),5); uint32_t target=UINT32_C(0x47c20);push(s,UINT32_C(0x48c07),32);s->ip=target;return; }
case UINT32_C(0x48c07): { /* test al, al */ tick(s,UINT32_C(0x48c07),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48c09): { /* je 0x48c30 */ tick(s,UINT32_C(0x48c09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48c30);return;} }
case UINT32_C(0x48c0b): { /* xor eax, eax */ tick(s,UINT32_C(0x48c0b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48c0d): { /* movsx ebx, bl */ tick(s,UINT32_C(0x48c0d),3); s->r[3]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x48c10): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x48c10),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48c13): { /* mov dh, byte ptr [esi] */ tick(s,UINT32_C(0x48c13),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48c15): { /* push eax */ tick(s,UINT32_C(0x48c15),1); push(s,s->r[0],32); }
case UINT32_C(0x48c16): { /* mov ecx, eax */ tick(s,UINT32_C(0x48c16),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x48c18): { /* cmp dh, 0xd */ tick(s,UINT32_C(0x48c18),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x48c1b): { /* sete al */ tick(s,UINT32_C(0x48c1b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48c1e): { /* movsx edx, al */ tick(s,UINT32_C(0x48c1e),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x48c21): { /* mov eax, edi */ tick(s,UINT32_C(0x48c21),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x48c23): { /* call 0x48b6c */ tick(s,UINT32_C(0x48c23),5); uint32_t target=UINT32_C(0x48b6c);push(s,UINT32_C(0x48c28),32);s->ip=target;return; }
case UINT32_C(0x48c28): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x48c28),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x48c2b): { /* jmp 0x48d17 */ tick(s,UINT32_C(0x48c2b),5); s->ip=UINT32_C(0x48d17);return; }
case UINT32_C(0x48c30): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x48c30),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x48c33): { /* cmp edx, 7 */ tick(s,UINT32_C(0x48c33),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x48c36): { /* jle 0x48d17 */ tick(s,UINT32_C(0x48c36),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48c3c): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x48c3c),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x48c3f): { /* je 0x48d17 */ tick(s,UINT32_C(0x48c3f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48c45): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x48c45),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x48c4b): { /* je 0x48d17 */ tick(s,UINT32_C(0x48c4b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48c51): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x48c51),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x48c57): { /* je 0x48d17 */ tick(s,UINT32_C(0x48c57),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48c5d): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x48c5d),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48c63): { /* je 0x48d17 */ tick(s,UINT32_C(0x48c63),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48c69): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x48c69),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48c6f): { /* jle 0x48c7d */ tick(s,UINT32_C(0x48c6f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48c7d);return;} }
case UINT32_C(0x48c71): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x48c71),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x48c77): { /* jne 0x48d17 */ tick(s,UINT32_C(0x48c77),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48c7d): { /* mov edx, dword ptr [0x70960] */ tick(s,UINT32_C(0x48c7d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x48c83): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48c83),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48c86): { /* call 0x47c20 */ tick(s,UINT32_C(0x48c86),5); uint32_t target=UINT32_C(0x47c20);push(s,UINT32_C(0x48c8b),32);s->ip=target;return; }
case UINT32_C(0x48c8b): { /* test al, al */ tick(s,UINT32_C(0x48c8b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48c8d): { /* je 0x48cbb */ tick(s,UINT32_C(0x48c8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48cbb);return;} }
case UINT32_C(0x48c8f): { /* xor eax, eax */ tick(s,UINT32_C(0x48c8f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48c91): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48c91),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48c94): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x48c94),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48c97): { /* mov cl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x48c97),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48c9a): { /* push eax */ tick(s,UINT32_C(0x48c9a),1); push(s,s->r[0],32); }
case UINT32_C(0x48c9b): { /* and ecx, 0xff */ tick(s,UINT32_C(0x48c9b),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x48ca1): { /* mov ah, byte ptr [esi] */ tick(s,UINT32_C(0x48ca1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48ca3): { /* movsx ebx, bl */ tick(s,UINT32_C(0x48ca3),3); s->r[3]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x48ca6): { /* cmp ah, 0xd */ tick(s,UINT32_C(0x48ca6),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x48ca9): { /* sete al */ tick(s,UINT32_C(0x48ca9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48cac): { /* movsx edx, al */ tick(s,UINT32_C(0x48cac),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x48caf): { /* mov eax, edi */ tick(s,UINT32_C(0x48caf),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x48cb1): { /* call 0x48b6c */ tick(s,UINT32_C(0x48cb1),5); uint32_t target=UINT32_C(0x48b6c);push(s,UINT32_C(0x48cb6),32);s->ip=target;return; }
case UINT32_C(0x48cb6): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x48cb6),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x48cb9): { /* jmp 0x48cc8 */ tick(s,UINT32_C(0x48cb9),2); s->ip=UINT32_C(0x48cc8);return; }
case UINT32_C(0x48cbb): { /* movsx ebx, bl */ tick(s,UINT32_C(0x48cbb),3); s->r[3]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x48cbe): { /* mov eax, edi */ tick(s,UINT32_C(0x48cbe),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x48cc0): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48cc0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48cc3): { /* call 0x48bcc */ tick(s,UINT32_C(0x48cc3),5); uint32_t target=UINT32_C(0x48bcc);push(s,UINT32_C(0x48cc8),32);s->ip=target;return; }
case UINT32_C(0x48cc8): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x48cc8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x48ccb): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x48ccb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x48cd2): { /* je 0x48d17 */ tick(s,UINT32_C(0x48cd2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48d17);return;} }
case UINT32_C(0x48cd4): { /* mov edx, dword ptr [0x70960] */ tick(s,UINT32_C(0x48cd4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70960))),32)); }
case UINT32_C(0x48cda): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x48cda),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x48cdd): { /* call 0x47c20 */ tick(s,UINT32_C(0x48cdd),5); uint32_t target=UINT32_C(0x47c20);push(s,UINT32_C(0x48ce2),32);s->ip=target;return; }
case UINT32_C(0x48ce2): { /* test al, al */ tick(s,UINT32_C(0x48ce2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48ce4): { /* je 0x48d0d */ tick(s,UINT32_C(0x48ce4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48d0d);return;} }
case UINT32_C(0x48ce6): { /* xor eax, eax */ tick(s,UINT32_C(0x48ce6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48ce8): { /* mov ecx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x48ce8),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x48ceb): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x48ceb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48cee): { /* mov cl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x48cee),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48cf1): { /* push eax */ tick(s,UINT32_C(0x48cf1),1); push(s,s->r[0],32); }
case UINT32_C(0x48cf2): { /* and ecx, 0xff */ tick(s,UINT32_C(0x48cf2),6); uint32_t a=s->r[1],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x48cf8): { /* mov eax, edi */ tick(s,UINT32_C(0x48cf8),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x48cfa): { /* xor edx, edx */ tick(s,UINT32_C(0x48cfa),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x48cfc): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48cfc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48cfe): { /* call 0x48b6c */ tick(s,UINT32_C(0x48cfe),5); uint32_t target=UINT32_C(0x48b6c);push(s,UINT32_C(0x48d03),32);s->ip=target;return; }
case UINT32_C(0x48d03): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x48d03),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x48d06): { /* mov esp, ebp */ tick(s,UINT32_C(0x48d06),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48d08): { /* pop ebp */ tick(s,UINT32_C(0x48d08),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48d09): { /* pop edi */ tick(s,UINT32_C(0x48d09),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48d0a): { /* pop esi */ tick(s,UINT32_C(0x48d0a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48d0b): { /* pop ecx */ tick(s,UINT32_C(0x48d0b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48d0c): { /* ret  */ tick(s,UINT32_C(0x48d0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48d0d): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x48d0d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x48d10): { /* xor bl, bl */ tick(s,UINT32_C(0x48d10),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48d12): { /* jmp 0x48bd9 */ tick(s,UINT32_C(0x48d12),5); s->ip=UINT32_C(0x48bd9);return; }
case UINT32_C(0x48d17): { /* mov esp, ebp */ tick(s,UINT32_C(0x48d17),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48d19): { /* pop ebp */ tick(s,UINT32_C(0x48d19),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48d1a): { /* pop edi */ tick(s,UINT32_C(0x48d1a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48d1b): { /* pop esi */ tick(s,UINT32_C(0x48d1b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48d1c): { /* pop ecx */ tick(s,UINT32_C(0x48d1c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48d1d): { /* ret  */ tick(s,UINT32_C(0x48d1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48d20): { /* push ecx */ tick(s,UINT32_C(0x48d20),1); push(s,s->r[1],32); }
case UINT32_C(0x48d21): { /* push esi */ tick(s,UINT32_C(0x48d21),1); push(s,s->r[6],32); }
case UINT32_C(0x48d22): { /* push ebp */ tick(s,UINT32_C(0x48d22),1); push(s,s->r[5],32); }
case UINT32_C(0x48d23): { /* mov ebp, esp */ tick(s,UINT32_C(0x48d23),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48d25): { /* mov ecx, edx */ tick(s,UINT32_C(0x48d25),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x48d27): { /* mov esi, ebx */ tick(s,UINT32_C(0x48d27),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x48d29): { /* mov dword ptr [0x70964], eax */ tick(s,UINT32_C(0x48d29),5); wr(s,(sb(s,3)+(UINT32_C(0x70964))),s->r[0],32); }
case UINT32_C(0x48d2e): { /* test ecx, ecx */ tick(s,UINT32_C(0x48d2e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x48d30): { /* je 0x48d46 */ tick(s,UINT32_C(0x48d30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48d46);return;} }
case UINT32_C(0x48d32): { /* mov eax, ecx */ tick(s,UINT32_C(0x48d32),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x48d34): { /* mov edx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x48d34),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x48d37): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48d37),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48d39): { /* call 0x48bcc */ tick(s,UINT32_C(0x48d39),5); uint32_t target=UINT32_C(0x48bcc);push(s,UINT32_C(0x48d3e),32);s->ip=target;return; }
case UINT32_C(0x48d3e): { /* cmp ecx, esi */ tick(s,UINT32_C(0x48d3e),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x48d40): { /* je 0x48d46 */ tick(s,UINT32_C(0x48d40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48d46);return;} }
case UINT32_C(0x48d42): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x48d42),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x48d44): { /* jmp 0x48d2e */ tick(s,UINT32_C(0x48d44),2); s->ip=UINT32_C(0x48d2e);return; }
case UINT32_C(0x48d46): { /* pop ebp */ tick(s,UINT32_C(0x48d46),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48d47): { /* pop esi */ tick(s,UINT32_C(0x48d47),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48d48): { /* pop ecx */ tick(s,UINT32_C(0x48d48),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48d49): { /* ret  */ tick(s,UINT32_C(0x48d49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48d4c): { /* push ebx */ tick(s,UINT32_C(0x48d4c),1); push(s,s->r[3],32); }
case UINT32_C(0x48d4d): { /* push edx */ tick(s,UINT32_C(0x48d4d),1); push(s,s->r[2],32); }
case UINT32_C(0x48d4e): { /* push ebp */ tick(s,UINT32_C(0x48d4e),1); push(s,s->r[5],32); }
case UINT32_C(0x48d4f): { /* mov ebp, esp */ tick(s,UINT32_C(0x48d4f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48d51): { /* mov ebx, eax */ tick(s,UINT32_C(0x48d51),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48d53): { /* test eax, eax */ tick(s,UINT32_C(0x48d53),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48d55): { /* je 0x48de6 */ tick(s,UINT32_C(0x48d55),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48d5b): { /* xor edx, edx */ tick(s,UINT32_C(0x48d5b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x48d5d): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x48d5d),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48d5f): { /* cmp edx, 7 */ tick(s,UINT32_C(0x48d5f),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d62): { /* jle 0x48de6 */ tick(s,UINT32_C(0x48d62),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48d68): { /* cmp edx, 0x14 */ tick(s,UINT32_C(0x48d68),3); uint32_t a=s->r[2],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d6b): { /* je 0x48de6 */ tick(s,UINT32_C(0x48d6b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48d71): { /* cmp edx, 0xa4 */ tick(s,UINT32_C(0x48d71),6); uint32_t a=s->r[2],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d77): { /* je 0x48de6 */ tick(s,UINT32_C(0x48d77),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48d7d): { /* cmp edx, 0xa5 */ tick(s,UINT32_C(0x48d7d),6); uint32_t a=s->r[2],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d83): { /* je 0x48de6 */ tick(s,UINT32_C(0x48d83),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48d89): { /* cmp edx, 0xb8 */ tick(s,UINT32_C(0x48d89),6); uint32_t a=s->r[2],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d8f): { /* je 0x48de6 */ tick(s,UINT32_C(0x48d8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48d91): { /* cmp edx, 0xa8 */ tick(s,UINT32_C(0x48d91),6); uint32_t a=s->r[2],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d97): { /* jle 0x48da1 */ tick(s,UINT32_C(0x48d97),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48da1);return;} }
case UINT32_C(0x48d99): { /* cmp edx, 0xdc */ tick(s,UINT32_C(0x48d99),6); uint32_t a=s->r[2],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x48d9f): { /* jne 0x48de6 */ tick(s,UINT32_C(0x48d9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48da1): { /* cmp edx, 0x34 */ tick(s,UINT32_C(0x48da1),3); uint32_t a=s->r[2],b=UINT32_C(0x34),v=alu(s,2,a,b,32); }
case UINT32_C(0x48da4): { /* je 0x48db3 */ tick(s,UINT32_C(0x48da4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48db3);return;} }
case UINT32_C(0x48da6): { /* cmp edx, 0x35 */ tick(s,UINT32_C(0x48da6),3); uint32_t a=s->r[2],b=UINT32_C(0x35),v=alu(s,2,a,b,32); }
case UINT32_C(0x48da9): { /* je 0x48db3 */ tick(s,UINT32_C(0x48da9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48db3);return;} }
case UINT32_C(0x48dab): { /* cmp edx, 0x9d */ tick(s,UINT32_C(0x48dab),6); uint32_t a=s->r[2],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x48db1): { /* jne 0x48db9 */ tick(s,UINT32_C(0x48db1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48db9);return;} }
case UINT32_C(0x48db3): { /* mov al, 1 */ tick(s,UINT32_C(0x48db3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48db5): { /* pop ebp */ tick(s,UINT32_C(0x48db5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48db6): { /* pop edx */ tick(s,UINT32_C(0x48db6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x48db7): { /* pop ebx */ tick(s,UINT32_C(0x48db7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48db8): { /* ret  */ tick(s,UINT32_C(0x48db8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48db9): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48db9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48dbc): { /* call 0x48d4c */ tick(s,UINT32_C(0x48dbc),5); uint32_t target=UINT32_C(0x48d4c);push(s,UINT32_C(0x48dc1),32);s->ip=target;return; }
case UINT32_C(0x48dc1): { /* test al, al */ tick(s,UINT32_C(0x48dc1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48dc3): { /* je 0x48dcb */ tick(s,UINT32_C(0x48dc3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48dcb);return;} }
case UINT32_C(0x48dc5): { /* mov al, 1 */ tick(s,UINT32_C(0x48dc5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48dc7): { /* pop ebp */ tick(s,UINT32_C(0x48dc7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48dc8): { /* pop edx */ tick(s,UINT32_C(0x48dc8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x48dc9): { /* pop ebx */ tick(s,UINT32_C(0x48dc9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48dca): { /* ret  */ tick(s,UINT32_C(0x48dca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48dcb): { /* test byte ptr [edx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x48dcb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x48dd2): { /* je 0x48de6 */ tick(s,UINT32_C(0x48dd2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48dd4): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48dd4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48dd7): { /* call 0x48d4c */ tick(s,UINT32_C(0x48dd7),5); uint32_t target=UINT32_C(0x48d4c);push(s,UINT32_C(0x48ddc),32);s->ip=target;return; }
case UINT32_C(0x48ddc): { /* test al, al */ tick(s,UINT32_C(0x48ddc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48dde): { /* je 0x48de6 */ tick(s,UINT32_C(0x48dde),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48de6);return;} }
case UINT32_C(0x48de0): { /* mov al, 1 */ tick(s,UINT32_C(0x48de0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48de2): { /* pop ebp */ tick(s,UINT32_C(0x48de2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48de3): { /* pop edx */ tick(s,UINT32_C(0x48de3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x48de4): { /* pop ebx */ tick(s,UINT32_C(0x48de4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48de5): { /* ret  */ tick(s,UINT32_C(0x48de5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48de6): { /* xor al, al */ tick(s,UINT32_C(0x48de6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48de8): { /* pop ebp */ tick(s,UINT32_C(0x48de8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48de9): { /* pop edx */ tick(s,UINT32_C(0x48de9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x48dea): { /* pop ebx */ tick(s,UINT32_C(0x48dea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48deb): { /* ret  */ tick(s,UINT32_C(0x48deb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48dec): { /* push ebx */ tick(s,UINT32_C(0x48dec),1); push(s,s->r[3],32); }
case UINT32_C(0x48ded): { /* push ecx */ tick(s,UINT32_C(0x48ded),1); push(s,s->r[1],32); }
case UINT32_C(0x48dee): { /* push esi */ tick(s,UINT32_C(0x48dee),1); push(s,s->r[6],32); }
case UINT32_C(0x48def): { /* push edi */ tick(s,UINT32_C(0x48def),1); push(s,s->r[7],32); }
case UINT32_C(0x48df0): { /* push ebp */ tick(s,UINT32_C(0x48df0),1); push(s,s->r[5],32); }
case UINT32_C(0x48df1): { /* mov ebp, esp */ tick(s,UINT32_C(0x48df1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48df3): { /* mov ecx, eax */ tick(s,UINT32_C(0x48df3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x48df5): { /* mov esi, edx */ tick(s,UINT32_C(0x48df5),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x48df7): { /* test eax, eax */ tick(s,UINT32_C(0x48df7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48df9): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48df9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48dff): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48dff),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48e01): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x48e01),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48e03): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x48e03),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e06): { /* je 0x48e0d */ tick(s,UINT32_C(0x48e06),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48e0d);return;} }
case UINT32_C(0x48e08): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x48e08),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e0b): { /* jne 0x48e51 */ tick(s,UINT32_C(0x48e0b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48e51);return;} }
case UINT32_C(0x48e0d): { /* mov ah, byte ptr [ecx] */ tick(s,UINT32_C(0x48e0d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x48e0f): { /* cmp ah, 2 */ tick(s,UINT32_C(0x48e0f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x48e12): { /* je 0x48e19 */ tick(s,UINT32_C(0x48e12),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48e19);return;} }
case UINT32_C(0x48e14): { /* cmp ah, 1 */ tick(s,UINT32_C(0x48e14),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x48e17): { /* jne 0x48e21 */ tick(s,UINT32_C(0x48e17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48e21);return;} }
case UINT32_C(0x48e19): { /* mov eax, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x48e19),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x48e1c): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x48e1c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x48e1f): { /* jmp 0x48e26 */ tick(s,UINT32_C(0x48e1f),2); s->ip=UINT32_C(0x48e26);return; }
case UINT32_C(0x48e21): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x48e21),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x48e26): { /* mov edi, eax */ tick(s,UINT32_C(0x48e26),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x48e28): { /* cwde  */ tick(s,UINT32_C(0x48e28),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x48e29): { /* cmp eax, -1 */ tick(s,UINT32_C(0x48e29),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e2c): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48e2c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48e32): { /* mov edx, dword ptr [0x70974] */ tick(s,UINT32_C(0x48e32),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70974))),32)); }
case UINT32_C(0x48e38): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48e38),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48e3a): { /* call 0x440f4 */ tick(s,UINT32_C(0x48e3a),5); uint32_t target=UINT32_C(0x440f4);push(s,UINT32_C(0x48e3f),32);s->ip=target;return; }
case UINT32_C(0x48e3f): { /* test al, al */ tick(s,UINT32_C(0x48e3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x48e41): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48e41),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48e47): { /* mov ebx, ecx */ tick(s,UINT32_C(0x48e47),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x48e49): { /* mov word ptr [esi], di */ tick(s,UINT32_C(0x48e49),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x48e4c): { /* jmp 0x48ec6 */ tick(s,UINT32_C(0x48e4c),5); s->ip=UINT32_C(0x48ec6);return; }
case UINT32_C(0x48e51): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x48e51),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e54): { /* jle 0x48ec4 */ tick(s,UINT32_C(0x48e54),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48e5a): { /* cmp ebx, 0x14 */ tick(s,UINT32_C(0x48e5a),3); uint32_t a=s->r[3],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e5d): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48e5d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48e63): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x48e63),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e69): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48e69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48e6b): { /* cmp ebx, 0xa5 */ tick(s,UINT32_C(0x48e6b),6); uint32_t a=s->r[3],b=UINT32_C(0xa5),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e71): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48e71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48e73): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x48e73),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e79): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48e79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48e7b): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x48e7b),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e81): { /* jle 0x48e8b */ tick(s,UINT32_C(0x48e81),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x48e8b);return;} }
case UINT32_C(0x48e83): { /* cmp ebx, 0xdc */ tick(s,UINT32_C(0x48e83),6); uint32_t a=s->r[3],b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x48e89): { /* jne 0x48ec4 */ tick(s,UINT32_C(0x48e89),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48e8b): { /* mov edx, esi */ tick(s,UINT32_C(0x48e8b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x48e8d): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x48e8d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x48e90): { /* call 0x48dec */ tick(s,UINT32_C(0x48e90),5); uint32_t target=UINT32_C(0x48dec);push(s,UINT32_C(0x48e95),32);s->ip=target;return; }
case UINT32_C(0x48e95): { /* test eax, eax */ tick(s,UINT32_C(0x48e95),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48e97): { /* je 0x48ea3 */ tick(s,UINT32_C(0x48e97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ea3);return;} }
case UINT32_C(0x48e99): { /* mov ebx, eax */ tick(s,UINT32_C(0x48e99),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48e9b): { /* mov eax, ebx */ tick(s,UINT32_C(0x48e9b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x48e9d): { /* pop ebp */ tick(s,UINT32_C(0x48e9d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48e9e): { /* pop edi */ tick(s,UINT32_C(0x48e9e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48e9f): { /* pop esi */ tick(s,UINT32_C(0x48e9f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48ea0): { /* pop ecx */ tick(s,UINT32_C(0x48ea0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48ea1): { /* pop ebx */ tick(s,UINT32_C(0x48ea1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48ea2): { /* ret  */ tick(s,UINT32_C(0x48ea2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ea3): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x48ea3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x48eaa): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48eaa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48eac): { /* mov edx, esi */ tick(s,UINT32_C(0x48eac),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x48eae): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x48eae),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x48eb1): { /* call 0x48dec */ tick(s,UINT32_C(0x48eb1),5); uint32_t target=UINT32_C(0x48dec);push(s,UINT32_C(0x48eb6),32);s->ip=target;return; }
case UINT32_C(0x48eb6): { /* test eax, eax */ tick(s,UINT32_C(0x48eb6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48eb8): { /* je 0x48ec4 */ tick(s,UINT32_C(0x48eb8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48ec4);return;} }
case UINT32_C(0x48eba): { /* mov ebx, eax */ tick(s,UINT32_C(0x48eba),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48ebc): { /* mov eax, ebx */ tick(s,UINT32_C(0x48ebc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x48ebe): { /* pop ebp */ tick(s,UINT32_C(0x48ebe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48ebf): { /* pop edi */ tick(s,UINT32_C(0x48ebf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48ec0): { /* pop esi */ tick(s,UINT32_C(0x48ec0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48ec1): { /* pop ecx */ tick(s,UINT32_C(0x48ec1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48ec2): { /* pop ebx */ tick(s,UINT32_C(0x48ec2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48ec3): { /* ret  */ tick(s,UINT32_C(0x48ec3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ec4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x48ec4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x48ec6): { /* mov eax, ebx */ tick(s,UINT32_C(0x48ec6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x48ec8): { /* pop ebp */ tick(s,UINT32_C(0x48ec8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48ec9): { /* pop edi */ tick(s,UINT32_C(0x48ec9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x48eca): { /* pop esi */ tick(s,UINT32_C(0x48eca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48ecb): { /* pop ecx */ tick(s,UINT32_C(0x48ecb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48ecc): { /* pop ebx */ tick(s,UINT32_C(0x48ecc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48ecd): { /* ret  */ tick(s,UINT32_C(0x48ecd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48ed0): { /* push ebx */ tick(s,UINT32_C(0x48ed0),1); push(s,s->r[3],32); }
case UINT32_C(0x48ed1): { /* push ecx */ tick(s,UINT32_C(0x48ed1),1); push(s,s->r[1],32); }
case UINT32_C(0x48ed2): { /* push esi */ tick(s,UINT32_C(0x48ed2),1); push(s,s->r[6],32); }
case UINT32_C(0x48ed3): { /* push ebp */ tick(s,UINT32_C(0x48ed3),1); push(s,s->r[5],32); }
case UINT32_C(0x48ed4): { /* mov ebp, esp */ tick(s,UINT32_C(0x48ed4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x48ed6): { /* sub esp, 4 */ tick(s,UINT32_C(0x48ed6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x48ed9): { /* mov esi, eax */ tick(s,UINT32_C(0x48ed9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x48edb): { /* mov ecx, edx */ tick(s,UINT32_C(0x48edb),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x48edd): { /* test eax, eax */ tick(s,UINT32_C(0x48edd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48edf): { /* je 0x49004 */ tick(s,UINT32_C(0x48edf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49004);return;} }
case UINT32_C(0x48ee5): { /* call 0x42554 */ tick(s,UINT32_C(0x48ee5),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x48eea),32);s->ip=target;return; }
case UINT32_C(0x48eea): { /* mov ebx, eax */ tick(s,UINT32_C(0x48eea),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48eec): { /* mov esi, eax */ tick(s,UINT32_C(0x48eec),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x48eee): { /* test eax, eax */ tick(s,UINT32_C(0x48eee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48ef0): { /* je 0x49004 */ tick(s,UINT32_C(0x48ef0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49004);return;} }
case UINT32_C(0x48ef6): { /* xor eax, eax */ tick(s,UINT32_C(0x48ef6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48ef8): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x48ef8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48efa): { /* cmp eax, 0x22 */ tick(s,UINT32_C(0x48efa),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x48efd): { /* jne 0x48f8a */ tick(s,UINT32_C(0x48efd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48f8a);return;} }
case UINT32_C(0x48f03): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x48f03),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x48f06): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48f06),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48f09): { /* call 0x48dec */ tick(s,UINT32_C(0x48f09),5); uint32_t target=UINT32_C(0x48dec);push(s,UINT32_C(0x48f0e),32);s->ip=target;return; }
case UINT32_C(0x48f0e): { /* test eax, eax */ tick(s,UINT32_C(0x48f0e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48f10): { /* je 0x48f47 */ tick(s,UINT32_C(0x48f10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48f47);return;} }
case UINT32_C(0x48f12): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48f12),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48f15): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x48f15),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x48f18): { /* jne 0x48f2a */ tick(s,UINT32_C(0x48f18),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48f2a);return;} }
case UINT32_C(0x48f1a): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x48f1a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x48f1d): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x48f1d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f20): { /* and eax, 0xff */ tick(s,UINT32_C(0x48f20),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48f25): { /* call 0x182e0 */ tick(s,UINT32_C(0x48f25),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x48f2a),32);s->ip=target;return; }
case UINT32_C(0x48f2a): { /* mov ebx, eax */ tick(s,UINT32_C(0x48f2a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48f2c): { /* xor edx, edx */ tick(s,UINT32_C(0x48f2c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x48f2e): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x48f2e),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x48f33): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x48f33),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f36): { /* call 0x18228 */ tick(s,UINT32_C(0x48f36),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x48f3b),32);s->ip=target;return; }
case UINT32_C(0x48f3b): { /* call 0x42920 */ tick(s,UINT32_C(0x48f3b),5); uint32_t target=UINT32_C(0x42920);push(s,UINT32_C(0x48f40),32);s->ip=target;return; }
case UINT32_C(0x48f40): { /* mov edx, eax */ tick(s,UINT32_C(0x48f40),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x48f42): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x48f42),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x48f45): { /* jmp 0x48f7a */ tick(s,UINT32_C(0x48f45),2); s->ip=UINT32_C(0x48f7a);return; }
case UINT32_C(0x48f47): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48f47),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48f4a): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x48f4a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x48f4d): { /* jne 0x48f5f */ tick(s,UINT32_C(0x48f4d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48f5f);return;} }
case UINT32_C(0x48f4f): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x48f4f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x48f52): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x48f52),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f55): { /* and eax, 0xff */ tick(s,UINT32_C(0x48f55),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x48f5a): { /* call 0x182e0 */ tick(s,UINT32_C(0x48f5a),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x48f5f),32);s->ip=target;return; }
case UINT32_C(0x48f5f): { /* mov ebx, eax */ tick(s,UINT32_C(0x48f5f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48f61): { /* xor edx, edx */ tick(s,UINT32_C(0x48f61),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x48f63): { /* mov eax, 0x22 */ tick(s,UINT32_C(0x48f63),5); s->r[0]=(UINT32_C(0x22)); }
case UINT32_C(0x48f68): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x48f68),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48f6b): { /* call 0x18228 */ tick(s,UINT32_C(0x48f6b),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x48f70),32);s->ip=target;return; }
case UINT32_C(0x48f70): { /* call 0x42920 */ tick(s,UINT32_C(0x48f70),5); uint32_t target=UINT32_C(0x42920);push(s,UINT32_C(0x48f75),32);s->ip=target;return; }
case UINT32_C(0x48f75): { /* mov edx, eax */ tick(s,UINT32_C(0x48f75),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x48f77): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x48f77),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x48f7a): { /* call 0x48ed0 */ tick(s,UINT32_C(0x48f7a),5); uint32_t target=UINT32_C(0x48ed0);push(s,UINT32_C(0x48f7f),32);s->ip=target;return; }
case UINT32_C(0x48f7f): { /* mov ecx, eax */ tick(s,UINT32_C(0x48f7f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x48f81): { /* mov eax, ecx */ tick(s,UINT32_C(0x48f81),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x48f83): { /* mov esp, ebp */ tick(s,UINT32_C(0x48f83),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48f85): { /* pop ebp */ tick(s,UINT32_C(0x48f85),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48f86): { /* pop esi */ tick(s,UINT32_C(0x48f86),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48f87): { /* pop ecx */ tick(s,UINT32_C(0x48f87),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48f88): { /* pop ebx */ tick(s,UINT32_C(0x48f88),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48f89): { /* ret  */ tick(s,UINT32_C(0x48f89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48f8a): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x48f8a),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x48f8d): { /* jne 0x48fba */ tick(s,UINT32_C(0x48f8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x48fba);return;} }
case UINT32_C(0x48f8f): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x48f8f),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x48f92): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48f92),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48f95): { /* call 0x48dec */ tick(s,UINT32_C(0x48f95),5); uint32_t target=UINT32_C(0x48dec);push(s,UINT32_C(0x48f9a),32);s->ip=target;return; }
case UINT32_C(0x48f9a): { /* test eax, eax */ tick(s,UINT32_C(0x48f9a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48f9c): { /* je 0x48fa5 */ tick(s,UINT32_C(0x48f9c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48fa5);return;} }
case UINT32_C(0x48f9e): { /* mov edx, ecx */ tick(s,UINT32_C(0x48f9e),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x48fa0): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48fa0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48fa3): { /* jmp 0x48faa */ tick(s,UINT32_C(0x48fa3),2); s->ip=UINT32_C(0x48faa);return; }
case UINT32_C(0x48fa5): { /* mov edx, ecx */ tick(s,UINT32_C(0x48fa5),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x48fa7): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48fa7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48faa): { /* call 0x48ed0 */ tick(s,UINT32_C(0x48faa),5); uint32_t target=UINT32_C(0x48ed0);push(s,UINT32_C(0x48faf),32);s->ip=target;return; }
case UINT32_C(0x48faf): { /* mov ecx, eax */ tick(s,UINT32_C(0x48faf),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x48fb1): { /* mov eax, ecx */ tick(s,UINT32_C(0x48fb1),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x48fb3): { /* mov esp, ebp */ tick(s,UINT32_C(0x48fb3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48fb5): { /* pop ebp */ tick(s,UINT32_C(0x48fb5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48fb6): { /* pop esi */ tick(s,UINT32_C(0x48fb6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48fb7): { /* pop ecx */ tick(s,UINT32_C(0x48fb7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48fb8): { /* pop ebx */ tick(s,UINT32_C(0x48fb8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48fb9): { /* ret  */ tick(s,UINT32_C(0x48fb9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48fba): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x48fba),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x48fbd): { /* jne 0x49002 */ tick(s,UINT32_C(0x48fbd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49002);return;} }
case UINT32_C(0x48fbf): { /* lea edx, [ebp - 4] */ tick(s,UINT32_C(0x48fbf),3); s->r[2]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x48fc2): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48fc2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48fc5): { /* call 0x48dec */ tick(s,UINT32_C(0x48fc5),5); uint32_t target=UINT32_C(0x48dec);push(s,UINT32_C(0x48fca),32);s->ip=target;return; }
case UINT32_C(0x48fca): { /* test eax, eax */ tick(s,UINT32_C(0x48fca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x48fcc): { /* je 0x48fe3 */ tick(s,UINT32_C(0x48fcc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x48fe3);return;} }
case UINT32_C(0x48fce): { /* mov edx, ecx */ tick(s,UINT32_C(0x48fce),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x48fd0): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x48fd0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x48fd3): { /* call 0x48ed0 */ tick(s,UINT32_C(0x48fd3),5); uint32_t target=UINT32_C(0x48ed0);push(s,UINT32_C(0x48fd8),32);s->ip=target;return; }
case UINT32_C(0x48fd8): { /* mov ecx, eax */ tick(s,UINT32_C(0x48fd8),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x48fda): { /* mov eax, ecx */ tick(s,UINT32_C(0x48fda),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x48fdc): { /* mov esp, ebp */ tick(s,UINT32_C(0x48fdc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x48fde): { /* pop ebp */ tick(s,UINT32_C(0x48fde),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x48fdf): { /* pop esi */ tick(s,UINT32_C(0x48fdf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x48fe0): { /* pop ecx */ tick(s,UINT32_C(0x48fe0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x48fe1): { /* pop ebx */ tick(s,UINT32_C(0x48fe1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x48fe2): { /* ret  */ tick(s,UINT32_C(0x48fe2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x48fe3): { /* mov edx, ecx */ tick(s,UINT32_C(0x48fe3),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x48fe5): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x48fe5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x48fe8): { /* call 0x48ed0 */ tick(s,UINT32_C(0x48fe8),5); uint32_t target=UINT32_C(0x48ed0);push(s,UINT32_C(0x48fed),32);s->ip=target;return; }
case UINT32_C(0x48fed): { /* mov ebx, eax */ tick(s,UINT32_C(0x48fed),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x48fef): { /* xor edx, edx */ tick(s,UINT32_C(0x48fef),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x48ff1): { /* xor ecx, ecx */ tick(s,UINT32_C(0x48ff1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x48ff3): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x48ff3),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x48ff6): { /* mov eax, 0x16 */ tick(s,UINT32_C(0x48ff6),5); s->r[0]=(UINT32_C(0x16)); }
case UINT32_C(0x48ffb): { /* call 0x18228 */ tick(s,UINT32_C(0x48ffb),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x49000),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
