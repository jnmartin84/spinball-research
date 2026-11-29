static void page_26(CPU *s) { switch(s->ip) {
case UINT32_C(0x26000): { /* call 0x33cf8 */ tick(s,UINT32_C(0x26000),5); uint32_t target=UINT32_C(0x33cf8);push(s,UINT32_C(0x26005),32);s->ip=target;return; }
case UINT32_C(0x26005): { /* add esp, 4 */ tick(s,UINT32_C(0x26005),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26008): { /* push 0x67940 */ tick(s,UINT32_C(0x26008),5); push(s,UINT32_C(0x67940),32); }
case UINT32_C(0x2600d): { /* push 0x2f */ tick(s,UINT32_C(0x2600d),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x2600f): { /* call 0x33e0c */ tick(s,UINT32_C(0x2600f),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x26014),32);s->ip=target;return; }
case UINT32_C(0x26014): { /* add esp, 8 */ tick(s,UINT32_C(0x26014),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26017): { /* mov edi, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x26017),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32)); }
case UINT32_C(0x2601d): { /* jmp 0x26062 */ tick(s,UINT32_C(0x2601d),2); s->ip=UINT32_C(0x26062);return; }
case UINT32_C(0x2601f): { /* push edi */ tick(s,UINT32_C(0x2601f),1); push(s,s->r[7],32); }
case UINT32_C(0x26020): { /* push ebx */ tick(s,UINT32_C(0x26020),1); push(s,s->r[3],32); }
case UINT32_C(0x26021): { /* push esi */ tick(s,UINT32_C(0x26021),1); push(s,s->r[6],32); }
case UINT32_C(0x26022): { /* call 0x2e4b4 */ tick(s,UINT32_C(0x26022),5); uint32_t target=UINT32_C(0x2e4b4);push(s,UINT32_C(0x26027),32);s->ip=target;return; }
case UINT32_C(0x26027): { /* add esp, 0xc */ tick(s,UINT32_C(0x26027),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2602a): { /* test al, al */ tick(s,UINT32_C(0x2602a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2602c): { /* je 0x26038 */ tick(s,UINT32_C(0x2602c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26038);return;} }
case UINT32_C(0x2602e): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x2602e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x26033): { /* pop ebp */ tick(s,UINT32_C(0x26033),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26034): { /* pop edi */ tick(s,UINT32_C(0x26034),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26035): { /* pop esi */ tick(s,UINT32_C(0x26035),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26036): { /* pop ebx */ tick(s,UINT32_C(0x26036),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26037): { /* ret  */ tick(s,UINT32_C(0x26037),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26038): { /* push esi */ tick(s,UINT32_C(0x26038),1); push(s,s->r[6],32); }
case UINT32_C(0x26039): { /* push ebx */ tick(s,UINT32_C(0x26039),1); push(s,s->r[3],32); }
case UINT32_C(0x2603a): { /* call 0x2d85c */ tick(s,UINT32_C(0x2603a),5); uint32_t target=UINT32_C(0x2d85c);push(s,UINT32_C(0x2603f),32);s->ip=target;return; }
case UINT32_C(0x2603f): { /* add esp, 8 */ tick(s,UINT32_C(0x2603f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26042): { /* push esi */ tick(s,UINT32_C(0x26042),1); push(s,s->r[6],32); }
case UINT32_C(0x26043): { /* push 0x2f */ tick(s,UINT32_C(0x26043),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x26045): { /* call 0x33e0c */ tick(s,UINT32_C(0x26045),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x2604a),32);s->ip=target;return; }
case UINT32_C(0x2604a): { /* add esp, 8 */ tick(s,UINT32_C(0x2604a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2604d): { /* push ebp */ tick(s,UINT32_C(0x2604d),1); push(s,s->r[5],32); }
case UINT32_C(0x2604e): { /* call 0x3e920 */ tick(s,UINT32_C(0x2604e),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x26053),32);s->ip=target;return; }
case UINT32_C(0x26053): { /* add esp, 4 */ tick(s,UINT32_C(0x26053),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26056): { /* mov edi, eax */ tick(s,UINT32_C(0x26056),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x26058): { /* push eax */ tick(s,UINT32_C(0x26058),1); push(s,s->r[0],32); }
case UINT32_C(0x26059): { /* push esi */ tick(s,UINT32_C(0x26059),1); push(s,s->r[6],32); }
case UINT32_C(0x2605a): { /* call 0x3e7a0 */ tick(s,UINT32_C(0x2605a),5); uint32_t target=UINT32_C(0x3e7a0);push(s,UINT32_C(0x2605f),32);s->ip=target;return; }
case UINT32_C(0x2605f): { /* add esp, 8 */ tick(s,UINT32_C(0x2605f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26062): { /* cmp word ptr [ebx], 0x13 */ tick(s,UINT32_C(0x26062),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x26066): { /* je 0x2606e */ tick(s,UINT32_C(0x26066),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2606e);return;} }
case UINT32_C(0x26068): { /* cmp word ptr [ebx], 0x14 */ tick(s,UINT32_C(0x26068),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x2606c): { /* jne 0x26078 */ tick(s,UINT32_C(0x2606c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26078);return;} }
case UINT32_C(0x2606e): { /* push ebx */ tick(s,UINT32_C(0x2606e),1); push(s,s->r[3],32); }
case UINT32_C(0x2606f): { /* push ebp */ tick(s,UINT32_C(0x2606f),1); push(s,s->r[5],32); }
case UINT32_C(0x26070): { /* call 0x141dc */ tick(s,UINT32_C(0x26070),5); uint32_t target=UINT32_C(0x141dc);push(s,UINT32_C(0x26075),32);s->ip=target;return; }
case UINT32_C(0x26075): { /* add esp, 8 */ tick(s,UINT32_C(0x26075),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26078): { /* mov eax, edi */ tick(s,UINT32_C(0x26078),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2607a): { /* pop ebp */ tick(s,UINT32_C(0x2607a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2607b): { /* pop edi */ tick(s,UINT32_C(0x2607b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2607c): { /* pop esi */ tick(s,UINT32_C(0x2607c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2607d): { /* pop ebx */ tick(s,UINT32_C(0x2607d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2607e): { /* ret  */ tick(s,UINT32_C(0x2607e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26080): { /* push ebx */ tick(s,UINT32_C(0x26080),1); push(s,s->r[3],32); }
case UINT32_C(0x26081): { /* push esi */ tick(s,UINT32_C(0x26081),1); push(s,s->r[6],32); }
case UINT32_C(0x26082): { /* push edi */ tick(s,UINT32_C(0x26082),1); push(s,s->r[7],32); }
case UINT32_C(0x26083): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x26083),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x26087): { /* mov ax, word ptr [0x6f552] */ tick(s,UINT32_C(0x26087),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2608d): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x2608d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26093): { /* call 0x24964 */ tick(s,UINT32_C(0x26093),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x26098),32);s->ip=target;return; }
case UINT32_C(0x26098): { /* test al, al */ tick(s,UINT32_C(0x26098),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2609a): { /* jne 0x260a8 */ tick(s,UINT32_C(0x2609a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x260a8);return;} }
case UINT32_C(0x2609c): { /* push 1 */ tick(s,UINT32_C(0x2609c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2609e): { /* call 0x25054 */ tick(s,UINT32_C(0x2609e),5); uint32_t target=UINT32_C(0x25054);push(s,UINT32_C(0x260a3),32);s->ip=target;return; }
case UINT32_C(0x260a3): { /* add esp, 4 */ tick(s,UINT32_C(0x260a3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x260a6): { /* jmp 0x26093 */ tick(s,UINT32_C(0x260a6),2); s->ip=UINT32_C(0x26093);return; }
case UINT32_C(0x260a8): { /* push 1 */ tick(s,UINT32_C(0x260a8),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x260aa): { /* call 0x25358 */ tick(s,UINT32_C(0x260aa),5); uint32_t target=UINT32_C(0x25358);push(s,UINT32_C(0x260af),32);s->ip=target;return; }
case UINT32_C(0x260af): { /* add esp, 4 */ tick(s,UINT32_C(0x260af),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x260b2): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x260b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x260b9): { /* je 0x26129 */ tick(s,UINT32_C(0x260b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26129);return;} }
case UINT32_C(0x260bb): { /* call 0x34318 */ tick(s,UINT32_C(0x260bb),5); uint32_t target=UINT32_C(0x34318);push(s,UINT32_C(0x260c0),32);s->ip=target;return; }
case UINT32_C(0x260c0): { /* push 0 */ tick(s,UINT32_C(0x260c0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x260c2): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x260c2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x260c8): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x260c8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x260ce): { /* call 0x169ac */ tick(s,UINT32_C(0x260ce),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x260d3),32);s->ip=target;return; }
case UINT32_C(0x260d3): { /* add esp, 4 */ tick(s,UINT32_C(0x260d3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x260d6): { /* push eax */ tick(s,UINT32_C(0x260d6),1); push(s,s->r[0],32); }
case UINT32_C(0x260d7): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x260d7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x260dd): { /* call 0x34ee0 */ tick(s,UINT32_C(0x260dd),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x260e2),32);s->ip=target;return; }
case UINT32_C(0x260e2): { /* add esp, 4 */ tick(s,UINT32_C(0x260e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x260e5): { /* cbw  */ tick(s,UINT32_C(0x260e5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x260e7): { /* cwde  */ tick(s,UINT32_C(0x260e7),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x260e8): { /* push eax */ tick(s,UINT32_C(0x260e8),1); push(s,s->r[0],32); }
case UINT32_C(0x260e9): { /* call 0x46688 */ tick(s,UINT32_C(0x260e9),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x260ee),32);s->ip=target;return; }
case UINT32_C(0x260ee): { /* mov ebx, eax */ tick(s,UINT32_C(0x260ee),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x260f0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x260f0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x260f3): { /* mov esi, eax */ tick(s,UINT32_C(0x260f3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x260f5): { /* push eax */ tick(s,UINT32_C(0x260f5),1); push(s,s->r[0],32); }
case UINT32_C(0x260f6): { /* call 0x16a54 */ tick(s,UINT32_C(0x260f6),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x260fb),32);s->ip=target;return; }
case UINT32_C(0x260fb): { /* add esp, 4 */ tick(s,UINT32_C(0x260fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x260fe): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x260fe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x26102): { /* jne 0x2610f */ tick(s,UINT32_C(0x26102),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2610f);return;} }
case UINT32_C(0x26104): { /* push ebx */ tick(s,UINT32_C(0x26104),1); push(s,s->r[3],32); }
case UINT32_C(0x26105): { /* call 0x3f220 */ tick(s,UINT32_C(0x26105),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2610a),32);s->ip=target;return; }
case UINT32_C(0x2610a): { /* add esp, 4 */ tick(s,UINT32_C(0x2610a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2610d): { /* mov esi, eax */ tick(s,UINT32_C(0x2610d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2610f): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x2610f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26114): { /* push eax */ tick(s,UINT32_C(0x26114),1); push(s,s->r[0],32); }
case UINT32_C(0x26115): { /* push esi */ tick(s,UINT32_C(0x26115),1); push(s,s->r[6],32); }
case UINT32_C(0x26116): { /* push edi */ tick(s,UINT32_C(0x26116),1); push(s,s->r[7],32); }
case UINT32_C(0x26117): { /* call 0x25f70 */ tick(s,UINT32_C(0x26117),5); uint32_t target=UINT32_C(0x25f70);push(s,UINT32_C(0x2611c),32);s->ip=target;return; }
case UINT32_C(0x2611c): { /* add esp, 0xc */ tick(s,UINT32_C(0x2611c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2611f): { /* call 0x34190 */ tick(s,UINT32_C(0x2611f),5); uint32_t target=UINT32_C(0x34190);push(s,UINT32_C(0x26124),32);s->ip=target;return; }
case UINT32_C(0x26124): { /* jmp 0x261ee */ tick(s,UINT32_C(0x26124),5); s->ip=UINT32_C(0x261ee);return; }
case UINT32_C(0x26129): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x26129),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26130): { /* je 0x261e0 */ tick(s,UINT32_C(0x26130),6); if((s->flags&ZF)){s->ip=UINT32_C(0x261e0);return;} }
case UINT32_C(0x26136): { /* push 0 */ tick(s,UINT32_C(0x26136),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26138): { /* push edi */ tick(s,UINT32_C(0x26138),1); push(s,s->r[7],32); }
case UINT32_C(0x26139): { /* push edi */ tick(s,UINT32_C(0x26139),1); push(s,s->r[7],32); }
case UINT32_C(0x2613a): { /* call 0x169ac */ tick(s,UINT32_C(0x2613a),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x2613f),32);s->ip=target;return; }
case UINT32_C(0x2613f): { /* add esp, 4 */ tick(s,UINT32_C(0x2613f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26142): { /* push eax */ tick(s,UINT32_C(0x26142),1); push(s,s->r[0],32); }
case UINT32_C(0x26143): { /* push edi */ tick(s,UINT32_C(0x26143),1); push(s,s->r[7],32); }
case UINT32_C(0x26144): { /* call 0x34ee0 */ tick(s,UINT32_C(0x26144),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x26149),32);s->ip=target;return; }
case UINT32_C(0x26149): { /* add esp, 4 */ tick(s,UINT32_C(0x26149),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2614c): { /* cbw  */ tick(s,UINT32_C(0x2614c),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2614e): { /* cwde  */ tick(s,UINT32_C(0x2614e),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x2614f): { /* push eax */ tick(s,UINT32_C(0x2614f),1); push(s,s->r[0],32); }
case UINT32_C(0x26150): { /* call 0x46688 */ tick(s,UINT32_C(0x26150),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x26155),32);s->ip=target;return; }
case UINT32_C(0x26155): { /* mov ebx, eax */ tick(s,UINT32_C(0x26155),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26157): { /* add esp, 0x10 */ tick(s,UINT32_C(0x26157),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2615a): { /* call 0x341f0 */ tick(s,UINT32_C(0x2615a),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x2615f),32);s->ip=target;return; }
case UINT32_C(0x2615f): { /* push ebx */ tick(s,UINT32_C(0x2615f),1); push(s,s->r[3],32); }
case UINT32_C(0x26160): { /* call 0x33c34 */ tick(s,UINT32_C(0x26160),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x26165),32);s->ip=target;return; }
case UINT32_C(0x26165): { /* add esp, 4 */ tick(s,UINT32_C(0x26165),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26168): { /* call 0x34210 */ tick(s,UINT32_C(0x26168),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x2616d),32);s->ip=target;return; }
case UINT32_C(0x2616d): { /* cmp byte ptr [0x67960], 0 */ tick(s,UINT32_C(0x2616d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67960))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26174): { /* je 0x261b1 */ tick(s,UINT32_C(0x26174),2); if((s->flags&ZF)){s->ip=UINT32_C(0x261b1);return;} }
case UINT32_C(0x26176): { /* push 4 */ tick(s,UINT32_C(0x26176),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x26178): { /* call 0x34230 */ tick(s,UINT32_C(0x26178),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x2617d),32);s->ip=target;return; }
case UINT32_C(0x2617d): { /* add esp, 4 */ tick(s,UINT32_C(0x2617d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26180): { /* push 0 */ tick(s,UINT32_C(0x26180),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26182): { /* call 0x3425c */ tick(s,UINT32_C(0x26182),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26187),32);s->ip=target;return; }
case UINT32_C(0x26187): { /* add esp, 4 */ tick(s,UINT32_C(0x26187),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2618a): { /* push 3 */ tick(s,UINT32_C(0x2618a),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x2618c): { /* call 0x3425c */ tick(s,UINT32_C(0x2618c),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26191),32);s->ip=target;return; }
case UINT32_C(0x26191): { /* add esp, 4 */ tick(s,UINT32_C(0x26191),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26194): { /* push 1 */ tick(s,UINT32_C(0x26194),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x26196): { /* call 0x3425c */ tick(s,UINT32_C(0x26196),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x2619b),32);s->ip=target;return; }
case UINT32_C(0x2619b): { /* add esp, 4 */ tick(s,UINT32_C(0x2619b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2619e): { /* push 2 */ tick(s,UINT32_C(0x2619e),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x261a0): { /* call 0x3425c */ tick(s,UINT32_C(0x261a0),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x261a5),32);s->ip=target;return; }
case UINT32_C(0x261a5): { /* add esp, 4 */ tick(s,UINT32_C(0x261a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x261a8): { /* mov byte ptr [0x67960], 0 */ tick(s,UINT32_C(0x261a8),7); wr(s,(sb(s,3)+(UINT32_C(0x67960))),UINT32_C(0x0),8); }
case UINT32_C(0x261af): { /* jmp 0x261d9 */ tick(s,UINT32_C(0x261af),2); s->ip=UINT32_C(0x261d9);return; }
case UINT32_C(0x261b1): { /* push 3 */ tick(s,UINT32_C(0x261b1),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x261b3): { /* call 0x34230 */ tick(s,UINT32_C(0x261b3),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x261b8),32);s->ip=target;return; }
case UINT32_C(0x261b8): { /* add esp, 4 */ tick(s,UINT32_C(0x261b8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x261bb): { /* push 0 */ tick(s,UINT32_C(0x261bb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x261bd): { /* call 0x3425c */ tick(s,UINT32_C(0x261bd),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x261c2),32);s->ip=target;return; }
case UINT32_C(0x261c2): { /* add esp, 4 */ tick(s,UINT32_C(0x261c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x261c5): { /* push 2 */ tick(s,UINT32_C(0x261c5),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x261c7): { /* call 0x3425c */ tick(s,UINT32_C(0x261c7),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x261cc),32);s->ip=target;return; }
case UINT32_C(0x261cc): { /* add esp, 4 */ tick(s,UINT32_C(0x261cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x261cf): { /* push 1 */ tick(s,UINT32_C(0x261cf),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x261d1): { /* call 0x3425c */ tick(s,UINT32_C(0x261d1),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x261d6),32);s->ip=target;return; }
case UINT32_C(0x261d6): { /* add esp, 4 */ tick(s,UINT32_C(0x261d6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x261d9): { /* call 0x31e70 */ tick(s,UINT32_C(0x261d9),5); uint32_t target=UINT32_C(0x31e70);push(s,UINT32_C(0x261de),32);s->ip=target;return; }
case UINT32_C(0x261de): { /* jmp 0x261ee */ tick(s,UINT32_C(0x261de),2); s->ip=UINT32_C(0x261ee);return; }
case UINT32_C(0x261e0): { /* cmp byte ptr [0x67919], 0 */ tick(s,UINT32_C(0x261e0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67919))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x261e7): { /* je 0x261ee */ tick(s,UINT32_C(0x261e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x261ee);return;} }
case UINT32_C(0x261e9): { /* call 0x34318 */ tick(s,UINT32_C(0x261e9),5); uint32_t target=UINT32_C(0x34318);push(s,UINT32_C(0x261ee),32);s->ip=target;return; }
case UINT32_C(0x261ee): { /* cmp dword ptr [0x6795c], 0 */ tick(s,UINT32_C(0x261ee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x261f5): { /* je 0x26205 */ tick(s,UINT32_C(0x261f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26205);return;} }
case UINT32_C(0x261f7): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x261f7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x261fd): { /* call 0x34c50 */ tick(s,UINT32_C(0x261fd),5); uint32_t target=UINT32_C(0x34c50);push(s,UINT32_C(0x26202),32);s->ip=target;return; }
case UINT32_C(0x26202): { /* add esp, 4 */ tick(s,UINT32_C(0x26202),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26205): { /* mov byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26205),7); wr(s,(sb(s,3)+(UINT32_C(0x67958))),UINT32_C(0x0),8); }
case UINT32_C(0x2620c): { /* mov byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x2620c),7); wr(s,(sb(s,3)+(UINT32_C(0x67957))),UINT32_C(0x0),8); }
case UINT32_C(0x26213): { /* mov dword ptr [0x6795c], 0 */ tick(s,UINT32_C(0x26213),10); wr(s,(sb(s,3)+(UINT32_C(0x6795c))),UINT32_C(0x0),32); }
case UINT32_C(0x2621d): { /* push edi */ tick(s,UINT32_C(0x2621d),1); push(s,s->r[7],32); }
case UINT32_C(0x2621e): { /* call 0x34c50 */ tick(s,UINT32_C(0x2621e),5); uint32_t target=UINT32_C(0x34c50);push(s,UINT32_C(0x26223),32);s->ip=target;return; }
case UINT32_C(0x26223): { /* add esp, 4 */ tick(s,UINT32_C(0x26223),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26226): { /* call 0x34704 */ tick(s,UINT32_C(0x26226),5); uint32_t target=UINT32_C(0x34704);push(s,UINT32_C(0x2622b),32);s->ip=target;return; }
case UINT32_C(0x2622b): { /* pop edi */ tick(s,UINT32_C(0x2622b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2622c): { /* pop esi */ tick(s,UINT32_C(0x2622c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2622d): { /* pop ebx */ tick(s,UINT32_C(0x2622d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2622e): { /* ret  */ tick(s,UINT32_C(0x2622e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26230): { /* push ebx */ tick(s,UINT32_C(0x26230),1); push(s,s->r[3],32); }
case UINT32_C(0x26231): { /* push esi */ tick(s,UINT32_C(0x26231),1); push(s,s->r[6],32); }
case UINT32_C(0x26232): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x26232),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x26236): { /* call 0x35460 */ tick(s,UINT32_C(0x26236),5); uint32_t target=UINT32_C(0x35460);push(s,UINT32_C(0x2623b),32);s->ip=target;return; }
case UINT32_C(0x2623b): { /* mov esi, eax */ tick(s,UINT32_C(0x2623b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2623d): { /* mov byte ptr [0x6797c], 3 */ tick(s,UINT32_C(0x2623d),7); wr(s,(sb(s,3)+(UINT32_C(0x6797c))),UINT32_C(0x3),8); }
case UINT32_C(0x26244): { /* push ebx */ tick(s,UINT32_C(0x26244),1); push(s,s->r[3],32); }
case UINT32_C(0x26245): { /* call 0x48e10 */ tick(s,UINT32_C(0x26245),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x2624a),32);s->ip=target;return; }
case UINT32_C(0x2624a): { /* add esp, 4 */ tick(s,UINT32_C(0x2624a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2624d): { /* test al, al */ tick(s,UINT32_C(0x2624d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2624f): { /* je 0x26256 */ tick(s,UINT32_C(0x2624f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26256);return;} }
case UINT32_C(0x26251): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x26251),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x26254): { /* jmp 0x26263 */ tick(s,UINT32_C(0x26254),2); s->ip=UINT32_C(0x26263);return; }
case UINT32_C(0x26256): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x26256),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x26259): { /* push 0x34 */ tick(s,UINT32_C(0x26259),2); push(s,UINT32_C(0x34),32); }
case UINT32_C(0x2625b): { /* call 0x38e7c */ tick(s,UINT32_C(0x2625b),5); uint32_t target=UINT32_C(0x38e7c);push(s,UINT32_C(0x26260),32);s->ip=target;return; }
case UINT32_C(0x26260): { /* add esp, 8 */ tick(s,UINT32_C(0x26260),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26263): { /* mov dword ptr [0x67974], eax */ tick(s,UINT32_C(0x26263),5); wr(s,(sb(s,3)+(UINT32_C(0x67974))),s->r[0],32); }
case UINT32_C(0x26268): { /* mov byte ptr [0x6797d], 0 */ tick(s,UINT32_C(0x26268),7); wr(s,(sb(s,3)+(UINT32_C(0x6797d))),UINT32_C(0x0),8); }
case UINT32_C(0x2626f): { /* mov dword ptr [0x67978], 0 */ tick(s,UINT32_C(0x2626f),10); wr(s,(sb(s,3)+(UINT32_C(0x67978))),UINT32_C(0x0),32); }
case UINT32_C(0x26279): { /* mov byte ptr [0x6797e], 0 */ tick(s,UINT32_C(0x26279),7); wr(s,(sb(s,3)+(UINT32_C(0x6797e))),UINT32_C(0x0),8); }
case UINT32_C(0x26280): { /* push 0x67964 */ tick(s,UINT32_C(0x26280),5); push(s,UINT32_C(0x67964),32); }
case UINT32_C(0x26285): { /* call 0x16424 */ tick(s,UINT32_C(0x26285),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x2628a),32);s->ip=target;return; }
case UINT32_C(0x2628a): { /* add esp, 4 */ tick(s,UINT32_C(0x2628a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2628d): { /* push eax */ tick(s,UINT32_C(0x2628d),1); push(s,s->r[0],32); }
case UINT32_C(0x2628e): { /* movzx ebx, si */ tick(s,UINT32_C(0x2628e),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x26291): { /* push ebx */ tick(s,UINT32_C(0x26291),1); push(s,s->r[3],32); }
case UINT32_C(0x26292): { /* call 0x1649c */ tick(s,UINT32_C(0x26292),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x26297),32);s->ip=target;return; }
case UINT32_C(0x26297): { /* add esp, 8 */ tick(s,UINT32_C(0x26297),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2629a): { /* push ebx */ tick(s,UINT32_C(0x2629a),1); push(s,s->r[3],32); }
case UINT32_C(0x2629b): { /* call 0x16500 */ tick(s,UINT32_C(0x2629b),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x262a0),32);s->ip=target;return; }
case UINT32_C(0x262a0): { /* add esp, 4 */ tick(s,UINT32_C(0x262a0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x262a3): { /* pop esi */ tick(s,UINT32_C(0x262a3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x262a4): { /* pop ebx */ tick(s,UINT32_C(0x262a4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x262a5): { /* ret  */ tick(s,UINT32_C(0x262a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x262a8): { /* add eax, 0xd000264 */ tick(s,UINT32_C(0x262a8),5); uint32_t a=s->r[0],b=UINT32_C(0xd000264),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x262ad): { /* add al, byte ptr fs:[eax] */ tick(s,UINT32_C(0x262ad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,4)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x262b0): { /* int3  */ tick(s,UINT32_C(0x262b0),1); fail(s,"guest INT3"); }
case UINT32_C(0x262c0): { /* push ebx */ tick(s,UINT32_C(0x262c0),1); push(s,s->r[3],32); }
case UINT32_C(0x262c1): { /* sub esp, 4 */ tick(s,UINT32_C(0x262c1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x262c4): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x262c4),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x262c8): { /* push ebx */ tick(s,UINT32_C(0x262c8),1); push(s,s->r[3],32); }
case UINT32_C(0x262c9): { /* call 0x4912c */ tick(s,UINT32_C(0x262c9),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x262ce),32);s->ip=target;return; }
case UINT32_C(0x262ce): { /* add esp, 4 */ tick(s,UINT32_C(0x262ce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x262d1): { /* test al, al */ tick(s,UINT32_C(0x262d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x262d3): { /* jne 0x264e2 */ tick(s,UINT32_C(0x262d3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x264e2);return;} }
case UINT32_C(0x262d9): { /* cmp word ptr [ebx], 0xb */ tick(s,UINT32_C(0x262d9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x262dd): { /* jne 0x2630c */ tick(s,UINT32_C(0x262dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2630c);return;} }
case UINT32_C(0x262df): { /* push 1 */ tick(s,UINT32_C(0x262df),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x262e1): { /* push 0x61d48 */ tick(s,UINT32_C(0x262e1),5); push(s,UINT32_C(0x61d48),32); }
case UINT32_C(0x262e6): { /* call 0x15ad8 */ tick(s,UINT32_C(0x262e6),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x262eb),32);s->ip=target;return; }
case UINT32_C(0x262eb): { /* add esp, 4 */ tick(s,UINT32_C(0x262eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x262ee): { /* movzx eax, ax */ tick(s,UINT32_C(0x262ee),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x262f1): { /* push eax */ tick(s,UINT32_C(0x262f1),1); push(s,s->r[0],32); }
case UINT32_C(0x262f2): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x262f2),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x262f7): { /* push eax */ tick(s,UINT32_C(0x262f7),1); push(s,s->r[0],32); }
case UINT32_C(0x262f8): { /* call 0x301dc */ tick(s,UINT32_C(0x262f8),5); uint32_t target=UINT32_C(0x301dc);push(s,UINT32_C(0x262fd),32);s->ip=target;return; }
case UINT32_C(0x262fd): { /* add esp, 0xc */ tick(s,UINT32_C(0x262fd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26300): { /* mov byte ptr [0x6f554], 1 */ tick(s,UINT32_C(0x26300),7); wr(s,(sb(s,3)+(UINT32_C(0x6f554))),UINT32_C(0x1),8); }
case UINT32_C(0x26307): { /* add esp, 4 */ tick(s,UINT32_C(0x26307),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2630a): { /* pop ebx */ tick(s,UINT32_C(0x2630a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2630b): { /* ret  */ tick(s,UINT32_C(0x2630b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2630c): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x2630c),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x26316): { /* mov byte ptr [0x67919], al */ tick(s,UINT32_C(0x26316),5); wr(s,(sb(s,3)+(UINT32_C(0x67919))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2631b): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2631b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x2631e): { /* call 0x48e10 */ tick(s,UINT32_C(0x2631e),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x26323),32);s->ip=target;return; }
case UINT32_C(0x26323): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x26323),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26327): { /* add esp, 4 */ tick(s,UINT32_C(0x26327),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2632a): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2632a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x2632d): { /* call 0x16a54 */ tick(s,UINT32_C(0x2632d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x26332),32);s->ip=target;return; }
case UINT32_C(0x26332): { /* add esp, 4 */ tick(s,UINT32_C(0x26332),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26335): { /* push eax */ tick(s,UINT32_C(0x26335),1); push(s,s->r[0],32); }
case UINT32_C(0x26336): { /* call 0x491f8 */ tick(s,UINT32_C(0x26336),5); uint32_t target=UINT32_C(0x491f8);push(s,UINT32_C(0x2633b),32);s->ip=target;return; }
case UINT32_C(0x2633b): { /* add esp, 4 */ tick(s,UINT32_C(0x2633b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2633e): { /* mov ah, byte ptr [esp] */ tick(s,UINT32_C(0x2633e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26341): { /* and ah, al */ tick(s,UINT32_C(0x26341),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26343): { /* mov byte ptr [0x67920], ah */ tick(s,UINT32_C(0x26343),6); wr(s,(sb(s,3)+(UINT32_C(0x67920))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x26349): { /* mov dword ptr [0x6791c], 0 */ tick(s,UINT32_C(0x26349),10); wr(s,(sb(s,3)+(UINT32_C(0x6791c))),UINT32_C(0x0),32); }
case UINT32_C(0x26353): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x26353),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x26356): { /* call 0x16a54 */ tick(s,UINT32_C(0x26356),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2635b),32);s->ip=target;return; }
case UINT32_C(0x2635b): { /* add esp, 4 */ tick(s,UINT32_C(0x2635b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2635e): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x2635e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x26362): { /* jne 0x2637e */ tick(s,UINT32_C(0x26362),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2637e);return;} }
case UINT32_C(0x26364): { /* push 1 */ tick(s,UINT32_C(0x26364),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x26366): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x26366),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x2636a): { /* push eax */ tick(s,UINT32_C(0x2636a),1); push(s,s->r[0],32); }
case UINT32_C(0x2636b): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x2636b),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x26370): { /* push eax */ tick(s,UINT32_C(0x26370),1); push(s,s->r[0],32); }
case UINT32_C(0x26371): { /* call 0x301dc */ tick(s,UINT32_C(0x26371),5); uint32_t target=UINT32_C(0x301dc);push(s,UINT32_C(0x26376),32);s->ip=target;return; }
case UINT32_C(0x26376): { /* add esp, 0xc */ tick(s,UINT32_C(0x26376),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26379): { /* add esp, 4 */ tick(s,UINT32_C(0x26379),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2637c): { /* pop ebx */ tick(s,UINT32_C(0x2637c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2637d): { /* ret  */ tick(s,UINT32_C(0x2637d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2637e): { /* mov byte ptr [0x6f554], 0 */ tick(s,UINT32_C(0x2637e),7); wr(s,(sb(s,3)+(UINT32_C(0x6f554))),UINT32_C(0x0),8); }
case UINT32_C(0x26385): { /* mov dword ptr [0x6f4f4], 0 */ tick(s,UINT32_C(0x26385),10); wr(s,(sb(s,3)+(UINT32_C(0x6f4f4))),UINT32_C(0x0),32); }
case UINT32_C(0x2638f): { /* mov ax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x2638f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26393): { /* mov word ptr [0x6f550], ax */ tick(s,UINT32_C(0x26393),6); wr(s,(sb(s,3)+(UINT32_C(0x6f550))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26399): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x26399),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x2639d): { /* mov word ptr [0x6f552], ax */ tick(s,UINT32_C(0x2639d),6); wr(s,(sb(s,3)+(UINT32_C(0x6f552))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x263a3): { /* mov al, byte ptr [ebx + 0x18] */ tick(s,UINT32_C(0x263a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x263a6): { /* cmp al, 5 */ tick(s,UINT32_C(0x263a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x263a8): { /* ja 0x2640d */ tick(s,UINT32_C(0x263a8),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2640d);return;} }
case UINT32_C(0x263aa): { /* movzx eax, al */ tick(s,UINT32_C(0x263aa),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x263ad): { /* jmp dword ptr cs:[eax*4 + 0x262a8] */ tick(s,UINT32_C(0x263ad),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x262a8) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x263b5): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x263b5),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x263ba): { /* jne 0x263c3 */ tick(s,UINT32_C(0x263ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x263c3);return;} }
case UINT32_C(0x263bc): { /* call 0x254ec */ tick(s,UINT32_C(0x263bc),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x263c1),32);s->ip=target;return; }
case UINT32_C(0x263c1): { /* jmp 0x2640d */ tick(s,UINT32_C(0x263c1),2); s->ip=UINT32_C(0x2640d);return; }
case UINT32_C(0x263c3): { /* mov byte ptr [0x67957], 1 */ tick(s,UINT32_C(0x263c3),7); wr(s,(sb(s,3)+(UINT32_C(0x67957))),UINT32_C(0x1),8); }
case UINT32_C(0x263ca): { /* jmp 0x2640d */ tick(s,UINT32_C(0x263ca),2); s->ip=UINT32_C(0x2640d);return; }
case UINT32_C(0x263cc): { /* cmp word ptr [ebx + 2], 1 */ tick(s,UINT32_C(0x263cc),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x263d1): { /* jb 0x263e2 */ tick(s,UINT32_C(0x263d1),2); if((s->flags&CF)){s->ip=UINT32_C(0x263e2);return;} }
case UINT32_C(0x263d3): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x263d3),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x263d7): { /* push eax */ tick(s,UINT32_C(0x263d7),1); push(s,s->r[0],32); }
case UINT32_C(0x263d8): { /* call 0x303c4 */ tick(s,UINT32_C(0x263d8),5); uint32_t target=UINT32_C(0x303c4);push(s,UINT32_C(0x263dd),32);s->ip=target;return; }
case UINT32_C(0x263dd): { /* add esp, 4 */ tick(s,UINT32_C(0x263dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x263e0): { /* jmp 0x2640d */ tick(s,UINT32_C(0x263e0),2); s->ip=UINT32_C(0x2640d);return; }
case UINT32_C(0x263e2): { /* mov byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x263e2),7); wr(s,(sb(s,3)+(UINT32_C(0x67957))),UINT32_C(0x0),8); }
case UINT32_C(0x263e9): { /* push ebx */ tick(s,UINT32_C(0x263e9),1); push(s,s->r[3],32); }
case UINT32_C(0x263ea): { /* movzx eax, word ptr [0x6f550] */ tick(s,UINT32_C(0x263ea),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f550))),16)); }
case UINT32_C(0x263f1): { /* push eax */ tick(s,UINT32_C(0x263f1),1); push(s,s->r[0],32); }
case UINT32_C(0x263f2): { /* call 0x14f90 */ tick(s,UINT32_C(0x263f2),5); uint32_t target=UINT32_C(0x14f90);push(s,UINT32_C(0x263f7),32);s->ip=target;return; }
case UINT32_C(0x263f7): { /* add esp, 8 */ tick(s,UINT32_C(0x263f7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x263fa): { /* jmp 0x2640d */ tick(s,UINT32_C(0x263fa),2); s->ip=UINT32_C(0x2640d);return; }
case UINT32_C(0x263fc): { /* mov byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x263fc),7); wr(s,(sb(s,3)+(UINT32_C(0x67957))),UINT32_C(0x0),8); }
case UINT32_C(0x26403): { /* jmp 0x2640d */ tick(s,UINT32_C(0x26403),2); s->ip=UINT32_C(0x2640d);return; }
case UINT32_C(0x26405): { /* mov al, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x26405),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26408): { /* mov byte ptr [0x67957], al */ tick(s,UINT32_C(0x26408),5); wr(s,(sb(s,3)+(UINT32_C(0x67957))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2640d): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x2640d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26414): { /* jne 0x2641f */ tick(s,UINT32_C(0x26414),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2641f);return;} }
case UINT32_C(0x26416): { /* push ebx */ tick(s,UINT32_C(0x26416),1); push(s,s->r[3],32); }
case UINT32_C(0x26417): { /* call 0x342c8 */ tick(s,UINT32_C(0x26417),5); uint32_t target=UINT32_C(0x342c8);push(s,UINT32_C(0x2641c),32);s->ip=target;return; }
case UINT32_C(0x2641c): { /* add esp, 4 */ tick(s,UINT32_C(0x2641c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2641f): { /* push 0 */ tick(s,UINT32_C(0x2641f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26421): { /* push ebx */ tick(s,UINT32_C(0x26421),1); push(s,s->r[3],32); }
case UINT32_C(0x26422): { /* call 0x16a54 */ tick(s,UINT32_C(0x26422),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x26427),32);s->ip=target;return; }
case UINT32_C(0x26427): { /* add esp, 4 */ tick(s,UINT32_C(0x26427),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2642a): { /* push eax */ tick(s,UINT32_C(0x2642a),1); push(s,s->r[0],32); }
case UINT32_C(0x2642b): { /* call 0x24eec */ tick(s,UINT32_C(0x2642b),5); uint32_t target=UINT32_C(0x24eec);push(s,UINT32_C(0x26430),32);s->ip=target;return; }
case UINT32_C(0x26430): { /* add esp, 8 */ tick(s,UINT32_C(0x26430),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26433): { /* call 0x248f8 */ tick(s,UINT32_C(0x26433),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x26438),32);s->ip=target;return; }
case UINT32_C(0x26438): { /* imul eax, eax, 0x12 */ tick(s,UINT32_C(0x26438),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x2643b): { /* mov edx, dword ptr [0x6790c] */ tick(s,UINT32_C(0x2643b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x26441): { /* cmp byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x26441),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26445): { /* jne 0x264dd */ tick(s,UINT32_C(0x26445),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x264dd);return;} }
case UINT32_C(0x2644b): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x2644b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26452): { /* je 0x264d1 */ tick(s,UINT32_C(0x26452),6); if((s->flags&ZF)){s->ip=UINT32_C(0x264d1);return;} }
case UINT32_C(0x26458): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x26458),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x2645b): { /* call 0x16a54 */ tick(s,UINT32_C(0x2645b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x26460),32);s->ip=target;return; }
case UINT32_C(0x26460): { /* add esp, 4 */ tick(s,UINT32_C(0x26460),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26463): { /* push eax */ tick(s,UINT32_C(0x26463),1); push(s,s->r[0],32); }
case UINT32_C(0x26464): { /* call 0x491f8 */ tick(s,UINT32_C(0x26464),5); uint32_t target=UINT32_C(0x491f8);push(s,UINT32_C(0x26469),32);s->ip=target;return; }
case UINT32_C(0x26469): { /* add esp, 4 */ tick(s,UINT32_C(0x26469),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2646c): { /* test al, al */ tick(s,UINT32_C(0x2646c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2646e): { /* jne 0x264d1 */ tick(s,UINT32_C(0x2646e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x264d1);return;} }
case UINT32_C(0x26470): { /* push ebx */ tick(s,UINT32_C(0x26470),1); push(s,s->r[3],32); }
case UINT32_C(0x26471): { /* call 0x26230 */ tick(s,UINT32_C(0x26471),5); uint32_t target=UINT32_C(0x26230);push(s,UINT32_C(0x26476),32);s->ip=target;return; }
case UINT32_C(0x26476): { /* add esp, 4 */ tick(s,UINT32_C(0x26476),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26479): { /* mov dword ptr [0x6795c], eax */ tick(s,UINT32_C(0x26479),5); wr(s,(sb(s,3)+(UINT32_C(0x6795c))),s->r[0],32); }
case UINT32_C(0x2647e): { /* mov byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x2647e),7); wr(s,(sb(s,3)+(UINT32_C(0x67957))),UINT32_C(0x0),8); }
case UINT32_C(0x26485): { /* mov byte ptr [0x67958], 1 */ tick(s,UINT32_C(0x26485),7); wr(s,(sb(s,3)+(UINT32_C(0x67958))),UINT32_C(0x1),8); }
case UINT32_C(0x2648c): { /* push 0 */ tick(s,UINT32_C(0x2648c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2648e): { /* push ebx */ tick(s,UINT32_C(0x2648e),1); push(s,s->r[3],32); }
case UINT32_C(0x2648f): { /* push ebx */ tick(s,UINT32_C(0x2648f),1); push(s,s->r[3],32); }
case UINT32_C(0x26490): { /* call 0x169ac */ tick(s,UINT32_C(0x26490),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x26495),32);s->ip=target;return; }
case UINT32_C(0x26495): { /* add esp, 4 */ tick(s,UINT32_C(0x26495),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26498): { /* push eax */ tick(s,UINT32_C(0x26498),1); push(s,s->r[0],32); }
case UINT32_C(0x26499): { /* push ebx */ tick(s,UINT32_C(0x26499),1); push(s,s->r[3],32); }
case UINT32_C(0x2649a): { /* call 0x34ee0 */ tick(s,UINT32_C(0x2649a),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x2649f),32);s->ip=target;return; }
case UINT32_C(0x2649f): { /* add esp, 4 */ tick(s,UINT32_C(0x2649f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264a2): { /* cbw  */ tick(s,UINT32_C(0x264a2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x264a4): { /* cwde  */ tick(s,UINT32_C(0x264a4),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x264a5): { /* push eax */ tick(s,UINT32_C(0x264a5),1); push(s,s->r[0],32); }
case UINT32_C(0x264a6): { /* call 0x46688 */ tick(s,UINT32_C(0x264a6),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x264ab),32);s->ip=target;return; }
case UINT32_C(0x264ab): { /* add esp, 0x10 */ tick(s,UINT32_C(0x264ab),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264ae): { /* mov ebx, eax */ tick(s,UINT32_C(0x264ae),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x264b0): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x264b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x264b7): { /* je 0x264c3 */ tick(s,UINT32_C(0x264b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x264c3);return;} }
case UINT32_C(0x264b9): { /* call 0x34210 */ tick(s,UINT32_C(0x264b9),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x264be),32);s->ip=target;return; }
case UINT32_C(0x264be): { /* call 0x341f0 */ tick(s,UINT32_C(0x264be),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x264c3),32);s->ip=target;return; }
case UINT32_C(0x264c3): { /* push ebx */ tick(s,UINT32_C(0x264c3),1); push(s,s->r[3],32); }
case UINT32_C(0x264c4): { /* call 0x33c34 */ tick(s,UINT32_C(0x264c4),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x264c9),32);s->ip=target;return; }
case UINT32_C(0x264c9): { /* add esp, 4 */ tick(s,UINT32_C(0x264c9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264cc): { /* add esp, 4 */ tick(s,UINT32_C(0x264cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264cf): { /* pop ebx */ tick(s,UINT32_C(0x264cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x264d0): { /* ret  */ tick(s,UINT32_C(0x264d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x264d1): { /* mov byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x264d1),7); wr(s,(sb(s,3)+(UINT32_C(0x67958))),UINT32_C(0x0),8); }
case UINT32_C(0x264d8): { /* add esp, 4 */ tick(s,UINT32_C(0x264d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264db): { /* pop ebx */ tick(s,UINT32_C(0x264db),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x264dc): { /* ret  */ tick(s,UINT32_C(0x264dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x264dd): { /* call 0x24970 */ tick(s,UINT32_C(0x264dd),5); uint32_t target=UINT32_C(0x24970);push(s,UINT32_C(0x264e2),32);s->ip=target;return; }
case UINT32_C(0x264e2): { /* add esp, 4 */ tick(s,UINT32_C(0x264e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264e5): { /* pop ebx */ tick(s,UINT32_C(0x264e5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x264e6): { /* ret  */ tick(s,UINT32_C(0x264e6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x264e8): { /* push ebx */ tick(s,UINT32_C(0x264e8),1); push(s,s->r[3],32); }
case UINT32_C(0x264e9): { /* push esi */ tick(s,UINT32_C(0x264e9),1); push(s,s->r[6],32); }
case UINT32_C(0x264ea): { /* sub esp, 4 */ tick(s,UINT32_C(0x264ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264ed): { /* call 0x248f8 */ tick(s,UINT32_C(0x264ed),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x264f2),32);s->ip=target;return; }
case UINT32_C(0x264f2): { /* push eax */ tick(s,UINT32_C(0x264f2),1); push(s,s->r[0],32); }
case UINT32_C(0x264f3): { /* call 0x249a4 */ tick(s,UINT32_C(0x264f3),5); uint32_t target=UINT32_C(0x249a4);push(s,UINT32_C(0x264f8),32);s->ip=target;return; }
case UINT32_C(0x264f8): { /* mov ebx, eax */ tick(s,UINT32_C(0x264f8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x264fa): { /* add esp, 4 */ tick(s,UINT32_C(0x264fa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264fd): { /* mov esi, eax */ tick(s,UINT32_C(0x264fd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x264ff): { /* call 0x24980 */ tick(s,UINT32_C(0x264ff),5); uint32_t target=UINT32_C(0x24980);push(s,UINT32_C(0x26504),32);s->ip=target;return; }
case UINT32_C(0x26504): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x26504),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x26508): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x26508),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2650c): { /* jne 0x26515 */ tick(s,UINT32_C(0x2650c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26515);return;} }
case UINT32_C(0x2650e): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x2650e),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x26512): { /* inc dword ptr [ebx + 1] */ tick(s,UINT32_C(0x26512),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),v,32); }
case UINT32_C(0x26515): { /* cmp byte ptr [0x67919], 0 */ tick(s,UINT32_C(0x26515),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67919))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2651c): { /* jne 0x26595 */ tick(s,UINT32_C(0x2651c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26595);return;} }
case UINT32_C(0x26522): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26522),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26529): { /* je 0x26595 */ tick(s,UINT32_C(0x26529),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26595);return;} }
case UINT32_C(0x2652b): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x2652b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26532): { /* je 0x26587 */ tick(s,UINT32_C(0x26532),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26587);return;} }
case UINT32_C(0x26534): { /* call 0x34210 */ tick(s,UINT32_C(0x26534),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x26539),32);s->ip=target;return; }
case UINT32_C(0x26539): { /* call 0x341f0 */ tick(s,UINT32_C(0x26539),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x2653e),32);s->ip=target;return; }
case UINT32_C(0x2653e): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x2653e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x26544): { /* call 0x342c8 */ tick(s,UINT32_C(0x26544),5); uint32_t target=UINT32_C(0x342c8);push(s,UINT32_C(0x26549),32);s->ip=target;return; }
case UINT32_C(0x26549): { /* add esp, 4 */ tick(s,UINT32_C(0x26549),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2654c): { /* call 0x34210 */ tick(s,UINT32_C(0x2654c),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x26551),32);s->ip=target;return; }
case UINT32_C(0x26551): { /* push 3 */ tick(s,UINT32_C(0x26551),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x26553): { /* call 0x34230 */ tick(s,UINT32_C(0x26553),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x26558),32);s->ip=target;return; }
case UINT32_C(0x26558): { /* add esp, 4 */ tick(s,UINT32_C(0x26558),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2655b): { /* push 1 */ tick(s,UINT32_C(0x2655b),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2655d): { /* call 0x3425c */ tick(s,UINT32_C(0x2655d),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26562),32);s->ip=target;return; }
case UINT32_C(0x26562): { /* add esp, 4 */ tick(s,UINT32_C(0x26562),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26565): { /* push 0 */ tick(s,UINT32_C(0x26565),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26567): { /* call 0x3425c */ tick(s,UINT32_C(0x26567),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x2656c),32);s->ip=target;return; }
case UINT32_C(0x2656c): { /* add esp, 4 */ tick(s,UINT32_C(0x2656c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2656f): { /* push 2 */ tick(s,UINT32_C(0x2656f),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x26571): { /* call 0x3425c */ tick(s,UINT32_C(0x26571),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26576),32);s->ip=target;return; }
case UINT32_C(0x26576): { /* add esp, 4 */ tick(s,UINT32_C(0x26576),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26579): { /* call 0x31e70 */ tick(s,UINT32_C(0x26579),5); uint32_t target=UINT32_C(0x31e70);push(s,UINT32_C(0x2657e),32);s->ip=target;return; }
case UINT32_C(0x2657e): { /* mov byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x2657e),7); wr(s,(sb(s,3)+(UINT32_C(0x67918))),UINT32_C(0x0),8); }
case UINT32_C(0x26585): { /* jmp 0x26595 */ tick(s,UINT32_C(0x26585),2); s->ip=UINT32_C(0x26595);return; }
case UINT32_C(0x26587): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x26587),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x2658d): { /* call 0x342c8 */ tick(s,UINT32_C(0x2658d),5); uint32_t target=UINT32_C(0x342c8);push(s,UINT32_C(0x26592),32);s->ip=target;return; }
case UINT32_C(0x26592): { /* add esp, 4 */ tick(s,UINT32_C(0x26592),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26595): { /* push 1 */ tick(s,UINT32_C(0x26595),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x26597): { /* call 0x25358 */ tick(s,UINT32_C(0x26597),5); uint32_t target=UINT32_C(0x25358);push(s,UINT32_C(0x2659c),32);s->ip=target;return; }
case UINT32_C(0x2659c): { /* add esp, 4 */ tick(s,UINT32_C(0x2659c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2659f): { /* mov byte ptr [0x67919], 1 */ tick(s,UINT32_C(0x2659f),7); wr(s,(sb(s,3)+(UINT32_C(0x67919))),UINT32_C(0x1),8); }
case UINT32_C(0x265a6): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x265a6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x265ab): { /* shl eax, 4 */ tick(s,UINT32_C(0x265ab),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x265ae): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x265ae),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x265b4): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x265b4),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x265b8): { /* inc eax */ tick(s,UINT32_C(0x265b8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x265b9): { /* push eax */ tick(s,UINT32_C(0x265b9),1); push(s,s->r[0],32); }
case UINT32_C(0x265ba): { /* push dword ptr [esi + 5] */ tick(s,UINT32_C(0x265ba),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[6])),32),32); }
case UINT32_C(0x265bd): { /* call 0x16a54 */ tick(s,UINT32_C(0x265bd),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x265c2),32);s->ip=target;return; }
case UINT32_C(0x265c2): { /* add esp, 4 */ tick(s,UINT32_C(0x265c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x265c5): { /* push eax */ tick(s,UINT32_C(0x265c5),1); push(s,s->r[0],32); }
case UINT32_C(0x265c6): { /* call 0x26c2c */ tick(s,UINT32_C(0x265c6),5); uint32_t target=UINT32_C(0x26c2c);push(s,UINT32_C(0x265cb),32);s->ip=target;return; }
case UINT32_C(0x265cb): { /* add esp, 8 */ tick(s,UINT32_C(0x265cb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x265ce): { /* mov ebx, eax */ tick(s,UINT32_C(0x265ce),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x265d0): { /* mov eax, ebx */ tick(s,UINT32_C(0x265d0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x265d2): { /* dec ebx */ tick(s,UINT32_C(0x265d2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x265d3): { /* test eax, eax */ tick(s,UINT32_C(0x265d3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x265d5): { /* je 0x265e3 */ tick(s,UINT32_C(0x265d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x265e3);return;} }
case UINT32_C(0x265d7): { /* push 0 */ tick(s,UINT32_C(0x265d7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x265d9): { /* call 0x25054 */ tick(s,UINT32_C(0x265d9),5); uint32_t target=UINT32_C(0x25054);push(s,UINT32_C(0x265de),32);s->ip=target;return; }
case UINT32_C(0x265de): { /* add esp, 4 */ tick(s,UINT32_C(0x265de),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x265e1): { /* jmp 0x265d0 */ tick(s,UINT32_C(0x265e1),2); s->ip=UINT32_C(0x265d0);return; }
case UINT32_C(0x265e3): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x265e3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x265e7): { /* je 0x265ee */ tick(s,UINT32_C(0x265e7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x265ee);return;} }
case UINT32_C(0x265e9): { /* call 0x25424 */ tick(s,UINT32_C(0x265e9),5); uint32_t target=UINT32_C(0x25424);push(s,UINT32_C(0x265ee),32);s->ip=target;return; }
case UINT32_C(0x265ee): { /* add esp, 4 */ tick(s,UINT32_C(0x265ee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x265f1): { /* pop esi */ tick(s,UINT32_C(0x265f1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x265f2): { /* pop ebx */ tick(s,UINT32_C(0x265f2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x265f3): { /* ret  */ tick(s,UINT32_C(0x265f3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x265f4): { /* push ecx */ tick(s,UINT32_C(0x265f4),1); push(s,s->r[1],32); }
case UINT32_C(0x265f5): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x265f5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x265f8): { /* xchg byte ptr [esi + 2], ah */ tick(s,UINT32_C(0x265f8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8),b=((s->r[0] >> 8) & UINT32_C(0xff));wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((a) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x265fb): { /* add byte ptr [ebx - 0x74fffd9a], cl */ tick(s,UINT32_C(0x265fb),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8b000266) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8b000266) + s->r[3])),v,8); }
case UINT32_C(0x26601): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26601),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26604): { /* mov esp, dword ptr [esi + 2] */ tick(s,UINT32_C(0x26604),3); s->r[4]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x26607): { /* add byte ptr [esi - 0x74fffd9a], al */ tick(s,UINT32_C(0x26607),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8b000266) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8b000266) + s->r[6])),v,8); }
case UINT32_C(0x2660d): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2660d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26610): { /* mov esp, dword ptr [esi + 2] */ tick(s,UINT32_C(0x26610),3); s->r[4]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),32)); }
case UINT32_C(0x26613): { /* add byte ptr [esi + 0x53000266], al */ tick(s,UINT32_C(0x26613),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x53000266) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x53000266) + s->r[6])),v,8); }
s->ip=UINT32_C(0x26619);return;
case UINT32_C(0x26618): { /* push ebx */ tick(s,UINT32_C(0x26618),1); push(s,s->r[3],32); }
case UINT32_C(0x26619): { /* push esi */ tick(s,UINT32_C(0x26619),1); push(s,s->r[6],32); }
case UINT32_C(0x2661a): { /* push edi */ tick(s,UINT32_C(0x2661a),1); push(s,s->r[7],32); }
case UINT32_C(0x2661b): { /* push ebp */ tick(s,UINT32_C(0x2661b),1); push(s,s->r[5],32); }
case UINT32_C(0x2661c): { /* mov ebp, esp */ tick(s,UINT32_C(0x2661c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2661e): { /* sub esp, 4 */ tick(s,UINT32_C(0x2661e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26621): { /* call 0x248f8 */ tick(s,UINT32_C(0x26621),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x26626),32);s->ip=target;return; }
case UINT32_C(0x26626): { /* push eax */ tick(s,UINT32_C(0x26626),1); push(s,s->r[0],32); }
case UINT32_C(0x26627): { /* call 0x249a4 */ tick(s,UINT32_C(0x26627),5); uint32_t target=UINT32_C(0x249a4);push(s,UINT32_C(0x2662c),32);s->ip=target;return; }
case UINT32_C(0x2662c): { /* mov ebx, eax */ tick(s,UINT32_C(0x2662c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2662e): { /* add esp, 4 */ tick(s,UINT32_C(0x2662e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26631): { /* call 0x24980 */ tick(s,UINT32_C(0x26631),5); uint32_t target=UINT32_C(0x24980);push(s,UINT32_C(0x26636),32);s->ip=target;return; }
case UINT32_C(0x26636): { /* mov edx, eax */ tick(s,UINT32_C(0x26636),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x26638): { /* mov edi, eax */ tick(s,UINT32_C(0x26638),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2663a): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x2663a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2663d): { /* sub eax, 2 */ tick(s,UINT32_C(0x2663d),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26640): { /* cmp ax, 8 */ tick(s,UINT32_C(0x26640),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x26644): { /* ja 0x2668b */ tick(s,UINT32_C(0x26644),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2668b);return;} }
case UINT32_C(0x26646): { /* movzx eax, ax */ tick(s,UINT32_C(0x26646),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x26649): { /* jmp dword ptr cs:[eax*4 + 0x265f4] */ tick(s,UINT32_C(0x26649),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x265f4) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x26651): { /* cmp byte ptr [edx + 6], 0 */ tick(s,UINT32_C(0x26651),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26655): { /* jne 0x2668b */ tick(s,UINT32_C(0x26655),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2668b);return;} }
case UINT32_C(0x26657): { /* test ebx, ebx */ tick(s,UINT32_C(0x26657),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x26659): { /* je 0x26686 */ tick(s,UINT32_C(0x26659),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26686);return;} }
case UINT32_C(0x2665b): { /* cmp byte ptr [ebx], 2 */ tick(s,UINT32_C(0x2665b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2665e): { /* jne 0x26686 */ tick(s,UINT32_C(0x2665e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26686);return;} }
case UINT32_C(0x26660): { /* cmp dword ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x26660),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x26664): { /* jne 0x26686 */ tick(s,UINT32_C(0x26664),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26686);return;} }
case UINT32_C(0x26666): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x26666),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x26669): { /* mov edx, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x26669),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x2666c): { /* cmp edx, dword ptr [eax + 6] */ tick(s,UINT32_C(0x2666c),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2666f): { /* jne 0x26686 */ tick(s,UINT32_C(0x2666f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26686);return;} }
case UINT32_C(0x26671): { /* movzx eax, word ptr [ebp + 0x18] */ tick(s,UINT32_C(0x26671),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),16)); }
case UINT32_C(0x26675): { /* push eax */ tick(s,UINT32_C(0x26675),1); push(s,s->r[0],32); }
case UINT32_C(0x26676): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x26676),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x26679): { /* call 0x264e8 */ tick(s,UINT32_C(0x26679),5); uint32_t target=UINT32_C(0x264e8);push(s,UINT32_C(0x2667e),32);s->ip=target;return; }
case UINT32_C(0x2667e): { /* add esp, 8 */ tick(s,UINT32_C(0x2667e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26681): { /* leave  */ tick(s,UINT32_C(0x26681),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x26682): { /* pop edi */ tick(s,UINT32_C(0x26682),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26683): { /* pop esi */ tick(s,UINT32_C(0x26683),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26684): { /* pop ebx */ tick(s,UINT32_C(0x26684),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26685): { /* ret  */ tick(s,UINT32_C(0x26685),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26686): { /* call 0x254ec */ tick(s,UINT32_C(0x26686),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x2668b),32);s->ip=target;return; }
case UINT32_C(0x2668b): { /* cmp byte ptr [0x67919], 0 */ tick(s,UINT32_C(0x2668b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67919))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26692): { /* jne 0x266b2 */ tick(s,UINT32_C(0x26692),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x266b2);return;} }
case UINT32_C(0x26694): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26694),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2669b): { /* je 0x266b2 */ tick(s,UINT32_C(0x2669b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x266b2);return;} }
case UINT32_C(0x2669d): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x2669d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x266a4): { /* je 0x266b2 */ tick(s,UINT32_C(0x266a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x266b2);return;} }
case UINT32_C(0x266a6): { /* call 0x34210 */ tick(s,UINT32_C(0x266a6),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x266ab),32);s->ip=target;return; }
case UINT32_C(0x266ab): { /* call 0x341f0 */ tick(s,UINT32_C(0x266ab),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x266b0),32);s->ip=target;return; }
case UINT32_C(0x266b0): { /* jmp 0x266bc */ tick(s,UINT32_C(0x266b0),2); s->ip=UINT32_C(0x266bc);return; }
case UINT32_C(0x266b2): { /* push 1 */ tick(s,UINT32_C(0x266b2),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x266b4): { /* call 0x25358 */ tick(s,UINT32_C(0x266b4),5); uint32_t target=UINT32_C(0x25358);push(s,UINT32_C(0x266b9),32);s->ip=target;return; }
case UINT32_C(0x266b9): { /* add esp, 4 */ tick(s,UINT32_C(0x266b9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x266bc): { /* movzx eax, word ptr [ebp + 0x18] */ tick(s,UINT32_C(0x266bc),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),16)); }
case UINT32_C(0x266c0): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x266c0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x266c3): { /* shl eax, 4 */ tick(s,UINT32_C(0x266c3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x266c6): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x266c6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x266cc): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x266cc),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x266d0): { /* inc eax */ tick(s,UINT32_C(0x266d0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x266d1): { /* push eax */ tick(s,UINT32_C(0x266d1),1); push(s,s->r[0],32); }
case UINT32_C(0x266d2): { /* call 0x3fccc */ tick(s,UINT32_C(0x266d2),5); uint32_t target=UINT32_C(0x3fccc);push(s,UINT32_C(0x266d7),32);s->ip=target;return; }
case UINT32_C(0x266d7): { /* mov ebx, eax */ tick(s,UINT32_C(0x266d7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x266d9): { /* add esp, 4 */ tick(s,UINT32_C(0x266d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x266dc): { /* mov esi, eax */ tick(s,UINT32_C(0x266dc),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x266de): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x266de),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x266e5): { /* je 0x26741 */ tick(s,UINT32_C(0x266e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26741);return;} }
case UINT32_C(0x266e7): { /* push 0 */ tick(s,UINT32_C(0x266e7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x266e9): { /* push eax */ tick(s,UINT32_C(0x266e9),1); push(s,s->r[0],32); }
case UINT32_C(0x266ea): { /* push eax */ tick(s,UINT32_C(0x266ea),1); push(s,s->r[0],32); }
case UINT32_C(0x266eb): { /* call 0x169ac */ tick(s,UINT32_C(0x266eb),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x266f0),32);s->ip=target;return; }
case UINT32_C(0x266f0): { /* add esp, 4 */ tick(s,UINT32_C(0x266f0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x266f3): { /* push eax */ tick(s,UINT32_C(0x266f3),1); push(s,s->r[0],32); }
case UINT32_C(0x266f4): { /* push ebx */ tick(s,UINT32_C(0x266f4),1); push(s,s->r[3],32); }
case UINT32_C(0x266f5): { /* call 0x34ee0 */ tick(s,UINT32_C(0x266f5),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x266fa),32);s->ip=target;return; }
case UINT32_C(0x266fa): { /* add esp, 4 */ tick(s,UINT32_C(0x266fa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x266fd): { /* cbw  */ tick(s,UINT32_C(0x266fd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x266ff): { /* cwde  */ tick(s,UINT32_C(0x266ff),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x26700): { /* push eax */ tick(s,UINT32_C(0x26700),1); push(s,s->r[0],32); }
case UINT32_C(0x26701): { /* call 0x46688 */ tick(s,UINT32_C(0x26701),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x26706),32);s->ip=target;return; }
case UINT32_C(0x26706): { /* mov ebx, eax */ tick(s,UINT32_C(0x26706),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26708): { /* add esp, 0x10 */ tick(s,UINT32_C(0x26708),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2670b): { /* call 0x31e58 */ tick(s,UINT32_C(0x2670b),5); uint32_t target=UINT32_C(0x31e58);push(s,UINT32_C(0x26710),32);s->ip=target;return; }
case UINT32_C(0x26710): { /* call 0x341f0 */ tick(s,UINT32_C(0x26710),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x26715),32);s->ip=target;return; }
case UINT32_C(0x26715): { /* push ebx */ tick(s,UINT32_C(0x26715),1); push(s,s->r[3],32); }
case UINT32_C(0x26716): { /* call 0x3f220 */ tick(s,UINT32_C(0x26716),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2671b),32);s->ip=target;return; }
case UINT32_C(0x2671b): { /* add esp, 4 */ tick(s,UINT32_C(0x2671b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2671e): { /* push dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2671e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),32); }
case UINT32_C(0x26721): { /* push eax */ tick(s,UINT32_C(0x26721),1); push(s,s->r[0],32); }
case UINT32_C(0x26722): { /* push dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x26722),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32),32); }
case UINT32_C(0x26725): { /* call 0x25f70 */ tick(s,UINT32_C(0x26725),5); uint32_t target=UINT32_C(0x25f70);push(s,UINT32_C(0x2672a),32);s->ip=target;return; }
case UINT32_C(0x2672a): { /* add esp, 0xc */ tick(s,UINT32_C(0x2672a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2672d): { /* call 0x249d0 */ tick(s,UINT32_C(0x2672d),5); uint32_t target=UINT32_C(0x249d0);push(s,UINT32_C(0x26732),32);s->ip=target;return; }
case UINT32_C(0x26732): { /* call 0x34190 */ tick(s,UINT32_C(0x26732),5); uint32_t target=UINT32_C(0x34190);push(s,UINT32_C(0x26737),32);s->ip=target;return; }
case UINT32_C(0x26737): { /* call 0x34210 */ tick(s,UINT32_C(0x26737),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x2673c),32);s->ip=target;return; }
case UINT32_C(0x2673c): { /* call 0x341f0 */ tick(s,UINT32_C(0x2673c),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x26741),32);s->ip=target;return; }
case UINT32_C(0x26741): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x26741),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26748): { /* je 0x26754 */ tick(s,UINT32_C(0x26748),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26754);return;} }
case UINT32_C(0x2674a): { /* call 0x34210 */ tick(s,UINT32_C(0x2674a),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x2674f),32);s->ip=target;return; }
case UINT32_C(0x2674f): { /* jmp 0x26862 */ tick(s,UINT32_C(0x2674f),5); s->ip=UINT32_C(0x26862);return; }
case UINT32_C(0x26754): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x26754),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2675b): { /* je 0x26785 */ tick(s,UINT32_C(0x2675b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26785);return;} }
case UINT32_C(0x2675d): { /* push 0 */ tick(s,UINT32_C(0x2675d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2675f): { /* push esi */ tick(s,UINT32_C(0x2675f),1); push(s,s->r[6],32); }
case UINT32_C(0x26760): { /* push esi */ tick(s,UINT32_C(0x26760),1); push(s,s->r[6],32); }
case UINT32_C(0x26761): { /* call 0x169ac */ tick(s,UINT32_C(0x26761),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x26766),32);s->ip=target;return; }
case UINT32_C(0x26766): { /* add esp, 4 */ tick(s,UINT32_C(0x26766),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26769): { /* push eax */ tick(s,UINT32_C(0x26769),1); push(s,s->r[0],32); }
case UINT32_C(0x2676a): { /* movsx ebx, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x2676a),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x26771): { /* push edi */ tick(s,UINT32_C(0x26771),1); push(s,s->r[7],32); }
case UINT32_C(0x26772): { /* call 0x16880 */ tick(s,UINT32_C(0x26772),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x26777),32);s->ip=target;return; }
case UINT32_C(0x26777): { /* add esp, 4 */ tick(s,UINT32_C(0x26777),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2677a): { /* cmp eax, ebx */ tick(s,UINT32_C(0x2677a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x2677c): { /* setne al */ tick(s,UINT32_C(0x2677c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2677f): { /* movzx eax, al */ tick(s,UINT32_C(0x2677f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x26782): { /* push eax */ tick(s,UINT32_C(0x26782),1); push(s,s->r[0],32); }
case UINT32_C(0x26783): { /* jmp 0x26794 */ tick(s,UINT32_C(0x26783),2); s->ip=UINT32_C(0x26794);return; }
case UINT32_C(0x26785): { /* push 0 */ tick(s,UINT32_C(0x26785),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26787): { /* push esi */ tick(s,UINT32_C(0x26787),1); push(s,s->r[6],32); }
case UINT32_C(0x26788): { /* push esi */ tick(s,UINT32_C(0x26788),1); push(s,s->r[6],32); }
case UINT32_C(0x26789): { /* call 0x169ac */ tick(s,UINT32_C(0x26789),5); uint32_t target=UINT32_C(0x169ac);push(s,UINT32_C(0x2678e),32);s->ip=target;return; }
case UINT32_C(0x2678e): { /* add esp, 4 */ tick(s,UINT32_C(0x2678e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26791): { /* push eax */ tick(s,UINT32_C(0x26791),1); push(s,s->r[0],32); }
case UINT32_C(0x26792): { /* push 1 */ tick(s,UINT32_C(0x26792),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x26794): { /* call 0x46688 */ tick(s,UINT32_C(0x26794),5); uint32_t target=UINT32_C(0x46688);push(s,UINT32_C(0x26799),32);s->ip=target;return; }
case UINT32_C(0x26799): { /* add esp, 0x10 */ tick(s,UINT32_C(0x26799),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2679c): { /* mov esi, eax */ tick(s,UINT32_C(0x2679c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x2679e): { /* cmp byte ptr [0x67919], 0 */ tick(s,UINT32_C(0x2679e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67919))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x267a5): { /* jne 0x26828 */ tick(s,UINT32_C(0x267a5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26828);return;} }
case UINT32_C(0x267ab): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x267ab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x267b2): { /* je 0x26828 */ tick(s,UINT32_C(0x267b2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26828);return;} }
case UINT32_C(0x267b4): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x267b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x267bb): { /* je 0x2681a */ tick(s,UINT32_C(0x267bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2681a);return;} }
case UINT32_C(0x267bd): { /* call 0x34210 */ tick(s,UINT32_C(0x267bd),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x267c2),32);s->ip=target;return; }
case UINT32_C(0x267c2): { /* call 0x341f0 */ tick(s,UINT32_C(0x267c2),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x267c7),32);s->ip=target;return; }
case UINT32_C(0x267c7): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x267c7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x267cd): { /* call 0x342c8 */ tick(s,UINT32_C(0x267cd),5); uint32_t target=UINT32_C(0x342c8);push(s,UINT32_C(0x267d2),32);s->ip=target;return; }
case UINT32_C(0x267d2): { /* add esp, 4 */ tick(s,UINT32_C(0x267d2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x267d5): { /* call 0x34210 */ tick(s,UINT32_C(0x267d5),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x267da),32);s->ip=target;return; }
case UINT32_C(0x267da): { /* push 4 */ tick(s,UINT32_C(0x267da),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x267dc): { /* call 0x34230 */ tick(s,UINT32_C(0x267dc),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x267e1),32);s->ip=target;return; }
case UINT32_C(0x267e1): { /* add esp, 4 */ tick(s,UINT32_C(0x267e1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x267e4): { /* push 1 */ tick(s,UINT32_C(0x267e4),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x267e6): { /* call 0x3425c */ tick(s,UINT32_C(0x267e6),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x267eb),32);s->ip=target;return; }
case UINT32_C(0x267eb): { /* add esp, 4 */ tick(s,UINT32_C(0x267eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x267ee): { /* push 2 */ tick(s,UINT32_C(0x267ee),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x267f0): { /* call 0x3425c */ tick(s,UINT32_C(0x267f0),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x267f5),32);s->ip=target;return; }
case UINT32_C(0x267f5): { /* add esp, 4 */ tick(s,UINT32_C(0x267f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x267f8): { /* push 0 */ tick(s,UINT32_C(0x267f8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x267fa): { /* call 0x3425c */ tick(s,UINT32_C(0x267fa),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x267ff),32);s->ip=target;return; }
case UINT32_C(0x267ff): { /* add esp, 4 */ tick(s,UINT32_C(0x267ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26802): { /* push 3 */ tick(s,UINT32_C(0x26802),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x26804): { /* call 0x3425c */ tick(s,UINT32_C(0x26804),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26809),32);s->ip=target;return; }
case UINT32_C(0x26809): { /* add esp, 4 */ tick(s,UINT32_C(0x26809),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2680c): { /* call 0x31e70 */ tick(s,UINT32_C(0x2680c),5); uint32_t target=UINT32_C(0x31e70);push(s,UINT32_C(0x26811),32);s->ip=target;return; }
case UINT32_C(0x26811): { /* mov byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x26811),7); wr(s,(sb(s,3)+(UINT32_C(0x67918))),UINT32_C(0x0),8); }
case UINT32_C(0x26818): { /* jmp 0x26828 */ tick(s,UINT32_C(0x26818),2); s->ip=UINT32_C(0x26828);return; }
case UINT32_C(0x2681a): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x2681a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x26820): { /* call 0x342c8 */ tick(s,UINT32_C(0x26820),5); uint32_t target=UINT32_C(0x342c8);push(s,UINT32_C(0x26825),32);s->ip=target;return; }
case UINT32_C(0x26825): { /* add esp, 4 */ tick(s,UINT32_C(0x26825),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26828): { /* push esi */ tick(s,UINT32_C(0x26828),1); push(s,s->r[6],32); }
case UINT32_C(0x26829): { /* call 0x3f220 */ tick(s,UINT32_C(0x26829),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2682e),32);s->ip=target;return; }
case UINT32_C(0x2682e): { /* mov ebx, eax */ tick(s,UINT32_C(0x2682e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26830): { /* add esp, 4 */ tick(s,UINT32_C(0x26830),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26833): { /* movzx eax, word ptr [ebp + 0x18] */ tick(s,UINT32_C(0x26833),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),16)); }
case UINT32_C(0x26837): { /* push eax */ tick(s,UINT32_C(0x26837),1); push(s,s->r[0],32); }
case UINT32_C(0x26838): { /* push ebx */ tick(s,UINT32_C(0x26838),1); push(s,s->r[3],32); }
case UINT32_C(0x26839): { /* push edi */ tick(s,UINT32_C(0x26839),1); push(s,s->r[7],32); }
case UINT32_C(0x2683a): { /* call 0x2e4b4 */ tick(s,UINT32_C(0x2683a),5); uint32_t target=UINT32_C(0x2e4b4);push(s,UINT32_C(0x2683f),32);s->ip=target;return; }
case UINT32_C(0x2683f): { /* add esp, 0xc */ tick(s,UINT32_C(0x2683f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26842): { /* push ebx */ tick(s,UINT32_C(0x26842),1); push(s,s->r[3],32); }
case UINT32_C(0x26843): { /* call 0x347fc */ tick(s,UINT32_C(0x26843),5); uint32_t target=UINT32_C(0x347fc);push(s,UINT32_C(0x26848),32);s->ip=target;return; }
case UINT32_C(0x26848): { /* add esp, 4 */ tick(s,UINT32_C(0x26848),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2684b): { /* push ebx */ tick(s,UINT32_C(0x2684b),1); push(s,s->r[3],32); }
case UINT32_C(0x2684c): { /* call 0x16a54 */ tick(s,UINT32_C(0x2684c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x26851),32);s->ip=target;return; }
case UINT32_C(0x26851): { /* add esp, 4 */ tick(s,UINT32_C(0x26851),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26854): { /* push eax */ tick(s,UINT32_C(0x26854),1); push(s,s->r[0],32); }
case UINT32_C(0x26855): { /* call 0x16908 */ tick(s,UINT32_C(0x26855),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x2685a),32);s->ip=target;return; }
case UINT32_C(0x2685a): { /* add esp, 4 */ tick(s,UINT32_C(0x2685a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2685d): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x2685d),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x26862): { /* push 0 */ tick(s,UINT32_C(0x26862),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26864): { /* call 0x25054 */ tick(s,UINT32_C(0x26864),5); uint32_t target=UINT32_C(0x25054);push(s,UINT32_C(0x26869),32);s->ip=target;return; }
case UINT32_C(0x26869): { /* add esp, 4 */ tick(s,UINT32_C(0x26869),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2686c): { /* leave  */ tick(s,UINT32_C(0x2686c),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x2686d): { /* pop edi */ tick(s,UINT32_C(0x2686d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2686e): { /* pop esi */ tick(s,UINT32_C(0x2686e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2686f): { /* pop ebx */ tick(s,UINT32_C(0x2686f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26870): { /* ret  */ tick(s,UINT32_C(0x26870),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26874): { /* wait  */ tick(s,UINT32_C(0x26874),1);  }
case UINT32_C(0x26875): { /* imul eax, dword ptr [edx], 0 */ tick(s,UINT32_C(0x26875),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x26878): { /* mov ecx, 0x1500026b */ tick(s,UINT32_C(0x26878),5); s->r[1]=(UINT32_C(0x1500026b)); }
case UINT32_C(0x2687d): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x2687d),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2687e): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x2687e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26880): { /* cmpsd dword ptr [esi], dword ptr es:[edi] */ tick(s,UINT32_C(0x26880),1); stringop(s,3,32,0,3,32); }
case UINT32_C(0x26881): { /* imul eax, dword ptr [edx], 0 */ tick(s,UINT32_C(0x26881),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x26884): { /* adc eax, 0xd100026c */ tick(s,UINT32_C(0x26884),5); uint32_t a=s->r[0],b=UINT32_C(0xd100026c),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26889): { /* imul eax, dword ptr [edx], 0 */ tick(s,UINT32_C(0x26889),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x2688c): { /* adc eax, 0x1500026c */ tick(s,UINT32_C(0x2688c),5); uint32_t a=s->r[0],b=UINT32_C(0x1500026c),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26891): { /* insb byte ptr es:[edi], dx */ tick(s,UINT32_C(0x26891),1); fail(s,"unsupported insb"); }
case UINT32_C(0x26892): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26892),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26894): { /* lds ebp, ptr [ebx + 2] */ tick(s,UINT32_C(0x26894),3); uint32_t a=(sb(s,3)+(UINT32_C(0x2) + s->r[3])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[5]=(v);s->seg[3]=sel; }
case UINT32_C(0x26897): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x26897),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x2689a);return;
case UINT32_C(0x26898): { /* push ebx */ tick(s,UINT32_C(0x26898),1); push(s,s->r[3],32); }
case UINT32_C(0x26899): { /* push esi */ tick(s,UINT32_C(0x26899),1); push(s,s->r[6],32); }
case UINT32_C(0x2689a): { /* push edi */ tick(s,UINT32_C(0x2689a),1); push(s,s->r[7],32); }
case UINT32_C(0x2689b): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x2689b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x2689f): { /* call 0x4912c */ tick(s,UINT32_C(0x2689f),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x268a4),32);s->ip=target;return; }
case UINT32_C(0x268a4): { /* add esp, 4 */ tick(s,UINT32_C(0x268a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x268a7): { /* test al, al */ tick(s,UINT32_C(0x268a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x268a9): { /* jne 0x26c26 */ tick(s,UINT32_C(0x268a9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26c26);return;} }
case UINT32_C(0x268af): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x268af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x268b6): { /* jne 0x268c1 */ tick(s,UINT32_C(0x268b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x268c1);return;} }
case UINT32_C(0x268b8): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x268b8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x268bf): { /* je 0x268da */ tick(s,UINT32_C(0x268bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x268da);return;} }
case UINT32_C(0x268c1): { /* push 0 */ tick(s,UINT32_C(0x268c1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x268c3): { /* movzx ebx, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x268c3),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x268c8): { /* push ebx */ tick(s,UINT32_C(0x268c8),1); push(s,s->r[3],32); }
case UINT32_C(0x268c9): { /* call 0x31fd8 */ tick(s,UINT32_C(0x268c9),5); uint32_t target=UINT32_C(0x31fd8);push(s,UINT32_C(0x268ce),32);s->ip=target;return; }
case UINT32_C(0x268ce): { /* add esp, 8 */ tick(s,UINT32_C(0x268ce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x268d1): { /* push ebx */ tick(s,UINT32_C(0x268d1),1); push(s,s->r[3],32); }
case UINT32_C(0x268d2): { /* call 0x31ed8 */ tick(s,UINT32_C(0x268d2),5); uint32_t target=UINT32_C(0x31ed8);push(s,UINT32_C(0x268d7),32);s->ip=target;return; }
case UINT32_C(0x268d7): { /* add esp, 4 */ tick(s,UINT32_C(0x268d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x268da): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x268da),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x268de): { /* mov word ptr [0x6f552], ax */ tick(s,UINT32_C(0x268de),6); wr(s,(sb(s,3)+(UINT32_C(0x6f552))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x268e4): { /* call 0x25430 */ tick(s,UINT32_C(0x268e4),5); uint32_t target=UINT32_C(0x25430);push(s,UINT32_C(0x268e9),32);s->ip=target;return; }
case UINT32_C(0x268e9): { /* test al, al */ tick(s,UINT32_C(0x268e9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x268eb): { /* je 0x268fd */ tick(s,UINT32_C(0x268eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x268fd);return;} }
case UINT32_C(0x268ed): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x268ed),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x268f2): { /* push eax */ tick(s,UINT32_C(0x268f2),1); push(s,s->r[0],32); }
case UINT32_C(0x268f3): { /* call 0x254c4 */ tick(s,UINT32_C(0x268f3),5); uint32_t target=UINT32_C(0x254c4);push(s,UINT32_C(0x268f8),32);s->ip=target;return; }
case UINT32_C(0x268f8): { /* jmp 0x26c23 */ tick(s,UINT32_C(0x268f8),5); s->ip=UINT32_C(0x26c23);return; }
case UINT32_C(0x268fd): { /* movzx ebx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x268fd),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26902): { /* mov edi, ebx */ tick(s,UINT32_C(0x26902),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x26904): { /* shl edi, 4 */ tick(s,UINT32_C(0x26904),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x26907): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x26907),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2690d): { /* movzx eax, word ptr [edi + esi] */ tick(s,UINT32_C(0x2690d),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 1u))),16)); }
case UINT32_C(0x26911): { /* shl eax, 4 */ tick(s,UINT32_C(0x26911),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x26914): { /* movzx eax, word ptr [esi + eax + 0x14] */ tick(s,UINT32_C(0x26914),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x26919): { /* mov esi, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x26919),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x2691f): { /* cmp word ptr [esi + eax*2], 0x4a */ tick(s,UINT32_C(0x2691f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 2u))),16),b=UINT32_C(0x4a),v=alu(s,2,a,b,16); }
case UINT32_C(0x26924): { /* jne 0x2693e */ tick(s,UINT32_C(0x26924),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2693e);return;} }
case UINT32_C(0x26926): { /* push ebx */ tick(s,UINT32_C(0x26926),1); push(s,s->r[3],32); }
case UINT32_C(0x26927): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x26927),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x2692b): { /* call 0x26618 */ tick(s,UINT32_C(0x2692b),5); uint32_t target=UINT32_C(0x26618);push(s,UINT32_C(0x26930),32);s->ip=target;return; }
case UINT32_C(0x26930): { /* add esp, 8 */ tick(s,UINT32_C(0x26930),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26933): { /* mov byte ptr [0x67919], 1 */ tick(s,UINT32_C(0x26933),7); wr(s,(sb(s,3)+(UINT32_C(0x67919))),UINT32_C(0x1),8); }
case UINT32_C(0x2693a): { /* pop edi */ tick(s,UINT32_C(0x2693a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2693b): { /* pop esi */ tick(s,UINT32_C(0x2693b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2693c): { /* pop ebx */ tick(s,UINT32_C(0x2693c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2693d): { /* ret  */ tick(s,UINT32_C(0x2693d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2693e): { /* call 0x24980 */ tick(s,UINT32_C(0x2693e),5); uint32_t target=UINT32_C(0x24980);push(s,UINT32_C(0x26943),32);s->ip=target;return; }
case UINT32_C(0x26943): { /* mov esi, eax */ tick(s,UINT32_C(0x26943),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x26945): { /* xor ebx, ebx */ tick(s,UINT32_C(0x26945),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x26947): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x26947),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x2694c): { /* mov ax, word ptr [edi + eax] */ tick(s,UINT32_C(0x2694c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26950): { /* inc eax */ tick(s,UINT32_C(0x26950),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26951): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x26951),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x26957): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26957),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2695e): { /* jne 0x269aa */ tick(s,UINT32_C(0x2695e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x269aa);return;} }
case UINT32_C(0x26960): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x26960),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26967): { /* je 0x269aa */ tick(s,UINT32_C(0x26967),2); if((s->flags&ZF)){s->ip=UINT32_C(0x269aa);return;} }
case UINT32_C(0x26969): { /* push 1 */ tick(s,UINT32_C(0x26969),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2696b): { /* call 0x25358 */ tick(s,UINT32_C(0x2696b),5); uint32_t target=UINT32_C(0x25358);push(s,UINT32_C(0x26970),32);s->ip=target;return; }
case UINT32_C(0x26970): { /* add esp, 4 */ tick(s,UINT32_C(0x26970),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26973): { /* call 0x31e58 */ tick(s,UINT32_C(0x26973),5); uint32_t target=UINT32_C(0x31e58);push(s,UINT32_C(0x26978),32);s->ip=target;return; }
case UINT32_C(0x26978): { /* call 0x341f0 */ tick(s,UINT32_C(0x26978),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x2697d),32);s->ip=target;return; }
case UINT32_C(0x2697d): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x2697d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x26982): { /* movzx eax, word ptr [edi + eax] */ tick(s,UINT32_C(0x26982),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x26986): { /* inc eax */ tick(s,UINT32_C(0x26986),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26987): { /* push eax */ tick(s,UINT32_C(0x26987),1); push(s,s->r[0],32); }
case UINT32_C(0x26988): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x26988),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x2698d),32);s->ip=target;return; }
case UINT32_C(0x2698d): { /* add esp, 4 */ tick(s,UINT32_C(0x2698d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26990): { /* mov ebx, eax */ tick(s,UINT32_C(0x26990),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26992): { /* call 0x34210 */ tick(s,UINT32_C(0x26992),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x26997),32);s->ip=target;return; }
case UINT32_C(0x26997): { /* call 0x341f0 */ tick(s,UINT32_C(0x26997),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x2699c),32);s->ip=target;return; }
case UINT32_C(0x2699c): { /* mov byte ptr [0x67960], 1 */ tick(s,UINT32_C(0x2699c),7); wr(s,(sb(s,3)+(UINT32_C(0x67960))),UINT32_C(0x1),8); }
case UINT32_C(0x269a3): { /* call 0x34210 */ tick(s,UINT32_C(0x269a3),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x269a8),32);s->ip=target;return; }
case UINT32_C(0x269a8): { /* jmp 0x269ed */ tick(s,UINT32_C(0x269a8),2); s->ip=UINT32_C(0x269ed);return; }
case UINT32_C(0x269aa): { /* cmp byte ptr [0x67919], 0 */ tick(s,UINT32_C(0x269aa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67919))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x269b1): { /* jne 0x269c5 */ tick(s,UINT32_C(0x269b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x269c5);return;} }
case UINT32_C(0x269b3): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x269b3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x269ba): { /* je 0x269c5 */ tick(s,UINT32_C(0x269ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x269c5);return;} }
case UINT32_C(0x269bc): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x269bc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x269c3): { /* jne 0x269ed */ tick(s,UINT32_C(0x269c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x269ed);return;} }
case UINT32_C(0x269c5): { /* push 1 */ tick(s,UINT32_C(0x269c5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x269c7): { /* call 0x25358 */ tick(s,UINT32_C(0x269c7),5); uint32_t target=UINT32_C(0x25358);push(s,UINT32_C(0x269cc),32);s->ip=target;return; }
case UINT32_C(0x269cc): { /* add esp, 4 */ tick(s,UINT32_C(0x269cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x269cf): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x269cf),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x269d4): { /* shl eax, 4 */ tick(s,UINT32_C(0x269d4),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x269d7): { /* mov ebx, dword ptr [0x66990] */ tick(s,UINT32_C(0x269d7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x269dd): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x269dd),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x269e1): { /* inc eax */ tick(s,UINT32_C(0x269e1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x269e2): { /* push eax */ tick(s,UINT32_C(0x269e2),1); push(s,s->r[0],32); }
case UINT32_C(0x269e3): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x269e3),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x269e8),32);s->ip=target;return; }
case UINT32_C(0x269e8): { /* add esp, 4 */ tick(s,UINT32_C(0x269e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x269eb): { /* mov ebx, eax */ tick(s,UINT32_C(0x269eb),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x269ed): { /* cmp byte ptr [0x67919], 0 */ tick(s,UINT32_C(0x269ed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67919))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x269f4): { /* jne 0x26b6e */ tick(s,UINT32_C(0x269f4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26b6e);return;} }
case UINT32_C(0x269fa): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x269fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26a01): { /* je 0x26a33 */ tick(s,UINT32_C(0x26a01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26a33);return;} }
case UINT32_C(0x26a03): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26a03),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26a0a): { /* je 0x26a33 */ tick(s,UINT32_C(0x26a0a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26a33);return;} }
case UINT32_C(0x26a0c): { /* call 0x34210 */ tick(s,UINT32_C(0x26a0c),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x26a11),32);s->ip=target;return; }
case UINT32_C(0x26a11): { /* call 0x341f0 */ tick(s,UINT32_C(0x26a11),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x26a16),32);s->ip=target;return; }
case UINT32_C(0x26a16): { /* movzx ebx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x26a16),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26a1b): { /* shl ebx, 4 */ tick(s,UINT32_C(0x26a1b),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x26a1e): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x26a1e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x26a23): { /* movzx eax, word ptr [ebx + eax] */ tick(s,UINT32_C(0x26a23),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x26a27): { /* inc eax */ tick(s,UINT32_C(0x26a27),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26a28): { /* push eax */ tick(s,UINT32_C(0x26a28),1); push(s,s->r[0],32); }
case UINT32_C(0x26a29): { /* call 0x2d5d0 */ tick(s,UINT32_C(0x26a29),5); uint32_t target=UINT32_C(0x2d5d0);push(s,UINT32_C(0x26a2e),32);s->ip=target;return; }
case UINT32_C(0x26a2e): { /* add esp, 4 */ tick(s,UINT32_C(0x26a2e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26a31): { /* mov ebx, eax */ tick(s,UINT32_C(0x26a31),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26a33): { /* push ebx */ tick(s,UINT32_C(0x26a33),1); push(s,s->r[3],32); }
case UINT32_C(0x26a34): { /* call 0x16a54 */ tick(s,UINT32_C(0x26a34),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x26a39),32);s->ip=target;return; }
case UINT32_C(0x26a39): { /* add esp, 4 */ tick(s,UINT32_C(0x26a39),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26a3c): { /* cmp word ptr [eax], 8 */ tick(s,UINT32_C(0x26a3c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x26a40): { /* je 0x26a4c */ tick(s,UINT32_C(0x26a40),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26a4c);return;} }
case UINT32_C(0x26a42): { /* cmp word ptr [eax], 9 */ tick(s,UINT32_C(0x26a42),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x26a46): { /* jne 0x26af1 */ tick(s,UINT32_C(0x26a46),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26af1);return;} }
case UINT32_C(0x26a4c): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26a4c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26a53): { /* je 0x26ac7 */ tick(s,UINT32_C(0x26a53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26ac7);return;} }
case UINT32_C(0x26a55): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x26a55),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26a5c): { /* je 0x26a8d */ tick(s,UINT32_C(0x26a5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26a8d);return;} }
case UINT32_C(0x26a5e): { /* call 0x34210 */ tick(s,UINT32_C(0x26a5e),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x26a63),32);s->ip=target;return; }
case UINT32_C(0x26a63): { /* push 3 */ tick(s,UINT32_C(0x26a63),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x26a65): { /* call 0x34230 */ tick(s,UINT32_C(0x26a65),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x26a6a),32);s->ip=target;return; }
case UINT32_C(0x26a6a): { /* add esp, 4 */ tick(s,UINT32_C(0x26a6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26a6d): { /* push 1 */ tick(s,UINT32_C(0x26a6d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x26a6f): { /* call 0x3425c */ tick(s,UINT32_C(0x26a6f),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26a74),32);s->ip=target;return; }
case UINT32_C(0x26a74): { /* add esp, 4 */ tick(s,UINT32_C(0x26a74),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26a77): { /* push 0 */ tick(s,UINT32_C(0x26a77),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26a79): { /* call 0x3425c */ tick(s,UINT32_C(0x26a79),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26a7e),32);s->ip=target;return; }
case UINT32_C(0x26a7e): { /* add esp, 4 */ tick(s,UINT32_C(0x26a7e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26a81): { /* call 0x31e70 */ tick(s,UINT32_C(0x26a81),5); uint32_t target=UINT32_C(0x31e70);push(s,UINT32_C(0x26a86),32);s->ip=target;return; }
case UINT32_C(0x26a86): { /* mov byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x26a86),7); wr(s,(sb(s,3)+(UINT32_C(0x67918))),UINT32_C(0x0),8); }
case UINT32_C(0x26a8d): { /* movzx esi, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x26a8d),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26a92): { /* push esi */ tick(s,UINT32_C(0x26a92),1); push(s,s->r[6],32); }
case UINT32_C(0x26a93): { /* push ebx */ tick(s,UINT32_C(0x26a93),1); push(s,s->r[3],32); }
case UINT32_C(0x26a94): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x26a94),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x26a98): { /* call 0x25f70 */ tick(s,UINT32_C(0x26a98),5); uint32_t target=UINT32_C(0x25f70);push(s,UINT32_C(0x26a9d),32);s->ip=target;return; }
case UINT32_C(0x26a9d): { /* add esp, 0xc */ tick(s,UINT32_C(0x26a9d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26aa0): { /* call 0x34190 */ tick(s,UINT32_C(0x26aa0),5); uint32_t target=UINT32_C(0x34190);push(s,UINT32_C(0x26aa5),32);s->ip=target;return; }
case UINT32_C(0x26aa5): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x26aa5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x26aab): { /* call 0x34ca0 */ tick(s,UINT32_C(0x26aab),5); uint32_t target=UINT32_C(0x34ca0);push(s,UINT32_C(0x26ab0),32);s->ip=target;return; }
case UINT32_C(0x26ab0): { /* add esp, 4 */ tick(s,UINT32_C(0x26ab0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26ab3): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x26ab3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26aba): { /* jne 0x26acc */ tick(s,UINT32_C(0x26aba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26acc);return;} }
case UINT32_C(0x26abc): { /* push esi */ tick(s,UINT32_C(0x26abc),1); push(s,s->r[6],32); }
case UINT32_C(0x26abd): { /* call 0x2f490 */ tick(s,UINT32_C(0x26abd),5); uint32_t target=UINT32_C(0x2f490);push(s,UINT32_C(0x26ac2),32);s->ip=target;return; }
case UINT32_C(0x26ac2): { /* add esp, 4 */ tick(s,UINT32_C(0x26ac2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26ac5): { /* jmp 0x26acc */ tick(s,UINT32_C(0x26ac5),2); s->ip=UINT32_C(0x26acc);return; }
case UINT32_C(0x26ac7): { /* call 0x254ec */ tick(s,UINT32_C(0x26ac7),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x26acc),32);s->ip=target;return; }
case UINT32_C(0x26acc): { /* mov byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26acc),7); wr(s,(sb(s,3)+(UINT32_C(0x67958))),UINT32_C(0x0),8); }
case UINT32_C(0x26ad3): { /* mov dword ptr [0x6795c], 0 */ tick(s,UINT32_C(0x26ad3),10); wr(s,(sb(s,3)+(UINT32_C(0x6795c))),UINT32_C(0x0),32); }
case UINT32_C(0x26add): { /* call 0x24964 */ tick(s,UINT32_C(0x26add),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x26ae2),32);s->ip=target;return; }
case UINT32_C(0x26ae2): { /* test al, al */ tick(s,UINT32_C(0x26ae2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x26ae4): { /* jne 0x26c26 */ tick(s,UINT32_C(0x26ae4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26c26);return;} }
case UINT32_C(0x26aea): { /* call 0x24900 */ tick(s,UINT32_C(0x26aea),5); uint32_t target=UINT32_C(0x24900);push(s,UINT32_C(0x26aef),32);s->ip=target;return; }
case UINT32_C(0x26aef): { /* jmp 0x26add */ tick(s,UINT32_C(0x26aef),2); s->ip=UINT32_C(0x26add);return; }
case UINT32_C(0x26af1): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26af1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26af8): { /* je 0x26b6e */ tick(s,UINT32_C(0x26af8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26b6e);return;} }
case UINT32_C(0x26afa): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x26afa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26b01): { /* je 0x26b60 */ tick(s,UINT32_C(0x26b01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26b60);return;} }
case UINT32_C(0x26b03): { /* call 0x34210 */ tick(s,UINT32_C(0x26b03),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x26b08),32);s->ip=target;return; }
case UINT32_C(0x26b08): { /* call 0x341f0 */ tick(s,UINT32_C(0x26b08),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x26b0d),32);s->ip=target;return; }
case UINT32_C(0x26b0d): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x26b0d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x26b13): { /* call 0x342c8 */ tick(s,UINT32_C(0x26b13),5); uint32_t target=UINT32_C(0x342c8);push(s,UINT32_C(0x26b18),32);s->ip=target;return; }
case UINT32_C(0x26b18): { /* add esp, 4 */ tick(s,UINT32_C(0x26b18),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26b1b): { /* call 0x34210 */ tick(s,UINT32_C(0x26b1b),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x26b20),32);s->ip=target;return; }
case UINT32_C(0x26b20): { /* push 4 */ tick(s,UINT32_C(0x26b20),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x26b22): { /* call 0x34230 */ tick(s,UINT32_C(0x26b22),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x26b27),32);s->ip=target;return; }
case UINT32_C(0x26b27): { /* add esp, 4 */ tick(s,UINT32_C(0x26b27),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26b2a): { /* push 2 */ tick(s,UINT32_C(0x26b2a),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x26b2c): { /* call 0x3425c */ tick(s,UINT32_C(0x26b2c),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26b31),32);s->ip=target;return; }
case UINT32_C(0x26b31): { /* add esp, 4 */ tick(s,UINT32_C(0x26b31),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26b34): { /* push 0 */ tick(s,UINT32_C(0x26b34),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26b36): { /* call 0x3425c */ tick(s,UINT32_C(0x26b36),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26b3b),32);s->ip=target;return; }
case UINT32_C(0x26b3b): { /* add esp, 4 */ tick(s,UINT32_C(0x26b3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26b3e): { /* push 3 */ tick(s,UINT32_C(0x26b3e),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x26b40): { /* call 0x3425c */ tick(s,UINT32_C(0x26b40),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26b45),32);s->ip=target;return; }
case UINT32_C(0x26b45): { /* add esp, 4 */ tick(s,UINT32_C(0x26b45),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26b48): { /* push 1 */ tick(s,UINT32_C(0x26b48),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x26b4a): { /* call 0x3425c */ tick(s,UINT32_C(0x26b4a),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x26b4f),32);s->ip=target;return; }
case UINT32_C(0x26b4f): { /* add esp, 4 */ tick(s,UINT32_C(0x26b4f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26b52): { /* call 0x31e70 */ tick(s,UINT32_C(0x26b52),5); uint32_t target=UINT32_C(0x31e70);push(s,UINT32_C(0x26b57),32);s->ip=target;return; }
case UINT32_C(0x26b57): { /* mov byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x26b57),7); wr(s,(sb(s,3)+(UINT32_C(0x67918))),UINT32_C(0x0),8); }
case UINT32_C(0x26b5e): { /* jmp 0x26b6e */ tick(s,UINT32_C(0x26b5e),2); s->ip=UINT32_C(0x26b6e);return; }
case UINT32_C(0x26b60): { /* push dword ptr [0x6795c] */ tick(s,UINT32_C(0x26b60),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6795c))),32),32); }
case UINT32_C(0x26b66): { /* call 0x342c8 */ tick(s,UINT32_C(0x26b66),5); uint32_t target=UINT32_C(0x342c8);push(s,UINT32_C(0x26b6b),32);s->ip=target;return; }
case UINT32_C(0x26b6b): { /* add esp, 4 */ tick(s,UINT32_C(0x26b6b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26b6e): { /* call 0x249d0 */ tick(s,UINT32_C(0x26b6e),5); uint32_t target=UINT32_C(0x249d0);push(s,UINT32_C(0x26b73),32);s->ip=target;return; }
case UINT32_C(0x26b73): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x26b73),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26b7a): { /* jne 0x26bf3 */ tick(s,UINT32_C(0x26b7a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26bf3);return;} }
case UINT32_C(0x26b80): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x26b80),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26b83): { /* sub eax, 2 */ tick(s,UINT32_C(0x26b83),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26b86): { /* cmp ax, 8 */ tick(s,UINT32_C(0x26b86),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x26b8a): { /* ja 0x26c15 */ tick(s,UINT32_C(0x26b8a),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x26c15);return;} }
case UINT32_C(0x26b90): { /* movzx eax, ax */ tick(s,UINT32_C(0x26b90),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x26b93): { /* jmp dword ptr cs:[eax*4 + 0x26874] */ tick(s,UINT32_C(0x26b93),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x26874) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x26b9b): { /* push esi */ tick(s,UINT32_C(0x26b9b),1); push(s,s->r[6],32); }
case UINT32_C(0x26b9c): { /* push ebx */ tick(s,UINT32_C(0x26b9c),1); push(s,s->r[3],32); }
case UINT32_C(0x26b9d): { /* call 0x25628 */ tick(s,UINT32_C(0x26b9d),5); uint32_t target=UINT32_C(0x25628);push(s,UINT32_C(0x26ba2),32);s->ip=target;return; }
case UINT32_C(0x26ba2): { /* add esp, 8 */ tick(s,UINT32_C(0x26ba2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26ba5): { /* jmp 0x26c15 */ tick(s,UINT32_C(0x26ba5),2); s->ip=UINT32_C(0x26c15);return; }
case UINT32_C(0x26ba7): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x26ba7),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26bac): { /* push eax */ tick(s,UINT32_C(0x26bac),1); push(s,s->r[0],32); }
case UINT32_C(0x26bad): { /* push esi */ tick(s,UINT32_C(0x26bad),1); push(s,s->r[6],32); }
case UINT32_C(0x26bae): { /* push ebx */ tick(s,UINT32_C(0x26bae),1); push(s,s->r[3],32); }
case UINT32_C(0x26baf): { /* call 0x258e8 */ tick(s,UINT32_C(0x26baf),5); uint32_t target=UINT32_C(0x258e8);push(s,UINT32_C(0x26bb4),32);s->ip=target;return; }
case UINT32_C(0x26bb4): { /* add esp, 0xc */ tick(s,UINT32_C(0x26bb4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26bb7): { /* jmp 0x26c15 */ tick(s,UINT32_C(0x26bb7),2); s->ip=UINT32_C(0x26c15);return; }
case UINT32_C(0x26bb9): { /* push esi */ tick(s,UINT32_C(0x26bb9),1); push(s,s->r[6],32); }
case UINT32_C(0x26bba): { /* push ebx */ tick(s,UINT32_C(0x26bba),1); push(s,s->r[3],32); }
case UINT32_C(0x26bbb): { /* call 0x25890 */ tick(s,UINT32_C(0x26bbb),5); uint32_t target=UINT32_C(0x25890);push(s,UINT32_C(0x26bc0),32);s->ip=target;return; }
case UINT32_C(0x26bc0): { /* add esp, 8 */ tick(s,UINT32_C(0x26bc0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26bc3): { /* jmp 0x26c15 */ tick(s,UINT32_C(0x26bc3),2); s->ip=UINT32_C(0x26c15);return; }
case UINT32_C(0x26bc5): { /* push esi */ tick(s,UINT32_C(0x26bc5),1); push(s,s->r[6],32); }
case UINT32_C(0x26bc6): { /* push ebx */ tick(s,UINT32_C(0x26bc6),1); push(s,s->r[3],32); }
case UINT32_C(0x26bc7): { /* call 0x25d9c */ tick(s,UINT32_C(0x26bc7),5); uint32_t target=UINT32_C(0x25d9c);push(s,UINT32_C(0x26bcc),32);s->ip=target;return; }
case UINT32_C(0x26bcc): { /* add esp, 8 */ tick(s,UINT32_C(0x26bcc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26bcf): { /* jmp 0x26c15 */ tick(s,UINT32_C(0x26bcf),2); s->ip=UINT32_C(0x26c15);return; }
case UINT32_C(0x26bd1): { /* movzx edi, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x26bd1),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26bd6): { /* shl edi, 4 */ tick(s,UINT32_C(0x26bd6),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x26bd9): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x26bd9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x26bde): { /* mov ax, word ptr [edi + eax] */ tick(s,UINT32_C(0x26bde),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x26be2): { /* inc eax */ tick(s,UINT32_C(0x26be2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26be3): { /* movzx eax, ax */ tick(s,UINT32_C(0x26be3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x26be6): { /* push eax */ tick(s,UINT32_C(0x26be6),1); push(s,s->r[0],32); }
case UINT32_C(0x26be7): { /* push esi */ tick(s,UINT32_C(0x26be7),1); push(s,s->r[6],32); }
case UINT32_C(0x26be8): { /* push ebx */ tick(s,UINT32_C(0x26be8),1); push(s,s->r[3],32); }
case UINT32_C(0x26be9): { /* call 0x25e14 */ tick(s,UINT32_C(0x26be9),5); uint32_t target=UINT32_C(0x25e14);push(s,UINT32_C(0x26bee),32);s->ip=target;return; }
case UINT32_C(0x26bee): { /* add esp, 0xc */ tick(s,UINT32_C(0x26bee),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26bf1): { /* jmp 0x26c15 */ tick(s,UINT32_C(0x26bf1),2); s->ip=UINT32_C(0x26c15);return; }
case UINT32_C(0x26bf3): { /* call 0x341f0 */ tick(s,UINT32_C(0x26bf3),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x26bf8),32);s->ip=target;return; }
case UINT32_C(0x26bf8): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x26bf8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26bfd): { /* push eax */ tick(s,UINT32_C(0x26bfd),1); push(s,s->r[0],32); }
case UINT32_C(0x26bfe): { /* push ebx */ tick(s,UINT32_C(0x26bfe),1); push(s,s->r[3],32); }
case UINT32_C(0x26bff): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x26bff),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x26c03): { /* call 0x25f70 */ tick(s,UINT32_C(0x26c03),5); uint32_t target=UINT32_C(0x25f70);push(s,UINT32_C(0x26c08),32);s->ip=target;return; }
case UINT32_C(0x26c08): { /* add esp, 0xc */ tick(s,UINT32_C(0x26c08),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26c0b): { /* call 0x34190 */ tick(s,UINT32_C(0x26c0b),5); uint32_t target=UINT32_C(0x34190);push(s,UINT32_C(0x26c10),32);s->ip=target;return; }
case UINT32_C(0x26c10): { /* call 0x34210 */ tick(s,UINT32_C(0x26c10),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x26c15),32);s->ip=target;return; }
case UINT32_C(0x26c15): { /* mov byte ptr [0x67919], 1 */ tick(s,UINT32_C(0x26c15),7); wr(s,(sb(s,3)+(UINT32_C(0x67919))),UINT32_C(0x1),8); }
case UINT32_C(0x26c1c): { /* push 0 */ tick(s,UINT32_C(0x26c1c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x26c1e): { /* call 0x25054 */ tick(s,UINT32_C(0x26c1e),5); uint32_t target=UINT32_C(0x25054);push(s,UINT32_C(0x26c23),32);s->ip=target;return; }
case UINT32_C(0x26c23): { /* add esp, 4 */ tick(s,UINT32_C(0x26c23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26c26): { /* pop edi */ tick(s,UINT32_C(0x26c26),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26c27): { /* pop esi */ tick(s,UINT32_C(0x26c27),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26c28): { /* pop ebx */ tick(s,UINT32_C(0x26c28),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26c29): { /* ret  */ tick(s,UINT32_C(0x26c29),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26c2c): { /* push ebx */ tick(s,UINT32_C(0x26c2c),1); push(s,s->r[3],32); }
case UINT32_C(0x26c2d): { /* push esi */ tick(s,UINT32_C(0x26c2d),1); push(s,s->r[6],32); }
case UINT32_C(0x26c2e): { /* push edi */ tick(s,UINT32_C(0x26c2e),1); push(s,s->r[7],32); }
case UINT32_C(0x26c2f): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x26c2f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x26c33): { /* call 0x16880 */ tick(s,UINT32_C(0x26c33),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x26c38),32);s->ip=target;return; }
case UINT32_C(0x26c38): { /* mov edi, eax */ tick(s,UINT32_C(0x26c38),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x26c3a): { /* add esp, 4 */ tick(s,UINT32_C(0x26c3a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26c3d): { /* mov esi, eax */ tick(s,UINT32_C(0x26c3d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x26c3f): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x26c3f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26c44): { /* push eax */ tick(s,UINT32_C(0x26c44),1); push(s,s->r[0],32); }
case UINT32_C(0x26c45): { /* call 0x3fdcc */ tick(s,UINT32_C(0x26c45),5); uint32_t target=UINT32_C(0x3fdcc);push(s,UINT32_C(0x26c4a),32);s->ip=target;return; }
case UINT32_C(0x26c4a): { /* add esp, 4 */ tick(s,UINT32_C(0x26c4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26c4d): { /* mov ebx, eax */ tick(s,UINT32_C(0x26c4d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26c4f): { /* test edi, edi */ tick(s,UINT32_C(0x26c4f),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x26c51): { /* jne 0x26c55 */ tick(s,UINT32_C(0x26c51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26c55);return;} }
case UINT32_C(0x26c53): { /* mov esi, eax */ tick(s,UINT32_C(0x26c53),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x26c55): { /* lea eax, [ebx - 1] */ tick(s,UINT32_C(0x26c55),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[3])); }
case UINT32_C(0x26c58): { /* cmp esi, eax */ tick(s,UINT32_C(0x26c58),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x26c5a): { /* jne 0x26c5e */ tick(s,UINT32_C(0x26c5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26c5e);return;} }
case UINT32_C(0x26c5c): { /* mov ebx, eax */ tick(s,UINT32_C(0x26c5c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26c5e): { /* cmp esi, ebx */ tick(s,UINT32_C(0x26c5e),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x26c60): { /* jb 0x26c73 */ tick(s,UINT32_C(0x26c60),2); if((s->flags&CF)){s->ip=UINT32_C(0x26c73);return;} }
case UINT32_C(0x26c62): { /* push esi */ tick(s,UINT32_C(0x26c62),1); push(s,s->r[6],32); }
case UINT32_C(0x26c63): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x26c63),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x26c68): { /* push eax */ tick(s,UINT32_C(0x26c68),1); push(s,s->r[0],32); }
case UINT32_C(0x26c69): { /* call 0x3fe7c */ tick(s,UINT32_C(0x26c69),5); uint32_t target=UINT32_C(0x3fe7c);push(s,UINT32_C(0x26c6e),32);s->ip=target;return; }
case UINT32_C(0x26c6e): { /* add esp, 8 */ tick(s,UINT32_C(0x26c6e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26c71): { /* jmp 0x26c81 */ tick(s,UINT32_C(0x26c71),2); s->ip=UINT32_C(0x26c81);return; }
case UINT32_C(0x26c73): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x26c73),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x26c78): { /* push eax */ tick(s,UINT32_C(0x26c78),1); push(s,s->r[0],32); }
case UINT32_C(0x26c79): { /* call 0x254c4 */ tick(s,UINT32_C(0x26c79),5); uint32_t target=UINT32_C(0x254c4);push(s,UINT32_C(0x26c7e),32);s->ip=target;return; }
case UINT32_C(0x26c7e): { /* add esp, 4 */ tick(s,UINT32_C(0x26c7e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26c81): { /* mov eax, ebx */ tick(s,UINT32_C(0x26c81),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x26c83): { /* pop edi */ tick(s,UINT32_C(0x26c83),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26c84): { /* pop esi */ tick(s,UINT32_C(0x26c84),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26c85): { /* pop ebx */ tick(s,UINT32_C(0x26c85),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26c86): { /* ret  */ tick(s,UINT32_C(0x26c86),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26c88): { /* call 0x24964 */ tick(s,UINT32_C(0x26c88),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x26c8d),32);s->ip=target;return; }
case UINT32_C(0x26c8d): { /* test al, al */ tick(s,UINT32_C(0x26c8d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x26c8f): { /* jne 0x26ca6 */ tick(s,UINT32_C(0x26c8f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26ca6);return;} }
case UINT32_C(0x26c91): { /* cmp byte ptr [0x67957], 0 */ tick(s,UINT32_C(0x26c91),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67957))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26c98): { /* je 0x26ca3 */ tick(s,UINT32_C(0x26c98),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26ca3);return;} }
case UINT32_C(0x26c9a): { /* cmp byte ptr [0x67958], 0 */ tick(s,UINT32_C(0x26c9a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67958))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26ca1): { /* je 0x26ca6 */ tick(s,UINT32_C(0x26ca1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26ca6);return;} }
case UINT32_C(0x26ca3): { /* mov al, 1 */ tick(s,UINT32_C(0x26ca3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26ca5): { /* ret  */ tick(s,UINT32_C(0x26ca5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26ca6): { /* xor al, al */ tick(s,UINT32_C(0x26ca6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26ca8): { /* ret  */ tick(s,UINT32_C(0x26ca8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26cb0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x26cb0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x26cb4): { /* mov dword ptr [eax], 0x67988 */ tick(s,UINT32_C(0x26cb4),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x67988),32); }
case UINT32_C(0x26cba): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x26cba),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x26cbe): { /* mov dword ptr [eax], 0x679e0 */ tick(s,UINT32_C(0x26cbe),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x679e0),32); }
case UINT32_C(0x26cc4): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x26cc4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x26cc8): { /* mov dword ptr [eax], 0x679fc */ tick(s,UINT32_C(0x26cc8),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x679fc),32); }
case UINT32_C(0x26cce): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x26cce),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x26cd2): { /* mov dword ptr [eax], 0x689ac */ tick(s,UINT32_C(0x26cd2),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x689ac),32); }
case UINT32_C(0x26cd8): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x26cd8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x26cdc): { /* mov dword ptr [eax], 0x68bcc */ tick(s,UINT32_C(0x26cdc),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x68bcc),32); }
case UINT32_C(0x26ce2): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x26ce2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x26ce6): { /* mov dword ptr [eax], 0x68d38 */ tick(s,UINT32_C(0x26ce6),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x68d38),32); }
case UINT32_C(0x26cec): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x26cec),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x26cf0): { /* mov dword ptr [eax], 0x68f58 */ tick(s,UINT32_C(0x26cf0),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x68f58),32); }
case UINT32_C(0x26cf6): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x26cf6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x26cfa): { /* mov dword ptr [eax], 0x68f94 */ tick(s,UINT32_C(0x26cfa),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x68f94),32); }
case UINT32_C(0x26d00): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x26d00),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x26d04): { /* mov dword ptr [eax], 0x694d8 */ tick(s,UINT32_C(0x26d04),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x694d8),32); }
case UINT32_C(0x26d0a): { /* mov eax, dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x26d0a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32)); }
case UINT32_C(0x26d0e): { /* mov dword ptr [eax], 0x69804 */ tick(s,UINT32_C(0x26d0e),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x69804),32); }
case UINT32_C(0x26d14): { /* mov eax, dword ptr [esp + 0x2c] */ tick(s,UINT32_C(0x26d14),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[4])),32)); }
case UINT32_C(0x26d18): { /* mov dword ptr [eax], 0x69b30 */ tick(s,UINT32_C(0x26d18),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x69b30),32); }
case UINT32_C(0x26d1e): { /* mov eax, dword ptr [esp + 0x30] */ tick(s,UINT32_C(0x26d1e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),32)); }
case UINT32_C(0x26d22): { /* mov dword ptr [eax], 0x6a604 */ tick(s,UINT32_C(0x26d22),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6a604),32); }
case UINT32_C(0x26d28): { /* mov eax, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x26d28),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x26d2c): { /* mov dword ptr [eax], 0x6aab8 */ tick(s,UINT32_C(0x26d2c),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6aab8),32); }
case UINT32_C(0x26d32): { /* mov eax, dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x26d32),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32)); }
case UINT32_C(0x26d36): { /* mov dword ptr [eax], 0x6aac0 */ tick(s,UINT32_C(0x26d36),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6aac0),32); }
case UINT32_C(0x26d3c): { /* mov eax, dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x26d3c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32)); }
case UINT32_C(0x26d40): { /* mov dword ptr [eax], 0x6ac28 */ tick(s,UINT32_C(0x26d40),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6ac28),32); }
case UINT32_C(0x26d46): { /* mov eax, dword ptr [esp + 0x40] */ tick(s,UINT32_C(0x26d46),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x40) + s->r[4])),32)); }
case UINT32_C(0x26d4a): { /* mov dword ptr [eax], 0x6b7d0 */ tick(s,UINT32_C(0x26d4a),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6b7d0),32); }
case UINT32_C(0x26d50): { /* mov eax, dword ptr [esp + 0x44] */ tick(s,UINT32_C(0x26d50),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x44) + s->r[4])),32)); }
case UINT32_C(0x26d54): { /* mov dword ptr [eax], 0x6b938 */ tick(s,UINT32_C(0x26d54),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6b938),32); }
case UINT32_C(0x26d5a): { /* mov eax, dword ptr [esp + 0x48] */ tick(s,UINT32_C(0x26d5a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x48) + s->r[4])),32)); }
case UINT32_C(0x26d5e): { /* mov dword ptr [eax], 0x6bc4c */ tick(s,UINT32_C(0x26d5e),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6bc4c),32); }
case UINT32_C(0x26d64): { /* mov eax, dword ptr [esp + 0x4c] */ tick(s,UINT32_C(0x26d64),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4c) + s->r[4])),32)); }
case UINT32_C(0x26d68): { /* mov dword ptr [eax], 0x6a910 */ tick(s,UINT32_C(0x26d68),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6a910),32); }
case UINT32_C(0x26d6e): { /* mov eax, dword ptr [esp + 0x50] */ tick(s,UINT32_C(0x26d6e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x50) + s->r[4])),32)); }
case UINT32_C(0x26d72): { /* mov word ptr [eax], 0x6b */ tick(s,UINT32_C(0x26d72),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6b),16); }
case UINT32_C(0x26d77): { /* mov eax, dword ptr [esp + 0x54] */ tick(s,UINT32_C(0x26d77),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x54) + s->r[4])),32)); }
case UINT32_C(0x26d7b): { /* mov word ptr [eax], 0x66 */ tick(s,UINT32_C(0x26d7b),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x66),16); }
case UINT32_C(0x26d80): { /* mov eax, dword ptr [esp + 0x58] */ tick(s,UINT32_C(0x26d80),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x58) + s->r[4])),32)); }
case UINT32_C(0x26d84): { /* mov word ptr [eax], 0x117 */ tick(s,UINT32_C(0x26d84),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x117),16); }
case UINT32_C(0x26d89): { /* mov eax, dword ptr [esp + 0x5c] */ tick(s,UINT32_C(0x26d89),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x5c) + s->r[4])),32)); }
case UINT32_C(0x26d8d): { /* mov word ptr [eax], 0x192 */ tick(s,UINT32_C(0x26d8d),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x192),16); }
case UINT32_C(0x26d92): { /* mov eax, dword ptr [esp + 0x60] */ tick(s,UINT32_C(0x26d92),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x60) + s->r[4])),32)); }
case UINT32_C(0x26d96): { /* mov word ptr [eax], 0x193 */ tick(s,UINT32_C(0x26d96),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x193),16); }
case UINT32_C(0x26d9b): { /* mov eax, dword ptr [esp + 0x64] */ tick(s,UINT32_C(0x26d9b),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x64) + s->r[4])),32)); }
case UINT32_C(0x26d9f): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x26d9f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x26da2): { /* ret  */ tick(s,UINT32_C(0x26da2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26db0): { /* fsubr dword ptr [ebp + 2] */ tick(s,UINT32_C(0x26db0),3); s->fp[s->top]=fp_load(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),4) - s->fp[s->top]; }
case UINT32_C(0x26db3): { /* add byte ptr [0x2c00026e], ah */ tick(s,UINT32_C(0x26db3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2c00026e))),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2c00026e))),v,8); }
case UINT32_C(0x26db9): { /* outsb dx, byte ptr [esi] */ tick(s,UINT32_C(0x26db9),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x26dba): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26dba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26dbc): { /* aam 0x6d */ tick(s,UINT32_C(0x26dbc),2); fail(s,"unsupported aam"); }
case UINT32_C(0x26dbe): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26dbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26dc0): { /* push ebx */ tick(s,UINT32_C(0x26dc0),1); push(s,s->r[3],32); }
case UINT32_C(0x26dc1): { /* cmp dword ptr [esp + 8], 3 */ tick(s,UINT32_C(0x26dc1),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x26dc6): { /* ja 0x26e31 */ tick(s,UINT32_C(0x26dc6),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x26e31);return;} }
case UINT32_C(0x26dc8): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x26dc8),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x26dcc): { /* jmp dword ptr cs:[ebx*4 + 0x26db0] */ tick(s,UINT32_C(0x26dcc),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x26db0) + (s->r[3] * 4u))),32);return; }
case UINT32_C(0x26dd4): { /* xor eax, eax */ tick(s,UINT32_C(0x26dd4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26dd6): { /* pop ebx */ tick(s,UINT32_C(0x26dd6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26dd7): { /* ret  */ tick(s,UINT32_C(0x26dd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26dd8): { /* cmp dword ptr [0x6f854], 2 */ tick(s,UINT32_C(0x26dd8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f854))),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x26ddf): { /* jb 0x26e1e */ tick(s,UINT32_C(0x26ddf),2); if((s->flags&CF)){s->ip=UINT32_C(0x26e1e);return;} }
case UINT32_C(0x26de1): { /* mov ebx, dword ptr [0x6bc50] */ tick(s,UINT32_C(0x26de1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc50))),32)); }
case UINT32_C(0x26de7): { /* lea ebx, [ebx*4] */ tick(s,UINT32_C(0x26de7),7); s->r[3]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x26dee): { /* mov eax, dword ptr [0x6f858] */ tick(s,UINT32_C(0x26dee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f858))),32)); }
case UINT32_C(0x26df3): { /* add ebx, eax */ tick(s,UINT32_C(0x26df3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x26df5): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x26df5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x26df8): { /* je 0x26e04 */ tick(s,UINT32_C(0x26df8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26e04);return;} }
case UINT32_C(0x26dfa): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x26dfa),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x26dfc): { /* call 0x2008c */ tick(s,UINT32_C(0x26dfc),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x26e01),32);s->ip=target;return; }
case UINT32_C(0x26e01): { /* add esp, 4 */ tick(s,UINT32_C(0x26e01),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26e04): { /* movzx eax, byte ptr [0x6cc48] */ tick(s,UINT32_C(0x26e04),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc48))),8)); }
case UINT32_C(0x26e0b): { /* imul eax, eax, 0xc */ tick(s,UINT32_C(0x26e0b),3); uint32_t a=s->r[0],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x26e0e): { /* push dword ptr [eax + 0x6f560] */ tick(s,UINT32_C(0x26e0e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f560) + s->r[0])),32),32); }
case UINT32_C(0x26e14): { /* call 0x26fd4 */ tick(s,UINT32_C(0x26e14),5); uint32_t target=UINT32_C(0x26fd4);push(s,UINT32_C(0x26e19),32);s->ip=target;return; }
case UINT32_C(0x26e19): { /* add esp, 4 */ tick(s,UINT32_C(0x26e19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26e1c): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x26e1c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x26e1e): { /* mov eax, 0x6f850 */ tick(s,UINT32_C(0x26e1e),5); s->r[0]=(UINT32_C(0x6f850)); }
case UINT32_C(0x26e23): { /* pop ebx */ tick(s,UINT32_C(0x26e23),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26e24): { /* ret  */ tick(s,UINT32_C(0x26e24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26e25): { /* mov eax, 0x6f85c */ tick(s,UINT32_C(0x26e25),5); s->r[0]=(UINT32_C(0x6f85c)); }
case UINT32_C(0x26e2a): { /* pop ebx */ tick(s,UINT32_C(0x26e2a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26e2b): { /* ret  */ tick(s,UINT32_C(0x26e2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26e2c): { /* mov eax, 0x6f868 */ tick(s,UINT32_C(0x26e2c),5); s->r[0]=(UINT32_C(0x6f868)); }
case UINT32_C(0x26e31): { /* pop ebx */ tick(s,UINT32_C(0x26e31),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26e32): { /* ret  */ tick(s,UINT32_C(0x26e32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26e34): { /* push ebx */ tick(s,UINT32_C(0x26e34),1); push(s,s->r[3],32); }
case UINT32_C(0x26e35): { /* sub esp, 4 */ tick(s,UINT32_C(0x26e35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26e38): { /* mov edx, 0x6f850 */ tick(s,UINT32_C(0x26e38),5); s->r[2]=(UINT32_C(0x6f850)); }
case UINT32_C(0x26e3d): { /* mov eax, dword ptr [0x6bc50] */ tick(s,UINT32_C(0x26e3d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc50))),32)); }
case UINT32_C(0x26e42): { /* mov ebx, dword ptr [0x6f858] */ tick(s,UINT32_C(0x26e42),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6f858))),32)); }
case UINT32_C(0x26e48): { /* mov eax, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x26e48),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x26e4b): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x26e4b),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x26e4e): { /* mov eax, dword ptr [0x6bc50] */ tick(s,UINT32_C(0x26e4e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc50))),32)); }
case UINT32_C(0x26e53): { /* mov ecx, dword ptr [ebx + eax*4 + 4] */ tick(s,UINT32_C(0x26e53),4); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x26e57): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x26e57),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x26e5a): { /* sub eax, 2 */ tick(s,UINT32_C(0x26e5a),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26e5d): { /* cmp eax, dword ptr [0x6bc50] */ tick(s,UINT32_C(0x26e5d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6bc50))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x26e63): { /* jbe 0x26e83 */ tick(s,UINT32_C(0x26e63),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26e83);return;} }
case UINT32_C(0x26e65): { /* mov eax, dword ptr [0x6bc50] */ tick(s,UINT32_C(0x26e65),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc50))),32)); }
case UINT32_C(0x26e6a): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x26e6a),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x26e71): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x26e71),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x26e74): { /* add eax, ebx */ tick(s,UINT32_C(0x26e74),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26e76): { /* mov ebx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x26e76),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x26e79): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x26e79),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x26e7b): { /* inc dword ptr [0x6bc50] */ tick(s,UINT32_C(0x26e7b),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6bc50))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6bc50))),v,32); }
case UINT32_C(0x26e81): { /* jmp 0x26e57 */ tick(s,UINT32_C(0x26e81),2); s->ip=UINT32_C(0x26e57);return; }
case UINT32_C(0x26e83): { /* mov ebx, dword ptr [0x6bc50] */ tick(s,UINT32_C(0x26e83),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc50))),32)); }
case UINT32_C(0x26e89): { /* lea ebx, [ebx*4] */ tick(s,UINT32_C(0x26e89),7); s->r[3]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x26e90): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x26e90),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x26e93): { /* add eax, ebx */ tick(s,UINT32_C(0x26e93),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26e95): { /* mov ebx, dword ptr [esp] */ tick(s,UINT32_C(0x26e95),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x26e98): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x26e98),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x26e9a): { /* mov eax, dword ptr [0x6bc50] */ tick(s,UINT32_C(0x26e9a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bc50))),32)); }
case UINT32_C(0x26e9f): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x26e9f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x26ea2): { /* mov dword ptr [edx + eax*4 + 4], ecx */ tick(s,UINT32_C(0x26ea2),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2] + (s->r[0] * 4u))),s->r[1],32); }
case UINT32_C(0x26ea6): { /* add esp, 4 */ tick(s,UINT32_C(0x26ea6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26ea9): { /* pop ebx */ tick(s,UINT32_C(0x26ea9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26eaa): { /* ret  */ tick(s,UINT32_C(0x26eaa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26eac): { /* push ebx */ tick(s,UINT32_C(0x26eac),1); push(s,s->r[3],32); }
case UINT32_C(0x26ead): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x26ead),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x26eb1): { /* mov dword ptr [ebx], 0x10 */ tick(s,UINT32_C(0x26eb1),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x10),32); }
case UINT32_C(0x26eb7): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x26eb7),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x26ebe): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x26ebe),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x26ec0): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x26ec0),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x26ec7): { /* push eax */ tick(s,UINT32_C(0x26ec7),1); push(s,s->r[0],32); }
case UINT32_C(0x26ec8): { /* call 0x20050 */ tick(s,UINT32_C(0x26ec8),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x26ecd),32);s->ip=target;return; }
case UINT32_C(0x26ecd): { /* add esp, 4 */ tick(s,UINT32_C(0x26ecd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26ed0): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x26ed0),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x26ed3): { /* pop ebx */ tick(s,UINT32_C(0x26ed3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26ed4): { /* ret  */ tick(s,UINT32_C(0x26ed4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26ed8): { /* push ebx */ tick(s,UINT32_C(0x26ed8),1); push(s,s->r[3],32); }
case UINT32_C(0x26ed9): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x26ed9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x26edd): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x26edd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x26ee0): { /* cmp eax, dword ptr [ebx] */ tick(s,UINT32_C(0x26ee0),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x26ee2): { /* jb 0x26eff */ tick(s,UINT32_C(0x26ee2),2); if((s->flags&CF)){s->ip=UINT32_C(0x26eff);return;} }
case UINT32_C(0x26ee4): { /* add dword ptr [ebx], 0x10 */ tick(s,UINT32_C(0x26ee4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x26ee7): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x26ee7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x26ee9): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x26ee9),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x26ef0): { /* push eax */ tick(s,UINT32_C(0x26ef0),1); push(s,s->r[0],32); }
case UINT32_C(0x26ef1): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x26ef1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x26ef4): { /* call 0x2006c */ tick(s,UINT32_C(0x26ef4),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x26ef9),32);s->ip=target;return; }
case UINT32_C(0x26ef9): { /* add esp, 8 */ tick(s,UINT32_C(0x26ef9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26efc): { /* mov dword ptr [ebx + 8], eax */ tick(s,UINT32_C(0x26efc),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[0],32); }
case UINT32_C(0x26eff): { /* pop ebx */ tick(s,UINT32_C(0x26eff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26f00): { /* ret  */ tick(s,UINT32_C(0x26f00),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26f04): { /* push ebx */ tick(s,UINT32_C(0x26f04),1); push(s,s->r[3],32); }
case UINT32_C(0x26f05): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x26f05),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x26f09): { /* call 0x26dc0 */ tick(s,UINT32_C(0x26f09),5); uint32_t target=UINT32_C(0x26dc0);push(s,UINT32_C(0x26f0e),32);s->ip=target;return; }
case UINT32_C(0x26f0e): { /* mov ebx, eax */ tick(s,UINT32_C(0x26f0e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26f10): { /* add esp, 4 */ tick(s,UINT32_C(0x26f10),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26f13): { /* cmp dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x26f13),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x26f18): { /* jne 0x26f36 */ tick(s,UINT32_C(0x26f18),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26f36);return;} }
case UINT32_C(0x26f1a): { /* push 0x61d50 */ tick(s,UINT32_C(0x26f1a),5); push(s,UINT32_C(0x61d50),32); }
case UINT32_C(0x26f1f): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x26f1f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x26f23): { /* call 0x4a050 */ tick(s,UINT32_C(0x26f23),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x26f28),32);s->ip=target;return; }
case UINT32_C(0x26f28): { /* add esp, 8 */ tick(s,UINT32_C(0x26f28),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26f2b): { /* test eax, eax */ tick(s,UINT32_C(0x26f2b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x26f2d): { /* jne 0x26f36 */ tick(s,UINT32_C(0x26f2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26f36);return;} }
case UINT32_C(0x26f2f): { /* call 0x26e34 */ tick(s,UINT32_C(0x26f2f),5); uint32_t target=UINT32_C(0x26e34);push(s,UINT32_C(0x26f34),32);s->ip=target;return; }
case UINT32_C(0x26f34): { /* pop ebx */ tick(s,UINT32_C(0x26f34),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26f35): { /* ret  */ tick(s,UINT32_C(0x26f35),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26f36): { /* push ebx */ tick(s,UINT32_C(0x26f36),1); push(s,s->r[3],32); }
case UINT32_C(0x26f37): { /* call 0x26ed8 */ tick(s,UINT32_C(0x26f37),5); uint32_t target=UINT32_C(0x26ed8);push(s,UINT32_C(0x26f3c),32);s->ip=target;return; }
case UINT32_C(0x26f3c): { /* add esp, 4 */ tick(s,UINT32_C(0x26f3c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26f3f): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x26f3f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x26f42): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x26f42),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x26f49): { /* inc eax */ tick(s,UINT32_C(0x26f49),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26f4a): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x26f4a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x26f4d): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x26f4d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x26f50): { /* add eax, edx */ tick(s,UINT32_C(0x26f50),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26f52): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x26f52),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x26f56): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x26f56),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x26f58): { /* pop ebx */ tick(s,UINT32_C(0x26f58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26f59): { /* ret  */ tick(s,UINT32_C(0x26f59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26f5c): { /* push ebx */ tick(s,UINT32_C(0x26f5c),1); push(s,s->r[3],32); }
case UINT32_C(0x26f5d): { /* push esi */ tick(s,UINT32_C(0x26f5d),1); push(s,s->r[6],32); }
case UINT32_C(0x26f5e): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x26f5e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x26f62): { /* call 0x49de3 */ tick(s,UINT32_C(0x26f62),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x26f67),32);s->ip=target;return; }
case UINT32_C(0x26f67): { /* mov ebx, eax */ tick(s,UINT32_C(0x26f67),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26f69): { /* add esp, 4 */ tick(s,UINT32_C(0x26f69),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26f6c): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x26f6c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x26f70): { /* call 0x49de3 */ tick(s,UINT32_C(0x26f70),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x26f75),32);s->ip=target;return; }
case UINT32_C(0x26f75): { /* add esp, 4 */ tick(s,UINT32_C(0x26f75),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26f78): { /* add eax, ebx */ tick(s,UINT32_C(0x26f78),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26f7a): { /* add eax, 2 */ tick(s,UINT32_C(0x26f7a),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26f7d): { /* push eax */ tick(s,UINT32_C(0x26f7d),1); push(s,s->r[0],32); }
case UINT32_C(0x26f7e): { /* call 0x20050 */ tick(s,UINT32_C(0x26f7e),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x26f83),32);s->ip=target;return; }
case UINT32_C(0x26f83): { /* add esp, 4 */ tick(s,UINT32_C(0x26f83),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26f86): { /* mov esi, eax */ tick(s,UINT32_C(0x26f86),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x26f88): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x26f88),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x26f8c): { /* push eax */ tick(s,UINT32_C(0x26f8c),1); push(s,s->r[0],32); }
case UINT32_C(0x26f8d): { /* call 0x49dff */ tick(s,UINT32_C(0x26f8d),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x26f92),32);s->ip=target;return; }
case UINT32_C(0x26f92): { /* add esp, 8 */ tick(s,UINT32_C(0x26f92),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26f95): { /* test ebx, ebx */ tick(s,UINT32_C(0x26f95),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x26f97): { /* je 0x26fc2 */ tick(s,UINT32_C(0x26f97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26fc2);return;} }
case UINT32_C(0x26f99): { /* add ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x26f99),4); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x26f9d): { /* mov al, byte ptr [ebx - 1] */ tick(s,UINT32_C(0x26f9d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26fa0): { /* cmp al, 0x3a */ tick(s,UINT32_C(0x26fa0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x26fa2): { /* jb 0x26fb0 */ tick(s,UINT32_C(0x26fa2),2); if((s->flags&CF)){s->ip=UINT32_C(0x26fb0);return;} }
case UINT32_C(0x26fa4): { /* jbe 0x26fc2 */ tick(s,UINT32_C(0x26fa4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26fc2);return;} }
case UINT32_C(0x26fa6): { /* cmp al, 0x5c */ tick(s,UINT32_C(0x26fa6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x26fa8): { /* jb 0x26fb4 */ tick(s,UINT32_C(0x26fa8),2); if((s->flags&CF)){s->ip=UINT32_C(0x26fb4);return;} }
case UINT32_C(0x26faa): { /* cmp al, 0x5d */ tick(s,UINT32_C(0x26faa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x26fac): { /* jbe 0x26fc2 */ tick(s,UINT32_C(0x26fac),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26fc2);return;} }
case UINT32_C(0x26fae): { /* jmp 0x26fb4 */ tick(s,UINT32_C(0x26fae),2); s->ip=UINT32_C(0x26fb4);return; }
case UINT32_C(0x26fb0): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x26fb0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x26fb2): { /* je 0x26fc2 */ tick(s,UINT32_C(0x26fb2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26fc2);return;} }
case UINT32_C(0x26fb4): { /* push 0x61d54 */ tick(s,UINT32_C(0x26fb4),5); push(s,UINT32_C(0x61d54),32); }
case UINT32_C(0x26fb9): { /* push esi */ tick(s,UINT32_C(0x26fb9),1); push(s,s->r[6],32); }
case UINT32_C(0x26fba): { /* call 0x4afdf */ tick(s,UINT32_C(0x26fba),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x26fbf),32);s->ip=target;return; }
case UINT32_C(0x26fbf): { /* add esp, 8 */ tick(s,UINT32_C(0x26fbf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26fc2): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x26fc2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x26fc6): { /* push esi */ tick(s,UINT32_C(0x26fc6),1); push(s,s->r[6],32); }
case UINT32_C(0x26fc7): { /* call 0x4afdf */ tick(s,UINT32_C(0x26fc7),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x26fcc),32);s->ip=target;return; }
case UINT32_C(0x26fcc): { /* add esp, 8 */ tick(s,UINT32_C(0x26fcc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26fcf): { /* mov eax, esi */ tick(s,UINT32_C(0x26fcf),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x26fd1): { /* pop esi */ tick(s,UINT32_C(0x26fd1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26fd2): { /* pop ebx */ tick(s,UINT32_C(0x26fd2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26fd3): { /* ret  */ tick(s,UINT32_C(0x26fd3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26fd4): { /* push ebx */ tick(s,UINT32_C(0x26fd4),1); push(s,s->r[3],32); }
case UINT32_C(0x26fd5): { /* push esi */ tick(s,UINT32_C(0x26fd5),1); push(s,s->r[6],32); }
case UINT32_C(0x26fd6): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x26fd6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x26fda): { /* xor esi, esi */ tick(s,UINT32_C(0x26fda),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x26fdc): { /* test eax, eax */ tick(s,UINT32_C(0x26fdc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x26fde): { /* je 0x27074 */ tick(s,UINT32_C(0x26fde),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27074);return;} }
case UINT32_C(0x26fe4): { /* push eax */ tick(s,UINT32_C(0x26fe4),1); push(s,s->r[0],32); }
case UINT32_C(0x26fe5): { /* push eax */ tick(s,UINT32_C(0x26fe5),1); push(s,s->r[0],32); }
case UINT32_C(0x26fe6): { /* call 0x49de3 */ tick(s,UINT32_C(0x26fe6),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x26feb),32);s->ip=target;return; }
case UINT32_C(0x26feb): { /* add esp, 4 */ tick(s,UINT32_C(0x26feb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26fee): { /* inc eax */ tick(s,UINT32_C(0x26fee),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26fef): { /* push eax */ tick(s,UINT32_C(0x26fef),1); push(s,s->r[0],32); }
case UINT32_C(0x26ff0): { /* call 0x20050 */ tick(s,UINT32_C(0x26ff0),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x26ff5),32);s->ip=target;return; }
case UINT32_C(0x26ff5): { /* add esp, 4 */ tick(s,UINT32_C(0x26ff5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26ff8): { /* push eax */ tick(s,UINT32_C(0x26ff8),1); push(s,s->r[0],32); }
case UINT32_C(0x26ff9): { /* call 0x49dff */ tick(s,UINT32_C(0x26ff9),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x26ffe),32);s->ip=target;return; }
case UINT32_C(0x26ffe): { /* mov ebx, eax */ tick(s,UINT32_C(0x26ffe),2); s->r[3]=(s->r[0]); }
s->ip=UINT32_C(0x27000);return;
default: fail(s,"untranslated instruction address"); }}
