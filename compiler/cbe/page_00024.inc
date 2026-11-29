static void page_24(CPU *s) { switch(s->ip) {
case UINT32_C(0x24000): { /* call 0x18314 */ tick(s,UINT32_C(0x24000),5); uint32_t target=UINT32_C(0x18314);push(s,UINT32_C(0x24005),32);s->ip=target;return; }
case UINT32_C(0x24005): { /* test al, al */ tick(s,UINT32_C(0x24005),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24007): { /* je 0x24090 */ tick(s,UINT32_C(0x24007),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24090);return;} }
case UINT32_C(0x2400d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2400d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24012): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x24012),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24015): { /* and eax, 0xff */ tick(s,UINT32_C(0x24015),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2401a): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x2401a),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x2401d): { /* je 0x24024 */ tick(s,UINT32_C(0x2401d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24024);return;} }
case UINT32_C(0x2401f): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x2401f),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x24022): { /* jne 0x24076 */ tick(s,UINT32_C(0x24022),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24076);return;} }
case UINT32_C(0x24024): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x24024),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x24027): { /* setne al */ tick(s,UINT32_C(0x24027),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2402a): { /* and eax, 0xff */ tick(s,UINT32_C(0x2402a),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2402f): { /* add eax, 8 */ tick(s,UINT32_C(0x2402f),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24032): { /* mov bl, al */ tick(s,UINT32_C(0x24032),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24034): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24034),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24039): { /* mov byte ptr [eax + 9], bl */ tick(s,UINT32_C(0x24039),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2403c): { /* cmp byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x2403c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24040): { /* setne al */ tick(s,UINT32_C(0x24040),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24043): { /* and eax, 0xff */ tick(s,UINT32_C(0x24043),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24048): { /* je 0x24090 */ tick(s,UINT32_C(0x24048),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24090);return;} }
case UINT32_C(0x2404a): { /* cmp byte ptr [edx + 9], 0x30 */ tick(s,UINT32_C(0x2404a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x2404e): { /* jne 0x24060 */ tick(s,UINT32_C(0x2404e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24060);return;} }
case UINT32_C(0x24050): { /* cmp byte ptr [edx + 0xb], 5 */ tick(s,UINT32_C(0x24050),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x24054): { /* jne 0x24060 */ tick(s,UINT32_C(0x24054),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24060);return;} }
case UINT32_C(0x24056): { /* mov ax, word ptr [edx + 0xe] */ tick(s,UINT32_C(0x24056),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2405a): { /* cmp ax, word ptr [edx + 0x10] */ tick(s,UINT32_C(0x2405a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2405e): { /* je 0x24066 */ tick(s,UINT32_C(0x2405e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24066);return;} }
case UINT32_C(0x24060): { /* cmp byte ptr [edx + 9], 0x2d */ tick(s,UINT32_C(0x24060),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x24064): { /* jne 0x24090 */ tick(s,UINT32_C(0x24064),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24090);return;} }
case UINT32_C(0x24066): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x24066),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x24069): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x24069),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x2406b): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x2406b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x2406d): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2406d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x24070): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x24070),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x24073): { /* pop ebp */ tick(s,UINT32_C(0x24073),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24074): { /* pop ebx */ tick(s,UINT32_C(0x24074),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24075): { /* ret  */ tick(s,UINT32_C(0x24075),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24076): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x24076),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x24079): { /* mov bl, byte ptr [ebx] */ tick(s,UINT32_C(0x24079),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2407b): { /* and ebx, 0xff */ tick(s,UINT32_C(0x2407b),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24081): { /* cmp ebx, 0x2e */ tick(s,UINT32_C(0x24081),3); uint32_t a=s->r[3],b=UINT32_C(0x2e),v=alu(s,2,a,b,32); }
case UINT32_C(0x24084): { /* je 0x2403c */ tick(s,UINT32_C(0x24084),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2403c);return;} }
case UINT32_C(0x24086): { /* cmp ebx, 0x30 */ tick(s,UINT32_C(0x24086),3); uint32_t a=s->r[3],b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x24089): { /* je 0x2403c */ tick(s,UINT32_C(0x24089),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2403c);return;} }
case UINT32_C(0x2408b): { /* cmp ebx, 0x32 */ tick(s,UINT32_C(0x2408b),3); uint32_t a=s->r[3],b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2408e): { /* je 0x2403c */ tick(s,UINT32_C(0x2408e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2403c);return;} }
case UINT32_C(0x24090): { /* pop ebp */ tick(s,UINT32_C(0x24090),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24091): { /* pop ebx */ tick(s,UINT32_C(0x24091),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24092): { /* ret  */ tick(s,UINT32_C(0x24092),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24094): { /* push esi */ tick(s,UINT32_C(0x24094),1); push(s,s->r[6],32); }
case UINT32_C(0x24095): { /* push edi */ tick(s,UINT32_C(0x24095),1); push(s,s->r[7],32); }
case UINT32_C(0x24096): { /* push ebp */ tick(s,UINT32_C(0x24096),1); push(s,s->r[5],32); }
case UINT32_C(0x24097): { /* mov ebp, esp */ tick(s,UINT32_C(0x24097),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x24099): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x24099),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2409c): { /* mov edi, eax */ tick(s,UINT32_C(0x2409c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2409e): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x2409e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x240a1): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x240a1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x240a4): { /* mov dword ptr [ebp - 0xc], ecx */ tick(s,UINT32_C(0x240a4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x240a7): { /* mov eax, edx */ tick(s,UINT32_C(0x240a7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x240a9): { /* cmp eax, dword ptr [0x694a8] */ tick(s,UINT32_C(0x240a9),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x240af): { /* jne 0x240bb */ tick(s,UINT32_C(0x240af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x240bb);return;} }
case UINT32_C(0x240b1): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x240b1),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x240b6): { /* jmp 0x24255 */ tick(s,UINT32_C(0x240b6),5); s->ip=UINT32_C(0x24255);return; }
case UINT32_C(0x240bb): { /* mov esi, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x240bb),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x240be): { /* cmp byte ptr [esi + 1], 0xc */ tick(s,UINT32_C(0x240be),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x240c2): { /* jne 0x24110 */ tick(s,UINT32_C(0x240c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24110);return;} }
case UINT32_C(0x240c4): { /* mov ebx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x240c4),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x240c7): { /* cmp ebx, 4 */ tick(s,UINT32_C(0x240c7),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x240ca): { /* jg 0x240d1 */ tick(s,UINT32_C(0x240ca),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x240d1);return;} }
case UINT32_C(0x240cc): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x240cc),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x240cf): { /* jne 0x24110 */ tick(s,UINT32_C(0x240cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24110);return;} }
case UINT32_C(0x240d1): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x240d1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x240d4): { /* call 0x21d90 */ tick(s,UINT32_C(0x240d4),5); uint32_t target=UINT32_C(0x21d90);push(s,UINT32_C(0x240d9),32);s->ip=target;return; }
case UINT32_C(0x240d9): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x240d9),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x240dc): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x240dc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x240df): { /* call 0x21d90 */ tick(s,UINT32_C(0x240df),5); uint32_t target=UINT32_C(0x21d90);push(s,UINT32_C(0x240e4),32);s->ip=target;return; }
case UINT32_C(0x240e4): { /* mov dl, byte ptr [0x6bb14] */ tick(s,UINT32_C(0x240e4),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x240ea): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x240ea),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x240ed): { /* test dl, dl */ tick(s,UINT32_C(0x240ed),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x240ef): { /* je 0x240fc */ tick(s,UINT32_C(0x240ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x240fc);return;} }
case UINT32_C(0x240f1): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x240f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x240f4): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x240f4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x240f7): { /* jne 0x240fc */ tick(s,UINT32_C(0x240f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x240fc);return;} }
case UINT32_C(0x240f9): { /* mov byte ptr [eax], 0x10 */ tick(s,UINT32_C(0x240f9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x10),8); }
case UINT32_C(0x240fc): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x240fc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24103): { /* je 0x24110 */ tick(s,UINT32_C(0x24103),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24110);return;} }
case UINT32_C(0x24105): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x24105),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x24108): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x24108),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x2410b): { /* jne 0x24110 */ tick(s,UINT32_C(0x2410b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24110);return;} }
case UINT32_C(0x2410d): { /* mov byte ptr [eax], 0x10 */ tick(s,UINT32_C(0x2410d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x10),8); }
case UINT32_C(0x24110): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24110),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x24113): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x24113),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24119): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x24119),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2411c): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x2411c),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x2411f): { /* push eax */ tick(s,UINT32_C(0x2411f),1); push(s,s->r[0],32); }
case UINT32_C(0x24120): { /* mov dword ptr [0x69804], ebx */ tick(s,UINT32_C(0x24120),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[3],32); }
case UINT32_C(0x24126): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x24126),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x24129): { /* xor ebx, ebx */ tick(s,UINT32_C(0x24129),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2412b): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x2412b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2412e): { /* call 0x2425c */ tick(s,UINT32_C(0x2412e),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x24133),32);s->ip=target;return; }
case UINT32_C(0x24133): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x24133),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x24136): { /* mov ebx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x24136),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x2413c): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2413c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2413f): { /* cmp edx, ebx */ tick(s,UINT32_C(0x2413f),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x24141): { /* jne 0x24155 */ tick(s,UINT32_C(0x24141),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24155);return;} }
case UINT32_C(0x24143): { /* xor edx, edx */ tick(s,UINT32_C(0x24143),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24145): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x24145),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24147): { /* test byte ptr [edx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x24147),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x2414e): { /* je 0x24155 */ tick(s,UINT32_C(0x2414e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24155);return;} }
case UINT32_C(0x24150): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x24150),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x24153): { /* jmp 0x24143 */ tick(s,UINT32_C(0x24153),2); s->ip=UINT32_C(0x24143);return; }
case UINT32_C(0x24155): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x24155),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x24158): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x24158),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x2415b): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2415b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2415e): { /* call 0x1b130 */ tick(s,UINT32_C(0x2415e),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x24163),32);s->ip=target;return; }
case UINT32_C(0x24163): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x24163),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x24166): { /* mov edx, eax */ tick(s,UINT32_C(0x24166),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x24168): { /* mov edi, eax */ tick(s,UINT32_C(0x24168),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2416a): { /* cmp eax, ecx */ tick(s,UINT32_C(0x2416a),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x2416c): { /* je 0x2417f */ tick(s,UINT32_C(0x2416c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2417f);return;} }
case UINT32_C(0x2416e): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x2416e),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x24171): { /* jle 0x2417f */ tick(s,UINT32_C(0x24171),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2417f);return;} }
case UINT32_C(0x24173): { /* sub eax, 0x28 */ tick(s,UINT32_C(0x24173),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24176): { /* mov edx, ecx */ tick(s,UINT32_C(0x24176),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x24178): { /* call 0x202e8 */ tick(s,UINT32_C(0x24178),5); uint32_t target=UINT32_C(0x202e8);push(s,UINT32_C(0x2417d),32);s->ip=target;return; }
case UINT32_C(0x2417d): { /* mov edi, ecx */ tick(s,UINT32_C(0x2417d),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x2417f): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x2417f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24185): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x24185),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x24188): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x24188),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x2418d): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x2418d),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x24192): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x24192),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x24195): { /* call 0x25b48 */ tick(s,UINT32_C(0x24195),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x2419a),32);s->ip=target;return; }
case UINT32_C(0x2419a): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2419a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x2419d): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2419d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x241a0): { /* call 0x25b90 */ tick(s,UINT32_C(0x241a0),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x241a5),32);s->ip=target;return; }
case UINT32_C(0x241a5): { /* mov ebx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x241a5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x241ab): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x241ab),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x241ae): { /* cmp edx, ebx */ tick(s,UINT32_C(0x241ae),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x241b0): { /* jne 0x241c4 */ tick(s,UINT32_C(0x241b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x241c4);return;} }
case UINT32_C(0x241b2): { /* xor edx, edx */ tick(s,UINT32_C(0x241b2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x241b4): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x241b4),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x241b6): { /* test byte ptr [edx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x241b6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x241bd): { /* je 0x241c4 */ tick(s,UINT32_C(0x241bd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x241c4);return;} }
case UINT32_C(0x241bf): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x241bf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x241c2): { /* jmp 0x241b2 */ tick(s,UINT32_C(0x241c2),2); s->ip=UINT32_C(0x241b2);return; }
case UINT32_C(0x241c4): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x241c4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x241c7): { /* mov ebx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x241c7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x241cd): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x241cd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x241d0): { /* cmp edx, ebx */ tick(s,UINT32_C(0x241d0),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x241d2): { /* jne 0x241d8 */ tick(s,UINT32_C(0x241d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x241d8);return;} }
case UINT32_C(0x241d4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x241d4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x241d6): { /* jmp 0x241da */ tick(s,UINT32_C(0x241d6),2); s->ip=UINT32_C(0x241da);return; }
case UINT32_C(0x241d8): { /* mov ebx, edi */ tick(s,UINT32_C(0x241d8),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x241da): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x241da),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x241dd): { /* call 0x1b130 */ tick(s,UINT32_C(0x241dd),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x241e2),32);s->ip=target;return; }
case UINT32_C(0x241e2): { /* mov ecx, dword ptr [0x694ac] */ tick(s,UINT32_C(0x241e2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32)); }
case UINT32_C(0x241e8): { /* mov edx, eax */ tick(s,UINT32_C(0x241e8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x241ea): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x241ea),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x241ed): { /* cmp eax, ecx */ tick(s,UINT32_C(0x241ed),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x241ef): { /* jne 0x241f5 */ tick(s,UINT32_C(0x241ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x241f5);return;} }
case UINT32_C(0x241f1): { /* xor eax, ecx */ tick(s,UINT32_C(0x241f1),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x241f3): { /* jmp 0x241f7 */ tick(s,UINT32_C(0x241f3),2); s->ip=UINT32_C(0x241f7);return; }
case UINT32_C(0x241f5): { /* mov eax, edi */ tick(s,UINT32_C(0x241f5),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x241f7): { /* cmp edx, eax */ tick(s,UINT32_C(0x241f7),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x241f9): { /* je 0x2420c */ tick(s,UINT32_C(0x241f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2420c);return;} }
case UINT32_C(0x241fb): { /* cmp edx, 0x28 */ tick(s,UINT32_C(0x241fb),3); uint32_t a=s->r[2],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x241fe): { /* jle 0x2420c */ tick(s,UINT32_C(0x241fe),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x2420c);return;} }
case UINT32_C(0x24200): { /* sub edx, 0x28 */ tick(s,UINT32_C(0x24200),3); uint32_t a=s->r[2],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24203): { /* mov eax, edi */ tick(s,UINT32_C(0x24203),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x24205): { /* call 0x202e8 */ tick(s,UINT32_C(0x24205),5); uint32_t target=UINT32_C(0x202e8);push(s,UINT32_C(0x2420a),32);s->ip=target;return; }
case UINT32_C(0x2420a): { /* mov edx, edi */ tick(s,UINT32_C(0x2420a),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x2420c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x2420c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x2420f): { /* cmp eax, dword ptr [0x694a4] */ tick(s,UINT32_C(0x2420f),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24215): { /* je 0x2424b */ tick(s,UINT32_C(0x24215),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2424b);return;} }
case UINT32_C(0x24217): { /* cmp eax, dword ptr [0x694ac] */ tick(s,UINT32_C(0x24217),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x694ac))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2421d): { /* je 0x2424b */ tick(s,UINT32_C(0x2421d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2424b);return;} }
case UINT32_C(0x2421f): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x2421f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24226): { /* jne 0x24242 */ tick(s,UINT32_C(0x24226),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24242);return;} }
case UINT32_C(0x24228): { /* mov ah, byte ptr [esi + 1] */ tick(s,UINT32_C(0x24228),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2422b): { /* cmp ah, 8 */ tick(s,UINT32_C(0x2422b),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x2422e): { /* je 0x2423c */ tick(s,UINT32_C(0x2422e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2423c);return;} }
case UINT32_C(0x24230): { /* cmp ah, 9 */ tick(s,UINT32_C(0x24230),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x24233): { /* je 0x2423c */ tick(s,UINT32_C(0x24233),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2423c);return;} }
case UINT32_C(0x24235): { /* mov eax, 1 */ tick(s,UINT32_C(0x24235),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x2423a): { /* jmp 0x2423e */ tick(s,UINT32_C(0x2423a),2); s->ip=UINT32_C(0x2423e);return; }
case UINT32_C(0x2423c): { /* xor eax, eax */ tick(s,UINT32_C(0x2423c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2423e): { /* test eax, eax */ tick(s,UINT32_C(0x2423e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24240): { /* je 0x2424b */ tick(s,UINT32_C(0x24240),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2424b);return;} }
case UINT32_C(0x24242): { /* mov eax, edx */ tick(s,UINT32_C(0x24242),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x24244): { /* mov edx, edi */ tick(s,UINT32_C(0x24244),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x24246): { /* call 0x20260 */ tick(s,UINT32_C(0x24246),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x2424b),32);s->ip=target;return; }
case UINT32_C(0x2424b): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2424b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2424e): { /* call 0x25b90 */ tick(s,UINT32_C(0x2424e),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x24253),32);s->ip=target;return; }
case UINT32_C(0x24253): { /* mov eax, edi */ tick(s,UINT32_C(0x24253),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x24255): { /* mov esp, ebp */ tick(s,UINT32_C(0x24255),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x24257): { /* pop ebp */ tick(s,UINT32_C(0x24257),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24258): { /* pop edi */ tick(s,UINT32_C(0x24258),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24259): { /* pop esi */ tick(s,UINT32_C(0x24259),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2425a): { /* ret  */ tick(s,UINT32_C(0x2425a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2425c): { /* push esi */ tick(s,UINT32_C(0x2425c),1); push(s,s->r[6],32); }
case UINT32_C(0x2425d): { /* push edi */ tick(s,UINT32_C(0x2425d),1); push(s,s->r[7],32); }
case UINT32_C(0x2425e): { /* push ebp */ tick(s,UINT32_C(0x2425e),1); push(s,s->r[5],32); }
case UINT32_C(0x2425f): { /* mov ebp, esp */ tick(s,UINT32_C(0x2425f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x24261): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x24261),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x24264): { /* mov esi, eax */ tick(s,UINT32_C(0x24264),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x24266): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x24266),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x24269): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x24269),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x2426c): { /* mov edi, ecx */ tick(s,UINT32_C(0x2426c),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x2426e): { /* test esi, esi */ tick(s,UINT32_C(0x2426e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x24270): { /* je 0x24678 */ tick(s,UINT32_C(0x24270),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24678);return;} }
case UINT32_C(0x24276): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x24276),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24278): { /* cmp al, 0x34 */ tick(s,UINT32_C(0x24278),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x2427a): { /* jb 0x242b0 */ tick(s,UINT32_C(0x2427a),2); if((s->flags&CF)){s->ip=UINT32_C(0x242b0);return;} }
case UINT32_C(0x2427c): { /* jbe 0x242e2 */ tick(s,UINT32_C(0x2427c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x242e2);return;} }
case UINT32_C(0x2427e): { /* cmp al, 0x52 */ tick(s,UINT32_C(0x2427e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x24280): { /* jb 0x242a3 */ tick(s,UINT32_C(0x24280),2); if((s->flags&CF)){s->ip=UINT32_C(0x242a3);return;} }
case UINT32_C(0x24282): { /* jbe 0x243df */ tick(s,UINT32_C(0x24282),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x243df);return;} }
case UINT32_C(0x24288): { /* cmp al, 0x5f */ tick(s,UINT32_C(0x24288),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x2428a): { /* jb 0x244b2 */ tick(s,UINT32_C(0x2428a),6); if((s->flags&CF)){s->ip=UINT32_C(0x244b2);return;} }
case UINT32_C(0x24290): { /* jbe 0x244a6 */ tick(s,UINT32_C(0x24290),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x244a6);return;} }
case UINT32_C(0x24296): { /* cmp al, 0x9f */ tick(s,UINT32_C(0x24296),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9f),v=alu(s,2,a,b,8); }
case UINT32_C(0x24298): { /* je 0x2444e */ tick(s,UINT32_C(0x24298),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2444e);return;} }
case UINT32_C(0x2429e): { /* jmp 0x244b2 */ tick(s,UINT32_C(0x2429e),5); s->ip=UINT32_C(0x244b2);return; }
case UINT32_C(0x242a3): { /* cmp al, 0x35 */ tick(s,UINT32_C(0x242a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x242a5): { /* je 0x24350 */ tick(s,UINT32_C(0x242a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24350);return;} }
case UINT32_C(0x242ab): { /* jmp 0x244b2 */ tick(s,UINT32_C(0x242ab),5); s->ip=UINT32_C(0x244b2);return; }
case UINT32_C(0x242b0): { /* cmp al, 0x17 */ tick(s,UINT32_C(0x242b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x242b2): { /* jb 0x242d5 */ tick(s,UINT32_C(0x242b2),2); if((s->flags&CF)){s->ip=UINT32_C(0x242d5);return;} }
case UINT32_C(0x242b4): { /* jbe 0x243c7 */ tick(s,UINT32_C(0x242b4),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x243c7);return;} }
case UINT32_C(0x242ba): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x242ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x242bc): { /* jb 0x244b2 */ tick(s,UINT32_C(0x242bc),6); if((s->flags&CF)){s->ip=UINT32_C(0x244b2);return;} }
case UINT32_C(0x242c2): { /* jbe 0x24428 */ tick(s,UINT32_C(0x242c2),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24428);return;} }
case UINT32_C(0x242c8): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x242c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x242ca): { /* je 0x2447e */ tick(s,UINT32_C(0x242ca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2447e);return;} }
case UINT32_C(0x242d0): { /* jmp 0x244b2 */ tick(s,UINT32_C(0x242d0),5); s->ip=UINT32_C(0x244b2);return; }
case UINT32_C(0x242d5): { /* cmp al, 3 */ tick(s,UINT32_C(0x242d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x242d7): { /* je 0x243eb */ tick(s,UINT32_C(0x242d7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x243eb);return;} }
case UINT32_C(0x242dd): { /* jmp 0x244b2 */ tick(s,UINT32_C(0x242dd),5); s->ip=UINT32_C(0x244b2);return; }
case UINT32_C(0x242e2): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x242e2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x242e6): { /* je 0x24330 */ tick(s,UINT32_C(0x242e6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24330);return;} }
case UINT32_C(0x242e8): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x242e8),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x242eb): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x242eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x242f0): { /* mov ecx, edi */ tick(s,UINT32_C(0x242f0),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x242f2): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x242f2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x242f5): { /* push ebx */ tick(s,UINT32_C(0x242f5),1); push(s,s->r[3],32); }
case UINT32_C(0x242f6): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x242f6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x242f9): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x242f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x242fc): { /* inc edx */ tick(s,UINT32_C(0x242fc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x242fd): { /* xor ebx, ebx */ tick(s,UINT32_C(0x242fd),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x242ff): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x242ff),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x24305): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x24305),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x24308): { /* call 0x2425c */ tick(s,UINT32_C(0x24308),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x2430d),32);s->ip=target;return; }
case UINT32_C(0x2430d): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x2430d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x24310): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24310),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24313): { /* mov ebx, 1 */ tick(s,UINT32_C(0x24313),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x24318): { /* push ecx */ tick(s,UINT32_C(0x24318),1); push(s,s->r[1],32); }
case UINT32_C(0x24319): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x24319),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x2431c): { /* mov ecx, edi */ tick(s,UINT32_C(0x2431c),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x2431e): { /* call 0x2425c */ tick(s,UINT32_C(0x2431e),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x24323),32);s->ip=target;return; }
case UINT32_C(0x24323): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x24323),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x24326): { /* call 0x25b90 */ tick(s,UINT32_C(0x24326),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x2432b),32);s->ip=target;return; }
case UINT32_C(0x2432b): { /* jmp 0x24678 */ tick(s,UINT32_C(0x2432b),5); s->ip=UINT32_C(0x24678);return; }
case UINT32_C(0x24330): { /* mov eax, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x24330),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x24333): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24333),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24336): { /* mov ecx, edi */ tick(s,UINT32_C(0x24336),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x24338): { /* push eax */ tick(s,UINT32_C(0x24338),1); push(s,s->r[0],32); }
case UINT32_C(0x24339): { /* xor ebx, ebx */ tick(s,UINT32_C(0x24339),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2433b): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2433b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2433e): { /* call 0x2425c */ tick(s,UINT32_C(0x2433e),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x24343),32);s->ip=target;return; }
case UINT32_C(0x24343): { /* xor edx, edx */ tick(s,UINT32_C(0x24343),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24345): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x24345),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x24348): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x24348),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x2434b): { /* jmp 0x2426e */ tick(s,UINT32_C(0x2434b),5); s->ip=UINT32_C(0x2426e);return; }
case UINT32_C(0x24350): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x24350),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24354): { /* je 0x2437c */ tick(s,UINT32_C(0x24354),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2437c);return;} }
case UINT32_C(0x24356): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x24356),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x24359): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24359),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x2435c): { /* mov ebx, 1 */ tick(s,UINT32_C(0x2435c),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x24361): { /* push ecx */ tick(s,UINT32_C(0x24361),1); push(s,s->r[1],32); }
case UINT32_C(0x24362): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x24362),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x24365): { /* mov ecx, edi */ tick(s,UINT32_C(0x24365),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x24367): { /* call 0x2425c */ tick(s,UINT32_C(0x24367),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x2436c),32);s->ip=target;return; }
case UINT32_C(0x2436c): { /* mov eax, 1 */ tick(s,UINT32_C(0x2436c),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x24371): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x24371),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x24374): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x24374),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24377): { /* jmp 0x2426e */ tick(s,UINT32_C(0x24377),5); s->ip=UINT32_C(0x2426e);return; }
case UINT32_C(0x2437c): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x2437c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x2437f): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x2437f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24384): { /* mov ebx, 1 */ tick(s,UINT32_C(0x24384),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x24389): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x24389),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2438c): { /* push edx */ tick(s,UINT32_C(0x2438c),1); push(s,s->r[2],32); }
case UINT32_C(0x2438d): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2438d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x24390): { /* mov ecx, edi */ tick(s,UINT32_C(0x24390),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x24392): { /* inc edx */ tick(s,UINT32_C(0x24392),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x24393): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x24393),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x24396): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x24396),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x2439c): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x2439c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x2439f): { /* call 0x2425c */ tick(s,UINT32_C(0x2439f),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x243a4),32);s->ip=target;return; }
case UINT32_C(0x243a4): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x243a4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x243a7): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x243a7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x243aa): { /* mov ecx, edi */ tick(s,UINT32_C(0x243aa),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x243ac): { /* push ebx */ tick(s,UINT32_C(0x243ac),1); push(s,s->r[3],32); }
case UINT32_C(0x243ad): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x243ad),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x243b0): { /* xor ebx, ebx */ tick(s,UINT32_C(0x243b0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x243b2): { /* call 0x2425c */ tick(s,UINT32_C(0x243b2),5); uint32_t target=UINT32_C(0x2425c);push(s,UINT32_C(0x243b7),32);s->ip=target;return; }
case UINT32_C(0x243b7): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x243b7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x243ba): { /* call 0x25b90 */ tick(s,UINT32_C(0x243ba),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x243bf),32);s->ip=target;return; }
case UINT32_C(0x243bf): { /* mov esp, ebp */ tick(s,UINT32_C(0x243bf),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x243c1): { /* pop ebp */ tick(s,UINT32_C(0x243c1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x243c2): { /* pop edi */ tick(s,UINT32_C(0x243c2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x243c3): { /* pop esi */ tick(s,UINT32_C(0x243c3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x243c4): { /* ret 4 */ tick(s,UINT32_C(0x243c4),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x243c7): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x243c7),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x243ca): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x243ca),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x243cd): { /* test ecx, ecx */ tick(s,UINT32_C(0x243cd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x243cf): { /* sete al */ tick(s,UINT32_C(0x243cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x243d2): { /* and eax, 0xff */ tick(s,UINT32_C(0x243d2),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x243d7): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x243d7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x243da): { /* jmp 0x2426e */ tick(s,UINT32_C(0x243da),5); s->ip=UINT32_C(0x2426e);return; }
case UINT32_C(0x243df): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x243df),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x243e2): { /* cmp byte ptr [esi], 3 */ tick(s,UINT32_C(0x243e2),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x243e5): { /* jne 0x244b2 */ tick(s,UINT32_C(0x243e5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x244b2);return;} }
case UINT32_C(0x243eb): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x243eb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x243ef): { /* jne 0x243f7 */ tick(s,UINT32_C(0x243ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x243f7);return;} }
case UINT32_C(0x243f1): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x243f1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x243f5): { /* je 0x2440b */ tick(s,UINT32_C(0x243f5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2440b);return;} }
case UINT32_C(0x243f7): { /* cmp dword ptr [ebp - 0x10], 1 */ tick(s,UINT32_C(0x243f7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x243fb): { /* jne 0x24678 */ tick(s,UINT32_C(0x243fb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24678);return;} }
case UINT32_C(0x24401): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x24401),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24405): { /* je 0x24678 */ tick(s,UINT32_C(0x24405),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24678);return;} }
case UINT32_C(0x2440b): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x2440b),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x24410): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24410),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24413): { /* call 0x25b48 */ tick(s,UINT32_C(0x24413),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24418),32);s->ip=target;return; }
case UINT32_C(0x24418): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24418),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x2441b): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x2441b),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x24420),32);s->ip=target;return; }
case UINT32_C(0x24420): { /* mov esp, ebp */ tick(s,UINT32_C(0x24420),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x24422): { /* pop ebp */ tick(s,UINT32_C(0x24422),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24423): { /* pop edi */ tick(s,UINT32_C(0x24423),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24424): { /* pop esi */ tick(s,UINT32_C(0x24424),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24425): { /* ret 4 */ tick(s,UINT32_C(0x24425),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x24428): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x24428),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x2442b): { /* cmp byte ptr [eax], 3 */ tick(s,UINT32_C(0x2442b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2442e): { /* jne 0x244b2 */ tick(s,UINT32_C(0x2442e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x244b2);return;} }
case UINT32_C(0x24434): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x24434),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x24437): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x24437),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x2443d): { /* mov ebx, edi */ tick(s,UINT32_C(0x2443d),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x2443f): { /* mov eax, esi */ tick(s,UINT32_C(0x2443f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x24441): { /* call 0x1b130 */ tick(s,UINT32_C(0x24441),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x24446),32);s->ip=target;return; }
case UINT32_C(0x24446): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x24446),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x24449): { /* jmp 0x2426e */ tick(s,UINT32_C(0x24449),5); s->ip=UINT32_C(0x2426e);return; }
case UINT32_C(0x2444e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x2444e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x24451): { /* xor edx, edx */ tick(s,UINT32_C(0x24451),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24453): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x24453),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24455): { /* test byte ptr [edx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x24455),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x2445c): { /* je 0x24466 */ tick(s,UINT32_C(0x2445c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24466);return;} }
case UINT32_C(0x2445e): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x2445e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x24461): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x24461),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x24464): { /* jmp 0x2444e */ tick(s,UINT32_C(0x24464),2); s->ip=UINT32_C(0x2444e);return; }
case UINT32_C(0x24466): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x24466),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x24469): { /* mov edx, dword ptr [0x694a4] */ tick(s,UINT32_C(0x24469),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a4))),32)); }
case UINT32_C(0x2446f): { /* mov ebx, edi */ tick(s,UINT32_C(0x2446f),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x24471): { /* call 0x1b130 */ tick(s,UINT32_C(0x24471),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x24476),32);s->ip=target;return; }
case UINT32_C(0x24476): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x24476),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x24479): { /* jmp 0x2426e */ tick(s,UINT32_C(0x24479),5); s->ip=UINT32_C(0x2426e);return; }
case UINT32_C(0x2447e): { /* cmp byte ptr [esi + 1], 1 */ tick(s,UINT32_C(0x2447e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24482): { /* jbe 0x24491 */ tick(s,UINT32_C(0x24482),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24491);return;} }
case UINT32_C(0x24484): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x24484),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x24487): { /* cmp byte ptr [eax + 1], 1 */ tick(s,UINT32_C(0x24487),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2448b): { /* ja 0x24491 */ tick(s,UINT32_C(0x2448b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x24491);return;} }
case UINT32_C(0x2448d): { /* mov byte ptr [esi + 1], 0 */ tick(s,UINT32_C(0x2448d),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x0),8); }
case UINT32_C(0x24491): { /* cmp byte ptr [esi + 1], 3 */ tick(s,UINT32_C(0x24491),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x24495): { /* jbe 0x244b2 */ tick(s,UINT32_C(0x24495),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x244b2);return;} }
case UINT32_C(0x24497): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x24497),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x2449a): { /* cmp byte ptr [eax + 1], 3 */ tick(s,UINT32_C(0x2449a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2449e): { /* ja 0x244b2 */ tick(s,UINT32_C(0x2449e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x244b2);return;} }
case UINT32_C(0x244a0): { /* mov byte ptr [esi + 1], 2 */ tick(s,UINT32_C(0x244a0),4); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x244a4): { /* jmp 0x244b2 */ tick(s,UINT32_C(0x244a4),2); s->ip=UINT32_C(0x244b2);return; }
case UINT32_C(0x244a6): { /* cmp byte ptr [0x699a9], 0 */ tick(s,UINT32_C(0x244a6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x699a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x244ad): { /* je 0x244b2 */ tick(s,UINT32_C(0x244ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x244b2);return;} }
case UINT32_C(0x244af): { /* mov esi, dword ptr [esi + 8] */ tick(s,UINT32_C(0x244af),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x244b2): { /* xor eax, eax */ tick(s,UINT32_C(0x244b2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x244b4): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x244b4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x244b6): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x244b6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x244b9): { /* cmp eax, 0x88 */ tick(s,UINT32_C(0x244b9),5); uint32_t a=s->r[0],b=UINT32_C(0x88),v=alu(s,2,a,b,32); }
case UINT32_C(0x244be): { /* jl 0x244d8 */ tick(s,UINT32_C(0x244be),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x244d8);return;} }
case UINT32_C(0x244c0): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x244c0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x244c3): { /* cmp byte ptr [eax + 1], 8 */ tick(s,UINT32_C(0x244c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x244c7): { /* jne 0x244d0 */ tick(s,UINT32_C(0x244c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x244d0);return;} }
case UINT32_C(0x244c9): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x244c9),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x244ce): { /* jmp 0x244d5 */ tick(s,UINT32_C(0x244ce),2); s->ip=UINT32_C(0x244d5);return; }
case UINT32_C(0x244d0): { /* mov eax, 0x80 */ tick(s,UINT32_C(0x244d0),5); s->r[0]=(UINT32_C(0x80)); }
case UINT32_C(0x244d5): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x244d5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x244d8): { /* mov bh, 1 */ tick(s,UINT32_C(0x244d8),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x244da): { /* mov ecx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x244da),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x244dd): { /* mov edx, dword ptr [0x694a8] */ tick(s,UINT32_C(0x244dd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a8))),32)); }
case UINT32_C(0x244e3): { /* mov eax, esi */ tick(s,UINT32_C(0x244e3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x244e5): { /* mov byte ptr [ebp - 8], bh */ tick(s,UINT32_C(0x244e5),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x244e8): { /* mov ebx, edi */ tick(s,UINT32_C(0x244e8),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x244ea): { /* call 0x1b130 */ tick(s,UINT32_C(0x244ea),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x244ef),32);s->ip=target;return; }
case UINT32_C(0x244ef): { /* cmp eax, edi */ tick(s,UINT32_C(0x244ef),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x244f1): { /* je 0x24502 */ tick(s,UINT32_C(0x244f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24502);return;} }
case UINT32_C(0x244f3): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x244f3),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x244f6): { /* jle 0x24502 */ tick(s,UINT32_C(0x244f6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x24502);return;} }
case UINT32_C(0x244f8): { /* sub eax, 0x28 */ tick(s,UINT32_C(0x244f8),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x244fb): { /* mov edx, edi */ tick(s,UINT32_C(0x244fb),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x244fd): { /* call 0x202e8 */ tick(s,UINT32_C(0x244fd),5); uint32_t target=UINT32_C(0x202e8);push(s,UINT32_C(0x24502),32);s->ip=target;return; }
case UINT32_C(0x24502): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24502),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x24505): { /* mov cl, byte ptr [eax + 0x6a3b8] */ tick(s,UINT32_C(0x24505),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2450b): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x2450b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2450e): { /* test cl, 4 */ tick(s,UINT32_C(0x2450e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x24511): { /* jne 0x2451c */ tick(s,UINT32_C(0x24511),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2451c);return;} }
case UINT32_C(0x24513): { /* mov dword ptr [ebp - 0x18], 0x3d */ tick(s,UINT32_C(0x24513),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),UINT32_C(0x3d),32); }
case UINT32_C(0x2451a): { /* jmp 0x2455e */ tick(s,UINT32_C(0x2451a),2); s->ip=UINT32_C(0x2455e);return; }
case UINT32_C(0x2451c): { /* cmp eax, 0x88 */ tick(s,UINT32_C(0x2451c),5); uint32_t a=s->r[0],b=UINT32_C(0x88),v=alu(s,2,a,b,32); }
case UINT32_C(0x24521): { /* jl 0x2455e */ tick(s,UINT32_C(0x24521),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x2455e);return;} }
case UINT32_C(0x24523): { /* mov edi, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24523),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24529): { /* sub eax, 0x4c */ tick(s,UINT32_C(0x24529),3); uint32_t a=s->r[0],b=UINT32_C(0x4c),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2452c): { /* mov ch, byte ptr [edi + 9] */ tick(s,UINT32_C(0x2452c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2452f): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x2452f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24532): { /* cmp ch, 0x30 */ tick(s,UINT32_C(0x24532),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x24535): { /* je 0x2453c */ tick(s,UINT32_C(0x24535),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2453c);return;} }
case UINT32_C(0x24537): { /* cmp ch, 0x24 */ tick(s,UINT32_C(0x24537),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x2453a): { /* jne 0x24543 */ tick(s,UINT32_C(0x2453a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24543);return;} }
case UINT32_C(0x2453c): { /* xor ah, ah */ tick(s,UINT32_C(0x2453c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2453e): { /* mov byte ptr [ebp - 8], ah */ tick(s,UINT32_C(0x2453e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x24541): { /* jmp 0x2455e */ tick(s,UINT32_C(0x24541),2); s->ip=UINT32_C(0x2455e);return; }
case UINT32_C(0x24543): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x24543),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2454a): { /* je 0x2455e */ tick(s,UINT32_C(0x2454a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2455e);return;} }
case UINT32_C(0x2454c): { /* mov dh, byte ptr [edi + 0xb] */ tick(s,UINT32_C(0x2454c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2454f): { /* test dh, 0xf0 */ tick(s,UINT32_C(0x2454f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x24552): { /* jne 0x2455e */ tick(s,UINT32_C(0x24552),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2455e);return;} }
case UINT32_C(0x24554): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x24554),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24557): { /* mov bl, dh */ tick(s,UINT32_C(0x24557),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24559): { /* or bl, al */ tick(s,UINT32_C(0x24559),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2455b): { /* mov byte ptr [edi + 0xb], bl */ tick(s,UINT32_C(0x2455b),3); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[7])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2455e): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2455e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24563): { /* xor edi, edi */ tick(s,UINT32_C(0x24563),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x24565): { /* mov dl, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x24565),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24568): { /* mov di, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x24568),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2456c): { /* mov bh, byte ptr [eax + 9] */ tick(s,UINT32_C(0x2456c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2456f): { /* and dl, 0xf */ tick(s,UINT32_C(0x2456f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24572): { /* cmp bh, 0x34 */ tick(s,UINT32_C(0x24572),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x24575): { /* je 0x24581 */ tick(s,UINT32_C(0x24575),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24581);return;} }
case UINT32_C(0x24577): { /* cmp bh, 0x2b */ tick(s,UINT32_C(0x24577),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2457a): { /* je 0x24581 */ tick(s,UINT32_C(0x2457a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24581);return;} }
case UINT32_C(0x2457c): { /* cmp bh, 0x29 */ tick(s,UINT32_C(0x2457c),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x2457f): { /* jne 0x245b4 */ tick(s,UINT32_C(0x2457f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x245b4);return;} }
case UINT32_C(0x24581): { /* cmp dl, 8 */ tick(s,UINT32_C(0x24581),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x24584): { /* jg 0x245b4 */ tick(s,UINT32_C(0x24584),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x245b4);return;} }
case UINT32_C(0x24586): { /* cmp dl, 5 */ tick(s,UINT32_C(0x24586),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x24589): { /* jl 0x245b4 */ tick(s,UINT32_C(0x24589),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x245b4);return;} }
case UINT32_C(0x2458b): { /* cmp edi, 8 */ tick(s,UINT32_C(0x2458b),3); uint32_t a=s->r[7],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2458e): { /* jg 0x245b4 */ tick(s,UINT32_C(0x2458e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x245b4);return;} }
case UINT32_C(0x24590): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24590),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24595): { /* cmp byte ptr [eax + 9], 0x34 */ tick(s,UINT32_C(0x24595),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x24599): { /* jne 0x245bf */ tick(s,UINT32_C(0x24599),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x245bf);return;} }
case UINT32_C(0x2459b): { /* cmp dl, 5 */ tick(s,UINT32_C(0x2459b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x2459e): { /* jne 0x245bf */ tick(s,UINT32_C(0x2459e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x245bf);return;} }
case UINT32_C(0x245a0): { /* xor edx, edx */ tick(s,UINT32_C(0x245a0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x245a2): { /* mov dx, word ptr [eax + 0x10] */ tick(s,UINT32_C(0x245a2),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x245a6): { /* cmp edi, edx */ tick(s,UINT32_C(0x245a6),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x245a8): { /* jne 0x245bf */ tick(s,UINT32_C(0x245a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x245bf);return;} }
case UINT32_C(0x245aa): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x245aa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x245ad): { /* mov dword ptr [0x6ba08], eax */ tick(s,UINT32_C(0x245ad),5); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[0],32); }
case UINT32_C(0x245b2): { /* jmp 0x245bf */ tick(s,UINT32_C(0x245b2),2); s->ip=UINT32_C(0x245bf);return; }
case UINT32_C(0x245b4): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x245b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x245b9): { /* cmp byte ptr [eax + 9], 0x35 */ tick(s,UINT32_C(0x245b9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x245bd): { /* jne 0x245e0 */ tick(s,UINT32_C(0x245bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x245e0);return;} }
case UINT32_C(0x245bf): { /* push 1 */ tick(s,UINT32_C(0x245bf),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x245c1): { /* mov eax, 5 */ tick(s,UINT32_C(0x245c1),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x245c6): { /* lea ebx, [ebp + 0x10] */ tick(s,UINT32_C(0x245c6),3); s->r[3]=((UINT32_C(0x10) + s->r[5])); }
case UINT32_C(0x245c9): { /* xor edx, edx */ tick(s,UINT32_C(0x245c9),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x245cb): { /* xor ecx, ecx */ tick(s,UINT32_C(0x245cb),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x245cd): { /* call 0x3c990 */ tick(s,UINT32_C(0x245cd),5); uint32_t target=UINT32_C(0x3c990);push(s,UINT32_C(0x245d2),32);s->ip=target;return; }
case UINT32_C(0x245d2): { /* mov edx, eax */ tick(s,UINT32_C(0x245d2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x245d4): { /* mov ebx, edi */ tick(s,UINT32_C(0x245d4),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x245d6): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x245d6),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x245db): { /* call 0x25a80 */ tick(s,UINT32_C(0x245db),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x245e0),32);s->ip=target;return; }
case UINT32_C(0x245e0): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x245e0),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x245e3): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x245e3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x245e6): { /* mov ebx, 0x6722c */ tick(s,UINT32_C(0x245e6),5); s->r[3]=(UINT32_C(0x6722c)); }
case UINT32_C(0x245eb): { /* test edx, edx */ tick(s,UINT32_C(0x245eb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x245ed): { /* sete al */ tick(s,UINT32_C(0x245ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x245f0): { /* xor edx, edx */ tick(s,UINT32_C(0x245f0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x245f2): { /* mov dl, al */ tick(s,UINT32_C(0x245f2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x245f4): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x245f4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x245f7): { /* call 0x259d8 */ tick(s,UINT32_C(0x245f7),5); uint32_t target=UINT32_C(0x259d8);push(s,UINT32_C(0x245fc),32);s->ip=target;return; }
case UINT32_C(0x245fc): { /* mov edx, ecx */ tick(s,UINT32_C(0x245fc),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x245fe): { /* call 0x25b48 */ tick(s,UINT32_C(0x245fe),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24603),32);s->ip=target;return; }
case UINT32_C(0x24603): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24603),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24608): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x24608),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x2460b): { /* cmp byte ptr [eax + 9], 0x97 */ tick(s,UINT32_C(0x2460b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x97),v=alu(s,2,a,b,8); }
case UINT32_C(0x2460f): { /* je 0x24636 */ tick(s,UINT32_C(0x2460f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24636);return;} }
case UINT32_C(0x24611): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x24611),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24618): { /* je 0x2463d */ tick(s,UINT32_C(0x24618),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2463d);return;} }
case UINT32_C(0x2461a): { /* cmp byte ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x2461a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2461e): { /* je 0x2463d */ tick(s,UINT32_C(0x2461e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2463d);return;} }
case UINT32_C(0x24620): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24620),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x24623): { /* cmp byte ptr [eax + 0x6a467], 0 */ tick(s,UINT32_C(0x24623),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a467) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2462a): { /* je 0x2463d */ tick(s,UINT32_C(0x2462a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2463d);return;} }
case UINT32_C(0x2462c): { /* cmp eax, 0x4f */ tick(s,UINT32_C(0x2462c),3); uint32_t a=s->r[0],b=UINT32_C(0x4f),v=alu(s,2,a,b,32); }
case UINT32_C(0x2462f): { /* je 0x2463d */ tick(s,UINT32_C(0x2462f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2463d);return;} }
case UINT32_C(0x24631): { /* cmp eax, 0x4e */ tick(s,UINT32_C(0x24631),3); uint32_t a=s->r[0],b=UINT32_C(0x4e),v=alu(s,2,a,b,32); }
case UINT32_C(0x24634): { /* je 0x2463d */ tick(s,UINT32_C(0x24634),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2463d);return;} }
case UINT32_C(0x24636): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24636),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x2463b): { /* jmp 0x2464b */ tick(s,UINT32_C(0x2463b),2); s->ip=UINT32_C(0x2464b);return; }
case UINT32_C(0x2463d): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x2463d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24642): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x24642),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x24645): { /* cmp byte ptr [edx + 9], 0x9a */ tick(s,UINT32_C(0x24645),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x9a),v=alu(s,2,a,b,8); }
case UINT32_C(0x24649): { /* jne 0x24653 */ tick(s,UINT32_C(0x24649),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24653);return;} }
case UINT32_C(0x2464b): { /* mov byte ptr [eax + 0xb], 1 */ tick(s,UINT32_C(0x2464b),4); wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x2464f): { /* mov byte ptr [eax + 0xa], 4 */ tick(s,UINT32_C(0x2464f),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x24653): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24653),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x24656): { /* cmp edi, 0x3e */ tick(s,UINT32_C(0x24656),3); uint32_t a=s->r[7],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x24659): { /* jl 0x24670 */ tick(s,UINT32_C(0x24659),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24670);return;} }
case UINT32_C(0x2465b): { /* cmp edi, 0x41 */ tick(s,UINT32_C(0x2465b),3); uint32_t a=s->r[7],b=UINT32_C(0x41),v=alu(s,2,a,b,32); }
case UINT32_C(0x2465e): { /* jg 0x24670 */ tick(s,UINT32_C(0x2465e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x24670);return;} }
case UINT32_C(0x24660): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24660),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24666): { /* mov eax, esi */ tick(s,UINT32_C(0x24666),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x24668): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x24668),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2466b): { /* call 0x23fe0 */ tick(s,UINT32_C(0x2466b),5); uint32_t target=UINT32_C(0x23fe0);push(s,UINT32_C(0x24670),32);s->ip=target;return; }
case UINT32_C(0x24670): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24670),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24673): { /* call 0x3c7d0 */ tick(s,UINT32_C(0x24673),5); uint32_t target=UINT32_C(0x3c7d0);push(s,UINT32_C(0x24678),32);s->ip=target;return; }
case UINT32_C(0x24678): { /* mov esp, ebp */ tick(s,UINT32_C(0x24678),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x2467a): { /* pop ebp */ tick(s,UINT32_C(0x2467a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2467b): { /* pop edi */ tick(s,UINT32_C(0x2467b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2467c): { /* pop esi */ tick(s,UINT32_C(0x2467c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2467d): { /* ret 4 */ tick(s,UINT32_C(0x2467d),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x24680): { /* push ebx */ tick(s,UINT32_C(0x24680),1); push(s,s->r[3],32); }
case UINT32_C(0x24681): { /* push ecx */ tick(s,UINT32_C(0x24681),1); push(s,s->r[1],32); }
case UINT32_C(0x24682): { /* push edx */ tick(s,UINT32_C(0x24682),1); push(s,s->r[2],32); }
case UINT32_C(0x24683): { /* push esi */ tick(s,UINT32_C(0x24683),1); push(s,s->r[6],32); }
case UINT32_C(0x24684): { /* push edi */ tick(s,UINT32_C(0x24684),1); push(s,s->r[7],32); }
case UINT32_C(0x24685): { /* push ebp */ tick(s,UINT32_C(0x24685),1); push(s,s->r[5],32); }
case UINT32_C(0x24686): { /* mov ebp, esp */ tick(s,UINT32_C(0x24686),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x24688): { /* sub esp, 0x40 */ tick(s,UINT32_C(0x24688),3); uint32_t a=s->r[4],b=UINT32_C(0x40),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2468b): { /* mov edi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x2468b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x2468e): { /* mov dl, 4 */ tick(s,UINT32_C(0x2468e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24690): { /* xor cl, cl */ tick(s,UINT32_C(0x24690),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24692): { /* mov dh, byte ptr [edi] */ tick(s,UINT32_C(0x24692),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x24694): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x24694),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x24697): { /* cmp dh, 3 */ tick(s,UINT32_C(0x24697),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x2469a): { /* jne 0x246a4 */ tick(s,UINT32_C(0x2469a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x246a4);return;} }
case UINT32_C(0x2469c): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x2469c),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x2469f): { /* mov cl, 1 */ tick(s,UINT32_C(0x2469f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x246a1): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x246a1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x246a4): { /* cmp byte ptr [edi + 1], 3 */ tick(s,UINT32_C(0x246a4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x246a8): { /* jbe 0x246cc */ tick(s,UINT32_C(0x246a8),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x246cc);return;} }
case UINT32_C(0x246aa): { /* mov bh, byte ptr [edi] */ tick(s,UINT32_C(0x246aa),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x246ac): { /* cmp bh, 0x4c */ tick(s,UINT32_C(0x246ac),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x246af): { /* je 0x246cc */ tick(s,UINT32_C(0x246af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x246cc);return;} }
case UINT32_C(0x246b1): { /* cmp bh, 0x51 */ tick(s,UINT32_C(0x246b1),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x246b4): { /* je 0x246cc */ tick(s,UINT32_C(0x246b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x246cc);return;} }
case UINT32_C(0x246b6): { /* cmp bh, 0x2e */ tick(s,UINT32_C(0x246b6),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x246b9): { /* jne 0x246d0 */ tick(s,UINT32_C(0x246b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x246d0);return;} }
case UINT32_C(0x246bb): { /* mov edx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x246bb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x246be): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x246be),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x246c1): { /* jne 0x246d0 */ tick(s,UINT32_C(0x246c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x246d0);return;} }
case UINT32_C(0x246c3): { /* cmp dword ptr [edx + 4], 0xffff */ tick(s,UINT32_C(0x246c3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x246ca): { /* jne 0x246d0 */ tick(s,UINT32_C(0x246ca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x246d0);return;} }
case UINT32_C(0x246cc): { /* mov byte ptr [ebp - 4], 2 */ tick(s,UINT32_C(0x246cc),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x2),8); }
case UINT32_C(0x246d0): { /* cmp byte ptr [edi + 1], 1 */ tick(s,UINT32_C(0x246d0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x246d4): { /* jbe 0x246f8 */ tick(s,UINT32_C(0x246d4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x246f8);return;} }
case UINT32_C(0x246d6): { /* mov dl, byte ptr [edi] */ tick(s,UINT32_C(0x246d6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x246d8): { /* cmp dl, 0x4b */ tick(s,UINT32_C(0x246d8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x246db): { /* je 0x246f8 */ tick(s,UINT32_C(0x246db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x246f8);return;} }
case UINT32_C(0x246dd): { /* cmp dl, 0x50 */ tick(s,UINT32_C(0x246dd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x246e0): { /* je 0x246f8 */ tick(s,UINT32_C(0x246e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x246f8);return;} }
case UINT32_C(0x246e2): { /* cmp dl, 0x2e */ tick(s,UINT32_C(0x246e2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x246e5): { /* jne 0x246fc */ tick(s,UINT32_C(0x246e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x246fc);return;} }
case UINT32_C(0x246e7): { /* mov edx, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x246e7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x246ea): { /* cmp byte ptr [edx], 3 */ tick(s,UINT32_C(0x246ea),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x246ed): { /* jne 0x246fc */ tick(s,UINT32_C(0x246ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x246fc);return;} }
case UINT32_C(0x246ef): { /* cmp dword ptr [edx + 4], 0xff */ tick(s,UINT32_C(0x246ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x246f6): { /* jne 0x246fc */ tick(s,UINT32_C(0x246f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x246fc);return;} }
case UINT32_C(0x246f8): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x246f8),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x246fc): { /* lea ebx, [ebp - 0x40] */ tick(s,UINT32_C(0x246fc),3); s->r[3]=((UINT32_C(0xffffffc0) + s->r[5])); }
case UINT32_C(0x246ff): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x246ff),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x24702): { /* xor eax, eax */ tick(s,UINT32_C(0x24702),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24704): { /* mov dword ptr [ebp - 0x40], edx */ tick(s,UINT32_C(0x24704),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x24707): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x24707),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2470a): { /* jmp 0x24752 */ tick(s,UINT32_C(0x2470a),2); s->ip=UINT32_C(0x24752);return; }
case UINT32_C(0x2470c): { /* cmp byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x2470c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24710): { /* jne 0x24729 */ tick(s,UINT32_C(0x24710),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24729);return;} }
case UINT32_C(0x24712): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x24712),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x24715): { /* and eax, 0xff00 */ tick(s,UINT32_C(0x24715),5); uint32_t a=s->r[0],b=UINT32_C(0xff00),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2471a): { /* je 0x24729 */ tick(s,UINT32_C(0x2471a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24729);return;} }
case UINT32_C(0x2471c): { /* cmp eax, 0xff00 */ tick(s,UINT32_C(0x2471c),5); uint32_t a=s->r[0],b=UINT32_C(0xff00),v=alu(s,2,a,b,32); }
case UINT32_C(0x24721): { /* je 0x24729 */ tick(s,UINT32_C(0x24721),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24729);return;} }
case UINT32_C(0x24723): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x24723),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x24725): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x24725),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x24727): { /* jmp 0x24750 */ tick(s,UINT32_C(0x24727),2); s->ip=UINT32_C(0x24750);return; }
case UINT32_C(0x24729): { /* test cl, cl */ tick(s,UINT32_C(0x24729),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2472b): { /* je 0x24747 */ tick(s,UINT32_C(0x2472b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24747);return;} }
case UINT32_C(0x2472d): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x2472d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24730): { /* cmp ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x24730),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24733): { /* jne 0x24747 */ tick(s,UINT32_C(0x24733),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24747);return;} }
case UINT32_C(0x24735): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x24735),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x2473a): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2473a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2473d): { /* call 0x25b48 */ tick(s,UINT32_C(0x2473d),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24742),32);s->ip=target;return; }
case UINT32_C(0x24742): { /* jmp 0x24ffd */ tick(s,UINT32_C(0x24742),5); s->ip=UINT32_C(0x24ffd);return; }
case UINT32_C(0x24747): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24747),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2474a): { /* inc esi */ tick(s,UINT32_C(0x2474a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2474b): { /* mov ebx, edx */ tick(s,UINT32_C(0x2474b),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x2474d): { /* mov dword ptr [ebp - 0xc], esi */ tick(s,UINT32_C(0x2474d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[6],32); }
case UINT32_C(0x24750): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x24750),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x24752): { /* cmp dword ptr [edx], 0 */ tick(s,UINT32_C(0x24752),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24755): { /* jne 0x2470c */ tick(s,UINT32_C(0x24755),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2470c);return;} }
case UINT32_C(0x24757): { /* cmp dword ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x24757),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2475b): { /* jne 0x2476c */ tick(s,UINT32_C(0x2475b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2476c);return;} }
case UINT32_C(0x2475d): { /* mov eax, edi */ tick(s,UINT32_C(0x2475d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x2475f): { /* call 0x3b490 */ tick(s,UINT32_C(0x2475f),5); uint32_t target=UINT32_C(0x3b490);push(s,UINT32_C(0x24764),32);s->ip=target;return; }
case UINT32_C(0x24764): { /* test eax, eax */ tick(s,UINT32_C(0x24764),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24766): { /* je 0x24ffd */ tick(s,UINT32_C(0x24766),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24ffd);return;} }
case UINT32_C(0x2476c): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x2476c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x2476f): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x2476f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24772): { /* test cl, cl */ tick(s,UINT32_C(0x24772),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24774): { /* je 0x2478c */ tick(s,UINT32_C(0x24774),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2478c);return;} }
case UINT32_C(0x24776): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x24776),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x2477b): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x2477b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x2477e): { /* call 0x25b48 */ tick(s,UINT32_C(0x2477e),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24783),32);s->ip=target;return; }
case UINT32_C(0x24783): { /* mov esp, ebp */ tick(s,UINT32_C(0x24783),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x24785): { /* pop ebp */ tick(s,UINT32_C(0x24785),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24786): { /* pop edi */ tick(s,UINT32_C(0x24786),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24787): { /* pop esi */ tick(s,UINT32_C(0x24787),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24788): { /* pop edx */ tick(s,UINT32_C(0x24788),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x24789): { /* pop ecx */ tick(s,UINT32_C(0x24789),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x2478a): { /* pop ebx */ tick(s,UINT32_C(0x2478a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2478b): { /* ret  */ tick(s,UINT32_C(0x2478b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2478c): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x2478c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x2478f): { /* cmp ecx, 3 */ tick(s,UINT32_C(0x2478f),3); uint32_t a=s->r[1],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x24792): { /* jg 0x247a0 */ tick(s,UINT32_C(0x24792),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x247a0);return;} }
case UINT32_C(0x24794): { /* mov dword ptr [ebp - 0x1c], 1 */ tick(s,UINT32_C(0x24794),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x2479b): { /* jmp 0x2490b */ tick(s,UINT32_C(0x2479b),5); s->ip=UINT32_C(0x2490b);return; }
case UINT32_C(0x247a0): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x247a0),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x247a7): { /* call 0x17f98 */ tick(s,UINT32_C(0x247a7),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x247ac),32);s->ip=target;return; }
case UINT32_C(0x247ac): { /* xor ebx, ebx */ tick(s,UINT32_C(0x247ac),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x247ae): { /* mov edx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x247ae),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x247b1): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x247b1),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x247b4): { /* jmp 0x247be */ tick(s,UINT32_C(0x247b4),2); s->ip=UINT32_C(0x247be);return; }
case UINT32_C(0x247b6): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x247b6),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x247b8): { /* add eax, 4 */ tick(s,UINT32_C(0x247b8),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x247bb): { /* inc ebx */ tick(s,UINT32_C(0x247bb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x247bc): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x247bc),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x247be): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x247be),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x247c1): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x247c1),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x247c3): { /* jl 0x247b6 */ tick(s,UINT32_C(0x247c3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x247b6);return;} }
case UINT32_C(0x247c5): { /* mov esi, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x247c5),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x247c8): { /* lea ebx, [ecx*4] */ tick(s,UINT32_C(0x247c8),7); s->r[3]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x247cf): { /* add ebx, esi */ tick(s,UINT32_C(0x247cf),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x247d1): { /* mov eax, esi */ tick(s,UINT32_C(0x247d1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x247d3): { /* mov edx, ebx */ tick(s,UINT32_C(0x247d3),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x247d5): { /* call 0x18450 */ tick(s,UINT32_C(0x247d5),5); uint32_t target=UINT32_C(0x18450);push(s,UINT32_C(0x247da),32);s->ip=target;return; }
case UINT32_C(0x247da): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x247da),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x247dc): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x247dc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x247df): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x247df),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x247e2): { /* mov eax, dword ptr [ebx - 4] */ tick(s,UINT32_C(0x247e2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[3])),32)); }
case UINT32_C(0x247e5): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x247e5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x247e8): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x247e8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x247eb): { /* mov dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x247eb),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x247ee): { /* sub eax, edx */ tick(s,UINT32_C(0x247ee),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x247f0): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x247f0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x247f3): { /* cmp ecx, 0x1ffb */ tick(s,UINT32_C(0x247f3),6); uint32_t a=s->r[1],b=UINT32_C(0x1ffb),v=alu(s,2,a,b,32); }
case UINT32_C(0x247f9): { /* jle 0x24804 */ tick(s,UINT32_C(0x247f9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x24804);return;} }
case UINT32_C(0x247fb): { /* mov dword ptr [ebp - 0x24], 0xffff */ tick(s,UINT32_C(0x247fb),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),UINT32_C(0xffff),32); }
case UINT32_C(0x24802): { /* jmp 0x2481e */ tick(s,UINT32_C(0x24802),2); s->ip=UINT32_C(0x2481e);return; }
case UINT32_C(0x24804): { /* lea eax, [ecx*8] */ tick(s,UINT32_C(0x24804),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 8u))); }
case UINT32_C(0x2480b): { /* sub eax, 2 */ tick(s,UINT32_C(0x2480b),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2480e): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x2480e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24811): { /* mov eax, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x24811),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x24814): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x24814),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24818): { /* jne 0x2481e */ tick(s,UINT32_C(0x24818),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2481e);return;} }
case UINT32_C(0x2481a): { /* sub dword ptr [ebp - 0x24], 2 */ tick(s,UINT32_C(0x2481a),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x2481e): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2481e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x24821): { /* add eax, eax */ tick(s,UINT32_C(0x24821),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24823): { /* add eax, 0x18 */ tick(s,UINT32_C(0x24823),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24826): { /* mov edx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24826),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24829): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x24829),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2482c): { /* test edx, edx */ tick(s,UINT32_C(0x2482c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x2482e): { /* jl 0x24847 */ tick(s,UINT32_C(0x2482e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24847);return;} }
case UINT32_C(0x24830): { /* cmp edx, 8 */ tick(s,UINT32_C(0x24830),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x24833): { /* jg 0x24847 */ tick(s,UINT32_C(0x24833),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x24847);return;} }
case UINT32_C(0x24835): { /* test edx, edx */ tick(s,UINT32_C(0x24835),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x24837): { /* jne 0x24841 */ tick(s,UINT32_C(0x24837),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24841);return;} }
case UINT32_C(0x24839): { /* lea esi, [eax - 4] */ tick(s,UINT32_C(0x24839),3); s->r[6]=((UINT32_C(0xfffffffc) + s->r[0])); }
case UINT32_C(0x2483c): { /* mov dword ptr [ebp - 0x34], esi */ tick(s,UINT32_C(0x2483c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x2483f): { /* jmp 0x24847 */ tick(s,UINT32_C(0x2483f),2); s->ip=UINT32_C(0x24847);return; }
case UINT32_C(0x24841): { /* sub eax, 2 */ tick(s,UINT32_C(0x24841),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24844): { /* mov dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x24844),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24847): { /* cmp dword ptr [ebp - 0x10], 8 */ tick(s,UINT32_C(0x24847),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x2484b): { /* jg 0x24851 */ tick(s,UINT32_C(0x2484b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x24851);return;} }
case UINT32_C(0x2484d): { /* sub dword ptr [ebp - 0x34], 2 */ tick(s,UINT32_C(0x2484d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),v,32); }
case UINT32_C(0x24851): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24851),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x24854): { /* shl eax, 2 */ tick(s,UINT32_C(0x24854),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x24857): { /* add eax, 0x24 */ tick(s,UINT32_C(0x24857),3); uint32_t a=s->r[0],b=UINT32_C(0x24),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2485a): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2485a),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2485d): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x2485d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24860): { /* test ecx, ecx */ tick(s,UINT32_C(0x24860),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x24862): { /* jge 0x2486c */ tick(s,UINT32_C(0x24862),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2486c);return;} }
case UINT32_C(0x24864): { /* lea esi, [eax - 8] */ tick(s,UINT32_C(0x24864),3); s->r[6]=((UINT32_C(0xfffffff8) + s->r[0])); }
case UINT32_C(0x24867): { /* mov dword ptr [ebp - 0x18], esi */ tick(s,UINT32_C(0x24867),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[6],32); }
case UINT32_C(0x2486a): { /* jmp 0x24876 */ tick(s,UINT32_C(0x2486a),2); s->ip=UINT32_C(0x24876);return; }
case UINT32_C(0x2486c): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x2486c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24870): { /* jge 0x24876 */ tick(s,UINT32_C(0x24870),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x24876);return;} }
case UINT32_C(0x24872): { /* add dword ptr [ebp - 0x18], 4 */ tick(s,UINT32_C(0x24872),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),v,32); }
case UINT32_C(0x24876): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x24876),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2487d): { /* jne 0x24888 */ tick(s,UINT32_C(0x2487d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24888);return;} }
case UINT32_C(0x2487f): { /* cmp byte ptr [0x6bb15], 0 */ tick(s,UINT32_C(0x2487f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb15))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24886): { /* je 0x2489a */ tick(s,UINT32_C(0x24886),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2489a);return;} }
case UINT32_C(0x24888): { /* mov ebx, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x24888),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2488b): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x2488b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2488e): { /* sub ebx, 2 */ tick(s,UINT32_C(0x2488e),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24891): { /* sub ecx, 2 */ tick(s,UINT32_C(0x24891),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x24894): { /* mov dword ptr [ebp - 0x34], ebx */ tick(s,UINT32_C(0x24894),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x24897): { /* mov dword ptr [ebp - 0x18], ecx */ tick(s,UINT32_C(0x24897),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x2489a): { /* mov esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x2489a),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x2489d): { /* test esi, esi */ tick(s,UINT32_C(0x2489d),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x2489f): { /* jl 0x248a9 */ tick(s,UINT32_C(0x2489f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x248a9);return;} }
case UINT32_C(0x248a1): { /* cmp esi, 0x7fee */ tick(s,UINT32_C(0x248a1),6); uint32_t a=s->r[6],b=UINT32_C(0x7fee),v=alu(s,2,a,b,32); }
case UINT32_C(0x248a7): { /* jle 0x248b2 */ tick(s,UINT32_C(0x248a7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x248b2);return;} }
case UINT32_C(0x248a9): { /* mov dword ptr [ebp - 0x34], 0x7fff */ tick(s,UINT32_C(0x248a9),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),UINT32_C(0x7fff),32); }
case UINT32_C(0x248b0): { /* jmp 0x248d7 */ tick(s,UINT32_C(0x248b0),2); s->ip=UINT32_C(0x248d7);return; }
case UINT32_C(0x248b2): { /* cmp byte ptr [0x6a5a9], 0 */ tick(s,UINT32_C(0x248b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5a9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x248b9): { /* jne 0x248c8 */ tick(s,UINT32_C(0x248b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x248c8);return;} }
case UINT32_C(0x248bb): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x248bb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x248be): { /* mov ebx, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x248be),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x248c1): { /* sar eax, 1 */ tick(s,UINT32_C(0x248c1),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x248c3): { /* sub ebx, eax */ tick(s,UINT32_C(0x248c3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x248c5): { /* mov dword ptr [ebp - 0x34], ebx */ tick(s,UINT32_C(0x248c5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x248c8): { /* cmp byte ptr [0x6a5aa], 0 */ tick(s,UINT32_C(0x248c8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5aa))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x248cf): { /* je 0x248d7 */ tick(s,UINT32_C(0x248cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x248d7);return;} }
case UINT32_C(0x248d1): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x248d1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x248d4): { /* sub dword ptr [ebp - 0x34], eax */ tick(s,UINT32_C(0x248d4),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32),b=s->r[0],v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),v,32); }
case UINT32_C(0x248d7): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x248d7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x248da): { /* mov esi, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x248da),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x248dd): { /* cmp eax, esi */ tick(s,UINT32_C(0x248dd),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x248df): { /* jae 0x248f8 */ tick(s,UINT32_C(0x248df),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x248f8);return;} }
case UINT32_C(0x248e1): { /* cmp eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x248e1),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x248e4): { /* ja 0x248ef */ tick(s,UINT32_C(0x248e4),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x248ef);return;} }
case UINT32_C(0x248e6): { /* mov dword ptr [ebp - 0x1c], 1 */ tick(s,UINT32_C(0x248e6),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x248ed): { /* jmp 0x2490b */ tick(s,UINT32_C(0x248ed),2); s->ip=UINT32_C(0x2490b);return; }
case UINT32_C(0x248ef): { /* mov dword ptr [ebp - 0x1c], 3 */ tick(s,UINT32_C(0x248ef),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),UINT32_C(0x3),32); }
case UINT32_C(0x248f6): { /* jmp 0x2490b */ tick(s,UINT32_C(0x248f6),2); s->ip=UINT32_C(0x2490b);return; }
case UINT32_C(0x248f8): { /* mov eax, esi */ tick(s,UINT32_C(0x248f8),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x248fa): { /* cmp eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x248fa),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x248fd): { /* seta al */ tick(s,UINT32_C(0x248fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24900): { /* and eax, 0xff */ tick(s,UINT32_C(0x24900),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24905): { /* add eax, 2 */ tick(s,UINT32_C(0x24905),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24908): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x24908),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x2490b): { /* mov bh, byte ptr [0x6998a] */ tick(s,UINT32_C(0x2490b),6); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6998a))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x24911): { /* mov esi, 9 */ tick(s,UINT32_C(0x24911),5); s->r[6]=(UINT32_C(0x9)); }
case UINT32_C(0x24916): { /* test bh, bh */ tick(s,UINT32_C(0x24916),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24918): { /* je 0x24925 */ tick(s,UINT32_C(0x24918),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24925);return;} }
case UINT32_C(0x2491a): { /* mov eax, dword ptr [0x69cb8] */ tick(s,UINT32_C(0x2491a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69cb8))),32)); }
case UINT32_C(0x2491f): { /* or dword ptr [0x69870], eax */ tick(s,UINT32_C(0x2491f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69870))),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69870))),v,32); }
case UINT32_C(0x24925): { /* cmp byte ptr [edi], 2 */ tick(s,UINT32_C(0x24925),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x24928): { /* jne 0x24963 */ tick(s,UINT32_C(0x24928),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24963);return;} }
case UINT32_C(0x2492a): { /* cmp byte ptr [edi + 3], 0xe */ tick(s,UINT32_C(0x2492a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),8),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x2492e): { /* jne 0x24963 */ tick(s,UINT32_C(0x2492e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24963);return;} }
case UINT32_C(0x24930): { /* cmp dword ptr [ebp - 0x1c], 2 */ tick(s,UINT32_C(0x24930),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x24934): { /* jne 0x2493c */ tick(s,UINT32_C(0x24934),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2493c);return;} }
case UINT32_C(0x24936): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x24936),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2493a): { /* jne 0x24963 */ tick(s,UINT32_C(0x2493a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24963);return;} }
case UINT32_C(0x2493c): { /* cmp dword ptr [ebp - 0x1c], 3 */ tick(s,UINT32_C(0x2493c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x24940): { /* jne 0x2494e */ tick(s,UINT32_C(0x24940),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2494e);return;} }
case UINT32_C(0x24942): { /* cmp dword ptr [ebp - 0x14], 0 */ tick(s,UINT32_C(0x24942),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24946): { /* jge 0x2494e */ tick(s,UINT32_C(0x24946),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x2494e);return;} }
case UINT32_C(0x24948): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x24948),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2494c): { /* jg 0x24955 */ tick(s,UINT32_C(0x2494c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x24955);return;} }
case UINT32_C(0x2494e): { /* mov eax, 1 */ tick(s,UINT32_C(0x2494e),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x24953): { /* jmp 0x24957 */ tick(s,UINT32_C(0x24953),2); s->ip=UINT32_C(0x24957);return; }
case UINT32_C(0x24955): { /* xor eax, eax */ tick(s,UINT32_C(0x24955),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24957): { /* test eax, eax */ tick(s,UINT32_C(0x24957),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x24959): { /* je 0x24963 */ tick(s,UINT32_C(0x24959),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24963);return;} }
case UINT32_C(0x2495b): { /* movzx esi, byte ptr [edi + 4] */ tick(s,UINT32_C(0x2495b),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8)); }
case UINT32_C(0x2495f): { /* mov edi, esi */ tick(s,UINT32_C(0x2495f),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x24961): { /* jmp 0x2497a */ tick(s,UINT32_C(0x24961),2); s->ip=UINT32_C(0x2497a);return; }
case UINT32_C(0x24963): { /* mov ecx, dword ptr [0x698d0] */ tick(s,UINT32_C(0x24963),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698d0))),32)); }
case UINT32_C(0x24969): { /* mov edx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x24969),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x2496f): { /* mov eax, edi */ tick(s,UINT32_C(0x2496f),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x24971): { /* mov ebx, esi */ tick(s,UINT32_C(0x24971),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x24973): { /* call 0x1b130 */ tick(s,UINT32_C(0x24973),5); uint32_t target=UINT32_C(0x1b130);push(s,UINT32_C(0x24978),32);s->ip=target;return; }
case UINT32_C(0x24978): { /* mov edi, eax */ tick(s,UINT32_C(0x24978),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x2497a): { /* cmp edi, esi */ tick(s,UINT32_C(0x2497a),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x2497c): { /* je 0x24987 */ tick(s,UINT32_C(0x2497c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24987);return;} }
case UINT32_C(0x2497e): { /* mov eax, edi */ tick(s,UINT32_C(0x2497e),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x24980): { /* mov edx, esi */ tick(s,UINT32_C(0x24980),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24982): { /* call 0x20260 */ tick(s,UINT32_C(0x24982),5); uint32_t target=UINT32_C(0x20260);push(s,UINT32_C(0x24987),32);s->ip=target;return; }
case UINT32_C(0x24987): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x24987),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2498e): { /* jle 0x249b1 */ tick(s,UINT32_C(0x2498e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x249b1);return;} }
case UINT32_C(0x24990): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24990),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x24993): { /* push ecx */ tick(s,UINT32_C(0x24993),1); push(s,s->r[1],32); }
case UINT32_C(0x24994): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24994),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x24997): { /* push edi */ tick(s,UINT32_C(0x24997),1); push(s,s->r[7],32); }
case UINT32_C(0x24998): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x24998),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x2499b): { /* push eax */ tick(s,UINT32_C(0x2499b),1); push(s,s->r[0],32); }
case UINT32_C(0x2499c): { /* mov edx, dword ptr [ebp - 0x34] */ tick(s,UINT32_C(0x2499c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffcc) + s->r[5])),32)); }
case UINT32_C(0x2499f): { /* push edx */ tick(s,UINT32_C(0x2499f),1); push(s,s->r[2],32); }
case UINT32_C(0x249a0): { /* mov ebx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x249a0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x249a3): { /* push ebx */ tick(s,UINT32_C(0x249a3),1); push(s,s->r[3],32); }
case UINT32_C(0x249a4): { /* push 0x64208 */ tick(s,UINT32_C(0x249a4),5); push(s,UINT32_C(0x64208),32); }
case UINT32_C(0x249a9): { /* call 0x53b9b */ tick(s,UINT32_C(0x249a9),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x249ae),32);s->ip=target;return; }
case UINT32_C(0x249ae): { /* add esp, 0x18 */ tick(s,UINT32_C(0x249ae),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x249b1): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x249b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x249b8): { /* jle 0x249e2 */ tick(s,UINT32_C(0x249b8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x249e2);return;} }
case UINT32_C(0x249ba): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x249ba),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x249bd): { /* shl eax, 2 */ tick(s,UINT32_C(0x249bd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x249c0): { /* add eax, 0x1d */ tick(s,UINT32_C(0x249c0),3); uint32_t a=s->r[0],b=UINT32_C(0x1d),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x249c3): { /* push eax */ tick(s,UINT32_C(0x249c3),1); push(s,s->r[0],32); }
case UINT32_C(0x249c4): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x249c4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x249c7): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x249c7),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x249ce): { /* sub edx, eax */ tick(s,UINT32_C(0x249ce),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x249d0): { /* push 0x14 */ tick(s,UINT32_C(0x249d0),2); push(s,UINT32_C(0x14),32); }
case UINT32_C(0x249d2): { /* add edx, edx */ tick(s,UINT32_C(0x249d2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x249d4): { /* push edx */ tick(s,UINT32_C(0x249d4),1); push(s,s->r[2],32); }
case UINT32_C(0x249d5): { /* push 0x64230 */ tick(s,UINT32_C(0x249d5),5); push(s,UINT32_C(0x64230),32); }
case UINT32_C(0x249da): { /* call 0x53b9b */ tick(s,UINT32_C(0x249da),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x249df),32);s->ip=target;return; }
case UINT32_C(0x249df): { /* add esp, 0x10 */ tick(s,UINT32_C(0x249df),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x249e2): { /* push 0x1c */ tick(s,UINT32_C(0x249e2),2); push(s,UINT32_C(0x1c),32); }
case UINT32_C(0x249e4): { /* mov ebx, 0x698d0 */ tick(s,UINT32_C(0x249e4),5); s->r[3]=(UINT32_C(0x698d0)); }
case UINT32_C(0x249e9): { /* mov eax, dword ptr [esi*4 + 0x69c94] */ tick(s,UINT32_C(0x249e9),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c94) + (s->r[6] * 4u))),32)); }
case UINT32_C(0x249f0): { /* mov ecx, dword ptr [0x698d0] */ tick(s,UINT32_C(0x249f0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x698d0))),32)); }
case UINT32_C(0x249f6): { /* not eax */ tick(s,UINT32_C(0x249f6),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x249f8): { /* xor edx, edx */ tick(s,UINT32_C(0x249f8),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x249fa): { /* and ecx, eax */ tick(s,UINT32_C(0x249fa),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x249fc): { /* mov eax, 5 */ tick(s,UINT32_C(0x249fc),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x24a01): { /* mov dword ptr [0x698d0], ecx */ tick(s,UINT32_C(0x24a01),6); wr(s,(sb(s,3)+(UINT32_C(0x698d0))),s->r[1],32); }
case UINT32_C(0x24a07): { /* mov ecx, dword ptr [0x694a0] */ tick(s,UINT32_C(0x24a07),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x694a0))),32)); }
case UINT32_C(0x24a0d): { /* call 0x3c8d4 */ tick(s,UINT32_C(0x24a0d),5); uint32_t target=UINT32_C(0x3c8d4);push(s,UINT32_C(0x24a12),32);s->ip=target;return; }
case UINT32_C(0x24a12): { /* mov ebx, eax */ tick(s,UINT32_C(0x24a12),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x24a14): { /* mov edi, eax */ tick(s,UINT32_C(0x24a14),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x24a16): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x24a16),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x24a19): { /* cmp eax, 2 */ tick(s,UINT32_C(0x24a19),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x24a1c): { /* jb 0x24a36 */ tick(s,UINT32_C(0x24a1c),2); if((s->flags&CF)){s->ip=UINT32_C(0x24a36);return;} }
case UINT32_C(0x24a1e): { /* jbe 0x24aff */ tick(s,UINT32_C(0x24a1e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x24aff);return;} }
case UINT32_C(0x24a24): { /* cmp eax, 3 */ tick(s,UINT32_C(0x24a24),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x24a27): { /* je 0x24c70 */ tick(s,UINT32_C(0x24a27),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24c70);return;} }
case UINT32_C(0x24a2d): { /* mov esp, ebp */ tick(s,UINT32_C(0x24a2d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x24a2f): { /* pop ebp */ tick(s,UINT32_C(0x24a2f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24a30): { /* pop edi */ tick(s,UINT32_C(0x24a30),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24a31): { /* pop esi */ tick(s,UINT32_C(0x24a31),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24a32): { /* pop edx */ tick(s,UINT32_C(0x24a32),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x24a33): { /* pop ecx */ tick(s,UINT32_C(0x24a33),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x24a34): { /* pop ebx */ tick(s,UINT32_C(0x24a34),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24a35): { /* ret  */ tick(s,UINT32_C(0x24a35),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24a36): { /* cmp eax, 1 */ tick(s,UINT32_C(0x24a36),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x24a39): { /* jne 0x24ffd */ tick(s,UINT32_C(0x24a39),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24ffd);return;} }
case UINT32_C(0x24a3f): { /* mov eax, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x24a3f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x24a42): { /* xor edx, edx */ tick(s,UINT32_C(0x24a42),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24a44): { /* mov dword ptr [ebp - 0x3c], eax */ tick(s,UINT32_C(0x24a44),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24a47): { /* mov dword ptr [ebp - 0x2c], edx */ tick(s,UINT32_C(0x24a47),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x24a4a): { /* jmp 0x24add */ tick(s,UINT32_C(0x24a4a),5); s->ip=UINT32_C(0x24add);return; }
case UINT32_C(0x24a4f): { /* mov eax, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x24a4f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x24a52): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x24a52),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24a56): { /* jne 0x24a8d */ tick(s,UINT32_C(0x24a56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24a8d);return;} }
case UINT32_C(0x24a58): { /* cmp esi, 8 */ tick(s,UINT32_C(0x24a58),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x24a5b): { /* jle 0x24a8d */ tick(s,UINT32_C(0x24a5b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x24a8d);return;} }
case UINT32_C(0x24a5d): { /* cmp dword ptr [ebp - 0x2c], 0 */ tick(s,UINT32_C(0x24a5d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24a61): { /* jg 0x24a7f */ tick(s,UINT32_C(0x24a61),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x24a7f);return;} }
case UINT32_C(0x24a63): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24a63),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24a68): { /* cmp byte ptr [eax + 9], 0x34 */ tick(s,UINT32_C(0x24a68),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x24a6c): { /* jne 0x24a7f */ tick(s,UINT32_C(0x24a6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24a7f);return;} }
case UINT32_C(0x24a6e): { /* mov ax, word ptr [eax + 0xe] */ tick(s,UINT32_C(0x24a6e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24a72): { /* and al, 0xf */ tick(s,UINT32_C(0x24a72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24a74): { /* xor ah, ah */ tick(s,UINT32_C(0x24a74),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x24a76): { /* and eax, 0xffff */ tick(s,UINT32_C(0x24a76),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24a7b): { /* cmp eax, esi */ tick(s,UINT32_C(0x24a7b),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x24a7d): { /* je 0x24aa1 */ tick(s,UINT32_C(0x24a7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24aa1);return;} }
case UINT32_C(0x24a7f): { /* mov eax, 0x4b */ tick(s,UINT32_C(0x24a7f),5); s->r[0]=(UINT32_C(0x4b)); }
case UINT32_C(0x24a84): { /* mov edx, esi */ tick(s,UINT32_C(0x24a84),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24a86): { /* call 0x25a48 */ tick(s,UINT32_C(0x24a86),5); uint32_t target=UINT32_C(0x25a48);push(s,UINT32_C(0x24a8b),32);s->ip=target;return; }
case UINT32_C(0x24a8b): { /* jmp 0x24aa1 */ tick(s,UINT32_C(0x24a8b),2); s->ip=UINT32_C(0x24aa1);return; }
case UINT32_C(0x24a8d): { /* mov ecx, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x24a8d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x24a90): { /* mov eax, 0x2d */ tick(s,UINT32_C(0x24a90),5); s->r[0]=(UINT32_C(0x2d)); }
case UINT32_C(0x24a95): { /* mov edx, esi */ tick(s,UINT32_C(0x24a95),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24a97): { /* mov ebx, edi */ tick(s,UINT32_C(0x24a97),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x24a99): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x24a99),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x24a9c): { /* call 0x21720 */ tick(s,UINT32_C(0x24a9c),5); uint32_t target=UINT32_C(0x21720);push(s,UINT32_C(0x24aa1),32);s->ip=target;return; }
case UINT32_C(0x24aa1): { /* mov dh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x24aa1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x24aa4): { /* cmp dh, 1 */ tick(s,UINT32_C(0x24aa4),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24aa7): { /* jne 0x24ab4 */ tick(s,UINT32_C(0x24aa7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24ab4);return;} }
case UINT32_C(0x24aa9): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24aa9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24aae): { /* or byte ptr [eax + 0xb], 0x10 */ tick(s,UINT32_C(0x24aae),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x24ab2): { /* jmp 0x24ac2 */ tick(s,UINT32_C(0x24ab2),2); s->ip=UINT32_C(0x24ac2);return; }
case UINT32_C(0x24ab4): { /* cmp dh, 2 */ tick(s,UINT32_C(0x24ab4),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x24ab7): { /* jne 0x24ac2 */ tick(s,UINT32_C(0x24ab7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24ac2);return;} }
case UINT32_C(0x24ab9): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24ab9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24abe): { /* or byte ptr [eax + 0xb], 0x80 */ tick(s,UINT32_C(0x24abe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),v,8); }
case UINT32_C(0x24ac2): { /* mov edx, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x24ac2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x24ac5): { /* mov eax, 4 */ tick(s,UINT32_C(0x24ac5),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x24aca): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x24aca),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x24acd): { /* call 0x25b48 */ tick(s,UINT32_C(0x24acd),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24ad2),32);s->ip=target;return; }
case UINT32_C(0x24ad2): { /* mov eax, dword ptr [ebp - 0x3c] */ tick(s,UINT32_C(0x24ad2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),32)); }
case UINT32_C(0x24ad5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x24ad5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x24ad7): { /* mov dword ptr [ebp - 0x3c], eax */ tick(s,UINT32_C(0x24ad7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffc4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x24ada): { /* inc dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x24ada),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),v,32); }
case UINT32_C(0x24add): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x24add),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x24ae0): { /* cmp eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24ae0),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24ae3): { /* jl 0x24a4f */ tick(s,UINT32_C(0x24ae3),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24a4f);return;} }
case UINT32_C(0x24ae9): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x24ae9),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x24aee): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x24aee),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x24af1): { /* call 0x25b48 */ tick(s,UINT32_C(0x24af1),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24af6),32);s->ip=target;return; }
case UINT32_C(0x24af6): { /* mov esp, ebp */ tick(s,UINT32_C(0x24af6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x24af8): { /* pop ebp */ tick(s,UINT32_C(0x24af8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x24af9): { /* pop edi */ tick(s,UINT32_C(0x24af9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x24afa): { /* pop esi */ tick(s,UINT32_C(0x24afa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x24afb): { /* pop edx */ tick(s,UINT32_C(0x24afb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x24afc): { /* pop ecx */ tick(s,UINT32_C(0x24afc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x24afd): { /* pop ebx */ tick(s,UINT32_C(0x24afd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x24afe): { /* ret  */ tick(s,UINT32_C(0x24afe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x24aff): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24aff),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24b02): { /* test ecx, ecx */ tick(s,UINT32_C(0x24b02),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x24b04): { /* je 0x24b12 */ tick(s,UINT32_C(0x24b04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24b12);return;} }
case UINT32_C(0x24b06): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x24b06),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x24b0b): { /* mov edx, esi */ tick(s,UINT32_C(0x24b0b),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24b0d): { /* call 0x21720 */ tick(s,UINT32_C(0x24b0d),5); uint32_t target=UINT32_C(0x21720);push(s,UINT32_C(0x24b12),32);s->ip=target;return; }
case UINT32_C(0x24b12): { /* mov eax, 0x2d */ tick(s,UINT32_C(0x24b12),5); s->r[0]=(UINT32_C(0x2d)); }
case UINT32_C(0x24b17): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24b17),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x24b1a): { /* mov edx, esi */ tick(s,UINT32_C(0x24b1a),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24b1c): { /* mov ebx, edi */ tick(s,UINT32_C(0x24b1c),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x24b1e): { /* call 0x21720 */ tick(s,UINT32_C(0x24b1e),5); uint32_t target=UINT32_C(0x21720);push(s,UINT32_C(0x24b23),32);s->ip=target;return; }
case UINT32_C(0x24b23): { /* mov eax, 7 */ tick(s,UINT32_C(0x24b23),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x24b28): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x24b28),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x24b2b): { /* call 0x25b48 */ tick(s,UINT32_C(0x24b2b),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24b30),32);s->ip=target;return; }
case UINT32_C(0x24b30): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x24b30),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24b37): { /* jne 0x24b5c */ tick(s,UINT32_C(0x24b37),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24b5c);return;} }
case UINT32_C(0x24b39): { /* cmp esi, 0xb */ tick(s,UINT32_C(0x24b39),3); uint32_t a=s->r[6],b=UINT32_C(0xb),v=alu(s,2,a,b,32); }
case UINT32_C(0x24b3c): { /* jl 0x24b4e */ tick(s,UINT32_C(0x24b3c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24b4e);return;} }
case UINT32_C(0x24b3e): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x24b3e),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x24b43): { /* mov edx, edi */ tick(s,UINT32_C(0x24b43),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x24b45): { /* mov ebx, esi */ tick(s,UINT32_C(0x24b45),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x24b47): { /* call 0x25a80 */ tick(s,UINT32_C(0x24b47),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x24b4c),32);s->ip=target;return; }
case UINT32_C(0x24b4c): { /* mov esi, edi */ tick(s,UINT32_C(0x24b4c),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x24b4e): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x24b4e),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x24b53): { /* mov edx, esi */ tick(s,UINT32_C(0x24b53),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24b55): { /* mov ebx, esi */ tick(s,UINT32_C(0x24b55),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x24b57): { /* call 0x25a80 */ tick(s,UINT32_C(0x24b57),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x24b5c),32);s->ip=target;return; }
case UINT32_C(0x24b5c): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x24b5c),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x24b61): { /* mov edx, 9 */ tick(s,UINT32_C(0x24b61),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x24b66): { /* mov ebx, 0x86 */ tick(s,UINT32_C(0x24b66),5); s->r[3]=(UINT32_C(0x86)); }
case UINT32_C(0x24b6b): { /* call 0x25b04 */ tick(s,UINT32_C(0x24b6b),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x24b70),32);s->ip=target;return; }
case UINT32_C(0x24b70): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24b70),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24b75): { /* or esi, 0x1000 */ tick(s,UINT32_C(0x24b75),6); uint32_t a=s->r[6],b=UINT32_C(0x1000),v=alu(s,5,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24b7b): { /* mov dl, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x24b7b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24b81): { /* mov word ptr [eax + 0x10], si */ tick(s,UINT32_C(0x24b81),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24b85): { /* test dl, dl */ tick(s,UINT32_C(0x24b85),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24b87): { /* jne 0x24b92 */ tick(s,UINT32_C(0x24b87),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24b92);return;} }
case UINT32_C(0x24b89): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x24b89),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24b90): { /* je 0x24ba3 */ tick(s,UINT32_C(0x24b90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24ba3);return;} }
case UINT32_C(0x24b92): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x24b92),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24b98): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24b98),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24b9d): { /* inc edx */ tick(s,UINT32_C(0x24b9d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x24b9e): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x24b9e),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x24ba1): { /* jmp 0x24baa */ tick(s,UINT32_C(0x24ba1),2); s->ip=UINT32_C(0x24baa);return; }
case UINT32_C(0x24ba3): { /* mov dword ptr [eax + 0x14], 6 */ tick(s,UINT32_C(0x24ba3),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x6),32); }
case UINT32_C(0x24baa): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x24baa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24bb1): { /* je 0x24bbc */ tick(s,UINT32_C(0x24bb1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24bbc);return;} }
case UINT32_C(0x24bb3): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24bb3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24bb8): { /* or byte ptr [eax + 0x11], 4 */ tick(s,UINT32_C(0x24bb8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),v,8); }
case UINT32_C(0x24bbc): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24bbc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24bc1): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x24bc1),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x24bc8): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x24bc8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24bcd): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x24bcd),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x24bd0): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x24bd0),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x24bd6): { /* call 0x25b90 */ tick(s,UINT32_C(0x24bd6),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x24bdb),32);s->ip=target;return; }
case UINT32_C(0x24bdb): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x24bdb),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x24be0): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x24be0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24be6): { /* call 0x25b48 */ tick(s,UINT32_C(0x24be6),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24beb),32);s->ip=target;return; }
case UINT32_C(0x24beb): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24beb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24bf0): { /* mov cl, byte ptr [0x697db] */ tick(s,UINT32_C(0x24bf0),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697db))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24bf6): { /* mov byte ptr [eax + 0xa], 4 */ tick(s,UINT32_C(0x24bf6),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x24bfa): { /* test cl, cl */ tick(s,UINT32_C(0x24bfa),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24bfc): { /* je 0x24c23 */ tick(s,UINT32_C(0x24bfc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24c23);return;} }
case UINT32_C(0x24bfe): { /* mov eax, 0xcb */ tick(s,UINT32_C(0x24bfe),5); s->r[0]=(UINT32_C(0xcb)); }
case UINT32_C(0x24c03): { /* xor edx, edx */ tick(s,UINT32_C(0x24c03),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24c05): { /* call 0x25be4 */ tick(s,UINT32_C(0x24c05),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x24c0a),32);s->ip=target;return; }
case UINT32_C(0x24c0a): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24c0a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24c0f): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24c0f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x24c12): { /* mov word ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x24c12),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x24c18): { /* inc edx */ tick(s,UINT32_C(0x24c18),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x24c19): { /* mov word ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x24c19),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x24c1f): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x24c1f),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24c23): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x24c23),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24c28): { /* mov esi, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x24c28),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x24c2b): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x24c2b),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x24c2e): { /* mov ebx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24c2e),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24c31): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x24c31),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x24c37): { /* call 0x25b90 */ tick(s,UINT32_C(0x24c37),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x24c3c),32);s->ip=target;return; }
case UINT32_C(0x24c3c): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x24c3c),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x24c3e): { /* mov edi, dword ptr [edx + 8] */ tick(s,UINT32_C(0x24c3e),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x24c41): { /* cmp ebx, edi */ tick(s,UINT32_C(0x24c41),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x24c43): { /* jne 0x24c60 */ tick(s,UINT32_C(0x24c43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24c60);return;} }
case UINT32_C(0x24c45): { /* mov eax, 0xd4 */ tick(s,UINT32_C(0x24c45),5); s->r[0]=(UINT32_C(0xd4)); }
case UINT32_C(0x24c4a): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x24c4a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x24c4d): { /* call 0x25b48 */ tick(s,UINT32_C(0x24c4d),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24c52),32);s->ip=target;return; }
case UINT32_C(0x24c52): { /* cmp edi, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x24c52),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24c55): { /* je 0x24ffd */ tick(s,UINT32_C(0x24c55),6); if((s->flags&ZF)){s->ip=UINT32_C(0x24ffd);return;} }
case UINT32_C(0x24c5b): { /* add esi, 4 */ tick(s,UINT32_C(0x24c5b),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24c5e): { /* jmp 0x24c6d */ tick(s,UINT32_C(0x24c5e),2); s->ip=UINT32_C(0x24c6d);return; }
case UINT32_C(0x24c60): { /* mov eax, 0xd4 */ tick(s,UINT32_C(0x24c60),5); s->r[0]=(UINT32_C(0xd4)); }
case UINT32_C(0x24c65): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x24c65),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x24c68): { /* call 0x25b48 */ tick(s,UINT32_C(0x24c68),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24c6d),32);s->ip=target;return; }
case UINT32_C(0x24c6d): { /* inc ebx */ tick(s,UINT32_C(0x24c6d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x24c6e): { /* jmp 0x24c3c */ tick(s,UINT32_C(0x24c6e),2); s->ip=UINT32_C(0x24c3c);return; }
case UINT32_C(0x24c70): { /* xor edx, edx */ tick(s,UINT32_C(0x24c70),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24c72): { /* mov ecx, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x24c72),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x24c75): { /* mov dword ptr [ebp - 0x30], edx */ tick(s,UINT32_C(0x24c75),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x24c78): { /* test ecx, ecx */ tick(s,UINT32_C(0x24c78),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x24c7a): { /* jge 0x24ca1 */ tick(s,UINT32_C(0x24c7a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x24ca1);return;} }
case UINT32_C(0x24c7c): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x24c7c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24c80): { /* jle 0x24ca1 */ tick(s,UINT32_C(0x24c80),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x24ca1);return;} }
case UINT32_C(0x24c82): { /* mov edx, ecx */ tick(s,UINT32_C(0x24c82),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x24c84): { /* mov dword ptr [ebp - 0x30], ecx */ tick(s,UINT32_C(0x24c84),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[1],32); }
case UINT32_C(0x24c87): { /* neg edx */ tick(s,UINT32_C(0x24c87),2); uint32_t v=alu(s,2,0,s->r[2],32);s->r[2]=(v); }
case UINT32_C(0x24c89): { /* mov dword ptr [ebp - 0x30], edx */ tick(s,UINT32_C(0x24c89),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x24c8c): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x24c8c),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x24c91): { /* mov ecx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x24c91),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x24c94): { /* mov edx, esi */ tick(s,UINT32_C(0x24c94),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24c96): { /* call 0x21720 */ tick(s,UINT32_C(0x24c96),5); uint32_t target=UINT32_C(0x21720);push(s,UINT32_C(0x24c9b),32);s->ip=target;return; }
case UINT32_C(0x24c9b): { /* mov eax, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x24c9b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x24c9e): { /* add dword ptr [ebp - 0x38], eax */ tick(s,UINT32_C(0x24c9e),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),v,32); }
case UINT32_C(0x24ca1): { /* cmp dword ptr [ebp - 0x10], 0 */ tick(s,UINT32_C(0x24ca1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x24ca5): { /* jle 0x24ce8 */ tick(s,UINT32_C(0x24ca5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x24ce8);return;} }
case UINT32_C(0x24ca7): { /* mov eax, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x24ca7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x24caa): { /* cmp eax, 0xff */ tick(s,UINT32_C(0x24caa),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x24caf): { /* jg 0x24cb7 */ tick(s,UINT32_C(0x24caf),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x24cb7);return;} }
case UINT32_C(0x24cb1): { /* mov byte ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x24cb1),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x24cb5): { /* jmp 0x24cc8 */ tick(s,UINT32_C(0x24cb5),2); s->ip=UINT32_C(0x24cc8);return; }
case UINT32_C(0x24cb7): { /* cmp eax, 0xffff */ tick(s,UINT32_C(0x24cb7),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x24cbc): { /* jg 0x24cc4 */ tick(s,UINT32_C(0x24cbc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x24cc4);return;} }
case UINT32_C(0x24cbe): { /* mov byte ptr [ebp - 8], 2 */ tick(s,UINT32_C(0x24cbe),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x2),8); }
case UINT32_C(0x24cc2): { /* jmp 0x24cc8 */ tick(s,UINT32_C(0x24cc2),2); s->ip=UINT32_C(0x24cc8);return; }
case UINT32_C(0x24cc4): { /* mov byte ptr [ebp - 8], 4 */ tick(s,UINT32_C(0x24cc4),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x4),8); }
case UINT32_C(0x24cc8): { /* mov eax, 0x2d */ tick(s,UINT32_C(0x24cc8),5); s->r[0]=(UINT32_C(0x2d)); }
case UINT32_C(0x24ccd): { /* mov ecx, dword ptr [ebp - 0x38] */ tick(s,UINT32_C(0x24ccd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc8) + s->r[5])),32)); }
case UINT32_C(0x24cd0): { /* mov edx, esi */ tick(s,UINT32_C(0x24cd0),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24cd2): { /* mov ebx, edi */ tick(s,UINT32_C(0x24cd2),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x24cd4): { /* call 0x21720 */ tick(s,UINT32_C(0x24cd4),5); uint32_t target=UINT32_C(0x21720);push(s,UINT32_C(0x24cd9),32);s->ip=target;return; }
case UINT32_C(0x24cd9): { /* mov eax, 7 */ tick(s,UINT32_C(0x24cd9),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x24cde): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x24cde),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x24ce1): { /* call 0x25b48 */ tick(s,UINT32_C(0x24ce1),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24ce6),32);s->ip=target;return; }
case UINT32_C(0x24ce6): { /* jmp 0x24cec */ tick(s,UINT32_C(0x24ce6),2); s->ip=UINT32_C(0x24cec);return; }
case UINT32_C(0x24ce8): { /* mov byte ptr [ebp - 8], 4 */ tick(s,UINT32_C(0x24ce8),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x4),8); }
case UINT32_C(0x24cec): { /* mov eax, dword ptr [0x69c98] */ tick(s,UINT32_C(0x24cec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69c98))),32)); }
case UINT32_C(0x24cf1): { /* mov ebx, dword ptr [0x69870] */ tick(s,UINT32_C(0x24cf1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69870))),32)); }
case UINT32_C(0x24cf7): { /* mov edx, 1 */ tick(s,UINT32_C(0x24cf7),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x24cfc): { /* or ebx, eax */ tick(s,UINT32_C(0x24cfc),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24cfe): { /* mov eax, 0x35 */ tick(s,UINT32_C(0x24cfe),5); s->r[0]=(UINT32_C(0x35)); }
case UINT32_C(0x24d03): { /* mov dword ptr [0x69870], ebx */ tick(s,UINT32_C(0x24d03),6); wr(s,(sb(s,3)+(UINT32_C(0x69870))),s->r[3],32); }
case UINT32_C(0x24d09): { /* mov ebx, 8 */ tick(s,UINT32_C(0x24d09),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x24d0e): { /* call 0x25b04 */ tick(s,UINT32_C(0x24d0e),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x24d13),32);s->ip=target;return; }
case UINT32_C(0x24d13): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24d13),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24d18): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24d18),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x24d1b): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x24d1b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24d21): { /* mov word ptr [eax + 0x10], 0x8000 */ tick(s,UINT32_C(0x24d21),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x8000),16); }
case UINT32_C(0x24d27): { /* add edx, 3 */ tick(s,UINT32_C(0x24d27),3); uint32_t a=s->r[2],b=UINT32_C(0x3),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24d2a): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x24d2a),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x24d31): { /* dec ebx */ tick(s,UINT32_C(0x24d31),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x24d32): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x24d32),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x24d35): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x24d35),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x24d3a): { /* mov edx, edi */ tick(s,UINT32_C(0x24d3a),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x24d3c): { /* call 0x25abc */ tick(s,UINT32_C(0x24d3c),5); uint32_t target=UINT32_C(0x25abc);push(s,UINT32_C(0x24d41),32);s->ip=target;return; }
case UINT32_C(0x24d41): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x24d41),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24d46): { /* call 0x25b90 */ tick(s,UINT32_C(0x24d46),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x24d4b),32);s->ip=target;return; }
case UINT32_C(0x24d4b): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24d4b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24d50): { /* mov ebx, 6 */ tick(s,UINT32_C(0x24d50),5); s->r[3]=(UINT32_C(0x6)); }
case UINT32_C(0x24d55): { /* mov edx, esi */ tick(s,UINT32_C(0x24d55),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x24d57): { /* mov dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x24d57),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x24d5e): { /* mov eax, 0x2d */ tick(s,UINT32_C(0x24d5e),5); s->r[0]=(UINT32_C(0x2d)); }
case UINT32_C(0x24d63): { /* call 0x25b04 */ tick(s,UINT32_C(0x24d63),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x24d68),32);s->ip=target;return; }
case UINT32_C(0x24d68): { /* mov edx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24d68),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24d6e): { /* mov word ptr [edx + 0x10], 0xf001 */ tick(s,UINT32_C(0x24d6e),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),UINT32_C(0xf001),16); }
case UINT32_C(0x24d74): { /* mov dword ptr [edx + 0x14], 0 */ tick(s,UINT32_C(0x24d74),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x24d7b): { /* mov bl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x24d7b),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24d7e): { /* mov dword ptr [edx + 0x18], 0 */ tick(s,UINT32_C(0x24d7e),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x24d85): { /* cmp bl, 1 */ tick(s,UINT32_C(0x24d85),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24d88): { /* jne 0x24d90 */ tick(s,UINT32_C(0x24d88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24d90);return;} }
case UINT32_C(0x24d8a): { /* or byte ptr [edx + 0xb], 0x10 */ tick(s,UINT32_C(0x24d8a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),v,8); }
case UINT32_C(0x24d8e): { /* jmp 0x24d99 */ tick(s,UINT32_C(0x24d8e),2); s->ip=UINT32_C(0x24d99);return; }
case UINT32_C(0x24d90): { /* cmp bl, 2 */ tick(s,UINT32_C(0x24d90),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x24d93): { /* jne 0x24d99 */ tick(s,UINT32_C(0x24d93),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24d99);return;} }
case UINT32_C(0x24d95): { /* or byte ptr [edx + 0xb], 0x80 */ tick(s,UINT32_C(0x24d95),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),v,8); }
case UINT32_C(0x24d99): { /* mov ebx, 9 */ tick(s,UINT32_C(0x24d99),5); s->r[3]=(UINT32_C(0x9)); }
case UINT32_C(0x24d9e): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24d9e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x24da1): { /* mov edx, 0x8000 */ tick(s,UINT32_C(0x24da1),5); s->r[2]=(UINT32_C(0x8000)); }
case UINT32_C(0x24da6): { /* test ecx, ecx */ tick(s,UINT32_C(0x24da6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x24da8): { /* setg al */ tick(s,UINT32_C(0x24da8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24dab): { /* and eax, 0xff */ tick(s,UINT32_C(0x24dab),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24db0): { /* add eax, 0x5a */ tick(s,UINT32_C(0x24db0),3); uint32_t a=s->r[0],b=UINT32_C(0x5a),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24db3): { /* call 0x25b04 */ tick(s,UINT32_C(0x24db3),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x24db8),32);s->ip=target;return; }
case UINT32_C(0x24db8): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24db8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24dbd): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x24dbd),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x24dc4): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x24dc4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24dca): { /* mov word ptr [eax + 0x10], di */ tick(s,UINT32_C(0x24dca),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24dce): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x24dce),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x24dd1): { /* inc edx */ tick(s,UINT32_C(0x24dd1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x24dd2): { /* mov eax, 5 */ tick(s,UINT32_C(0x24dd2),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x24dd7): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x24dd7),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x24ddd): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x24ddd),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x24de0): { /* call 0x25b48 */ tick(s,UINT32_C(0x24de0),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24de5),32);s->ip=target;return; }
case UINT32_C(0x24de5): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x24de5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24dec): { /* jne 0x24dfc */ tick(s,UINT32_C(0x24dec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24dfc);return;} }
case UINT32_C(0x24dee): { /* mov eax, 0x29 */ tick(s,UINT32_C(0x24dee),5); s->r[0]=(UINT32_C(0x29)); }
case UINT32_C(0x24df3): { /* mov edx, edi */ tick(s,UINT32_C(0x24df3),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x24df5): { /* mov ebx, edi */ tick(s,UINT32_C(0x24df5),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x24df7): { /* call 0x25a80 */ tick(s,UINT32_C(0x24df7),5); uint32_t target=UINT32_C(0x25a80);push(s,UINT32_C(0x24dfc),32);s->ip=target;return; }
case UINT32_C(0x24dfc): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x24dfc),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x24e01): { /* mov edx, 9 */ tick(s,UINT32_C(0x24e01),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x24e06): { /* mov ebx, 0x86 */ tick(s,UINT32_C(0x24e06),5); s->r[3]=(UINT32_C(0x86)); }
case UINT32_C(0x24e0b): { /* call 0x25b04 */ tick(s,UINT32_C(0x24e0b),5); uint32_t target=UINT32_C(0x25b04);push(s,UINT32_C(0x24e10),32);s->ip=target;return; }
case UINT32_C(0x24e10): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24e10),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24e15): { /* or edi, 0x1000 */ tick(s,UINT32_C(0x24e15),6); uint32_t a=s->r[7],b=UINT32_C(0x1000),v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x24e1b): { /* mov dl, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x24e1b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24e21): { /* mov word ptr [eax + 0x10], di */ tick(s,UINT32_C(0x24e21),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24e25): { /* test dl, dl */ tick(s,UINT32_C(0x24e25),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24e27): { /* jne 0x24e32 */ tick(s,UINT32_C(0x24e27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24e32);return;} }
case UINT32_C(0x24e29): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x24e29),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24e30): { /* je 0x24e43 */ tick(s,UINT32_C(0x24e30),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24e43);return;} }
case UINT32_C(0x24e32): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x24e32),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24e38): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24e38),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24e3d): { /* inc edx */ tick(s,UINT32_C(0x24e3d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x24e3e): { /* mov dword ptr [eax + 0x14], edx */ tick(s,UINT32_C(0x24e3e),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),s->r[2],32); }
case UINT32_C(0x24e41): { /* jmp 0x24e4a */ tick(s,UINT32_C(0x24e41),2); s->ip=UINT32_C(0x24e4a);return; }
case UINT32_C(0x24e43): { /* mov dword ptr [eax + 0x14], 6 */ tick(s,UINT32_C(0x24e43),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x6),32); }
case UINT32_C(0x24e4a): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x24e4a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x24e51): { /* je 0x24e5c */ tick(s,UINT32_C(0x24e51),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24e5c);return;} }
case UINT32_C(0x24e53): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24e53),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24e58): { /* or byte ptr [eax + 0x11], 4 */ tick(s,UINT32_C(0x24e58),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),v,8); }
case UINT32_C(0x24e5c): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24e5c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24e61): { /* mov dword ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x24e61),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x24e68): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x24e68),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24e6d): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x24e6d),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x24e70): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x24e70),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x24e76): { /* call 0x25b90 */ tick(s,UINT32_C(0x24e76),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x24e7b),32);s->ip=target;return; }
case UINT32_C(0x24e7b): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x24e7b),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x24e80): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x24e80),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24e86): { /* call 0x25b48 */ tick(s,UINT32_C(0x24e86),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24e8b),32);s->ip=target;return; }
case UINT32_C(0x24e8b): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24e8b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24e90): { /* mov cl, byte ptr [0x697db] */ tick(s,UINT32_C(0x24e90),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697db))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24e96): { /* mov byte ptr [eax + 0xa], 4 */ tick(s,UINT32_C(0x24e96),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x24e9a): { /* test cl, cl */ tick(s,UINT32_C(0x24e9a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24e9c): { /* je 0x24ec5 */ tick(s,UINT32_C(0x24e9c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24ec5);return;} }
case UINT32_C(0x24e9e): { /* mov eax, 0xcb */ tick(s,UINT32_C(0x24e9e),5); s->r[0]=(UINT32_C(0xcb)); }
case UINT32_C(0x24ea3): { /* xor edx, edx */ tick(s,UINT32_C(0x24ea3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24ea5): { /* call 0x25be4 */ tick(s,UINT32_C(0x24ea5),5); uint32_t target=UINT32_C(0x25be4);push(s,UINT32_C(0x24eaa),32);s->ip=target;return; }
case UINT32_C(0x24eaa): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24eaa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24eaf): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24eaf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x24eb2): { /* mov word ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x24eb2),6); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x24eb8): { /* mov word ptr [eax + 0xc], dx */ tick(s,UINT32_C(0x24eb8),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24ebc): { /* movsx dx, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x24ebc),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8),8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x24ec1): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x24ec1),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x24ec5): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x24ec5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24eca): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x24eca),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x24ecd): { /* mov esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24ecd),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x24ed0): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x24ed0),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x24ed6): { /* call 0x25b90 */ tick(s,UINT32_C(0x24ed6),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x24edb),32);s->ip=target;return; }
case UINT32_C(0x24edb): { /* mov ebx, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24edb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24ee1): { /* test esi, esi */ tick(s,UINT32_C(0x24ee1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x24ee3): { /* jle 0x24f06 */ tick(s,UINT32_C(0x24ee3),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x24f06);return;} }
case UINT32_C(0x24ee5): { /* mov esi, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x24ee5),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x24ee8): { /* xor edi, edi */ tick(s,UINT32_C(0x24ee8),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x24eea): { /* jmp 0x24eff */ tick(s,UINT32_C(0x24eea),2); s->ip=UINT32_C(0x24eff);return; }
case UINT32_C(0x24eec): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x24eec),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x24eee): { /* mov eax, 0xd4 */ tick(s,UINT32_C(0x24eee),5); s->r[0]=(UINT32_C(0xd4)); }
case UINT32_C(0x24ef3): { /* inc edi */ tick(s,UINT32_C(0x24ef3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x24ef4): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x24ef4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x24ef7): { /* add esi, 4 */ tick(s,UINT32_C(0x24ef7),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24efa): { /* call 0x25b48 */ tick(s,UINT32_C(0x24efa),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24eff),32);s->ip=target;return; }
case UINT32_C(0x24eff): { /* cmp edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24eff),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24f02): { /* jl 0x24eec */ tick(s,UINT32_C(0x24f02),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24eec);return;} }
case UINT32_C(0x24f04): { /* jmp 0x24f22 */ tick(s,UINT32_C(0x24f04),2); s->ip=UINT32_C(0x24f22);return; }
case UINT32_C(0x24f06): { /* mov edi, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x24f06),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x24f09): { /* xor esi, esi */ tick(s,UINT32_C(0x24f09),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x24f0b): { /* jmp 0x24f1d */ tick(s,UINT32_C(0x24f0b),2); s->ip=UINT32_C(0x24f1d);return; }
case UINT32_C(0x24f0d): { /* mov eax, 0xd4 */ tick(s,UINT32_C(0x24f0d),5); s->r[0]=(UINT32_C(0xd4)); }
case UINT32_C(0x24f12): { /* mov edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x24f12),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x24f15): { /* call 0x25b48 */ tick(s,UINT32_C(0x24f15),5); uint32_t target=UINT32_C(0x25b48);push(s,UINT32_C(0x24f1a),32);s->ip=target;return; }
case UINT32_C(0x24f1a): { /* inc esi */ tick(s,UINT32_C(0x24f1a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x24f1b): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x24f1b),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x24f1d): { /* cmp esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24f1d),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24f20): { /* jl 0x24f0d */ tick(s,UINT32_C(0x24f20),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24f0d);return;} }
case UINT32_C(0x24f22): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24f22),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24f27): { /* mov edx, eax */ tick(s,UINT32_C(0x24f27),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x24f29): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x24f29),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x24f2b): { /* xor eax, eax */ tick(s,UINT32_C(0x24f2b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24f2d): { /* jmp 0x24f3c */ tick(s,UINT32_C(0x24f2d),2); s->ip=UINT32_C(0x24f3c);return; }
case UINT32_C(0x24f2f): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x24f2f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x24f32): { /* mov dword ptr [edx + 4], ebx */ tick(s,UINT32_C(0x24f32),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[3],32); }
case UINT32_C(0x24f35): { /* inc eax */ tick(s,UINT32_C(0x24f35),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x24f36): { /* mov dword ptr [edx], ecx */ tick(s,UINT32_C(0x24f36),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[1],32); }
case UINT32_C(0x24f38): { /* mov ebx, edx */ tick(s,UINT32_C(0x24f38),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x24f3a): { /* mov edx, ecx */ tick(s,UINT32_C(0x24f3a),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x24f3c): { /* cmp eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24f3c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24f3f): { /* jl 0x24f2f */ tick(s,UINT32_C(0x24f3f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24f2f);return;} }
case UINT32_C(0x24f41): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x24f41),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x24f46): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x24f46),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x24f49): { /* mov dword ptr [0x6ba08], ebx */ tick(s,UINT32_C(0x24f49),6); wr(s,(sb(s,3)+(UINT32_C(0x6ba08))),s->r[3],32); }
case UINT32_C(0x24f4f): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x24f4f),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x24f55): { /* call 0x25b90 */ tick(s,UINT32_C(0x24f55),5); uint32_t target=UINT32_C(0x25b90);push(s,UINT32_C(0x24f5a),32);s->ip=target;return; }
case UINT32_C(0x24f5a): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24f5a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24f5f): { /* mov esi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x24f5f),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x24f62): { /* mov dword ptr [eax + 0x18], 1 */ tick(s,UINT32_C(0x24f62),7); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x1),32); }
case UINT32_C(0x24f69): { /* test esi, esi */ tick(s,UINT32_C(0x24f69),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x24f6b): { /* jle 0x24fac */ tick(s,UINT32_C(0x24f6b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x24fac);return;} }
case UINT32_C(0x24f6d): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x24f6d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x24f70): { /* xor edx, edx */ tick(s,UINT32_C(0x24f70),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24f72): { /* jmp 0x24fa5 */ tick(s,UINT32_C(0x24f72),2); s->ip=UINT32_C(0x24fa5);return; }
case UINT32_C(0x24f74): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x24f74),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x24f76): { /* mov edi, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x24f76),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x24f79): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x24f79),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x24f7c): { /* add eax, edi */ tick(s,UINT32_C(0x24f7c),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24f7e): { /* mov ch, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x24f7e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x24f81): { /* call 0x25c10 */ tick(s,UINT32_C(0x24f81),5); uint32_t target=UINT32_C(0x25c10);push(s,UINT32_C(0x24f86),32);s->ip=target;return; }
case UINT32_C(0x24f86): { /* cmp ch, 4 */ tick(s,UINT32_C(0x24f86),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x24f89): { /* je 0x24fa1 */ tick(s,UINT32_C(0x24f89),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24fa1);return;} }
case UINT32_C(0x24f8b): { /* cmp ch, 1 */ tick(s,UINT32_C(0x24f8b),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24f8e): { /* setne al */ tick(s,UINT32_C(0x24f8e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24f91): { /* and eax, 0xff */ tick(s,UINT32_C(0x24f91),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24f96): { /* inc eax */ tick(s,UINT32_C(0x24f96),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x24f97): { /* mov cl, al */ tick(s,UINT32_C(0x24f97),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24f99): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24f99),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24f9e): { /* mov byte ptr [eax + 0xa], cl */ tick(s,UINT32_C(0x24f9e),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x24fa1): { /* inc edx */ tick(s,UINT32_C(0x24fa1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x24fa2): { /* add ebx, 4 */ tick(s,UINT32_C(0x24fa2),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x24fa5): { /* cmp edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24fa5),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24fa8): { /* jl 0x24f74 */ tick(s,UINT32_C(0x24fa8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24f74);return;} }
case UINT32_C(0x24faa): { /* jmp 0x24fe1 */ tick(s,UINT32_C(0x24faa),2); s->ip=UINT32_C(0x24fe1);return; }
case UINT32_C(0x24fac): { /* mov ebx, dword ptr [ebp - 0x40] */ tick(s,UINT32_C(0x24fac),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffc0) + s->r[5])),32)); }
case UINT32_C(0x24faf): { /* xor edx, edx */ tick(s,UINT32_C(0x24faf),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x24fb1): { /* jmp 0x24fdc */ tick(s,UINT32_C(0x24fb1),2); s->ip=UINT32_C(0x24fdc);return; }
case UINT32_C(0x24fb3): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x24fb3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x24fb6): { /* mov cl, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x24fb6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24fb9): { /* call 0x25c10 */ tick(s,UINT32_C(0x24fb9),5); uint32_t target=UINT32_C(0x25c10);push(s,UINT32_C(0x24fbe),32);s->ip=target;return; }
case UINT32_C(0x24fbe): { /* cmp cl, 4 */ tick(s,UINT32_C(0x24fbe),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x24fc1): { /* je 0x24fd9 */ tick(s,UINT32_C(0x24fc1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24fd9);return;} }
case UINT32_C(0x24fc3): { /* cmp cl, 1 */ tick(s,UINT32_C(0x24fc3),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24fc6): { /* setne al */ tick(s,UINT32_C(0x24fc6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24fc9): { /* and eax, 0xff */ tick(s,UINT32_C(0x24fc9),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24fce): { /* inc eax */ tick(s,UINT32_C(0x24fce),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x24fcf): { /* mov cl, al */ tick(s,UINT32_C(0x24fcf),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24fd1): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24fd1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24fd6): { /* mov byte ptr [eax + 0xa], cl */ tick(s,UINT32_C(0x24fd6),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x24fd9): { /* inc edx */ tick(s,UINT32_C(0x24fd9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x24fda): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x24fda),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x24fdc): { /* cmp edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x24fdc),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x24fdf): { /* jl 0x24fb3 */ tick(s,UINT32_C(0x24fdf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x24fb3);return;} }
case UINT32_C(0x24fe1): { /* mov al, byte ptr [ebp - 8] */ tick(s,UINT32_C(0x24fe1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x24fe4): { /* cmp al, 1 */ tick(s,UINT32_C(0x24fe4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x24fe6): { /* jne 0x24ffd */ tick(s,UINT32_C(0x24fe6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x24ffd);return;} }
case UINT32_C(0x24fe8): { /* test byte ptr [ebp - 0xc], al */ tick(s,UINT32_C(0x24fe8),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x24feb): { /* je 0x24ffd */ tick(s,UINT32_C(0x24feb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x24ffd);return;} }
case UINT32_C(0x24fed): { /* xor eax, eax */ tick(s,UINT32_C(0x24fed),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x24fef): { /* call 0x25c10 */ tick(s,UINT32_C(0x24fef),5); uint32_t target=UINT32_C(0x25c10);push(s,UINT32_C(0x24ff4),32);s->ip=target;return; }
case UINT32_C(0x24ff4): { /* mov eax, dword ptr [0x6ba08] */ tick(s,UINT32_C(0x24ff4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba08))),32)); }
case UINT32_C(0x24ff9): { /* mov byte ptr [eax + 0xa], 1 */ tick(s,UINT32_C(0x24ff9),4); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x24ffd): { /* mov esp, ebp */ tick(s,UINT32_C(0x24ffd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x24fff): { /* pop ebp */ tick(s,UINT32_C(0x24fff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
s->ip=UINT32_C(0x25000);return;
default: fail(s,"untranslated instruction address"); }}
