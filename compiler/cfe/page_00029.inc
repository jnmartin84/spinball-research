static void page_29(CPU *s) { switch(s->ip) {
case UINT32_C(0x29000): { /* je 0x29011 */ tick(s,UINT32_C(0x29000),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29011);return;} }
case UINT32_C(0x29002): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x29002),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x29005): { /* movzx eax, di */ tick(s,UINT32_C(0x29005),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x29008): { /* push eax */ tick(s,UINT32_C(0x29008),1); push(s,s->r[0],32); }
case UINT32_C(0x29009): { /* call 0x4870c */ tick(s,UINT32_C(0x29009),5); uint32_t target=UINT32_C(0x4870c);push(s,UINT32_C(0x2900e),32);s->ip=target;return; }
case UINT32_C(0x2900e): { /* add esp, 8 */ tick(s,UINT32_C(0x2900e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29011): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x29011),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x29014): { /* add eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x29014),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29017): { /* push eax */ tick(s,UINT32_C(0x29017),1); push(s,s->r[0],32); }
case UINT32_C(0x29018): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x29018),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x2901b): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2901b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x2901e): { /* call 0x28ee8 */ tick(s,UINT32_C(0x2901e),5); uint32_t target=UINT32_C(0x28ee8);push(s,UINT32_C(0x29023),32);s->ip=target;return; }
case UINT32_C(0x29023): { /* add esp, 4 */ tick(s,UINT32_C(0x29023),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29026): { /* push eax */ tick(s,UINT32_C(0x29026),1); push(s,s->r[0],32); }
case UINT32_C(0x29027): { /* cmp word ptr [esi], 0x17 */ tick(s,UINT32_C(0x29027),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x2902b): { /* sete al */ tick(s,UINT32_C(0x2902b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2902e): { /* movzx eax, al */ tick(s,UINT32_C(0x2902e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x29031): { /* push eax */ tick(s,UINT32_C(0x29031),1); push(s,s->r[0],32); }
case UINT32_C(0x29032): { /* call 0x46688 */ tick(s,UINT32_C(0x29032),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x29037),32);s->ip=target;return; }
case UINT32_C(0x29037): { /* add esp, 0x10 */ tick(s,UINT32_C(0x29037),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2903a): { /* leave  */ tick(s,UINT32_C(0x2903a),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2903b): { /* pop edi */ tick(s,UINT32_C(0x2903b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2903c): { /* pop esi */ tick(s,UINT32_C(0x2903c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2903d): { /* pop ebx */ tick(s,UINT32_C(0x2903d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2903e): { /* ret  */ tick(s,UINT32_C(0x2903e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2903f): { /* push dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x2903f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32),32); }
case UINT32_C(0x29045): { /* push 4 */ tick(s,UINT32_C(0x29045),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x29047): { /* call 0x33e0c */ tick(s,UINT32_C(0x29047),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2904c),32);s->ip=target;return; }
case UINT32_C(0x2904c): { /* add esp, 8 */ tick(s,UINT32_C(0x2904c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2904f): { /* push 0 */ tick(s,UINT32_C(0x2904f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x29051): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x29051),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x29054): { /* push 0 */ tick(s,UINT32_C(0x29054),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x29056): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x29056),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x29059): { /* push 1 */ tick(s,UINT32_C(0x29059),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2905b): { /* call 0x46688 */ tick(s,UINT32_C(0x2905b),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x29060),32);s->ip=target;return; }
case UINT32_C(0x29060): { /* add esp, 0x10 */ tick(s,UINT32_C(0x29060),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29063): { /* push eax */ tick(s,UINT32_C(0x29063),1); push(s,s->r[0],32); }
case UINT32_C(0x29064): { /* call 0x2d85c */ tick(s,UINT32_C(0x29064),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x29069),32);s->ip=target;return; }
case UINT32_C(0x29069): { /* add esp, 8 */ tick(s,UINT32_C(0x29069),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2906c): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2906c),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x2906f): { /* call 0x16a54 */ tick(s,UINT32_C(0x2906f),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x29074),32);s->ip=target;return; }
case UINT32_C(0x29074): { /* add esp, 4 */ tick(s,UINT32_C(0x29074),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29077): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x29077),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2907b): { /* jne 0x2909a */ tick(s,UINT32_C(0x2907b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2909a);return;} }
case UINT32_C(0x2907d): { /* push dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2907d),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),32); }
case UINT32_C(0x29080): { /* call 0x16a54 */ tick(s,UINT32_C(0x29080),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x29085),32);s->ip=target;return; }
case UINT32_C(0x29085): { /* add esp, 4 */ tick(s,UINT32_C(0x29085),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29088): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x29088),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x2908b): { /* push 1 */ tick(s,UINT32_C(0x2908b),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2908d): { /* push 1 */ tick(s,UINT32_C(0x2908d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2908f): { /* call 0x46768 */ tick(s,UINT32_C(0x2908f),5); uint32_t target=UINT32_C(0x46768);push(s,UINT32_C(0x29094),32);s->ip=target;return; }
case UINT32_C(0x29094): { /* add esp, 0xc */ tick(s,UINT32_C(0x29094),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29097): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x29097),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2909a): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2909a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2909d): { /* leave  */ tick(s,UINT32_C(0x2909d),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2909e): { /* pop edi */ tick(s,UINT32_C(0x2909e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2909f): { /* pop esi */ tick(s,UINT32_C(0x2909f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x290a0): { /* pop ebx */ tick(s,UINT32_C(0x290a0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x290a1): { /* ret  */ tick(s,UINT32_C(0x290a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x290a4): { /* push ebx */ tick(s,UINT32_C(0x290a4),1); push(s,s->r[3],32); }
case UINT32_C(0x290a5): { /* push esi */ tick(s,UINT32_C(0x290a5),1); push(s,s->r[6],32); }
case UINT32_C(0x290a6): { /* push edi */ tick(s,UINT32_C(0x290a6),1); push(s,s->r[7],32); }
case UINT32_C(0x290a7): { /* push ebp */ tick(s,UINT32_C(0x290a7),1); push(s,s->r[5],32); }
case UINT32_C(0x290a8): { /* sub esp, 0xc */ tick(s,UINT32_C(0x290a8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x290ab): { /* movzx ebx, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x290ab),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x290b0): { /* shl ebx, 4 */ tick(s,UINT32_C(0x290b0),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x290b3): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x290b3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x290b8): { /* add ebx, eax */ tick(s,UINT32_C(0x290b8),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x290ba): { /* mov di, word ptr [ebx] */ tick(s,UINT32_C(0x290ba),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290bd): { /* inc edi */ tick(s,UINT32_C(0x290bd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x290be): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x290be),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290c1): { /* add si, word ptr [ebx + 2] */ tick(s,UINT32_C(0x290c1),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x290c5): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x290c5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x290c9): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x290c9),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x290cf): { /* movzx eax, di */ tick(s,UINT32_C(0x290cf),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x290d2): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x290d2),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x290d5): { /* push eax */ tick(s,UINT32_C(0x290d5),1); push(s,s->r[0],32); }
case UINT32_C(0x290d6): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x290d6),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x290db),32);s->ip=target;return; }
case UINT32_C(0x290db): { /* add esp, 4 */ tick(s,UINT32_C(0x290db),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x290de): { /* push eax */ tick(s,UINT32_C(0x290de),1); push(s,s->r[0],32); }
case UINT32_C(0x290df): { /* call 0x16a54 */ tick(s,UINT32_C(0x290df),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x290e4),32);s->ip=target;return; }
case UINT32_C(0x290e4): { /* mov ebx, eax */ tick(s,UINT32_C(0x290e4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x290e6): { /* add esp, 4 */ tick(s,UINT32_C(0x290e6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x290e9): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x290e9),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x290ed): { /* movzx edi, si */ tick(s,UINT32_C(0x290ed),3); s->r[7]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x290f0): { /* push edi */ tick(s,UINT32_C(0x290f0),1); push(s,s->r[7],32); }
case UINT32_C(0x290f1): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x290f1),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x290f6),32);s->ip=target;return; }
case UINT32_C(0x290f6): { /* mov esi, eax */ tick(s,UINT32_C(0x290f6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x290f8): { /* add esp, 4 */ tick(s,UINT32_C(0x290f8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x290fb): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x290fb),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x290ff): { /* push eax */ tick(s,UINT32_C(0x290ff),1); push(s,s->r[0],32); }
case UINT32_C(0x29100): { /* call 0x16a54 */ tick(s,UINT32_C(0x29100),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x29105),32);s->ip=target;return; }
case UINT32_C(0x29105): { /* mov ebp, eax */ tick(s,UINT32_C(0x29105),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x29107): { /* add esp, 4 */ tick(s,UINT32_C(0x29107),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2910a): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x2910a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x2910d): { /* push ebx */ tick(s,UINT32_C(0x2910d),1); push(s,s->r[3],32); }
case UINT32_C(0x2910e): { /* call 0x2e7ec */ tick(s,UINT32_C(0x2910e),5); uint32_t target=UINT32_C(0x2e7ec);push(s,UINT32_C(0x29113),32);s->ip=target;return; }
case UINT32_C(0x29113): { /* add esp, 8 */ tick(s,UINT32_C(0x29113),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29116): { /* test al, al */ tick(s,UINT32_C(0x29116),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29118): { /* jne 0x29138 */ tick(s,UINT32_C(0x29118),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29138);return;} }
case UINT32_C(0x2911a): { /* push edi */ tick(s,UINT32_C(0x2911a),1); push(s,s->r[7],32); }
case UINT32_C(0x2911b): { /* push ebp */ tick(s,UINT32_C(0x2911b),1); push(s,s->r[5],32); }
case UINT32_C(0x2911c): { /* push ebx */ tick(s,UINT32_C(0x2911c),1); push(s,s->r[3],32); }
case UINT32_C(0x2911d): { /* call 0x2e888 */ tick(s,UINT32_C(0x2911d),5); uint32_t target=UINT32_C(0x2e888);push(s,UINT32_C(0x29122),32);s->ip=target;return; }
case UINT32_C(0x29122): { /* add esp, 0xc */ tick(s,UINT32_C(0x29122),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29125): { /* test al, al */ tick(s,UINT32_C(0x29125),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29127): { /* jne 0x29138 */ tick(s,UINT32_C(0x29127),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29138);return;} }
case UINT32_C(0x29129): { /* push edi */ tick(s,UINT32_C(0x29129),1); push(s,s->r[7],32); }
case UINT32_C(0x2912a): { /* push ebp */ tick(s,UINT32_C(0x2912a),1); push(s,s->r[5],32); }
case UINT32_C(0x2912b): { /* push ebx */ tick(s,UINT32_C(0x2912b),1); push(s,s->r[3],32); }
case UINT32_C(0x2912c): { /* call 0x2e82c */ tick(s,UINT32_C(0x2912c),5); uint32_t target=UINT32_C(0x2e82c);push(s,UINT32_C(0x29131),32);s->ip=target;return; }
case UINT32_C(0x29131): { /* add esp, 0xc */ tick(s,UINT32_C(0x29131),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29134): { /* test al, al */ tick(s,UINT32_C(0x29134),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29136): { /* je 0x2913f */ tick(s,UINT32_C(0x29136),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2913f);return;} }
case UINT32_C(0x29138): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x29138),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x2913d): { /* jmp 0x2919c */ tick(s,UINT32_C(0x2913d),2); s->ip=UINT32_C(0x2919c);return; }
case UINT32_C(0x2913f): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2913f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x29143): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x29143),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29149): { /* push ebx */ tick(s,UINT32_C(0x29149),1); push(s,s->r[3],32); }
case UINT32_C(0x2914a): { /* call 0x49060 */ tick(s,UINT32_C(0x2914a),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x2914f),32);s->ip=target;return; }
case UINT32_C(0x2914f): { /* add esp, 4 */ tick(s,UINT32_C(0x2914f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29152): { /* test al, al */ tick(s,UINT32_C(0x29152),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29154): { /* je 0x29160 */ tick(s,UINT32_C(0x29154),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29160);return;} }
case UINT32_C(0x29156): { /* push esi */ tick(s,UINT32_C(0x29156),1); push(s,s->r[6],32); }
case UINT32_C(0x29157): { /* push ebx */ tick(s,UINT32_C(0x29157),1); push(s,s->r[3],32); }
case UINT32_C(0x29158): { /* call 0x492a8 */ tick(s,UINT32_C(0x29158),5); uint32_t target=UINT32_C(0x492a8);push(s,UINT32_C(0x2915d),32);s->ip=target;return; }
case UINT32_C(0x2915d): { /* add esp, 8 */ tick(s,UINT32_C(0x2915d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29160): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x29160),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x29164): { /* call 0x49144 */ tick(s,UINT32_C(0x29164),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x29169),32);s->ip=target;return; }
case UINT32_C(0x29169): { /* add esp, 4 */ tick(s,UINT32_C(0x29169),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2916c): { /* test al, al */ tick(s,UINT32_C(0x2916c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2916e): { /* je 0x29188 */ tick(s,UINT32_C(0x2916e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29188);return;} }
case UINT32_C(0x29170): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x29170),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x29174): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x29174),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x29178): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x29178),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2917d),32);s->ip=target;return; }
case UINT32_C(0x2917d): { /* add esp, 8 */ tick(s,UINT32_C(0x2917d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29180): { /* add esp, 0xc */ tick(s,UINT32_C(0x29180),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29183): { /* pop ebp */ tick(s,UINT32_C(0x29183),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x29184): { /* pop edi */ tick(s,UINT32_C(0x29184),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29185): { /* pop esi */ tick(s,UINT32_C(0x29185),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29186): { /* pop ebx */ tick(s,UINT32_C(0x29186),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29187): { /* ret  */ tick(s,UINT32_C(0x29187),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29188): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x29188),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x2918c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2918c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x29190): { /* call 0x2d85c */ tick(s,UINT32_C(0x29190),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x29195),32);s->ip=target;return; }
case UINT32_C(0x29195): { /* add esp, 8 */ tick(s,UINT32_C(0x29195),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29198): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x29198),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x2919c): { /* add esp, 0xc */ tick(s,UINT32_C(0x2919c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2919f): { /* pop ebp */ tick(s,UINT32_C(0x2919f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x291a0): { /* pop edi */ tick(s,UINT32_C(0x291a0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x291a1): { /* pop esi */ tick(s,UINT32_C(0x291a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x291a2): { /* pop ebx */ tick(s,UINT32_C(0x291a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x291a3): { /* ret  */ tick(s,UINT32_C(0x291a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x291a4): { /* push ebx */ tick(s,UINT32_C(0x291a4),1); push(s,s->r[3],32); }
case UINT32_C(0x291a5): { /* push esi */ tick(s,UINT32_C(0x291a5),1); push(s,s->r[6],32); }
case UINT32_C(0x291a6): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x291a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x291ad): { /* je 0x291ee */ tick(s,UINT32_C(0x291ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x291ee);return;} }
case UINT32_C(0x291af): { /* movzx esi, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x291af),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x291b4): { /* shl esi, 4 */ tick(s,UINT32_C(0x291b4),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x291b7): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x291b7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x291bd): { /* push 0x61e8c */ tick(s,UINT32_C(0x291bd),5); push(s,UINT32_C(0x61e8c),32); }
case UINT32_C(0x291c2): { /* call 0x15ad8 */ tick(s,UINT32_C(0x291c2),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x291c7),32);s->ip=target;return; }
case UINT32_C(0x291c7): { /* add esp, 4 */ tick(s,UINT32_C(0x291c7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x291ca): { /* cmp ax, word ptr [esi + ebx] */ tick(s,UINT32_C(0x291ca),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x291ce): { /* je 0x291e9 */ tick(s,UINT32_C(0x291ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x291e9);return;} }
case UINT32_C(0x291d0): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x291d0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x291d6): { /* push 0x61e90 */ tick(s,UINT32_C(0x291d6),5); push(s,UINT32_C(0x61e90),32); }
case UINT32_C(0x291db): { /* call 0x15ad8 */ tick(s,UINT32_C(0x291db),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x291e0),32);s->ip=target;return; }
case UINT32_C(0x291e0): { /* add esp, 4 */ tick(s,UINT32_C(0x291e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x291e3): { /* cmp ax, word ptr [esi + ebx] */ tick(s,UINT32_C(0x291e3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x291e7): { /* jne 0x29236 */ tick(s,UINT32_C(0x291e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29236);return;} }
case UINT32_C(0x291e9): { /* mov al, 1 */ tick(s,UINT32_C(0x291e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x291eb): { /* pop esi */ tick(s,UINT32_C(0x291eb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x291ec): { /* pop ebx */ tick(s,UINT32_C(0x291ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x291ed): { /* ret  */ tick(s,UINT32_C(0x291ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x291ee): { /* movzx esi, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x291ee),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x291f3): { /* shl esi, 4 */ tick(s,UINT32_C(0x291f3),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x291f6): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x291f6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x291fc): { /* push 0x61e8c */ tick(s,UINT32_C(0x291fc),5); push(s,UINT32_C(0x61e8c),32); }
case UINT32_C(0x29201): { /* call 0x15ad8 */ tick(s,UINT32_C(0x29201),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x29206),32);s->ip=target;return; }
case UINT32_C(0x29206): { /* add esp, 4 */ tick(s,UINT32_C(0x29206),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29209): { /* cmp ax, word ptr [esi + ebx] */ tick(s,UINT32_C(0x29209),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2920d): { /* je 0x29228 */ tick(s,UINT32_C(0x2920d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29228);return;} }
case UINT32_C(0x2920f): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x2920f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29215): { /* push 0x61e90 */ tick(s,UINT32_C(0x29215),5); push(s,UINT32_C(0x61e90),32); }
case UINT32_C(0x2921a): { /* call 0x15ad8 */ tick(s,UINT32_C(0x2921a),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x2921f),32);s->ip=target;return; }
case UINT32_C(0x2921f): { /* add esp, 4 */ tick(s,UINT32_C(0x2921f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29222): { /* cmp ax, word ptr [esi + ebx] */ tick(s,UINT32_C(0x29222),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x29226): { /* jne 0x29236 */ tick(s,UINT32_C(0x29226),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29236);return;} }
case UINT32_C(0x29228): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x29228),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x2922d): { /* push ebx */ tick(s,UINT32_C(0x2922d),1); push(s,s->r[3],32); }
case UINT32_C(0x2922e): { /* call 0x3105c */ tick(s,UINT32_C(0x2922e),5); uint32_t target=UINT32_C(0x3105c);push(s,UINT32_C(0x29233),32);s->ip=target;return; }
case UINT32_C(0x29233): { /* add esp, 4 */ tick(s,UINT32_C(0x29233),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29236): { /* xor al, al */ tick(s,UINT32_C(0x29236),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29238): { /* pop esi */ tick(s,UINT32_C(0x29238),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29239): { /* pop ebx */ tick(s,UINT32_C(0x29239),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2923a): { /* ret  */ tick(s,UINT32_C(0x2923a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2923c): { /* push ebx */ tick(s,UINT32_C(0x2923c),1); push(s,s->r[3],32); }
case UINT32_C(0x2923d): { /* push esi */ tick(s,UINT32_C(0x2923d),1); push(s,s->r[6],32); }
case UINT32_C(0x2923e): { /* push edi */ tick(s,UINT32_C(0x2923e),1); push(s,s->r[7],32); }
case UINT32_C(0x2923f): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2923f),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x29243): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x29243),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x29247): { /* inc edi */ tick(s,UINT32_C(0x29247),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x29248): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x29248),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2924b): { /* je 0x2927e */ tick(s,UINT32_C(0x2924b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2927e);return;} }
case UINT32_C(0x2924d): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x2924d),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x2924f): { /* call 0x49de3 */ tick(s,UINT32_C(0x2924f),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x29254),32);s->ip=target;return; }
case UINT32_C(0x29254): { /* mov esi, eax */ tick(s,UINT32_C(0x29254),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x29256): { /* add esp, 4 */ tick(s,UINT32_C(0x29256),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29259): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x29259),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x2925d): { /* call 0x49de3 */ tick(s,UINT32_C(0x2925d),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x29262),32);s->ip=target;return; }
case UINT32_C(0x29262): { /* add esp, 4 */ tick(s,UINT32_C(0x29262),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29265): { /* add eax, esi */ tick(s,UINT32_C(0x29265),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29267): { /* inc eax */ tick(s,UINT32_C(0x29267),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29268): { /* push eax */ tick(s,UINT32_C(0x29268),1); push(s,s->r[0],32); }
case UINT32_C(0x29269): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x29269),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x2926b): { /* call 0x2006c */ tick(s,UINT32_C(0x2926b),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x29270),32);s->ip=target;return; }
case UINT32_C(0x29270): { /* add esp, 8 */ tick(s,UINT32_C(0x29270),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29273): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x29273),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x29275): { /* push edi */ tick(s,UINT32_C(0x29275),1); push(s,s->r[7],32); }
case UINT32_C(0x29276): { /* push eax */ tick(s,UINT32_C(0x29276),1); push(s,s->r[0],32); }
case UINT32_C(0x29277): { /* call 0x4afdf */ tick(s,UINT32_C(0x29277),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x2927c),32);s->ip=target;return; }
case UINT32_C(0x2927c): { /* jmp 0x2929d */ tick(s,UINT32_C(0x2927c),2); s->ip=UINT32_C(0x2929d);return; }
case UINT32_C(0x2927e): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2927e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x29282): { /* call 0x49de3 */ tick(s,UINT32_C(0x29282),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x29287),32);s->ip=target;return; }
case UINT32_C(0x29287): { /* add esp, 4 */ tick(s,UINT32_C(0x29287),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2928a): { /* inc eax */ tick(s,UINT32_C(0x2928a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x2928b): { /* push eax */ tick(s,UINT32_C(0x2928b),1); push(s,s->r[0],32); }
case UINT32_C(0x2928c): { /* call 0x20050 */ tick(s,UINT32_C(0x2928c),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x29291),32);s->ip=target;return; }
case UINT32_C(0x29291): { /* add esp, 4 */ tick(s,UINT32_C(0x29291),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29294): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x29294),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x29296): { /* push edi */ tick(s,UINT32_C(0x29296),1); push(s,s->r[7],32); }
case UINT32_C(0x29297): { /* push eax */ tick(s,UINT32_C(0x29297),1); push(s,s->r[0],32); }
case UINT32_C(0x29298): { /* call 0x49dff */ tick(s,UINT32_C(0x29298),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x2929d),32);s->ip=target;return; }
case UINT32_C(0x2929d): { /* add esp, 8 */ tick(s,UINT32_C(0x2929d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x292a0): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x292a0),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x292a2): { /* call 0x49de3 */ tick(s,UINT32_C(0x292a2),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x292a7),32);s->ip=target;return; }
case UINT32_C(0x292a7): { /* add esp, 4 */ tick(s,UINT32_C(0x292a7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x292aa): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x292aa),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x292ac): { /* mov byte ptr [ebx + eax - 1], 0 */ tick(s,UINT32_C(0x292ac),5); wr(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x292b1): { /* pop edi */ tick(s,UINT32_C(0x292b1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x292b2): { /* pop esi */ tick(s,UINT32_C(0x292b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x292b3): { /* pop ebx */ tick(s,UINT32_C(0x292b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x292b4): { /* ret  */ tick(s,UINT32_C(0x292b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x292b8): { /* push ebx */ tick(s,UINT32_C(0x292b8),1); push(s,s->r[3],32); }
case UINT32_C(0x292b9): { /* push esi */ tick(s,UINT32_C(0x292b9),1); push(s,s->r[6],32); }
case UINT32_C(0x292ba): { /* push edi */ tick(s,UINT32_C(0x292ba),1); push(s,s->r[7],32); }
case UINT32_C(0x292bb): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x292bb),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x292be): { /* mov bl, byte ptr [esp + 0x24] */ tick(s,UINT32_C(0x292be),4); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x292c2): { /* cmp bl, 0x69 */ tick(s,UINT32_C(0x292c2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x292c5): { /* jne 0x292e4 */ tick(s,UINT32_C(0x292c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x292e4);return;} }
case UINT32_C(0x292c7): { /* mov edi, 0x6f9f0 */ tick(s,UINT32_C(0x292c7),5); s->r[7]=(UINT32_C(0x6f9f0)); }
case UINT32_C(0x292cc): { /* mov esi, 0x6bfd8 */ tick(s,UINT32_C(0x292cc),5); s->r[6]=(UINT32_C(0x6bfd8)); }
case UINT32_C(0x292d1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x292d1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x292d2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x292d2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x292d3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x292d3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x292d4): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x292d4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x292d8): { /* mov dword ptr [0x6f9f0], eax */ tick(s,UINT32_C(0x292d8),5); wr(s,(sb(s,3)+(UINT32_C(0x6f9f0))),s->r[0],32); }
case UINT32_C(0x292dd): { /* xor eax, eax */ tick(s,UINT32_C(0x292dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x292df): { /* jmp 0x29755 */ tick(s,UINT32_C(0x292df),5); s->ip=UINT32_C(0x29755);return; }
case UINT32_C(0x292e4): { /* cmp dword ptr [0x6f9f0], 0 */ tick(s,UINT32_C(0x292e4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9f0))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x292eb): { /* je 0x29750 */ tick(s,UINT32_C(0x292eb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29750);return;} }
case UINT32_C(0x292f1): { /* cmp byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x292f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9f8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x292f8): { /* jne 0x29352 */ tick(s,UINT32_C(0x292f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29352);return;} }
case UINT32_C(0x292fa): { /* mov byte ptr [0x6f9fb], 0 */ tick(s,UINT32_C(0x292fa),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9fb))),UINT32_C(0x0),8); }
case UINT32_C(0x29301): { /* mov byte ptr [0x6f9f9], 0 */ tick(s,UINT32_C(0x29301),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f9))),UINT32_C(0x0),8); }
case UINT32_C(0x29308): { /* mov byte ptr [0x6f9fa], 0 */ tick(s,UINT32_C(0x29308),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9fa))),UINT32_C(0x0),8); }
case UINT32_C(0x2930f): { /* mov eax, dword ptr [0x6f9f0] */ tick(s,UINT32_C(0x2930f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f9f0))),32)); }
case UINT32_C(0x29314): { /* add eax, dword ptr [0x6f9f4] */ tick(s,UINT32_C(0x29314),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f9f4))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2931a): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x2931a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2931d): { /* je 0x2932c */ tick(s,UINT32_C(0x2931d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2932c);return;} }
case UINT32_C(0x2931f): { /* cmp byte ptr [eax], 0x25 */ tick(s,UINT32_C(0x2931f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x29322): { /* je 0x2932c */ tick(s,UINT32_C(0x29322),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2932c);return;} }
case UINT32_C(0x29324): { /* inc dword ptr [0x6f9f4] */ tick(s,UINT32_C(0x29324),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6f9f4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f9f4))),v,32); }
case UINT32_C(0x2932a): { /* jmp 0x2930f */ tick(s,UINT32_C(0x2932a),2); s->ip=UINT32_C(0x2930f);return; }
case UINT32_C(0x2932c): { /* mov eax, dword ptr [0x6f9f0] */ tick(s,UINT32_C(0x2932c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f9f0))),32)); }
case UINT32_C(0x29331): { /* add eax, dword ptr [0x6f9f4] */ tick(s,UINT32_C(0x29331),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6f9f4))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29337): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x29337),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2933a): { /* jne 0x29345 */ tick(s,UINT32_C(0x2933a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29345);return;} }
case UINT32_C(0x2933c): { /* xor eax, eax */ tick(s,UINT32_C(0x2933c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2933e): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2933e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29341): { /* pop edi */ tick(s,UINT32_C(0x29341),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29342): { /* pop esi */ tick(s,UINT32_C(0x29342),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29343): { /* pop ebx */ tick(s,UINT32_C(0x29343),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29344): { /* ret  */ tick(s,UINT32_C(0x29344),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29345): { /* mov byte ptr [0x6f9f8], 1 */ tick(s,UINT32_C(0x29345),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x1),8); }
case UINT32_C(0x2934c): { /* inc dword ptr [0x6f9f4] */ tick(s,UINT32_C(0x2934c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6f9f4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f9f4))),v,32); }
case UINT32_C(0x29352): { /* mov eax, dword ptr [0x6f9f4] */ tick(s,UINT32_C(0x29352),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f9f4))),32)); }
case UINT32_C(0x29357): { /* mov edx, dword ptr [0x6f9f0] */ tick(s,UINT32_C(0x29357),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f9f0))),32)); }
case UINT32_C(0x2935d): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x2935d),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x29360): { /* mov dword ptr [0x6f9f4], esi */ tick(s,UINT32_C(0x29360),6); wr(s,(sb(s,3)+(UINT32_C(0x6f9f4))),s->r[6],32); }
case UINT32_C(0x29366): { /* mov al, byte ptr [edx + eax] */ tick(s,UINT32_C(0x29366),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29369): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x29369),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x2936b): { /* jb 0x293cd */ tick(s,UINT32_C(0x2936b),2); if((s->flags&CF)){s->ip=UINT32_C(0x293cd);return;} }
case UINT32_C(0x2936d): { /* jbe 0x29453 */ tick(s,UINT32_C(0x2936d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29453);return;} }
case UINT32_C(0x29373): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x29373),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x29375): { /* jb 0x293ad */ tick(s,UINT32_C(0x29375),2); if((s->flags&CF)){s->ip=UINT32_C(0x293ad);return;} }
case UINT32_C(0x29377): { /* jbe 0x29683 */ tick(s,UINT32_C(0x29377),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29683);return;} }
case UINT32_C(0x2937d): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x2937d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x2937f): { /* jb 0x2939b */ tick(s,UINT32_C(0x2937f),2); if((s->flags&CF)){s->ip=UINT32_C(0x2939b);return;} }
case UINT32_C(0x29381): { /* jbe 0x2958f */ tick(s,UINT32_C(0x29381),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2958f);return;} }
case UINT32_C(0x29387): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x29387),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x29389): { /* jb 0x29352 */ tick(s,UINT32_C(0x29389),2); if((s->flags&CF)){s->ip=UINT32_C(0x29352);return;} }
case UINT32_C(0x2938b): { /* jbe 0x29498 */ tick(s,UINT32_C(0x2938b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29498);return;} }
case UINT32_C(0x29391): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x29391),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x29393): { /* je 0x29498 */ tick(s,UINT32_C(0x29393),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29498);return;} }
case UINT32_C(0x29399): { /* jmp 0x29352 */ tick(s,UINT32_C(0x29399),2); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x2939b): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x2939b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2939d): { /* jbe 0x29498 */ tick(s,UINT32_C(0x2939d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29498);return;} }
case UINT32_C(0x293a3): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x293a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x293a5): { /* je 0x29655 */ tick(s,UINT32_C(0x293a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29655);return;} }
case UINT32_C(0x293ab): { /* jmp 0x29352 */ tick(s,UINT32_C(0x293ab),2); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x293ad): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x293ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x293af): { /* jb 0x294fb */ tick(s,UINT32_C(0x293af),6); if((s->flags&CF)){s->ip=UINT32_C(0x294fb);return;} }
case UINT32_C(0x293b5): { /* jbe 0x2943b */ tick(s,UINT32_C(0x293b5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2943b);return;} }
case UINT32_C(0x293bb): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x293bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x293bd): { /* jbe 0x29453 */ tick(s,UINT32_C(0x293bd),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29453);return;} }
case UINT32_C(0x293c3): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x293c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x293c5): { /* je 0x29447 */ tick(s,UINT32_C(0x293c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29447);return;} }
case UINT32_C(0x293cb): { /* jmp 0x29352 */ tick(s,UINT32_C(0x293cb),2); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x293cd): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x293cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x293cf): { /* jb 0x29405 */ tick(s,UINT32_C(0x293cf),2); if((s->flags&CF)){s->ip=UINT32_C(0x29405);return;} }
case UINT32_C(0x293d1): { /* jbe 0x294fb */ tick(s,UINT32_C(0x293d1),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x294fb);return;} }
case UINT32_C(0x293d7): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x293d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x293d9): { /* jb 0x293fc */ tick(s,UINT32_C(0x293d9),2); if((s->flags&CF)){s->ip=UINT32_C(0x293fc);return;} }
case UINT32_C(0x293db): { /* jbe 0x29498 */ tick(s,UINT32_C(0x293db),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29498);return;} }
case UINT32_C(0x293e1): { /* cmp al, 0x5b */ tick(s,UINT32_C(0x293e1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5b),v=alu(s,2,a,b,8); }
case UINT32_C(0x293e3): { /* jb 0x29352 */ tick(s,UINT32_C(0x293e3),6); if((s->flags&CF)){s->ip=UINT32_C(0x29352);return;} }
case UINT32_C(0x293e9): { /* jbe 0x2960d */ tick(s,UINT32_C(0x293e9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2960d);return;} }
case UINT32_C(0x293ef): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x293ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x293f1): { /* je 0x2955e */ tick(s,UINT32_C(0x293f1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2955e);return;} }
case UINT32_C(0x293f7): { /* jmp 0x29352 */ tick(s,UINT32_C(0x293f7),5); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x293fc): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x293fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x293fe): { /* je 0x29447 */ tick(s,UINT32_C(0x293fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29447);return;} }
case UINT32_C(0x29400): { /* jmp 0x29352 */ tick(s,UINT32_C(0x29400),5); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x29405): { /* cmp al, 0x25 */ tick(s,UINT32_C(0x29405),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x25),v=alu(s,2,a,b,8); }
case UINT32_C(0x29407): { /* jb 0x29422 */ tick(s,UINT32_C(0x29407),2); if((s->flags&CF)){s->ip=UINT32_C(0x29422);return;} }
case UINT32_C(0x29409): { /* jbe 0x2942f */ tick(s,UINT32_C(0x29409),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2942f);return;} }
case UINT32_C(0x2940b): { /* cmp al, 0x2a */ tick(s,UINT32_C(0x2940b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x2940d): { /* jb 0x29352 */ tick(s,UINT32_C(0x2940d),6); if((s->flags&CF)){s->ip=UINT32_C(0x29352);return;} }
case UINT32_C(0x29413): { /* jbe 0x2947b */ tick(s,UINT32_C(0x29413),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2947b);return;} }
case UINT32_C(0x29415): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x29415),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x29417): { /* je 0x294fb */ tick(s,UINT32_C(0x29417),6); if((s->flags&ZF)){s->ip=UINT32_C(0x294fb);return;} }
case UINT32_C(0x2941d): { /* jmp 0x29352 */ tick(s,UINT32_C(0x2941d),5); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x29422): { /* test al, al */ tick(s,UINT32_C(0x29422),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29424): { /* je 0x2973e */ tick(s,UINT32_C(0x29424),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2973e);return;} }
case UINT32_C(0x2942a): { /* jmp 0x29352 */ tick(s,UINT32_C(0x2942a),5); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x2942f): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x2942f),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x29436): { /* jmp 0x292f1 */ tick(s,UINT32_C(0x29436),5); s->ip=UINT32_C(0x292f1);return; }
case UINT32_C(0x2943b): { /* mov byte ptr [0x6f9f9], 1 */ tick(s,UINT32_C(0x2943b),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f9))),UINT32_C(0x1),8); }
case UINT32_C(0x29442): { /* jmp 0x29352 */ tick(s,UINT32_C(0x29442),5); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x29447): { /* mov byte ptr [0x6f9fa], 1 */ tick(s,UINT32_C(0x29447),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9fa))),UINT32_C(0x1),8); }
case UINT32_C(0x2944e): { /* jmp 0x29352 */ tick(s,UINT32_C(0x2944e),5); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x29453): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x29453),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x2945a): { /* cmp byte ptr [0x6f9fa], 0 */ tick(s,UINT32_C(0x2945a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9fa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29461): { /* je 0x2946f */ tick(s,UINT32_C(0x29461),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2946f);return;} }
case UINT32_C(0x29463): { /* mov eax, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x29463),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x29468): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29468),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2946b): { /* pop edi */ tick(s,UINT32_C(0x2946b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2946c): { /* pop esi */ tick(s,UINT32_C(0x2946c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2946d): { /* pop ebx */ tick(s,UINT32_C(0x2946d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2946e): { /* ret  */ tick(s,UINT32_C(0x2946e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2946f): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x2946f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x29474): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29474),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29477): { /* pop edi */ tick(s,UINT32_C(0x29477),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29478): { /* pop esi */ tick(s,UINT32_C(0x29478),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29479): { /* pop ebx */ tick(s,UINT32_C(0x29479),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2947a): { /* ret  */ tick(s,UINT32_C(0x2947a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2947b): { /* cmp bl, 0x70 */ tick(s,UINT32_C(0x2947b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x2947e): { /* jne 0x2948c */ tick(s,UINT32_C(0x2947e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2948c);return;} }
case UINT32_C(0x29480): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x29480),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x29485): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29485),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29488): { /* pop edi */ tick(s,UINT32_C(0x29488),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29489): { /* pop esi */ tick(s,UINT32_C(0x29489),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2948a): { /* pop ebx */ tick(s,UINT32_C(0x2948a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2948b): { /* ret  */ tick(s,UINT32_C(0x2948b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2948c): { /* mov byte ptr [0x6f9fb], 1 */ tick(s,UINT32_C(0x2948c),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9fb))),UINT32_C(0x1),8); }
case UINT32_C(0x29493): { /* jmp 0x29352 */ tick(s,UINT32_C(0x29493),5); s->ip=UINT32_C(0x29352);return; }
case UINT32_C(0x29498): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x29498),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x2949f): { /* cmp bl, 0x70 */ tick(s,UINT32_C(0x2949f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x294a2): { /* jne 0x294c5 */ tick(s,UINT32_C(0x294a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x294c5);return;} }
case UINT32_C(0x294a4): { /* cmp byte ptr [0x6f9fa], 0 */ tick(s,UINT32_C(0x294a4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9fa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x294ab): { /* je 0x294b9 */ tick(s,UINT32_C(0x294ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x294b9);return;} }
case UINT32_C(0x294ad): { /* mov eax, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x294ad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32)); }
case UINT32_C(0x294b2): { /* add esp, 0x14 */ tick(s,UINT32_C(0x294b2),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x294b5): { /* pop edi */ tick(s,UINT32_C(0x294b5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x294b6): { /* pop esi */ tick(s,UINT32_C(0x294b6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x294b7): { /* pop ebx */ tick(s,UINT32_C(0x294b7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x294b8): { /* ret  */ tick(s,UINT32_C(0x294b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x294b9): { /* mov eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x294b9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x294be): { /* add esp, 0x14 */ tick(s,UINT32_C(0x294be),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x294c1): { /* pop edi */ tick(s,UINT32_C(0x294c1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x294c2): { /* pop esi */ tick(s,UINT32_C(0x294c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x294c3): { /* pop ebx */ tick(s,UINT32_C(0x294c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x294c4): { /* ret  */ tick(s,UINT32_C(0x294c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x294c5): { /* cmp byte ptr [0x6f9fa], 0 */ tick(s,UINT32_C(0x294c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9fa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x294cc): { /* je 0x294da */ tick(s,UINT32_C(0x294cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x294da);return;} }
case UINT32_C(0x294ce): { /* mov eax, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x294ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32)); }
case UINT32_C(0x294d3): { /* add esp, 0x14 */ tick(s,UINT32_C(0x294d3),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x294d6): { /* pop edi */ tick(s,UINT32_C(0x294d6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x294d7): { /* pop esi */ tick(s,UINT32_C(0x294d7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x294d8): { /* pop ebx */ tick(s,UINT32_C(0x294d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x294d9): { /* ret  */ tick(s,UINT32_C(0x294d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x294da): { /* cmp byte ptr [0x6f9f9], 0 */ tick(s,UINT32_C(0x294da),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9f9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x294e1): { /* je 0x294ef */ tick(s,UINT32_C(0x294e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x294ef);return;} }
case UINT32_C(0x294e3): { /* mov eax, dword ptr [0x6cd08] */ tick(s,UINT32_C(0x294e3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32)); }
case UINT32_C(0x294e8): { /* add esp, 0x14 */ tick(s,UINT32_C(0x294e8),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x294eb): { /* pop edi */ tick(s,UINT32_C(0x294eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x294ec): { /* pop esi */ tick(s,UINT32_C(0x294ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x294ed): { /* pop ebx */ tick(s,UINT32_C(0x294ed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x294ee): { /* ret  */ tick(s,UINT32_C(0x294ee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x294ef): { /* mov eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x294ef),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x294f4): { /* add esp, 0x14 */ tick(s,UINT32_C(0x294f4),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x294f7): { /* pop edi */ tick(s,UINT32_C(0x294f7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x294f8): { /* pop esi */ tick(s,UINT32_C(0x294f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x294f9): { /* pop ebx */ tick(s,UINT32_C(0x294f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x294fa): { /* ret  */ tick(s,UINT32_C(0x294fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x294fb): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x294fb),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x29502): { /* cmp bl, 0x70 */ tick(s,UINT32_C(0x29502),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x29505): { /* jne 0x29528 */ tick(s,UINT32_C(0x29505),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29528);return;} }
case UINT32_C(0x29507): { /* cmp byte ptr [0x6f9fa], 0 */ tick(s,UINT32_C(0x29507),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9fa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2950e): { /* je 0x2951c */ tick(s,UINT32_C(0x2950e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2951c);return;} }
case UINT32_C(0x29510): { /* mov eax, dword ptr [0x6cccc] */ tick(s,UINT32_C(0x29510),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cccc))),32)); }
case UINT32_C(0x29515): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29515),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29518): { /* pop edi */ tick(s,UINT32_C(0x29518),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29519): { /* pop esi */ tick(s,UINT32_C(0x29519),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2951a): { /* pop ebx */ tick(s,UINT32_C(0x2951a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2951b): { /* ret  */ tick(s,UINT32_C(0x2951b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2951c): { /* mov eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x2951c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x29521): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29521),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29524): { /* pop edi */ tick(s,UINT32_C(0x29524),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29525): { /* pop esi */ tick(s,UINT32_C(0x29525),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29526): { /* pop ebx */ tick(s,UINT32_C(0x29526),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29527): { /* ret  */ tick(s,UINT32_C(0x29527),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29528): { /* cmp byte ptr [0x6f9fa], 0 */ tick(s,UINT32_C(0x29528),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9fa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2952f): { /* je 0x2953d */ tick(s,UINT32_C(0x2952f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2953d);return;} }
case UINT32_C(0x29531): { /* mov eax, dword ptr [0x6cccc] */ tick(s,UINT32_C(0x29531),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cccc))),32)); }
case UINT32_C(0x29536): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29536),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29539): { /* pop edi */ tick(s,UINT32_C(0x29539),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2953a): { /* pop esi */ tick(s,UINT32_C(0x2953a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2953b): { /* pop ebx */ tick(s,UINT32_C(0x2953b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2953c): { /* ret  */ tick(s,UINT32_C(0x2953c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2953d): { /* cmp byte ptr [0x6f9f9], 0 */ tick(s,UINT32_C(0x2953d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9f9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29544): { /* je 0x29552 */ tick(s,UINT32_C(0x29544),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29552);return;} }
case UINT32_C(0x29546): { /* mov eax, dword ptr [0x6cd00] */ tick(s,UINT32_C(0x29546),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd00))),32)); }
case UINT32_C(0x2954b): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2954b),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2954e): { /* pop edi */ tick(s,UINT32_C(0x2954e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2954f): { /* pop esi */ tick(s,UINT32_C(0x2954f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29550): { /* pop ebx */ tick(s,UINT32_C(0x29550),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29551): { /* ret  */ tick(s,UINT32_C(0x29551),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29552): { /* mov eax, dword ptr [0x6ccd0] */ tick(s,UINT32_C(0x29552),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd0))),32)); }
case UINT32_C(0x29557): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29557),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2955a): { /* pop edi */ tick(s,UINT32_C(0x2955a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2955b): { /* pop esi */ tick(s,UINT32_C(0x2955b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2955c): { /* pop ebx */ tick(s,UINT32_C(0x2955c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2955d): { /* ret  */ tick(s,UINT32_C(0x2955d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2955e): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x2955e),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x29565): { /* cmp bl, 0x73 */ tick(s,UINT32_C(0x29565),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x29568): { /* jne 0x29480 */ tick(s,UINT32_C(0x29568),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29480);return;} }
case UINT32_C(0x2956e): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x2956e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29575): { /* je 0x29583 */ tick(s,UINT32_C(0x29575),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29583);return;} }
case UINT32_C(0x29577): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x29577),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x2957c): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2957c),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2957f): { /* pop edi */ tick(s,UINT32_C(0x2957f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29580): { /* pop esi */ tick(s,UINT32_C(0x29580),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29581): { /* pop ebx */ tick(s,UINT32_C(0x29581),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29582): { /* ret  */ tick(s,UINT32_C(0x29582),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29583): { /* mov eax, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x29583),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32)); }
case UINT32_C(0x29588): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29588),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2958b): { /* pop edi */ tick(s,UINT32_C(0x2958b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2958c): { /* pop esi */ tick(s,UINT32_C(0x2958c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2958d): { /* pop ebx */ tick(s,UINT32_C(0x2958d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2958e): { /* ret  */ tick(s,UINT32_C(0x2958e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2958f): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x2958f),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x29596): { /* cmp bl, 0x73 */ tick(s,UINT32_C(0x29596),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x29599): { /* jne 0x295bc */ tick(s,UINT32_C(0x29599),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x295bc);return;} }
case UINT32_C(0x2959b): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x2959b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x295a2): { /* je 0x295b0 */ tick(s,UINT32_C(0x295a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x295b0);return;} }
case UINT32_C(0x295a4): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x295a4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x295a9): { /* add esp, 0x14 */ tick(s,UINT32_C(0x295a9),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x295ac): { /* pop edi */ tick(s,UINT32_C(0x295ac),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x295ad): { /* pop esi */ tick(s,UINT32_C(0x295ad),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x295ae): { /* pop ebx */ tick(s,UINT32_C(0x295ae),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x295af): { /* ret  */ tick(s,UINT32_C(0x295af),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x295b0): { /* mov eax, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x295b0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32)); }
case UINT32_C(0x295b5): { /* add esp, 0x14 */ tick(s,UINT32_C(0x295b5),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x295b8): { /* pop edi */ tick(s,UINT32_C(0x295b8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x295b9): { /* pop esi */ tick(s,UINT32_C(0x295b9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x295ba): { /* pop ebx */ tick(s,UINT32_C(0x295ba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x295bb): { /* ret  */ tick(s,UINT32_C(0x295bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x295bc): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x295bc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x295c1): { /* cmp byte ptr [eax], 0x43 */ tick(s,UINT32_C(0x295c1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x295c4): { /* je 0x295cb */ tick(s,UINT32_C(0x295c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x295cb);return;} }
case UINT32_C(0x295c6): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x295c6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x295c9): { /* jne 0x295d3 */ tick(s,UINT32_C(0x295c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x295d3);return;} }
case UINT32_C(0x295cb): { /* mov esi, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x295cb),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x295d1): { /* jmp 0x295d9 */ tick(s,UINT32_C(0x295d1),2); s->ip=UINT32_C(0x295d9);return; }
case UINT32_C(0x295d3): { /* mov esi, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x295d3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x295d9): { /* mov ecx, 4 */ tick(s,UINT32_C(0x295d9),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x295de): { /* mov edi, 0x6f9fc */ tick(s,UINT32_C(0x295de),5); s->r[7]=(UINT32_C(0x6f9fc)); }
case UINT32_C(0x295e3): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x295e3),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x295e5): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x295e5),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x295e7): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x295e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x295ee): { /* je 0x295f7 */ tick(s,UINT32_C(0x295ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x295f7);return;} }
case UINT32_C(0x295f0): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x295f0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x295f5): { /* jmp 0x295fc */ tick(s,UINT32_C(0x295f5),2); s->ip=UINT32_C(0x295fc);return; }
case UINT32_C(0x295f7): { /* mov eax, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x295f7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32)); }
case UINT32_C(0x295fc): { /* mov dword ptr [0x6fa06], eax */ tick(s,UINT32_C(0x295fc),5); wr(s,(sb(s,3)+(UINT32_C(0x6fa06))),s->r[0],32); }
case UINT32_C(0x29601): { /* mov eax, 0x6f9fc */ tick(s,UINT32_C(0x29601),5); s->r[0]=(UINT32_C(0x6f9fc)); }
case UINT32_C(0x29606): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29606),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29609): { /* pop edi */ tick(s,UINT32_C(0x29609),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2960a): { /* pop esi */ tick(s,UINT32_C(0x2960a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2960b): { /* pop ebx */ tick(s,UINT32_C(0x2960b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2960c): { /* ret  */ tick(s,UINT32_C(0x2960c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2960d): { /* mov edx, dword ptr [0x6f9f0] */ tick(s,UINT32_C(0x2960d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6f9f0))),32)); }
case UINT32_C(0x29613): { /* mov eax, dword ptr [0x6f9f4] */ tick(s,UINT32_C(0x29613),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f9f4))),32)); }
case UINT32_C(0x29618): { /* cmp byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x29618),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2961c): { /* je 0x2962d */ tick(s,UINT32_C(0x2961c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2962d);return;} }
case UINT32_C(0x2961e): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x2961e),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x29621): { /* mov dword ptr [0x6f9f4], esi */ tick(s,UINT32_C(0x29621),6); wr(s,(sb(s,3)+(UINT32_C(0x6f9f4))),s->r[6],32); }
case UINT32_C(0x29627): { /* cmp byte ptr [edx + eax], 0x5d */ tick(s,UINT32_C(0x29627),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x2962b): { /* jne 0x2960d */ tick(s,UINT32_C(0x2962b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2960d);return;} }
case UINT32_C(0x2962d): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x2962d),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x29634): { /* cmp byte ptr [0x66e03], 0 */ tick(s,UINT32_C(0x29634),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e03))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2963b): { /* je 0x29649 */ tick(s,UINT32_C(0x2963b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29649);return;} }
case UINT32_C(0x2963d): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x2963d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x29642): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29642),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29645): { /* pop edi */ tick(s,UINT32_C(0x29645),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29646): { /* pop esi */ tick(s,UINT32_C(0x29646),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29647): { /* pop ebx */ tick(s,UINT32_C(0x29647),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29648): { /* ret  */ tick(s,UINT32_C(0x29648),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29649): { /* mov eax, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x29649),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32)); }
case UINT32_C(0x2964e): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2964e),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29651): { /* pop edi */ tick(s,UINT32_C(0x29651),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29652): { /* pop esi */ tick(s,UINT32_C(0x29652),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29653): { /* pop ebx */ tick(s,UINT32_C(0x29653),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29654): { /* ret  */ tick(s,UINT32_C(0x29654),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29655): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x29655),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x2965c): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x2965c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x29661): { /* cmp byte ptr [eax], 0x43 */ tick(s,UINT32_C(0x29661),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x29664): { /* je 0x2966b */ tick(s,UINT32_C(0x29664),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2966b);return;} }
case UINT32_C(0x29666): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x29666),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x29669): { /* jne 0x29677 */ tick(s,UINT32_C(0x29669),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29677);return;} }
case UINT32_C(0x2966b): { /* mov eax, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x2966b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x29670): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29670),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29673): { /* pop edi */ tick(s,UINT32_C(0x29673),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29674): { /* pop esi */ tick(s,UINT32_C(0x29674),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29675): { /* pop ebx */ tick(s,UINT32_C(0x29675),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29676): { /* ret  */ tick(s,UINT32_C(0x29676),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29677): { /* mov eax, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x29677),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x2967c): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2967c),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2967f): { /* pop edi */ tick(s,UINT32_C(0x2967f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29680): { /* pop esi */ tick(s,UINT32_C(0x29680),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29681): { /* pop ebx */ tick(s,UINT32_C(0x29681),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29682): { /* ret  */ tick(s,UINT32_C(0x29682),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29683): { /* cmp bl, 0x70 */ tick(s,UINT32_C(0x29683),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x29686): { /* jne 0x29701 */ tick(s,UINT32_C(0x29686),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29701);return;} }
case UINT32_C(0x2968c): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x2968c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x29691): { /* cmp byte ptr [eax], 0x43 */ tick(s,UINT32_C(0x29691),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x29694): { /* je 0x2969b */ tick(s,UINT32_C(0x29694),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2969b);return;} }
case UINT32_C(0x29696): { /* cmp byte ptr [eax], 0x4c */ tick(s,UINT32_C(0x29696),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x29699): { /* jne 0x296a3 */ tick(s,UINT32_C(0x29699),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x296a3);return;} }
case UINT32_C(0x2969b): { /* mov esi, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x2969b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x296a1): { /* jmp 0x296a9 */ tick(s,UINT32_C(0x296a1),2); s->ip=UINT32_C(0x296a9);return; }
case UINT32_C(0x296a3): { /* mov esi, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x296a3),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x296a9): { /* mov ecx, 4 */ tick(s,UINT32_C(0x296a9),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x296ae): { /* mov edi, esp */ tick(s,UINT32_C(0x296ae),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x296b0): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x296b0),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x296b2): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x296b2),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x296b4): { /* mov ecx, 4 */ tick(s,UINT32_C(0x296b4),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x296b9): { /* mov edi, 0x6f9fc */ tick(s,UINT32_C(0x296b9),5); s->r[7]=(UINT32_C(0x6f9fc)); }
case UINT32_C(0x296be): { /* mov esi, esp */ tick(s,UINT32_C(0x296be),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x296c0): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x296c0),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x296c2): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x296c2),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x296c4): { /* cmp byte ptr [0x6f9fa], 0 */ tick(s,UINT32_C(0x296c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9fa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x296cb): { /* je 0x296d4 */ tick(s,UINT32_C(0x296cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x296d4);return;} }
case UINT32_C(0x296cd): { /* mov eax, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x296cd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x296d2): { /* jmp 0x296e9 */ tick(s,UINT32_C(0x296d2),2); s->ip=UINT32_C(0x296e9);return; }
case UINT32_C(0x296d4): { /* cmp byte ptr [0x6f9f9], 0 */ tick(s,UINT32_C(0x296d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9f9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x296db): { /* je 0x296e4 */ tick(s,UINT32_C(0x296db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x296e4);return;} }
case UINT32_C(0x296dd): { /* mov eax, dword ptr [0x6cd04] */ tick(s,UINT32_C(0x296dd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32)); }
case UINT32_C(0x296e2): { /* jmp 0x296e9 */ tick(s,UINT32_C(0x296e2),2); s->ip=UINT32_C(0x296e9);return; }
case UINT32_C(0x296e4): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x296e4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x296e9): { /* mov dword ptr [0x6fa06], eax */ tick(s,UINT32_C(0x296e9),5); wr(s,(sb(s,3)+(UINT32_C(0x6fa06))),s->r[0],32); }
case UINT32_C(0x296ee): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x296ee),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x296f5): { /* mov eax, 0x6f9fc */ tick(s,UINT32_C(0x296f5),5); s->r[0]=(UINT32_C(0x6f9fc)); }
case UINT32_C(0x296fa): { /* add esp, 0x14 */ tick(s,UINT32_C(0x296fa),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x296fd): { /* pop edi */ tick(s,UINT32_C(0x296fd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x296fe): { /* pop esi */ tick(s,UINT32_C(0x296fe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x296ff): { /* pop ebx */ tick(s,UINT32_C(0x296ff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29700): { /* ret  */ tick(s,UINT32_C(0x29700),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29701): { /* mov byte ptr [0x6f9f8], 0 */ tick(s,UINT32_C(0x29701),7); wr(s,(sb(s,3)+(UINT32_C(0x6f9f8))),UINT32_C(0x0),8); }
case UINT32_C(0x29708): { /* cmp byte ptr [0x6f9fa], 0 */ tick(s,UINT32_C(0x29708),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9fa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2970f): { /* je 0x2971d */ tick(s,UINT32_C(0x2970f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2971d);return;} }
case UINT32_C(0x29711): { /* mov eax, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x29711),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32)); }
case UINT32_C(0x29716): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29716),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29719): { /* pop edi */ tick(s,UINT32_C(0x29719),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2971a): { /* pop esi */ tick(s,UINT32_C(0x2971a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2971b): { /* pop ebx */ tick(s,UINT32_C(0x2971b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2971c): { /* ret  */ tick(s,UINT32_C(0x2971c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2971d): { /* cmp byte ptr [0x6f9f9], 0 */ tick(s,UINT32_C(0x2971d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f9f9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29724): { /* je 0x29732 */ tick(s,UINT32_C(0x29724),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29732);return;} }
case UINT32_C(0x29726): { /* mov eax, dword ptr [0x6cd04] */ tick(s,UINT32_C(0x29726),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32)); }
case UINT32_C(0x2972b): { /* add esp, 0x14 */ tick(s,UINT32_C(0x2972b),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2972e): { /* pop edi */ tick(s,UINT32_C(0x2972e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2972f): { /* pop esi */ tick(s,UINT32_C(0x2972f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29730): { /* pop ebx */ tick(s,UINT32_C(0x29730),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29731): { /* ret  */ tick(s,UINT32_C(0x29731),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29732): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x29732),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x29737): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29737),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2973a): { /* pop edi */ tick(s,UINT32_C(0x2973a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2973b): { /* pop esi */ tick(s,UINT32_C(0x2973b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2973c): { /* pop ebx */ tick(s,UINT32_C(0x2973c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2973d): { /* ret  */ tick(s,UINT32_C(0x2973d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2973e): { /* call 0x2f7dc */ tick(s,UINT32_C(0x2973e),5); uint32_t target=UINT32_C(0x2f7dc);push(s,UINT32_C(0x29743),32);s->ip=target;return; }
case UINT32_C(0x29743): { /* mov edi, 0x6f9f0 */ tick(s,UINT32_C(0x29743),5); s->r[7]=(UINT32_C(0x6f9f0)); }
case UINT32_C(0x29748): { /* mov esi, 0x6bfd8 */ tick(s,UINT32_C(0x29748),5); s->r[6]=(UINT32_C(0x6bfd8)); }
case UINT32_C(0x2974d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2974d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x2974e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2974e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x2974f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x2974f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x29750): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x29750),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x29755): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29755),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29758): { /* pop edi */ tick(s,UINT32_C(0x29758),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29759): { /* pop esi */ tick(s,UINT32_C(0x29759),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2975a): { /* pop ebx */ tick(s,UINT32_C(0x2975a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2975b): { /* ret  */ tick(s,UINT32_C(0x2975b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2975c): { /* push ebx */ tick(s,UINT32_C(0x2975c),1); push(s,s->r[3],32); }
case UINT32_C(0x2975d): { /* push esi */ tick(s,UINT32_C(0x2975d),1); push(s,s->r[6],32); }
case UINT32_C(0x2975e): { /* push edi */ tick(s,UINT32_C(0x2975e),1); push(s,s->r[7],32); }
case UINT32_C(0x2975f): { /* sub esp, 4 */ tick(s,UINT32_C(0x2975f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29762): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x29762),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x29766): { /* push esi */ tick(s,UINT32_C(0x29766),1); push(s,s->r[6],32); }
case UINT32_C(0x29767): { /* call 0x16a54 */ tick(s,UINT32_C(0x29767),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2976c),32);s->ip=target;return; }
case UINT32_C(0x2976c): { /* mov edi, eax */ tick(s,UINT32_C(0x2976c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2976e): { /* add esp, 4 */ tick(s,UINT32_C(0x2976e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29771): { /* mov esi, eax */ tick(s,UINT32_C(0x29771),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x29773): { /* push 0 */ tick(s,UINT32_C(0x29773),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x29775): { /* movsx eax, byte ptr [esp + 0x1c] */ tick(s,UINT32_C(0x29775),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),8),8)); }
case UINT32_C(0x2977a): { /* push eax */ tick(s,UINT32_C(0x2977a),1); push(s,s->r[0],32); }
case UINT32_C(0x2977b): { /* call 0x292b8 */ tick(s,UINT32_C(0x2977b),5); uint32_t target=UINT32_C(0x292b8);push(s,UINT32_C(0x29780),32);s->ip=target;return; }
case UINT32_C(0x29780): { /* add esp, 8 */ tick(s,UINT32_C(0x29780),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29783): { /* mov ebx, eax */ tick(s,UINT32_C(0x29783),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x29785): { /* test eax, eax */ tick(s,UINT32_C(0x29785),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x29787): { /* jne 0x297a5 */ tick(s,UINT32_C(0x29787),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x297a5);return;} }
case UINT32_C(0x29789): { /* cmp edi, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x29789),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2978f): { /* je 0x2979e */ tick(s,UINT32_C(0x2978f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2979e);return;} }
case UINT32_C(0x29791): { /* push 0x61e94 */ tick(s,UINT32_C(0x29791),5); push(s,UINT32_C(0x61e94),32); }
case UINT32_C(0x29796): { /* call 0x2f830 */ tick(s,UINT32_C(0x29796),5); uint32_t target=UINT32_C(0x2f830);push(s,UINT32_C(0x2979b),32);s->ip=target;return; }
case UINT32_C(0x2979b): { /* add esp, 4 */ tick(s,UINT32_C(0x2979b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2979e): { /* mov al, 1 */ tick(s,UINT32_C(0x2979e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x297a0): { /* jmp 0x29924 */ tick(s,UINT32_C(0x297a0),5); s->ip=UINT32_C(0x29924);return; }
case UINT32_C(0x297a5): { /* cmp eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x297a5),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x297ab): { /* je 0x29922 */ tick(s,UINT32_C(0x297ab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x297b1): { /* cmp edi, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x297b1),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x297b7): { /* je 0x29922 */ tick(s,UINT32_C(0x297b7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x297bd): { /* cmp edi, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x297bd),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x297c3): { /* jne 0x297db */ tick(s,UINT32_C(0x297c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x297db);return;} }
case UINT32_C(0x297c5): { /* push 0x61e9c */ tick(s,UINT32_C(0x297c5),5); push(s,UINT32_C(0x61e9c),32); }
case UINT32_C(0x297ca): { /* call 0x2f830 */ tick(s,UINT32_C(0x297ca),5); uint32_t target=UINT32_C(0x2f830);push(s,UINT32_C(0x297cf),32);s->ip=target;return; }
case UINT32_C(0x297cf): { /* add esp, 4 */ tick(s,UINT32_C(0x297cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x297d2): { /* mov al, 1 */ tick(s,UINT32_C(0x297d2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x297d4): { /* add esp, 4 */ tick(s,UINT32_C(0x297d4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x297d7): { /* pop edi */ tick(s,UINT32_C(0x297d7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x297d8): { /* pop esi */ tick(s,UINT32_C(0x297d8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x297d9): { /* pop ebx */ tick(s,UINT32_C(0x297d9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x297da): { /* ret  */ tick(s,UINT32_C(0x297da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x297db): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x297db),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x297df): { /* cmp byte ptr [esp + 0x18], 0x73 */ tick(s,UINT32_C(0x297df),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x297e4): { /* jne 0x297ff */ tick(s,UINT32_C(0x297e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x297ff);return;} }
case UINT32_C(0x297e6): { /* cmp word ptr [edi], 5 */ tick(s,UINT32_C(0x297e6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x297ea): { /* jne 0x297fb */ tick(s,UINT32_C(0x297ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x297fb);return;} }
case UINT32_C(0x297ec): { /* push dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x297ec),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32),32); }
case UINT32_C(0x297ef): { /* call 0x16a54 */ tick(s,UINT32_C(0x297ef),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x297f4),32);s->ip=target;return; }
case UINT32_C(0x297f4): { /* add esp, 4 */ tick(s,UINT32_C(0x297f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x297f7): { /* mov esi, eax */ tick(s,UINT32_C(0x297f7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x297f9): { /* jmp 0x297ff */ tick(s,UINT32_C(0x297f9),2); s->ip=UINT32_C(0x297ff);return; }
case UINT32_C(0x297fb): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x297fb),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x297ff): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x297ff),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29803): { /* jne 0x2982e */ tick(s,UINT32_C(0x29803),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2982e);return;} }
case UINT32_C(0x29805): { /* push ebx */ tick(s,UINT32_C(0x29805),1); push(s,s->r[3],32); }
case UINT32_C(0x29806): { /* call 0x16880 */ tick(s,UINT32_C(0x29806),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2980b),32);s->ip=target;return; }
case UINT32_C(0x2980b): { /* mov edi, eax */ tick(s,UINT32_C(0x2980b),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2980d): { /* add esp, 4 */ tick(s,UINT32_C(0x2980d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29810): { /* push esi */ tick(s,UINT32_C(0x29810),1); push(s,s->r[6],32); }
case UINT32_C(0x29811): { /* call 0x16880 */ tick(s,UINT32_C(0x29811),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x29816),32);s->ip=target;return; }
case UINT32_C(0x29816): { /* add esp, 4 */ tick(s,UINT32_C(0x29816),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29819): { /* cmp edi, eax */ tick(s,UINT32_C(0x29819),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x2981b): { /* jne 0x29825 */ tick(s,UINT32_C(0x2981b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29825);return;} }
case UINT32_C(0x2981d): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x2981d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29820): { /* cmp ax, word ptr [esi] */ tick(s,UINT32_C(0x29820),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x29823): { /* je 0x29829 */ tick(s,UINT32_C(0x29823),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29829);return;} }
case UINT32_C(0x29825): { /* mov al, 1 */ tick(s,UINT32_C(0x29825),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29827): { /* jmp 0x2982b */ tick(s,UINT32_C(0x29827),2); s->ip=UINT32_C(0x2982b);return; }
case UINT32_C(0x29829): { /* xor al, al */ tick(s,UINT32_C(0x29829),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2982b): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x2982b),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2982e): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x2982e),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29832): { /* jne 0x29865 */ tick(s,UINT32_C(0x29832),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29865);return;} }
case UINT32_C(0x29834): { /* cmp ebx, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x29834),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2983a): { /* je 0x29860 */ tick(s,UINT32_C(0x2983a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29860);return;} }
case UINT32_C(0x2983c): { /* push ebx */ tick(s,UINT32_C(0x2983c),1); push(s,s->r[3],32); }
case UINT32_C(0x2983d): { /* call 0x16880 */ tick(s,UINT32_C(0x2983d),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x29842),32);s->ip=target;return; }
case UINT32_C(0x29842): { /* mov edi, eax */ tick(s,UINT32_C(0x29842),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x29844): { /* add esp, 4 */ tick(s,UINT32_C(0x29844),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29847): { /* push esi */ tick(s,UINT32_C(0x29847),1); push(s,s->r[6],32); }
case UINT32_C(0x29848): { /* call 0x16880 */ tick(s,UINT32_C(0x29848),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2984d),32);s->ip=target;return; }
case UINT32_C(0x2984d): { /* add esp, 4 */ tick(s,UINT32_C(0x2984d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29850): { /* cmp edi, eax */ tick(s,UINT32_C(0x29850),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x29852): { /* jne 0x2985c */ tick(s,UINT32_C(0x29852),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2985c);return;} }
case UINT32_C(0x29854): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x29854),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29857): { /* cmp ax, word ptr [esi] */ tick(s,UINT32_C(0x29857),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2985a): { /* je 0x29860 */ tick(s,UINT32_C(0x2985a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29860);return;} }
case UINT32_C(0x2985c): { /* mov al, 1 */ tick(s,UINT32_C(0x2985c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2985e): { /* jmp 0x29862 */ tick(s,UINT32_C(0x2985e),2); s->ip=UINT32_C(0x29862);return; }
case UINT32_C(0x29860): { /* xor al, al */ tick(s,UINT32_C(0x29860),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29862): { /* mov byte ptr [esp], al */ tick(s,UINT32_C(0x29862),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29865): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x29865),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29869): { /* je 0x2987e */ tick(s,UINT32_C(0x29869),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2987e);return;} }
case UINT32_C(0x2986b): { /* cmp esi, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2986b),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29871): { /* je 0x29922 */ tick(s,UINT32_C(0x29871),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x29877): { /* push 0x57 */ tick(s,UINT32_C(0x29877),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x29879): { /* jmp 0x2991a */ tick(s,UINT32_C(0x29879),5); s->ip=UINT32_C(0x2991a);return; }
case UINT32_C(0x2987e): { /* cmp ebx, esi */ tick(s,UINT32_C(0x2987e),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x29880): { /* je 0x29922 */ tick(s,UINT32_C(0x29880),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x29886): { /* cmp word ptr [ebx], 2 */ tick(s,UINT32_C(0x29886),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x2988a): { /* jne 0x29922 */ tick(s,UINT32_C(0x2988a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x29890): { /* cmp ebx, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x29890),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29896): { /* je 0x298a0 */ tick(s,UINT32_C(0x29896),2); if((s->flags&ZF)){s->ip=UINT32_C(0x298a0);return;} }
case UINT32_C(0x29898): { /* cmp ebx, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x29898),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2989e): { /* jne 0x298b8 */ tick(s,UINT32_C(0x2989e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x298b8);return;} }
case UINT32_C(0x298a0): { /* cmp esi, dword ptr [0x6ccf8] */ tick(s,UINT32_C(0x298a0),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298a6): { /* je 0x29922 */ tick(s,UINT32_C(0x298a6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x298ac): { /* cmp esi, dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x298ac),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298b2): { /* je 0x29922 */ tick(s,UINT32_C(0x298b2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x298b8): { /* cmp ebx, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x298b8),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298be): { /* je 0x298c8 */ tick(s,UINT32_C(0x298be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x298c8);return;} }
case UINT32_C(0x298c0): { /* cmp ebx, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x298c0),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298c6): { /* jne 0x298d8 */ tick(s,UINT32_C(0x298c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x298d8);return;} }
case UINT32_C(0x298c8): { /* cmp esi, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x298c8),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298ce): { /* je 0x29922 */ tick(s,UINT32_C(0x298ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x298d0): { /* cmp esi, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x298d0),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298d6): { /* je 0x29922 */ tick(s,UINT32_C(0x298d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x298d8): { /* cmp ebx, dword ptr [0x6cd04] */ tick(s,UINT32_C(0x298d8),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298de): { /* je 0x298e8 */ tick(s,UINT32_C(0x298de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x298e8);return;} }
case UINT32_C(0x298e0): { /* cmp ebx, dword ptr [0x6cd08] */ tick(s,UINT32_C(0x298e0),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298e6): { /* jne 0x298f8 */ tick(s,UINT32_C(0x298e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x298f8);return;} }
case UINT32_C(0x298e8): { /* cmp esi, dword ptr [0x6cd04] */ tick(s,UINT32_C(0x298e8),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd04))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298ee): { /* je 0x29922 */ tick(s,UINT32_C(0x298ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x298f0): { /* cmp esi, dword ptr [0x6cd08] */ tick(s,UINT32_C(0x298f0),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298f6): { /* je 0x29922 */ tick(s,UINT32_C(0x298f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x298f8): { /* cmp ebx, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x298f8),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x298fe): { /* je 0x29908 */ tick(s,UINT32_C(0x298fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29908);return;} }
case UINT32_C(0x29900): { /* cmp ebx, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x29900),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29906): { /* jne 0x29918 */ tick(s,UINT32_C(0x29906),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29918);return;} }
case UINT32_C(0x29908): { /* cmp esi, dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x29908),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2990e): { /* je 0x29922 */ tick(s,UINT32_C(0x2990e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x29910): { /* cmp esi, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x29910),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29916): { /* je 0x29922 */ tick(s,UINT32_C(0x29916),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29922);return;} }
case UINT32_C(0x29918): { /* push 0x49 */ tick(s,UINT32_C(0x29918),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x2991a): { /* call 0x2f804 */ tick(s,UINT32_C(0x2991a),5); uint32_t target=UINT32_C(0x2f804);push(s,UINT32_C(0x2991f),32);s->ip=target;return; }
case UINT32_C(0x2991f): { /* add esp, 4 */ tick(s,UINT32_C(0x2991f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29922): { /* xor al, al */ tick(s,UINT32_C(0x29922),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x29924): { /* add esp, 4 */ tick(s,UINT32_C(0x29924),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29927): { /* pop edi */ tick(s,UINT32_C(0x29927),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29928): { /* pop esi */ tick(s,UINT32_C(0x29928),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29929): { /* pop ebx */ tick(s,UINT32_C(0x29929),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2992a): { /* ret  */ tick(s,UINT32_C(0x2992a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2992c): { /* push ebx */ tick(s,UINT32_C(0x2992c),1); push(s,s->r[3],32); }
case UINT32_C(0x2992d): { /* push esi */ tick(s,UINT32_C(0x2992d),1); push(s,s->r[6],32); }
case UINT32_C(0x2992e): { /* push edi */ tick(s,UINT32_C(0x2992e),1); push(s,s->r[7],32); }
case UINT32_C(0x2992f): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2992f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x29933): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x29933),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x29937): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x29937),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2993e): { /* je 0x29a5a */ tick(s,UINT32_C(0x2993e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29a5a);return;} }
case UINT32_C(0x29944): { /* cmp byte ptr [eax + 0x12], 0 */ tick(s,UINT32_C(0x29944),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29948): { /* jne 0x29954 */ tick(s,UINT32_C(0x29948),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29954);return;} }
case UINT32_C(0x2994a): { /* cmp byte ptr [eax + 0x13], 0 */ tick(s,UINT32_C(0x2994a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x13) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2994e): { /* je 0x29a5a */ tick(s,UINT32_C(0x2994e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29a5a);return;} }
case UINT32_C(0x29954): { /* movsx edx, byte ptr [eax + 0x12] */ tick(s,UINT32_C(0x29954),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),8),8)); }
case UINT32_C(0x29958): { /* movsx ebx, byte ptr [eax + 0x13] */ tick(s,UINT32_C(0x29958),4); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x13) + s->r[0])),8),8)); }
case UINT32_C(0x2995c): { /* add edx, ebx */ tick(s,UINT32_C(0x2995c),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2995e): { /* cmp edx, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x2995e),4); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29962): { /* jne 0x299fc */ tick(s,UINT32_C(0x29962),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x299fc);return;} }
case UINT32_C(0x29968): { /* cmp dword ptr [0x6bfe4], 0 */ tick(s,UINT32_C(0x29968),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bfe4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2996f): { /* je 0x2997f */ tick(s,UINT32_C(0x2996f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2997f);return;} }
case UINT32_C(0x29971): { /* push dword ptr [0x6bfe4] */ tick(s,UINT32_C(0x29971),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6bfe4))),32),32); }
case UINT32_C(0x29977): { /* call 0x2008c */ tick(s,UINT32_C(0x29977),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x2997c),32);s->ip=target;return; }
case UINT32_C(0x2997c): { /* add esp, 4 */ tick(s,UINT32_C(0x2997c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2997f): { /* mov dword ptr [0x6bfe4], 0 */ tick(s,UINT32_C(0x2997f),10); wr(s,(sb(s,3)+(UINT32_C(0x6bfe4))),UINT32_C(0x0),32); }
case UINT32_C(0x29989): { /* movzx edx, di */ tick(s,UINT32_C(0x29989),3); s->r[2]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2998c): { /* shl edx, 4 */ tick(s,UINT32_C(0x2998c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x2998f): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2998f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29994): { /* add eax, edx */ tick(s,UINT32_C(0x29994),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29996): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x29996),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x2999a): { /* lea ebx, [edx*2] */ tick(s,UINT32_C(0x2999a),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 2u))); }
case UINT32_C(0x299a1): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x299a1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x299a7): { /* cmp word ptr [edx + ebx], 0x4a */ tick(s,UINT32_C(0x299a7),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),16),b=UINT32_C(0x4a),v=alu(s,2,a,b,16); }
case UINT32_C(0x299ac): { /* jne 0x29a44 */ tick(s,UINT32_C(0x299ac),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29a44);return;} }
case UINT32_C(0x299b2): { /* mov si, word ptr [eax] */ tick(s,UINT32_C(0x299b2),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x299b5): { /* jmp 0x299d5 */ tick(s,UINT32_C(0x299b5),2); s->ip=UINT32_C(0x299d5);return; }
case UINT32_C(0x299b7): { /* shl eax, 4 */ tick(s,UINT32_C(0x299b7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x299ba): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x299ba),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x299be): { /* push eax */ tick(s,UINT32_C(0x299be),1); push(s,s->r[0],32); }
case UINT32_C(0x299bf): { /* call 0x15ed0 */ tick(s,UINT32_C(0x299bf),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x299c4),32);s->ip=target;return; }
case UINT32_C(0x299c4): { /* add esp, 4 */ tick(s,UINT32_C(0x299c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x299c7): { /* push eax */ tick(s,UINT32_C(0x299c7),1); push(s,s->r[0],32); }
case UINT32_C(0x299c8): { /* push 0x6bfe4 */ tick(s,UINT32_C(0x299c8),5); push(s,UINT32_C(0x6bfe4),32); }
case UINT32_C(0x299cd): { /* call 0x2923c */ tick(s,UINT32_C(0x299cd),5); uint32_t target=UINT32_C(0x2923c);push(s,UINT32_C(0x299d2),32);s->ip=target;return; }
case UINT32_C(0x299d2): { /* add esp, 8 */ tick(s,UINT32_C(0x299d2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x299d5): { /* inc esi */ tick(s,UINT32_C(0x299d5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x299d6): { /* movzx eax, di */ tick(s,UINT32_C(0x299d6),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x299d9): { /* shl eax, 4 */ tick(s,UINT32_C(0x299d9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x299dc): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x299dc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x299e2): { /* movzx ebx, word ptr [edx + eax + 2] */ tick(s,UINT32_C(0x299e2),5); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x299e7): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x299e7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x299eb): { /* add ebx, eax */ tick(s,UINT32_C(0x299eb),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x299ed): { /* movzx eax, si */ tick(s,UINT32_C(0x299ed),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x299f0): { /* cmp eax, ebx */ tick(s,UINT32_C(0x299f0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x299f2): { /* jle 0x299b7 */ tick(s,UINT32_C(0x299f2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x299b7);return;} }
case UINT32_C(0x299f4): { /* push dword ptr [0x6bfe4] */ tick(s,UINT32_C(0x299f4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6bfe4))),32),32); }
case UINT32_C(0x299fa): { /* jmp 0x29a50 */ tick(s,UINT32_C(0x299fa),2); s->ip=UINT32_C(0x29a50);return; }
case UINT32_C(0x299fc): { /* jge 0x29a5a */ tick(s,UINT32_C(0x299fc),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x29a5a);return;} }
case UINT32_C(0x299fe): { /* cmp dword ptr [0x6bfe4], 0 */ tick(s,UINT32_C(0x299fe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bfe4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29a05): { /* je 0x29a5a */ tick(s,UINT32_C(0x29a05),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29a5a);return;} }
case UINT32_C(0x29a07): { /* cmp byte ptr [eax + 0x12], 0 */ tick(s,UINT32_C(0x29a07),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29a0b): { /* je 0x29a14 */ tick(s,UINT32_C(0x29a0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29a14);return;} }
case UINT32_C(0x29a0d): { /* mov eax, 0x70 */ tick(s,UINT32_C(0x29a0d),5); s->r[0]=(UINT32_C(0x70)); }
case UINT32_C(0x29a12): { /* jmp 0x29a19 */ tick(s,UINT32_C(0x29a12),2); s->ip=UINT32_C(0x29a19);return; }
case UINT32_C(0x29a14): { /* mov eax, 0x73 */ tick(s,UINT32_C(0x29a14),5); s->r[0]=(UINT32_C(0x73)); }
case UINT32_C(0x29a19): { /* cbw  */ tick(s,UINT32_C(0x29a19),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29a1b): { /* cwde  */ tick(s,UINT32_C(0x29a1b),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x29a1c): { /* push eax */ tick(s,UINT32_C(0x29a1c),1); push(s,s->r[0],32); }
case UINT32_C(0x29a1d): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x29a1d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x29a21): { /* call 0x2975c */ tick(s,UINT32_C(0x29a21),5); uint32_t target=UINT32_C(0x2975c);push(s,UINT32_C(0x29a26),32);s->ip=target;return; }
case UINT32_C(0x29a26): { /* add esp, 8 */ tick(s,UINT32_C(0x29a26),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29a29): { /* test al, al */ tick(s,UINT32_C(0x29a29),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29a2b): { /* je 0x29a5a */ tick(s,UINT32_C(0x29a2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29a5a);return;} }
case UINT32_C(0x29a2d): { /* cmp dword ptr [0x6bfe4], 0 */ tick(s,UINT32_C(0x29a2d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bfe4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29a34): { /* je 0x29a44 */ tick(s,UINT32_C(0x29a34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29a44);return;} }
case UINT32_C(0x29a36): { /* push dword ptr [0x6bfe4] */ tick(s,UINT32_C(0x29a36),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6bfe4))),32),32); }
case UINT32_C(0x29a3c): { /* call 0x2008c */ tick(s,UINT32_C(0x29a3c),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x29a41),32);s->ip=target;return; }
case UINT32_C(0x29a41): { /* add esp, 4 */ tick(s,UINT32_C(0x29a41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29a44): { /* mov dword ptr [0x6bfe4], 0 */ tick(s,UINT32_C(0x29a44),10); wr(s,(sb(s,3)+(UINT32_C(0x6bfe4))),UINT32_C(0x0),32); }
case UINT32_C(0x29a4e): { /* push 0 */ tick(s,UINT32_C(0x29a4e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x29a50): { /* push 0x69 */ tick(s,UINT32_C(0x29a50),2); push(s,UINT32_C(0x69),32); }
case UINT32_C(0x29a52): { /* call 0x292b8 */ tick(s,UINT32_C(0x29a52),5); uint32_t target=UINT32_C(0x292b8);push(s,UINT32_C(0x29a57),32);s->ip=target;return; }
case UINT32_C(0x29a57): { /* add esp, 8 */ tick(s,UINT32_C(0x29a57),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29a5a): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x29a5a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x29a5e): { /* cmp eax, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x29a5e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x29a64): { /* je 0x29a73 */ tick(s,UINT32_C(0x29a64),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29a73);return;} }
case UINT32_C(0x29a66): { /* push eax */ tick(s,UINT32_C(0x29a66),1); push(s,s->r[0],32); }
case UINT32_C(0x29a67): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x29a67),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x29a6b): { /* call 0x2d85c */ tick(s,UINT32_C(0x29a6b),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x29a70),32);s->ip=target;return; }
case UINT32_C(0x29a70): { /* add esp, 8 */ tick(s,UINT32_C(0x29a70),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29a73): { /* pop edi */ tick(s,UINT32_C(0x29a73),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29a74): { /* pop esi */ tick(s,UINT32_C(0x29a74),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29a75): { /* pop ebx */ tick(s,UINT32_C(0x29a75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29a76): { /* ret  */ tick(s,UINT32_C(0x29a76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29a78): { /* push ebx */ tick(s,UINT32_C(0x29a78),1); push(s,s->r[3],32); }
case UINT32_C(0x29a79): { /* push esi */ tick(s,UINT32_C(0x29a79),1); push(s,s->r[6],32); }
case UINT32_C(0x29a7a): { /* push edi */ tick(s,UINT32_C(0x29a7a),1); push(s,s->r[7],32); }
case UINT32_C(0x29a7b): { /* push ebp */ tick(s,UINT32_C(0x29a7b),1); push(s,s->r[5],32); }
case UINT32_C(0x29a7c): { /* mov ebp, esp */ tick(s,UINT32_C(0x29a7c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x29a7e): { /* sub esp, 0x40 */ tick(s,UINT32_C(0x29a7e),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29a81): { /* mov dword ptr [ebp - 0x34], 0 */ tick(s,UINT32_C(0x29a81),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x29a88): { /* mov dword ptr [ebp - 0x28], 0x61ea4 */ tick(s,UINT32_C(0x29a88),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),UINT32_C(0x61ea4),32); }
case UINT32_C(0x29a8f): { /* mov dword ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x29a8f),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),UINT32_C(0x0),32); }
case UINT32_C(0x29a96): { /* mov eax, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x29a96),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x29a99): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x29a99),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29a9f): { /* movzx eax, ax */ tick(s,UINT32_C(0x29a9f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x29aa2): { /* shl eax, 4 */ tick(s,UINT32_C(0x29aa2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29aa5): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29aa5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29aab): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x29aab),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29aaf): { /* inc eax */ tick(s,UINT32_C(0x29aaf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29ab0): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x29ab0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29ab3): { /* movzx esi, ax */ tick(s,UINT32_C(0x29ab3),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x29ab6): { /* mov ebx, esi */ tick(s,UINT32_C(0x29ab6),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x29ab8): { /* shl ebx, 4 */ tick(s,UINT32_C(0x29ab8),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x29abb): { /* lea eax, [edx + ebx] */ tick(s,UINT32_C(0x29abb),3); s->r[0]=((UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))); }
case UINT32_C(0x29abe): { /* movzx edi, word ptr [eax + 4] */ tick(s,UINT32_C(0x29abe),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x29ac2): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x29ac2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x29ac8): { /* cmp word ptr [edx + edi*2], 0x44 */ tick(s,UINT32_C(0x29ac8),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[7] * 2u))),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x29acd): { /* jne 0x29e1d */ tick(s,UINT32_C(0x29acd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29e1d);return;} }
case UINT32_C(0x29ad3): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x29ad3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x29ad6): { /* push eax */ tick(s,UINT32_C(0x29ad6),1); push(s,s->r[0],32); }
case UINT32_C(0x29ad7): { /* call 0x16500 */ tick(s,UINT32_C(0x29ad7),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x29adc),32);s->ip=target;return; }
case UINT32_C(0x29adc): { /* mov ebx, eax */ tick(s,UINT32_C(0x29adc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x29ade): { /* add esp, 4 */ tick(s,UINT32_C(0x29ade),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29ae1): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x29ae1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29ae4): { /* test eax, eax */ tick(s,UINT32_C(0x29ae4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x29ae6): { /* je 0x29bd3 */ tick(s,UINT32_C(0x29ae6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29bd3);return;} }
case UINT32_C(0x29aec): { /* push eax */ tick(s,UINT32_C(0x29aec),1); push(s,s->r[0],32); }
case UINT32_C(0x29aed): { /* call 0x16a54 */ tick(s,UINT32_C(0x29aed),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x29af2),32);s->ip=target;return; }
case UINT32_C(0x29af2): { /* add esp, 4 */ tick(s,UINT32_C(0x29af2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29af5): { /* mov edi, eax */ tick(s,UINT32_C(0x29af5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x29af7): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x29af7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x29afb): { /* je 0x29bd3 */ tick(s,UINT32_C(0x29afb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29bd3);return;} }
case UINT32_C(0x29b01): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x29b01),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x29b05): { /* jne 0x29bab */ tick(s,UINT32_C(0x29b05),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29bab);return;} }
case UINT32_C(0x29b0b): { /* mov byte ptr [ebp - 8], 0x78 */ tick(s,UINT32_C(0x29b0b),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x78),8); }
case UINT32_C(0x29b0f): { /* mov byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x29b0f),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x29b13): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x29b13),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b1a): { /* je 0x29b74 */ tick(s,UINT32_C(0x29b1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29b74);return;} }
case UINT32_C(0x29b1c): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x29b1c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b23): { /* jne 0x29b74 */ tick(s,UINT32_C(0x29b23),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29b74);return;} }
case UINT32_C(0x29b25): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x29b25),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29b2c): { /* jne 0x29b74 */ tick(s,UINT32_C(0x29b2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29b74);return;} }
case UINT32_C(0x29b2e): { /* cmp byte ptr [ebx + 0x16], 3 */ tick(s,UINT32_C(0x29b2e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b32): { /* jne 0x29b38 */ tick(s,UINT32_C(0x29b32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29b38);return;} }
case UINT32_C(0x29b34): { /* mov byte ptr [ebp - 8], 0x6c */ tick(s,UINT32_C(0x29b34),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x6c),8); }
case UINT32_C(0x29b38): { /* mov eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x29b38),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x29b3b): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x29b3b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x29b3f): { /* push eax */ tick(s,UINT32_C(0x29b3f),1); push(s,s->r[0],32); }
case UINT32_C(0x29b40): { /* call 0x15ed0 */ tick(s,UINT32_C(0x29b40),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x29b45),32);s->ip=target;return; }
case UINT32_C(0x29b45): { /* add esp, 4 */ tick(s,UINT32_C(0x29b45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29b48): { /* push eax */ tick(s,UINT32_C(0x29b48),1); push(s,s->r[0],32); }
case UINT32_C(0x29b49): { /* movzx eax, word ptr [ebp - 0x20] */ tick(s,UINT32_C(0x29b49),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),16)); }
case UINT32_C(0x29b4d): { /* shl eax, 4 */ tick(s,UINT32_C(0x29b4d),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29b50): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29b50),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29b56): { /* movzx eax, word ptr [edx + eax + 8] */ tick(s,UINT32_C(0x29b56),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29b5b): { /* push eax */ tick(s,UINT32_C(0x29b5b),1); push(s,s->r[0],32); }
case UINT32_C(0x29b5c): { /* movsx eax, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x29b5c),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),8)); }
case UINT32_C(0x29b60): { /* push eax */ tick(s,UINT32_C(0x29b60),1); push(s,s->r[0],32); }
case UINT32_C(0x29b61): { /* push 0x61eac */ tick(s,UINT32_C(0x29b61),5); push(s,UINT32_C(0x61eac),32); }
case UINT32_C(0x29b66): { /* push dword ptr [0x66da7] */ tick(s,UINT32_C(0x29b66),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),32); }
case UINT32_C(0x29b6c): { /* call 0x49dc3 */ tick(s,UINT32_C(0x29b6c),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x29b71),32);s->ip=target;return; }
case UINT32_C(0x29b71): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29b71),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29b74): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x29b74),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b7b): { /* je 0x29f27 */ tick(s,UINT32_C(0x29b7b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29f27);return;} }
case UINT32_C(0x29b81): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x29b81),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29b88): { /* jne 0x29f27 */ tick(s,UINT32_C(0x29b88),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f27);return;} }
case UINT32_C(0x29b8e): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x29b8e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29b95): { /* jne 0x29f27 */ tick(s,UINT32_C(0x29b95),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f27);return;} }
case UINT32_C(0x29b9b): { /* push dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x29b9b),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),32); }
case UINT32_C(0x29b9e): { /* call 0x4892c */ tick(s,UINT32_C(0x29b9e),5); uint32_t target=UINT32_C(0x4892c);push(s,UINT32_C(0x29ba3),32);s->ip=target;return; }
case UINT32_C(0x29ba3): { /* add esp, 4 */ tick(s,UINT32_C(0x29ba3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29ba6): { /* jmp 0x29f27 */ tick(s,UINT32_C(0x29ba6),5); s->ip=UINT32_C(0x29f27);return; }
case UINT32_C(0x29bab): { /* push esi */ tick(s,UINT32_C(0x29bab),1); push(s,s->r[6],32); }
case UINT32_C(0x29bac): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x29bac),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x29bb1),32);s->ip=target;return; }
case UINT32_C(0x29bb1): { /* mov ebx, eax */ tick(s,UINT32_C(0x29bb1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x29bb3): { /* add esp, 4 */ tick(s,UINT32_C(0x29bb3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29bb6): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x29bb6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29bb9): { /* push eax */ tick(s,UINT32_C(0x29bb9),1); push(s,s->r[0],32); }
case UINT32_C(0x29bba): { /* call 0x16a54 */ tick(s,UINT32_C(0x29bba),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x29bbf),32);s->ip=target;return; }
case UINT32_C(0x29bbf): { /* add esp, 4 */ tick(s,UINT32_C(0x29bbf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29bc2): { /* mov edi, eax */ tick(s,UINT32_C(0x29bc2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x29bc4): { /* push eax */ tick(s,UINT32_C(0x29bc4),1); push(s,s->r[0],32); }
case UINT32_C(0x29bc5): { /* push ebx */ tick(s,UINT32_C(0x29bc5),1); push(s,s->r[3],32); }
case UINT32_C(0x29bc6): { /* call 0x2d85c */ tick(s,UINT32_C(0x29bc6),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x29bcb),32);s->ip=target;return; }
case UINT32_C(0x29bcb): { /* add esp, 8 */ tick(s,UINT32_C(0x29bcb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29bce): { /* jmp 0x29f23 */ tick(s,UINT32_C(0x29bce),5); s->ip=UINT32_C(0x29f23);return; }
case UINT32_C(0x29bd3): { /* movzx ebx, word ptr [ebp - 0x20] */ tick(s,UINT32_C(0x29bd3),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),16)); }
case UINT32_C(0x29bd7): { /* push ebx */ tick(s,UINT32_C(0x29bd7),1); push(s,s->r[3],32); }
case UINT32_C(0x29bd8): { /* call 0x291a4 */ tick(s,UINT32_C(0x29bd8),5); uint32_t target=UINT32_C(0x291a4);push(s,UINT32_C(0x29bdd),32);s->ip=target;return; }
case UINT32_C(0x29bdd): { /* add esp, 4 */ tick(s,UINT32_C(0x29bdd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29be0): { /* test al, al */ tick(s,UINT32_C(0x29be0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29be2): { /* je 0x29d2f */ tick(s,UINT32_C(0x29be2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29d2f);return;} }
case UINT32_C(0x29be8): { /* cmp dword ptr [0x66d71], 0 */ tick(s,UINT32_C(0x29be8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d71))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29bef): { /* je 0x29bfa */ tick(s,UINT32_C(0x29bef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29bfa);return;} }
case UINT32_C(0x29bf1): { /* push ebx */ tick(s,UINT32_C(0x29bf1),1); push(s,s->r[3],32); }
case UINT32_C(0x29bf2): { /* call 0x31090 */ tick(s,UINT32_C(0x29bf2),5); uint32_t target=UINT32_C(0x31090);push(s,UINT32_C(0x29bf7),32);s->ip=target;return; }
case UINT32_C(0x29bf7): { /* add esp, 4 */ tick(s,UINT32_C(0x29bf7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29bfa): { /* movzx eax, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x29bfa),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)); }
case UINT32_C(0x29bfe): { /* shl eax, 4 */ tick(s,UINT32_C(0x29bfe),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29c01): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29c01),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29c07): { /* add eax, edx */ tick(s,UINT32_C(0x29c07),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29c09): { /* mov di, word ptr [eax] */ tick(s,UINT32_C(0x29c09),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29c0c): { /* add edi, 2 */ tick(s,UINT32_C(0x29c0c),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x29c0f): { /* cmp word ptr [eax + 2], 2 */ tick(s,UINT32_C(0x29c0f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x29c14): { /* jb 0x29c86 */ tick(s,UINT32_C(0x29c14),6); if((s->flags&CF)){s->ip=UINT32_C(0x29c86);return;} }
case UINT32_C(0x29c1a): { /* movzx ebx, di */ tick(s,UINT32_C(0x29c1a),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x29c1d): { /* shl ebx, 4 */ tick(s,UINT32_C(0x29c1d),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x29c20): { /* movzx edx, word ptr [edx + ebx + 4] */ tick(s,UINT32_C(0x29c20),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[3] * 1u))),16)); }
case UINT32_C(0x29c25): { /* mov ebx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x29c25),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x29c2b): { /* cmp word ptr [ebx + edx*2], 0x43 */ tick(s,UINT32_C(0x29c2b),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 2u))),16),b=UINT32_C(0x43),v=alu(s,2,a,b,16); }
case UINT32_C(0x29c30): { /* jne 0x29c86 */ tick(s,UINT32_C(0x29c30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29c86);return;} }
case UINT32_C(0x29c32): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x29c32),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x29c35): { /* add eax, 2 */ tick(s,UINT32_C(0x29c35),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29c38): { /* push eax */ tick(s,UINT32_C(0x29c38),1); push(s,s->r[0],32); }
case UINT32_C(0x29c39): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x29c39),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x29c3e),32);s->ip=target;return; }
case UINT32_C(0x29c3e): { /* add esp, 4 */ tick(s,UINT32_C(0x29c3e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29c41): { /* push eax */ tick(s,UINT32_C(0x29c41),1); push(s,s->r[0],32); }
case UINT32_C(0x29c42): { /* call 0x16a54 */ tick(s,UINT32_C(0x29c42),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x29c47),32);s->ip=target;return; }
case UINT32_C(0x29c47): { /* add esp, 4 */ tick(s,UINT32_C(0x29c47),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29c4a): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x29c4a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29c4d): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x29c4d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29c50): { /* cmp ax, 4 */ tick(s,UINT32_C(0x29c50),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x29c54): { /* jb 0x29c83 */ tick(s,UINT32_C(0x29c54),2); if((s->flags&CF)){s->ip=UINT32_C(0x29c83);return;} }
case UINT32_C(0x29c56): { /* jbe 0x29c5e */ tick(s,UINT32_C(0x29c56),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29c5e);return;} }
case UINT32_C(0x29c58): { /* cmp ax, 6 */ tick(s,UINT32_C(0x29c58),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x29c5c): { /* jne 0x29c83 */ tick(s,UINT32_C(0x29c5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29c83);return;} }
case UINT32_C(0x29c5e): { /* movzx eax, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x29c5e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)); }
case UINT32_C(0x29c62): { /* shl eax, 4 */ tick(s,UINT32_C(0x29c62),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29c65): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29c65),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29c6b): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x29c6b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29c6f): { /* add eax, 2 */ tick(s,UINT32_C(0x29c6f),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29c72): { /* push eax */ tick(s,UINT32_C(0x29c72),1); push(s,s->r[0],32); }
case UINT32_C(0x29c73): { /* call 0x2fc18 */ tick(s,UINT32_C(0x29c73),5); uint32_t target=UINT32_C(0x2fc18);push(s,UINT32_C(0x29c78),32);s->ip=target;return; }
case UINT32_C(0x29c78): { /* add esp, 4 */ tick(s,UINT32_C(0x29c78),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29c7b): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x29c7b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x29c80): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x29c80),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29c83): { /* inc edi */ tick(s,UINT32_C(0x29c83),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x29c84): { /* jmp 0x29c8e */ tick(s,UINT32_C(0x29c84),2); s->ip=UINT32_C(0x29c8e);return; }
case UINT32_C(0x29c86): { /* mov eax, dword ptr [0x6cce4] */ tick(s,UINT32_C(0x29c86),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32)); }
case UINT32_C(0x29c8b): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x29c8b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29c8e): { /* push dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x29c8e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),32); }
case UINT32_C(0x29c91): { /* push 0x46 */ tick(s,UINT32_C(0x29c91),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x29c93): { /* call 0x33e0c */ tick(s,UINT32_C(0x29c93),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x29c98),32);s->ip=target;return; }
case UINT32_C(0x29c98): { /* add esp, 8 */ tick(s,UINT32_C(0x29c98),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29c9b): { /* jmp 0x29cfb */ tick(s,UINT32_C(0x29c9b),2); s->ip=UINT32_C(0x29cfb);return; }
case UINT32_C(0x29c9d): { /* mov edx, eax */ tick(s,UINT32_C(0x29c9d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x29c9f): { /* shl edx, 4 */ tick(s,UINT32_C(0x29c9f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x29ca2): { /* add ebx, edx */ tick(s,UINT32_C(0x29ca2),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x29ca4): { /* movzx edx, word ptr [ebx + 4] */ tick(s,UINT32_C(0x29ca4),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x29ca8): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x29ca8),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x29cae): { /* cmp word ptr [esi + edx*2], 0x4a */ tick(s,UINT32_C(0x29cae),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 2u))),16),b=UINT32_C(0x4a),v=alu(s,2,a,b,16); }
case UINT32_C(0x29cb3): { /* je 0x29cc0 */ tick(s,UINT32_C(0x29cb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29cc0);return;} }
case UINT32_C(0x29cb5): { /* push eax */ tick(s,UINT32_C(0x29cb5),1); push(s,s->r[0],32); }
case UINT32_C(0x29cb6): { /* call 0x310c4 */ tick(s,UINT32_C(0x29cb6),5); uint32_t target=UINT32_C(0x310c4);push(s,UINT32_C(0x29cbb),32);s->ip=target;return; }
case UINT32_C(0x29cbb): { /* add esp, 4 */ tick(s,UINT32_C(0x29cbb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29cbe): { /* jmp 0x29cfa */ tick(s,UINT32_C(0x29cbe),2); s->ip=UINT32_C(0x29cfa);return; }
case UINT32_C(0x29cc0): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x29cc0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29cc7): { /* jne 0x29cdf */ tick(s,UINT32_C(0x29cc7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29cdf);return;} }
case UINT32_C(0x29cc9): { /* cmp word ptr [ebx + 2], 1 */ tick(s,UINT32_C(0x29cc9),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x29cce): { /* jbe 0x29cdf */ tick(s,UINT32_C(0x29cce),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x29cdf);return;} }
case UINT32_C(0x29cd0): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x29cd0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x29cd3): { /* add eax, 2 */ tick(s,UINT32_C(0x29cd3),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29cd6): { /* push eax */ tick(s,UINT32_C(0x29cd6),1); push(s,s->r[0],32); }
case UINT32_C(0x29cd7): { /* call 0x300fc */ tick(s,UINT32_C(0x29cd7),5); uint32_t target=UINT32_C(0x300fc);push(s,UINT32_C(0x29cdc),32);s->ip=target;return; }
case UINT32_C(0x29cdc): { /* add esp, 4 */ tick(s,UINT32_C(0x29cdc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29cdf): { /* movzx eax, di */ tick(s,UINT32_C(0x29cdf),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x29ce2): { /* push eax */ tick(s,UINT32_C(0x29ce2),1); push(s,s->r[0],32); }
case UINT32_C(0x29ce3): { /* call 0x40020 */ tick(s,UINT32_C(0x29ce3),5); uint32_t target=UINT32_C(0x40020);push(s,UINT32_C(0x29ce8),32);s->ip=target;return; }
case UINT32_C(0x29ce8): { /* add esp, 4 */ tick(s,UINT32_C(0x29ce8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29ceb): { /* push 0x61eb8 */ tick(s,UINT32_C(0x29ceb),5); push(s,UINT32_C(0x61eb8),32); }
case UINT32_C(0x29cf0): { /* push 2 */ tick(s,UINT32_C(0x29cf0),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x29cf2): { /* call 0x347ac */ tick(s,UINT32_C(0x29cf2),5); uint32_t target=UINT32_C(0x347ac);push(s,UINT32_C(0x29cf7),32);s->ip=target;return; }
case UINT32_C(0x29cf7): { /* add esp, 8 */ tick(s,UINT32_C(0x29cf7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29cfa): { /* inc edi */ tick(s,UINT32_C(0x29cfa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x29cfb): { /* movzx eax, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x29cfb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)); }
case UINT32_C(0x29cff): { /* shl eax, 4 */ tick(s,UINT32_C(0x29cff),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29d02): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29d02),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29d08): { /* movzx edx, word ptr [ebx + eax + 2] */ tick(s,UINT32_C(0x29d08),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29d0d): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x29d0d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29d11): { /* add edx, eax */ tick(s,UINT32_C(0x29d11),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x29d13): { /* movzx eax, di */ tick(s,UINT32_C(0x29d13),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x29d16): { /* cmp eax, edx */ tick(s,UINT32_C(0x29d16),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x29d18): { /* jle 0x29c9d */ tick(s,UINT32_C(0x29d18),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x29c9d);return;} }
case UINT32_C(0x29d1a): { /* push dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x29d1a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),32); }
case UINT32_C(0x29d1d): { /* push 0x47 */ tick(s,UINT32_C(0x29d1d),2); push(s,UINT32_C(0x47),32); }
case UINT32_C(0x29d1f): { /* call 0x33e0c */ tick(s,UINT32_C(0x29d1f),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x29d24),32);s->ip=target;return; }
case UINT32_C(0x29d24): { /* add esp, 8 */ tick(s,UINT32_C(0x29d24),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29d27): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x29d27),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x29d2a): { /* leave  */ tick(s,UINT32_C(0x29d2a),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x29d2b): { /* pop edi */ tick(s,UINT32_C(0x29d2b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29d2c): { /* pop esi */ tick(s,UINT32_C(0x29d2c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29d2d): { /* pop ebx */ tick(s,UINT32_C(0x29d2d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29d2e): { /* ret  */ tick(s,UINT32_C(0x29d2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29d2f): { /* mov byte ptr [ebp - 0x14], 0x78 */ tick(s,UINT32_C(0x29d2f),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x78),8); }
case UINT32_C(0x29d33): { /* push dword ptr [0x6ccec] */ tick(s,UINT32_C(0x29d33),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccec))),32),32); }
case UINT32_C(0x29d39): { /* push 0x66bf8 */ tick(s,UINT32_C(0x29d39),5); push(s,UINT32_C(0x66bf8),32); }
case UINT32_C(0x29d3e): { /* call 0x17acc */ tick(s,UINT32_C(0x29d3e),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x29d43),32);s->ip=target;return; }
case UINT32_C(0x29d43): { /* add esp, 8 */ tick(s,UINT32_C(0x29d43),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29d46): { /* mov edi, eax */ tick(s,UINT32_C(0x29d46),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x29d48): { /* mov word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x29d48),6); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x29d4e): { /* push 0 */ tick(s,UINT32_C(0x29d4e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x29d50): { /* shl ebx, 4 */ tick(s,UINT32_C(0x29d50),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x29d53): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29d53),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29d59): { /* movzx edx, word ptr [edx + ebx] */ tick(s,UINT32_C(0x29d59),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),16)); }
case UINT32_C(0x29d5d): { /* push edx */ tick(s,UINT32_C(0x29d5d),1); push(s,s->r[2],32); }
case UINT32_C(0x29d5e): { /* push eax */ tick(s,UINT32_C(0x29d5e),1); push(s,s->r[0],32); }
case UINT32_C(0x29d5f): { /* push 2 */ tick(s,UINT32_C(0x29d5f),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x29d61): { /* call 0x35aec */ tick(s,UINT32_C(0x29d61),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x29d66),32);s->ip=target;return; }
case UINT32_C(0x29d66): { /* add esp, 0x10 */ tick(s,UINT32_C(0x29d66),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29d69): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x29d69),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29d6e): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x29d6e),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29d72): { /* push eax */ tick(s,UINT32_C(0x29d72),1); push(s,s->r[0],32); }
case UINT32_C(0x29d73): { /* call 0x16500 */ tick(s,UINT32_C(0x29d73),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x29d78),32);s->ip=target;return; }
case UINT32_C(0x29d78): { /* add esp, 4 */ tick(s,UINT32_C(0x29d78),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29d7b): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x29d7b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29d7e): { /* mov byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x29d7e),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x29d82): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x29d82),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29d89): { /* je 0x29de6 */ tick(s,UINT32_C(0x29d89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29de6);return;} }
case UINT32_C(0x29d8b): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x29d8b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29d92): { /* jne 0x29de6 */ tick(s,UINT32_C(0x29d92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29de6);return;} }
case UINT32_C(0x29d94): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x29d94),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29d9b): { /* jne 0x29de6 */ tick(s,UINT32_C(0x29d9b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29de6);return;} }
case UINT32_C(0x29d9d): { /* mov eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x29d9d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x29da0): { /* cmp byte ptr [eax + 0x16], 3 */ tick(s,UINT32_C(0x29da0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x29da4): { /* jne 0x29daa */ tick(s,UINT32_C(0x29da4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29daa);return;} }
case UINT32_C(0x29da6): { /* mov byte ptr [ebp - 0x14], 0x6c */ tick(s,UINT32_C(0x29da6),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x6c),8); }
case UINT32_C(0x29daa): { /* mov eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x29daa),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x29dad): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x29dad),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x29db1): { /* push eax */ tick(s,UINT32_C(0x29db1),1); push(s,s->r[0],32); }
case UINT32_C(0x29db2): { /* call 0x15ed0 */ tick(s,UINT32_C(0x29db2),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x29db7),32);s->ip=target;return; }
case UINT32_C(0x29db7): { /* add esp, 4 */ tick(s,UINT32_C(0x29db7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29dba): { /* push eax */ tick(s,UINT32_C(0x29dba),1); push(s,s->r[0],32); }
case UINT32_C(0x29dbb): { /* movzx eax, word ptr [ebp - 0x20] */ tick(s,UINT32_C(0x29dbb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),16)); }
case UINT32_C(0x29dbf): { /* shl eax, 4 */ tick(s,UINT32_C(0x29dbf),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29dc2): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29dc2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29dc8): { /* movzx eax, word ptr [edx + eax + 8] */ tick(s,UINT32_C(0x29dc8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29dcd): { /* push eax */ tick(s,UINT32_C(0x29dcd),1); push(s,s->r[0],32); }
case UINT32_C(0x29dce): { /* movsx eax, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x29dce),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),8)); }
case UINT32_C(0x29dd2): { /* push eax */ tick(s,UINT32_C(0x29dd2),1); push(s,s->r[0],32); }
case UINT32_C(0x29dd3): { /* push 0x61eac */ tick(s,UINT32_C(0x29dd3),5); push(s,UINT32_C(0x61eac),32); }
case UINT32_C(0x29dd8): { /* push dword ptr [0x66da7] */ tick(s,UINT32_C(0x29dd8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),32); }
case UINT32_C(0x29dde): { /* call 0x49dc3 */ tick(s,UINT32_C(0x29dde),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x29de3),32);s->ip=target;return; }
case UINT32_C(0x29de3): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29de3),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29de6): { /* cmp byte ptr [0x66da2], 0 */ tick(s,UINT32_C(0x29de6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29ded): { /* je 0x29f27 */ tick(s,UINT32_C(0x29ded),6); if((s->flags&ZF)){s->ip=UINT32_C(0x29f27);return;} }
case UINT32_C(0x29df3): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x29df3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29dfa): { /* jne 0x29f27 */ tick(s,UINT32_C(0x29dfa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f27);return;} }
case UINT32_C(0x29e00): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x29e00),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29e07): { /* jne 0x29f27 */ tick(s,UINT32_C(0x29e07),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f27);return;} }
case UINT32_C(0x29e0d): { /* push dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x29e0d),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32),32); }
case UINT32_C(0x29e10): { /* call 0x4892c */ tick(s,UINT32_C(0x29e10),5); uint32_t target=UINT32_C(0x4892c);push(s,UINT32_C(0x29e15),32);s->ip=target;return; }
case UINT32_C(0x29e15): { /* add esp, 4 */ tick(s,UINT32_C(0x29e15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29e18): { /* jmp 0x29f27 */ tick(s,UINT32_C(0x29e18),5); s->ip=UINT32_C(0x29f27);return; }
case UINT32_C(0x29e1d): { /* mov byte ptr [ebp - 0x10], 0x78 */ tick(s,UINT32_C(0x29e1d),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x78),8); }
case UINT32_C(0x29e21): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x29e21),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29e28): { /* je 0x29e93 */ tick(s,UINT32_C(0x29e28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29e93);return;} }
case UINT32_C(0x29e2a): { /* push esi */ tick(s,UINT32_C(0x29e2a),1); push(s,s->r[6],32); }
case UINT32_C(0x29e2b): { /* call 0x2d4e0 */ tick(s,UINT32_C(0x29e2b),5); uint32_t target=UINT32_C(0x2d4e0);push(s,UINT32_C(0x29e30),32);s->ip=target;return; }
case UINT32_C(0x29e30): { /* add esp, 4 */ tick(s,UINT32_C(0x29e30),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29e33): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x29e33),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29e39): { /* lea eax, [esi + ebx] */ tick(s,UINT32_C(0x29e39),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))); }
case UINT32_C(0x29e3c): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x29e3c),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x29e40): { /* mov edi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x29e40),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x29e46): { /* cmp word ptr [edi + edx*2], 0x4b */ tick(s,UINT32_C(0x29e46),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[2] * 2u))),16),b=UINT32_C(0x4b),v=alu(s,2,a,b,16); }
case UINT32_C(0x29e4b): { /* jne 0x29e93 */ tick(s,UINT32_C(0x29e4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29e93);return;} }
case UINT32_C(0x29e4d): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x29e4d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29e50): { /* inc eax */ tick(s,UINT32_C(0x29e50),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x29e51): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x29e51),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29e54): { /* movzx ebx, ax */ tick(s,UINT32_C(0x29e54),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x29e57): { /* shl ebx, 4 */ tick(s,UINT32_C(0x29e57),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x29e5a): { /* lea eax, [esi + ebx] */ tick(s,UINT32_C(0x29e5a),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))); }
case UINT32_C(0x29e5d): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x29e5d),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x29e61): { /* cmp word ptr [edi + edx*2], 0x44 */ tick(s,UINT32_C(0x29e61),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[2] * 2u))),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x29e66): { /* jne 0x29e93 */ tick(s,UINT32_C(0x29e66),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29e93);return;} }
case UINT32_C(0x29e68): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x29e68),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x29e6b): { /* push eax */ tick(s,UINT32_C(0x29e6b),1); push(s,s->r[0],32); }
case UINT32_C(0x29e6c): { /* call 0x15ed0 */ tick(s,UINT32_C(0x29e6c),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x29e71),32);s->ip=target;return; }
case UINT32_C(0x29e71): { /* add esp, 4 */ tick(s,UINT32_C(0x29e71),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29e74): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x29e74),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29e77): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x29e77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29e7c): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x29e7c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29e80): { /* push eax */ tick(s,UINT32_C(0x29e80),1); push(s,s->r[0],32); }
case UINT32_C(0x29e81): { /* call 0x16500 */ tick(s,UINT32_C(0x29e81),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x29e86),32);s->ip=target;return; }
case UINT32_C(0x29e86): { /* add esp, 4 */ tick(s,UINT32_C(0x29e86),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29e89): { /* cmp byte ptr [eax + 0x18], 3 */ tick(s,UINT32_C(0x29e89),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x29e8d): { /* jne 0x29e93 */ tick(s,UINT32_C(0x29e8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29e93);return;} }
case UINT32_C(0x29e8f): { /* mov byte ptr [ebp - 0x10], 0x6c */ tick(s,UINT32_C(0x29e8f),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),UINT32_C(0x6c),8); }
case UINT32_C(0x29e93): { /* movzx esi, word ptr [ebp - 0x20] */ tick(s,UINT32_C(0x29e93),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),16)); }
case UINT32_C(0x29e97): { /* push esi */ tick(s,UINT32_C(0x29e97),1); push(s,s->r[6],32); }
case UINT32_C(0x29e98): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x29e98),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x29e9d),32);s->ip=target;return; }
case UINT32_C(0x29e9d): { /* mov ebx, eax */ tick(s,UINT32_C(0x29e9d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x29e9f): { /* add esp, 4 */ tick(s,UINT32_C(0x29e9f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29ea2): { /* mov dword ptr [ebp - 0x30], eax */ tick(s,UINT32_C(0x29ea2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29ea5): { /* push eax */ tick(s,UINT32_C(0x29ea5),1); push(s,s->r[0],32); }
case UINT32_C(0x29ea6): { /* call 0x16a54 */ tick(s,UINT32_C(0x29ea6),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x29eab),32);s->ip=target;return; }
case UINT32_C(0x29eab): { /* add esp, 4 */ tick(s,UINT32_C(0x29eab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29eae): { /* mov edi, eax */ tick(s,UINT32_C(0x29eae),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x29eb0): { /* push eax */ tick(s,UINT32_C(0x29eb0),1); push(s,s->r[0],32); }
case UINT32_C(0x29eb1): { /* push ebx */ tick(s,UINT32_C(0x29eb1),1); push(s,s->r[3],32); }
case UINT32_C(0x29eb2): { /* call 0x2d85c */ tick(s,UINT32_C(0x29eb2),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x29eb7),32);s->ip=target;return; }
case UINT32_C(0x29eb7): { /* add esp, 8 */ tick(s,UINT32_C(0x29eb7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29eba): { /* cmp byte ptr [0x66da1], 0 */ tick(s,UINT32_C(0x29eba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66da1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29ec1): { /* je 0x29f23 */ tick(s,UINT32_C(0x29ec1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29f23);return;} }
case UINT32_C(0x29ec3): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x29ec3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29eca): { /* jne 0x29f23 */ tick(s,UINT32_C(0x29eca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f23);return;} }
case UINT32_C(0x29ecc): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x29ecc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x29ed3): { /* jne 0x29f23 */ tick(s,UINT32_C(0x29ed3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f23);return;} }
case UINT32_C(0x29ed5): { /* mov eax, esi */ tick(s,UINT32_C(0x29ed5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x29ed7): { /* shl eax, 4 */ tick(s,UINT32_C(0x29ed7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29eda): { /* cmp word ptr [ebp - 0x18], 0 */ tick(s,UINT32_C(0x29eda),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x29edf): { /* jne 0x29efc */ tick(s,UINT32_C(0x29edf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29efc);return;} }
case UINT32_C(0x29ee1): { /* push dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x29ee1),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),32); }
case UINT32_C(0x29ee4): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29ee4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29eea): { /* movzx eax, word ptr [edx + eax + 8] */ tick(s,UINT32_C(0x29eea),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29eef): { /* push eax */ tick(s,UINT32_C(0x29eef),1); push(s,s->r[0],32); }
case UINT32_C(0x29ef0): { /* movsx eax, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x29ef0),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),8)); }
case UINT32_C(0x29ef4): { /* push eax */ tick(s,UINT32_C(0x29ef4),1); push(s,s->r[0],32); }
case UINT32_C(0x29ef5): { /* push 0x61eac */ tick(s,UINT32_C(0x29ef5),5); push(s,UINT32_C(0x61eac),32); }
case UINT32_C(0x29efa): { /* jmp 0x29f15 */ tick(s,UINT32_C(0x29efa),2); s->ip=UINT32_C(0x29f15);return; }
case UINT32_C(0x29efc): { /* push dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x29efc),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),32); }
case UINT32_C(0x29eff): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29eff),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29f05): { /* movzx eax, word ptr [edx + eax + 8] */ tick(s,UINT32_C(0x29f05),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x29f0a): { /* push eax */ tick(s,UINT32_C(0x29f0a),1); push(s,s->r[0],32); }
case UINT32_C(0x29f0b): { /* movsx eax, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x29f0b),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),8)); }
case UINT32_C(0x29f0f): { /* push eax */ tick(s,UINT32_C(0x29f0f),1); push(s,s->r[0],32); }
case UINT32_C(0x29f10): { /* push 0x61ebc */ tick(s,UINT32_C(0x29f10),5); push(s,UINT32_C(0x61ebc),32); }
case UINT32_C(0x29f15): { /* push dword ptr [0x66da7] */ tick(s,UINT32_C(0x29f15),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66da7))),32),32); }
case UINT32_C(0x29f1b): { /* call 0x49dc3 */ tick(s,UINT32_C(0x29f1b),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x29f20),32);s->ip=target;return; }
case UINT32_C(0x29f20): { /* add esp, 0x14 */ tick(s,UINT32_C(0x29f20),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29f23): { /* mov byte ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x29f23),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x29f27): { /* cmp word ptr [edi], 5 */ tick(s,UINT32_C(0x29f27),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x29f2b): { /* jne 0x29f3a */ tick(s,UINT32_C(0x29f2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x29f3a);return;} }
case UINT32_C(0x29f2d): { /* push dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x29f2d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32),32); }
case UINT32_C(0x29f30): { /* call 0x16a54 */ tick(s,UINT32_C(0x29f30),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x29f35),32);s->ip=target;return; }
case UINT32_C(0x29f35): { /* add esp, 4 */ tick(s,UINT32_C(0x29f35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29f38): { /* mov edi, eax */ tick(s,UINT32_C(0x29f38),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x29f3a): { /* movzx eax, word ptr [ebp - 0x20] */ tick(s,UINT32_C(0x29f3a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),16)); }
case UINT32_C(0x29f3e): { /* push eax */ tick(s,UINT32_C(0x29f3e),1); push(s,s->r[0],32); }
case UINT32_C(0x29f3f): { /* push edi */ tick(s,UINT32_C(0x29f3f),1); push(s,s->r[7],32); }
case UINT32_C(0x29f40): { /* call 0x2e984 */ tick(s,UINT32_C(0x29f40),5); uint32_t target=UINT32_C(0x2e984);push(s,UINT32_C(0x29f45),32);s->ip=target;return; }
case UINT32_C(0x29f45): { /* add esp, 8 */ tick(s,UINT32_C(0x29f45),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29f48): { /* test al, al */ tick(s,UINT32_C(0x29f48),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29f4a): { /* je 0x29f56 */ tick(s,UINT32_C(0x29f4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29f56);return;} }
case UINT32_C(0x29f4c): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x29f4c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x29f51): { /* leave  */ tick(s,UINT32_C(0x29f51),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x29f52): { /* pop edi */ tick(s,UINT32_C(0x29f52),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29f53): { /* pop esi */ tick(s,UINT32_C(0x29f53),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29f54): { /* pop ebx */ tick(s,UINT32_C(0x29f54),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29f55): { /* ret  */ tick(s,UINT32_C(0x29f55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29f56): { /* cmp byte ptr [edi + 0x11], 0 */ tick(s,UINT32_C(0x29f56),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x29f5a): { /* je 0x29f61 */ tick(s,UINT32_C(0x29f5a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29f61);return;} }
case UINT32_C(0x29f5c): { /* call 0x2f7b4 */ tick(s,UINT32_C(0x29f5c),5); uint32_t target=UINT32_C(0x2f7b4);push(s,UINT32_C(0x29f61),32);s->ip=target;return; }
case UINT32_C(0x29f61): { /* mov eax, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x29f61),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x29f64): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x29f64),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x29f67): { /* mov dword ptr [ebp - 0x2c], eax */ tick(s,UINT32_C(0x29f67),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29f6a): { /* movzx eax, word ptr [ebp - 0x20] */ tick(s,UINT32_C(0x29f6a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),16)); }
case UINT32_C(0x29f6e): { /* push eax */ tick(s,UINT32_C(0x29f6e),1); push(s,s->r[0],32); }
case UINT32_C(0x29f6f): { /* push dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x29f6f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),32); }
case UINT32_C(0x29f72): { /* call 0x2eafc */ tick(s,UINT32_C(0x29f72),5); uint32_t target=UINT32_C(0x2eafc);push(s,UINT32_C(0x29f77),32);s->ip=target;return; }
case UINT32_C(0x29f77): { /* add esp, 8 */ tick(s,UINT32_C(0x29f77),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29f7a): { /* test al, al */ tick(s,UINT32_C(0x29f7a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x29f7c): { /* je 0x29f88 */ tick(s,UINT32_C(0x29f7c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x29f88);return;} }
case UINT32_C(0x29f7e): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x29f7e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x29f83): { /* leave  */ tick(s,UINT32_C(0x29f83),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x29f84): { /* pop edi */ tick(s,UINT32_C(0x29f84),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x29f85): { /* pop esi */ tick(s,UINT32_C(0x29f85),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x29f86): { /* pop ebx */ tick(s,UINT32_C(0x29f86),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x29f87): { /* ret  */ tick(s,UINT32_C(0x29f87),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x29f88): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x29f88),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x29f8b): { /* mov esi, dword ptr [edi + 6] */ tick(s,UINT32_C(0x29f8b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x29f8e): { /* movzx eax, word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x29f8e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16)); }
case UINT32_C(0x29f92): { /* shl eax, 4 */ tick(s,UINT32_C(0x29f92),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29f95): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x29f95),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x29f9b): { /* mov ax, word ptr [edx + eax] */ tick(s,UINT32_C(0x29f9b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x29f9f): { /* add eax, 2 */ tick(s,UINT32_C(0x29f9f),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29fa4): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x29fa4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29fa7): { /* jmp 0x2a1ec */ tick(s,UINT32_C(0x29fa7),5); s->ip=UINT32_C(0x2a1ec);return; }
case UINT32_C(0x29fac): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x29fac),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x29faf): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x29faf),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x29fb5): { /* mov eax, ebx */ tick(s,UINT32_C(0x29fb5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x29fb7): { /* shl eax, 4 */ tick(s,UINT32_C(0x29fb7),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x29fba): { /* add eax, edx */ tick(s,UINT32_C(0x29fba),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x29fbc): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x29fbc),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x29fc0): { /* mov ebx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x29fc0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x29fc6): { /* cmp word ptr [ebx + edx*2], 0x43 */ tick(s,UINT32_C(0x29fc6),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 2u))),16),b=UINT32_C(0x43),v=alu(s,2,a,b,16); }
case UINT32_C(0x29fcb): { /* jne 0x2a006 */ tick(s,UINT32_C(0x29fcb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2a006);return;} }
case UINT32_C(0x29fcd): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x29fcd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x29fd0): { /* push eax */ tick(s,UINT32_C(0x29fd0),1); push(s,s->r[0],32); }
case UINT32_C(0x29fd1): { /* call 0x16500 */ tick(s,UINT32_C(0x29fd1),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x29fd6),32);s->ip=target;return; }
case UINT32_C(0x29fd6): { /* add esp, 4 */ tick(s,UINT32_C(0x29fd6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29fd9): { /* push eax */ tick(s,UINT32_C(0x29fd9),1); push(s,s->r[0],32); }
case UINT32_C(0x29fda): { /* call 0x16880 */ tick(s,UINT32_C(0x29fda),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x29fdf),32);s->ip=target;return; }
case UINT32_C(0x29fdf): { /* mov dword ptr [ebp - 0x40], eax */ tick(s,UINT32_C(0x29fdf),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x29fe2): { /* add esp, 4 */ tick(s,UINT32_C(0x29fe2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29fe5): { /* push eax */ tick(s,UINT32_C(0x29fe5),1); push(s,s->r[0],32); }
case UINT32_C(0x29fe6): { /* push dword ptr [0x6ccc0] */ tick(s,UINT32_C(0x29fe6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccc0))),32),32); }
case UINT32_C(0x29fec): { /* call 0x46804 */ tick(s,UINT32_C(0x29fec),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x29ff1),32);s->ip=target;return; }
case UINT32_C(0x29ff1): { /* add esp, 8 */ tick(s,UINT32_C(0x29ff1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x29ff4): { /* mov ebx, eax */ tick(s,UINT32_C(0x29ff4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x29ff6): { /* push dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x29ff6),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32),32); }
case UINT32_C(0x29ff9): { /* push dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x29ff9),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32),32); }
case UINT32_C(0x29ffc): { /* call 0x31034 */ tick(s,UINT32_C(0x29ffc),5); uint32_t target=UINT32_C(0x31034);push(s,UINT32_C(0x2a001),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
