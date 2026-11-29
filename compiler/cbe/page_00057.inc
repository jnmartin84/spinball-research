static void page_57(CPU *s) { switch(s->ip) {
case UINT32_C(0x57000): { /* xor edx, edx */ tick(s,UINT32_C(0x57000),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x57002): { /* call 0x57094 */ tick(s,UINT32_C(0x57002),5); uint32_t target=UINT32_C(0x57094);push(s,UINT32_C(0x57007),32);s->ip=target;return; }
case UINT32_C(0x57007): { /* lea esi, [eax + 1] */ tick(s,UINT32_C(0x57007),3); s->r[6]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x5700a): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5700a),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5700d): { /* mov eax, esi */ tick(s,UINT32_C(0x5700d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x5700f): { /* sub ebx, dword ptr [0x6b3f4] */ tick(s,UINT32_C(0x5700f),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6b3f4))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x57015): { /* shl eax, 2 */ tick(s,UINT32_C(0x57015),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x57018): { /* inc ebx */ tick(s,UINT32_C(0x57018),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x57019): { /* add eax, 4 */ tick(s,UINT32_C(0x57019),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5701c): { /* add eax, ebx */ tick(s,UINT32_C(0x5701c),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5701e): { /* call 0x53e4e */ tick(s,UINT32_C(0x5701e),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x57023),32);s->ip=target;return; }
case UINT32_C(0x57023): { /* mov ecx, eax */ tick(s,UINT32_C(0x57023),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x57025): { /* test eax, eax */ tick(s,UINT32_C(0x57025),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57027): { /* je 0x57074 */ tick(s,UINT32_C(0x57027),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57074);return;} }
case UINT32_C(0x57029): { /* add eax, ebx */ tick(s,UINT32_C(0x57029),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5702b): { /* mov edx, dword ptr [0x6b3f4] */ tick(s,UINT32_C(0x5702b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b3f4))),32)); }
case UINT32_C(0x57031): { /* mov dword ptr [0x6b32c], eax */ tick(s,UINT32_C(0x57031),5); wr(s,(sb(s,3)+(UINT32_C(0x6b32c))),s->r[0],32); }
case UINT32_C(0x57036): { /* mov eax, ecx */ tick(s,UINT32_C(0x57036),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x57038): { /* call 0x53bfb */ tick(s,UINT32_C(0x57038),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x5703d),32);s->ip=target;return; }
case UINT32_C(0x5703d): { /* mov eax, dword ptr [0x6b32c] */ tick(s,UINT32_C(0x5703d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b32c))),32)); }
case UINT32_C(0x57042): { /* mov edx, dword ptr [0x6b3f8] */ tick(s,UINT32_C(0x57042),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b3f8))),32)); }
case UINT32_C(0x57048): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x57048),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x5704a): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x5704a),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x5704d): { /* mov edx, dword ptr [0x6b32c] */ tick(s,UINT32_C(0x5704d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b32c))),32)); }
case UINT32_C(0x57053): { /* mov eax, ecx */ tick(s,UINT32_C(0x57053),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x57055): { /* add edx, 4 */ tick(s,UINT32_C(0x57055),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x57058): { /* call 0x57094 */ tick(s,UINT32_C(0x57058),5); uint32_t target=UINT32_C(0x57094);push(s,UINT32_C(0x5705d),32);s->ip=target;return; }
case UINT32_C(0x5705d): { /* mov edx, dword ptr [0x6b32c] */ tick(s,UINT32_C(0x5705d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b32c))),32)); }
case UINT32_C(0x57063): { /* mov eax, esi */ tick(s,UINT32_C(0x57063),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x57065): { /* mov dword ptr [edx + eax*4], 0 */ tick(s,UINT32_C(0x57065),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x5706c): { /* mov dword ptr [0x6b328], esi */ tick(s,UINT32_C(0x5706c),6); wr(s,(sb(s,3)+(UINT32_C(0x6b328))),s->r[6],32); }
case UINT32_C(0x57072): { /* jmp 0x5707e */ tick(s,UINT32_C(0x57072),2); s->ip=UINT32_C(0x5707e);return; }
case UINT32_C(0x57074): { /* mov dword ptr [0x6b32c], eax */ tick(s,UINT32_C(0x57074),5); wr(s,(sb(s,3)+(UINT32_C(0x6b32c))),s->r[0],32); }
case UINT32_C(0x57079): { /* mov dword ptr [0x6b328], eax */ tick(s,UINT32_C(0x57079),5); wr(s,(sb(s,3)+(UINT32_C(0x6b328))),s->r[0],32); }
case UINT32_C(0x5707e): { /* mov eax, dword ptr [0x6b32c] */ tick(s,UINT32_C(0x5707e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b32c))),32)); }
case UINT32_C(0x57083): { /* mov dword ptr [0x71390], esi */ tick(s,UINT32_C(0x57083),6); wr(s,(sb(s,3)+(UINT32_C(0x71390))),s->r[6],32); }
case UINT32_C(0x57089): { /* mov dword ptr [0x7138c], eax */ tick(s,UINT32_C(0x57089),5); wr(s,(sb(s,3)+(UINT32_C(0x7138c))),s->r[0],32); }
case UINT32_C(0x5708e): { /* leave  */ tick(s,UINT32_C(0x5708e),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x5708f): { /* pop esi */ tick(s,UINT32_C(0x5708f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x57090): { /* pop edx */ tick(s,UINT32_C(0x57090),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x57091): { /* pop ecx */ tick(s,UINT32_C(0x57091),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x57092): { /* pop ebx */ tick(s,UINT32_C(0x57092),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x57093): { /* ret  */ tick(s,UINT32_C(0x57093),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57094): { /* push ecx */ tick(s,UINT32_C(0x57094),1); push(s,s->r[1],32); }
case UINT32_C(0x57095): { /* push esi */ tick(s,UINT32_C(0x57095),1); push(s,s->r[6],32); }
case UINT32_C(0x57096): { /* push edi */ tick(s,UINT32_C(0x57096),1); push(s,s->r[7],32); }
case UINT32_C(0x57097): { /* push ebp */ tick(s,UINT32_C(0x57097),1); push(s,s->r[5],32); }
case UINT32_C(0x57098): { /* mov ebp, esp */ tick(s,UINT32_C(0x57098),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5709a): { /* sub esp, 0xc */ tick(s,UINT32_C(0x5709a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5709d): { /* mov esi, edx */ tick(s,UINT32_C(0x5709d),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x5709f): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x5709f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x570a2): { /* xor ecx, ecx */ tick(s,UINT32_C(0x570a2),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x570a4): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x570a4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x570a7): { /* je 0x570ae */ tick(s,UINT32_C(0x570a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x570ae);return;} }
case UINT32_C(0x570a9): { /* cmp byte ptr [eax], 9 */ tick(s,UINT32_C(0x570a9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x570ac): { /* jne 0x570b1 */ tick(s,UINT32_C(0x570ac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x570b1);return;} }
case UINT32_C(0x570ae): { /* inc eax */ tick(s,UINT32_C(0x570ae),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x570af): { /* jmp 0x570a4 */ tick(s,UINT32_C(0x570af),2); s->ip=UINT32_C(0x570a4);return; }
case UINT32_C(0x570b1): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x570b1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x570b4): { /* je 0x57162 */ tick(s,UINT32_C(0x570b4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x57162);return;} }
case UINT32_C(0x570ba): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x570ba),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x570bd): { /* jne 0x570f9 */ tick(s,UINT32_C(0x570bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x570f9);return;} }
case UINT32_C(0x570bf): { /* inc eax */ tick(s,UINT32_C(0x570bf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x570c0): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x570c0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x570c3): { /* mov edx, eax */ tick(s,UINT32_C(0x570c3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x570c5): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x570c5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x570c8): { /* je 0x57129 */ tick(s,UINT32_C(0x570c8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x57129);return;} }
case UINT32_C(0x570ce): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x570ce),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x570d1): { /* je 0x57129 */ tick(s,UINT32_C(0x570d1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x57129);return;} }
case UINT32_C(0x570d7): { /* cmp byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x570d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x570da): { /* jne 0x570e9 */ tick(s,UINT32_C(0x570da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x570e9);return;} }
case UINT32_C(0x570dc): { /* cmp byte ptr [eax + 1], 0x22 */ tick(s,UINT32_C(0x570dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x570e0): { /* je 0x570e8 */ tick(s,UINT32_C(0x570e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x570e8);return;} }
case UINT32_C(0x570e2): { /* cmp byte ptr [eax + 1], 0x5c */ tick(s,UINT32_C(0x570e2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x570e6): { /* jne 0x570e9 */ tick(s,UINT32_C(0x570e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x570e9);return;} }
case UINT32_C(0x570e8): { /* inc eax */ tick(s,UINT32_C(0x570e8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x570e9): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x570e9),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x570ec): { /* test esi, esi */ tick(s,UINT32_C(0x570ec),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x570ee): { /* je 0x570f5 */ tick(s,UINT32_C(0x570ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x570f5);return;} }
case UINT32_C(0x570f0): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x570f0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x570f2): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x570f2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x570f4): { /* inc edx */ tick(s,UINT32_C(0x570f4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x570f5): { /* mov eax, ebx */ tick(s,UINT32_C(0x570f5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x570f7): { /* jmp 0x570c5 */ tick(s,UINT32_C(0x570f7),2); s->ip=UINT32_C(0x570c5);return; }
case UINT32_C(0x570f9): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x570f9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x570fc): { /* mov edx, eax */ tick(s,UINT32_C(0x570fc),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x570fe): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x570fe),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57101): { /* je 0x57129 */ tick(s,UINT32_C(0x57101),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57129);return;} }
case UINT32_C(0x57103): { /* cmp byte ptr [eax], 0x20 */ tick(s,UINT32_C(0x57103),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x57106): { /* je 0x57129 */ tick(s,UINT32_C(0x57106),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57129);return;} }
case UINT32_C(0x57108): { /* cmp byte ptr [eax], 9 */ tick(s,UINT32_C(0x57108),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x5710b): { /* je 0x57129 */ tick(s,UINT32_C(0x5710b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57129);return;} }
case UINT32_C(0x5710d): { /* cmp byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x5710d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x57110): { /* jne 0x57119 */ tick(s,UINT32_C(0x57110),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57119);return;} }
case UINT32_C(0x57112): { /* cmp byte ptr [eax + 1], 0x22 */ tick(s,UINT32_C(0x57112),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x57116): { /* jne 0x57119 */ tick(s,UINT32_C(0x57116),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57119);return;} }
case UINT32_C(0x57118): { /* inc eax */ tick(s,UINT32_C(0x57118),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x57119): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x57119),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x5711c): { /* test esi, esi */ tick(s,UINT32_C(0x5711c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x5711e): { /* je 0x57125 */ tick(s,UINT32_C(0x5711e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57125);return;} }
case UINT32_C(0x57120): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x57120),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57122): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x57122),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x57124): { /* inc edx */ tick(s,UINT32_C(0x57124),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x57125): { /* mov eax, ebx */ tick(s,UINT32_C(0x57125),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x57127): { /* jmp 0x570fe */ tick(s,UINT32_C(0x57127),2); s->ip=UINT32_C(0x570fe);return; }
case UINT32_C(0x57129): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x57129),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x5712c): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x5712c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x5712f): { /* lea ebx, [ecx + 1] */ tick(s,UINT32_C(0x5712f),3); s->r[3]=((UINT32_C(0x1) + s->r[1])); }
case UINT32_C(0x57132): { /* test esi, esi */ tick(s,UINT32_C(0x57132),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x57134): { /* je 0x57153 */ tick(s,UINT32_C(0x57134),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57153);return;} }
case UINT32_C(0x57136): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x57136),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x57139): { /* mov dword ptr [esi + ecx*4], edi */ tick(s,UINT32_C(0x57139),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[1] * 4u))),s->r[7],32); }
case UINT32_C(0x5713c): { /* mov ecx, ebx */ tick(s,UINT32_C(0x5713c),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x5713e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x5713e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57141): { /* jne 0x57148 */ tick(s,UINT32_C(0x57141),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57148);return;} }
case UINT32_C(0x57143): { /* mov byte ptr [edx], 0 */ tick(s,UINT32_C(0x57143),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x57146): { /* jmp 0x57162 */ tick(s,UINT32_C(0x57146),2); s->ip=UINT32_C(0x57162);return; }
case UINT32_C(0x57148): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x57148),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5714b): { /* mov byte ptr [edx], 0 */ tick(s,UINT32_C(0x5714b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x5714e): { /* jmp 0x570a4 */ tick(s,UINT32_C(0x5714e),5); s->ip=UINT32_C(0x570a4);return; }
case UINT32_C(0x57153): { /* mov ecx, ebx */ tick(s,UINT32_C(0x57153),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x57155): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x57155),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57158): { /* je 0x57162 */ tick(s,UINT32_C(0x57158),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57162);return;} }
case UINT32_C(0x5715a): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x5715a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5715d): { /* jmp 0x570a4 */ tick(s,UINT32_C(0x5715d),5); s->ip=UINT32_C(0x570a4);return; }
case UINT32_C(0x57162): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x57162),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x57165): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x57165),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x57167): { /* mov eax, ecx */ tick(s,UINT32_C(0x57167),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x57169): { /* leave  */ tick(s,UINT32_C(0x57169),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x5716a): { /* pop edi */ tick(s,UINT32_C(0x5716a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5716b): { /* pop esi */ tick(s,UINT32_C(0x5716b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5716c): { /* pop ecx */ tick(s,UINT32_C(0x5716c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5716d): { /* ret  */ tick(s,UINT32_C(0x5716d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5716e): { /* push ecx */ tick(s,UINT32_C(0x5716e),1); push(s,s->r[1],32); }
case UINT32_C(0x5716f): { /* push esi */ tick(s,UINT32_C(0x5716f),1); push(s,s->r[6],32); }
case UINT32_C(0x57170): { /* push edi */ tick(s,UINT32_C(0x57170),1); push(s,s->r[7],32); }
case UINT32_C(0x57171): { /* push ebp */ tick(s,UINT32_C(0x57171),1); push(s,s->r[5],32); }
case UINT32_C(0x57172): { /* mov ebp, esp */ tick(s,UINT32_C(0x57172),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x57174): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x57174),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x57177): { /* push eax */ tick(s,UINT32_C(0x57177),1); push(s,s->r[0],32); }
case UINT32_C(0x57178): { /* push edx */ tick(s,UINT32_C(0x57178),1); push(s,s->r[2],32); }
case UINT32_C(0x57179): { /* push ebx */ tick(s,UINT32_C(0x57179),1); push(s,s->r[3],32); }
case UINT32_C(0x5717a): { /* call 0x573e2 */ tick(s,UINT32_C(0x5717a),5); uint32_t target=UINT32_C(0x573e2);push(s,UINT32_C(0x5717f),32);s->ip=target;return; }
case UINT32_C(0x5717f): { /* mov edx, eax */ tick(s,UINT32_C(0x5717f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x57181): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x57181),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x57184): { /* test eax, eax */ tick(s,UINT32_C(0x57184),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57186): { /* jne 0x5719d */ tick(s,UINT32_C(0x57186),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5719d);return;} }
case UINT32_C(0x57188): { /* call 0x551ff */ tick(s,UINT32_C(0x57188),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x5718d),32);s->ip=target;return; }
case UINT32_C(0x5718d): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x5718d),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x57193): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x57193),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x57198): { /* jmp 0x5733d */ tick(s,UINT32_C(0x57198),5); s->ip=UINT32_C(0x5733d);return; }
case UINT32_C(0x5719d): { /* test al, 2 */ tick(s,UINT32_C(0x5719d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x5719f): { /* jne 0x571ae */ tick(s,UINT32_C(0x5719f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x571ae);return;} }
case UINT32_C(0x571a1): { /* call 0x551ff */ tick(s,UINT32_C(0x571a1),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x571a6),32);s->ip=target;return; }
case UINT32_C(0x571a6): { /* mov dword ptr [eax], 6 */ tick(s,UINT32_C(0x571a6),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x6),32); }
case UINT32_C(0x571ac): { /* jmp 0x57193 */ tick(s,UINT32_C(0x571ac),2); s->ip=UINT32_C(0x57193);return; }
case UINT32_C(0x571ae): { /* test al, 0x80 */ tick(s,UINT32_C(0x571ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x571b0): { /* je 0x571e4 */ tick(s,UINT32_C(0x571b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x571e4);return;} }
case UINT32_C(0x571b2): { /* mov bx, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x571b2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x571b6): { /* xor edx, eax */ tick(s,UINT32_C(0x571b6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x571b8): { /* mov al, 2 */ tick(s,UINT32_C(0x571b8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x571ba): { /* mov ah, 0x42 */ tick(s,UINT32_C(0x571ba),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x571bc): { /* mov ecx, edx */ tick(s,UINT32_C(0x571bc),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x571be): { /* shr ecx, 0x10 */ tick(s,UINT32_C(0x571be),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x571c1): { /* int 0x21 */ tick(s,UINT32_C(0x571c1),2); interrupt_guest(s,rd(s,UINT32_C(0x571c2),8));if(s->halted)return; }
case UINT32_C(0x571c3): { /* rcl dx, 1 */ tick(s,UINT32_C(0x571c3),3); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x571c6): { /* ror dx, 1 */ tick(s,UINT32_C(0x571c6),3); uint32_t v=shift(s,4,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x571c9): { /* shl edx, 0x10 */ tick(s,UINT32_C(0x571c9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x571cc): { /* mov dx, ax */ tick(s,UINT32_C(0x571cc),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x571cf): { /* mov dword ptr [ebp - 0x18], edx */ tick(s,UINT32_C(0x571cf),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x571d2): { /* test edx, edx */ tick(s,UINT32_C(0x571d2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x571d4): { /* jge 0x571e4 */ tick(s,UINT32_C(0x571d4),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x571e4);return;} }
case UINT32_C(0x571d6): { /* movzx eax, word ptr [ebp - 0x18] */ tick(s,UINT32_C(0x571d6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),16)); }
case UINT32_C(0x571da): { /* call 0x55d8a */ tick(s,UINT32_C(0x571da),5); uint32_t target=UINT32_C(0x55d8a);push(s,UINT32_C(0x571df),32);s->ip=target;return; }
case UINT32_C(0x571df): { /* jmp 0x5733d */ tick(s,UINT32_C(0x571df),5); s->ip=UINT32_C(0x5733d);return; }
case UINT32_C(0x571e4): { /* test byte ptr [ebp - 0x14], 0x40 */ tick(s,UINT32_C(0x571e4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x571e8): { /* je 0x57221 */ tick(s,UINT32_C(0x571e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57221);return;} }
case UINT32_C(0x571ea): { /* mov bx, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x571ea),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x571ee): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x571ee),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x571f1): { /* mov ecx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x571f1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x571f4): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x571f4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x571f6): { /* int 0x21 */ tick(s,UINT32_C(0x571f6),2); interrupt_guest(s,rd(s,UINT32_C(0x571f7),8));if(s->halted)return; }
case UINT32_C(0x571f8): { /* rcl eax, 1 */ tick(s,UINT32_C(0x571f8),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x571fa): { /* ror eax, 1 */ tick(s,UINT32_C(0x571fa),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x571fc): { /* mov edx, eax */ tick(s,UINT32_C(0x571fc),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x571fe): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x571fe),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x57201): { /* test eax, eax */ tick(s,UINT32_C(0x57201),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57203): { /* jl 0x571d6 */ tick(s,UINT32_C(0x57203),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x571d6);return;} }
case UINT32_C(0x57205): { /* cmp eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x57205),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x57208): { /* je 0x5733a */ tick(s,UINT32_C(0x57208),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5733a);return;} }
case UINT32_C(0x5720e): { /* call 0x551ff */ tick(s,UINT32_C(0x5720e),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x57213),32);s->ip=target;return; }
case UINT32_C(0x57213): { /* mov dword ptr [ebp - 0x24], edx */ tick(s,UINT32_C(0x57213),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x57216): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x57216),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x5721c): { /* jmp 0x5733a */ tick(s,UINT32_C(0x5721c),5); s->ip=UINT32_C(0x5733a);return; }
case UINT32_C(0x57221): { /* call 0x578b8 */ tick(s,UINT32_C(0x57221),5); uint32_t target=UINT32_C(0x578b8);push(s,UINT32_C(0x57226),32);s->ip=target;return; }
case UINT32_C(0x57226): { /* mov edx, eax */ tick(s,UINT32_C(0x57226),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x57228): { /* cmp eax, 0xb0 */ tick(s,UINT32_C(0x57228),5); uint32_t a=s->r[0],b=UINT32_C(0xb0),v=alu(s,2,a,b,32); }
case UINT32_C(0x5722d): { /* jae 0x57234 */ tick(s,UINT32_C(0x5722d),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x57234);return;} }
case UINT32_C(0x5722f): { /* call 0x57903 */ tick(s,UINT32_C(0x5722f),5); uint32_t target=UINT32_C(0x57903);push(s,UINT32_C(0x57234),32);s->ip=target;return; }
case UINT32_C(0x57234): { /* mov edi, 0x200 */ tick(s,UINT32_C(0x57234),5); s->r[7]=(UINT32_C(0x200)); }
case UINT32_C(0x57239): { /* cmp edx, 0x230 */ tick(s,UINT32_C(0x57239),6); uint32_t a=s->r[2],b=UINT32_C(0x230),v=alu(s,2,a,b,32); }
case UINT32_C(0x5723f): { /* jae 0x57246 */ tick(s,UINT32_C(0x5723f),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x57246);return;} }
case UINT32_C(0x57241): { /* mov edi, 0x80 */ tick(s,UINT32_C(0x57241),5); s->r[7]=(UINT32_C(0x80)); }
case UINT32_C(0x57246): { /* lea eax, [edi + 3] */ tick(s,UINT32_C(0x57246),3); s->r[0]=((UINT32_C(0x3) + s->r[7])); }
case UINT32_C(0x57249): { /* and al, 0xfc */ tick(s,UINT32_C(0x57249),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5724b): { /* sub esp, eax */ tick(s,UINT32_C(0x5724b),2); uint32_t a=s->r[4],b=s->r[0],v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5724d): { /* xor eax, eax */ tick(s,UINT32_C(0x5724d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x5724f): { /* xor esi, esi */ tick(s,UINT32_C(0x5724f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x57251): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x57251),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x57254): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x57254),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x57257): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x57257),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x5725a): { /* mov dword ptr [ebp - 0x10], esp */ tick(s,UINT32_C(0x5725a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[4],32); }
case UINT32_C(0x5725d): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x5725d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x57260): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x57260),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x57263): { /* cmp eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x57263),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x57266): { /* jae 0x57302 */ tick(s,UINT32_C(0x57266),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x57302);return;} }
case UINT32_C(0x5726c): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x5726c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x5726f): { /* cmp byte ptr [eax], 0xa */ tick(s,UINT32_C(0x5726f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x57272): { /* jne 0x572be */ tick(s,UINT32_C(0x57272),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x572be);return;} }
case UINT32_C(0x57274): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x57274),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x57277): { /* mov byte ptr [esi + eax], 0xd */ tick(s,UINT32_C(0x57277),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),UINT32_C(0xd),8); }
case UINT32_C(0x5727b): { /* inc esi */ tick(s,UINT32_C(0x5727b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5727c): { /* cmp esi, edi */ tick(s,UINT32_C(0x5727c),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x5727e): { /* jne 0x572be */ tick(s,UINT32_C(0x5727e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x572be);return;} }
case UINT32_C(0x57280): { /* mov bx, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x57280),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57284): { /* mov edx, eax */ tick(s,UINT32_C(0x57284),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x57286): { /* mov ecx, edi */ tick(s,UINT32_C(0x57286),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x57288): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x57288),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5728a): { /* int 0x21 */ tick(s,UINT32_C(0x5728a),2); interrupt_guest(s,rd(s,UINT32_C(0x5728b),8));if(s->halted)return; }
case UINT32_C(0x5728c): { /* rcl eax, 1 */ tick(s,UINT32_C(0x5728c),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x5728e): { /* ror eax, 1 */ tick(s,UINT32_C(0x5728e),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x57290): { /* mov esi, eax */ tick(s,UINT32_C(0x57290),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x57292): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x57292),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x57295): { /* test eax, eax */ tick(s,UINT32_C(0x57295),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57297): { /* jl 0x571d6 */ tick(s,UINT32_C(0x57297),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x571d6);return;} }
case UINT32_C(0x5729d): { /* cmp eax, edi */ tick(s,UINT32_C(0x5729d),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x5729f): { /* je 0x572b6 */ tick(s,UINT32_C(0x5729f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x572b6);return;} }
case UINT32_C(0x572a1): { /* call 0x551ff */ tick(s,UINT32_C(0x572a1),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x572a6),32);s->ip=target;return; }
case UINT32_C(0x572a6): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x572a6),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x572ac): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x572ac),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x572af): { /* add eax, esi */ tick(s,UINT32_C(0x572af),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x572b1): { /* jmp 0x5733d */ tick(s,UINT32_C(0x572b1),5); s->ip=UINT32_C(0x5733d);return; }
case UINT32_C(0x572b6): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x572b6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x572b9): { /* xor esi, esi */ tick(s,UINT32_C(0x572b9),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x572bb): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x572bb),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x572be): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x572be),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x572c1): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x572c1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x572c4): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x572c4),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x572c6): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x572c6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x572c9): { /* mov byte ptr [esi + eax], dl */ tick(s,UINT32_C(0x572c9),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x572cc): { /* inc esi */ tick(s,UINT32_C(0x572cc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x572cd): { /* inc dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x572cd),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),v,32); }
case UINT32_C(0x572d0): { /* cmp esi, edi */ tick(s,UINT32_C(0x572d0),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x572d2): { /* jne 0x57260 */ tick(s,UINT32_C(0x572d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57260);return;} }
case UINT32_C(0x572d4): { /* mov bx, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x572d4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x572d8): { /* mov edx, eax */ tick(s,UINT32_C(0x572d8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x572da): { /* mov ecx, edi */ tick(s,UINT32_C(0x572da),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x572dc): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x572dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x572de): { /* int 0x21 */ tick(s,UINT32_C(0x572de),2); interrupt_guest(s,rd(s,UINT32_C(0x572df),8));if(s->halted)return; }
case UINT32_C(0x572e0): { /* rcl eax, 1 */ tick(s,UINT32_C(0x572e0),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x572e2): { /* ror eax, 1 */ tick(s,UINT32_C(0x572e2),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x572e4): { /* mov esi, eax */ tick(s,UINT32_C(0x572e4),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x572e6): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x572e6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x572e9): { /* test eax, eax */ tick(s,UINT32_C(0x572e9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x572eb): { /* jl 0x571d6 */ tick(s,UINT32_C(0x572eb),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x571d6);return;} }
case UINT32_C(0x572f1): { /* cmp eax, edi */ tick(s,UINT32_C(0x572f1),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x572f3): { /* jne 0x572a1 */ tick(s,UINT32_C(0x572f3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x572a1);return;} }
case UINT32_C(0x572f5): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x572f5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x572f8): { /* xor esi, esi */ tick(s,UINT32_C(0x572f8),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x572fa): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x572fa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x572fd): { /* jmp 0x57260 */ tick(s,UINT32_C(0x572fd),5); s->ip=UINT32_C(0x57260);return; }
case UINT32_C(0x57302): { /* test esi, esi */ tick(s,UINT32_C(0x57302),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x57304): { /* je 0x5733a */ tick(s,UINT32_C(0x57304),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5733a);return;} }
case UINT32_C(0x57306): { /* mov bx, word ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x57306),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5730a): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x5730a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x5730d): { /* mov ecx, esi */ tick(s,UINT32_C(0x5730d),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x5730f): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x5730f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57311): { /* int 0x21 */ tick(s,UINT32_C(0x57311),2); interrupt_guest(s,rd(s,UINT32_C(0x57312),8));if(s->halted)return; }
case UINT32_C(0x57313): { /* rcl eax, 1 */ tick(s,UINT32_C(0x57313),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x57315): { /* ror eax, 1 */ tick(s,UINT32_C(0x57315),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x57317): { /* mov edx, eax */ tick(s,UINT32_C(0x57317),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x57319): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x57319),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x5731c): { /* test eax, eax */ tick(s,UINT32_C(0x5731c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5731e): { /* jl 0x571d6 */ tick(s,UINT32_C(0x5731e),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x571d6);return;} }
case UINT32_C(0x57324): { /* cmp eax, esi */ tick(s,UINT32_C(0x57324),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x57326): { /* je 0x5733a */ tick(s,UINT32_C(0x57326),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5733a);return;} }
case UINT32_C(0x57328): { /* call 0x551ff */ tick(s,UINT32_C(0x57328),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x5732d),32);s->ip=target;return; }
case UINT32_C(0x5732d): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x5732d),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x57333): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x57333),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x57336): { /* add eax, edx */ tick(s,UINT32_C(0x57336),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57338): { /* jmp 0x5733d */ tick(s,UINT32_C(0x57338),2); s->ip=UINT32_C(0x5733d);return; }
case UINT32_C(0x5733a): { /* mov eax, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x5733a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x5733d): { /* leave  */ tick(s,UINT32_C(0x5733d),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x5733e): { /* pop edi */ tick(s,UINT32_C(0x5733e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5733f): { /* pop esi */ tick(s,UINT32_C(0x5733f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x57340): { /* pop ecx */ tick(s,UINT32_C(0x57340),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x57341): { /* ret  */ tick(s,UINT32_C(0x57341),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57342): { /* push ebx */ tick(s,UINT32_C(0x57342),1); push(s,s->r[3],32); }
case UINT32_C(0x57343): { /* push ecx */ tick(s,UINT32_C(0x57343),1); push(s,s->r[1],32); }
case UINT32_C(0x57344): { /* push edi */ tick(s,UINT32_C(0x57344),1); push(s,s->r[7],32); }
case UINT32_C(0x57345): { /* push es */ tick(s,UINT32_C(0x57345),1); push(s,s->seg[0],32); }
case UINT32_C(0x57346): { /* push ebp */ tick(s,UINT32_C(0x57346),1); push(s,s->r[5],32); }
case UINT32_C(0x57347): { /* mov ebp, esp */ tick(s,UINT32_C(0x57347),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x57349): { /* sub esp, 8 */ tick(s,UINT32_C(0x57349),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5734c): { /* mov ebx, eax */ tick(s,UINT32_C(0x5734c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5734e): { /* mov ecx, esi */ tick(s,UINT32_C(0x5734e),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x57350): { /* mov esi, edx */ tick(s,UINT32_C(0x57350),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x57352): { /* cdq  */ tick(s,UINT32_C(0x57352),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x57353): { /* idiv esi */ tick(s,UINT32_C(0x57353),2); divide_guest(s,s->r[6],32,1); }
case UINT32_C(0x57355): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x57355),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x57358): { /* mov eax, ebx */ tick(s,UINT32_C(0x57358),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x5735a): { /* cdq  */ tick(s,UINT32_C(0x5735a),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x5735b): { /* idiv esi */ tick(s,UINT32_C(0x5735b),2); divide_guest(s,s->r[6],32,1); }
case UINT32_C(0x5735d): { /* mov edi, ecx */ tick(s,UINT32_C(0x5735d),2); s->r[7]=(s->r[1]); }
case UINT32_C(0x5735f): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x5735f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x57362): { /* mov eax, ds */ tick(s,UINT32_C(0x57362),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x57364): { /* lea esi, [ebp - 8] */ tick(s,UINT32_C(0x57364),3); s->r[6]=((UINT32_C(0xfffffff8) + s->r[5])); }
case UINT32_C(0x57367): { /* mov es, eax */ tick(s,UINT32_C(0x57367),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x57369): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x57369),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x5736a): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x5736a),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x5736b): { /* mov eax, ecx */ tick(s,UINT32_C(0x5736b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5736d): { /* mov esp, ebp */ tick(s,UINT32_C(0x5736d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x5736f): { /* pop ebp */ tick(s,UINT32_C(0x5736f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x57370): { /* pop es */ tick(s,UINT32_C(0x57370),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x57371): { /* pop edi */ tick(s,UINT32_C(0x57371),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x57372): { /* pop ecx */ tick(s,UINT32_C(0x57372),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x57373): { /* pop ebx */ tick(s,UINT32_C(0x57373),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x57374): { /* ret  */ tick(s,UINT32_C(0x57374),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5737a): { /* push ebx */ tick(s,UINT32_C(0x5737a),1); push(s,s->r[3],32); }
case UINT32_C(0x5737b): { /* push ecx */ tick(s,UINT32_C(0x5737b),1); push(s,s->r[1],32); }
case UINT32_C(0x5737c): { /* push edx */ tick(s,UINT32_C(0x5737c),1); push(s,s->r[2],32); }
case UINT32_C(0x5737d): { /* mov ecx, eax */ tick(s,UINT32_C(0x5737d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5737f): { /* mov edx, dword ptr [0x7135e] */ tick(s,UINT32_C(0x5737f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7135e))),32)); }
case UINT32_C(0x57385): { /* xor ebx, ebx */ tick(s,UINT32_C(0x57385),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x57387): { /* jmp 0x5739f */ tick(s,UINT32_C(0x57387),2); s->ip=UINT32_C(0x5739f);return; }
case UINT32_C(0x57389): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x57389),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x5738c): { /* test dword ptr [eax + 0xc], ecx */ tick(s,UINT32_C(0x5738c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x5738f): { /* je 0x5739d */ tick(s,UINT32_C(0x5738f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5739d);return;} }
case UINT32_C(0x57391): { /* inc ebx */ tick(s,UINT32_C(0x57391),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x57392): { /* test byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x57392),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x57396): { /* je 0x5739d */ tick(s,UINT32_C(0x57396),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5739d);return;} }
case UINT32_C(0x57398): { /* call 0x55276 */ tick(s,UINT32_C(0x57398),5); uint32_t target=UINT32_C(0x55276);push(s,UINT32_C(0x5739d),32);s->ip=target;return; }
case UINT32_C(0x5739d): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x5739d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x5739f): { /* test edx, edx */ tick(s,UINT32_C(0x5739f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x573a1): { /* jne 0x57389 */ tick(s,UINT32_C(0x573a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57389);return;} }
case UINT32_C(0x573a3): { /* mov eax, ebx */ tick(s,UINT32_C(0x573a3),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x573a5): { /* pop edx */ tick(s,UINT32_C(0x573a5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x573a6): { /* pop ecx */ tick(s,UINT32_C(0x573a6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x573a7): { /* pop ebx */ tick(s,UINT32_C(0x573a7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x573a8): { /* ret  */ tick(s,UINT32_C(0x573a8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x573a9): { /* mov eax, dword ptr [0x6b410] */ tick(s,UINT32_C(0x573a9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b410))),32)); }
case UINT32_C(0x573ae): { /* mov dword ptr [0x6b410], 0 */ tick(s,UINT32_C(0x573ae),10); wr(s,(sb(s,3)+(UINT32_C(0x6b410))),UINT32_C(0x0),32); }
case UINT32_C(0x573b8): { /* test eax, eax */ tick(s,UINT32_C(0x573b8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x573ba): { /* jne 0x573c3 */ tick(s,UINT32_C(0x573ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x573c3);return;} }
case UINT32_C(0x573bc): { /* mov ah, 1 */ tick(s,UINT32_C(0x573bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x573be): { /* int 0x21 */ tick(s,UINT32_C(0x573be),2); interrupt_guest(s,rd(s,UINT32_C(0x573bf),8));if(s->halted)return; }
case UINT32_C(0x573c0): { /* movzx eax, al */ tick(s,UINT32_C(0x573c0),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x573c3): { /* ret  */ tick(s,UINT32_C(0x573c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x573c4): { /* push ecx */ tick(s,UINT32_C(0x573c4),1); push(s,s->r[1],32); }
case UINT32_C(0x573c5): { /* mov ecx, ebx */ tick(s,UINT32_C(0x573c5),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x573c7): { /* mov bx, ax */ tick(s,UINT32_C(0x573c7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x573ca): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x573ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x573cc): { /* int 0x21 */ tick(s,UINT32_C(0x573cc),2); interrupt_guest(s,rd(s,UINT32_C(0x573cd),8));if(s->halted)return; }
case UINT32_C(0x573ce): { /* rcl eax, 1 */ tick(s,UINT32_C(0x573ce),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x573d0): { /* ror eax, 1 */ tick(s,UINT32_C(0x573d0),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x573d2): { /* mov edx, eax */ tick(s,UINT32_C(0x573d2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x573d4): { /* test eax, eax */ tick(s,UINT32_C(0x573d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x573d6): { /* jge 0x573e0 */ tick(s,UINT32_C(0x573d6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x573e0);return;} }
case UINT32_C(0x573d8): { /* movzx eax, ax */ tick(s,UINT32_C(0x573d8),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x573db): { /* call 0x55d8a */ tick(s,UINT32_C(0x573db),5); uint32_t target=UINT32_C(0x55d8a);push(s,UINT32_C(0x573e0),32);s->ip=target;return; }
case UINT32_C(0x573e0): { /* pop ecx */ tick(s,UINT32_C(0x573e0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x573e1): { /* ret  */ tick(s,UINT32_C(0x573e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x573e2): { /* push ebx */ tick(s,UINT32_C(0x573e2),1); push(s,s->r[3],32); }
case UINT32_C(0x573e3): { /* push edx */ tick(s,UINT32_C(0x573e3),1); push(s,s->r[2],32); }
case UINT32_C(0x573e4): { /* mov edx, eax */ tick(s,UINT32_C(0x573e4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x573e6): { /* cmp eax, dword ptr [0x6b42c] */ tick(s,UINT32_C(0x573e6),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b42c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x573ec): { /* jb 0x573f2 */ tick(s,UINT32_C(0x573ec),2); if((s->flags&CF)){s->ip=UINT32_C(0x573f2);return;} }
case UINT32_C(0x573ee): { /* xor eax, eax */ tick(s,UINT32_C(0x573ee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x573f0): { /* jmp 0x5742a */ tick(s,UINT32_C(0x573f0),2); s->ip=UINT32_C(0x5742a);return; }
case UINT32_C(0x573f2): { /* cmp eax, 5 */ tick(s,UINT32_C(0x573f2),3); uint32_t a=s->r[0],b=UINT32_C(0x5),v=alu(s,2,a,b,32); }
case UINT32_C(0x573f5): { /* jg 0x57422 */ tick(s,UINT32_C(0x573f5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x57422);return;} }
case UINT32_C(0x573f7): { /* mov ebx, eax */ tick(s,UINT32_C(0x573f7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x573f9): { /* mov eax, dword ptr [0x6b480] */ tick(s,UINT32_C(0x573f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b480))),32)); }
case UINT32_C(0x573fe): { /* shl ebx, 2 */ tick(s,UINT32_C(0x573fe),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x57401): { /* test byte ptr [ebx + eax + 1], 0x40 */ tick(s,UINT32_C(0x57401),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x57406): { /* jne 0x57422 */ tick(s,UINT32_C(0x57406),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57422);return;} }
case UINT32_C(0x57408): { /* or byte ptr [ebx + eax + 1], 0x40 */ tick(s,UINT32_C(0x57408),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x5740d): { /* mov eax, edx */ tick(s,UINT32_C(0x5740d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x5740f): { /* call 0x5772c */ tick(s,UINT32_C(0x5740f),5); uint32_t target=UINT32_C(0x5772c);push(s,UINT32_C(0x57414),32);s->ip=target;return; }
case UINT32_C(0x57414): { /* test eax, eax */ tick(s,UINT32_C(0x57414),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57416): { /* je 0x57422 */ tick(s,UINT32_C(0x57416),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57422);return;} }
case UINT32_C(0x57418): { /* mov eax, dword ptr [0x6b480] */ tick(s,UINT32_C(0x57418),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b480))),32)); }
case UINT32_C(0x5741d): { /* or byte ptr [eax + ebx + 1], 0x20 */ tick(s,UINT32_C(0x5741d),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0] + (s->r[3] * 1u))),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0] + (s->r[3] * 1u))),v,8); }
case UINT32_C(0x57422): { /* mov eax, dword ptr [0x6b480] */ tick(s,UINT32_C(0x57422),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b480))),32)); }
case UINT32_C(0x57427): { /* mov eax, dword ptr [eax + edx*4] */ tick(s,UINT32_C(0x57427),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x5742a): { /* pop edx */ tick(s,UINT32_C(0x5742a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5742b): { /* pop ebx */ tick(s,UINT32_C(0x5742b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5742c): { /* ret  */ tick(s,UINT32_C(0x5742c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5742d): { /* push ebx */ tick(s,UINT32_C(0x5742d),1); push(s,s->r[3],32); }
case UINT32_C(0x5742e): { /* or dh, 0x40 */ tick(s,UINT32_C(0x5742e),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57431): { /* mov ebx, edx */ tick(s,UINT32_C(0x57431),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x57433): { /* mov edx, dword ptr [0x6b480] */ tick(s,UINT32_C(0x57433),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b480))),32)); }
case UINT32_C(0x57439): { /* mov dword ptr [edx + eax*4], ebx */ tick(s,UINT32_C(0x57439),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),s->r[3],32); }
case UINT32_C(0x5743c): { /* pop ebx */ tick(s,UINT32_C(0x5743c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5743d): { /* ret  */ tick(s,UINT32_C(0x5743d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5743e): { /* push ecx */ tick(s,UINT32_C(0x5743e),1); push(s,s->r[1],32); }
case UINT32_C(0x5743f): { /* push esi */ tick(s,UINT32_C(0x5743f),1); push(s,s->r[6],32); }
case UINT32_C(0x57440): { /* push edi */ tick(s,UINT32_C(0x57440),1); push(s,s->r[7],32); }
case UINT32_C(0x57441): { /* push ebp */ tick(s,UINT32_C(0x57441),1); push(s,s->r[5],32); }
case UINT32_C(0x57442): { /* mov ebp, esp */ tick(s,UINT32_C(0x57442),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x57444): { /* sub esp, 8 */ tick(s,UINT32_C(0x57444),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x57447): { /* mov esi, eax */ tick(s,UINT32_C(0x57447),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x57449): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x57449),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x5744c): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x5744c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x5744f): { /* call 0x573e2 */ tick(s,UINT32_C(0x5744f),5); uint32_t target=UINT32_C(0x573e2);push(s,UINT32_C(0x57454),32);s->ip=target;return; }
case UINT32_C(0x57454): { /* test al, 0x80 */ tick(s,UINT32_C(0x57454),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x57456): { /* je 0x57484 */ tick(s,UINT32_C(0x57456),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57484);return;} }
case UINT32_C(0x57458): { /* mov al, 2 */ tick(s,UINT32_C(0x57458),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5745a): { /* mov bx, si */ tick(s,UINT32_C(0x5745a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5745d): { /* xor edx, edx */ tick(s,UINT32_C(0x5745d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5745f): { /* mov ah, 0x42 */ tick(s,UINT32_C(0x5745f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57461): { /* mov ecx, edx */ tick(s,UINT32_C(0x57461),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x57463): { /* shr ecx, 0x10 */ tick(s,UINT32_C(0x57463),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x57466): { /* int 0x21 */ tick(s,UINT32_C(0x57466),2); interrupt_guest(s,rd(s,UINT32_C(0x57467),8));if(s->halted)return; }
case UINT32_C(0x57468): { /* rcl dx, 1 */ tick(s,UINT32_C(0x57468),3); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5746b): { /* ror dx, 1 */ tick(s,UINT32_C(0x5746b),3); uint32_t v=shift(s,4,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5746e): { /* shl edx, 0x10 */ tick(s,UINT32_C(0x5746e),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x57471): { /* mov dx, ax */ tick(s,UINT32_C(0x57471),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57474): { /* mov edi, edx */ tick(s,UINT32_C(0x57474),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x57476): { /* test edx, edx */ tick(s,UINT32_C(0x57476),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x57478): { /* jge 0x57484 */ tick(s,UINT32_C(0x57478),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x57484);return;} }
case UINT32_C(0x5747a): { /* movzx eax, dx */ tick(s,UINT32_C(0x5747a),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5747d): { /* call 0x55d8a */ tick(s,UINT32_C(0x5747d),5); uint32_t target=UINT32_C(0x55d8a);push(s,UINT32_C(0x57482),32);s->ip=target;return; }
case UINT32_C(0x57482): { /* jmp 0x574b6 */ tick(s,UINT32_C(0x57482),2); s->ip=UINT32_C(0x574b6);return; }
case UINT32_C(0x57484): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x57484),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x57487): { /* mov ecx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x57487),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5748a): { /* mov bx, si */ tick(s,UINT32_C(0x5748a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5748d): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x5748d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5748f): { /* int 0x21 */ tick(s,UINT32_C(0x5748f),2); interrupt_guest(s,rd(s,UINT32_C(0x57490),8));if(s->halted)return; }
case UINT32_C(0x57491): { /* rcl eax, 1 */ tick(s,UINT32_C(0x57491),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x57493): { /* ror eax, 1 */ tick(s,UINT32_C(0x57493),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x57495): { /* mov esi, eax */ tick(s,UINT32_C(0x57495),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x57497): { /* mov edi, eax */ tick(s,UINT32_C(0x57497),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x57499): { /* mov edx, eax */ tick(s,UINT32_C(0x57499),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x5749b): { /* test eax, eax */ tick(s,UINT32_C(0x5749b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5749d): { /* jge 0x574a4 */ tick(s,UINT32_C(0x5749d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x574a4);return;} }
case UINT32_C(0x5749f): { /* movzx eax, ax */ tick(s,UINT32_C(0x5749f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x574a2): { /* jmp 0x5747d */ tick(s,UINT32_C(0x574a2),2); s->ip=UINT32_C(0x5747d);return; }
case UINT32_C(0x574a4): { /* cmp eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x574a4),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x574a7): { /* je 0x574b4 */ tick(s,UINT32_C(0x574a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x574b4);return;} }
case UINT32_C(0x574a9): { /* call 0x551ff */ tick(s,UINT32_C(0x574a9),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x574ae),32);s->ip=target;return; }
case UINT32_C(0x574ae): { /* mov dword ptr [eax], 0xc */ tick(s,UINT32_C(0x574ae),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xc),32); }
case UINT32_C(0x574b4): { /* mov eax, edx */ tick(s,UINT32_C(0x574b4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x574b6): { /* leave  */ tick(s,UINT32_C(0x574b6),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x574b7): { /* pop edi */ tick(s,UINT32_C(0x574b7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x574b8): { /* pop esi */ tick(s,UINT32_C(0x574b8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x574b9): { /* pop ecx */ tick(s,UINT32_C(0x574b9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x574ba): { /* ret  */ tick(s,UINT32_C(0x574ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5755b): { /* pop edi */ tick(s,UINT32_C(0x5755b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5755c): { /* pop esi */ tick(s,UINT32_C(0x5755c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5755d): { /* pop edx */ tick(s,UINT32_C(0x5755d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5755e): { /* pop ecx */ tick(s,UINT32_C(0x5755e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5755f): { /* pop ebx */ tick(s,UINT32_C(0x5755f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x57560): { /* ret  */ tick(s,UINT32_C(0x57560),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57561): { /* push ebx */ tick(s,UINT32_C(0x57561),1); push(s,s->r[3],32); }
case UINT32_C(0x57562): { /* push ecx */ tick(s,UINT32_C(0x57562),1); push(s,s->r[1],32); }
case UINT32_C(0x57563): { /* push edx */ tick(s,UINT32_C(0x57563),1); push(s,s->r[2],32); }
case UINT32_C(0x57564): { /* push esi */ tick(s,UINT32_C(0x57564),1); push(s,s->r[6],32); }
case UINT32_C(0x57565): { /* push edi */ tick(s,UINT32_C(0x57565),1); push(s,s->r[7],32); }
case UINT32_C(0x57566): { /* push es */ tick(s,UINT32_C(0x57566),1); push(s,s->seg[0],32); }
case UINT32_C(0x57567): { /* push ebp */ tick(s,UINT32_C(0x57567),1); push(s,s->r[5],32); }
case UINT32_C(0x57568): { /* mov ebp, esp */ tick(s,UINT32_C(0x57568),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5756a): { /* sub esp, 4 */ tick(s,UINT32_C(0x5756a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5756d): { /* push eax */ tick(s,UINT32_C(0x5756d),1); push(s,s->r[0],32); }
case UINT32_C(0x5756e): { /* cmp eax, dword ptr [0x6b404] */ tick(s,UINT32_C(0x5756e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b404))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x57574): { /* jb 0x575cf */ tick(s,UINT32_C(0x57574),2); if((s->flags&CF)){s->ip=UINT32_C(0x575cf);return;} }
case UINT32_C(0x57576): { /* cmp byte ptr [0x6b41e], 0 */ tick(s,UINT32_C(0x57576),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5757d): { /* jne 0x575e1 */ tick(s,UINT32_C(0x5757d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x575e1);return;} }
case UINT32_C(0x5757f): { /* add eax, 0xf */ tick(s,UINT32_C(0x5757f),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57582): { /* shr eax, 4 */ tick(s,UINT32_C(0x57582),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x57585): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x57585),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x57588): { /* test eax, eax */ tick(s,UINT32_C(0x57588),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5758a): { /* jne 0x57593 */ tick(s,UINT32_C(0x5758a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57593);return;} }
case UINT32_C(0x5758c): { /* mov dword ptr [ebp - 4], 0xfffffff */ tick(s,UINT32_C(0x5758c),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0xfffffff),32); }
case UINT32_C(0x57593): { /* mov eax, ds */ tick(s,UINT32_C(0x57593),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x57595): { /* movzx ebx, ax */ tick(s,UINT32_C(0x57595),3); s->r[3]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x57598): { /* mov ah, 0xed */ tick(s,UINT32_C(0x57598),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xed)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5759a): { /* int 0x21 */ tick(s,UINT32_C(0x5759a),2); interrupt_guest(s,rd(s,UINT32_C(0x5759b),8));if(s->halted)return; }
case UINT32_C(0x5759c): { /* shl eax, 0x1f */ tick(s,UINT32_C(0x5759c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x1f),32);s->r[0]=(v); }
case UINT32_C(0x5759f): { /* and edi, 0xffff */ tick(s,UINT32_C(0x5759f),6); uint32_t a=s->r[7],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x575a5): { /* or edi, eax */ tick(s,UINT32_C(0x575a5),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x575a7): { /* test edi, edi */ tick(s,UINT32_C(0x575a7),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x575a9): { /* jge 0x575bc */ tick(s,UINT32_C(0x575a9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x575bc);return;} }
case UINT32_C(0x575ab): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x575ab),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x575ae): { /* mov es, edi */ tick(s,UINT32_C(0x575ae),2); s->seg[0]=(uint16_t)(s->r[7]); }
case UINT32_C(0x575b0): { /* mov ah, 0x4a */ tick(s,UINT32_C(0x575b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x575b2): { /* int 0x21 */ tick(s,UINT32_C(0x575b2),2); interrupt_guest(s,rd(s,UINT32_C(0x575b3),8));if(s->halted)return; }
case UINT32_C(0x575b4): { /* rcl eax, 1 */ tick(s,UINT32_C(0x575b4),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x575b6): { /* ror eax, 1 */ tick(s,UINT32_C(0x575b6),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x575b8): { /* test eax, eax */ tick(s,UINT32_C(0x575b8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x575ba): { /* jl 0x575cf */ tick(s,UINT32_C(0x575ba),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x575cf);return;} }
case UINT32_C(0x575bc): { /* mov eax, ds */ tick(s,UINT32_C(0x575bc),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x575be): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x575be),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x575c1): { /* mov es, eax */ tick(s,UINT32_C(0x575c1),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x575c3): { /* mov ah, 0x4a */ tick(s,UINT32_C(0x575c3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x575c5): { /* int 0x21 */ tick(s,UINT32_C(0x575c5),2); interrupt_guest(s,rd(s,UINT32_C(0x575c6),8));if(s->halted)return; }
case UINT32_C(0x575c7): { /* rcl eax, 1 */ tick(s,UINT32_C(0x575c7),2); uint32_t v=shift(s,5,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x575c9): { /* ror eax, 1 */ tick(s,UINT32_C(0x575c9),2); uint32_t v=shift(s,4,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x575cb): { /* test eax, eax */ tick(s,UINT32_C(0x575cb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x575cd): { /* jge 0x575f7 */ tick(s,UINT32_C(0x575cd),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x575f7);return;} }
case UINT32_C(0x575cf): { /* call 0x551ff */ tick(s,UINT32_C(0x575cf),5); uint32_t target=UINT32_C(0x551ff);push(s,UINT32_C(0x575d4),32);s->ip=target;return; }
case UINT32_C(0x575d4): { /* mov dword ptr [eax], 5 */ tick(s,UINT32_C(0x575d4),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5),32); }
case UINT32_C(0x575da): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x575da),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x575df): { /* jmp 0x57605 */ tick(s,UINT32_C(0x575df),2); s->ip=UINT32_C(0x57605);return; }
case UINT32_C(0x575e1): { /* lea ebx, [eax + 0xfff] */ tick(s,UINT32_C(0x575e1),6); s->r[3]=((UINT32_C(0xfff) + s->r[0])); }
case UINT32_C(0x575e7): { /* shr ebx, 0xc */ tick(s,UINT32_C(0x575e7),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0xc),32);s->r[3]=(v); }
case UINT32_C(0x575ea): { /* test ebx, ebx */ tick(s,UINT32_C(0x575ea),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x575ec): { /* jne 0x575f3 */ tick(s,UINT32_C(0x575ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x575f3);return;} }
case UINT32_C(0x575ee): { /* mov ebx, 0xfffff */ tick(s,UINT32_C(0x575ee),5); s->r[3]=(UINT32_C(0xfffff)); }
case UINT32_C(0x575f3): { /* mov eax, ds */ tick(s,UINT32_C(0x575f3),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x575f5): { /* jmp 0x575c1 */ tick(s,UINT32_C(0x575f5),2); s->ip=UINT32_C(0x575c1);return; }
case UINT32_C(0x575f7): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x575f7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x575fa): { /* mov eax, dword ptr [0x6b3f0] */ tick(s,UINT32_C(0x575fa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b3f0))),32)); }
case UINT32_C(0x575ff): { /* mov dword ptr [0x6b3f0], ebx */ tick(s,UINT32_C(0x575ff),6); wr(s,(sb(s,3)+(UINT32_C(0x6b3f0))),s->r[3],32); }
case UINT32_C(0x57605): { /* leave  */ tick(s,UINT32_C(0x57605),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x57606): { /* pop es */ tick(s,UINT32_C(0x57606),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x57607): { /* jmp 0x5755b */ tick(s,UINT32_C(0x57607),5); s->ip=UINT32_C(0x5755b);return; }
case UINT32_C(0x5760c): { /* push ebx */ tick(s,UINT32_C(0x5760c),1); push(s,s->r[3],32); }
case UINT32_C(0x5760d): { /* push edx */ tick(s,UINT32_C(0x5760d),1); push(s,s->r[2],32); }
case UINT32_C(0x5760e): { /* and byte ptr [0x6b109], 0xf8 */ tick(s,UINT32_C(0x5760e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b109))),8),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6b109))),v,8); }
case UINT32_C(0x57615): { /* mov edx, 0x6b0c8 */ tick(s,UINT32_C(0x57615),5); s->r[2]=(UINT32_C(0x6b0c8)); }
case UINT32_C(0x5761a): { /* or byte ptr [0x6b109], 4 */ tick(s,UINT32_C(0x5761a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b109))),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x6b109))),v,8); }
case UINT32_C(0x57621): { /* jmp 0x57640 */ tick(s,UINT32_C(0x57621),2); s->ip=UINT32_C(0x57640);return; }
case UINT32_C(0x57623): { /* mov eax, 8 */ tick(s,UINT32_C(0x57623),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x57628): { /* call 0x53e4e */ tick(s,UINT32_C(0x57628),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x5762d),32);s->ip=target;return; }
case UINT32_C(0x5762d): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x5762d),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x57630): { /* mov ebx, dword ptr [0x7135e] */ tick(s,UINT32_C(0x57630),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7135e))),32)); }
case UINT32_C(0x57636): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x57636),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x57638): { /* add edx, 0x1a */ tick(s,UINT32_C(0x57638),3); uint32_t a=s->r[2],b=UINT32_C(0x1a),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5763b): { /* mov dword ptr [0x7135e], eax */ tick(s,UINT32_C(0x5763b),5); wr(s,(sb(s,3)+(UINT32_C(0x7135e))),s->r[0],32); }
case UINT32_C(0x57640): { /* cmp dword ptr [edx + 0xc], 0 */ tick(s,UINT32_C(0x57640),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x57644): { /* jne 0x57623 */ tick(s,UINT32_C(0x57644),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57623);return;} }
case UINT32_C(0x57646): { /* mov dword ptr [0x71310], 0 */ tick(s,UINT32_C(0x57646),10); wr(s,(sb(s,3)+(UINT32_C(0x71310))),UINT32_C(0x0),32); }
case UINT32_C(0x57650): { /* pop edx */ tick(s,UINT32_C(0x57650),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x57651): { /* pop ebx */ tick(s,UINT32_C(0x57651),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x57652): { /* ret  */ tick(s,UINT32_C(0x57652),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57653): { /* xor eax, eax */ tick(s,UINT32_C(0x57653),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57655): { /* call 0x57664 */ tick(s,UINT32_C(0x57655),5); uint32_t target=UINT32_C(0x57664);push(s,UINT32_C(0x5765a),32);s->ip=target;return; }
case UINT32_C(0x5765a): { /* jmp 0x55cea */ tick(s,UINT32_C(0x5765a),5); s->ip=UINT32_C(0x55cea);return; }
case UINT32_C(0x57664): { /* push ebx */ tick(s,UINT32_C(0x57664),1); push(s,s->r[3],32); }
case UINT32_C(0x57665): { /* push ecx */ tick(s,UINT32_C(0x57665),1); push(s,s->r[1],32); }
case UINT32_C(0x57666): { /* push edx */ tick(s,UINT32_C(0x57666),1); push(s,s->r[2],32); }
case UINT32_C(0x57667): { /* push esi */ tick(s,UINT32_C(0x57667),1); push(s,s->r[6],32); }
case UINT32_C(0x57668): { /* imul eax, eax, 0x1a */ tick(s,UINT32_C(0x57668),3); uint32_t a=s->r[0],b=UINT32_C(0x1a);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x5766b): { /* mov esi, 0x6b0c8 */ tick(s,UINT32_C(0x5766b),5); s->r[6]=(UINT32_C(0x6b0c8)); }
case UINT32_C(0x57670): { /* xor ebx, ebx */ tick(s,UINT32_C(0x57670),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x57672): { /* add esi, eax */ tick(s,UINT32_C(0x57672),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x57674): { /* mov eax, dword ptr [0x7135e] */ tick(s,UINT32_C(0x57674),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7135e))),32)); }
case UINT32_C(0x57679): { /* jmp 0x576a0 */ tick(s,UINT32_C(0x57679),2); s->ip=UINT32_C(0x576a0);return; }
case UINT32_C(0x5767b): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x5767b),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x5767d): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5767d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x57680): { /* mov edx, 1 */ tick(s,UINT32_C(0x57680),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x57685): { /* test byte ptr [eax + 0xd], 0x40 */ tick(s,UINT32_C(0x57685),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x57689): { /* jne 0x57698 */ tick(s,UINT32_C(0x57689),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57698);return;} }
case UINT32_C(0x5768b): { /* cmp eax, esi */ tick(s,UINT32_C(0x5768b),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x5768d): { /* jb 0x5769e */ tick(s,UINT32_C(0x5768d),2); if((s->flags&CF)){s->ip=UINT32_C(0x5769e);return;} }
case UINT32_C(0x5768f): { /* cmp eax, 0x6b14a */ tick(s,UINT32_C(0x5768f),5); uint32_t a=s->r[0],b=UINT32_C(0x6b14a),v=alu(s,2,a,b,32); }
case UINT32_C(0x57694): { /* jae 0x57698 */ tick(s,UINT32_C(0x57694),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x57698);return;} }
case UINT32_C(0x57696): { /* xor edx, edx */ tick(s,UINT32_C(0x57696),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x57698): { /* call 0x54366 */ tick(s,UINT32_C(0x57698),5); uint32_t target=UINT32_C(0x54366);push(s,UINT32_C(0x5769d),32);s->ip=target;return; }
case UINT32_C(0x5769d): { /* inc ebx */ tick(s,UINT32_C(0x5769d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x5769e): { /* mov eax, ecx */ tick(s,UINT32_C(0x5769e),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x576a0): { /* test eax, eax */ tick(s,UINT32_C(0x576a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x576a2): { /* jne 0x5767b */ tick(s,UINT32_C(0x576a2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5767b);return;} }
case UINT32_C(0x576a4): { /* mov eax, ebx */ tick(s,UINT32_C(0x576a4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x576a6): { /* pop esi */ tick(s,UINT32_C(0x576a6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x576a7): { /* pop edx */ tick(s,UINT32_C(0x576a7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x576a8): { /* pop ecx */ tick(s,UINT32_C(0x576a8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x576a9): { /* pop ebx */ tick(s,UINT32_C(0x576a9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x576aa): { /* ret  */ tick(s,UINT32_C(0x576aa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x576ab): { /* sti  */ tick(s,UINT32_C(0x576ab),1);  }
case UINT32_C(0x576ac): { /* ret  */ tick(s,UINT32_C(0x576ac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x576ae): { /* mov ecx, eax */ tick(s,UINT32_C(0x576ae),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x576b0): { /* mov eax, edx */ tick(s,UINT32_C(0x576b0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x576b2): { /* mov esp, ebp */ tick(s,UINT32_C(0x576b2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x576b4): { /* xchg dword ptr [ebp + 0x28], ecx */ tick(s,UINT32_C(0x576b4),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),32),b=s->r[1];wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[5])),b,32);s->r[1]=(a); }
case UINT32_C(0x576b7): { /* xchg dword ptr [ebp + 0x2c], eax */ tick(s,UINT32_C(0x576b7),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[5])),32),b=s->r[0];wr(s,(sb(s,2)+(UINT32_C(0x2c) + s->r[5])),b,32);s->r[0]=(a); }
case UINT32_C(0x576ba): { /* pop gs */ tick(s,UINT32_C(0x576ba),2); uint32_t v=pop(s,32);s->seg[5]=(uint16_t)(v); }
case UINT32_C(0x576bc): { /* pop fs */ tick(s,UINT32_C(0x576bc),2); uint32_t v=pop(s,32);s->seg[4]=(uint16_t)(v); }
case UINT32_C(0x576be): { /* pop es */ tick(s,UINT32_C(0x576be),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x576bf): { /* pop ds */ tick(s,UINT32_C(0x576bf),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x576c0): { /* pop edi */ tick(s,UINT32_C(0x576c0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x576c1): { /* pop esi */ tick(s,UINT32_C(0x576c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x576c2): { /* pop ebp */ tick(s,UINT32_C(0x576c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x576c3): { /* pop ebx */ tick(s,UINT32_C(0x576c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x576c4): { /* pop ebx */ tick(s,UINT32_C(0x576c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x576c5): { /* pop edx */ tick(s,UINT32_C(0x576c5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x576c6): { /* retf  */ tick(s,UINT32_C(0x576c6),1); uint32_t offset=pop(s,32);s->seg[CS]=(uint16_t)pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x576c7): { /* push ebx */ tick(s,UINT32_C(0x576c7),1); push(s,s->r[3],32); }
case UINT32_C(0x576c8): { /* push ecx */ tick(s,UINT32_C(0x576c8),1); push(s,s->r[1],32); }
case UINT32_C(0x576c9): { /* mov ebx, eax */ tick(s,UINT32_C(0x576c9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x576cb): { /* cmp byte ptr [0x6b41e], 2 */ tick(s,UINT32_C(0x576cb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x576d2): { /* jb 0x576e5 */ tick(s,UINT32_C(0x576d2),2); if((s->flags&CF)){s->ip=UINT32_C(0x576e5);return;} }
case UINT32_C(0x576d4): { /* cmp byte ptr [0x6b41e], 8 */ tick(s,UINT32_C(0x576d4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x576db): { /* ja 0x576e5 */ tick(s,UINT32_C(0x576db),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x576e5);return;} }
case UINT32_C(0x576dd): { /* mov ax, 0x2502 */ tick(s,UINT32_C(0x576dd),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2502)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x576e1): { /* mov cl, bl */ tick(s,UINT32_C(0x576e1),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x576e3): { /* jmp 0x576f3 */ tick(s,UINT32_C(0x576e3),2); s->ip=UINT32_C(0x576f3);return; }
case UINT32_C(0x576e5): { /* and ebx, 0xff */ tick(s,UINT32_C(0x576e5),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x576eb): { /* or bh, 0x35 */ tick(s,UINT32_C(0x576eb),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x576ee): { /* xor cl, cl */ tick(s,UINT32_C(0x576ee),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x576f0): { /* mov ax, bx */ tick(s,UINT32_C(0x576f0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x576f3): { /* push es */ tick(s,UINT32_C(0x576f3),1); push(s,s->seg[0],32); }
case UINT32_C(0x576f4): { /* int 0x21 */ tick(s,UINT32_C(0x576f4),2); interrupt_guest(s,rd(s,UINT32_C(0x576f5),8));if(s->halted)return; }
case UINT32_C(0x576f6): { /* mov edx, es */ tick(s,UINT32_C(0x576f6),2); s->r[2]=(s->seg[0]); }
case UINT32_C(0x576f8): { /* pop es */ tick(s,UINT32_C(0x576f8),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x576f9): { /* mov eax, ebx */ tick(s,UINT32_C(0x576f9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x576fb): { /* pop ecx */ tick(s,UINT32_C(0x576fb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x576fc): { /* pop ebx */ tick(s,UINT32_C(0x576fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x576fd): { /* ret  */ tick(s,UINT32_C(0x576fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x576fe): { /* cmp dword ptr [0x6b2e4], 0x57971 */ tick(s,UINT32_C(0x576fe),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b2e4))),32),b=UINT32_C(0x57971),v=alu(s,2,a,b,32); }
case UINT32_C(0x57708): { /* je 0x579d0 */ tick(s,UINT32_C(0x57708),6); if((s->flags&ZF)){s->ip=UINT32_C(0x579d0);return;} }
case UINT32_C(0x5770e): { /* mov dword ptr [0x6b428], 0x53fa4 */ tick(s,UINT32_C(0x5770e),10); wr(s,(sb(s,3)+(UINT32_C(0x6b428))),UINT32_C(0x53fa4),32); }
case UINT32_C(0x57718): { /* call 0x57914 */ tick(s,UINT32_C(0x57718),5); uint32_t target=UINT32_C(0x57914);push(s,UINT32_C(0x5771d),32);s->ip=target;return; }
case UINT32_C(0x5771d): { /* mov dword ptr [0x6b2e4], 0x57971 */ tick(s,UINT32_C(0x5771d),10); wr(s,(sb(s,3)+(UINT32_C(0x6b2e4))),UINT32_C(0x57971),32); }
case UINT32_C(0x57727): { /* jmp 0x579d0 */ tick(s,UINT32_C(0x57727),5); s->ip=UINT32_C(0x579d0);return; }
case UINT32_C(0x5772c): { /* push ebx */ tick(s,UINT32_C(0x5772c),1); push(s,s->r[3],32); }
case UINT32_C(0x5772d): { /* push ecx */ tick(s,UINT32_C(0x5772d),1); push(s,s->r[1],32); }
case UINT32_C(0x5772e): { /* push edx */ tick(s,UINT32_C(0x5772e),1); push(s,s->r[2],32); }
case UINT32_C(0x5772f): { /* mov bx, ax */ tick(s,UINT32_C(0x5772f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57732): { /* mov al, 0 */ tick(s,UINT32_C(0x57732),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57734): { /* mov ah, 0x44 */ tick(s,UINT32_C(0x57734),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x44)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57736): { /* int 0x21 */ tick(s,UINT32_C(0x57736),2); interrupt_guest(s,rd(s,UINT32_C(0x57737),8));if(s->halted)return; }
case UINT32_C(0x57738): { /* rcl edx, 1 */ tick(s,UINT32_C(0x57738),2); uint32_t v=shift(s,5,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x5773a): { /* ror edx, 1 */ tick(s,UINT32_C(0x5773a),2); uint32_t v=shift(s,4,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x5773c): { /* test dl, 0x80 */ tick(s,UINT32_C(0x5773c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x5773f): { /* setne al */ tick(s,UINT32_C(0x5773f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57742): { /* movzx eax, al */ tick(s,UINT32_C(0x57742),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x57745): { /* pop edx */ tick(s,UINT32_C(0x57745),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x57746): { /* pop ecx */ tick(s,UINT32_C(0x57746),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x57747): { /* pop ebx */ tick(s,UINT32_C(0x57747),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x57748): { /* ret  */ tick(s,UINT32_C(0x57748),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57749): { /* xor byte ptr [ecx], dh */ tick(s,UINT32_C(0x57749),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x5774b): { /* xor dh, byte ptr [ebx] */ tick(s,UINT32_C(0x5774b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5774d): { /* xor al, 0x35 */ tick(s,UINT32_C(0x5774d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5774f): { /* aaa  */ tick(s,UINT32_C(0x5774f),2); fail(s,"unsupported aaa"); }
case UINT32_C(0x57751): { /* cmp byte ptr [ecx], bh */ tick(s,UINT32_C(0x57751),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x57753): { /* popal  */ tick(s,UINT32_C(0x57753),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x57754): { /* bound esp, qword ptr [ebx + 0x64] */ tick(s,UINT32_C(0x57754),3); fail(s,"unsupported bound"); }
case UINT32_C(0x57757): { /* push 0x6a69 */ tick(s,UINT32_C(0x57757),6); push(s,UINT32_C(0x6a69),16); }
case UINT32_C(0x5775d): { /* imul ebp, dword ptr [ebp + ebp*2 + 0x6e], 0x6f */ tick(s,UINT32_C(0x5775d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5] + (s->r[5] * 2u))),32),b=UINT32_C(0x6f);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[5]=(v); }
case UINT32_C(0x57762): { /* jo 0x577d5 */ tick(s,UINT32_C(0x57762),2); if((s->flags&OF)){s->ip=UINT32_C(0x577d5);return;} }
case UINT32_C(0x57764): { /* jb 0x577d9 */ tick(s,UINT32_C(0x57764),2); if((s->flags&CF)){s->ip=UINT32_C(0x577d9);return;} }
case UINT32_C(0x57766): { /* je 0x577dd */ tick(s,UINT32_C(0x57766),2); if((s->flags&ZF)){s->ip=UINT32_C(0x577dd);return;} }
case UINT32_C(0x57768): { /* jbe 0x577e1 */ tick(s,UINT32_C(0x57768),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x577e1);return;} }
case UINT32_C(0x5776a): { /* js 0x577e5 */ tick(s,UINT32_C(0x5776a),2); if((s->flags&SF)){s->ip=UINT32_C(0x577e5);return;} }
case UINT32_C(0x5776c): { /* jp 0x5776e */ tick(s,UINT32_C(0x5776c),2); if((s->flags&PF)){s->ip=UINT32_C(0x5776e);return;} }
case UINT32_C(0x5776e): { /* push ecx */ tick(s,UINT32_C(0x5776e),1); push(s,s->r[1],32); }
case UINT32_C(0x5776f): { /* push esi */ tick(s,UINT32_C(0x5776f),1); push(s,s->r[6],32); }
case UINT32_C(0x57770): { /* push edi */ tick(s,UINT32_C(0x57770),1); push(s,s->r[7],32); }
case UINT32_C(0x57771): { /* push ebp */ tick(s,UINT32_C(0x57771),1); push(s,s->r[5],32); }
case UINT32_C(0x57772): { /* mov ebp, esp */ tick(s,UINT32_C(0x57772),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x57774): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x57774),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x57777): { /* push edx */ tick(s,UINT32_C(0x57777),1); push(s,s->r[2],32); }
case UINT32_C(0x57778): { /* mov edi, ebx */ tick(s,UINT32_C(0x57778),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x5777a): { /* mov byte ptr [ebp - 0x28], 0 */ tick(s,UINT32_C(0x5777a),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x5777e): { /* lea ecx, [ebp - 0x27] */ tick(s,UINT32_C(0x5777e),3); s->r[1]=((UINT32_C(0xffffffd9) + s->r[5])); }
case UINT32_C(0x57781): { /* mov esi, edx */ tick(s,UINT32_C(0x57781),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x57783): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x57783),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x57786): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x57786),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x57789): { /* xor edx, edx */ tick(s,UINT32_C(0x57789),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5778b): { /* div dword ptr [ebx] */ tick(s,UINT32_C(0x5778b),2); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32,0); }
case UINT32_C(0x5778d): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x5778d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x5778f): { /* mov al, byte ptr cs:[edx + 0x57749] */ tick(s,UINT32_C(0x5778f),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,1)+(UINT32_C(0x57749) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57796): { /* mov byte ptr [ecx], al */ tick(s,UINT32_C(0x57796),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x57798): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x57798),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5779b): { /* inc ecx */ tick(s,UINT32_C(0x5779b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5779c): { /* test eax, eax */ tick(s,UINT32_C(0x5779c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x5779e): { /* jne 0x57783 */ tick(s,UINT32_C(0x5779e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57783);return;} }
case UINT32_C(0x577a0): { /* dec ecx */ tick(s,UINT32_C(0x577a0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x577a1): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x577a1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x577a3): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x577a3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x577a5): { /* inc esi */ tick(s,UINT32_C(0x577a5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x577a6): { /* test al, al */ tick(s,UINT32_C(0x577a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x577a8): { /* jne 0x577a0 */ tick(s,UINT32_C(0x577a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x577a0);return;} }
case UINT32_C(0x577aa): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x577aa),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x577ad): { /* mov esp, ebp */ tick(s,UINT32_C(0x577ad),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x577af): { /* pop ebp */ tick(s,UINT32_C(0x577af),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x577b0): { /* pop edi */ tick(s,UINT32_C(0x577b0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x577b1): { /* pop esi */ tick(s,UINT32_C(0x577b1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x577b2): { /* pop ecx */ tick(s,UINT32_C(0x577b2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x577b3): { /* ret  */ tick(s,UINT32_C(0x577b3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x577b4): { /* push ecx */ tick(s,UINT32_C(0x577b4),1); push(s,s->r[1],32); }
case UINT32_C(0x577b5): { /* mov ecx, edx */ tick(s,UINT32_C(0x577b5),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x577b7): { /* cmp ebx, 0xa */ tick(s,UINT32_C(0x577b7),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x577ba): { /* jne 0x577c6 */ tick(s,UINT32_C(0x577ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x577c6);return;} }
case UINT32_C(0x577bc): { /* test eax, eax */ tick(s,UINT32_C(0x577bc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x577be): { /* jge 0x577c6 */ tick(s,UINT32_C(0x577be),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x577c6);return;} }
case UINT32_C(0x577c0): { /* neg eax */ tick(s,UINT32_C(0x577c0),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x577c2): { /* mov byte ptr [edx], 0x2d */ tick(s,UINT32_C(0x577c2),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x2d),8); }
case UINT32_C(0x577c5): { /* inc edx */ tick(s,UINT32_C(0x577c5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x577c6): { /* call 0x5776e */ tick(s,UINT32_C(0x577c6),5); uint32_t target=UINT32_C(0x5776e);push(s,UINT32_C(0x577cb),32);s->ip=target;return; }
case UINT32_C(0x577cb): { /* mov eax, ecx */ tick(s,UINT32_C(0x577cb),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x577cd): { /* pop ecx */ tick(s,UINT32_C(0x577cd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x577ce): { /* ret  */ tick(s,UINT32_C(0x577ce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x577cf): { /* push edx */ tick(s,UINT32_C(0x577cf),1); push(s,s->r[2],32); }
case UINT32_C(0x577d0): { /* mov eax, 0x66854 */ tick(s,UINT32_C(0x577d0),5); s->r[0]=(UINT32_C(0x66854)); }
case UINT32_C(0x577d5): { /* mov edx, 1 */ tick(s,UINT32_C(0x577d5),5); s->r[2]=(UINT32_C(0x1)); }
s->ip=UINT32_C(0x577da);return;
case UINT32_C(0x577d9): { /* add cl, ch */ tick(s,UINT32_C(0x577d9),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x577db);return;
case UINT32_C(0x577da): { /* jmp 0x54b2b */ tick(s,UINT32_C(0x577da),5); s->ip=UINT32_C(0x54b2b);return; }
case UINT32_C(0x577db): { /* dec esp */ tick(s,UINT32_C(0x577db),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[4],1,32);s->flags=(s->flags&~CF)|c;s->r[4]=(v); }
case UINT32_C(0x577dc): { /* sar edi, cl */ tick(s,UINT32_C(0x577dc),2); uint32_t v=shift(s,2,s->r[7],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[7]=(v); }
case UINT32_C(0x577de): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x577de),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
s->ip=UINT32_C(0x577e0);return;
case UINT32_C(0x577df): { /* xor byte ptr [ecx], dh */ tick(s,UINT32_C(0x577df),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
s->ip=UINT32_C(0x577e1);return;
case UINT32_C(0x577e0): { /* xor dword ptr [edx], esi */ tick(s,UINT32_C(0x577e0),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),b=s->r[6],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),v,32); }
s->ip=UINT32_C(0x577e2);return;
case UINT32_C(0x577e1): { /* xor dh, byte ptr [ebx] */ tick(s,UINT32_C(0x577e1),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x577e3);return;
case UINT32_C(0x577e2): { /* xor esi, dword ptr [esi + 0x39383736] */ tick(s,UINT32_C(0x577e2),7); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x39383736) + (s->r[6] * 1u))),32),v=alu(s,6,a,b,32);s->r[6]=(v); }
s->ip=UINT32_C(0x577e9);return;
case UINT32_C(0x577e3): { /* xor al, 0x35 */ tick(s,UINT32_C(0x577e3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x35),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x577e5): { /* aaa  */ tick(s,UINT32_C(0x577e5),2); fail(s,"unsupported aaa"); }
case UINT32_C(0x577e7): { /* cmp byte ptr [ecx], bh */ tick(s,UINT32_C(0x577e7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x577e9): { /* popal  */ tick(s,UINT32_C(0x577e9),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x577ea): { /* bound esp, qword ptr [ebx + 0x64] */ tick(s,UINT32_C(0x577ea),3); fail(s,"unsupported bound"); }
case UINT32_C(0x577ed): { /* push 0x6a69 */ tick(s,UINT32_C(0x577ed),6); push(s,UINT32_C(0x6a69),16); }
case UINT32_C(0x577f3): { /* imul ebp, dword ptr [ebp + ebp*2 + 0x6e], 0x6f */ tick(s,UINT32_C(0x577f3),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5] + (s->r[5] * 2u))),32),b=UINT32_C(0x6f);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[5]=(v); }
case UINT32_C(0x577f8): { /* jo 0x5786b */ tick(s,UINT32_C(0x577f8),2); if((s->flags&OF)){s->ip=UINT32_C(0x5786b);return;} }
case UINT32_C(0x577fa): { /* jb 0x5786f */ tick(s,UINT32_C(0x577fa),2); if((s->flags&CF)){s->ip=UINT32_C(0x5786f);return;} }
case UINT32_C(0x577fc): { /* je 0x57873 */ tick(s,UINT32_C(0x577fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57873);return;} }
case UINT32_C(0x577fe): { /* jbe 0x57877 */ tick(s,UINT32_C(0x577fe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x57877);return;} }
case UINT32_C(0x57800): { /* js 0x5787b */ tick(s,UINT32_C(0x57800),2); if((s->flags&SF)){s->ip=UINT32_C(0x5787b);return;} }
case UINT32_C(0x57802): { /* jp 0x57804 */ tick(s,UINT32_C(0x57802),2); if((s->flags&PF)){s->ip=UINT32_C(0x57804);return;} }
case UINT32_C(0x57804): { /* push ecx */ tick(s,UINT32_C(0x57804),1); push(s,s->r[1],32); }
case UINT32_C(0x57805): { /* push esi */ tick(s,UINT32_C(0x57805),1); push(s,s->r[6],32); }
case UINT32_C(0x57806): { /* push edi */ tick(s,UINT32_C(0x57806),1); push(s,s->r[7],32); }
case UINT32_C(0x57807): { /* push ebp */ tick(s,UINT32_C(0x57807),1); push(s,s->r[5],32); }
case UINT32_C(0x57808): { /* mov ebp, esp */ tick(s,UINT32_C(0x57808),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5780a): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x5780a),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5780d): { /* push edx */ tick(s,UINT32_C(0x5780d),1); push(s,s->r[2],32); }
case UINT32_C(0x5780e): { /* push ebx */ tick(s,UINT32_C(0x5780e),1); push(s,s->r[3],32); }
case UINT32_C(0x5780f): { /* mov byte ptr [ebp - 0x28], 0 */ tick(s,UINT32_C(0x5780f),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),UINT32_C(0x0),8); }
case UINT32_C(0x57813): { /* lea ecx, [ebp - 0x27] */ tick(s,UINT32_C(0x57813),3); s->r[1]=((UINT32_C(0xffffffd9) + s->r[5])); }
case UINT32_C(0x57816): { /* mov esi, edx */ tick(s,UINT32_C(0x57816),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x57818): { /* mov ebx, dword ptr [ebp - 0x30] */ tick(s,UINT32_C(0x57818),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd0) + s->r[5])),32)); }
case UINT32_C(0x5781b): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x5781b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x5781e): { /* lea ebx, [ebp - 4] */ tick(s,UINT32_C(0x5781e),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x57821): { /* xor edx, edx */ tick(s,UINT32_C(0x57821),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x57823): { /* div dword ptr [ebx] */ tick(s,UINT32_C(0x57823),2); divide_guest(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32,0); }
case UINT32_C(0x57825): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x57825),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x57827): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x57827),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5782a): { /* mov dl, byte ptr cs:[edi + 0x577df] */ tick(s,UINT32_C(0x5782a),7); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,1)+(UINT32_C(0x577df) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57831): { /* mov byte ptr [ecx], dl */ tick(s,UINT32_C(0x57831),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x57833): { /* inc ecx */ tick(s,UINT32_C(0x57833),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x57834): { /* test eax, eax */ tick(s,UINT32_C(0x57834),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57836): { /* jne 0x57818 */ tick(s,UINT32_C(0x57836),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57818);return;} }
case UINT32_C(0x57838): { /* dec ecx */ tick(s,UINT32_C(0x57838),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x57839): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x57839),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5783b): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x5783b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5783d): { /* inc esi */ tick(s,UINT32_C(0x5783d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5783e): { /* test al, al */ tick(s,UINT32_C(0x5783e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x57840): { /* jne 0x57838 */ tick(s,UINT32_C(0x57840),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57838);return;} }
case UINT32_C(0x57842): { /* mov eax, dword ptr [ebp - 0x2c] */ tick(s,UINT32_C(0x57842),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32)); }
case UINT32_C(0x57845): { /* mov esp, ebp */ tick(s,UINT32_C(0x57845),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x57847): { /* pop ebp */ tick(s,UINT32_C(0x57847),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x57848): { /* pop edi */ tick(s,UINT32_C(0x57848),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x57849): { /* pop esi */ tick(s,UINT32_C(0x57849),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x5784a): { /* pop ecx */ tick(s,UINT32_C(0x5784a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5784b): { /* ret  */ tick(s,UINT32_C(0x5784b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5784c): { /* push ecx */ tick(s,UINT32_C(0x5784c),1); push(s,s->r[1],32); }
case UINT32_C(0x5784d): { /* mov ecx, edx */ tick(s,UINT32_C(0x5784d),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x5784f): { /* cmp ebx, 0xa */ tick(s,UINT32_C(0x5784f),3); uint32_t a=s->r[3],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x57852): { /* jne 0x5785e */ tick(s,UINT32_C(0x57852),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5785e);return;} }
case UINT32_C(0x57854): { /* test eax, eax */ tick(s,UINT32_C(0x57854),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57856): { /* jge 0x5785e */ tick(s,UINT32_C(0x57856),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5785e);return;} }
case UINT32_C(0x57858): { /* neg eax */ tick(s,UINT32_C(0x57858),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x5785a): { /* mov byte ptr [edx], 0x2d */ tick(s,UINT32_C(0x5785a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x2d),8); }
case UINT32_C(0x5785d): { /* inc edx */ tick(s,UINT32_C(0x5785d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x5785e): { /* call 0x57804 */ tick(s,UINT32_C(0x5785e),5); uint32_t target=UINT32_C(0x57804);push(s,UINT32_C(0x57863),32);s->ip=target;return; }
case UINT32_C(0x57863): { /* mov eax, ecx */ tick(s,UINT32_C(0x57863),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x57865): { /* pop ecx */ tick(s,UINT32_C(0x57865),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x57866): { /* ret  */ tick(s,UINT32_C(0x57866),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57867): { /* push ebx */ tick(s,UINT32_C(0x57867),1); push(s,s->r[3],32); }
case UINT32_C(0x57868): { /* push ecx */ tick(s,UINT32_C(0x57868),1); push(s,s->r[1],32); }
case UINT32_C(0x57869): { /* push edx */ tick(s,UINT32_C(0x57869),1); push(s,s->r[2],32); }
case UINT32_C(0x5786a): { /* push esi */ tick(s,UINT32_C(0x5786a),1); push(s,s->r[6],32); }
case UINT32_C(0x5786b): { /* push edi */ tick(s,UINT32_C(0x5786b),1); push(s,s->r[7],32); }
case UINT32_C(0x5786c): { /* push ebp */ tick(s,UINT32_C(0x5786c),1); push(s,s->r[5],32); }
case UINT32_C(0x5786d): { /* mov ebp, esp */ tick(s,UINT32_C(0x5786d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5786f): { /* push eax */ tick(s,UINT32_C(0x5786f),1); push(s,s->r[0],32); }
case UINT32_C(0x57870): { /* mov edi, dword ptr [0x6b6d4] */ tick(s,UINT32_C(0x57870),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6b6d4))),32)); }
s->ip=UINT32_C(0x57876);return;
case UINT32_C(0x57873): { /* mov dh, 6 */ tick(s,UINT32_C(0x57873),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57875): { /* add byte ptr [ebp - 0x7aca8b01], al */ tick(s,UINT32_C(0x57875),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x853574ff) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x853574ff) + s->r[5])),v,8); }
s->ip=UINT32_C(0x5787b);return;
case UINT32_C(0x57876): { /* test edi, edi */ tick(s,UINT32_C(0x57876),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
s->ip=UINT32_C(0x57878);return;
case UINT32_C(0x57877): { /* push dword ptr [ebp + esi - 0x7b] */ tick(s,UINT32_C(0x57877),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xffffff85) + s->r[5] + (s->r[6] * 1u))),32),32); }
s->ip=UINT32_C(0x5787b);return;
case UINT32_C(0x57878): { /* je 0x578af */ tick(s,UINT32_C(0x57878),2); if((s->flags&ZF)){s->ip=UINT32_C(0x578af);return;} }
case UINT32_C(0x5787a): { /* test eax, eax */ tick(s,UINT32_C(0x5787a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
s->ip=UINT32_C(0x5787c);return;
case UINT32_C(0x5787b): { /* sal byte ptr [ecx + esi - 0x18], 0xb5 */ tick(s,UINT32_C(0x5787b),5); uint32_t v=shift(s,0,rd(s,(sb(s,3)+(UINT32_C(0xffffffe8) + s->r[1] + (s->r[6] * 1u))),8),UINT32_C(0xb5),8);wr(s,(sb(s,3)+(UINT32_C(0xffffffe8) + s->r[1] + (s->r[6] * 1u))),v,8); }
s->ip=UINT32_C(0x57880);return;
case UINT32_C(0x5787c): { /* je 0x578af */ tick(s,UINT32_C(0x5787c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x578af);return;} }
case UINT32_C(0x5787e): { /* call 0x53c38 */ tick(s,UINT32_C(0x5787e),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x57883),32);s->ip=target;return; }
case UINT32_C(0x57880): { /* ret  */ tick(s,UINT32_C(0x57880),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57883): { /* mov esi, eax */ tick(s,UINT32_C(0x57883),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x57885): { /* jmp 0x578a9 */ tick(s,UINT32_C(0x57885),2); s->ip=UINT32_C(0x578a9);return; }
case UINT32_C(0x57887): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x57887),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x5788a): { /* mov eax, ecx */ tick(s,UINT32_C(0x5788a),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x5788c): { /* mov ebx, esi */ tick(s,UINT32_C(0x5788c),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x5788e): { /* call 0x57c33 */ tick(s,UINT32_C(0x5788e),5); uint32_t target=UINT32_C(0x57c33);push(s,UINT32_C(0x57893),32);s->ip=target;return; }
case UINT32_C(0x57893): { /* test eax, eax */ tick(s,UINT32_C(0x57893),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57895): { /* jne 0x578a6 */ tick(s,UINT32_C(0x57895),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x578a6);return;} }
case UINT32_C(0x57897): { /* lea eax, [ecx + esi] */ tick(s,UINT32_C(0x57897),3); s->r[0]=((UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))); }
case UINT32_C(0x5789a): { /* cmp byte ptr [eax], 0x3d */ tick(s,UINT32_C(0x5789a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x5789d): { /* jne 0x578a6 */ tick(s,UINT32_C(0x5789d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x578a6);return;} }
case UINT32_C(0x5789f): { /* lea eax, [esi + 1] */ tick(s,UINT32_C(0x5789f),3); s->r[0]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x578a2): { /* add eax, ecx */ tick(s,UINT32_C(0x578a2),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x578a4): { /* jmp 0x578b1 */ tick(s,UINT32_C(0x578a4),2); s->ip=UINT32_C(0x578b1);return; }
case UINT32_C(0x578a6): { /* add edi, 4 */ tick(s,UINT32_C(0x578a6),3); uint32_t a=s->r[7],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x578a9): { /* mov ecx, dword ptr [edi] */ tick(s,UINT32_C(0x578a9),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x578ab): { /* test ecx, ecx */ tick(s,UINT32_C(0x578ab),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x578ad): { /* jne 0x57887 */ tick(s,UINT32_C(0x578ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57887);return;} }
case UINT32_C(0x578af): { /* xor eax, eax */ tick(s,UINT32_C(0x578af),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x578b1): { /* leave  */ tick(s,UINT32_C(0x578b1),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x578b2): { /* pop edi */ tick(s,UINT32_C(0x578b2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x578b3): { /* pop esi */ tick(s,UINT32_C(0x578b3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x578b4): { /* pop edx */ tick(s,UINT32_C(0x578b4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x578b5): { /* pop ecx */ tick(s,UINT32_C(0x578b5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x578b6): { /* pop ebx */ tick(s,UINT32_C(0x578b6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x578b7): { /* ret  */ tick(s,UINT32_C(0x578b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x578b8): { /* mov eax, esp */ tick(s,UINT32_C(0x578b8),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x578ba): { /* sub eax, dword ptr [0x6b400] */ tick(s,UINT32_C(0x578ba),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6b400))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x578c0): { /* ret  */ tick(s,UINT32_C(0x578c0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x578c1): { /* mov dword ptr [0x6b488], 0x8000 */ tick(s,UINT32_C(0x578c1),10); wr(s,(sb(s,3)+(UINT32_C(0x6b488))),UINT32_C(0x8000),32); }
case UINT32_C(0x578cb): { /* ret  */ tick(s,UINT32_C(0x578cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x578cc): { /* mov word ptr [0x6b498], ss */ tick(s,UINT32_C(0x578cc),6); wr(s,(sb(s,3)+(UINT32_C(0x6b498))),s->seg[2],16); }
case UINT32_C(0x578d2): { /* ret  */ tick(s,UINT32_C(0x578d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57903): { /* mov eax, 0x6b49a */ tick(s,UINT32_C(0x57903),5); s->r[0]=(UINT32_C(0x6b49a)); }
case UINT32_C(0x57908): { /* mov edx, 1 */ tick(s,UINT32_C(0x57908),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x5790d): { /* jmp 0x54b2b */ tick(s,UINT32_C(0x5790d),5); s->ip=UINT32_C(0x54b2b);return; }
case UINT32_C(0x57914): { /* cmp word ptr [0x6b4ac], 0 */ tick(s,UINT32_C(0x57914),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b4ac))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5791c): { /* jne 0x57929 */ tick(s,UINT32_C(0x5791c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57929);return;} }
case UINT32_C(0x5791e): { /* cmp byte ptr [0x6b6dc], 0 */ tick(s,UINT32_C(0x5791e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b6dc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57925): { /* je 0x57929 */ tick(s,UINT32_C(0x57925),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57929);return;} }
case UINT32_C(0x57927): { /* jmp 0x5792a */ tick(s,UINT32_C(0x57927),2); s->ip=UINT32_C(0x5792a);return; }
case UINT32_C(0x57929): { /* ret  */ tick(s,UINT32_C(0x57929),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5792a): { /* push eax */ tick(s,UINT32_C(0x5792a),1); push(s,s->r[0],32); }
case UINT32_C(0x5792b): { /* push ebx */ tick(s,UINT32_C(0x5792b),1); push(s,s->r[3],32); }
case UINT32_C(0x5792c): { /* push ecx */ tick(s,UINT32_C(0x5792c),1); push(s,s->r[1],32); }
case UINT32_C(0x5792d): { /* push edx */ tick(s,UINT32_C(0x5792d),1); push(s,s->r[2],32); }
case UINT32_C(0x5792e): { /* push es */ tick(s,UINT32_C(0x5792e),1); push(s,s->seg[0],32); }
case UINT32_C(0x5792f): { /* push ds */ tick(s,UINT32_C(0x5792f),1); push(s,s->seg[3],32); }
case UINT32_C(0x57930): { /* cmp byte ptr [0x6b41e], 0 */ tick(s,UINT32_C(0x57930),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57937): { /* jne 0x57940 */ tick(s,UINT32_C(0x57937),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57940);return;} }
case UINT32_C(0x57939): { /* call 0x57cbc */ tick(s,UINT32_C(0x57939),5); uint32_t target=UINT32_C(0x57cbc);push(s,UINT32_C(0x5793e),32);s->ip=target;return; }
case UINT32_C(0x5793e): { /* jmp 0x57965 */ tick(s,UINT32_C(0x5793e),2); s->ip=UINT32_C(0x57965);return; }
case UINT32_C(0x57940): { /* cmp byte ptr [0x6b41e], 1 */ tick(s,UINT32_C(0x57940),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x57947): { /* jne 0x57950 */ tick(s,UINT32_C(0x57947),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57950);return;} }
case UINT32_C(0x57949): { /* call 0x57c78 */ tick(s,UINT32_C(0x57949),5); uint32_t target=UINT32_C(0x57c78);push(s,UINT32_C(0x5794e),32);s->ip=target;return; }
case UINT32_C(0x5794e): { /* jmp 0x57965 */ tick(s,UINT32_C(0x5794e),2); s->ip=UINT32_C(0x57965);return; }
case UINT32_C(0x57950): { /* cmp byte ptr [0x6b41e], 9 */ tick(s,UINT32_C(0x57950),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x57957): { /* jne 0x57960 */ tick(s,UINT32_C(0x57957),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57960);return;} }
case UINT32_C(0x57959): { /* call 0x57d10 */ tick(s,UINT32_C(0x57959),5); uint32_t target=UINT32_C(0x57d10);push(s,UINT32_C(0x5795e),32);s->ip=target;return; }
case UINT32_C(0x5795e): { /* jmp 0x57965 */ tick(s,UINT32_C(0x5795e),2); s->ip=UINT32_C(0x57965);return; }
case UINT32_C(0x57960): { /* call 0x57d68 */ tick(s,UINT32_C(0x57960),5); uint32_t target=UINT32_C(0x57d68);push(s,UINT32_C(0x57965),32);s->ip=target;return; }
case UINT32_C(0x57965): { /* pop ds */ tick(s,UINT32_C(0x57965),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57966): { /* call 0x579d0 */ tick(s,UINT32_C(0x57966),5); uint32_t target=UINT32_C(0x579d0);push(s,UINT32_C(0x5796b),32);s->ip=target;return; }
case UINT32_C(0x5796b): { /* pop es */ tick(s,UINT32_C(0x5796b),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5796c): { /* pop edx */ tick(s,UINT32_C(0x5796c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5796d): { /* pop ecx */ tick(s,UINT32_C(0x5796d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5796e): { /* pop ebx */ tick(s,UINT32_C(0x5796e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5796f): { /* pop eax */ tick(s,UINT32_C(0x5796f),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x57970): { /* ret  */ tick(s,UINT32_C(0x57970),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57971): { /* cmp word ptr [0x6b4ac], 0 */ tick(s,UINT32_C(0x57971),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b4ac))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x57979): { /* jne 0x5797c */ tick(s,UINT32_C(0x57979),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5797c);return;} }
case UINT32_C(0x5797b): { /* ret  */ tick(s,UINT32_C(0x5797b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5797c): { /* push eax */ tick(s,UINT32_C(0x5797c),1); push(s,s->r[0],32); }
case UINT32_C(0x5797d): { /* push ebx */ tick(s,UINT32_C(0x5797d),1); push(s,s->r[3],32); }
case UINT32_C(0x5797e): { /* push edx */ tick(s,UINT32_C(0x5797e),1); push(s,s->r[2],32); }
case UINT32_C(0x5797f): { /* push ds */ tick(s,UINT32_C(0x5797f),1); push(s,s->seg[3],32); }
case UINT32_C(0x57980): { /* sub esp, 4 */ tick(s,UINT32_C(0x57980),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x57983): { /* wait  */ tick(s,UINT32_C(0x57983),1);  }
case UINT32_C(0x57984): { /* fnstcw word ptr [esp] */ tick(s,UINT32_C(0x57984),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->fp_control,16); }
case UINT32_C(0x57987): { /* wait  */ tick(s,UINT32_C(0x57987),1);  }
case UINT32_C(0x57988): { /* mov byte ptr [esp], 0x7f */ tick(s,UINT32_C(0x57988),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x7f),8); }
case UINT32_C(0x5798c): { /* wait  */ tick(s,UINT32_C(0x5798c),1);  }
case UINT32_C(0x5798d): { /* fldcw word ptr [esp] */ tick(s,UINT32_C(0x5798d),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16); }
case UINT32_C(0x57990): { /* wait  */ tick(s,UINT32_C(0x57990),1);  }
case UINT32_C(0x57991): { /* add esp, 4 */ tick(s,UINT32_C(0x57991),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x57994): { /* cmp byte ptr [0x6b41e], 0 */ tick(s,UINT32_C(0x57994),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5799b): { /* jne 0x579a4 */ tick(s,UINT32_C(0x5799b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x579a4);return;} }
case UINT32_C(0x5799d): { /* call 0x57cf8 */ tick(s,UINT32_C(0x5799d),5); uint32_t target=UINT32_C(0x57cf8);push(s,UINT32_C(0x579a2),32);s->ip=target;return; }
case UINT32_C(0x579a2): { /* jmp 0x579c9 */ tick(s,UINT32_C(0x579a2),2); s->ip=UINT32_C(0x579c9);return; }
case UINT32_C(0x579a4): { /* cmp byte ptr [0x6b41e], 1 */ tick(s,UINT32_C(0x579a4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x579ab): { /* jne 0x579b4 */ tick(s,UINT32_C(0x579ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x579b4);return;} }
case UINT32_C(0x579ad): { /* call 0x57ca3 */ tick(s,UINT32_C(0x579ad),5); uint32_t target=UINT32_C(0x57ca3);push(s,UINT32_C(0x579b2),32);s->ip=target;return; }
case UINT32_C(0x579b2): { /* jmp 0x579c9 */ tick(s,UINT32_C(0x579b2),2); s->ip=UINT32_C(0x579c9);return; }
case UINT32_C(0x579b4): { /* cmp byte ptr [0x6b41e], 9 */ tick(s,UINT32_C(0x579b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x579bb): { /* jne 0x579c4 */ tick(s,UINT32_C(0x579bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x579c4);return;} }
case UINT32_C(0x579bd): { /* call 0x57d67 */ tick(s,UINT32_C(0x579bd),5); uint32_t target=UINT32_C(0x57d67);push(s,UINT32_C(0x579c2),32);s->ip=target;return; }
case UINT32_C(0x579c2): { /* jmp 0x579c9 */ tick(s,UINT32_C(0x579c2),2); s->ip=UINT32_C(0x579c9);return; }
case UINT32_C(0x579c4): { /* call 0x57e28 */ tick(s,UINT32_C(0x579c4),5); uint32_t target=UINT32_C(0x57e28);push(s,UINT32_C(0x579c9),32);s->ip=target;return; }
case UINT32_C(0x579c9): { /* pop ds */ tick(s,UINT32_C(0x579c9),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x579ca): { /* pop edx */ tick(s,UINT32_C(0x579ca),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x579cb): { /* pop ebx */ tick(s,UINT32_C(0x579cb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x579cc): { /* pop eax */ tick(s,UINT32_C(0x579cc),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x579cd): { /* ret  */ tick(s,UINT32_C(0x579cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x579d0): { /* sub esp, 4 */ tick(s,UINT32_C(0x579d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x579d3): { /* wait  */ tick(s,UINT32_C(0x579d3),1);  }
case UINT32_C(0x579d4): { /* fnstcw word ptr [esp] */ tick(s,UINT32_C(0x579d4),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->fp_control,16); }
case UINT32_C(0x579d7): { /* wait  */ tick(s,UINT32_C(0x579d7),1);  }
case UINT32_C(0x579d8): { /* and word ptr [esp], 0xfff2 */ tick(s,UINT32_C(0x579d8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),b=UINT32_C(0xfff2),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,16); }
case UINT32_C(0x579dd): { /* wait  */ tick(s,UINT32_C(0x579dd),1);  }
case UINT32_C(0x579de): { /* fldcw word ptr [esp] */ tick(s,UINT32_C(0x579de),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16); }
case UINT32_C(0x579e1): { /* wait  */ tick(s,UINT32_C(0x579e1),1);  }
case UINT32_C(0x579e2): { /* add esp, 4 */ tick(s,UINT32_C(0x579e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x579e5): { /* ret  */ tick(s,UINT32_C(0x579e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x579e6): { /* push eax */ tick(s,UINT32_C(0x579e6),1); push(s,s->r[0],32); }
case UINT32_C(0x579e7): { /* mov al, 0x20 */ tick(s,UINT32_C(0x579e7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x20)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x579e9): { /* out 0x20, al */ tick(s,UINT32_C(0x579e9),2); fail(s,"unsupported out"); }
case UINT32_C(0x579eb): { /* out 0xa0, al */ tick(s,UINT32_C(0x579eb),2); fail(s,"unsupported out"); }
case UINT32_C(0x579ed): { /* xor ax, ax */ tick(s,UINT32_C(0x579ed),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x579f0): { /* out 0xf0, al */ tick(s,UINT32_C(0x579f0),2); fail(s,"unsupported out"); }
case UINT32_C(0x579f2): { /* pop eax */ tick(s,UINT32_C(0x579f2),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x579f3): { /* push eax */ tick(s,UINT32_C(0x579f3),1); push(s,s->r[0],32); }
case UINT32_C(0x579f4): { /* push ebx */ tick(s,UINT32_C(0x579f4),1); push(s,s->r[3],32); }
case UINT32_C(0x579f5): { /* push ecx */ tick(s,UINT32_C(0x579f5),1); push(s,s->r[1],32); }
case UINT32_C(0x579f6): { /* push edx */ tick(s,UINT32_C(0x579f6),1); push(s,s->r[2],32); }
case UINT32_C(0x579f7): { /* push esi */ tick(s,UINT32_C(0x579f7),1); push(s,s->r[6],32); }
case UINT32_C(0x579f8): { /* push edi */ tick(s,UINT32_C(0x579f8),1); push(s,s->r[7],32); }
case UINT32_C(0x579f9): { /* push ebp */ tick(s,UINT32_C(0x579f9),1); push(s,s->r[5],32); }
case UINT32_C(0x579fa): { /* push ds */ tick(s,UINT32_C(0x579fa),1); push(s,s->seg[3],32); }
case UINT32_C(0x579fb): { /* push es */ tick(s,UINT32_C(0x579fb),1); push(s,s->seg[0],32); }
case UINT32_C(0x579fc): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x579fc),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x579ff): { /* mov ebp, esp */ tick(s,UINT32_C(0x579ff),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x57a01): { /* fnstenv [ebp] */ tick(s,UINT32_C(0x57a01),3); uint32_t a=(sb(s,2)+(UINT32_C(0x0) + s->r[5]));bounds(s,a,28);memset(s->mem+a,0,28);wr(s,a,s->fp_control,16);wr(s,a+4,s->fp_status|(s->top<<11),16);wr(s,a+8,65535,16); }
case UINT32_C(0x57a04): { /* wait  */ tick(s,UINT32_C(0x57a04),1);  }
case UINT32_C(0x57a05): { /* wait  */ tick(s,UINT32_C(0x57a05),1);  }
case UINT32_C(0x57a06): { /* fnclex  */ tick(s,UINT32_C(0x57a06),2); s->fp_status=0; }
case UINT32_C(0x57a08): { /* wait  */ tick(s,UINT32_C(0x57a08),1);  }
case UINT32_C(0x57a09): { /* fdisi8087_nop  */ tick(s,UINT32_C(0x57a09),2); fail(s,"unsupported fdisi8087_nop"); }
case UINT32_C(0x57a0b): { /* sti  */ tick(s,UINT32_C(0x57a0b),1);  }
case UINT32_C(0x57a0c): { /* call 0x54b5c */ tick(s,UINT32_C(0x57a0c),5); uint32_t target=UINT32_C(0x54b5c);push(s,UINT32_C(0x57a11),32);s->ip=target;return; }
case UINT32_C(0x57a11): { /* mov edx, dword ptr [ebp] */ tick(s,UINT32_C(0x57a11),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),32)); }
case UINT32_C(0x57a14): { /* not edx */ tick(s,UINT32_C(0x57a14),2); s->r[2]=(~(s->r[2])); }
case UINT32_C(0x57a16): { /* mov dh, 0xff */ tick(s,UINT32_C(0x57a16),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xff)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57a18): { /* and edx, dword ptr [ebp + 4] */ tick(s,UINT32_C(0x57a18),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[5])),32),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x57a1b): { /* mov es, word ptr [ebp + 0x10] */ tick(s,UINT32_C(0x57a1b),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),16)); }
case UINT32_C(0x57a1e): { /* mov edi, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x57a1e),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x57a21): { /* mov bx, word ptr es:[edi] */ tick(s,UINT32_C(0x57a21),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57a25): { /* inc edi */ tick(s,UINT32_C(0x57a25),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x57a26): { /* cmp bl, 0xd8 */ tick(s,UINT32_C(0x57a26),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd8),v=alu(s,2,a,b,8); }
case UINT32_C(0x57a29): { /* jb 0x57a21 */ tick(s,UINT32_C(0x57a29),2); if((s->flags&CF)){s->ip=UINT32_C(0x57a21);return;} }
case UINT32_C(0x57a2b): { /* cmp bl, 0xdf */ tick(s,UINT32_C(0x57a2b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x57a2e): { /* ja 0x57a21 */ tick(s,UINT32_C(0x57a2e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x57a21);return;} }
case UINT32_C(0x57a30): { /* mov es, word ptr [ebp + 0x18] */ tick(s,UINT32_C(0x57a30),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),16)); }
case UINT32_C(0x57a33): { /* mov edi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x57a33),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x57a36): { /* xchg bh, bl */ tick(s,UINT32_C(0x57a36),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff));s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((b) & UINT32_C(0xff)) << 8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a38): { /* mov cl, 0 */ tick(s,UINT32_C(0x57a38),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a3a): { /* test dl, 0x20 */ tick(s,UINT32_C(0x57a3a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x57a3d): { /* je 0x57a43 */ tick(s,UINT32_C(0x57a3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57a43);return;} }
case UINT32_C(0x57a3f): { /* mov cl, 0x86 */ tick(s,UINT32_C(0x57a3f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x86)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a41): { /* jmp 0x57a8f */ tick(s,UINT32_C(0x57a41),2); s->ip=UINT32_C(0x57a8f);return; }
case UINT32_C(0x57a43): { /* test dl, 0x40 */ tick(s,UINT32_C(0x57a43),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x57a46): { /* je 0x57a57 */ tick(s,UINT32_C(0x57a46),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57a57);return;} }
case UINT32_C(0x57a48): { /* test dx, 0x200 */ tick(s,UINT32_C(0x57a48),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,4,a,b,16); }
case UINT32_C(0x57a4d): { /* jne 0x57a53 */ tick(s,UINT32_C(0x57a4d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57a53);return;} }
case UINT32_C(0x57a4f): { /* mov cl, 0x8b */ tick(s,UINT32_C(0x57a4f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8b)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a51): { /* jmp 0x57a55 */ tick(s,UINT32_C(0x57a51),2); s->ip=UINT32_C(0x57a55);return; }
case UINT32_C(0x57a53): { /* mov cl, 0x8a */ tick(s,UINT32_C(0x57a53),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8a)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a55): { /* jmp 0x57a8f */ tick(s,UINT32_C(0x57a55),2); s->ip=UINT32_C(0x57a8f);return; }
case UINT32_C(0x57a57): { /* test dl, 1 */ tick(s,UINT32_C(0x57a57),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x57a5a): { /* je 0x57a63 */ tick(s,UINT32_C(0x57a5a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57a63);return;} }
case UINT32_C(0x57a5c): { /* call 0x57af8 */ tick(s,UINT32_C(0x57a5c),5); uint32_t target=UINT32_C(0x57af8);push(s,UINT32_C(0x57a61),32);s->ip=target;return; }
case UINT32_C(0x57a61): { /* jmp 0x57a8f */ tick(s,UINT32_C(0x57a61),2); s->ip=UINT32_C(0x57a8f);return; }
case UINT32_C(0x57a63): { /* test dl, 2 */ tick(s,UINT32_C(0x57a63),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x57a66): { /* je 0x57a6c */ tick(s,UINT32_C(0x57a66),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57a6c);return;} }
case UINT32_C(0x57a68): { /* mov cl, 0x82 */ tick(s,UINT32_C(0x57a68),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x82)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a6a): { /* jmp 0x57a8f */ tick(s,UINT32_C(0x57a6a),2); s->ip=UINT32_C(0x57a8f);return; }
case UINT32_C(0x57a6c): { /* test dl, 8 */ tick(s,UINT32_C(0x57a6c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x57a6f): { /* je 0x57a7a */ tick(s,UINT32_C(0x57a6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57a7a);return;} }
case UINT32_C(0x57a71): { /* call 0x57b7c */ tick(s,UINT32_C(0x57a71),5); uint32_t target=UINT32_C(0x57b7c);push(s,UINT32_C(0x57a76),32);s->ip=target;return; }
case UINT32_C(0x57a76): { /* mov cl, 0x84 */ tick(s,UINT32_C(0x57a76),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x84)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a78): { /* jmp 0x57a8f */ tick(s,UINT32_C(0x57a78),2); s->ip=UINT32_C(0x57a8f);return; }
case UINT32_C(0x57a7a): { /* test dl, 0x10 */ tick(s,UINT32_C(0x57a7a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x57a7d): { /* je 0x57a83 */ tick(s,UINT32_C(0x57a7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57a83);return;} }
case UINT32_C(0x57a7f): { /* mov cl, 0x85 */ tick(s,UINT32_C(0x57a7f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x85)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a81): { /* jmp 0x57a8f */ tick(s,UINT32_C(0x57a81),2); s->ip=UINT32_C(0x57a8f);return; }
case UINT32_C(0x57a83): { /* test dl, 4 */ tick(s,UINT32_C(0x57a83),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x57a86): { /* je 0x57a8f */ tick(s,UINT32_C(0x57a86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57a8f);return;} }
case UINT32_C(0x57a88): { /* call 0x57bcf */ tick(s,UINT32_C(0x57a88),5); uint32_t target=UINT32_C(0x57bcf);push(s,UINT32_C(0x57a8d),32);s->ip=target;return; }
case UINT32_C(0x57a8d): { /* mov cl, 0x83 */ tick(s,UINT32_C(0x57a8d),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x83)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57a8f): { /* cmp cl, 0 */ tick(s,UINT32_C(0x57a8f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57a92): { /* je 0x57add */ tick(s,UINT32_C(0x57a92),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57add);return;} }
case UINT32_C(0x57a94): { /* push dword ptr [0x6b400] */ tick(s,UINT32_C(0x57a94),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6b400))),32),32); }
case UINT32_C(0x57a9a): { /* mov word ptr [0x6b6ce], ss */ tick(s,UINT32_C(0x57a9a),6); wr(s,(sb(s,3)+(UINT32_C(0x6b6ce))),s->seg[2],16); }
case UINT32_C(0x57aa0): { /* mov dword ptr [0x6b6d0], esp */ tick(s,UINT32_C(0x57aa0),6); wr(s,(sb(s,3)+(UINT32_C(0x6b6d0))),s->r[4],32); }
case UINT32_C(0x57aa6): { /* push ds */ tick(s,UINT32_C(0x57aa6),1); push(s,s->seg[3],32); }
case UINT32_C(0x57aa7): { /* pop ss */ tick(s,UINT32_C(0x57aa7),1); uint32_t v=pop(s,32);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x57aa8): { /* lea esp, [0x6b6ce] */ tick(s,UINT32_C(0x57aa8),6); s->r[4]=((UINT32_C(0x6b6ce))); }
case UINT32_C(0x57aae): { /* lea eax, [0x6b4ce] */ tick(s,UINT32_C(0x57aae),6); s->r[0]=((UINT32_C(0x6b4ce))); }
case UINT32_C(0x57ab4): { /* mov dword ptr [0x6b400], eax */ tick(s,UINT32_C(0x57ab4),5); wr(s,(sb(s,3)+(UINT32_C(0x6b400))),s->r[0],32); }
case UINT32_C(0x57ab9): { /* movzx eax, cl */ tick(s,UINT32_C(0x57ab9),3); s->r[0]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x57abc): { /* call dword ptr [0x6b428] */ tick(s,UINT32_C(0x57abc),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6b428))),32);push(s,UINT32_C(0x57ac2),32);s->ip=target;return; }
case UINT32_C(0x57ac2): { /* mov ss, word ptr [0x6b6ce] */ tick(s,UINT32_C(0x57ac2),6); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6b6ce))),16)); }
case UINT32_C(0x57ac8): { /* mov esp, dword ptr [0x6b6d0] */ tick(s,UINT32_C(0x57ac8),6); s->r[4]=(rd(s,(sb(s,3)+(UINT32_C(0x6b6d0))),32)); }
case UINT32_C(0x57ace): { /* pop dword ptr [0x6b400] */ tick(s,UINT32_C(0x57ace),6); uint32_t v=pop(s,32);wr(s,(sb(s,3)+(UINT32_C(0x6b400))),v,32); }
case UINT32_C(0x57ad4): { /* mov word ptr [0x6b6ce], 0 */ tick(s,UINT32_C(0x57ad4),9); wr(s,(sb(s,3)+(UINT32_C(0x6b6ce))),UINT32_C(0x0),16); }
case UINT32_C(0x57add): { /* wait  */ tick(s,UINT32_C(0x57add),1);  }
case UINT32_C(0x57ade): { /* fnclex  */ tick(s,UINT32_C(0x57ade),2); s->fp_status=0; }
case UINT32_C(0x57ae0): { /* and word ptr [ebp], 0xff72 */ tick(s,UINT32_C(0x57ae0),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16),b=UINT32_C(0xff72),v=alu(s,4,a,b,16);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),v,16); }
case UINT32_C(0x57ae6): { /* wait  */ tick(s,UINT32_C(0x57ae6),1);  }
case UINT32_C(0x57ae7): { /* fldcw word ptr [ebp] */ tick(s,UINT32_C(0x57ae7),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16); }
case UINT32_C(0x57aea): { /* wait  */ tick(s,UINT32_C(0x57aea),1);  }
case UINT32_C(0x57aeb): { /* add esp, 0x1c */ tick(s,UINT32_C(0x57aeb),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x57aee): { /* pop es */ tick(s,UINT32_C(0x57aee),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x57aef): { /* pop ds */ tick(s,UINT32_C(0x57aef),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57af0): { /* pop ebp */ tick(s,UINT32_C(0x57af0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x57af1): { /* pop edi */ tick(s,UINT32_C(0x57af1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x57af2): { /* pop esi */ tick(s,UINT32_C(0x57af2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x57af3): { /* pop edx */ tick(s,UINT32_C(0x57af3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x57af4): { /* pop ecx */ tick(s,UINT32_C(0x57af4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x57af5): { /* pop ebx */ tick(s,UINT32_C(0x57af5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x57af6): { /* pop eax */ tick(s,UINT32_C(0x57af6),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x57af7): { /* iretd  */ tick(s,UINT32_C(0x57af7),1); fail(s,"unsupported iretd"); }
case UINT32_C(0x57af8): { /* mov cl, 0x81 */ tick(s,UINT32_C(0x57af8),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x81)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57afa): { /* cmp bx, 0xd9fa */ tick(s,UINT32_C(0x57afa),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9fa),v=alu(s,2,a,b,16); }
case UINT32_C(0x57aff): { /* jne 0x57b04 */ tick(s,UINT32_C(0x57aff),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57b04);return;} }
case UINT32_C(0x57b01): { /* mov cl, 0x88 */ tick(s,UINT32_C(0x57b01),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x88)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b03): { /* ret  */ tick(s,UINT32_C(0x57b03),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57b04): { /* cmp bx, 0xd9f8 */ tick(s,UINT32_C(0x57b04),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9f8),v=alu(s,2,a,b,16); }
case UINT32_C(0x57b09): { /* je 0x57b10 */ tick(s,UINT32_C(0x57b09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57b10);return;} }
case UINT32_C(0x57b0b): { /* cmp bx, 0xd9f5 */ tick(s,UINT32_C(0x57b0b),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9f5),v=alu(s,2,a,b,16); }
case UINT32_C(0x57b10): { /* jne 0x57b14 */ tick(s,UINT32_C(0x57b10),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57b14);return;} }
case UINT32_C(0x57b12): { /* jmp 0x57b7b */ tick(s,UINT32_C(0x57b12),2); s->ip=UINT32_C(0x57b7b);return; }
case UINT32_C(0x57b14): { /* mov dx, bx */ tick(s,UINT32_C(0x57b14),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b17): { /* and dx, 0x310 */ tick(s,UINT32_C(0x57b17),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x310),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b1c): { /* cmp dx, 0x310 */ tick(s,UINT32_C(0x57b1c),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x310),v=alu(s,2,a,b,16); }
case UINT32_C(0x57b21): { /* jne 0x57b27 */ tick(s,UINT32_C(0x57b21),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57b27);return;} }
case UINT32_C(0x57b23): { /* mov cl, 0x8d */ tick(s,UINT32_C(0x57b23),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8d)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b25): { /* jmp 0x57b7b */ tick(s,UINT32_C(0x57b25),2); s->ip=UINT32_C(0x57b7b);return; }
case UINT32_C(0x57b27): { /* and dx, 0x110 */ tick(s,UINT32_C(0x57b27),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x110),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b2c): { /* cmp dx, 0x110 */ tick(s,UINT32_C(0x57b2c),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x110),v=alu(s,2,a,b,16); }
case UINT32_C(0x57b31): { /* jne 0x57b54 */ tick(s,UINT32_C(0x57b31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57b54);return;} }
case UINT32_C(0x57b33): { /* wait  */ tick(s,UINT32_C(0x57b33),1);  }
case UINT32_C(0x57b34): { /* fstp st(0) */ tick(s,UINT32_C(0x57b34),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x57b36): { /* wait  */ tick(s,UINT32_C(0x57b36),1);  }
case UINT32_C(0x57b37): { /* fldz  */ tick(s,UINT32_C(0x57b37),2); fp_push(s,0); }
case UINT32_C(0x57b39): { /* mov dl, bl */ tick(s,UINT32_C(0x57b39),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b3b): { /* and dl, 0xc0 */ tick(s,UINT32_C(0x57b3b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b3e): { /* cmp dl, 0xc0 */ tick(s,UINT32_C(0x57b3e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57b41): { /* je 0x57b48 */ tick(s,UINT32_C(0x57b41),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57b48);return;} }
case UINT32_C(0x57b43): { /* call 0x57c23 */ tick(s,UINT32_C(0x57b43),5); uint32_t target=UINT32_C(0x57c23);push(s,UINT32_C(0x57b48),32);s->ip=target;return; }
case UINT32_C(0x57b48): { /* test bl, 8 */ tick(s,UINT32_C(0x57b48),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x57b4b): { /* je 0x57b50 */ tick(s,UINT32_C(0x57b4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57b50);return;} }
case UINT32_C(0x57b4d): { /* wait  */ tick(s,UINT32_C(0x57b4d),1);  }
case UINT32_C(0x57b4e): { /* fstp st(0) */ tick(s,UINT32_C(0x57b4e),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x57b50): { /* mov cl, 0x85 */ tick(s,UINT32_C(0x57b50),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x85)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b52): { /* jmp 0x57b7b */ tick(s,UINT32_C(0x57b52),2); s->ip=UINT32_C(0x57b7b);return; }
case UINT32_C(0x57b54): { /* mov dx, bx */ tick(s,UINT32_C(0x57b54),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b57): { /* and dx, 0x130 */ tick(s,UINT32_C(0x57b57),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x130),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b5c): { /* cmp dx, 0x30 */ tick(s,UINT32_C(0x57b5c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16); }
case UINT32_C(0x57b60): { /* jne 0x57b7b */ tick(s,UINT32_C(0x57b60),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57b7b);return;} }
case UINT32_C(0x57b62): { /* mov dx, word ptr [ebp + 8] */ tick(s,UINT32_C(0x57b62),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b66): { /* mov cl, ah */ tick(s,UINT32_C(0x57b66),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b68): { /* and cl, 0x38 */ tick(s,UINT32_C(0x57b68),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x38),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b6b): { /* shr cl, 2 */ tick(s,UINT32_C(0x57b6b),3); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b6e): { /* ror dx, cl */ tick(s,UINT32_C(0x57b6e),3); uint32_t v=shift(s,4,((s->r[2] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b71): { /* and dl, 5 */ tick(s,UINT32_C(0x57b71),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b74): { /* cmp dl, 5 */ tick(s,UINT32_C(0x57b74),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x57b77): { /* jne 0x57b7b */ tick(s,UINT32_C(0x57b77),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57b7b);return;} }
case UINT32_C(0x57b79): { /* mov cl, 0x83 */ tick(s,UINT32_C(0x57b79),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x83)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b7b): { /* ret  */ tick(s,UINT32_C(0x57b7b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57b7c): { /* cmp bx, 0xd9fd */ tick(s,UINT32_C(0x57b7c),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd9fd),v=alu(s,2,a,b,16); }
case UINT32_C(0x57b81): { /* jne 0x57b85 */ tick(s,UINT32_C(0x57b81),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57b85);return;} }
case UINT32_C(0x57b83): { /* jmp 0x57bce */ tick(s,UINT32_C(0x57b83),2); s->ip=UINT32_C(0x57bce);return; }
case UINT32_C(0x57b85): { /* mov dx, bx */ tick(s,UINT32_C(0x57b85),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b88): { /* and dx, 0x110 */ tick(s,UINT32_C(0x57b88),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x110),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57b8d): { /* cmp dx, 0x110 */ tick(s,UINT32_C(0x57b8d),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x110),v=alu(s,2,a,b,16); }
case UINT32_C(0x57b92): { /* jne 0x57bb2 */ tick(s,UINT32_C(0x57b92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57bb2);return;} }
case UINT32_C(0x57b94): { /* call 0x57bcf */ tick(s,UINT32_C(0x57b94),5); uint32_t target=UINT32_C(0x57bcf);push(s,UINT32_C(0x57b99),32);s->ip=target;return; }
case UINT32_C(0x57b99): { /* mov dl, bl */ tick(s,UINT32_C(0x57b99),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b9b): { /* and dl, 0xc0 */ tick(s,UINT32_C(0x57b9b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57b9e): { /* cmp dl, 0xc0 */ tick(s,UINT32_C(0x57b9e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57ba1): { /* je 0x57ba8 */ tick(s,UINT32_C(0x57ba1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57ba8);return;} }
case UINT32_C(0x57ba3): { /* call 0x57c23 */ tick(s,UINT32_C(0x57ba3),5); uint32_t target=UINT32_C(0x57c23);push(s,UINT32_C(0x57ba8),32);s->ip=target;return; }
case UINT32_C(0x57ba8): { /* test bl, 8 */ tick(s,UINT32_C(0x57ba8),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x57bab): { /* je 0x57bb0 */ tick(s,UINT32_C(0x57bab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57bb0);return;} }
case UINT32_C(0x57bad): { /* wait  */ tick(s,UINT32_C(0x57bad),1);  }
case UINT32_C(0x57bae): { /* fstp st(0) */ tick(s,UINT32_C(0x57bae),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x57bb0): { /* jmp 0x57bce */ tick(s,UINT32_C(0x57bb0),2); s->ip=UINT32_C(0x57bce);return; }
case UINT32_C(0x57bb2): { /* mov dl, bl */ tick(s,UINT32_C(0x57bb2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57bb4): { /* and dl, 0xc0 */ tick(s,UINT32_C(0x57bb4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57bb7): { /* cmp dl, 0xc0 */ tick(s,UINT32_C(0x57bb7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57bba): { /* jne 0x57bc9 */ tick(s,UINT32_C(0x57bba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57bc9);return;} }
case UINT32_C(0x57bbc): { /* lea esi, [0x6b4b8] */ tick(s,UINT32_C(0x57bbc),6); s->r[6]=((UINT32_C(0x6b4b8))); }
case UINT32_C(0x57bc2): { /* call 0x57bfa */ tick(s,UINT32_C(0x57bc2),5); uint32_t target=UINT32_C(0x57bfa);push(s,UINT32_C(0x57bc7),32);s->ip=target;return; }
case UINT32_C(0x57bc7): { /* jmp 0x57bce */ tick(s,UINT32_C(0x57bc7),2); s->ip=UINT32_C(0x57bce);return; }
case UINT32_C(0x57bc9): { /* call 0x57bcf */ tick(s,UINT32_C(0x57bc9),5); uint32_t target=UINT32_C(0x57bcf);push(s,UINT32_C(0x57bce),32);s->ip=target;return; }
case UINT32_C(0x57bce): { /* ret  */ tick(s,UINT32_C(0x57bce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57bcf): { /* wait  */ tick(s,UINT32_C(0x57bcf),1);  }
case UINT32_C(0x57bd0): { /* ftst  */ tick(s,UINT32_C(0x57bd0),2); fp_compare(s,s->fp[s->top],0); }
case UINT32_C(0x57bd2): { /* wait  */ tick(s,UINT32_C(0x57bd2),1);  }
case UINT32_C(0x57bd3): { /* fnstsw word ptr [ebp + 0x14] */ tick(s,UINT32_C(0x57bd3),3); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),s->fp_status|(s->top<<11),16); }
case UINT32_C(0x57bd6): { /* wait  */ tick(s,UINT32_C(0x57bd6),1);  }
case UINT32_C(0x57bd7): { /* fstp st(0) */ tick(s,UINT32_C(0x57bd7),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x57bd9): { /* test bh, 4 */ tick(s,UINT32_C(0x57bd9),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x57bdc): { /* je 0x57be7 */ tick(s,UINT32_C(0x57bdc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57be7);return;} }
case UINT32_C(0x57bde): { /* wait  */ tick(s,UINT32_C(0x57bde),1);  }
case UINT32_C(0x57bdf): { /* fld qword ptr [0x6b4c2] */ tick(s,UINT32_C(0x57bdf),6); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x6b4c2))),8)); }
case UINT32_C(0x57be5): { /* jmp 0x57bee */ tick(s,UINT32_C(0x57be5),2); s->ip=UINT32_C(0x57bee);return; }
case UINT32_C(0x57be7): { /* wait  */ tick(s,UINT32_C(0x57be7),1);  }
case UINT32_C(0x57be8): { /* fld dword ptr [0x6b4ca] */ tick(s,UINT32_C(0x57be8),6); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x6b4ca))),4)); }
case UINT32_C(0x57bee): { /* test word ptr [ebp + 0x14], 0x100 */ tick(s,UINT32_C(0x57bee),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),16),b=UINT32_C(0x100),v=alu(s,4,a,b,16); }
case UINT32_C(0x57bf4): { /* je 0x57bf9 */ tick(s,UINT32_C(0x57bf4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57bf9);return;} }
case UINT32_C(0x57bf6): { /* wait  */ tick(s,UINT32_C(0x57bf6),1);  }
case UINT32_C(0x57bf7): { /* fchs  */ tick(s,UINT32_C(0x57bf7),2); s->fp[s->top]=-s->fp[s->top]; }
case UINT32_C(0x57bf9): { /* ret  */ tick(s,UINT32_C(0x57bf9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57bfa): { /* test bh, 4 */ tick(s,UINT32_C(0x57bfa),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x57bfd): { /* jne 0x57c03 */ tick(s,UINT32_C(0x57bfd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57c03);return;} }
case UINT32_C(0x57bff): { /* mov dl, 0 */ tick(s,UINT32_C(0x57bff),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c01): { /* jmp 0x57c08 */ tick(s,UINT32_C(0x57c01),2); s->ip=UINT32_C(0x57c08);return; }
case UINT32_C(0x57c03): { /* mov dl, bl */ tick(s,UINT32_C(0x57c03),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c05): { /* and dl, 7 */ tick(s,UINT32_C(0x57c05),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c08): { /* push edx */ tick(s,UINT32_C(0x57c08),1); push(s,s->r[2],32); }
case UINT32_C(0x57c09): { /* dec dl */ tick(s,UINT32_C(0x57c09),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c0b): { /* jl 0x57c12 */ tick(s,UINT32_C(0x57c0b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x57c12);return;} }
case UINT32_C(0x57c0d): { /* wait  */ tick(s,UINT32_C(0x57c0d),1);  }
case UINT32_C(0x57c0e): { /* fincstp  */ tick(s,UINT32_C(0x57c0e),2); s->top=(s->top+1)&7; }
case UINT32_C(0x57c10): { /* jmp 0x57c09 */ tick(s,UINT32_C(0x57c10),2); s->ip=UINT32_C(0x57c09);return; }
case UINT32_C(0x57c12): { /* wait  */ tick(s,UINT32_C(0x57c12),1);  }
case UINT32_C(0x57c13): { /* fstp st(0) */ tick(s,UINT32_C(0x57c13),2); s->fp[(s->top+0)&7]=s->fp[s->top];fp_pop(s); }
case UINT32_C(0x57c15): { /* wait  */ tick(s,UINT32_C(0x57c15),1);  }
case UINT32_C(0x57c16): { /* fld xword ptr [esi] */ tick(s,UINT32_C(0x57c16),2); fp_push(s,fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),10)); }
case UINT32_C(0x57c18): { /* pop edx */ tick(s,UINT32_C(0x57c18),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x57c19): { /* dec dl */ tick(s,UINT32_C(0x57c19),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c1b): { /* jl 0x57c22 */ tick(s,UINT32_C(0x57c1b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x57c22);return;} }
case UINT32_C(0x57c1d): { /* wait  */ tick(s,UINT32_C(0x57c1d),1);  }
case UINT32_C(0x57c1e): { /* fdecstp  */ tick(s,UINT32_C(0x57c1e),2); s->top=(s->top-1)&7; }
case UINT32_C(0x57c20): { /* jmp 0x57c19 */ tick(s,UINT32_C(0x57c20),2); s->ip=UINT32_C(0x57c19);return; }
case UINT32_C(0x57c22): { /* ret  */ tick(s,UINT32_C(0x57c22),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57c23): { /* test bl, 4 */ tick(s,UINT32_C(0x57c23),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x57c26): { /* je 0x57c2e */ tick(s,UINT32_C(0x57c26),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57c2e);return;} }
case UINT32_C(0x57c28): { /* wait  */ tick(s,UINT32_C(0x57c28),1);  }
case UINT32_C(0x57c29): { /* fst qword ptr es:[edi] */ tick(s,UINT32_C(0x57c29),3); fp_store(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),8,s->fp[s->top]); }
case UINT32_C(0x57c2c): { /* jmp 0x57c32 */ tick(s,UINT32_C(0x57c2c),2); s->ip=UINT32_C(0x57c32);return; }
case UINT32_C(0x57c2e): { /* wait  */ tick(s,UINT32_C(0x57c2e),1);  }
case UINT32_C(0x57c2f): { /* fst dword ptr es:[edi] */ tick(s,UINT32_C(0x57c2f),3); fp_store(s,(sb(s,0)+(UINT32_C(0x0) + s->r[7])),4,s->fp[s->top]); }
case UINT32_C(0x57c32): { /* ret  */ tick(s,UINT32_C(0x57c32),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57c33): { /* push ecx */ tick(s,UINT32_C(0x57c33),1); push(s,s->r[1],32); }
case UINT32_C(0x57c34): { /* test ebx, ebx */ tick(s,UINT32_C(0x57c34),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x57c36): { /* jne 0x57c3c */ tick(s,UINT32_C(0x57c36),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57c3c);return;} }
case UINT32_C(0x57c38): { /* xor eax, eax */ tick(s,UINT32_C(0x57c38),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57c3a): { /* jmp 0x57c73 */ tick(s,UINT32_C(0x57c3a),2); s->ip=UINT32_C(0x57c73);return; }
case UINT32_C(0x57c3c): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x57c3c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c3e): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x57c3e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57c40): { /* cmp cl, 0x41 */ tick(s,UINT32_C(0x57c40),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x57c43): { /* jb 0x57c4d */ tick(s,UINT32_C(0x57c43),2); if((s->flags&CF)){s->ip=UINT32_C(0x57c4d);return;} }
case UINT32_C(0x57c45): { /* cmp cl, 0x5a */ tick(s,UINT32_C(0x57c45),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x57c48): { /* ja 0x57c4d */ tick(s,UINT32_C(0x57c48),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x57c4d);return;} }
case UINT32_C(0x57c4a): { /* add cl, 0x20 */ tick(s,UINT32_C(0x57c4a),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c4d): { /* cmp ch, 0x41 */ tick(s,UINT32_C(0x57c4d),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x57c50): { /* jb 0x57c5a */ tick(s,UINT32_C(0x57c50),2); if((s->flags&CF)){s->ip=UINT32_C(0x57c5a);return;} }
case UINT32_C(0x57c52): { /* cmp ch, 0x5a */ tick(s,UINT32_C(0x57c52),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x57c55): { /* ja 0x57c5a */ tick(s,UINT32_C(0x57c55),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x57c5a);return;} }
case UINT32_C(0x57c57): { /* add ch, 0x20 */ tick(s,UINT32_C(0x57c57),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57c5a): { /* cmp cl, ch */ tick(s,UINT32_C(0x57c5a),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x57c5c): { /* je 0x57c6a */ tick(s,UINT32_C(0x57c5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57c6a);return;} }
case UINT32_C(0x57c5e): { /* xor eax, eax */ tick(s,UINT32_C(0x57c5e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57c60): { /* xor edx, edx */ tick(s,UINT32_C(0x57c60),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x57c62): { /* mov al, cl */ tick(s,UINT32_C(0x57c62),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c64): { /* mov dl, ch */ tick(s,UINT32_C(0x57c64),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c66): { /* sub eax, edx */ tick(s,UINT32_C(0x57c66),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57c68): { /* jmp 0x57c73 */ tick(s,UINT32_C(0x57c68),2); s->ip=UINT32_C(0x57c73);return; }
case UINT32_C(0x57c6a): { /* test ch, ch */ tick(s,UINT32_C(0x57c6a),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x57c6c): { /* je 0x57c38 */ tick(s,UINT32_C(0x57c6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57c38);return;} }
case UINT32_C(0x57c6e): { /* dec ebx */ tick(s,UINT32_C(0x57c6e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x57c6f): { /* inc edx */ tick(s,UINT32_C(0x57c6f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x57c70): { /* inc eax */ tick(s,UINT32_C(0x57c70),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x57c71): { /* jmp 0x57c34 */ tick(s,UINT32_C(0x57c71),2); s->ip=UINT32_C(0x57c34);return; }
case UINT32_C(0x57c73): { /* pop ecx */ tick(s,UINT32_C(0x57c73),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x57c74): { /* ret  */ tick(s,UINT32_C(0x57c74),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57c78): { /* push ds */ tick(s,UINT32_C(0x57c78),1); push(s,s->seg[3],32); }
case UINT32_C(0x57c79): { /* mov ah, 0x35 */ tick(s,UINT32_C(0x57c79),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x35)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57c7b): { /* mov al, byte ptr [0x6b6e0] */ tick(s,UINT32_C(0x57c7b),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e0))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c80): { /* int 0x21 */ tick(s,UINT32_C(0x57c80),2); interrupt_guest(s,rd(s,UINT32_C(0x57c81),8));if(s->halted)return; }
case UINT32_C(0x57c82): { /* mov dword ptr [0x6b4ae], ebx */ tick(s,UINT32_C(0x57c82),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4ae))),s->r[3],32); }
case UINT32_C(0x57c88): { /* mov word ptr [0x6b4ac], es */ tick(s,UINT32_C(0x57c88),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4ac))),s->seg[0],16); }
case UINT32_C(0x57c8e): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x57c8e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57c90): { /* mov al, byte ptr [0x6b6e0] */ tick(s,UINT32_C(0x57c90),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e0))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57c95): { /* mov edx, cs */ tick(s,UINT32_C(0x57c95),2); s->r[2]=(s->seg[1]); }
case UINT32_C(0x57c97): { /* mov ds, edx */ tick(s,UINT32_C(0x57c97),2); s->seg[3]=(uint16_t)(s->r[2]); }
case UINT32_C(0x57c99): { /* lea edx, [0x579f3] */ tick(s,UINT32_C(0x57c99),6); s->r[2]=((UINT32_C(0x579f3))); }
case UINT32_C(0x57c9f): { /* int 0x21 */ tick(s,UINT32_C(0x57c9f),2); interrupt_guest(s,rd(s,UINT32_C(0x57ca0),8));if(s->halted)return; }
case UINT32_C(0x57ca1): { /* pop ds */ tick(s,UINT32_C(0x57ca1),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57ca2): { /* ret  */ tick(s,UINT32_C(0x57ca2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57ca3): { /* push ds */ tick(s,UINT32_C(0x57ca3),1); push(s,s->seg[3],32); }
case UINT32_C(0x57ca4): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x57ca4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57ca6): { /* mov al, byte ptr [0x6b6e0] */ tick(s,UINT32_C(0x57ca6),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e0))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57cab): { /* mov edx, dword ptr [0x6b4ae] */ tick(s,UINT32_C(0x57cab),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b4ae))),32)); }
case UINT32_C(0x57cb1): { /* mov ds, word ptr [0x6b4ac] */ tick(s,UINT32_C(0x57cb1),6); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6b4ac))),16)); }
case UINT32_C(0x57cb7): { /* int 0x21 */ tick(s,UINT32_C(0x57cb7),2); interrupt_guest(s,rd(s,UINT32_C(0x57cb8),8));if(s->halted)return; }
case UINT32_C(0x57cb9): { /* pop ds */ tick(s,UINT32_C(0x57cb9),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57cba): { /* ret  */ tick(s,UINT32_C(0x57cba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57cbc): { /* push ds */ tick(s,UINT32_C(0x57cbc),1); push(s,s->seg[3],32); }
case UINT32_C(0x57cbd): { /* mov ah, 0x35 */ tick(s,UINT32_C(0x57cbd),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x35)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57cbf): { /* mov al, byte ptr [0x6b6e2] */ tick(s,UINT32_C(0x57cbf),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e2))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57cc4): { /* int 0x21 */ tick(s,UINT32_C(0x57cc4),2); interrupt_guest(s,rd(s,UINT32_C(0x57cc5),8));if(s->halted)return; }
case UINT32_C(0x57cc6): { /* mov dword ptr [0x6b4ae], ebx */ tick(s,UINT32_C(0x57cc6),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4ae))),s->r[3],32); }
case UINT32_C(0x57ccc): { /* mov word ptr [0x6b4ac], es */ tick(s,UINT32_C(0x57ccc),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4ac))),s->seg[0],16); }
case UINT32_C(0x57cd2): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x57cd2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57cd4): { /* mov al, byte ptr [0x6b6e2] */ tick(s,UINT32_C(0x57cd4),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e2))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57cd9): { /* cmp byte ptr [0x6b6e3], 0x20 */ tick(s,UINT32_C(0x57cd9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b6e3))),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x57ce0): { /* jne 0x57cea */ tick(s,UINT32_C(0x57ce0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57cea);return;} }
case UINT32_C(0x57ce2): { /* lea edx, [0x579e6] */ tick(s,UINT32_C(0x57ce2),6); s->r[2]=((UINT32_C(0x579e6))); }
case UINT32_C(0x57ce8): { /* jmp 0x57cf0 */ tick(s,UINT32_C(0x57ce8),2); s->ip=UINT32_C(0x57cf0);return; }
case UINT32_C(0x57cea): { /* lea edx, [0x579f3] */ tick(s,UINT32_C(0x57cea),6); s->r[2]=((UINT32_C(0x579f3))); }
case UINT32_C(0x57cf0): { /* mov ebx, cs */ tick(s,UINT32_C(0x57cf0),2); s->r[3]=(s->seg[1]); }
case UINT32_C(0x57cf2): { /* mov ds, ebx */ tick(s,UINT32_C(0x57cf2),2); s->seg[3]=(uint16_t)(s->r[3]); }
case UINT32_C(0x57cf4): { /* int 0x21 */ tick(s,UINT32_C(0x57cf4),2); interrupt_guest(s,rd(s,UINT32_C(0x57cf5),8));if(s->halted)return; }
case UINT32_C(0x57cf6): { /* pop ds */ tick(s,UINT32_C(0x57cf6),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57cf7): { /* ret  */ tick(s,UINT32_C(0x57cf7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57cf8): { /* push ds */ tick(s,UINT32_C(0x57cf8),1); push(s,s->seg[3],32); }
case UINT32_C(0x57cf9): { /* mov ah, 0x25 */ tick(s,UINT32_C(0x57cf9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x25)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x57cfb): { /* mov al, byte ptr [0x6b6e2] */ tick(s,UINT32_C(0x57cfb),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e2))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57d00): { /* mov edx, dword ptr [0x6b4ae] */ tick(s,UINT32_C(0x57d00),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b4ae))),32)); }
case UINT32_C(0x57d06): { /* mov ds, word ptr [0x6b4ac] */ tick(s,UINT32_C(0x57d06),6); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6b4ac))),16)); }
case UINT32_C(0x57d0c): { /* int 0x21 */ tick(s,UINT32_C(0x57d0c),2); interrupt_guest(s,rd(s,UINT32_C(0x57d0d),8));if(s->halted)return; }
case UINT32_C(0x57d0e): { /* pop ds */ tick(s,UINT32_C(0x57d0e),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57d0f): { /* ret  */ tick(s,UINT32_C(0x57d0f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57d10): { /* mov ax, 0x204 */ tick(s,UINT32_C(0x57d10),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x204)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57d14): { /* mov bl, byte ptr [0x6b6e0] */ tick(s,UINT32_C(0x57d14),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e0))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57d1a): { /* int 0x31 */ tick(s,UINT32_C(0x57d1a),2); interrupt_guest(s,rd(s,UINT32_C(0x57d1b),8));if(s->halted)return; }
case UINT32_C(0x57d1c): { /* mov dword ptr [0x6b4ae], edx */ tick(s,UINT32_C(0x57d1c),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4ae))),s->r[2],32); }
case UINT32_C(0x57d22): { /* mov word ptr [0x6b4ac], cx */ tick(s,UINT32_C(0x57d22),7); wr(s,(sb(s,3)+(UINT32_C(0x6b4ac))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x57d29): { /* mov ax, 0x200 */ tick(s,UINT32_C(0x57d29),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57d2d): { /* mov bl, byte ptr [0x6b6e0] */ tick(s,UINT32_C(0x57d2d),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e0))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57d33): { /* int 0x31 */ tick(s,UINT32_C(0x57d33),2); interrupt_guest(s,rd(s,UINT32_C(0x57d34),8));if(s->halted)return; }
case UINT32_C(0x57d35): { /* shl ecx, 0x10 */ tick(s,UINT32_C(0x57d35),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x57d38): { /* mov cx, dx */ tick(s,UINT32_C(0x57d38),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57d3b): { /* mov dword ptr [0x6b4b2], ecx */ tick(s,UINT32_C(0x57d3b),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4b2))),s->r[1],32); }
case UINT32_C(0x57d41): { /* mov ecx, cs */ tick(s,UINT32_C(0x57d41),2); s->r[1]=(s->seg[1]); }
case UINT32_C(0x57d43): { /* cmp byte ptr [0x6b6e3], 0x20 */ tick(s,UINT32_C(0x57d43),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b6e3))),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x57d4a): { /* jne 0x57d54 */ tick(s,UINT32_C(0x57d4a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57d54);return;} }
case UINT32_C(0x57d4c): { /* lea edx, [0x579e6] */ tick(s,UINT32_C(0x57d4c),6); s->r[2]=((UINT32_C(0x579e6))); }
case UINT32_C(0x57d52): { /* jmp 0x57d5a */ tick(s,UINT32_C(0x57d52),2); s->ip=UINT32_C(0x57d5a);return; }
case UINT32_C(0x57d54): { /* lea edx, [0x579f3] */ tick(s,UINT32_C(0x57d54),6); s->r[2]=((UINT32_C(0x579f3))); }
case UINT32_C(0x57d5a): { /* mov ax, 0x205 */ tick(s,UINT32_C(0x57d5a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x205)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57d5e): { /* mov bl, byte ptr [0x6b6e0] */ tick(s,UINT32_C(0x57d5e),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6b6e0))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57d64): { /* int 0x31 */ tick(s,UINT32_C(0x57d64),2); interrupt_guest(s,rd(s,UINT32_C(0x57d65),8));if(s->halted)return; }
case UINT32_C(0x57d66): { /* ret  */ tick(s,UINT32_C(0x57d66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57d67): { /* ret  */ tick(s,UINT32_C(0x57d67),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57d68): { /* push ds */ tick(s,UINT32_C(0x57d68),1); push(s,s->seg[3],32); }
case UINT32_C(0x57d69): { /* cmp byte ptr [0x6b6e3], 0x20 */ tick(s,UINT32_C(0x57d69),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b6e3))),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x57d70): { /* jne 0x57d7a */ tick(s,UINT32_C(0x57d70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57d7a);return;} }
case UINT32_C(0x57d72): { /* lea edx, [0x579e6] */ tick(s,UINT32_C(0x57d72),6); s->r[2]=((UINT32_C(0x579e6))); }
case UINT32_C(0x57d78): { /* jmp 0x57d80 */ tick(s,UINT32_C(0x57d78),2); s->ip=UINT32_C(0x57d80);return; }
case UINT32_C(0x57d7a): { /* lea edx, [0x579f3] */ tick(s,UINT32_C(0x57d7a),6); s->r[2]=((UINT32_C(0x579f3))); }
case UINT32_C(0x57d80): { /* cmp byte ptr [0x6b41e], 3 */ tick(s,UINT32_C(0x57d80),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x57d87): { /* jae 0x57da6 */ tick(s,UINT32_C(0x57d87),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x57da6);return;} }
case UINT32_C(0x57d89): { /* mov cl, 0x50 */ tick(s,UINT32_C(0x57d89),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x50)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57d8b): { /* mov ax, 0x2503 */ tick(s,UINT32_C(0x57d8b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2503)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57d8f): { /* int 0x21 */ tick(s,UINT32_C(0x57d8f),2); interrupt_guest(s,rd(s,UINT32_C(0x57d90),8));if(s->halted)return; }
case UINT32_C(0x57d91): { /* push ebx */ tick(s,UINT32_C(0x57d91),1); push(s,s->r[3],32); }
case UINT32_C(0x57d92): { /* mov ax, 0x2502 */ tick(s,UINT32_C(0x57d92),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2502)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57d96): { /* int 0x21 */ tick(s,UINT32_C(0x57d96),2); interrupt_guest(s,rd(s,UINT32_C(0x57d97),8));if(s->halted)return; }
case UINT32_C(0x57d98): { /* push ebx */ tick(s,UINT32_C(0x57d98),1); push(s,s->r[3],32); }
case UINT32_C(0x57d99): { /* push es */ tick(s,UINT32_C(0x57d99),1); push(s,s->seg[0],32); }
case UINT32_C(0x57d9a): { /* push ds */ tick(s,UINT32_C(0x57d9a),1); push(s,s->seg[3],32); }
case UINT32_C(0x57d9b): { /* mov eax, cs */ tick(s,UINT32_C(0x57d9b),2); s->r[0]=(s->seg[1]); }
case UINT32_C(0x57d9d): { /* mov ds, eax */ tick(s,UINT32_C(0x57d9d),2); s->seg[3]=(uint16_t)(s->r[0]); }
case UINT32_C(0x57d9f): { /* mov ax, 0x2506 */ tick(s,UINT32_C(0x57d9f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2506)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57da3): { /* int 0x21 */ tick(s,UINT32_C(0x57da3),2); interrupt_guest(s,rd(s,UINT32_C(0x57da4),8));if(s->halted)return; }
case UINT32_C(0x57da5): { /* pop ds */ tick(s,UINT32_C(0x57da5),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57da6): { /* mov ax, 0x250c */ tick(s,UINT32_C(0x57da6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x250c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57daa): { /* int 0x21 */ tick(s,UINT32_C(0x57daa),2); interrupt_guest(s,rd(s,UINT32_C(0x57dab),8));if(s->halted)return; }
case UINT32_C(0x57dac): { /* mov cl, ah */ tick(s,UINT32_C(0x57dac),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57dae): { /* add cl, byte ptr [0x6b6e1] */ tick(s,UINT32_C(0x57dae),6); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6b6e1))),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57db4): { /* sub cl, 8 */ tick(s,UINT32_C(0x57db4),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57db7): { /* mov ax, 0x2502 */ tick(s,UINT32_C(0x57db7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2502)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57dbb): { /* int 0x21 */ tick(s,UINT32_C(0x57dbb),2); interrupt_guest(s,rd(s,UINT32_C(0x57dbc),8));if(s->halted)return; }
case UINT32_C(0x57dbd): { /* mov dword ptr [0x6b4ae], ebx */ tick(s,UINT32_C(0x57dbd),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4ae))),s->r[3],32); }
case UINT32_C(0x57dc3): { /* mov word ptr [0x6b4ac], es */ tick(s,UINT32_C(0x57dc3),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4ac))),s->seg[0],16); }
case UINT32_C(0x57dc9): { /* mov ax, 0x2503 */ tick(s,UINT32_C(0x57dc9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2503)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57dcd): { /* int 0x21 */ tick(s,UINT32_C(0x57dcd),2); interrupt_guest(s,rd(s,UINT32_C(0x57dce),8));if(s->halted)return; }
case UINT32_C(0x57dcf): { /* mov dword ptr [0x6b4b2], ebx */ tick(s,UINT32_C(0x57dcf),6); wr(s,(sb(s,3)+(UINT32_C(0x6b4b2))),s->r[3],32); }
case UINT32_C(0x57dd5): { /* cmp byte ptr [0x6b41e], 3 */ tick(s,UINT32_C(0x57dd5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41e))),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x57ddc): { /* jae 0x57e1c */ tick(s,UINT32_C(0x57ddc),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x57e1c);return;} }
case UINT32_C(0x57dde): { /* sub esp, 8 */ tick(s,UINT32_C(0x57dde),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x57de1): { /* sidt [esp] */ tick(s,UINT32_C(0x57de1),4); uint32_t a=(sb(s,2)+(UINT32_C(0x0) + s->r[4]));wr(s,a,2047,16);wr(s,a+2,0x92000,32); }
case UINT32_C(0x57de5): { /* mov ax, 0x60 */ tick(s,UINT32_C(0x57de5),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x60)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57de9): { /* mov es, eax */ tick(s,UINT32_C(0x57de9),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x57deb): { /* mov ebx, dword ptr [esp + 2] */ tick(s,UINT32_C(0x57deb),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),32)); }
case UINT32_C(0x57def): { /* add esp, 8 */ tick(s,UINT32_C(0x57def),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x57df2): { /* mov eax, dword ptr es:[ebx + 0x280] */ tick(s,UINT32_C(0x57df2),7); s->r[0]=(rd(s,(sb(s,0)+(UINT32_C(0x280) + s->r[3])),32)); }
case UINT32_C(0x57df9): { /* mov edx, dword ptr es:[ebx + 0x284] */ tick(s,UINT32_C(0x57df9),7); s->r[2]=(rd(s,(sb(s,0)+(UINT32_C(0x284) + s->r[3])),32)); }
case UINT32_C(0x57e00): { /* movzx ecx, cl */ tick(s,UINT32_C(0x57e00),3); s->r[1]=(((s->r[1] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x57e03): { /* shl ecx, 3 */ tick(s,UINT32_C(0x57e03),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x57e06): { /* mov dword ptr es:[ebx + ecx], eax */ tick(s,UINT32_C(0x57e06),4); wr(s,(sb(s,0)+(UINT32_C(0x0) + s->r[3] + (s->r[1] * 1u))),s->r[0],32); }
case UINT32_C(0x57e0a): { /* mov dword ptr es:[ebx + ecx + 4], edx */ tick(s,UINT32_C(0x57e0a),5); wr(s,(sb(s,0)+(UINT32_C(0x4) + s->r[3] + (s->r[1] * 1u))),s->r[2],32); }
case UINT32_C(0x57e0f): { /* mov cl, 0x50 */ tick(s,UINT32_C(0x57e0f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x50)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57e11): { /* pop ds */ tick(s,UINT32_C(0x57e11),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57e12): { /* pop edx */ tick(s,UINT32_C(0x57e12),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x57e13): { /* pop ebx */ tick(s,UINT32_C(0x57e13),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x57e14): { /* mov ax, 0x2507 */ tick(s,UINT32_C(0x57e14),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2507)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57e18): { /* int 0x21 */ tick(s,UINT32_C(0x57e18),2); interrupt_guest(s,rd(s,UINT32_C(0x57e19),8));if(s->halted)return; }
case UINT32_C(0x57e1a): { /* jmp 0x57e26 */ tick(s,UINT32_C(0x57e1a),2); s->ip=UINT32_C(0x57e26);return; }
case UINT32_C(0x57e1c): { /* mov eax, cs */ tick(s,UINT32_C(0x57e1c),2); s->r[0]=(s->seg[1]); }
case UINT32_C(0x57e1e): { /* mov ds, eax */ tick(s,UINT32_C(0x57e1e),2); s->seg[3]=(uint16_t)(s->r[0]); }
case UINT32_C(0x57e20): { /* mov ax, 0x2506 */ tick(s,UINT32_C(0x57e20),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2506)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57e24): { /* int 0x21 */ tick(s,UINT32_C(0x57e24),2); interrupt_guest(s,rd(s,UINT32_C(0x57e25),8));if(s->halted)return; }
case UINT32_C(0x57e26): { /* pop ds */ tick(s,UINT32_C(0x57e26),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57e27): { /* ret  */ tick(s,UINT32_C(0x57e27),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57e28): { /* push ds */ tick(s,UINT32_C(0x57e28),1); push(s,s->seg[3],32); }
case UINT32_C(0x57e29): { /* mov ax, 0x250c */ tick(s,UINT32_C(0x57e29),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x250c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57e2d): { /* int 0x21 */ tick(s,UINT32_C(0x57e2d),2); interrupt_guest(s,rd(s,UINT32_C(0x57e2e),8));if(s->halted)return; }
case UINT32_C(0x57e2f): { /* mov cl, ah */ tick(s,UINT32_C(0x57e2f),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57e31): { /* add cl, byte ptr [0x6b6e1] */ tick(s,UINT32_C(0x57e31),6); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6b6e1))),8),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57e37): { /* sub cl, 8 */ tick(s,UINT32_C(0x57e37),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57e3a): { /* mov ebx, dword ptr [0x6b4b2] */ tick(s,UINT32_C(0x57e3a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b4b2))),32)); }
case UINT32_C(0x57e40): { /* mov edx, dword ptr [0x6b4ae] */ tick(s,UINT32_C(0x57e40),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b4ae))),32)); }
case UINT32_C(0x57e46): { /* mov ds, word ptr [0x6b4ac] */ tick(s,UINT32_C(0x57e46),6); s->seg[3]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6b4ac))),16)); }
case UINT32_C(0x57e4c): { /* mov ax, 0x2507 */ tick(s,UINT32_C(0x57e4c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2507)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57e50): { /* int 0x21 */ tick(s,UINT32_C(0x57e50),2); interrupt_guest(s,rd(s,UINT32_C(0x57e51),8));if(s->halted)return; }
case UINT32_C(0x57e52): { /* pop ds */ tick(s,UINT32_C(0x57e52),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x57e53): { /* ret  */ tick(s,UINT32_C(0x57e53),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57e54): { /* push ebx */ tick(s,UINT32_C(0x57e54),1); push(s,s->r[3],32); }
case UINT32_C(0x57e55): { /* push ecx */ tick(s,UINT32_C(0x57e55),1); push(s,s->r[1],32); }
case UINT32_C(0x57e56): { /* push edx */ tick(s,UINT32_C(0x57e56),1); push(s,s->r[2],32); }
case UINT32_C(0x57e57): { /* push esi */ tick(s,UINT32_C(0x57e57),1); push(s,s->r[6],32); }
case UINT32_C(0x57e58): { /* push edi */ tick(s,UINT32_C(0x57e58),1); push(s,s->r[7],32); }
case UINT32_C(0x57e59): { /* push es */ tick(s,UINT32_C(0x57e59),1); push(s,s->seg[0],32); }
case UINT32_C(0x57e5a): { /* push fs */ tick(s,UINT32_C(0x57e5a),2); push(s,s->seg[4],32); }
case UINT32_C(0x57e5c): { /* cmp dword ptr [0x6b6d4], 0 */ tick(s,UINT32_C(0x57e5c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b6d4))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x57e63): { /* jne 0x57f1e */ tick(s,UINT32_C(0x57e63),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57f1e);return;} }
case UINT32_C(0x57e69): { /* mov fs, word ptr [0x6b424] */ tick(s,UINT32_C(0x57e69),6); s->seg[4]=(uint16_t)(rd(s,(sb(s,3)+(UINT32_C(0x6b424))),16)); }
case UINT32_C(0x57e6f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x57e6f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x57e71): { /* mov eax, fs */ tick(s,UINT32_C(0x57e71),2); s->r[0]=(s->seg[4]); }
case UINT32_C(0x57e73): { /* mov edi, dword ptr [0x6b420] */ tick(s,UINT32_C(0x57e73),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6b420))),32)); }
case UINT32_C(0x57e79): { /* mov es, eax */ tick(s,UINT32_C(0x57e79),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x57e7b): { /* mov eax, edi */ tick(s,UINT32_C(0x57e7b),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x57e7d): { /* cmp byte ptr es:[eax], 0 */ tick(s,UINT32_C(0x57e7d),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57e81): { /* je 0x57e95 */ tick(s,UINT32_C(0x57e81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57e95);return;} }
case UINT32_C(0x57e83): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x57e83),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x57e86): { /* cmp byte ptr es:[eax], 0 */ tick(s,UINT32_C(0x57e86),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57e8a): { /* je 0x57e90 */ tick(s,UINT32_C(0x57e8a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57e90);return;} }
case UINT32_C(0x57e8c): { /* mov eax, edx */ tick(s,UINT32_C(0x57e8c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x57e8e): { /* jmp 0x57e83 */ tick(s,UINT32_C(0x57e8e),2); s->ip=UINT32_C(0x57e83);return; }
case UINT32_C(0x57e90): { /* mov eax, edx */ tick(s,UINT32_C(0x57e90),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x57e92): { /* inc ebx */ tick(s,UINT32_C(0x57e92),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x57e93): { /* jmp 0x57e7d */ tick(s,UINT32_C(0x57e93),2); s->ip=UINT32_C(0x57e7d);return; }
case UINT32_C(0x57e95): { /* sub eax, edi */ tick(s,UINT32_C(0x57e95),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57e97): { /* jne 0x57e9e */ tick(s,UINT32_C(0x57e97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57e9e);return;} }
case UINT32_C(0x57e99): { /* mov eax, 1 */ tick(s,UINT32_C(0x57e99),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x57e9e): { /* call 0x53e4e */ tick(s,UINT32_C(0x57e9e),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x57ea3),32);s->ip=target;return; }
case UINT32_C(0x57ea3): { /* mov ecx, eax */ tick(s,UINT32_C(0x57ea3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x57ea5): { /* mov edx, eax */ tick(s,UINT32_C(0x57ea5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x57ea7): { /* test eax, eax */ tick(s,UINT32_C(0x57ea7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57ea9): { /* je 0x57f1e */ tick(s,UINT32_C(0x57ea9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x57f1e);return;} }
case UINT32_C(0x57eaf): { /* mov eax, ebx */ tick(s,UINT32_C(0x57eaf),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x57eb1): { /* shl eax, 2 */ tick(s,UINT32_C(0x57eb1),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x57eb4): { /* add eax, 4 */ tick(s,UINT32_C(0x57eb4),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57eb7): { /* add eax, ebx */ tick(s,UINT32_C(0x57eb7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57eb9): { /* call 0x53e4e */ tick(s,UINT32_C(0x57eb9),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x57ebe),32);s->ip=target;return; }
case UINT32_C(0x57ebe): { /* test eax, eax */ tick(s,UINT32_C(0x57ebe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x57ec0): { /* je 0x57f17 */ tick(s,UINT32_C(0x57ec0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57f17);return;} }
case UINT32_C(0x57ec2): { /* mov dword ptr [0x6b6d4], eax */ tick(s,UINT32_C(0x57ec2),5); wr(s,(sb(s,3)+(UINT32_C(0x6b6d4))),s->r[0],32); }
case UINT32_C(0x57ec7): { /* xor esi, esi */ tick(s,UINT32_C(0x57ec7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x57ec9): { /* mov eax, fs */ tick(s,UINT32_C(0x57ec9),2); s->r[0]=(s->seg[4]); }
case UINT32_C(0x57ecb): { /* xor ecx, ecx */ tick(s,UINT32_C(0x57ecb),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x57ecd): { /* mov es, eax */ tick(s,UINT32_C(0x57ecd),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x57ecf): { /* mov eax, edi */ tick(s,UINT32_C(0x57ecf),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x57ed1): { /* cmp byte ptr es:[eax], 0 */ tick(s,UINT32_C(0x57ed1),4); uint32_t a=rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57ed5): { /* je 0x57ef1 */ tick(s,UINT32_C(0x57ed5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57ef1);return;} }
case UINT32_C(0x57ed7): { /* mov ebx, dword ptr [0x6b6d4] */ tick(s,UINT32_C(0x57ed7),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b6d4))),32)); }
case UINT32_C(0x57edd): { /* mov dword ptr [ecx + ebx], edx */ tick(s,UINT32_C(0x57edd),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 1u))),s->r[2],32); }
case UINT32_C(0x57ee0): { /* mov bl, byte ptr es:[eax] */ tick(s,UINT32_C(0x57ee0),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57ee3): { /* inc eax */ tick(s,UINT32_C(0x57ee3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x57ee4): { /* mov byte ptr [edx], bl */ tick(s,UINT32_C(0x57ee4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x57ee6): { /* inc edx */ tick(s,UINT32_C(0x57ee6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x57ee7): { /* test bl, bl */ tick(s,UINT32_C(0x57ee7),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x57ee9): { /* jne 0x57ee0 */ tick(s,UINT32_C(0x57ee9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57ee0);return;} }
case UINT32_C(0x57eeb): { /* add ecx, 4 */ tick(s,UINT32_C(0x57eeb),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x57eee): { /* inc esi */ tick(s,UINT32_C(0x57eee),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x57eef): { /* jmp 0x57ed1 */ tick(s,UINT32_C(0x57eef),2); s->ip=UINT32_C(0x57ed1);return; }
case UINT32_C(0x57ef1): { /* mov eax, dword ptr [0x6b6d4] */ tick(s,UINT32_C(0x57ef1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b6d4))),32)); }
case UINT32_C(0x57ef6): { /* mov dword ptr [ecx + eax], 0 */ tick(s,UINT32_C(0x57ef6),7); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),UINT32_C(0x0),32); }
case UINT32_C(0x57efd): { /* mov eax, dword ptr [0x6b6d4] */ tick(s,UINT32_C(0x57efd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b6d4))),32)); }
case UINT32_C(0x57f02): { /* add ecx, 4 */ tick(s,UINT32_C(0x57f02),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x57f05): { /* mov ebx, esi */ tick(s,UINT32_C(0x57f05),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x57f07): { /* add eax, ecx */ tick(s,UINT32_C(0x57f07),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57f09): { /* xor edx, edx */ tick(s,UINT32_C(0x57f09),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x57f0b): { /* mov dword ptr [0x6b6d8], eax */ tick(s,UINT32_C(0x57f0b),5); wr(s,(sb(s,3)+(UINT32_C(0x6b6d8))),s->r[0],32); }
case UINT32_C(0x57f10): { /* call 0x53c20 */ tick(s,UINT32_C(0x57f10),5); uint32_t target=UINT32_C(0x53c20);push(s,UINT32_C(0x57f15),32);s->ip=target;return; }
case UINT32_C(0x57f15): { /* jmp 0x57f1e */ tick(s,UINT32_C(0x57f15),2); s->ip=UINT32_C(0x57f1e);return; }
case UINT32_C(0x57f17): { /* mov eax, ecx */ tick(s,UINT32_C(0x57f17),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x57f19): { /* call 0x53eb9 */ tick(s,UINT32_C(0x57f19),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x57f1e),32);s->ip=target;return; }
case UINT32_C(0x57f1e): { /* pop fs */ tick(s,UINT32_C(0x57f1e),2); uint32_t v=pop(s,32);s->seg[4]=(uint16_t)(v); }
case UINT32_C(0x57f20): { /* pop es */ tick(s,UINT32_C(0x57f20),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x57f21): { /* pop edi */ tick(s,UINT32_C(0x57f21),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x57f22): { /* pop esi */ tick(s,UINT32_C(0x57f22),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x57f23): { /* pop edx */ tick(s,UINT32_C(0x57f23),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x57f24): { /* pop ecx */ tick(s,UINT32_C(0x57f24),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x57f25): { /* pop ebx */ tick(s,UINT32_C(0x57f25),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x57f26): { /* ret  */ tick(s,UINT32_C(0x57f26),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57f27): { /* wait  */ tick(s,UINT32_C(0x57f27),1);  }
case UINT32_C(0x57f28): { /* fnsave dword ptr [eax] */ tick(s,UINT32_C(0x57f28),2); fail(s,"unsupported fnsave"); }
case UINT32_C(0x57f2a): { /* wait  */ tick(s,UINT32_C(0x57f2a),1);  }
case UINT32_C(0x57f2b): { /* ret  */ tick(s,UINT32_C(0x57f2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57f2c): { /* frstor dword ptr [eax] */ tick(s,UINT32_C(0x57f2c),2); fail(s,"unsupported frstor"); }
case UINT32_C(0x57f2e): { /* wait  */ tick(s,UINT32_C(0x57f2e),1);  }
case UINT32_C(0x57f2f): { /* ret  */ tick(s,UINT32_C(0x57f2f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57f30): { /* cmp byte ptr [0x6b6dd], 0 */ tick(s,UINT32_C(0x57f30),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b6dd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57f37): { /* je 0x57f4d */ tick(s,UINT32_C(0x57f37),2); if((s->flags&ZF)){s->ip=UINT32_C(0x57f4d);return;} }
case UINT32_C(0x57f39): { /* mov dword ptr [0x6b6e8], 0x57f27 */ tick(s,UINT32_C(0x57f39),10); wr(s,(sb(s,3)+(UINT32_C(0x6b6e8))),UINT32_C(0x57f27),32); }
case UINT32_C(0x57f43): { /* mov dword ptr [0x6b6ec], 0x57f2c */ tick(s,UINT32_C(0x57f43),10); wr(s,(sb(s,3)+(UINT32_C(0x6b6ec))),UINT32_C(0x57f2c),32); }
case UINT32_C(0x57f4d): { /* movzx eax, word ptr [0x6b6f0] */ tick(s,UINT32_C(0x57f4d),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b6f0))),16)); }
case UINT32_C(0x57f54): { /* jmp 0x57fa4 */ tick(s,UINT32_C(0x57f54),5); s->ip=UINT32_C(0x57fa4);return; }
case UINT32_C(0x57f63): { /* push edx */ tick(s,UINT32_C(0x57f63),1); push(s,s->r[2],32); }
case UINT32_C(0x57f64): { /* cmp byte ptr [0x6b6dc], 0 */ tick(s,UINT32_C(0x57f64),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b6dc))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57f6b): { /* jne 0x57fa0 */ tick(s,UINT32_C(0x57f6b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57fa0);return;} }
case UINT32_C(0x57f6d): { /* xor dl, dl */ tick(s,UINT32_C(0x57f6d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57f6f): { /* mov byte ptr [0x6b6dd], dl */ tick(s,UINT32_C(0x57f6f),6); wr(s,(sb(s,3)+(UINT32_C(0x6b6dd))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x57f75): { /* sub eax, eax */ tick(s,UINT32_C(0x57f75),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x57f77): { /* push eax */ tick(s,UINT32_C(0x57f77),1); push(s,s->r[0],32); }
case UINT32_C(0x57f78): { /* fninit  */ tick(s,UINT32_C(0x57f78),2); s->top=0;s->fp_status=0;s->fp_control=0x37f; }
case UINT32_C(0x57f7a): { /* fnstcw word ptr [esp] */ tick(s,UINT32_C(0x57f7a),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->fp_control,16); }
case UINT32_C(0x57f7d): { /* pop eax */ tick(s,UINT32_C(0x57f7d),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x57f7e): { /* mov al, ah */ tick(s,UINT32_C(0x57f7e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57f80): { /* cmp al, 3 */ tick(s,UINT32_C(0x57f80),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x57f82): { /* jne 0x57f8b */ tick(s,UINT32_C(0x57f82),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57f8b);return;} }
case UINT32_C(0x57f84): { /* call 0x57f30 */ tick(s,UINT32_C(0x57f84),5); uint32_t target=UINT32_C(0x57f30);push(s,UINT32_C(0x57f89),32);s->ip=target;return; }
case UINT32_C(0x57f89): { /* mov dl, al */ tick(s,UINT32_C(0x57f89),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57f8b): { /* cmp byte ptr [0x6b41c], 0 */ tick(s,UINT32_C(0x57f8b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b41c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x57f92): { /* jne 0x57fa0 */ tick(s,UINT32_C(0x57f92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x57fa0);return;} }
case UINT32_C(0x57f94): { /* mov byte ptr [0x6b6dc], dl */ tick(s,UINT32_C(0x57f94),6); wr(s,(sb(s,3)+(UINT32_C(0x6b6dc))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x57f9a): { /* mov byte ptr [0x6b6dd], dl */ tick(s,UINT32_C(0x57f9a),6); wr(s,(sb(s,3)+(UINT32_C(0x6b6dd))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x57fa0): { /* pop edx */ tick(s,UINT32_C(0x57fa0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x57fa1): { /* ret  */ tick(s,UINT32_C(0x57fa1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57fa2): { /* ret  */ tick(s,UINT32_C(0x57fa2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x57fa4): { /* push ax */ tick(s,UINT32_C(0x57fa4),2); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x57fa6): { /* wait  */ tick(s,UINT32_C(0x57fa6),1);  }
case UINT32_C(0x57fa7): { /* fninit  */ tick(s,UINT32_C(0x57fa7),2); s->top=0;s->fp_status=0;s->fp_control=0x37f; }
case UINT32_C(0x57fa9): { /* fld1  */ tick(s,UINT32_C(0x57fa9),2); fp_push(s,1); }
case UINT32_C(0x57fab): { /* fldz  */ tick(s,UINT32_C(0x57fab),2); fp_push(s,0); }
case UINT32_C(0x57fad): { /* fdivp st(1) */ tick(s,UINT32_C(0x57fad),2); s->fp[(s->top+1)&7]=s->fp[(s->top+1)&7] / s->fp[s->top];fp_pop(s); }
case UINT32_C(0x57faf): { /* fld st(0) */ tick(s,UINT32_C(0x57faf),2); fp_push(s,s->fp[(s->top+0)&7]); }
case UINT32_C(0x57fb1): { /* fchs  */ tick(s,UINT32_C(0x57fb1),2); s->fp[s->top]=-s->fp[s->top]; }
case UINT32_C(0x57fb3): { /* fcompp  */ tick(s,UINT32_C(0x57fb3),2); fp_compare(s,s->fp[s->top],s->fp[(s->top+1)&7]);fp_pop(s);fp_pop(s); }
case UINT32_C(0x57fb5): { /* wait  */ tick(s,UINT32_C(0x57fb5),1);  }
case UINT32_C(0x57fb6): { /* fnstsw ax */ tick(s,UINT32_C(0x57fb6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->fp_status|(s->top<<11)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57fb8): { /* mov al, 2 */ tick(s,UINT32_C(0x57fb8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57fba): { /* sahf  */ tick(s,UINT32_C(0x57fba),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x57fbb): { /* je 0x57fc3 */ tick(s,UINT32_C(0x57fbb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x57fc3);return;} }
case UINT32_C(0x57fc1): { /* mov al, 3 */ tick(s,UINT32_C(0x57fc1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x57fc3): { /* wait  */ tick(s,UINT32_C(0x57fc3),1);  }
case UINT32_C(0x57fc4): { /* fninit  */ tick(s,UINT32_C(0x57fc4),2); s->top=0;s->fp_status=0;s->fp_control=0x37f; }
case UINT32_C(0x57fc6): { /* wait  */ tick(s,UINT32_C(0x57fc6),1);  }
case UINT32_C(0x57fc7): { /* fldcw word ptr [esp] */ tick(s,UINT32_C(0x57fc7),3); s->fp_control=(uint16_t)rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16); }
case UINT32_C(0x57fca): { /* xchg word ptr [esp], ax */ tick(s,UINT32_C(0x57fca),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff));wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57fce): { /* pop ax */ tick(s,UINT32_C(0x57fce),2); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x57fd0): { /* ret  */ tick(s,UINT32_C(0x57fd0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
