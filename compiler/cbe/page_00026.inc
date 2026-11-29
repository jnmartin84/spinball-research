static void page_26(CPU *s) { switch(s->ip) {
case UINT32_C(0x26001): { /* jmp 0x2608b */ tick(s,UINT32_C(0x26001),5); s->ip=UINT32_C(0x2608b);return; }
case UINT32_C(0x26006): { /* cmp eax, 0x1000 */ tick(s,UINT32_C(0x26006),5); uint32_t a=s->r[0],b=UINT32_C(0x1000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2600b): { /* je 0x26067 */ tick(s,UINT32_C(0x2600b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26067);return;} }
case UINT32_C(0x2600d): { /* jmp 0x2608b */ tick(s,UINT32_C(0x2600d),5); s->ip=UINT32_C(0x2608b);return; }
case UINT32_C(0x26012): { /* mov al, byte ptr [0x69dcd] */ tick(s,UINT32_C(0x26012),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69dcd))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26017): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x26017),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2601a): { /* jmp 0x2609c */ tick(s,UINT32_C(0x2601a),5); s->ip=UINT32_C(0x2609c);return; }
case UINT32_C(0x2601f): { /* mov edx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x2601f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x26025): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x26025),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x26027): { /* sub ecx, edx */ tick(s,UINT32_C(0x26027),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x26029): { /* mov edx, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x26029),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x2602f): { /* sar ecx, 4 */ tick(s,UINT32_C(0x2602f),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x26032): { /* cmp dword ptr [edx + ecx*4], -1 */ tick(s,UINT32_C(0x26032),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[1] * 4u))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x26036): { /* setne al */ tick(s,UINT32_C(0x26036),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26039): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x26039),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2603c): { /* jmp 0x2609c */ tick(s,UINT32_C(0x2603c),2); s->ip=UINT32_C(0x2609c);return; }
case UINT32_C(0x2603e): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x2603e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x26040): { /* cmp dword ptr [eax + 0xc], -1 */ tick(s,UINT32_C(0x26040),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x26044): { /* setne dl */ tick(s,UINT32_C(0x26044),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26047): { /* mov ecx, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x26047),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x2604d): { /* sub eax, ecx */ tick(s,UINT32_C(0x2604d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2604f): { /* mov ecx, eax */ tick(s,UINT32_C(0x2604f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x26051): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x26051),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26054): { /* sar ecx, 4 */ tick(s,UINT32_C(0x26054),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x26057): { /* test dl, dl */ tick(s,UINT32_C(0x26057),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x26059): { /* jne 0x2609c */ tick(s,UINT32_C(0x26059),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2609c);return;} }
case UINT32_C(0x2605b): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x2605b),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x26060): { /* mov edx, 0x123 */ tick(s,UINT32_C(0x26060),5); s->r[2]=(UINT32_C(0x123)); }
case UINT32_C(0x26065): { /* jmp 0x26095 */ tick(s,UINT32_C(0x26065),2); s->ip=UINT32_C(0x26095);return; }
case UINT32_C(0x26067): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x26067),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x2606b): { /* jmp 0x2609c */ tick(s,UINT32_C(0x2606b),2); s->ip=UINT32_C(0x2609c);return; }
case UINT32_C(0x2606d): { /* mov esi, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x2606d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x26073): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x26073),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x26075): { /* sub ecx, esi */ tick(s,UINT32_C(0x26075),2); uint32_t a=s->r[1],b=s->r[6],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x26077): { /* mov eax, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x26077),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x2607c): { /* sar ecx, 4 */ tick(s,UINT32_C(0x2607c),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x2607f): { /* cmp dword ptr [eax + ecx*4], -1 */ tick(s,UINT32_C(0x2607f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x26083): { /* setne al */ tick(s,UINT32_C(0x26083),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26086): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x26086),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26089): { /* jmp 0x2609c */ tick(s,UINT32_C(0x26089),2); s->ip=UINT32_C(0x2609c);return; }
case UINT32_C(0x2608b): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x2608b),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x26090): { /* mov edx, 0x136 */ tick(s,UINT32_C(0x26090),5); s->r[2]=(UINT32_C(0x136)); }
case UINT32_C(0x26095): { /* call 0x1ab70 */ tick(s,UINT32_C(0x26095),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2609a),32);s->ip=target;return; }
case UINT32_C(0x2609a): { /* test eax, eax */ tick(s,UINT32_C(0x2609a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2609c): { /* mov eax, ebx */ tick(s,UINT32_C(0x2609c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2609e): { /* call 0x2d8c4 */ tick(s,UINT32_C(0x2609e),5); uint32_t target=UINT32_C(0x2d8c4);push(s,UINT32_C(0x260a3),32);s->ip=target;return; }
case UINT32_C(0x260a3): { /* test al, al */ tick(s,UINT32_C(0x260a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x260a5): { /* jne 0x2622b */ tick(s,UINT32_C(0x260a5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2622b);return;} }
case UINT32_C(0x260ab): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x260ab),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x260af): { /* je 0x261f1 */ tick(s,UINT32_C(0x260af),6); if((s->flags&ZF)){s->ip=UINT32_C(0x261f1);return;} }
case UINT32_C(0x260b5): { /* cmp dword ptr [ebx + 8], 0xb000 */ tick(s,UINT32_C(0x260b5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0xb000),v=alu(s,2,a,b,32); }
case UINT32_C(0x260bc): { /* jne 0x261f1 */ tick(s,UINT32_C(0x260bc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x261f1);return;} }
case UINT32_C(0x260c2): { /* mov edx, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x260c2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32)); }
case UINT32_C(0x260c5): { /* cmp edx, 0x19 */ tick(s,UINT32_C(0x260c5),3); uint32_t a=s->r[2],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x260c8): { /* je 0x260d3 */ tick(s,UINT32_C(0x260c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x260d3);return;} }
case UINT32_C(0x260ca): { /* cmp edx, 0x1a */ tick(s,UINT32_C(0x260ca),3); uint32_t a=s->r[2],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x260cd): { /* jne 0x261f1 */ tick(s,UINT32_C(0x260cd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x261f1);return;} }
case UINT32_C(0x260d3): { /* mov eax, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x260d3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x260d8): { /* mov edi, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x260d8),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x260db): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x260db),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x260de): { /* mov ecx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x260de),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x260e1): { /* sub eax, edi */ tick(s,UINT32_C(0x260e1),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x260e3): { /* add ecx, eax */ tick(s,UINT32_C(0x260e3),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x260e5): { /* mov al, byte ptr [ebx + 0x20] */ tick(s,UINT32_C(0x260e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x260e8): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x260e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x260ea): { /* jb 0x260fb */ tick(s,UINT32_C(0x260ea),2); if((s->flags&CF)){s->ip=UINT32_C(0x260fb);return;} }
case UINT32_C(0x260ec): { /* jbe 0x26193 */ tick(s,UINT32_C(0x260ec),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26193);return;} }
case UINT32_C(0x260f2): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x260f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x260f4): { /* je 0x26104 */ tick(s,UINT32_C(0x260f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26104);return;} }
case UINT32_C(0x260f6): { /* jmp 0x261d7 */ tick(s,UINT32_C(0x260f6),5); s->ip=UINT32_C(0x261d7);return; }
case UINT32_C(0x260fb): { /* test al, al */ tick(s,UINT32_C(0x260fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x260fd): { /* je 0x26141 */ tick(s,UINT32_C(0x260fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26141);return;} }
case UINT32_C(0x260ff): { /* jmp 0x261d7 */ tick(s,UINT32_C(0x260ff),5); s->ip=UINT32_C(0x261d7);return; }
case UINT32_C(0x26104): { /* mov eax, ecx */ tick(s,UINT32_C(0x26104),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x26106): { /* mov bl, 4 */ tick(s,UINT32_C(0x26106),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26108): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x26108),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2610b): { /* mov edx, 1 */ tick(s,UINT32_C(0x2610b),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x26110): { /* mov byte ptr [ebp - 0xb], al */ tick(s,UINT32_C(0x26110),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26113): { /* mov eax, ecx */ tick(s,UINT32_C(0x26113),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x26115): { /* mov byte ptr [ebp - 8], cl */ tick(s,UINT32_C(0x26115),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26118): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x26118),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2611b): { /* mov byte ptr [ebp - 0xc], bl */ tick(s,UINT32_C(0x2611b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2611e): { /* mov byte ptr [ebp - 0xa], al */ tick(s,UINT32_C(0x2611e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26121): { /* mov eax, ecx */ tick(s,UINT32_C(0x26121),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x26123): { /* mov ebx, 5 */ tick(s,UINT32_C(0x26123),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x26128): { /* sar eax, 8 */ tick(s,UINT32_C(0x26128),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2612b): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2612b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x26131): { /* mov byte ptr [ebp - 9], al */ tick(s,UINT32_C(0x26131),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff7) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26134): { /* lea eax, [ebp - 0xc] */ tick(s,UINT32_C(0x26134),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x26137): { /* call 0x54b69 */ tick(s,UINT32_C(0x26137),5); uint32_t target=UINT32_C(0x54b69);push(s,UINT32_C(0x2613c),32);s->ip=target;return; }
case UINT32_C(0x2613c): { /* jmp 0x2622b */ tick(s,UINT32_C(0x2613c),5); s->ip=UINT32_C(0x2622b);return; }
case UINT32_C(0x26141): { /* cmp ecx, 0xffff8000 */ tick(s,UINT32_C(0x26141),6); uint32_t a=s->r[1],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26147): { /* jl 0x26151 */ tick(s,UINT32_C(0x26147),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x26151);return;} }
case UINT32_C(0x26149): { /* cmp ecx, 0x7fff */ tick(s,UINT32_C(0x26149),6); uint32_t a=s->r[1],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2614f): { /* jle 0x26162 */ tick(s,UINT32_C(0x2614f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x26162);return;} }
case UINT32_C(0x26151): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x26151),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x26156): { /* mov edx, 0x16b */ tick(s,UINT32_C(0x26156),5); s->r[2]=(UINT32_C(0x16b)); }
case UINT32_C(0x2615b): { /* call 0x1ab70 */ tick(s,UINT32_C(0x2615b),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x26160),32);s->ip=target;return; }
case UINT32_C(0x26160): { /* test eax, eax */ tick(s,UINT32_C(0x26160),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x26162): { /* mov bh, 2 */ tick(s,UINT32_C(0x26162),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26164): { /* mov edx, 1 */ tick(s,UINT32_C(0x26164),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x26169): { /* mov eax, ecx */ tick(s,UINT32_C(0x26169),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2616b): { /* mov byte ptr [ebp - 0xa], cl */ tick(s,UINT32_C(0x2616b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2616e): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x2616e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x26174): { /* mov byte ptr [ebp - 0xc], bh */ tick(s,UINT32_C(0x26174),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x26177): { /* sar eax, 8 */ tick(s,UINT32_C(0x26177),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x2617a): { /* mov ebx, 3 */ tick(s,UINT32_C(0x2617a),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x2617f): { /* mov byte ptr [ebp - 0xb], al */ tick(s,UINT32_C(0x2617f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26182): { /* lea eax, [ebp - 0xc] */ tick(s,UINT32_C(0x26182),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x26185): { /* call 0x54b69 */ tick(s,UINT32_C(0x26185),5); uint32_t target=UINT32_C(0x54b69);push(s,UINT32_C(0x2618a),32);s->ip=target;return; }
case UINT32_C(0x2618a): { /* mov esp, ebp */ tick(s,UINT32_C(0x2618a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2618c): { /* pop ebp */ tick(s,UINT32_C(0x2618c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2618d): { /* pop edi */ tick(s,UINT32_C(0x2618d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2618e): { /* pop esi */ tick(s,UINT32_C(0x2618e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2618f): { /* pop edx */ tick(s,UINT32_C(0x2618f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26190): { /* pop ecx */ tick(s,UINT32_C(0x26190),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26191): { /* pop ebx */ tick(s,UINT32_C(0x26191),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26192): { /* ret  */ tick(s,UINT32_C(0x26192),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26193): { /* cmp ecx, -0x80 */ tick(s,UINT32_C(0x26193),3); uint32_t a=s->r[1],b=UINT32_C(0xffffff80),v=alu(s,2,a,b,32); }
case UINT32_C(0x26196): { /* jl 0x2619d */ tick(s,UINT32_C(0x26196),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2619d);return;} }
case UINT32_C(0x26198): { /* cmp ecx, 0x7f */ tick(s,UINT32_C(0x26198),3); uint32_t a=s->r[1],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2619b): { /* jle 0x261ae */ tick(s,UINT32_C(0x2619b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x261ae);return;} }
case UINT32_C(0x2619d): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x2619d),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x261a2): { /* mov edx, 0x173 */ tick(s,UINT32_C(0x261a2),5); s->r[2]=(UINT32_C(0x173)); }
case UINT32_C(0x261a7): { /* call 0x1ab70 */ tick(s,UINT32_C(0x261a7),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x261ac),32);s->ip=target;return; }
case UINT32_C(0x261ac): { /* test eax, eax */ tick(s,UINT32_C(0x261ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x261ae): { /* mov ch, 1 */ tick(s,UINT32_C(0x261ae),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x261b0): { /* lea eax, [ebp - 0xc] */ tick(s,UINT32_C(0x261b0),3); s->r[0]=((UINT32_C(0xfffffff4) + s->r[5])); }
case UINT32_C(0x261b3): { /* mov edx, 1 */ tick(s,UINT32_C(0x261b3),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x261b8): { /* mov ebx, 2 */ tick(s,UINT32_C(0x261b8),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x261bd): { /* mov byte ptr [ebp - 0xa], cl */ tick(s,UINT32_C(0x261bd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x261c0): { /* mov byte ptr [ebp - 0xc], ch */ tick(s,UINT32_C(0x261c0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x261c3): { /* mov ecx, dword ptr [0x6c064] */ tick(s,UINT32_C(0x261c3),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c064))),32)); }
case UINT32_C(0x261c9): { /* call 0x54b69 */ tick(s,UINT32_C(0x261c9),5); uint32_t target=UINT32_C(0x54b69);push(s,UINT32_C(0x261ce),32);s->ip=target;return; }
case UINT32_C(0x261ce): { /* mov esp, ebp */ tick(s,UINT32_C(0x261ce),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x261d0): { /* pop ebp */ tick(s,UINT32_C(0x261d0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x261d1): { /* pop edi */ tick(s,UINT32_C(0x261d1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x261d2): { /* pop esi */ tick(s,UINT32_C(0x261d2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x261d3): { /* pop edx */ tick(s,UINT32_C(0x261d3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x261d4): { /* pop ecx */ tick(s,UINT32_C(0x261d4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x261d5): { /* pop ebx */ tick(s,UINT32_C(0x261d5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x261d6): { /* ret  */ tick(s,UINT32_C(0x261d6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x261d7): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x261d7),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x261dc): { /* mov edx, 0x179 */ tick(s,UINT32_C(0x261dc),5); s->r[2]=(UINT32_C(0x179)); }
case UINT32_C(0x261e1): { /* call 0x1ab70 */ tick(s,UINT32_C(0x261e1),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x261e6),32);s->ip=target;return; }
case UINT32_C(0x261e6): { /* test eax, eax */ tick(s,UINT32_C(0x261e6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x261e8): { /* mov esp, ebp */ tick(s,UINT32_C(0x261e8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x261ea): { /* pop ebp */ tick(s,UINT32_C(0x261ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x261eb): { /* pop edi */ tick(s,UINT32_C(0x261eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x261ec): { /* pop esi */ tick(s,UINT32_C(0x261ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x261ed): { /* pop edx */ tick(s,UINT32_C(0x261ed),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x261ee): { /* pop ecx */ tick(s,UINT32_C(0x261ee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x261ef): { /* pop ebx */ tick(s,UINT32_C(0x261ef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x261f0): { /* ret  */ tick(s,UINT32_C(0x261f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x261f1): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x261f1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x261f5): { /* je 0x2621a */ tick(s,UINT32_C(0x261f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2621a);return;} }
case UINT32_C(0x261f7): { /* mov esi, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x261f7),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32)); }
case UINT32_C(0x261fa): { /* xor eax, eax */ tick(s,UINT32_C(0x261fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x261fc): { /* mov ecx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x261fc),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x261ff): { /* mov al, byte ptr [ebx + 0x20] */ tick(s,UINT32_C(0x261ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26202): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x26202),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x26205): { /* push eax */ tick(s,UINT32_C(0x26205),1); push(s,s->r[0],32); }
case UINT32_C(0x26206): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x26206),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x26208): { /* mov ebx, ecx */ tick(s,UINT32_C(0x26208),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x2620a): { /* mov ecx, esi */ tick(s,UINT32_C(0x2620a),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x2620c): { /* call 0x262dc */ tick(s,UINT32_C(0x2620c),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x26211),32);s->ip=target;return; }
case UINT32_C(0x26211): { /* mov esp, ebp */ tick(s,UINT32_C(0x26211),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x26213): { /* pop ebp */ tick(s,UINT32_C(0x26213),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26214): { /* pop edi */ tick(s,UINT32_C(0x26214),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26215): { /* pop esi */ tick(s,UINT32_C(0x26215),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26216): { /* pop edx */ tick(s,UINT32_C(0x26216),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26217): { /* pop ecx */ tick(s,UINT32_C(0x26217),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26218): { /* pop ebx */ tick(s,UINT32_C(0x26218),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26219): { /* ret  */ tick(s,UINT32_C(0x26219),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2621a): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x2621a),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x2621f): { /* mov edx, 0x188 */ tick(s,UINT32_C(0x2621f),5); s->r[2]=(UINT32_C(0x188)); }
case UINT32_C(0x26224): { /* call 0x1ab70 */ tick(s,UINT32_C(0x26224),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x26229),32);s->ip=target;return; }
case UINT32_C(0x26229): { /* test eax, eax */ tick(s,UINT32_C(0x26229),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2622b): { /* mov esp, ebp */ tick(s,UINT32_C(0x2622b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2622d): { /* pop ebp */ tick(s,UINT32_C(0x2622d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2622e): { /* pop edi */ tick(s,UINT32_C(0x2622e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2622f): { /* pop esi */ tick(s,UINT32_C(0x2622f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26230): { /* pop edx */ tick(s,UINT32_C(0x26230),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26231): { /* pop ecx */ tick(s,UINT32_C(0x26231),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26232): { /* pop ebx */ tick(s,UINT32_C(0x26232),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26233): { /* ret  */ tick(s,UINT32_C(0x26233),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26240): { /* push ebx */ tick(s,UINT32_C(0x26240),1); push(s,s->r[3],32); }
case UINT32_C(0x26241): { /* push edx */ tick(s,UINT32_C(0x26241),1); push(s,s->r[2],32); }
case UINT32_C(0x26242): { /* push ebp */ tick(s,UINT32_C(0x26242),1); push(s,s->r[5],32); }
case UINT32_C(0x26243): { /* mov ebp, esp */ tick(s,UINT32_C(0x26243),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x26245): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x26245),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x26248): { /* je 0x26294 */ tick(s,UINT32_C(0x26248),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26294);return;} }
case UINT32_C(0x2624a): { /* cmp eax, 0x10 */ tick(s,UINT32_C(0x2624a),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x2624d): { /* jb 0x26261 */ tick(s,UINT32_C(0x2624d),2); if((s->flags&CF)){s->ip=UINT32_C(0x26261);return;} }
case UINT32_C(0x2624f): { /* jbe 0x26267 */ tick(s,UINT32_C(0x2624f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26267);return;} }
case UINT32_C(0x26251): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x26251),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x26254): { /* jb 0x2627c */ tick(s,UINT32_C(0x26254),2); if((s->flags&CF)){s->ip=UINT32_C(0x2627c);return;} }
case UINT32_C(0x26256): { /* jbe 0x26275 */ tick(s,UINT32_C(0x26256),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26275);return;} }
case UINT32_C(0x26258): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x26258),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x2625d): { /* je 0x2626e */ tick(s,UINT32_C(0x2625d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2626e);return;} }
case UINT32_C(0x2625f): { /* jmp 0x2627c */ tick(s,UINT32_C(0x2625f),2); s->ip=UINT32_C(0x2627c);return; }
case UINT32_C(0x26261): { /* test eax, eax */ tick(s,UINT32_C(0x26261),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x26263): { /* je 0x2626e */ tick(s,UINT32_C(0x26263),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2626e);return;} }
case UINT32_C(0x26265): { /* jmp 0x2627c */ tick(s,UINT32_C(0x26265),2); s->ip=UINT32_C(0x2627c);return; }
case UINT32_C(0x26267): { /* mov ebx, 1 */ tick(s,UINT32_C(0x26267),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x2626c): { /* jmp 0x2628d */ tick(s,UINT32_C(0x2626c),2); s->ip=UINT32_C(0x2628d);return; }
case UINT32_C(0x2626e): { /* mov ebx, 2 */ tick(s,UINT32_C(0x2626e),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x26273): { /* jmp 0x2628d */ tick(s,UINT32_C(0x26273),2); s->ip=UINT32_C(0x2628d);return; }
case UINT32_C(0x26275): { /* mov ebx, 4 */ tick(s,UINT32_C(0x26275),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x2627a): { /* jmp 0x2628d */ tick(s,UINT32_C(0x2627a),2); s->ip=UINT32_C(0x2628d);return; }
case UINT32_C(0x2627c): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x2627c),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x26281): { /* mov edx, 0x1eb */ tick(s,UINT32_C(0x26281),5); s->r[2]=(UINT32_C(0x1eb)); }
case UINT32_C(0x26286): { /* call 0x1ab70 */ tick(s,UINT32_C(0x26286),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x2628b),32);s->ip=target;return; }
case UINT32_C(0x2628b): { /* test eax, eax */ tick(s,UINT32_C(0x2628b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2628d): { /* mov eax, ebx */ tick(s,UINT32_C(0x2628d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2628f): { /* call 0x27bc0 */ tick(s,UINT32_C(0x2628f),5); uint32_t target=UINT32_C(0x27bc0);push(s,UINT32_C(0x26294),32);s->ip=target;return; }
case UINT32_C(0x26294): { /* pop ebp */ tick(s,UINT32_C(0x26294),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26295): { /* pop edx */ tick(s,UINT32_C(0x26295),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26296): { /* pop ebx */ tick(s,UINT32_C(0x26296),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26297): { /* ret  */ tick(s,UINT32_C(0x26297),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26298): { /* push ebp */ tick(s,UINT32_C(0x26298),1); push(s,s->r[5],32); }
case UINT32_C(0x26299): { /* mov ebp, esp */ tick(s,UINT32_C(0x26299),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2629b): { /* test ebx, ebx */ tick(s,UINT32_C(0x2629b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2629d): { /* je 0x262b0 */ tick(s,UINT32_C(0x2629d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x262b0);return;} }
case UINT32_C(0x2629f): { /* push ebx */ tick(s,UINT32_C(0x2629f),1); push(s,s->r[3],32); }
case UINT32_C(0x262a0): { /* push eax */ tick(s,UINT32_C(0x262a0),1); push(s,s->r[0],32); }
case UINT32_C(0x262a1): { /* push 0x642a0 */ tick(s,UINT32_C(0x262a1),5); push(s,UINT32_C(0x642a0),32); }
case UINT32_C(0x262a6): { /* call 0x28c70 */ tick(s,UINT32_C(0x262a6),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x262ab),32);s->ip=target;return; }
case UINT32_C(0x262ab): { /* add esp, 0xc */ tick(s,UINT32_C(0x262ab),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x262ae): { /* jmp 0x262be */ tick(s,UINT32_C(0x262ae),2); s->ip=UINT32_C(0x262be);return; }
case UINT32_C(0x262b0): { /* push eax */ tick(s,UINT32_C(0x262b0),1); push(s,s->r[0],32); }
case UINT32_C(0x262b1): { /* push 0x642ac */ tick(s,UINT32_C(0x262b1),5); push(s,UINT32_C(0x642ac),32); }
case UINT32_C(0x262b6): { /* call 0x28c70 */ tick(s,UINT32_C(0x262b6),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x262bb),32);s->ip=target;return; }
case UINT32_C(0x262bb): { /* add esp, 8 */ tick(s,UINT32_C(0x262bb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x262be): { /* mov eax, edx */ tick(s,UINT32_C(0x262be),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x262c0): { /* call 0x2d884 */ tick(s,UINT32_C(0x262c0),5); uint32_t target=UINT32_C(0x2d884);push(s,UINT32_C(0x262c5),32);s->ip=target;return; }
case UINT32_C(0x262c5): { /* mov eax, ecx */ tick(s,UINT32_C(0x262c5),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x262c7): { /* call 0x26240 */ tick(s,UINT32_C(0x262c7),5); uint32_t target=UINT32_C(0x26240);push(s,UINT32_C(0x262cc),32);s->ip=target;return; }
case UINT32_C(0x262cc): { /* push 0x642b4 */ tick(s,UINT32_C(0x262cc),5); push(s,UINT32_C(0x642b4),32); }
case UINT32_C(0x262d1): { /* call 0x28c70 */ tick(s,UINT32_C(0x262d1),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x262d6),32);s->ip=target;return; }
case UINT32_C(0x262d6): { /* add esp, 4 */ tick(s,UINT32_C(0x262d6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x262d9): { /* pop ebp */ tick(s,UINT32_C(0x262d9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x262da): { /* ret  */ tick(s,UINT32_C(0x262da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x262dc): { /* push esi */ tick(s,UINT32_C(0x262dc),1); push(s,s->r[6],32); }
case UINT32_C(0x262dd): { /* push edi */ tick(s,UINT32_C(0x262dd),1); push(s,s->r[7],32); }
case UINT32_C(0x262de): { /* push ebp */ tick(s,UINT32_C(0x262de),1); push(s,s->r[5],32); }
case UINT32_C(0x262df): { /* mov ebp, esp */ tick(s,UINT32_C(0x262df),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x262e1): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x262e1),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x262e4): { /* mov esi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x262e4),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x262e7): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x262e7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x262ea): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x262ea),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x262ed): { /* mov edi, ecx */ tick(s,UINT32_C(0x262ed),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x262ef): { /* sub eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x262ef),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x262f5): { /* sar eax, 4 */ tick(s,UINT32_C(0x262f5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x262f8): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x262f8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x262fb): { /* shl eax, 2 */ tick(s,UINT32_C(0x262fb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x262fe): { /* xor ebx, ebx */ tick(s,UINT32_C(0x262fe),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x26300): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x26300),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x26303): { /* cmp edx, 0x6000 */ tick(s,UINT32_C(0x26303),6); uint32_t a=s->r[2],b=UINT32_C(0x6000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26309): { /* jb 0x26361 */ tick(s,UINT32_C(0x26309),2); if((s->flags&CF)){s->ip=UINT32_C(0x26361);return;} }
case UINT32_C(0x2630b): { /* jbe 0x26553 */ tick(s,UINT32_C(0x2630b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26553);return;} }
case UINT32_C(0x26311): { /* cmp edx, 0xa000 */ tick(s,UINT32_C(0x26311),6); uint32_t a=s->r[2],b=UINT32_C(0xa000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26317): { /* jb 0x26342 */ tick(s,UINT32_C(0x26317),2); if((s->flags&CF)){s->ip=UINT32_C(0x26342);return;} }
case UINT32_C(0x26319): { /* jbe 0x2652b */ tick(s,UINT32_C(0x26319),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2652b);return;} }
case UINT32_C(0x2631f): { /* cmp edx, 0xb000 */ tick(s,UINT32_C(0x2631f),6); uint32_t a=s->r[2],b=UINT32_C(0xb000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26325): { /* jb 0x267e4 */ tick(s,UINT32_C(0x26325),6); if((s->flags&CF)){s->ip=UINT32_C(0x267e4);return;} }
case UINT32_C(0x2632b): { /* jbe 0x265fe */ tick(s,UINT32_C(0x2632b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x265fe);return;} }
case UINT32_C(0x26331): { /* cmp edx, 0xc000 */ tick(s,UINT32_C(0x26331),6); uint32_t a=s->r[2],b=UINT32_C(0xc000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26337): { /* je 0x26499 */ tick(s,UINT32_C(0x26337),6); if((s->flags&ZF)){s->ip=UINT32_C(0x26499);return;} }
case UINT32_C(0x2633d): { /* jmp 0x267e4 */ tick(s,UINT32_C(0x2633d),5); s->ip=UINT32_C(0x267e4);return; }
case UINT32_C(0x26342): { /* cmp edx, 0x8000 */ tick(s,UINT32_C(0x26342),6); uint32_t a=s->r[2],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26348): { /* jb 0x267e4 */ tick(s,UINT32_C(0x26348),6); if((s->flags&CF)){s->ip=UINT32_C(0x267e4);return;} }
case UINT32_C(0x2634e): { /* jbe 0x2667f */ tick(s,UINT32_C(0x2634e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2667f);return;} }
case UINT32_C(0x26354): { /* cmp edx, 0x9000 */ tick(s,UINT32_C(0x26354),6); uint32_t a=s->r[2],b=UINT32_C(0x9000),v=alu(s,2,a,b,32); }
case UINT32_C(0x2635a): { /* je 0x2639b */ tick(s,UINT32_C(0x2635a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2639b);return;} }
case UINT32_C(0x2635c): { /* jmp 0x267e4 */ tick(s,UINT32_C(0x2635c),5); s->ip=UINT32_C(0x267e4);return; }
case UINT32_C(0x26361): { /* cmp edx, 0x2000 */ tick(s,UINT32_C(0x26361),6); uint32_t a=s->r[2],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26367): { /* jb 0x2638e */ tick(s,UINT32_C(0x26367),2); if((s->flags&CF)){s->ip=UINT32_C(0x2638e);return;} }
case UINT32_C(0x26369): { /* jbe 0x263ca */ tick(s,UINT32_C(0x26369),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x263ca);return;} }
case UINT32_C(0x2636b): { /* cmp edx, 0x3000 */ tick(s,UINT32_C(0x2636b),6); uint32_t a=s->r[2],b=UINT32_C(0x3000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26371): { /* jb 0x267e4 */ tick(s,UINT32_C(0x26371),6); if((s->flags&CF)){s->ip=UINT32_C(0x267e4);return;} }
case UINT32_C(0x26377): { /* jbe 0x26704 */ tick(s,UINT32_C(0x26377),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26704);return;} }
case UINT32_C(0x2637d): { /* cmp edx, 0x4000 */ tick(s,UINT32_C(0x2637d),6); uint32_t a=s->r[2],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x26383): { /* je 0x26553 */ tick(s,UINT32_C(0x26383),6); if((s->flags&ZF)){s->ip=UINT32_C(0x26553);return;} }
case UINT32_C(0x26389): { /* jmp 0x267e4 */ tick(s,UINT32_C(0x26389),5); s->ip=UINT32_C(0x267e4);return; }
case UINT32_C(0x2638e): { /* test edx, edx */ tick(s,UINT32_C(0x2638e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x26390): { /* je 0x2673f */ tick(s,UINT32_C(0x26390),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2673f);return;} }
case UINT32_C(0x26396): { /* jmp 0x267e4 */ tick(s,UINT32_C(0x26396),5); s->ip=UINT32_C(0x267e4);return; }
case UINT32_C(0x2639b): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2639b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2639e): { /* mov edx, dword ptr [0x6ba0c] */ tick(s,UINT32_C(0x2639e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba0c))),32)); }
case UINT32_C(0x263a4): { /* mov ebx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x263a4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x263aa): { /* sub eax, edx */ tick(s,UINT32_C(0x263aa),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x263ac): { /* mov ecx, dword ptr [0x69898] */ tick(s,UINT32_C(0x263ac),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69898))),32)); }
case UINT32_C(0x263b2): { /* add eax, ebx */ tick(s,UINT32_C(0x263b2),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x263b4): { /* mov edx, edi */ tick(s,UINT32_C(0x263b4),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x263b6): { /* add eax, ecx */ tick(s,UINT32_C(0x263b6),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x263b8): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x263b8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x263bb): { /* add eax, 0x26 */ tick(s,UINT32_C(0x263bb),3); uint32_t a=s->r[0],b=UINT32_C(0x26),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x263be): { /* mov ecx, esi */ tick(s,UINT32_C(0x263be),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x263c0): { /* call 0x26298 */ tick(s,UINT32_C(0x263c0),5); uint32_t target=UINT32_C(0x26298);push(s,UINT32_C(0x263c5),32);s->ip=target;return; }
case UINT32_C(0x263c5): { /* jmp 0x267f5 */ tick(s,UINT32_C(0x263c5),5); s->ip=UINT32_C(0x267f5);return; }
case UINT32_C(0x263ca): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x263ca),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x263cd): { /* mov cl, byte ptr [eax + 8] */ tick(s,UINT32_C(0x263cd),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x263d0): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x263d0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x263d3): { /* test cl, 1 */ tick(s,UINT32_C(0x263d3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x263d6): { /* je 0x26477 */ tick(s,UINT32_C(0x263d6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x26477);return;} }
case UINT32_C(0x263dc): { /* sub eax, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x263dc),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x263e2): { /* sar eax, 4 */ tick(s,UINT32_C(0x263e2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x263e5): { /* mov ecx, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x263e5),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x263eb): { /* shl eax, 2 */ tick(s,UINT32_C(0x263eb),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x263ee): { /* add eax, ecx */ tick(s,UINT32_C(0x263ee),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x263f0): { /* cmp dword ptr [eax], -1 */ tick(s,UINT32_C(0x263f0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x263f3): { /* jne 0x2640a */ tick(s,UINT32_C(0x263f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2640a);return;} }
case UINT32_C(0x263f5): { /* call 0x28968 */ tick(s,UINT32_C(0x263f5),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x263fa),32);s->ip=target;return; }
case UINT32_C(0x263fa): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x263fa),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x263fd): { /* push esi */ tick(s,UINT32_C(0x263fd),1); push(s,s->r[6],32); }
case UINT32_C(0x263fe): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x263fe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x26401): { /* mov ecx, edi */ tick(s,UINT32_C(0x26401),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x26403): { /* call 0x25dd0 */ tick(s,UINT32_C(0x26403),5); uint32_t target=UINT32_C(0x25dd0);push(s,UINT32_C(0x26408),32);s->ip=target;return; }
case UINT32_C(0x26408): { /* mov ebx, eax */ tick(s,UINT32_C(0x26408),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2640a): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2640a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2640d): { /* sub eax, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x2640d),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26413): { /* mov edx, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x26413),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x26419): { /* sar eax, 4 */ tick(s,UINT32_C(0x26419),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2641c): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2641c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2641f): { /* mov edx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x2641f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x26422): { /* add edx, ecx */ tick(s,UINT32_C(0x26422),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x26424): { /* push edx */ tick(s,UINT32_C(0x26424),1); push(s,s->r[2],32); }
case UINT32_C(0x26425): { /* mov eax, dword ptr [0x6bb8c] */ tick(s,UINT32_C(0x26425),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb8c))),32)); }
case UINT32_C(0x2642a): { /* push eax */ tick(s,UINT32_C(0x2642a),1); push(s,s->r[0],32); }
case UINT32_C(0x2642b): { /* push 0x642b8 */ tick(s,UINT32_C(0x2642b),5); push(s,UINT32_C(0x642b8),32); }
case UINT32_C(0x26430): { /* call 0x28c70 */ tick(s,UINT32_C(0x26430),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26435),32);s->ip=target;return; }
case UINT32_C(0x26435): { /* add esp, 0xc */ tick(s,UINT32_C(0x26435),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26438): { /* mov eax, edi */ tick(s,UINT32_C(0x26438),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2643a): { /* call 0x2d884 */ tick(s,UINT32_C(0x2643a),5); uint32_t target=UINT32_C(0x2d884);push(s,UINT32_C(0x2643f),32);s->ip=target;return; }
case UINT32_C(0x2643f): { /* mov eax, esi */ tick(s,UINT32_C(0x2643f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x26441): { /* call 0x26240 */ tick(s,UINT32_C(0x26441),5); uint32_t target=UINT32_C(0x26240);push(s,UINT32_C(0x26446),32);s->ip=target;return; }
case UINT32_C(0x26446): { /* push 0x642b4 */ tick(s,UINT32_C(0x26446),5); push(s,UINT32_C(0x642b4),32); }
case UINT32_C(0x2644b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2644b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26450),32);s->ip=target;return; }
case UINT32_C(0x26450): { /* add esp, 4 */ tick(s,UINT32_C(0x26450),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26453): { /* test ebx, ebx */ tick(s,UINT32_C(0x26453),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x26455): { /* je 0x267f5 */ tick(s,UINT32_C(0x26455),6); if((s->flags&ZF)){s->ip=UINT32_C(0x267f5);return;} }
case UINT32_C(0x2645b): { /* xor eax, eax */ tick(s,UINT32_C(0x2645b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2645d): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x2645d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26462): { /* call 0x320dc */ tick(s,UINT32_C(0x26462),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x26467),32);s->ip=target;return; }
case UINT32_C(0x26467): { /* mov edx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x26467),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x2646a): { /* sub eax, edx */ tick(s,UINT32_C(0x2646a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2646c): { /* mov dword ptr [ebx + 0x24], eax */ tick(s,UINT32_C(0x2646c),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),s->r[0],32); }
case UINT32_C(0x2646f): { /* mov esp, ebp */ tick(s,UINT32_C(0x2646f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x26471): { /* pop ebp */ tick(s,UINT32_C(0x26471),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26472): { /* pop edi */ tick(s,UINT32_C(0x26472),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26473): { /* pop esi */ tick(s,UINT32_C(0x26473),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26474): { /* ret 4 */ tick(s,UINT32_C(0x26474),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x26477): { /* mov edx, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x26477),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x2647d): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2647d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x26480): { /* sub eax, edx */ tick(s,UINT32_C(0x26480),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26482): { /* mov ecx, esi */ tick(s,UINT32_C(0x26482),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x26484): { /* sar eax, 4 */ tick(s,UINT32_C(0x26484),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x26487): { /* mov edx, edi */ tick(s,UINT32_C(0x26487),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x26489): { /* add eax, 0x22 */ tick(s,UINT32_C(0x26489),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2648c): { /* call 0x26298 */ tick(s,UINT32_C(0x2648c),5); uint32_t target=UINT32_C(0x26298);push(s,UINT32_C(0x26491),32);s->ip=target;return; }
case UINT32_C(0x26491): { /* mov esp, ebp */ tick(s,UINT32_C(0x26491),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x26493): { /* pop ebp */ tick(s,UINT32_C(0x26493),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26494): { /* pop edi */ tick(s,UINT32_C(0x26494),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26495): { /* pop esi */ tick(s,UINT32_C(0x26495),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26496): { /* ret 4 */ tick(s,UINT32_C(0x26496),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x26499): { /* mov eax, dword ptr [0x69dd0] */ tick(s,UINT32_C(0x26499),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69dd0))),32)); }
case UINT32_C(0x2649e): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x2649e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x264a1): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x264a1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x264a4): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x264a4),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x264a7): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x264a7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x264aa): { /* add ecx, eax */ tick(s,UINT32_C(0x264aa),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x264ac): { /* mov eax, ecx */ tick(s,UINT32_C(0x264ac),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x264ae): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x264ae),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x264b1): { /* add ecx, eax */ tick(s,UINT32_C(0x264b1),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x264b3): { /* mov dword ptr [ebp - 0x28], ecx */ tick(s,UINT32_C(0x264b3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x264b6): { /* cmp byte ptr [0x69dcd], 0 */ tick(s,UINT32_C(0x264b6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69dcd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x264bd): { /* jne 0x264d4 */ tick(s,UINT32_C(0x264bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x264d4);return;} }
case UINT32_C(0x264bf): { /* call 0x28968 */ tick(s,UINT32_C(0x264bf),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x264c4),32);s->ip=target;return; }
case UINT32_C(0x264c4): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x264c4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x264c7): { /* push esi */ tick(s,UINT32_C(0x264c7),1); push(s,s->r[6],32); }
case UINT32_C(0x264c8): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x264c8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x264cb): { /* mov ecx, edi */ tick(s,UINT32_C(0x264cb),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x264cd): { /* call 0x25dd0 */ tick(s,UINT32_C(0x264cd),5); uint32_t target=UINT32_C(0x25dd0);push(s,UINT32_C(0x264d2),32);s->ip=target;return; }
case UINT32_C(0x264d2): { /* mov ebx, eax */ tick(s,UINT32_C(0x264d2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x264d4): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x264d4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x264d7): { /* push eax */ tick(s,UINT32_C(0x264d7),1); push(s,s->r[0],32); }
case UINT32_C(0x264d8): { /* mov edx, dword ptr [0x6bba0] */ tick(s,UINT32_C(0x264d8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bba0))),32)); }
case UINT32_C(0x264de): { /* push edx */ tick(s,UINT32_C(0x264de),1); push(s,s->r[2],32); }
case UINT32_C(0x264df): { /* push 0x642b8 */ tick(s,UINT32_C(0x264df),5); push(s,UINT32_C(0x642b8),32); }
case UINT32_C(0x264e4): { /* call 0x28c70 */ tick(s,UINT32_C(0x264e4),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x264e9),32);s->ip=target;return; }
case UINT32_C(0x264e9): { /* add esp, 0xc */ tick(s,UINT32_C(0x264e9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x264ec): { /* mov eax, edi */ tick(s,UINT32_C(0x264ec),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x264ee): { /* call 0x2d884 */ tick(s,UINT32_C(0x264ee),5); uint32_t target=UINT32_C(0x2d884);push(s,UINT32_C(0x264f3),32);s->ip=target;return; }
case UINT32_C(0x264f3): { /* mov eax, esi */ tick(s,UINT32_C(0x264f3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x264f5): { /* call 0x26240 */ tick(s,UINT32_C(0x264f5),5); uint32_t target=UINT32_C(0x26240);push(s,UINT32_C(0x264fa),32);s->ip=target;return; }
case UINT32_C(0x264fa): { /* push 0x642b4 */ tick(s,UINT32_C(0x264fa),5); push(s,UINT32_C(0x642b4),32); }
case UINT32_C(0x264ff): { /* call 0x28c70 */ tick(s,UINT32_C(0x264ff),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26504),32);s->ip=target;return; }
case UINT32_C(0x26504): { /* add esp, 4 */ tick(s,UINT32_C(0x26504),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26507): { /* test ebx, ebx */ tick(s,UINT32_C(0x26507),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x26509): { /* je 0x267f5 */ tick(s,UINT32_C(0x26509),6); if((s->flags&ZF)){s->ip=UINT32_C(0x267f5);return;} }
case UINT32_C(0x2650f): { /* xor eax, eax */ tick(s,UINT32_C(0x2650f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26511): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x26511),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26516): { /* call 0x320dc */ tick(s,UINT32_C(0x26516),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2651b),32);s->ip=target;return; }
case UINT32_C(0x2651b): { /* mov edx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2651b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x2651e): { /* sub eax, edx */ tick(s,UINT32_C(0x2651e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26520): { /* mov dword ptr [ebx + 0x24], eax */ tick(s,UINT32_C(0x26520),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),s->r[0],32); }
case UINT32_C(0x26523): { /* mov esp, ebp */ tick(s,UINT32_C(0x26523),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x26525): { /* pop ebp */ tick(s,UINT32_C(0x26525),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26526): { /* pop edi */ tick(s,UINT32_C(0x26526),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26527): { /* pop esi */ tick(s,UINT32_C(0x26527),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26528): { /* ret 4 */ tick(s,UINT32_C(0x26528),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x2652b): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2652b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2652e): { /* mov ebx, dword ptr [0x6c3d8] */ tick(s,UINT32_C(0x2652e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3d8))),32)); }
case UINT32_C(0x26534): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x26534),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x26537): { /* mov edx, edi */ tick(s,UINT32_C(0x26537),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x26539): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x26539),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x2653c): { /* mov ecx, esi */ tick(s,UINT32_C(0x2653c),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x2653e): { /* add eax, ebx */ tick(s,UINT32_C(0x2653e),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26540): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x26540),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x26543): { /* add eax, 0x23 */ tick(s,UINT32_C(0x26543),3); uint32_t a=s->r[0],b=UINT32_C(0x23),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26546): { /* call 0x26298 */ tick(s,UINT32_C(0x26546),5); uint32_t target=UINT32_C(0x26298);push(s,UINT32_C(0x2654b),32);s->ip=target;return; }
case UINT32_C(0x2654b): { /* mov esp, ebp */ tick(s,UINT32_C(0x2654b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2654d): { /* pop ebp */ tick(s,UINT32_C(0x2654d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2654e): { /* pop edi */ tick(s,UINT32_C(0x2654e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2654f): { /* pop esi */ tick(s,UINT32_C(0x2654f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26550): { /* ret 4 */ tick(s,UINT32_C(0x26550),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x26553): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x26553),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x26556): { /* mov ecx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x26556),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x2655c): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x2655c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2655f): { /* sub eax, ecx */ tick(s,UINT32_C(0x2655f),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26561): { /* sar eax, 4 */ tick(s,UINT32_C(0x26561),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x26564): { /* mov ecx, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x26564),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x2656a): { /* shl eax, 2 */ tick(s,UINT32_C(0x2656a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x2656d): { /* add eax, ecx */ tick(s,UINT32_C(0x2656d),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2656f): { /* cmp dword ptr [eax], -1 */ tick(s,UINT32_C(0x2656f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x26572): { /* jne 0x26589 */ tick(s,UINT32_C(0x26572),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26589);return;} }
case UINT32_C(0x26574): { /* call 0x28968 */ tick(s,UINT32_C(0x26574),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26579),32);s->ip=target;return; }
case UINT32_C(0x26579): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x26579),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2657c): { /* push esi */ tick(s,UINT32_C(0x2657c),1); push(s,s->r[6],32); }
case UINT32_C(0x2657d): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2657d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x26580): { /* mov ecx, edi */ tick(s,UINT32_C(0x26580),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x26582): { /* call 0x25dd0 */ tick(s,UINT32_C(0x26582),5); uint32_t target=UINT32_C(0x25dd0);push(s,UINT32_C(0x26587),32);s->ip=target;return; }
case UINT32_C(0x26587): { /* mov ebx, eax */ tick(s,UINT32_C(0x26587),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26589): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x26589),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2658c): { /* sub eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x2658c),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26592): { /* mov edx, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x26592),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x26598): { /* sar eax, 4 */ tick(s,UINT32_C(0x26598),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2659b): { /* mov ecx, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x2659b),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x2659e): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2659e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x265a1): { /* mov edx, 0x4000 */ tick(s,UINT32_C(0x265a1),5); s->r[2]=(UINT32_C(0x4000)); }
case UINT32_C(0x265a6): { /* add ecx, eax */ tick(s,UINT32_C(0x265a6),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x265a8): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x265a8),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x265ab): { /* call 0x25f14 */ tick(s,UINT32_C(0x265ab),5); uint32_t target=UINT32_C(0x25f14);push(s,UINT32_C(0x265b0),32);s->ip=target;return; }
case UINT32_C(0x265b0): { /* push ecx */ tick(s,UINT32_C(0x265b0),1); push(s,s->r[1],32); }
case UINT32_C(0x265b1): { /* push eax */ tick(s,UINT32_C(0x265b1),1); push(s,s->r[0],32); }
case UINT32_C(0x265b2): { /* push 0x642b8 */ tick(s,UINT32_C(0x265b2),5); push(s,UINT32_C(0x642b8),32); }
case UINT32_C(0x265b7): { /* call 0x28c70 */ tick(s,UINT32_C(0x265b7),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x265bc),32);s->ip=target;return; }
case UINT32_C(0x265bc): { /* add esp, 0xc */ tick(s,UINT32_C(0x265bc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x265bf): { /* mov eax, edi */ tick(s,UINT32_C(0x265bf),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x265c1): { /* call 0x2d884 */ tick(s,UINT32_C(0x265c1),5); uint32_t target=UINT32_C(0x2d884);push(s,UINT32_C(0x265c6),32);s->ip=target;return; }
case UINT32_C(0x265c6): { /* mov eax, esi */ tick(s,UINT32_C(0x265c6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x265c8): { /* call 0x26240 */ tick(s,UINT32_C(0x265c8),5); uint32_t target=UINT32_C(0x26240);push(s,UINT32_C(0x265cd),32);s->ip=target;return; }
case UINT32_C(0x265cd): { /* push 0x642b4 */ tick(s,UINT32_C(0x265cd),5); push(s,UINT32_C(0x642b4),32); }
case UINT32_C(0x265d2): { /* call 0x28c70 */ tick(s,UINT32_C(0x265d2),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x265d7),32);s->ip=target;return; }
case UINT32_C(0x265d7): { /* add esp, 4 */ tick(s,UINT32_C(0x265d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x265da): { /* test ebx, ebx */ tick(s,UINT32_C(0x265da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x265dc): { /* je 0x267f5 */ tick(s,UINT32_C(0x265dc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x267f5);return;} }
case UINT32_C(0x265e2): { /* xor eax, eax */ tick(s,UINT32_C(0x265e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x265e4): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x265e4),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x265e9): { /* call 0x320dc */ tick(s,UINT32_C(0x265e9),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x265ee),32);s->ip=target;return; }
case UINT32_C(0x265ee): { /* mov edx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x265ee),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x265f1): { /* sub eax, edx */ tick(s,UINT32_C(0x265f1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x265f3): { /* mov dword ptr [ebx + 0x24], eax */ tick(s,UINT32_C(0x265f3),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),s->r[0],32); }
case UINT32_C(0x265f6): { /* mov esp, ebp */ tick(s,UINT32_C(0x265f6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x265f8): { /* pop ebp */ tick(s,UINT32_C(0x265f8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x265f9): { /* pop edi */ tick(s,UINT32_C(0x265f9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x265fa): { /* pop esi */ tick(s,UINT32_C(0x265fa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x265fb): { /* ret 4 */ tick(s,UINT32_C(0x265fb),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x265fe): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x265fe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x26601): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x26601),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x26604): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x26604),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x26607): { /* mov eax, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x26607),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x2660c): { /* add eax, ecx */ tick(s,UINT32_C(0x2660c),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2660e): { /* cmp dword ptr [eax], -1 */ tick(s,UINT32_C(0x2660e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x26611): { /* jne 0x26628 */ tick(s,UINT32_C(0x26611),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26628);return;} }
case UINT32_C(0x26613): { /* call 0x28968 */ tick(s,UINT32_C(0x26613),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26618),32);s->ip=target;return; }
case UINT32_C(0x26618): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x26618),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2661b): { /* push esi */ tick(s,UINT32_C(0x2661b),1); push(s,s->r[6],32); }
case UINT32_C(0x2661c): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2661c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2661f): { /* mov ecx, edi */ tick(s,UINT32_C(0x2661f),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x26621): { /* call 0x25dd0 */ tick(s,UINT32_C(0x26621),5); uint32_t target=UINT32_C(0x25dd0);push(s,UINT32_C(0x26626),32);s->ip=target;return; }
case UINT32_C(0x26626): { /* mov ebx, eax */ tick(s,UINT32_C(0x26626),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26628): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x26628),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x2662b): { /* mov eax, dword ptr [0x6bbbc] */ tick(s,UINT32_C(0x2662b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbbc))),32)); }
case UINT32_C(0x26630): { /* mov edi, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x26630),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x26633): { /* push edi */ tick(s,UINT32_C(0x26633),1); push(s,s->r[7],32); }
case UINT32_C(0x26634): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26634),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x26639): { /* push eax */ tick(s,UINT32_C(0x26639),1); push(s,s->r[0],32); }
case UINT32_C(0x2663a): { /* push 0x642b8 */ tick(s,UINT32_C(0x2663a),5); push(s,UINT32_C(0x642b8),32); }
case UINT32_C(0x2663f): { /* call 0x28c70 */ tick(s,UINT32_C(0x2663f),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26644),32);s->ip=target;return; }
case UINT32_C(0x26644): { /* add esp, 0xc */ tick(s,UINT32_C(0x26644),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26647): { /* mov eax, esi */ tick(s,UINT32_C(0x26647),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x26649): { /* call 0x26240 */ tick(s,UINT32_C(0x26649),5); uint32_t target=UINT32_C(0x26240);push(s,UINT32_C(0x2664e),32);s->ip=target;return; }
case UINT32_C(0x2664e): { /* push 0x642b4 */ tick(s,UINT32_C(0x2664e),5); push(s,UINT32_C(0x642b4),32); }
case UINT32_C(0x26653): { /* call 0x28c70 */ tick(s,UINT32_C(0x26653),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26658),32);s->ip=target;return; }
case UINT32_C(0x26658): { /* add esp, 4 */ tick(s,UINT32_C(0x26658),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2665b): { /* test ebx, ebx */ tick(s,UINT32_C(0x2665b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2665d): { /* je 0x267f5 */ tick(s,UINT32_C(0x2665d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x267f5);return;} }
case UINT32_C(0x26663): { /* xor eax, eax */ tick(s,UINT32_C(0x26663),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26665): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x26665),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2666a): { /* call 0x320dc */ tick(s,UINT32_C(0x2666a),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x2666f),32);s->ip=target;return; }
case UINT32_C(0x2666f): { /* mov edx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x2666f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x26672): { /* sub eax, edx */ tick(s,UINT32_C(0x26672),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26674): { /* mov dword ptr [ebx + 0x24], eax */ tick(s,UINT32_C(0x26674),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),s->r[0],32); }
case UINT32_C(0x26677): { /* mov esp, ebp */ tick(s,UINT32_C(0x26677),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x26679): { /* pop ebp */ tick(s,UINT32_C(0x26679),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2667a): { /* pop edi */ tick(s,UINT32_C(0x2667a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2667b): { /* pop esi */ tick(s,UINT32_C(0x2667b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2667c): { /* ret 4 */ tick(s,UINT32_C(0x2667c),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x2667f): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2667f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x26682): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x26682),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x26685): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26685),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x2668a): { /* mov ecx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2668a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26690): { /* shl eax, 2 */ tick(s,UINT32_C(0x26690),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x26693): { /* add eax, ecx */ tick(s,UINT32_C(0x26693),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26695): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x26695),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x26698): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x26698),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x2669a): { /* cmp eax, ecx */ tick(s,UINT32_C(0x2669a),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x2669c): { /* jae 0x266b2 */ tick(s,UINT32_C(0x2669c),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x266b2);return;} }
case UINT32_C(0x2669e): { /* call 0x28968 */ tick(s,UINT32_C(0x2669e),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x266a3),32);s->ip=target;return; }
case UINT32_C(0x266a3): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x266a3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x266a6): { /* push esi */ tick(s,UINT32_C(0x266a6),1); push(s,s->r[6],32); }
case UINT32_C(0x266a7): { /* mov eax, ecx */ tick(s,UINT32_C(0x266a7),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x266a9): { /* mov ecx, edi */ tick(s,UINT32_C(0x266a9),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x266ab): { /* call 0x25dd0 */ tick(s,UINT32_C(0x266ab),5); uint32_t target=UINT32_C(0x25dd0);push(s,UINT32_C(0x266b0),32);s->ip=target;return; }
case UINT32_C(0x266b0): { /* mov ebx, eax */ tick(s,UINT32_C(0x266b0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x266b2): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x266b2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x266b5): { /* add eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x266b5),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x266b8): { /* push eax */ tick(s,UINT32_C(0x266b8),1); push(s,s->r[0],32); }
case UINT32_C(0x266b9): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x266b9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x266be): { /* push eax */ tick(s,UINT32_C(0x266be),1); push(s,s->r[0],32); }
case UINT32_C(0x266bf): { /* push 0x642b8 */ tick(s,UINT32_C(0x266bf),5); push(s,UINT32_C(0x642b8),32); }
case UINT32_C(0x266c4): { /* call 0x28c70 */ tick(s,UINT32_C(0x266c4),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x266c9),32);s->ip=target;return; }
case UINT32_C(0x266c9): { /* add esp, 0xc */ tick(s,UINT32_C(0x266c9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x266cc): { /* mov eax, esi */ tick(s,UINT32_C(0x266cc),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x266ce): { /* call 0x26240 */ tick(s,UINT32_C(0x266ce),5); uint32_t target=UINT32_C(0x26240);push(s,UINT32_C(0x266d3),32);s->ip=target;return; }
case UINT32_C(0x266d3): { /* push 0x642b4 */ tick(s,UINT32_C(0x266d3),5); push(s,UINT32_C(0x642b4),32); }
case UINT32_C(0x266d8): { /* call 0x28c70 */ tick(s,UINT32_C(0x266d8),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x266dd),32);s->ip=target;return; }
case UINT32_C(0x266dd): { /* add esp, 4 */ tick(s,UINT32_C(0x266dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x266e0): { /* test ebx, ebx */ tick(s,UINT32_C(0x266e0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x266e2): { /* je 0x267f5 */ tick(s,UINT32_C(0x266e2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x267f5);return;} }
case UINT32_C(0x266e8): { /* xor eax, eax */ tick(s,UINT32_C(0x266e8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x266ea): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x266ea),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x266ef): { /* call 0x320dc */ tick(s,UINT32_C(0x266ef),5); uint32_t target=UINT32_C(0x320dc);push(s,UINT32_C(0x266f4),32);s->ip=target;return; }
case UINT32_C(0x266f4): { /* mov edx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x266f4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x266f7): { /* sub eax, edx */ tick(s,UINT32_C(0x266f7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x266f9): { /* mov dword ptr [ebx + 0x24], eax */ tick(s,UINT32_C(0x266f9),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[3])),s->r[0],32); }
case UINT32_C(0x266fc): { /* mov esp, ebp */ tick(s,UINT32_C(0x266fc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x266fe): { /* pop ebp */ tick(s,UINT32_C(0x266fe),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x266ff): { /* pop edi */ tick(s,UINT32_C(0x266ff),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26700): { /* pop esi */ tick(s,UINT32_C(0x26700),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26701): { /* ret 4 */ tick(s,UINT32_C(0x26701),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x26704): { /* add eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x26704),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26707): { /* push eax */ tick(s,UINT32_C(0x26707),1); push(s,s->r[0],32); }
case UINT32_C(0x26708): { /* mov ebx, dword ptr [0x6bba8] */ tick(s,UINT32_C(0x26708),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6bba8))),32)); }
case UINT32_C(0x2670e): { /* push ebx */ tick(s,UINT32_C(0x2670e),1); push(s,s->r[3],32); }
case UINT32_C(0x2670f): { /* push 0x642c4 */ tick(s,UINT32_C(0x2670f),5); push(s,UINT32_C(0x642c4),32); }
case UINT32_C(0x26714): { /* call 0x28c70 */ tick(s,UINT32_C(0x26714),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26719),32);s->ip=target;return; }
case UINT32_C(0x26719): { /* add esp, 0xc */ tick(s,UINT32_C(0x26719),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2671c): { /* mov eax, edi */ tick(s,UINT32_C(0x2671c),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2671e): { /* call 0x2d884 */ tick(s,UINT32_C(0x2671e),5); uint32_t target=UINT32_C(0x2d884);push(s,UINT32_C(0x26723),32);s->ip=target;return; }
case UINT32_C(0x26723): { /* mov eax, esi */ tick(s,UINT32_C(0x26723),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x26725): { /* call 0x26240 */ tick(s,UINT32_C(0x26725),5); uint32_t target=UINT32_C(0x26240);push(s,UINT32_C(0x2672a),32);s->ip=target;return; }
case UINT32_C(0x2672a): { /* push 0x642b4 */ tick(s,UINT32_C(0x2672a),5); push(s,UINT32_C(0x642b4),32); }
case UINT32_C(0x2672f): { /* call 0x28c70 */ tick(s,UINT32_C(0x2672f),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26734),32);s->ip=target;return; }
case UINT32_C(0x26734): { /* add esp, 4 */ tick(s,UINT32_C(0x26734),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26737): { /* mov esp, ebp */ tick(s,UINT32_C(0x26737),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x26739): { /* pop ebp */ tick(s,UINT32_C(0x26739),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2673a): { /* pop edi */ tick(s,UINT32_C(0x2673a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2673b): { /* pop esi */ tick(s,UINT32_C(0x2673b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2673c): { /* ret 4 */ tick(s,UINT32_C(0x2673c),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x2673f): { /* cmp esi, 0x20 */ tick(s,UINT32_C(0x2673f),3); uint32_t a=s->r[6],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x26742): { /* jne 0x2678f */ tick(s,UINT32_C(0x26742),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2678f);return;} }
case UINT32_C(0x26744): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x26744),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x26747): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x26747),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x2674a): { /* mov dl, al */ tick(s,UINT32_C(0x2674a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2674c): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x2674c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26751): { /* lea ecx, [eax + 1] */ tick(s,UINT32_C(0x26751),3); s->r[1]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x26754): { /* mov byte ptr [eax + 0x6bbd4], dl */ tick(s,UINT32_C(0x26754),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2675a): { /* mov dword ptr [0x69e1c], ecx */ tick(s,UINT32_C(0x2675a),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[1],32); }
case UINT32_C(0x26760): { /* cmp ecx, 0x7f */ tick(s,UINT32_C(0x26760),3); uint32_t a=s->r[1],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26763): { /* jb 0x2676a */ tick(s,UINT32_C(0x26763),2); if((s->flags&CF)){s->ip=UINT32_C(0x2676a);return;} }
case UINT32_C(0x26765): { /* call 0x28968 */ tick(s,UINT32_C(0x26765),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2676a),32);s->ip=target;return; }
case UINT32_C(0x2676a): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2676a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2676d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x2676d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x26770): { /* mov dl, al */ tick(s,UINT32_C(0x26770),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26772): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26772),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26777): { /* inc eax */ tick(s,UINT32_C(0x26777),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26778): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x26778),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2677e): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x2677e),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x26783): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x26783),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26786): { /* jb 0x2679b */ tick(s,UINT32_C(0x26786),2); if((s->flags&CF)){s->ip=UINT32_C(0x2679b);return;} }
case UINT32_C(0x26788): { /* call 0x28968 */ tick(s,UINT32_C(0x26788),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x2678d),32);s->ip=target;return; }
case UINT32_C(0x2678d): { /* jmp 0x2679b */ tick(s,UINT32_C(0x2678d),2); s->ip=UINT32_C(0x2679b);return; }
case UINT32_C(0x2678f): { /* test esi, esi */ tick(s,UINT32_C(0x2678f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x26791): { /* je 0x2679b */ tick(s,UINT32_C(0x26791),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2679b);return;} }
case UINT32_C(0x26793): { /* cmp esi, 0x80 */ tick(s,UINT32_C(0x26793),6); uint32_t a=s->r[6],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x26799): { /* jne 0x267be */ tick(s,UINT32_C(0x26799),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x267be);return;} }
case UINT32_C(0x2679b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x2679b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2679e): { /* sar eax, 8 */ tick(s,UINT32_C(0x2679e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x267a1): { /* mov dl, al */ tick(s,UINT32_C(0x267a1),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x267a3): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x267a3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x267a8): { /* inc eax */ tick(s,UINT32_C(0x267a8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x267a9): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x267a9),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x267af): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x267af),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x267b4): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x267b4),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x267b7): { /* jb 0x267be */ tick(s,UINT32_C(0x267b7),2); if((s->flags&CF)){s->ip=UINT32_C(0x267be);return;} }
case UINT32_C(0x267b9): { /* call 0x28968 */ tick(s,UINT32_C(0x267b9),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x267be),32);s->ip=target;return; }
case UINT32_C(0x267be): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x267be),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x267c3): { /* inc eax */ tick(s,UINT32_C(0x267c3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x267c4): { /* mov dl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x267c4),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x267c7): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x267c7),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x267cd): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x267cd),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x267d2): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x267d2),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x267d5): { /* jb 0x267f5 */ tick(s,UINT32_C(0x267d5),2); if((s->flags&CF)){s->ip=UINT32_C(0x267f5);return;} }
case UINT32_C(0x267d7): { /* call 0x28968 */ tick(s,UINT32_C(0x267d7),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x267dc),32);s->ip=target;return; }
case UINT32_C(0x267dc): { /* mov esp, ebp */ tick(s,UINT32_C(0x267dc),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x267de): { /* pop ebp */ tick(s,UINT32_C(0x267de),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x267df): { /* pop edi */ tick(s,UINT32_C(0x267df),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x267e0): { /* pop esi */ tick(s,UINT32_C(0x267e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x267e1): { /* ret 4 */ tick(s,UINT32_C(0x267e1),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x267e4): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x267e4),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x267e9): { /* mov edx, 0x3b8 */ tick(s,UINT32_C(0x267e9),5); s->r[2]=(UINT32_C(0x3b8)); }
case UINT32_C(0x267ee): { /* call 0x1ab70 */ tick(s,UINT32_C(0x267ee),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x267f3),32);s->ip=target;return; }
case UINT32_C(0x267f3): { /* test eax, eax */ tick(s,UINT32_C(0x267f3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x267f5): { /* mov esp, ebp */ tick(s,UINT32_C(0x267f5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x267f7): { /* pop ebp */ tick(s,UINT32_C(0x267f7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x267f8): { /* pop edi */ tick(s,UINT32_C(0x267f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x267f9): { /* pop esi */ tick(s,UINT32_C(0x267f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x267fa): { /* ret 4 */ tick(s,UINT32_C(0x267fa),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x26800): { /* push ebx */ tick(s,UINT32_C(0x26800),1); push(s,s->r[3],32); }
case UINT32_C(0x26801): { /* push ecx */ tick(s,UINT32_C(0x26801),1); push(s,s->r[1],32); }
case UINT32_C(0x26802): { /* push esi */ tick(s,UINT32_C(0x26802),1); push(s,s->r[6],32); }
case UINT32_C(0x26803): { /* push ebp */ tick(s,UINT32_C(0x26803),1); push(s,s->r[5],32); }
case UINT32_C(0x26804): { /* mov ebp, esp */ tick(s,UINT32_C(0x26804),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x26806): { /* mov ebx, eax */ tick(s,UINT32_C(0x26806),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x26808): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x26808),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2680f): { /* je 0x2681d */ tick(s,UINT32_C(0x2680f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2681d);return;} }
case UINT32_C(0x26811): { /* test dl, 3 */ tick(s,UINT32_C(0x26811),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x26814): { /* jne 0x2681d */ tick(s,UINT32_C(0x26814),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2681d);return;} }
case UINT32_C(0x26816): { /* mov ecx, 4 */ tick(s,UINT32_C(0x26816),5); s->r[1]=(UINT32_C(0x4)); }
case UINT32_C(0x2681b): { /* jmp 0x26828 */ tick(s,UINT32_C(0x2681b),2); s->ip=UINT32_C(0x26828);return; }
case UINT32_C(0x2681d): { /* cmp edx, 2 */ tick(s,UINT32_C(0x2681d),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x26820): { /* setae al */ tick(s,UINT32_C(0x26820),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26823): { /* xor ecx, ecx */ tick(s,UINT32_C(0x26823),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x26825): { /* mov cl, al */ tick(s,UINT32_C(0x26825),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26827): { /* inc ecx */ tick(s,UINT32_C(0x26827),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x26828): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26828),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2682d): { /* lea edx, [ebx*4] */ tick(s,UINT32_C(0x2682d),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x26834): { /* add eax, edx */ tick(s,UINT32_C(0x26834),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26836): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x26836),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x26838): { /* xor edx, edx */ tick(s,UINT32_C(0x26838),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2683a): { /* div ecx */ tick(s,UINT32_C(0x2683a),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x2683c): { /* test edx, edx */ tick(s,UINT32_C(0x2683c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2683e): { /* je 0x26846 */ tick(s,UINT32_C(0x2683e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26846);return;} }
case UINT32_C(0x26840): { /* mov eax, ecx */ tick(s,UINT32_C(0x26840),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x26842): { /* sub eax, edx */ tick(s,UINT32_C(0x26842),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26844): { /* jmp 0x26848 */ tick(s,UINT32_C(0x26844),2); s->ip=UINT32_C(0x26848);return; }
case UINT32_C(0x26846): { /* xor eax, eax */ tick(s,UINT32_C(0x26846),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26848): { /* mov ecx, eax */ tick(s,UINT32_C(0x26848),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x2684a): { /* test eax, eax */ tick(s,UINT32_C(0x2684a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x2684c): { /* jbe 0x26893 */ tick(s,UINT32_C(0x2684c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26893);return;} }
case UINT32_C(0x2684e): { /* mov byte ptr [0x6c05c], 9 */ tick(s,UINT32_C(0x2684e),7); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),UINT32_C(0x9),8); }
case UINT32_C(0x26855): { /* cmp ebx, dword ptr [0x6c058] */ tick(s,UINT32_C(0x26855),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2685b): { /* je 0x26876 */ tick(s,UINT32_C(0x2685b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26876);return;} }
case UINT32_C(0x2685d): { /* call 0x28968 */ tick(s,UINT32_C(0x2685d),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26862),32);s->ip=target;return; }
case UINT32_C(0x26862): { /* push ebx */ tick(s,UINT32_C(0x26862),1); push(s,s->r[3],32); }
case UINT32_C(0x26863): { /* push 0x642d0 */ tick(s,UINT32_C(0x26863),5); push(s,UINT32_C(0x642d0),32); }
case UINT32_C(0x26868): { /* call 0x28c70 */ tick(s,UINT32_C(0x26868),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x2686d),32);s->ip=target;return; }
case UINT32_C(0x2686d): { /* add esp, 8 */ tick(s,UINT32_C(0x2686d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26870): { /* mov dword ptr [0x6c058], ebx */ tick(s,UINT32_C(0x26870),6); wr(s,(sb(s,3)+(UINT32_C(0x6c058))),s->r[3],32); }
case UINT32_C(0x26876): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26876),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x2687b): { /* mov esi, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x2687b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x2687e): { /* add esi, ecx */ tick(s,UINT32_C(0x2687e),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x26880): { /* push esi */ tick(s,UINT32_C(0x26880),1); push(s,s->r[6],32); }
case UINT32_C(0x26881): { /* push ebx */ tick(s,UINT32_C(0x26881),1); push(s,s->r[3],32); }
case UINT32_C(0x26882): { /* push ebx */ tick(s,UINT32_C(0x26882),1); push(s,s->r[3],32); }
case UINT32_C(0x26883): { /* push 0x642d8 */ tick(s,UINT32_C(0x26883),5); push(s,UINT32_C(0x642d8),32); }
case UINT32_C(0x26888): { /* mov dword ptr [eax + ebx*4], esi */ tick(s,UINT32_C(0x26888),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),s->r[6],32); }
case UINT32_C(0x2688b): { /* call 0x28c70 */ tick(s,UINT32_C(0x2688b),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26890),32);s->ip=target;return; }
case UINT32_C(0x26890): { /* add esp, 0x10 */ tick(s,UINT32_C(0x26890),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26893): { /* pop ebp */ tick(s,UINT32_C(0x26893),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26894): { /* pop esi */ tick(s,UINT32_C(0x26894),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26895): { /* pop ecx */ tick(s,UINT32_C(0x26895),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26896): { /* pop ebx */ tick(s,UINT32_C(0x26896),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26897): { /* ret  */ tick(s,UINT32_C(0x26897),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26898): { /* push ebx */ tick(s,UINT32_C(0x26898),1); push(s,s->r[3],32); }
case UINT32_C(0x26899): { /* push ecx */ tick(s,UINT32_C(0x26899),1); push(s,s->r[1],32); }
case UINT32_C(0x2689a): { /* push edx */ tick(s,UINT32_C(0x2689a),1); push(s,s->r[2],32); }
case UINT32_C(0x2689b): { /* push ebp */ tick(s,UINT32_C(0x2689b),1); push(s,s->r[5],32); }
case UINT32_C(0x2689c): { /* mov ebp, esp */ tick(s,UINT32_C(0x2689c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x2689e): { /* mov ebx, eax */ tick(s,UINT32_C(0x2689e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x268a0): { /* mov edx, dword ptr [0x6c058] */ tick(s,UINT32_C(0x268a0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x268a6): { /* cmp eax, edx */ tick(s,UINT32_C(0x268a6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x268a8): { /* je 0x268e7 */ tick(s,UINT32_C(0x268a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x268e7);return;} }
case UINT32_C(0x268aa): { /* mov eax, edx */ tick(s,UINT32_C(0x268aa),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x268ac): { /* mov edx, 2 */ tick(s,UINT32_C(0x268ac),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x268b1): { /* call 0x26800 */ tick(s,UINT32_C(0x268b1),5); uint32_t target=UINT32_C(0x26800);push(s,UINT32_C(0x268b6),32);s->ip=target;return; }
case UINT32_C(0x268b6): { /* call 0x28968 */ tick(s,UINT32_C(0x268b6),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x268bb),32);s->ip=target;return; }
case UINT32_C(0x268bb): { /* push ebx */ tick(s,UINT32_C(0x268bb),1); push(s,s->r[3],32); }
case UINT32_C(0x268bc): { /* push 0x642d0 */ tick(s,UINT32_C(0x268bc),5); push(s,UINT32_C(0x642d0),32); }
case UINT32_C(0x268c1): { /* call 0x28c70 */ tick(s,UINT32_C(0x268c1),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x268c6),32);s->ip=target;return; }
case UINT32_C(0x268c6): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x268c6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x268cb): { /* add esp, 8 */ tick(s,UINT32_C(0x268cb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x268ce): { /* mov ecx, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x268ce),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x268d1): { /* push ecx */ tick(s,UINT32_C(0x268d1),1); push(s,s->r[1],32); }
case UINT32_C(0x268d2): { /* push ebx */ tick(s,UINT32_C(0x268d2),1); push(s,s->r[3],32); }
case UINT32_C(0x268d3): { /* push ebx */ tick(s,UINT32_C(0x268d3),1); push(s,s->r[3],32); }
case UINT32_C(0x268d4): { /* push 0x642d8 */ tick(s,UINT32_C(0x268d4),5); push(s,UINT32_C(0x642d8),32); }
case UINT32_C(0x268d9): { /* call 0x28c70 */ tick(s,UINT32_C(0x268d9),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x268de),32);s->ip=target;return; }
case UINT32_C(0x268de): { /* add esp, 0x10 */ tick(s,UINT32_C(0x268de),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x268e1): { /* mov dword ptr [0x6c058], ebx */ tick(s,UINT32_C(0x268e1),6); wr(s,(sb(s,3)+(UINT32_C(0x6c058))),s->r[3],32); }
case UINT32_C(0x268e7): { /* pop ebp */ tick(s,UINT32_C(0x268e7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x268e8): { /* pop edx */ tick(s,UINT32_C(0x268e8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x268e9): { /* pop ecx */ tick(s,UINT32_C(0x268e9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x268ea): { /* pop ebx */ tick(s,UINT32_C(0x268ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x268eb): { /* ret  */ tick(s,UINT32_C(0x268eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x268ec): { /* push ecx */ tick(s,UINT32_C(0x268ec),1); push(s,s->r[1],32); }
case UINT32_C(0x268ed): { /* push esi */ tick(s,UINT32_C(0x268ed),1); push(s,s->r[6],32); }
case UINT32_C(0x268ee): { /* push ebp */ tick(s,UINT32_C(0x268ee),1); push(s,s->r[5],32); }
case UINT32_C(0x268ef): { /* mov ebp, esp */ tick(s,UINT32_C(0x268ef),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x268f1): { /* sub esp, 4 */ tick(s,UINT32_C(0x268f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x268f4): { /* mov ecx, eax */ tick(s,UINT32_C(0x268f4),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x268f6): { /* mov esi, edx */ tick(s,UINT32_C(0x268f6),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x268f8): { /* mov edx, ebx */ tick(s,UINT32_C(0x268f8),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x268fa): { /* mov al, byte ptr [0x6c05c] */ tick(s,UINT32_C(0x268fa),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c05c))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x268ff): { /* mov ebx, dword ptr [0x6c058] */ tick(s,UINT32_C(0x268ff),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x26905): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x26905),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26908): { /* cmp esi, 0xb4 */ tick(s,UINT32_C(0x26908),6); uint32_t a=s->r[6],b=UINT32_C(0xb4),v=alu(s,2,a,b,32); }
case UINT32_C(0x2690e): { /* jne 0x26979 */ tick(s,UINT32_C(0x2690e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26979);return;} }
case UINT32_C(0x26910): { /* mov esi, dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x26910),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32)); }
case UINT32_C(0x26916): { /* mov eax, ecx */ tick(s,UINT32_C(0x26916),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x26918): { /* sub eax, esi */ tick(s,UINT32_C(0x26918),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2691a): { /* sar eax, 4 */ tick(s,UINT32_C(0x2691a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x2691d): { /* lea esi, [eax*4] */ tick(s,UINT32_C(0x2691d),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x26924): { /* mov eax, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x26924),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x26929): { /* cmp dword ptr [esi + eax], -1 */ tick(s,UINT32_C(0x26929),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x2692d): { /* jne 0x269d0 */ tick(s,UINT32_C(0x2692d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x269d0);return;} }
case UINT32_C(0x26933): { /* mov eax, ebx */ tick(s,UINT32_C(0x26933),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x26935): { /* call 0x26800 */ tick(s,UINT32_C(0x26935),5); uint32_t target=UINT32_C(0x26800);push(s,UINT32_C(0x2693a),32);s->ip=target;return; }
case UINT32_C(0x2693a): { /* mov eax, dword ptr [0x6c058] */ tick(s,UINT32_C(0x2693a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x2693f): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2693f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26945): { /* shl eax, 2 */ tick(s,UINT32_C(0x26945),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x26948): { /* add edx, eax */ tick(s,UINT32_C(0x26948),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x2694a): { /* mov eax, dword ptr [0x6bbc4] */ tick(s,UINT32_C(0x2694a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc4))),32)); }
case UINT32_C(0x2694f): { /* add esi, eax */ tick(s,UINT32_C(0x2694f),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x26951): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x26951),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x26953): { /* xor edx, edx */ tick(s,UINT32_C(0x26953),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x26955): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x26955),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x26957): { /* mov eax, ecx */ tick(s,UINT32_C(0x26957),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x26959): { /* mov dl, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x26959),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2695c): { /* call 0x2ae08 */ tick(s,UINT32_C(0x2695c),5); uint32_t target=UINT32_C(0x2ae08);push(s,UINT32_C(0x26961),32);s->ip=target;return; }
case UINT32_C(0x26961): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x26961),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26968): { /* je 0x269d0 */ tick(s,UINT32_C(0x26968),2); if((s->flags&ZF)){s->ip=UINT32_C(0x269d0);return;} }
case UINT32_C(0x2696a): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x2696a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x2696d): { /* mov eax, ecx */ tick(s,UINT32_C(0x2696d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x2696f): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x2696f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x26972): { /* call 0x2aa70 */ tick(s,UINT32_C(0x26972),5); uint32_t target=UINT32_C(0x2aa70);push(s,UINT32_C(0x26977),32);s->ip=target;return; }
case UINT32_C(0x26977): { /* jmp 0x269d0 */ tick(s,UINT32_C(0x26977),2); s->ip=UINT32_C(0x269d0);return; }
case UINT32_C(0x26979): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x26979),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x2697e): { /* mov esi, ecx */ tick(s,UINT32_C(0x2697e),2); s->r[6]=(s->r[1]); }
case UINT32_C(0x26980): { /* sub esi, eax */ tick(s,UINT32_C(0x26980),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x26982): { /* sar esi, 4 */ tick(s,UINT32_C(0x26982),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x26985): { /* mov eax, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x26985),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x2698a): { /* shl esi, 2 */ tick(s,UINT32_C(0x2698a),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x2),32);s->r[6]=(v); }
case UINT32_C(0x2698d): { /* cmp dword ptr [esi + eax], -1 */ tick(s,UINT32_C(0x2698d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x26991): { /* jne 0x269d0 */ tick(s,UINT32_C(0x26991),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x269d0);return;} }
case UINT32_C(0x26993): { /* mov eax, ebx */ tick(s,UINT32_C(0x26993),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x26995): { /* call 0x26800 */ tick(s,UINT32_C(0x26995),5); uint32_t target=UINT32_C(0x26800);push(s,UINT32_C(0x2699a),32);s->ip=target;return; }
case UINT32_C(0x2699a): { /* mov eax, dword ptr [0x6c058] */ tick(s,UINT32_C(0x2699a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x2699f): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x2699f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x269a5): { /* shl eax, 2 */ tick(s,UINT32_C(0x269a5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x269a8): { /* add edx, eax */ tick(s,UINT32_C(0x269a8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x269aa): { /* mov eax, dword ptr [0x6bbc0] */ tick(s,UINT32_C(0x269aa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bbc0))),32)); }
case UINT32_C(0x269af): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x269af),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x269b1): { /* mov dword ptr [esi + eax], edx */ tick(s,UINT32_C(0x269b1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),s->r[2],32); }
case UINT32_C(0x269b4): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x269b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x269bb): { /* je 0x269d0 */ tick(s,UINT32_C(0x269bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x269d0);return;} }
case UINT32_C(0x269bd): { /* cmp word ptr [ecx], 1 */ tick(s,UINT32_C(0x269bd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x269c1): { /* jbe 0x269d0 */ tick(s,UINT32_C(0x269c1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x269d0);return;} }
case UINT32_C(0x269c3): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x269c3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x269c6): { /* mov eax, ecx */ tick(s,UINT32_C(0x269c6),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x269c8): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x269c8),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x269cb): { /* call 0x2a9d4 */ tick(s,UINT32_C(0x269cb),5); uint32_t target=UINT32_C(0x2a9d4);push(s,UINT32_C(0x269d0),32);s->ip=target;return; }
case UINT32_C(0x269d0): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x269d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x269d3): { /* mov byte ptr [0x6c05c], al */ tick(s,UINT32_C(0x269d3),5); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x269d8): { /* mov eax, ebx */ tick(s,UINT32_C(0x269d8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x269da): { /* call 0x26898 */ tick(s,UINT32_C(0x269da),5); uint32_t target=UINT32_C(0x26898);push(s,UINT32_C(0x269df),32);s->ip=target;return; }
case UINT32_C(0x269df): { /* mov esp, ebp */ tick(s,UINT32_C(0x269df),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x269e1): { /* pop ebp */ tick(s,UINT32_C(0x269e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x269e2): { /* pop esi */ tick(s,UINT32_C(0x269e2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x269e3): { /* pop ecx */ tick(s,UINT32_C(0x269e3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x269e4): { /* ret  */ tick(s,UINT32_C(0x269e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x269e8): { /* push ebx */ tick(s,UINT32_C(0x269e8),1); push(s,s->r[3],32); }
case UINT32_C(0x269e9): { /* push ecx */ tick(s,UINT32_C(0x269e9),1); push(s,s->r[1],32); }
case UINT32_C(0x269ea): { /* push esi */ tick(s,UINT32_C(0x269ea),1); push(s,s->r[6],32); }
case UINT32_C(0x269eb): { /* push edi */ tick(s,UINT32_C(0x269eb),1); push(s,s->r[7],32); }
case UINT32_C(0x269ec): { /* push ebp */ tick(s,UINT32_C(0x269ec),1); push(s,s->r[5],32); }
case UINT32_C(0x269ed): { /* mov ebp, esp */ tick(s,UINT32_C(0x269ed),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x269ef): { /* mov esi, eax */ tick(s,UINT32_C(0x269ef),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x269f1): { /* mov ecx, edx */ tick(s,UINT32_C(0x269f1),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x269f3): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x269f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x269fa): { /* jne 0x26ad8 */ tick(s,UINT32_C(0x269fa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26ad8);return;} }
case UINT32_C(0x26a00): { /* cmp dword ptr [0x6988c], 0xb4 */ tick(s,UINT32_C(0x26a00),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32),b=UINT32_C(0xb4),v=alu(s,2,a,b,32); }
case UINT32_C(0x26a0a): { /* jne 0x26a13 */ tick(s,UINT32_C(0x26a0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26a13);return;} }
case UINT32_C(0x26a0c): { /* mov edx, 0x2000 */ tick(s,UINT32_C(0x26a0c),5); s->r[2]=(UINT32_C(0x2000)); }
case UINT32_C(0x26a11): { /* jmp 0x26a18 */ tick(s,UINT32_C(0x26a11),2); s->ip=UINT32_C(0x26a18);return; }
case UINT32_C(0x26a13): { /* mov edx, 0x4000 */ tick(s,UINT32_C(0x26a13),5); s->r[2]=(UINT32_C(0x4000)); }
case UINT32_C(0x26a18): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x26a18),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x26a1d): { /* mov bl, 9 */ tick(s,UINT32_C(0x26a1d),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26a1f): { /* call 0x25f14 */ tick(s,UINT32_C(0x26a1f),5); uint32_t target=UINT32_C(0x25f14);push(s,UINT32_C(0x26a24),32);s->ip=target;return; }
case UINT32_C(0x26a24): { /* mov edi, eax */ tick(s,UINT32_C(0x26a24),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x26a26): { /* mov byte ptr [0x6c05c], bl */ tick(s,UINT32_C(0x26a26),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26a2c): { /* call 0x26898 */ tick(s,UINT32_C(0x26a2c),5); uint32_t target=UINT32_C(0x26898);push(s,UINT32_C(0x26a31),32);s->ip=target;return; }
case UINT32_C(0x26a31): { /* cmp dword ptr [0x69890], 0 */ tick(s,UINT32_C(0x26a31),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69890))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x26a38): { /* je 0x26a6d */ tick(s,UINT32_C(0x26a38),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26a6d);return;} }
case UINT32_C(0x26a3a): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x26a3a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26a41): { /* je 0x26a4f */ tick(s,UINT32_C(0x26a41),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26a4f);return;} }
case UINT32_C(0x26a43): { /* test cl, 3 */ tick(s,UINT32_C(0x26a43),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x26a46): { /* jne 0x26a4f */ tick(s,UINT32_C(0x26a46),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26a4f);return;} }
case UINT32_C(0x26a48): { /* mov ebx, 4 */ tick(s,UINT32_C(0x26a48),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x26a4d): { /* jmp 0x26a5d */ tick(s,UINT32_C(0x26a4d),2); s->ip=UINT32_C(0x26a5d);return; }
case UINT32_C(0x26a4f): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x26a4f),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x26a52): { /* setae al */ tick(s,UINT32_C(0x26a52),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&CF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26a55): { /* and eax, 0xff */ tick(s,UINT32_C(0x26a55),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26a5a): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x26a5a),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x26a5d): { /* mov edx, dword ptr [0x6988c] */ tick(s,UINT32_C(0x26a5d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32)); }
case UINT32_C(0x26a63): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x26a63),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x26a68): { /* call 0x268ec */ tick(s,UINT32_C(0x26a68),5); uint32_t target=UINT32_C(0x268ec);push(s,UINT32_C(0x26a6d),32);s->ip=target;return; }
case UINT32_C(0x26a6d): { /* test esi, esi */ tick(s,UINT32_C(0x26a6d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x26a6f): { /* je 0x26aa4 */ tick(s,UINT32_C(0x26a6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26aa4);return;} }
case UINT32_C(0x26a71): { /* test ecx, ecx */ tick(s,UINT32_C(0x26a71),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x26a73): { /* jbe 0x26aa4 */ tick(s,UINT32_C(0x26a73),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26aa4);return;} }
case UINT32_C(0x26a75): { /* lea edx, [esi + ecx] */ tick(s,UINT32_C(0x26a75),3); s->r[2]=((UINT32_C(0x0) + s->r[6] + (s->r[1] * 1u))); }
case UINT32_C(0x26a78): { /* mov ebx, ecx */ tick(s,UINT32_C(0x26a78),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x26a7a): { /* dec edx */ tick(s,UINT32_C(0x26a7a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x26a7b): { /* jmp 0x26a9e */ tick(s,UINT32_C(0x26a7b),2); s->ip=UINT32_C(0x26a9e);return; }
case UINT32_C(0x26a7d): { /* mov esi, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26a7d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26a83): { /* inc esi */ tick(s,UINT32_C(0x26a83),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x26a84): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x26a84),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26a86): { /* mov byte ptr [esi + 0x6bbd3], al */ tick(s,UINT32_C(0x26a86),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26a8c): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x26a8c),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x26a92): { /* cmp esi, 0x7f */ tick(s,UINT32_C(0x26a92),3); uint32_t a=s->r[6],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26a95): { /* jb 0x26a9c */ tick(s,UINT32_C(0x26a95),2); if((s->flags&CF)){s->ip=UINT32_C(0x26a9c);return;} }
case UINT32_C(0x26a97): { /* call 0x28968 */ tick(s,UINT32_C(0x26a97),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26a9c),32);s->ip=target;return; }
case UINT32_C(0x26a9c): { /* dec edx */ tick(s,UINT32_C(0x26a9c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x26a9d): { /* dec ebx */ tick(s,UINT32_C(0x26a9d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x26a9e): { /* test ebx, ebx */ tick(s,UINT32_C(0x26a9e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x26aa0): { /* jg 0x26a7d */ tick(s,UINT32_C(0x26aa0),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x26a7d);return;} }
case UINT32_C(0x26aa2): { /* jmp 0x26acf */ tick(s,UINT32_C(0x26aa2),2); s->ip=UINT32_C(0x26acf);return; }
case UINT32_C(0x26aa4): { /* test ecx, ecx */ tick(s,UINT32_C(0x26aa4),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x26aa6): { /* jbe 0x26acf */ tick(s,UINT32_C(0x26aa6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26acf);return;} }
case UINT32_C(0x26aa8): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x26aa8),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x26aab): { /* jbe 0x26ac0 */ tick(s,UINT32_C(0x26aab),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26ac0);return;} }
case UINT32_C(0x26aad): { /* call 0x28968 */ tick(s,UINT32_C(0x26aad),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26ab2),32);s->ip=target;return; }
case UINT32_C(0x26ab2): { /* push ecx */ tick(s,UINT32_C(0x26ab2),1); push(s,s->r[1],32); }
case UINT32_C(0x26ab3): { /* push 0x642e4 */ tick(s,UINT32_C(0x26ab3),5); push(s,UINT32_C(0x642e4),32); }
case UINT32_C(0x26ab8): { /* call 0x28c70 */ tick(s,UINT32_C(0x26ab8),5); uint32_t target=UINT32_C(0x28c70);push(s,UINT32_C(0x26abd),32);s->ip=target;return; }
case UINT32_C(0x26abd): { /* add esp, 8 */ tick(s,UINT32_C(0x26abd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26ac0): { /* mov eax, 0x642ec */ tick(s,UINT32_C(0x26ac0),5); s->r[0]=(UINT32_C(0x642ec)); }
case UINT32_C(0x26ac5): { /* mov edx, 1 */ tick(s,UINT32_C(0x26ac5),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x26aca): { /* call 0x28aa0 */ tick(s,UINT32_C(0x26aca),5); uint32_t target=UINT32_C(0x28aa0);push(s,UINT32_C(0x26acf),32);s->ip=target;return; }
case UINT32_C(0x26acf): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26acf),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26ad5): { /* add dword ptr [edx + edi*4], ecx */ tick(s,UINT32_C(0x26ad5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[7] * 4u))),32),b=s->r[1],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[7] * 4u))),v,32); }
case UINT32_C(0x26ad8): { /* pop ebp */ tick(s,UINT32_C(0x26ad8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26ad9): { /* pop edi */ tick(s,UINT32_C(0x26ad9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26ada): { /* pop esi */ tick(s,UINT32_C(0x26ada),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26adb): { /* pop ecx */ tick(s,UINT32_C(0x26adb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26adc): { /* pop ebx */ tick(s,UINT32_C(0x26adc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26add): { /* ret  */ tick(s,UINT32_C(0x26add),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26ae0): { /* push ebx */ tick(s,UINT32_C(0x26ae0),1); push(s,s->r[3],32); }
case UINT32_C(0x26ae1): { /* push ecx */ tick(s,UINT32_C(0x26ae1),1); push(s,s->r[1],32); }
case UINT32_C(0x26ae2): { /* push edx */ tick(s,UINT32_C(0x26ae2),1); push(s,s->r[2],32); }
case UINT32_C(0x26ae3): { /* push esi */ tick(s,UINT32_C(0x26ae3),1); push(s,s->r[6],32); }
case UINT32_C(0x26ae4): { /* push edi */ tick(s,UINT32_C(0x26ae4),1); push(s,s->r[7],32); }
case UINT32_C(0x26ae5): { /* push ebp */ tick(s,UINT32_C(0x26ae5),1); push(s,s->r[5],32); }
case UINT32_C(0x26ae6): { /* mov ebp, esp */ tick(s,UINT32_C(0x26ae6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x26ae8): { /* sub esp, 8 */ tick(s,UINT32_C(0x26ae8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x26aeb): { /* mov ecx, eax */ tick(s,UINT32_C(0x26aeb),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x26aed): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x26aed),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26af0): { /* cmp al, 0x1c */ tick(s,UINT32_C(0x26af0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x26af2): { /* jb 0x26b00 */ tick(s,UINT32_C(0x26af2),2); if((s->flags&CF)){s->ip=UINT32_C(0x26b00);return;} }
case UINT32_C(0x26af4): { /* jbe 0x26b28 */ tick(s,UINT32_C(0x26af4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26b28);return;} }
case UINT32_C(0x26af6): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x26af6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x26af8): { /* jbe 0x26b21 */ tick(s,UINT32_C(0x26af8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26b21);return;} }
case UINT32_C(0x26afa): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x26afa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x26afc): { /* je 0x26b1a */ tick(s,UINT32_C(0x26afc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26b1a);return;} }
case UINT32_C(0x26afe): { /* jmp 0x26b2f */ tick(s,UINT32_C(0x26afe),2); s->ip=UINT32_C(0x26b2f);return; }
case UINT32_C(0x26b00): { /* cmp al, 0xc */ tick(s,UINT32_C(0x26b00),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x26b02): { /* jb 0x26b2f */ tick(s,UINT32_C(0x26b02),2); if((s->flags&CF)){s->ip=UINT32_C(0x26b2f);return;} }
case UINT32_C(0x26b04): { /* jbe 0x26b0c */ tick(s,UINT32_C(0x26b04),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26b0c);return;} }
case UINT32_C(0x26b06): { /* cmp al, 0xd */ tick(s,UINT32_C(0x26b06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x26b08): { /* je 0x26b13 */ tick(s,UINT32_C(0x26b08),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26b13);return;} }
case UINT32_C(0x26b0a): { /* jmp 0x26b2f */ tick(s,UINT32_C(0x26b0a),2); s->ip=UINT32_C(0x26b2f);return; }
case UINT32_C(0x26b0c): { /* mov esi, 0x2000 */ tick(s,UINT32_C(0x26b0c),5); s->r[6]=(UINT32_C(0x2000)); }
case UINT32_C(0x26b11): { /* jmp 0x26b40 */ tick(s,UINT32_C(0x26b11),2); s->ip=UINT32_C(0x26b40);return; }
case UINT32_C(0x26b13): { /* mov esi, 0x4000 */ tick(s,UINT32_C(0x26b13),5); s->r[6]=(UINT32_C(0x4000)); }
case UINT32_C(0x26b18): { /* jmp 0x26b40 */ tick(s,UINT32_C(0x26b18),2); s->ip=UINT32_C(0x26b40);return; }
case UINT32_C(0x26b1a): { /* mov esi, 0x6000 */ tick(s,UINT32_C(0x26b1a),5); s->r[6]=(UINT32_C(0x6000)); }
case UINT32_C(0x26b1f): { /* jmp 0x26b40 */ tick(s,UINT32_C(0x26b1f),2); s->ip=UINT32_C(0x26b40);return; }
case UINT32_C(0x26b21): { /* mov esi, 0xa000 */ tick(s,UINT32_C(0x26b21),5); s->r[6]=(UINT32_C(0xa000)); }
case UINT32_C(0x26b26): { /* jmp 0x26b40 */ tick(s,UINT32_C(0x26b26),2); s->ip=UINT32_C(0x26b40);return; }
case UINT32_C(0x26b28): { /* mov esi, 0xb000 */ tick(s,UINT32_C(0x26b28),5); s->r[6]=(UINT32_C(0xb000)); }
case UINT32_C(0x26b2d): { /* jmp 0x26b40 */ tick(s,UINT32_C(0x26b2d),2); s->ip=UINT32_C(0x26b40);return; }
case UINT32_C(0x26b2f): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x26b2f),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x26b34): { /* mov edx, 0x4c5 */ tick(s,UINT32_C(0x26b34),5); s->r[2]=(UINT32_C(0x4c5)); }
case UINT32_C(0x26b39): { /* call 0x1ab70 */ tick(s,UINT32_C(0x26b39),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x26b3e),32);s->ip=target;return; }
case UINT32_C(0x26b3e): { /* test eax, eax */ tick(s,UINT32_C(0x26b3e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x26b40): { /* mov eax, ecx */ tick(s,UINT32_C(0x26b40),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x26b42): { /* call 0x1840c */ tick(s,UINT32_C(0x26b42),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x26b47),32);s->ip=target;return; }
case UINT32_C(0x26b47): { /* mov edx, eax */ tick(s,UINT32_C(0x26b47),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x26b49): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x26b49),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x26b4c): { /* cmp eax, 2 */ tick(s,UINT32_C(0x26b4c),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x26b4f): { /* jb 0x26b5a */ tick(s,UINT32_C(0x26b4f),2); if((s->flags&CF)){s->ip=UINT32_C(0x26b5a);return;} }
case UINT32_C(0x26b51): { /* jbe 0x26b65 */ tick(s,UINT32_C(0x26b51),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26b65);return;} }
case UINT32_C(0x26b53): { /* cmp eax, 4 */ tick(s,UINT32_C(0x26b53),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x26b56): { /* je 0x26b6c */ tick(s,UINT32_C(0x26b56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26b6c);return;} }
case UINT32_C(0x26b58): { /* jmp 0x26b72 */ tick(s,UINT32_C(0x26b58),2); s->ip=UINT32_C(0x26b72);return; }
case UINT32_C(0x26b5a): { /* cmp eax, 1 */ tick(s,UINT32_C(0x26b5a),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x26b5d): { /* jne 0x26b72 */ tick(s,UINT32_C(0x26b5d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26b72);return;} }
case UINT32_C(0x26b5f): { /* mov byte ptr [ebp - 4], 0x10 */ tick(s,UINT32_C(0x26b5f),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x10),8); }
case UINT32_C(0x26b63): { /* jmp 0x26b83 */ tick(s,UINT32_C(0x26b63),2); s->ip=UINT32_C(0x26b83);return; }
case UINT32_C(0x26b65): { /* xor dl, al */ tick(s,UINT32_C(0x26b65),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26b67): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x26b67),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26b6a): { /* jmp 0x26b83 */ tick(s,UINT32_C(0x26b6a),2); s->ip=UINT32_C(0x26b83);return; }
case UINT32_C(0x26b6c): { /* mov byte ptr [ebp - 4], 0x20 */ tick(s,UINT32_C(0x26b6c),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x20),8); }
case UINT32_C(0x26b70): { /* jmp 0x26b83 */ tick(s,UINT32_C(0x26b70),2); s->ip=UINT32_C(0x26b83);return; }
case UINT32_C(0x26b72): { /* mov eax, 0x64298 */ tick(s,UINT32_C(0x26b72),5); s->r[0]=(UINT32_C(0x64298)); }
case UINT32_C(0x26b77): { /* mov edx, 0x4ce */ tick(s,UINT32_C(0x26b77),5); s->r[2]=(UINT32_C(0x4ce)); }
case UINT32_C(0x26b7c): { /* call 0x1ab70 */ tick(s,UINT32_C(0x26b7c),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x26b81),32);s->ip=target;return; }
case UINT32_C(0x26b81): { /* test eax, eax */ tick(s,UINT32_C(0x26b81),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x26b83): { /* cmp dword ptr [0x6988c], 0xb4 */ tick(s,UINT32_C(0x26b83),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32),b=UINT32_C(0xb4),v=alu(s,2,a,b,32); }
case UINT32_C(0x26b8d): { /* jne 0x26b96 */ tick(s,UINT32_C(0x26b8d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26b96);return;} }
case UINT32_C(0x26b8f): { /* mov edx, 0x2000 */ tick(s,UINT32_C(0x26b8f),5); s->r[2]=(UINT32_C(0x2000)); }
case UINT32_C(0x26b94): { /* jmp 0x26b9b */ tick(s,UINT32_C(0x26b94),2); s->ip=UINT32_C(0x26b9b);return; }
case UINT32_C(0x26b96): { /* mov edx, 0x4000 */ tick(s,UINT32_C(0x26b96),5); s->r[2]=(UINT32_C(0x4000)); }
case UINT32_C(0x26b9b): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x26b9b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x26ba0): { /* mov bl, 9 */ tick(s,UINT32_C(0x26ba0),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26ba2): { /* call 0x25f14 */ tick(s,UINT32_C(0x26ba2),5); uint32_t target=UINT32_C(0x25f14);push(s,UINT32_C(0x26ba7),32);s->ip=target;return; }
case UINT32_C(0x26ba7): { /* mov edi, eax */ tick(s,UINT32_C(0x26ba7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x26ba9): { /* mov byte ptr [0x6c05c], bl */ tick(s,UINT32_C(0x26ba9),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26baf): { /* call 0x26898 */ tick(s,UINT32_C(0x26baf),5); uint32_t target=UINT32_C(0x26898);push(s,UINT32_C(0x26bb4),32);s->ip=target;return; }
case UINT32_C(0x26bb4): { /* cmp dword ptr [0x69890], 0 */ tick(s,UINT32_C(0x26bb4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69890))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x26bbb): { /* je 0x26be2 */ tick(s,UINT32_C(0x26bbb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26be2);return;} }
case UINT32_C(0x26bbd): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x26bbd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26bc4): { /* je 0x26bcd */ tick(s,UINT32_C(0x26bc4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26bcd);return;} }
case UINT32_C(0x26bc6): { /* mov ebx, 4 */ tick(s,UINT32_C(0x26bc6),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x26bcb): { /* jmp 0x26bd2 */ tick(s,UINT32_C(0x26bcb),2); s->ip=UINT32_C(0x26bd2);return; }
case UINT32_C(0x26bcd): { /* mov ebx, 2 */ tick(s,UINT32_C(0x26bcd),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x26bd2): { /* mov edx, dword ptr [0x6988c] */ tick(s,UINT32_C(0x26bd2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32)); }
case UINT32_C(0x26bd8): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x26bd8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x26bdd): { /* call 0x268ec */ tick(s,UINT32_C(0x26bdd),5); uint32_t target=UINT32_C(0x268ec);push(s,UINT32_C(0x26be2),32);s->ip=target;return; }
case UINT32_C(0x26be2): { /* xor eax, eax */ tick(s,UINT32_C(0x26be2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26be4): { /* mov edx, esi */ tick(s,UINT32_C(0x26be4),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x26be6): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x26be6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26be9): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x26be9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x26bec): { /* push eax */ tick(s,UINT32_C(0x26bec),1); push(s,s->r[0],32); }
case UINT32_C(0x26bed): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x26bed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x26bf0): { /* xor ecx, ecx */ tick(s,UINT32_C(0x26bf0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x26bf2): { /* call 0x262dc */ tick(s,UINT32_C(0x26bf2),5); uint32_t target=UINT32_C(0x262dc);push(s,UINT32_C(0x26bf7),32);s->ip=target;return; }
case UINT32_C(0x26bf7): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26bf7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26bfc): { /* lea edx, [edi*4] */ tick(s,UINT32_C(0x26bfc),7); s->r[2]=((UINT32_C(0x0) + (s->r[7] * 4u))); }
case UINT32_C(0x26c03): { /* add edx, eax */ tick(s,UINT32_C(0x26c03),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x26c05): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x26c05),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x26c08): { /* add dword ptr [edx], eax */ tick(s,UINT32_C(0x26c08),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
case UINT32_C(0x26c0a): { /* mov esp, ebp */ tick(s,UINT32_C(0x26c0a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x26c0c): { /* pop ebp */ tick(s,UINT32_C(0x26c0c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26c0d): { /* pop edi */ tick(s,UINT32_C(0x26c0d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26c0e): { /* pop esi */ tick(s,UINT32_C(0x26c0e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26c0f): { /* pop edx */ tick(s,UINT32_C(0x26c0f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26c10): { /* pop ecx */ tick(s,UINT32_C(0x26c10),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26c11): { /* pop ebx */ tick(s,UINT32_C(0x26c11),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26c12): { /* ret  */ tick(s,UINT32_C(0x26c12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26c14): { /* push ebx */ tick(s,UINT32_C(0x26c14),1); push(s,s->r[3],32); }
case UINT32_C(0x26c15): { /* push ecx */ tick(s,UINT32_C(0x26c15),1); push(s,s->r[1],32); }
case UINT32_C(0x26c16): { /* push edx */ tick(s,UINT32_C(0x26c16),1); push(s,s->r[2],32); }
case UINT32_C(0x26c17): { /* push esi */ tick(s,UINT32_C(0x26c17),1); push(s,s->r[6],32); }
case UINT32_C(0x26c18): { /* push ebp */ tick(s,UINT32_C(0x26c18),1); push(s,s->r[5],32); }
case UINT32_C(0x26c19): { /* mov ebp, esp */ tick(s,UINT32_C(0x26c19),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x26c1b): { /* cmp dword ptr [0x6ba14], 0 */ tick(s,UINT32_C(0x26c1b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba14))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x26c22): { /* je 0x26ccf */ tick(s,UINT32_C(0x26c22),6); if((s->flags&ZF)){s->ip=UINT32_C(0x26ccf);return;} }
case UINT32_C(0x26c28): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x26c28),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26c2f): { /* jne 0x26ccf */ tick(s,UINT32_C(0x26c2f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26ccf);return;} }
case UINT32_C(0x26c35): { /* mov dl, 9 */ tick(s,UINT32_C(0x26c35),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26c37): { /* mov eax, dword ptr [0x6bba0] */ tick(s,UINT32_C(0x26c37),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bba0))),32)); }
case UINT32_C(0x26c3c): { /* mov byte ptr [0x6c05c], dl */ tick(s,UINT32_C(0x26c3c),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26c42): { /* call 0x26898 */ tick(s,UINT32_C(0x26c42),5); uint32_t target=UINT32_C(0x26898);push(s,UINT32_C(0x26c47),32);s->ip=target;return; }
case UINT32_C(0x26c47): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x26c47),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26c4e): { /* je 0x26c57 */ tick(s,UINT32_C(0x26c4e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26c57);return;} }
case UINT32_C(0x26c50): { /* mov edx, 4 */ tick(s,UINT32_C(0x26c50),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x26c55): { /* jmp 0x26c5c */ tick(s,UINT32_C(0x26c55),2); s->ip=UINT32_C(0x26c5c);return; }
case UINT32_C(0x26c57): { /* mov edx, 2 */ tick(s,UINT32_C(0x26c57),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x26c5c): { /* mov eax, dword ptr [0x6bba0] */ tick(s,UINT32_C(0x26c5c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bba0))),32)); }
case UINT32_C(0x26c61): { /* call 0x26800 */ tick(s,UINT32_C(0x26c61),5); uint32_t target=UINT32_C(0x26800);push(s,UINT32_C(0x26c66),32);s->ip=target;return; }
case UINT32_C(0x26c66): { /* mov edx, dword ptr [0x6bba0] */ tick(s,UINT32_C(0x26c66),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bba0))),32)); }
case UINT32_C(0x26c6c): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26c6c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26c71): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x26c71),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x26c74): { /* mov edx, dword ptr [0x6ba14] */ tick(s,UINT32_C(0x26c74),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba14))),32)); }
case UINT32_C(0x26c7a): { /* mov dword ptr [0x69dd0], eax */ tick(s,UINT32_C(0x26c7a),5); wr(s,(sb(s,3)+(UINT32_C(0x69dd0))),s->r[0],32); }
case UINT32_C(0x26c7f): { /* jmp 0x26ccb */ tick(s,UINT32_C(0x26c7f),2); s->ip=UINT32_C(0x26ccb);return; }
case UINT32_C(0x26c81): { /* xor ebx, ebx */ tick(s,UINT32_C(0x26c81),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x26c83): { /* mov bl, byte ptr [edx + 8] */ tick(s,UINT32_C(0x26c83),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26c86): { /* jmp 0x26ca9 */ tick(s,UINT32_C(0x26c86),2); s->ip=UINT32_C(0x26ca9);return; }
case UINT32_C(0x26c88): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26c88),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26c8d): { /* mov esi, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x26c8d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x26c90): { /* inc eax */ tick(s,UINT32_C(0x26c90),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26c91): { /* mov cl, byte ptr [esi + ebx] */ tick(s,UINT32_C(0x26c91),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26c94): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x26c94),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x26c99): { /* mov byte ptr [eax + 0x6bbd3], cl */ tick(s,UINT32_C(0x26c99),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26c9f): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x26c9f),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26ca2): { /* jb 0x26ca9 */ tick(s,UINT32_C(0x26ca2),2); if((s->flags&CF)){s->ip=UINT32_C(0x26ca9);return;} }
case UINT32_C(0x26ca4): { /* call 0x28968 */ tick(s,UINT32_C(0x26ca4),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26ca9),32);s->ip=target;return; }
case UINT32_C(0x26ca9): { /* dec ebx */ tick(s,UINT32_C(0x26ca9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x26caa): { /* test ebx, ebx */ tick(s,UINT32_C(0x26caa),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x26cac): { /* jge 0x26c88 */ tick(s,UINT32_C(0x26cac),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x26c88);return;} }
case UINT32_C(0x26cae): { /* mov eax, dword ptr [0x6bba0] */ tick(s,UINT32_C(0x26cae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bba0))),32)); }
case UINT32_C(0x26cb3): { /* mov ebx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26cb3),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26cb9): { /* shl eax, 2 */ tick(s,UINT32_C(0x26cb9),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x26cbc): { /* add ebx, eax */ tick(s,UINT32_C(0x26cbc),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x26cbe): { /* xor eax, eax */ tick(s,UINT32_C(0x26cbe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26cc0): { /* mov esi, dword ptr [ebx] */ tick(s,UINT32_C(0x26cc0),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x26cc2): { /* mov al, byte ptr [edx + 8] */ tick(s,UINT32_C(0x26cc2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26cc5): { /* add esi, eax */ tick(s,UINT32_C(0x26cc5),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x26cc7): { /* mov dword ptr [ebx], esi */ tick(s,UINT32_C(0x26cc7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[6],32); }
case UINT32_C(0x26cc9): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x26cc9),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x26ccb): { /* test edx, edx */ tick(s,UINT32_C(0x26ccb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x26ccd): { /* jne 0x26c81 */ tick(s,UINT32_C(0x26ccd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26c81);return;} }
case UINT32_C(0x26ccf): { /* mov byte ptr [0x69dcd], 1 */ tick(s,UINT32_C(0x26ccf),7); wr(s,(sb(s,3)+(UINT32_C(0x69dcd))),UINT32_C(0x1),8); }
case UINT32_C(0x26cd6): { /* pop ebp */ tick(s,UINT32_C(0x26cd6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26cd7): { /* pop esi */ tick(s,UINT32_C(0x26cd7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26cd8): { /* pop edx */ tick(s,UINT32_C(0x26cd8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26cd9): { /* pop ecx */ tick(s,UINT32_C(0x26cd9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26cda): { /* pop ebx */ tick(s,UINT32_C(0x26cda),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26cdb): { /* ret  */ tick(s,UINT32_C(0x26cdb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26cdc): { /* push ebx */ tick(s,UINT32_C(0x26cdc),1); push(s,s->r[3],32); }
case UINT32_C(0x26cdd): { /* push ecx */ tick(s,UINT32_C(0x26cdd),1); push(s,s->r[1],32); }
case UINT32_C(0x26cde): { /* push esi */ tick(s,UINT32_C(0x26cde),1); push(s,s->r[6],32); }
case UINT32_C(0x26cdf): { /* push edi */ tick(s,UINT32_C(0x26cdf),1); push(s,s->r[7],32); }
case UINT32_C(0x26ce0): { /* push ebp */ tick(s,UINT32_C(0x26ce0),1); push(s,s->r[5],32); }
case UINT32_C(0x26ce1): { /* mov ebp, esp */ tick(s,UINT32_C(0x26ce1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x26ce3): { /* mov esi, eax */ tick(s,UINT32_C(0x26ce3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x26ce5): { /* mov ecx, edx */ tick(s,UINT32_C(0x26ce5),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x26ce7): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x26ce7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26cee): { /* jne 0x26d75 */ tick(s,UINT32_C(0x26cee),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26d75);return;} }
case UINT32_C(0x26cf4): { /* cmp dword ptr [0x6988c], 0xb4 */ tick(s,UINT32_C(0x26cf4),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32),b=UINT32_C(0xb4),v=alu(s,2,a,b,32); }
case UINT32_C(0x26cfe): { /* jne 0x26d07 */ tick(s,UINT32_C(0x26cfe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x26d07);return;} }
case UINT32_C(0x26d00): { /* mov edx, 0x2000 */ tick(s,UINT32_C(0x26d00),5); s->r[2]=(UINT32_C(0x2000)); }
case UINT32_C(0x26d05): { /* jmp 0x26d0c */ tick(s,UINT32_C(0x26d05),2); s->ip=UINT32_C(0x26d0c);return; }
case UINT32_C(0x26d07): { /* mov edx, 0x4000 */ tick(s,UINT32_C(0x26d07),5); s->r[2]=(UINT32_C(0x4000)); }
case UINT32_C(0x26d0c): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x26d0c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x26d11): { /* mov bl, 9 */ tick(s,UINT32_C(0x26d11),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26d13): { /* call 0x25f14 */ tick(s,UINT32_C(0x26d13),5); uint32_t target=UINT32_C(0x25f14);push(s,UINT32_C(0x26d18),32);s->ip=target;return; }
case UINT32_C(0x26d18): { /* mov edi, eax */ tick(s,UINT32_C(0x26d18),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x26d1a): { /* mov byte ptr [0x6c05c], bl */ tick(s,UINT32_C(0x26d1a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c05c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26d20): { /* call 0x26898 */ tick(s,UINT32_C(0x26d20),5); uint32_t target=UINT32_C(0x26898);push(s,UINT32_C(0x26d25),32);s->ip=target;return; }
case UINT32_C(0x26d25): { /* mov ebx, dword ptr [0x69890] */ tick(s,UINT32_C(0x26d25),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x26d2b): { /* test ebx, ebx */ tick(s,UINT32_C(0x26d2b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x26d2d): { /* je 0x26d41 */ tick(s,UINT32_C(0x26d2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26d41);return;} }
case UINT32_C(0x26d2f): { /* mov edx, dword ptr [0x6988c] */ tick(s,UINT32_C(0x26d2f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32)); }
case UINT32_C(0x26d35): { /* mov eax, ebx */ tick(s,UINT32_C(0x26d35),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x26d37): { /* mov ebx, 1 */ tick(s,UINT32_C(0x26d37),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x26d3c): { /* call 0x268ec */ tick(s,UINT32_C(0x26d3c),5); uint32_t target=UINT32_C(0x268ec);push(s,UINT32_C(0x26d41),32);s->ip=target;return; }
case UINT32_C(0x26d41): { /* mov ebx, esi */ tick(s,UINT32_C(0x26d41),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x26d43): { /* xor edx, edx */ tick(s,UINT32_C(0x26d43),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x26d45): { /* jmp 0x26d68 */ tick(s,UINT32_C(0x26d45),2); s->ip=UINT32_C(0x26d68);return; }
case UINT32_C(0x26d47): { /* mov esi, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26d47),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26d4d): { /* inc esi */ tick(s,UINT32_C(0x26d4d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x26d4e): { /* mov al, byte ptr [ebx] */ tick(s,UINT32_C(0x26d4e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26d50): { /* mov byte ptr [esi + 0x6bbd3], al */ tick(s,UINT32_C(0x26d50),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26d56): { /* mov dword ptr [0x69e1c], esi */ tick(s,UINT32_C(0x26d56),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[6],32); }
case UINT32_C(0x26d5c): { /* cmp esi, 0x7f */ tick(s,UINT32_C(0x26d5c),3); uint32_t a=s->r[6],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26d5f): { /* jb 0x26d66 */ tick(s,UINT32_C(0x26d5f),2); if((s->flags&CF)){s->ip=UINT32_C(0x26d66);return;} }
case UINT32_C(0x26d61): { /* call 0x28968 */ tick(s,UINT32_C(0x26d61),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26d66),32);s->ip=target;return; }
case UINT32_C(0x26d66): { /* inc ebx */ tick(s,UINT32_C(0x26d66),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x26d67): { /* inc edx */ tick(s,UINT32_C(0x26d67),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x26d68): { /* cmp edx, ecx */ tick(s,UINT32_C(0x26d68),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x26d6a): { /* jb 0x26d47 */ tick(s,UINT32_C(0x26d6a),2); if((s->flags&CF)){s->ip=UINT32_C(0x26d47);return;} }
case UINT32_C(0x26d6c): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26d6c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26d72): { /* add dword ptr [edx + edi*4], ecx */ tick(s,UINT32_C(0x26d72),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[7] * 4u))),32),b=s->r[1],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[7] * 4u))),v,32); }
case UINT32_C(0x26d75): { /* pop ebp */ tick(s,UINT32_C(0x26d75),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26d76): { /* pop edi */ tick(s,UINT32_C(0x26d76),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26d77): { /* pop esi */ tick(s,UINT32_C(0x26d77),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26d78): { /* pop ecx */ tick(s,UINT32_C(0x26d78),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26d79): { /* pop ebx */ tick(s,UINT32_C(0x26d79),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26d7a): { /* ret  */ tick(s,UINT32_C(0x26d7a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26d7c): { /* mov esi, dword ptr [eax + 2] */ tick(s,UINT32_C(0x26d7c),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),32)); }
case UINT32_C(0x26d7f): { /* add dl, ch */ tick(s,UINT32_C(0x26d7f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26d81): { /* jae 0x26d85 */ tick(s,UINT32_C(0x26d81),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26d85);return;} }
case UINT32_C(0x26d83): { /* add byte ptr [ecx], al */ tick(s,UINT32_C(0x26d83),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x26d85): { /* je 0x26d89 */ tick(s,UINT32_C(0x26d85),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26d89);return;} }
case UINT32_C(0x26d87): { /* add byte ptr [ecx + esi*2 + 2], cl */ tick(s,UINT32_C(0x26d87),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[6] * 2u))),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1] + (s->r[6] * 2u))),v,8); }
s->ip=UINT32_C(0x26d8b);return;
case UINT32_C(0x26d89): { /* jno 0x26d8d */ tick(s,UINT32_C(0x26d89),2); if(!(s->flags&OF)){s->ip=UINT32_C(0x26d8d);return;} }
case UINT32_C(0x26d8b): { /* add ch, dh */ tick(s,UINT32_C(0x26d8b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26d8d): { /* jo 0x26d91 */ tick(s,UINT32_C(0x26d8d),2); if((s->flags&OF)){s->ip=UINT32_C(0x26d91);return;} }
case UINT32_C(0x26d8f): { /* add al, dh */ tick(s,UINT32_C(0x26d8f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26d91): { /* jae 0x26d95 */ tick(s,UINT32_C(0x26d91),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26d95);return;} }
case UINT32_C(0x26d93): { /* add al, dh */ tick(s,UINT32_C(0x26d93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26d95): { /* jae 0x26d99 */ tick(s,UINT32_C(0x26d95),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26d99);return;} }
case UINT32_C(0x26d97): { /* add al, dh */ tick(s,UINT32_C(0x26d97),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26d99): { /* jae 0x26d9d */ tick(s,UINT32_C(0x26d99),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26d9d);return;} }
case UINT32_C(0x26d9b): { /* add al, dh */ tick(s,UINT32_C(0x26d9b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26d9d): { /* jae 0x26da1 */ tick(s,UINT32_C(0x26d9d),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26da1);return;} }
case UINT32_C(0x26d9f): { /* add al, dh */ tick(s,UINT32_C(0x26d9f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26da1): { /* jae 0x26da5 */ tick(s,UINT32_C(0x26da1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26da5);return;} }
case UINT32_C(0x26da3): { /* add byte ptr [eax + 0x6e], dh */ tick(s,UINT32_C(0x26da3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6e) + s->r[0])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6e) + s->r[0])),v,8); }
s->ip=UINT32_C(0x26da6);return;
case UINT32_C(0x26da5): { /* outsb dx, byte ptr [esi] */ tick(s,UINT32_C(0x26da5),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x26da6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26da6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26da8): { /* jo 0x26e18 */ tick(s,UINT32_C(0x26da8),2); if((s->flags&OF)){s->ip=UINT32_C(0x26e18);return;} }
case UINT32_C(0x26daa): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26daa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26dac): { /* sub dh, byte ptr [eax + 2] */ tick(s,UINT32_C(0x26dac),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x26daf): { /* add al, dh */ tick(s,UINT32_C(0x26daf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26db1): { /* jae 0x26db5 */ tick(s,UINT32_C(0x26db1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26db5);return;} }
case UINT32_C(0x26db3): { /* add al, dh */ tick(s,UINT32_C(0x26db3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26db5): { /* jae 0x26db9 */ tick(s,UINT32_C(0x26db5),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26db9);return;} }
case UINT32_C(0x26db7): { /* add al, dh */ tick(s,UINT32_C(0x26db7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26db9): { /* jae 0x26dbd */ tick(s,UINT32_C(0x26db9),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26dbd);return;} }
case UINT32_C(0x26dbb): { /* add al, dh */ tick(s,UINT32_C(0x26dbb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26dbd): { /* jae 0x26dc1 */ tick(s,UINT32_C(0x26dbd),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26dc1);return;} }
case UINT32_C(0x26dbf): { /* add al, dh */ tick(s,UINT32_C(0x26dbf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26dc1): { /* jae 0x26dc5 */ tick(s,UINT32_C(0x26dc1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26dc5);return;} }
case UINT32_C(0x26dc3): { /* add al, dh */ tick(s,UINT32_C(0x26dc3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26dc5): { /* jae 0x26dc9 */ tick(s,UINT32_C(0x26dc5),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26dc9);return;} }
case UINT32_C(0x26dc7): { /* add al, dh */ tick(s,UINT32_C(0x26dc7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26dc9): { /* jae 0x26dcd */ tick(s,UINT32_C(0x26dc9),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26dcd);return;} }
case UINT32_C(0x26dcb): { /* add byte ptr [eax + 0x72], dh */ tick(s,UINT32_C(0x26dcb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x72) + s->r[0])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x72) + s->r[0])),v,8); }
s->ip=UINT32_C(0x26dce);return;
case UINT32_C(0x26dcd): { /* jb 0x26dd1 */ tick(s,UINT32_C(0x26dcd),2); if((s->flags&CF)){s->ip=UINT32_C(0x26dd1);return;} }
s->ip=UINT32_C(0x26dcf);return;
case UINT32_C(0x26dce): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26dce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x26dd0);return;
case UINT32_C(0x26dcf): { /* add byte ptr [esi + 0x38000270], dh */ tick(s,UINT32_C(0x26dcf),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x38000270) + s->r[6])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x38000270) + s->r[6])),v,8); }
s->ip=UINT32_C(0x26dd5);return;
case UINT32_C(0x26dd0): { /* mov dh, 0x70 */ tick(s,UINT32_C(0x26dd0),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x70)) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x26dd2);return;
case UINT32_C(0x26dd1): { /* jo 0x26dd5 */ tick(s,UINT32_C(0x26dd1),2); if((s->flags&OF)){s->ip=UINT32_C(0x26dd5);return;} }
s->ip=UINT32_C(0x26dd3);return;
case UINT32_C(0x26dd2): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26dd2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x26dd4);return;
case UINT32_C(0x26dd3): { /* add byte ptr [eax], bh */ tick(s,UINT32_C(0x26dd3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
s->ip=UINT32_C(0x26dd5);return;
case UINT32_C(0x26dd4): { /* cmp byte ptr [eax + 2], dh */ tick(s,UINT32_C(0x26dd4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x26dd7);return;
case UINT32_C(0x26dd5): { /* jo 0x26dd9 */ tick(s,UINT32_C(0x26dd5),2); if((s->flags&OF)){s->ip=UINT32_C(0x26dd9);return;} }
case UINT32_C(0x26dd7): { /* add byte ptr [esi + ebp*2 + 2], al */ tick(s,UINT32_C(0x26dd7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[5] * 2u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6] + (s->r[5] * 2u))),v,8); }
s->ip=UINT32_C(0x26ddb);return;
case UINT32_C(0x26dd9): { /* outsb dx, byte ptr [esi] */ tick(s,UINT32_C(0x26dd9),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x26dda): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26dda),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x26ddc);return;
case UINT32_C(0x26ddb): { /* add al, dh */ tick(s,UINT32_C(0x26ddb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26ddd): { /* jae 0x26de1 */ tick(s,UINT32_C(0x26ddd),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26de1);return;} }
case UINT32_C(0x26ddf): { /* add byte ptr [eax], bh */ tick(s,UINT32_C(0x26ddf),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x26de1): { /* jo 0x26de5 */ tick(s,UINT32_C(0x26de1),2); if((s->flags&OF)){s->ip=UINT32_C(0x26de5);return;} }
case UINT32_C(0x26de3): { /* add byte ptr [edx + 0x70], ch */ tick(s,UINT32_C(0x26de3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x70) + s->r[2])),v,8); }
s->ip=UINT32_C(0x26de6);return;
case UINT32_C(0x26de5): { /* jo 0x26de9 */ tick(s,UINT32_C(0x26de5),2); if((s->flags&OF)){s->ip=UINT32_C(0x26de9);return;} }
s->ip=UINT32_C(0x26de7);return;
case UINT32_C(0x26de6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26de6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x26de8);return;
case UINT32_C(0x26de7): { /* add byte ptr [ecx + 0x70], dl */ tick(s,UINT32_C(0x26de7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70) + s->r[1])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x70) + s->r[1])),v,8); }
s->ip=UINT32_C(0x26dea);return;
case UINT32_C(0x26de8): { /* push ecx */ tick(s,UINT32_C(0x26de8),1); push(s,s->r[1],32); }
case UINT32_C(0x26de9): { /* jo 0x26ded */ tick(s,UINT32_C(0x26de9),2); if((s->flags&OF)){s->ip=UINT32_C(0x26ded);return;} }
s->ip=UINT32_C(0x26deb);return;
case UINT32_C(0x26dea): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26dea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x26dec);return;
case UINT32_C(0x26deb): { /* add al, dh */ tick(s,UINT32_C(0x26deb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26ded): { /* jae 0x26df1 */ tick(s,UINT32_C(0x26ded),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26df1);return;} }
case UINT32_C(0x26def): { /* add al, dh */ tick(s,UINT32_C(0x26def),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26df1): { /* jae 0x26df5 */ tick(s,UINT32_C(0x26df1),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26df5);return;} }
case UINT32_C(0x26df3): { /* add byte ptr [eax + 0x73], ch */ tick(s,UINT32_C(0x26df3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x73) + s->r[0])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x73) + s->r[0])),v,8); }
s->ip=UINT32_C(0x26df6);return;
case UINT32_C(0x26df5): { /* jae 0x26df9 */ tick(s,UINT32_C(0x26df5),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26df9);return;} }
s->ip=UINT32_C(0x26df7);return;
case UINT32_C(0x26df6): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26df6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x26df8);return;
case UINT32_C(0x26df7): { /* add byte ptr [ecx], al */ tick(s,UINT32_C(0x26df7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
s->ip=UINT32_C(0x26df9);return;
case UINT32_C(0x26df8): { /* add dword ptr [edx + eax], esi */ tick(s,UINT32_C(0x26df8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),v,32); }
s->ip=UINT32_C(0x26dfc);return;
case UINT32_C(0x26df9): { /* je 0x26dfd */ tick(s,UINT32_C(0x26df9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26dfd);return;} }
case UINT32_C(0x26dfb): { /* add al, dh */ tick(s,UINT32_C(0x26dfb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26dfd): { /* jae 0x26e01 */ tick(s,UINT32_C(0x26dfd),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x26e01);return;} }
case UINT32_C(0x26dff): { /* add byte ptr [esi], dh */ tick(s,UINT32_C(0x26dff),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x26e01): { /* outsb dx, byte ptr [esi] */ tick(s,UINT32_C(0x26e01),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x26e02): { /* add al, byte ptr [eax] */ tick(s,UINT32_C(0x26e02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26e04): { /* push ebx */ tick(s,UINT32_C(0x26e04),1); push(s,s->r[3],32); }
case UINT32_C(0x26e05): { /* push ecx */ tick(s,UINT32_C(0x26e05),1); push(s,s->r[1],32); }
case UINT32_C(0x26e06): { /* push edx */ tick(s,UINT32_C(0x26e06),1); push(s,s->r[2],32); }
case UINT32_C(0x26e07): { /* push esi */ tick(s,UINT32_C(0x26e07),1); push(s,s->r[6],32); }
case UINT32_C(0x26e08): { /* push edi */ tick(s,UINT32_C(0x26e08),1); push(s,s->r[7],32); }
case UINT32_C(0x26e09): { /* push ebp */ tick(s,UINT32_C(0x26e09),1); push(s,s->r[5],32); }
case UINT32_C(0x26e0a): { /* mov ebp, esp */ tick(s,UINT32_C(0x26e0a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x26e0c): { /* mov esi, eax */ tick(s,UINT32_C(0x26e0c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x26e0e): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x26e0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26e11): { /* sub al, 0xc8 */ tick(s,UINT32_C(0x26e11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26e13): { /* cmp al, 0x21 */ tick(s,UINT32_C(0x26e13),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x26e15): { /* ja 0x273f0 */ tick(s,UINT32_C(0x26e15),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x273f0);return;} }
s->ip=UINT32_C(0x26e1b);return;
case UINT32_C(0x26e18): { /* add eax, 0xff250000 */ tick(s,UINT32_C(0x26e18),5); uint32_t a=s->r[0],b=UINT32_C(0xff250000),v=alu(s,0,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x26e1d);return;
case UINT32_C(0x26e1b): { /* and eax, 0xff */ tick(s,UINT32_C(0x26e1b),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
s->ip=UINT32_C(0x26e20);return;
case UINT32_C(0x26e1d): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x26e1d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x26e1f): { /* add byte ptr [ebp + 0x8514], cl */ tick(s,UINT32_C(0x26e1f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8514) + s->r[5])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x8514) + s->r[5])),v,8); }
s->ip=UINT32_C(0x26e25);return;
case UINT32_C(0x26e20): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x26e20),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
s->ip=UINT32_C(0x26e27);return;
case UINT32_C(0x26e25): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x26e25),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x26e27): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26e27),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x26e2c): { /* shl eax, 2 */ tick(s,UINT32_C(0x26e2c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x26e2f): { /* jmp dword ptr cs:[edx + 0x26d7c] */ tick(s,UINT32_C(0x26e2f),7); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x26d7c) + s->r[2])),32);return; }
case UINT32_C(0x26e36): { /* mov eax, esi */ tick(s,UINT32_C(0x26e36),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x26e38): { /* call 0x2dbbc */ tick(s,UINT32_C(0x26e38),5); uint32_t target=UINT32_C(0x2dbbc);push(s,UINT32_C(0x26e3d),32);s->ip=target;return; }
case UINT32_C(0x26e3d): { /* pop ebp */ tick(s,UINT32_C(0x26e3d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26e3e): { /* pop edi */ tick(s,UINT32_C(0x26e3e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26e3f): { /* pop esi */ tick(s,UINT32_C(0x26e3f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26e40): { /* pop edx */ tick(s,UINT32_C(0x26e40),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26e41): { /* pop ecx */ tick(s,UINT32_C(0x26e41),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26e42): { /* pop ebx */ tick(s,UINT32_C(0x26e42),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26e43): { /* ret  */ tick(s,UINT32_C(0x26e43),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26e44): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x26e44),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x26e4b): { /* je 0x27401 */ tick(s,UINT32_C(0x26e4b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x26e51): { /* mov edx, 0x642f0 */ tick(s,UINT32_C(0x26e51),5); s->r[2]=(UINT32_C(0x642f0)); }
case UINT32_C(0x26e56): { /* xor eax, eax */ tick(s,UINT32_C(0x26e56),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26e58): { /* xor ebx, ebx */ tick(s,UINT32_C(0x26e58),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x26e5a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x26e5a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x26e5c): { /* call 0x2a860 */ tick(s,UINT32_C(0x26e5c),5); uint32_t target=UINT32_C(0x2a860);push(s,UINT32_C(0x26e61),32);s->ip=target;return; }
case UINT32_C(0x26e61): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x26e61),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x26e64): { /* call 0x2b5b0 */ tick(s,UINT32_C(0x26e64),5); uint32_t target=UINT32_C(0x2b5b0);push(s,UINT32_C(0x26e69),32);s->ip=target;return; }
case UINT32_C(0x26e69): { /* pop ebp */ tick(s,UINT32_C(0x26e69),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26e6a): { /* pop edi */ tick(s,UINT32_C(0x26e6a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26e6b): { /* pop esi */ tick(s,UINT32_C(0x26e6b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26e6c): { /* pop edx */ tick(s,UINT32_C(0x26e6c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26e6d): { /* pop ecx */ tick(s,UINT32_C(0x26e6d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26e6e): { /* pop ebx */ tick(s,UINT32_C(0x26e6e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26e6f): { /* ret  */ tick(s,UINT32_C(0x26e6f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26e70): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x26e70),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26e73): { /* cmp al, 2 */ tick(s,UINT32_C(0x26e73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x26e75): { /* jb 0x26e86 */ tick(s,UINT32_C(0x26e75),2); if((s->flags&CF)){s->ip=UINT32_C(0x26e86);return;} }
case UINT32_C(0x26e77): { /* jbe 0x26f75 */ tick(s,UINT32_C(0x26e77),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x26f75);return;} }
case UINT32_C(0x26e7d): { /* cmp al, 4 */ tick(s,UINT32_C(0x26e7d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x26e7f): { /* je 0x26e93 */ tick(s,UINT32_C(0x26e7f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x26e93);return;} }
case UINT32_C(0x26e81): { /* jmp 0x27012 */ tick(s,UINT32_C(0x26e81),5); s->ip=UINT32_C(0x27012);return; }
case UINT32_C(0x26e86): { /* cmp al, 1 */ tick(s,UINT32_C(0x26e86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x26e88): { /* je 0x26fd4 */ tick(s,UINT32_C(0x26e88),6); if((s->flags&ZF)){s->ip=UINT32_C(0x26fd4);return;} }
case UINT32_C(0x26e8e): { /* jmp 0x27012 */ tick(s,UINT32_C(0x26e8e),5); s->ip=UINT32_C(0x27012);return; }
case UINT32_C(0x26e93): { /* mov edx, 4 */ tick(s,UINT32_C(0x26e93),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x26e98): { /* mov eax, dword ptr [0x6c058] */ tick(s,UINT32_C(0x26e98),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x26e9d): { /* call 0x26800 */ tick(s,UINT32_C(0x26e9d),5); uint32_t target=UINT32_C(0x26800);push(s,UINT32_C(0x26ea2),32);s->ip=target;return; }
case UINT32_C(0x26ea2): { /* mov edx, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26ea2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x26ea8): { /* mov eax, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26ea8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26ead): { /* inc dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x26ead),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),v,32); }
case UINT32_C(0x26eb0): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x26eb0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x26eb3): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x26eb3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x26eb6): { /* mov dl, al */ tick(s,UINT32_C(0x26eb6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26eb8): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26eb8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26ebd): { /* inc eax */ tick(s,UINT32_C(0x26ebd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26ebe): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x26ebe),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26ec4): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x26ec4),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x26ec9): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x26ec9),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26ecc): { /* jb 0x26ed3 */ tick(s,UINT32_C(0x26ecc),2); if((s->flags&CF)){s->ip=UINT32_C(0x26ed3);return;} }
case UINT32_C(0x26ece): { /* call 0x28968 */ tick(s,UINT32_C(0x26ece),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26ed3),32);s->ip=target;return; }
case UINT32_C(0x26ed3): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26ed3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x26ed8): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26ed8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26ede): { /* inc dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x26ede),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x26ee1): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x26ee1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x26ee4): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x26ee4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x26ee7): { /* mov dl, al */ tick(s,UINT32_C(0x26ee7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26ee9): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26ee9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26eee): { /* inc eax */ tick(s,UINT32_C(0x26eee),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26eef): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x26eef),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26ef5): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x26ef5),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x26efa): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x26efa),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26efd): { /* jb 0x26f04 */ tick(s,UINT32_C(0x26efd),2); if((s->flags&CF)){s->ip=UINT32_C(0x26f04);return;} }
case UINT32_C(0x26eff): { /* call 0x28968 */ tick(s,UINT32_C(0x26eff),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26f04),32);s->ip=target;return; }
case UINT32_C(0x26f04): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26f04),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x26f09): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26f09),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26f0f): { /* inc dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x26f0f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x26f12): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x26f12),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x26f15): { /* sar eax, 8 */ tick(s,UINT32_C(0x26f15),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x26f18): { /* mov dl, al */ tick(s,UINT32_C(0x26f18),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26f1a): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26f1a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26f1f): { /* inc eax */ tick(s,UINT32_C(0x26f1f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26f20): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x26f20),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26f26): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x26f26),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x26f2b): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x26f2b),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26f2e): { /* jb 0x26f35 */ tick(s,UINT32_C(0x26f2e),2); if((s->flags&CF)){s->ip=UINT32_C(0x26f35);return;} }
case UINT32_C(0x26f30): { /* call 0x28968 */ tick(s,UINT32_C(0x26f30),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26f35),32);s->ip=target;return; }
case UINT32_C(0x26f35): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26f35),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x26f3a): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26f3a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26f40): { /* shl eax, 2 */ tick(s,UINT32_C(0x26f40),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x26f43): { /* add eax, edx */ tick(s,UINT32_C(0x26f43),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26f45): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x26f45),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x26f47): { /* inc edi */ tick(s,UINT32_C(0x26f47),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x26f48): { /* mov edx, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26f48),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26f4e): { /* mov dword ptr [eax], edi */ tick(s,UINT32_C(0x26f4e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[7],32); }
case UINT32_C(0x26f50): { /* inc edx */ tick(s,UINT32_C(0x26f50),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x26f51): { /* mov al, byte ptr [esi + 0xc] */ tick(s,UINT32_C(0x26f51),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26f54): { /* mov dword ptr [0x69e1c], edx */ tick(s,UINT32_C(0x26f54),6); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[2],32); }
case UINT32_C(0x26f5a): { /* mov byte ptr [edx + 0x6bbd3], al */ tick(s,UINT32_C(0x26f5a),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26f60): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x26f60),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26f63): { /* jb 0x27401 */ tick(s,UINT32_C(0x26f63),6); if((s->flags&CF)){s->ip=UINT32_C(0x27401);return;} }
case UINT32_C(0x26f69): { /* call 0x28968 */ tick(s,UINT32_C(0x26f69),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26f6e),32);s->ip=target;return; }
case UINT32_C(0x26f6e): { /* pop ebp */ tick(s,UINT32_C(0x26f6e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26f6f): { /* pop edi */ tick(s,UINT32_C(0x26f6f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26f70): { /* pop esi */ tick(s,UINT32_C(0x26f70),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26f71): { /* pop edx */ tick(s,UINT32_C(0x26f71),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26f72): { /* pop ecx */ tick(s,UINT32_C(0x26f72),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26f73): { /* pop ebx */ tick(s,UINT32_C(0x26f73),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26f74): { /* ret  */ tick(s,UINT32_C(0x26f74),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26f75): { /* mov edx, 2 */ tick(s,UINT32_C(0x26f75),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x26f7a): { /* mov eax, dword ptr [0x6c058] */ tick(s,UINT32_C(0x26f7a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c058))),32)); }
case UINT32_C(0x26f7f): { /* call 0x26800 */ tick(s,UINT32_C(0x26f7f),5); uint32_t target=UINT32_C(0x26800);push(s,UINT32_C(0x26f84),32);s->ip=target;return; }
case UINT32_C(0x26f84): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26f84),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x26f89): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26f89),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26f8f): { /* add dword ptr [edx + eax*4], 2 */ tick(s,UINT32_C(0x26f8f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),b=UINT32_C(0x2),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x26f93): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26f93),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26f98): { /* add eax, 2 */ tick(s,UINT32_C(0x26f98),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x26f9b): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x26f9b),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x26f9e): { /* jb 0x26fa5 */ tick(s,UINT32_C(0x26f9e),2); if((s->flags&CF)){s->ip=UINT32_C(0x26fa5);return;} }
case UINT32_C(0x26fa0): { /* call 0x28968 */ tick(s,UINT32_C(0x26fa0),5); uint32_t target=UINT32_C(0x28968);push(s,UINT32_C(0x26fa5),32);s->ip=target;return; }
case UINT32_C(0x26fa5): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x26fa5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x26fa8): { /* sar eax, 8 */ tick(s,UINT32_C(0x26fa8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x26fab): { /* mov dl, al */ tick(s,UINT32_C(0x26fab),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26fad): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26fad),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26fb2): { /* inc eax */ tick(s,UINT32_C(0x26fb2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26fb3): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x26fb3),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26fb9): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x26fb9),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x26fbe): { /* inc eax */ tick(s,UINT32_C(0x26fbe),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26fbf): { /* mov dl, byte ptr [esi + 0xc] */ tick(s,UINT32_C(0x26fbf),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26fc2): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x26fc2),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26fc8): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x26fc8),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x26fcd): { /* pop ebp */ tick(s,UINT32_C(0x26fcd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x26fce): { /* pop edi */ tick(s,UINT32_C(0x26fce),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x26fcf): { /* pop esi */ tick(s,UINT32_C(0x26fcf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x26fd0): { /* pop edx */ tick(s,UINT32_C(0x26fd0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x26fd1): { /* pop ecx */ tick(s,UINT32_C(0x26fd1),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x26fd2): { /* pop ebx */ tick(s,UINT32_C(0x26fd2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x26fd3): { /* ret  */ tick(s,UINT32_C(0x26fd3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x26fd4): { /* mov eax, dword ptr [0x6bb88] */ tick(s,UINT32_C(0x26fd4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6bb88))),32)); }
case UINT32_C(0x26fd9): { /* mov edx, dword ptr [0x6c054] */ tick(s,UINT32_C(0x26fd9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c054))),32)); }
case UINT32_C(0x26fdf): { /* shl eax, 2 */ tick(s,UINT32_C(0x26fdf),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x26fe2): { /* add edx, eax */ tick(s,UINT32_C(0x26fe2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x26fe4): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x26fe4),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x26fe6): { /* inc ecx */ tick(s,UINT32_C(0x26fe6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x26fe7): { /* mov eax, dword ptr [0x69e1c] */ tick(s,UINT32_C(0x26fe7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69e1c))),32)); }
case UINT32_C(0x26fec): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x26fec),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x26fee): { /* inc eax */ tick(s,UINT32_C(0x26fee),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x26fef): { /* mov dl, byte ptr [esi + 0xc] */ tick(s,UINT32_C(0x26fef),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x26ff2): { /* mov dword ptr [0x69e1c], eax */ tick(s,UINT32_C(0x26ff2),5); wr(s,(sb(s,3)+(UINT32_C(0x69e1c))),s->r[0],32); }
case UINT32_C(0x26ff7): { /* mov byte ptr [eax + 0x6bbd3], dl */ tick(s,UINT32_C(0x26ff7),6); wr(s,(sb(s,3)+(UINT32_C(0x6bbd3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x26ffd): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x26ffd),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x27000);return;
default: fail(s,"untranslated instruction address"); }}
