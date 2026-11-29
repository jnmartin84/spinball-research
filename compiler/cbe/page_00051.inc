static void page_51(CPU *s) { switch(s->ip) {
case UINT32_C(0x51001): { /* mov ebx, 1 */ tick(s,UINT32_C(0x51001),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x51006): { /* jmp 0x51019 */ tick(s,UINT32_C(0x51006),2); s->ip=UINT32_C(0x51019);return; }
case UINT32_C(0x51008): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51008),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5100e): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x5100e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x51011): { /* inc ebx */ tick(s,UINT32_C(0x51011),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x51012): { /* mov dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x51012),7); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x51019): { /* mov edx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51019),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x5101f): { /* movsx eax, bx */ tick(s,UINT32_C(0x5101f),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51022): { /* cmp eax, edx */ tick(s,UINT32_C(0x51022),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x51024): { /* jl 0x51008 */ tick(s,UINT32_C(0x51024),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51008);return;} }
case UINT32_C(0x51026): { /* pop ebp */ tick(s,UINT32_C(0x51026),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51027): { /* pop edx */ tick(s,UINT32_C(0x51027),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51028): { /* pop ebx */ tick(s,UINT32_C(0x51028),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51029): { /* ret  */ tick(s,UINT32_C(0x51029),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x5102c): { /* push ebx */ tick(s,UINT32_C(0x5102c),1); push(s,s->r[3],32); }
case UINT32_C(0x5102d): { /* push edx */ tick(s,UINT32_C(0x5102d),1); push(s,s->r[2],32); }
case UINT32_C(0x5102e): { /* push ebp */ tick(s,UINT32_C(0x5102e),1); push(s,s->r[5],32); }
case UINT32_C(0x5102f): { /* mov ebp, esp */ tick(s,UINT32_C(0x5102f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51031): { /* mov ebx, 1 */ tick(s,UINT32_C(0x51031),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x51036): { /* jmp 0x51046 */ tick(s,UINT32_C(0x51036),2); s->ip=UINT32_C(0x51046);return; }
case UINT32_C(0x51038): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51038),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5103e): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x5103e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x51041): { /* inc ebx */ tick(s,UINT32_C(0x51041),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x51042): { /* mov byte ptr [eax + 0x28], 1 */ tick(s,UINT32_C(0x51042),4); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x51046): { /* mov edx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51046),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x5104c): { /* movsx eax, bx */ tick(s,UINT32_C(0x5104c),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x5104f): { /* cmp eax, edx */ tick(s,UINT32_C(0x5104f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x51051): { /* jl 0x51038 */ tick(s,UINT32_C(0x51051),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51038);return;} }
case UINT32_C(0x51053): { /* pop ebp */ tick(s,UINT32_C(0x51053),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51054): { /* pop edx */ tick(s,UINT32_C(0x51054),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51055): { /* pop ebx */ tick(s,UINT32_C(0x51055),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51056): { /* ret  */ tick(s,UINT32_C(0x51056),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51058): { /* push ebx */ tick(s,UINT32_C(0x51058),1); push(s,s->r[3],32); }
case UINT32_C(0x51059): { /* push ecx */ tick(s,UINT32_C(0x51059),1); push(s,s->r[1],32); }
case UINT32_C(0x5105a): { /* push ebp */ tick(s,UINT32_C(0x5105a),1); push(s,s->r[5],32); }
case UINT32_C(0x5105b): { /* mov ebp, esp */ tick(s,UINT32_C(0x5105b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5105d): { /* mov ecx, eax */ tick(s,UINT32_C(0x5105d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5105f): { /* movsx ebx, ax */ tick(s,UINT32_C(0x5105f),3); s->r[3]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51062): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51062),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51067): { /* mov eax, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x51067),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x5106a): { /* mov ebx, dword ptr [eax + 0x20] */ tick(s,UINT32_C(0x5106a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32)); }
case UINT32_C(0x5106d): { /* test ebx, ebx */ tick(s,UINT32_C(0x5106d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x5106f): { /* je 0x5107c */ tick(s,UINT32_C(0x5106f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5107c);return;} }
case UINT32_C(0x51071): { /* cmp edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x51071),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x51074): { /* jne 0x5107c */ tick(s,UINT32_C(0x51074),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5107c);return;} }
case UINT32_C(0x51076): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x51076),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x51079): { /* mov dword ptr [eax + 0x20], edx */ tick(s,UINT32_C(0x51079),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),s->r[2],32); }
case UINT32_C(0x5107c): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x5107c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51083): { /* je 0x5108d */ tick(s,UINT32_C(0x51083),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5108d);return;} }
case UINT32_C(0x51085): { /* movsx eax, cx */ tick(s,UINT32_C(0x51085),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51088): { /* call 0x510c8 */ tick(s,UINT32_C(0x51088),5); uint32_t target=UINT32_C(0x510c8);push(s,UINT32_C(0x5108d),32);s->ip=target;return; }
case UINT32_C(0x5108d): { /* pop ebp */ tick(s,UINT32_C(0x5108d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5108e): { /* pop ecx */ tick(s,UINT32_C(0x5108e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x5108f): { /* pop ebx */ tick(s,UINT32_C(0x5108f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51090): { /* ret  */ tick(s,UINT32_C(0x51090),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51094): { /* push ebx */ tick(s,UINT32_C(0x51094),1); push(s,s->r[3],32); }
case UINT32_C(0x51095): { /* push edx */ tick(s,UINT32_C(0x51095),1); push(s,s->r[2],32); }
case UINT32_C(0x51096): { /* push ebp */ tick(s,UINT32_C(0x51096),1); push(s,s->r[5],32); }
case UINT32_C(0x51097): { /* mov ebp, esp */ tick(s,UINT32_C(0x51097),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51099): { /* mov ebx, 1 */ tick(s,UINT32_C(0x51099),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x5109e): { /* jmp 0x510b7 */ tick(s,UINT32_C(0x5109e),2); s->ip=UINT32_C(0x510b7);return; }
case UINT32_C(0x510a0): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x510a0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x510a6): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x510a6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x510a9): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x510a9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x510ad): { /* jne 0x510b6 */ tick(s,UINT32_C(0x510ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x510b6);return;} }
case UINT32_C(0x510af): { /* mov dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x510af),7); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x510b6): { /* inc ebx */ tick(s,UINT32_C(0x510b6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x510b7): { /* mov edx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x510b7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x510bd): { /* movsx eax, bx */ tick(s,UINT32_C(0x510bd),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x510c0): { /* cmp eax, edx */ tick(s,UINT32_C(0x510c0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x510c2): { /* jl 0x510a0 */ tick(s,UINT32_C(0x510c2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x510a0);return;} }
case UINT32_C(0x510c4): { /* pop ebp */ tick(s,UINT32_C(0x510c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x510c5): { /* pop edx */ tick(s,UINT32_C(0x510c5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x510c6): { /* pop ebx */ tick(s,UINT32_C(0x510c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x510c7): { /* ret  */ tick(s,UINT32_C(0x510c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x510c8): { /* push edx */ tick(s,UINT32_C(0x510c8),1); push(s,s->r[2],32); }
case UINT32_C(0x510c9): { /* push ebp */ tick(s,UINT32_C(0x510c9),1); push(s,s->r[5],32); }
case UINT32_C(0x510ca): { /* mov ebp, esp */ tick(s,UINT32_C(0x510ca),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x510cc): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x510cc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x510d2): { /* cwde  */ tick(s,UINT32_C(0x510d2),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x510d3): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x510d3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x510d6): { /* mov byte ptr [eax + 0x28], 0 */ tick(s,UINT32_C(0x510d6),4); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x510da): { /* pop ebp */ tick(s,UINT32_C(0x510da),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x510db): { /* pop edx */ tick(s,UINT32_C(0x510db),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x510dc): { /* ret  */ tick(s,UINT32_C(0x510dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x510e0): { /* push ebx */ tick(s,UINT32_C(0x510e0),1); push(s,s->r[3],32); }
case UINT32_C(0x510e1): { /* push edx */ tick(s,UINT32_C(0x510e1),1); push(s,s->r[2],32); }
case UINT32_C(0x510e2): { /* push ebp */ tick(s,UINT32_C(0x510e2),1); push(s,s->r[5],32); }
case UINT32_C(0x510e3): { /* mov ebp, esp */ tick(s,UINT32_C(0x510e3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x510e5): { /* mov ebx, 1 */ tick(s,UINT32_C(0x510e5),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x510ea): { /* jmp 0x5110d */ tick(s,UINT32_C(0x510ea),2); s->ip=UINT32_C(0x5110d);return; }
case UINT32_C(0x510ec): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x510ec),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x510f2): { /* shl eax, 2 */ tick(s,UINT32_C(0x510f2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x510f5): { /* add eax, edx */ tick(s,UINT32_C(0x510f5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x510f7): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x510f7),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x510f9): { /* cmp byte ptr [edx + 0x1b], 2 */ tick(s,UINT32_C(0x510f9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x510fd): { /* jne 0x5110c */ tick(s,UINT32_C(0x510fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5110c);return;} }
case UINT32_C(0x510ff): { /* mov byte ptr [edx + 0x28], 0 */ tick(s,UINT32_C(0x510ff),4); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[2])),UINT32_C(0x0),8); }
case UINT32_C(0x51103): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x51103),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x51105): { /* mov dword ptr [eax + 0x20], 0 */ tick(s,UINT32_C(0x51105),7); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x5110c): { /* inc ebx */ tick(s,UINT32_C(0x5110c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x5110d): { /* mov edx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x5110d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51113): { /* movsx eax, bx */ tick(s,UINT32_C(0x51113),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51116): { /* cmp eax, edx */ tick(s,UINT32_C(0x51116),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x51118): { /* jl 0x510ec */ tick(s,UINT32_C(0x51118),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x510ec);return;} }
case UINT32_C(0x5111a): { /* pop ebp */ tick(s,UINT32_C(0x5111a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5111b): { /* pop edx */ tick(s,UINT32_C(0x5111b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5111c): { /* pop ebx */ tick(s,UINT32_C(0x5111c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x5111d): { /* ret  */ tick(s,UINT32_C(0x5111d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51120): { /* push ebx */ tick(s,UINT32_C(0x51120),1); push(s,s->r[3],32); }
case UINT32_C(0x51121): { /* push ecx */ tick(s,UINT32_C(0x51121),1); push(s,s->r[1],32); }
case UINT32_C(0x51122): { /* push edx */ tick(s,UINT32_C(0x51122),1); push(s,s->r[2],32); }
case UINT32_C(0x51123): { /* push ebp */ tick(s,UINT32_C(0x51123),1); push(s,s->r[5],32); }
case UINT32_C(0x51124): { /* mov ebp, esp */ tick(s,UINT32_C(0x51124),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51126): { /* mov ebx, 1 */ tick(s,UINT32_C(0x51126),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x5112b): { /* jmp 0x51140 */ tick(s,UINT32_C(0x5112b),2); s->ip=UINT32_C(0x51140);return; }
case UINT32_C(0x5112d): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x5112d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51133): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x51133),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x51136): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x51136),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x5113a): { /* jne 0x5113f */ tick(s,UINT32_C(0x5113a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5113f);return;} }
case UINT32_C(0x5113c): { /* inc dword ptr [eax + 0x1c] */ tick(s,UINT32_C(0x5113c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),v,32); }
case UINT32_C(0x5113f): { /* inc ebx */ tick(s,UINT32_C(0x5113f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x51140): { /* mov ecx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51140),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51146): { /* movsx eax, bx */ tick(s,UINT32_C(0x51146),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51149): { /* cmp eax, ecx */ tick(s,UINT32_C(0x51149),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x5114b): { /* jl 0x5112d */ tick(s,UINT32_C(0x5114b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5112d);return;} }
case UINT32_C(0x5114d): { /* pop ebp */ tick(s,UINT32_C(0x5114d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5114e): { /* pop edx */ tick(s,UINT32_C(0x5114e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5114f): { /* pop ecx */ tick(s,UINT32_C(0x5114f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51150): { /* pop ebx */ tick(s,UINT32_C(0x51150),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51151): { /* ret  */ tick(s,UINT32_C(0x51151),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51154): { /* push edx */ tick(s,UINT32_C(0x51154),1); push(s,s->r[2],32); }
case UINT32_C(0x51155): { /* push ebp */ tick(s,UINT32_C(0x51155),1); push(s,s->r[5],32); }
case UINT32_C(0x51156): { /* mov ebp, esp */ tick(s,UINT32_C(0x51156),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51158): { /* cwde  */ tick(s,UINT32_C(0x51158),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x51159): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x51159),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x51160): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51160),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51165): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x51165),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x51168): { /* mov eax, dword ptr [eax + 0x20] */ tick(s,UINT32_C(0x51168),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32)); }
case UINT32_C(0x5116b): { /* pop ebp */ tick(s,UINT32_C(0x5116b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5116c): { /* pop edx */ tick(s,UINT32_C(0x5116c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x5116d): { /* ret  */ tick(s,UINT32_C(0x5116d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51170): { /* push edx */ tick(s,UINT32_C(0x51170),1); push(s,s->r[2],32); }
case UINT32_C(0x51171): { /* push ebp */ tick(s,UINT32_C(0x51171),1); push(s,s->r[5],32); }
case UINT32_C(0x51172): { /* mov ebp, esp */ tick(s,UINT32_C(0x51172),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51174): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51174),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5117a): { /* cwde  */ tick(s,UINT32_C(0x5117a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x5117b): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x5117b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x5117e): { /* mov al, byte ptr [eax + 0x28] */ tick(s,UINT32_C(0x5117e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51181): { /* pop ebp */ tick(s,UINT32_C(0x51181),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51182): { /* pop edx */ tick(s,UINT32_C(0x51182),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51183): { /* ret  */ tick(s,UINT32_C(0x51183),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51184): { /* push ebp */ tick(s,UINT32_C(0x51184),1); push(s,s->r[5],32); }
case UINT32_C(0x51185): { /* mov ebp, esp */ tick(s,UINT32_C(0x51185),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51187): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x51187),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x5118c): { /* call 0x17f98 */ tick(s,UINT32_C(0x5118c),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x51191),32);s->ip=target;return; }
case UINT32_C(0x51191): { /* pop ebp */ tick(s,UINT32_C(0x51191),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51192): { /* ret  */ tick(s,UINT32_C(0x51192),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51194): { /* push esi */ tick(s,UINT32_C(0x51194),1); push(s,s->r[6],32); }
case UINT32_C(0x51195): { /* push edi */ tick(s,UINT32_C(0x51195),1); push(s,s->r[7],32); }
case UINT32_C(0x51196): { /* push ebp */ tick(s,UINT32_C(0x51196),1); push(s,s->r[5],32); }
case UINT32_C(0x51197): { /* mov ebp, esp */ tick(s,UINT32_C(0x51197),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51199): { /* mov esi, eax */ tick(s,UINT32_C(0x51199),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x5119b): { /* cwde  */ tick(s,UINT32_C(0x5119b),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x5119c): { /* mov edi, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x5119c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x511a2): { /* shl eax, 2 */ tick(s,UINT32_C(0x511a2),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x511a5): { /* add eax, edi */ tick(s,UINT32_C(0x511a5),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x511a7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x511a7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x511a9): { /* mov edi, dword ptr [eax + 0x20] */ tick(s,UINT32_C(0x511a9),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[0])),32)); }
case UINT32_C(0x511ac): { /* test edi, edi */ tick(s,UINT32_C(0x511ac),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x511ae): { /* je 0x511bd */ tick(s,UINT32_C(0x511ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x511bd);return;} }
case UINT32_C(0x511b0): { /* mov eax, edi */ tick(s,UINT32_C(0x511b0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x511b2): { /* cmp ebx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x511b2),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x511b5): { /* jne 0x511bd */ tick(s,UINT32_C(0x511b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x511bd);return;} }
case UINT32_C(0x511b7): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x511b7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x511b9): { /* pop ebp */ tick(s,UINT32_C(0x511b9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x511ba): { /* pop edi */ tick(s,UINT32_C(0x511ba),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x511bb): { /* pop esi */ tick(s,UINT32_C(0x511bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x511bc): { /* ret  */ tick(s,UINT32_C(0x511bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x511bd): { /* call 0x51184 */ tick(s,UINT32_C(0x511bd),5); uint32_t target=UINT32_C(0x51184);push(s,UINT32_C(0x511c2),32);s->ip=target;return; }
case UINT32_C(0x511c2): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x511c2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x511c4): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x511c4),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x511c7): { /* movsx edx, si */ tick(s,UINT32_C(0x511c7),3); s->r[2]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x511ca): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x511ca),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x511d0): { /* shl edx, 2 */ tick(s,UINT32_C(0x511d0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x511d3): { /* add ebx, edx */ tick(s,UINT32_C(0x511d3),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x511d5): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x511d5),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x511d7): { /* mov edx, dword ptr [edx + 0x20] */ tick(s,UINT32_C(0x511d7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),32)); }
case UINT32_C(0x511da): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x511da),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x511dd): { /* mov dword ptr [eax + 0x10], ecx */ tick(s,UINT32_C(0x511dd),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),s->r[1],32); }
case UINT32_C(0x511e0): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x511e0),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x511e2): { /* mov dword ptr [edx + 0x20], eax */ tick(s,UINT32_C(0x511e2),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),s->r[0],32); }
case UINT32_C(0x511e5): { /* cmp byte ptr [0x6ad07], 0 */ tick(s,UINT32_C(0x511e5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ad07))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x511ec): { /* je 0x511f4 */ tick(s,UINT32_C(0x511ec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x511f4);return;} }
case UINT32_C(0x511ee): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x511ee),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x511f0): { /* mov byte ptr [eax + 0x28], 1 */ tick(s,UINT32_C(0x511f0),4); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x511f4): { /* pop ebp */ tick(s,UINT32_C(0x511f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x511f5): { /* pop edi */ tick(s,UINT32_C(0x511f5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x511f6): { /* pop esi */ tick(s,UINT32_C(0x511f6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x511f7): { /* ret  */ tick(s,UINT32_C(0x511f7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51210): { /* push ecx */ tick(s,UINT32_C(0x51210),1); push(s,s->r[1],32); }
case UINT32_C(0x51211): { /* push esi */ tick(s,UINT32_C(0x51211),1); push(s,s->r[6],32); }
case UINT32_C(0x51212): { /* push edi */ tick(s,UINT32_C(0x51212),1); push(s,s->r[7],32); }
case UINT32_C(0x51213): { /* push ebp */ tick(s,UINT32_C(0x51213),1); push(s,s->r[5],32); }
case UINT32_C(0x51214): { /* mov ebp, esp */ tick(s,UINT32_C(0x51214),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51216): { /* mov esi, eax */ tick(s,UINT32_C(0x51216),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x51218): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x51218),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5121f): { /* jne 0x5133e */ tick(s,UINT32_C(0x5121f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5133e);return;} }
case UINT32_C(0x51225): { /* cmp bl, 2 */ tick(s,UINT32_C(0x51225),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x51228): { /* jne 0x51257 */ tick(s,UINT32_C(0x51228),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51257);return;} }
case UINT32_C(0x5122a): { /* movsx eax, si */ tick(s,UINT32_C(0x5122a),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x5122d): { /* mov ecx, eax */ tick(s,UINT32_C(0x5122d),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x5122f): { /* mov ebx, dword ptr [0x70be4] */ tick(s,UINT32_C(0x5122f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be4))),32)); }
case UINT32_C(0x51235): { /* shl ecx, 4 */ tick(s,UINT32_C(0x51235),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x51238): { /* movsx edx, dx */ tick(s,UINT32_C(0x51238),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x5123b): { /* mov edi, dword ptr [ecx + ebx + 4] */ tick(s,UINT32_C(0x5123b),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x5123f): { /* mov ecx, dword ptr [0x70c14] */ tick(s,UINT32_C(0x5123f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70c14))),32)); }
case UINT32_C(0x51245): { /* add edx, 2 */ tick(s,UINT32_C(0x51245),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51248): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x51248),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x5124b): { /* push edi */ tick(s,UINT32_C(0x5124b),1); push(s,s->r[7],32); }
case UINT32_C(0x5124c): { /* sub edx, ecx */ tick(s,UINT32_C(0x5124c),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5124e): { /* push edx */ tick(s,UINT32_C(0x5124e),1); push(s,s->r[2],32); }
case UINT32_C(0x5124f): { /* push eax */ tick(s,UINT32_C(0x5124f),1); push(s,s->r[0],32); }
case UINT32_C(0x51250): { /* push 0x66634 */ tick(s,UINT32_C(0x51250),5); push(s,UINT32_C(0x66634),32); }
case UINT32_C(0x51255): { /* jmp 0x5129b */ tick(s,UINT32_C(0x51255),2); s->ip=UINT32_C(0x5129b);return; }
case UINT32_C(0x51257): { /* test bl, bl */ tick(s,UINT32_C(0x51257),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x51259): { /* jne 0x5127d */ tick(s,UINT32_C(0x51259),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5127d);return;} }
case UINT32_C(0x5125b): { /* movsx eax, si */ tick(s,UINT32_C(0x5125b),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x5125e): { /* mov ecx, eax */ tick(s,UINT32_C(0x5125e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x51260): { /* mov ebx, dword ptr [0x70be8] */ tick(s,UINT32_C(0x51260),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x51266): { /* shl ecx, 4 */ tick(s,UINT32_C(0x51266),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x51269): { /* mov edi, dword ptr [ecx + ebx + 4] */ tick(s,UINT32_C(0x51269),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x5126d): { /* movsx edx, dx */ tick(s,UINT32_C(0x5126d),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51270): { /* push edi */ tick(s,UINT32_C(0x51270),1); push(s,s->r[7],32); }
case UINT32_C(0x51271): { /* sub edx, 9 */ tick(s,UINT32_C(0x51271),3); uint32_t a=s->r[2],b=UINT32_C(0x9),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51274): { /* push edx */ tick(s,UINT32_C(0x51274),1); push(s,s->r[2],32); }
case UINT32_C(0x51275): { /* push eax */ tick(s,UINT32_C(0x51275),1); push(s,s->r[0],32); }
case UINT32_C(0x51276): { /* push 0x66658 */ tick(s,UINT32_C(0x51276),5); push(s,UINT32_C(0x66658),32); }
case UINT32_C(0x5127b): { /* jmp 0x5129b */ tick(s,UINT32_C(0x5127b),2); s->ip=UINT32_C(0x5129b);return; }
case UINT32_C(0x5127d): { /* movsx eax, si */ tick(s,UINT32_C(0x5127d),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51280): { /* mov ecx, eax */ tick(s,UINT32_C(0x51280),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x51282): { /* mov ebx, dword ptr [0x70be0] */ tick(s,UINT32_C(0x51282),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be0))),32)); }
case UINT32_C(0x51288): { /* shl ecx, 4 */ tick(s,UINT32_C(0x51288),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x5128b): { /* mov edi, dword ptr [ecx + ebx + 4] */ tick(s,UINT32_C(0x5128b),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x5128f): { /* movsx edx, dx */ tick(s,UINT32_C(0x5128f),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51292): { /* push edi */ tick(s,UINT32_C(0x51292),1); push(s,s->r[7],32); }
case UINT32_C(0x51293): { /* dec edx */ tick(s,UINT32_C(0x51293),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x51294): { /* push edx */ tick(s,UINT32_C(0x51294),1); push(s,s->r[2],32); }
case UINT32_C(0x51295): { /* push eax */ tick(s,UINT32_C(0x51295),1); push(s,s->r[0],32); }
case UINT32_C(0x51296): { /* push 0x66678 */ tick(s,UINT32_C(0x51296),5); push(s,UINT32_C(0x66678),32); }
case UINT32_C(0x5129b): { /* call 0x53b9b */ tick(s,UINT32_C(0x5129b),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x512a0),32);s->ip=target;return; }
case UINT32_C(0x512a0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x512a0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x512a3): { /* push 0x6669c */ tick(s,UINT32_C(0x512a3),5); push(s,UINT32_C(0x6669c),32); }
case UINT32_C(0x512a8): { /* mov edi, 1 */ tick(s,UINT32_C(0x512a8),5); s->r[7]=(UINT32_C(0x1)); }
case UINT32_C(0x512ad): { /* call 0x53b9b */ tick(s,UINT32_C(0x512ad),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x512b2),32);s->ip=target;return; }
case UINT32_C(0x512b2): { /* add esp, 4 */ tick(s,UINT32_C(0x512b2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x512b5): { /* jmp 0x5132e */ tick(s,UINT32_C(0x512b5),2); s->ip=UINT32_C(0x5132e);return; }
case UINT32_C(0x512b7): { /* movsx eax, si */ tick(s,UINT32_C(0x512b7),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x512ba): { /* shl eax, 4 */ tick(s,UINT32_C(0x512ba),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x512bd): { /* mov edx, ecx */ tick(s,UINT32_C(0x512bd),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x512bf): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x512bf),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x512c2): { /* call 0x434d4 */ tick(s,UINT32_C(0x512c2),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x512c7),32);s->ip=target;return; }
case UINT32_C(0x512c7): { /* test al, al */ tick(s,UINT32_C(0x512c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x512c9): { /* je 0x5132d */ tick(s,UINT32_C(0x512c9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5132d);return;} }
case UINT32_C(0x512cb): { /* push 0x666b0 */ tick(s,UINT32_C(0x512cb),5); push(s,UINT32_C(0x666b0),32); }
case UINT32_C(0x512d0): { /* call 0x53b9b */ tick(s,UINT32_C(0x512d0),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x512d5),32);s->ip=target;return; }
case UINT32_C(0x512d5): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x512d5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x512da): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x512da),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x512dd): { /* mov edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x512dd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x512e0): { /* add esp, 4 */ tick(s,UINT32_C(0x512e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x512e3): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x512e3),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x512e6): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x512e6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x512e9): { /* call 0x49a30 */ tick(s,UINT32_C(0x512e9),5); uint32_t target=UINT32_C(0x49a30);push(s,UINT32_C(0x512ee),32);s->ip=target;return; }
case UINT32_C(0x512ee): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x512ee),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x512f3): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x512f3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x512f6): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x512f6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x512f9): { /* push edx */ tick(s,UINT32_C(0x512f9),1); push(s,s->r[2],32); }
case UINT32_C(0x512fa): { /* push 0x666bc */ tick(s,UINT32_C(0x512fa),5); push(s,UINT32_C(0x666bc),32); }
case UINT32_C(0x512ff): { /* call 0x53b9b */ tick(s,UINT32_C(0x512ff),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x51304),32);s->ip=target;return; }
case UINT32_C(0x51304): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51304),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51309): { /* mov eax, dword ptr [eax + ecx*4] */ tick(s,UINT32_C(0x51309),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[1] * 4u))),32)); }
case UINT32_C(0x5130c): { /* add esp, 8 */ tick(s,UINT32_C(0x5130c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5130f): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x5130f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x51312): { /* push ecx */ tick(s,UINT32_C(0x51312),1); push(s,s->r[1],32); }
case UINT32_C(0x51313): { /* push 0x666c8 */ tick(s,UINT32_C(0x51313),5); push(s,UINT32_C(0x666c8),32); }
case UINT32_C(0x51318): { /* call 0x53b9b */ tick(s,UINT32_C(0x51318),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x5131d),32);s->ip=target;return; }
case UINT32_C(0x5131d): { /* add esp, 8 */ tick(s,UINT32_C(0x5131d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x51320): { /* push 0x66564 */ tick(s,UINT32_C(0x51320),5); push(s,UINT32_C(0x66564),32); }
case UINT32_C(0x51325): { /* call 0x53b9b */ tick(s,UINT32_C(0x51325),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x5132a),32);s->ip=target;return; }
case UINT32_C(0x5132a): { /* add esp, 4 */ tick(s,UINT32_C(0x5132a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5132d): { /* inc edi */ tick(s,UINT32_C(0x5132d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x5132e): { /* mov eax, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x5132e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51333): { /* movsx ecx, di */ tick(s,UINT32_C(0x51333),3); s->r[1]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51336): { /* cmp ecx, eax */ tick(s,UINT32_C(0x51336),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x51338): { /* jl 0x512b7 */ tick(s,UINT32_C(0x51338),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x512b7);return;} }
case UINT32_C(0x5133e): { /* pop ebp */ tick(s,UINT32_C(0x5133e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5133f): { /* pop edi */ tick(s,UINT32_C(0x5133f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51340): { /* pop esi */ tick(s,UINT32_C(0x51340),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51341): { /* pop ecx */ tick(s,UINT32_C(0x51341),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51342): { /* ret  */ tick(s,UINT32_C(0x51342),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51344): { /* push ebx */ tick(s,UINT32_C(0x51344),1); push(s,s->r[3],32); }
case UINT32_C(0x51345): { /* push ecx */ tick(s,UINT32_C(0x51345),1); push(s,s->r[1],32); }
case UINT32_C(0x51346): { /* push edx */ tick(s,UINT32_C(0x51346),1); push(s,s->r[2],32); }
case UINT32_C(0x51347): { /* push esi */ tick(s,UINT32_C(0x51347),1); push(s,s->r[6],32); }
case UINT32_C(0x51348): { /* push edi */ tick(s,UINT32_C(0x51348),1); push(s,s->r[7],32); }
case UINT32_C(0x51349): { /* push ebp */ tick(s,UINT32_C(0x51349),1); push(s,s->r[5],32); }
case UINT32_C(0x5134a): { /* mov ebp, esp */ tick(s,UINT32_C(0x5134a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x5134c): { /* sub esp, 4 */ tick(s,UINT32_C(0x5134c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x5134f): { /* mov byte ptr [ebp - 4], al */ tick(s,UINT32_C(0x5134f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x51352): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x51352),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51359): { /* jne 0x5145b */ tick(s,UINT32_C(0x51359),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5145b);return;} }
case UINT32_C(0x5135f): { /* mov esi, 1 */ tick(s,UINT32_C(0x5135f),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x51364): { /* jmp 0x5144b */ tick(s,UINT32_C(0x51364),5); s->ip=UINT32_C(0x5144b);return; }
case UINT32_C(0x51369): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51369),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5136e): { /* lea ecx, [ebx*4] */ tick(s,UINT32_C(0x5136e),7); s->r[1]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x51375): { /* mov eax, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x51375),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x51378): { /* mov dh, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x51378),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5137b): { /* cmp dh, byte ptr [eax + 0x19] */ tick(s,UINT32_C(0x5137b),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x5137e): { /* jne 0x5144a */ tick(s,UINT32_C(0x5137e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5144a);return;} }
case UINT32_C(0x51384): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x51384),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x51387): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x51387),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5138a): { /* cmp eax, -1 */ tick(s,UINT32_C(0x5138a),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5138d): { /* je 0x5144a */ tick(s,UINT32_C(0x5138d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5144a);return;} }
case UINT32_C(0x51393): { /* push 0x666d8 */ tick(s,UINT32_C(0x51393),5); push(s,UINT32_C(0x666d8),32); }
case UINT32_C(0x51398): { /* call 0x53b9b */ tick(s,UINT32_C(0x51398),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x5139d),32);s->ip=target;return; }
case UINT32_C(0x5139d): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x5139d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x513a2): { /* mov eax, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x513a2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x513a5): { /* mov edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x513a5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x513a8): { /* add esp, 4 */ tick(s,UINT32_C(0x513a8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x513ab): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x513ab),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x513ae): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x513ae),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x513b1): { /* call 0x49a30 */ tick(s,UINT32_C(0x513b1),5); uint32_t target=UINT32_C(0x49a30);push(s,UINT32_C(0x513b6),32);s->ip=target;return; }
case UINT32_C(0x513b6): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x513b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x513b9): { /* cmp al, 2 */ tick(s,UINT32_C(0x513b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x513bb): { /* jne 0x513e5 */ tick(s,UINT32_C(0x513bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x513e5);return;} }
case UINT32_C(0x513bd): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x513bd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x513c2): { /* mov eax, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x513c2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x513c5): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x513c5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x513c8): { /* push edx */ tick(s,UINT32_C(0x513c8),1); push(s,s->r[2],32); }
case UINT32_C(0x513c9): { /* mov edx, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x513c9),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x513cc): { /* mov eax, dword ptr [0x70c14] */ tick(s,UINT32_C(0x513cc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c14))),32)); }
case UINT32_C(0x513d1): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x513d1),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x513d4): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x513d4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x513d7): { /* add edx, 2 */ tick(s,UINT32_C(0x513d7),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x513da): { /* sub edx, eax */ tick(s,UINT32_C(0x513da),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x513dc): { /* push edx */ tick(s,UINT32_C(0x513dc),1); push(s,s->r[2],32); }
case UINT32_C(0x513dd): { /* push ebx */ tick(s,UINT32_C(0x513dd),1); push(s,s->r[3],32); }
case UINT32_C(0x513de): { /* push 0x666e0 */ tick(s,UINT32_C(0x513de),5); push(s,UINT32_C(0x666e0),32); }
case UINT32_C(0x513e3): { /* jmp 0x51421 */ tick(s,UINT32_C(0x513e3),2); s->ip=UINT32_C(0x51421);return; }
case UINT32_C(0x513e5): { /* test al, al */ tick(s,UINT32_C(0x513e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x513e7): { /* jne 0x51407 */ tick(s,UINT32_C(0x513e7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51407);return;} }
case UINT32_C(0x513e9): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x513e9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x513ee): { /* mov eax, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x513ee),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x513f1): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x513f1),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x513f4): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x513f4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x513f7): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x513f7),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x513fa): { /* push ecx */ tick(s,UINT32_C(0x513fa),1); push(s,s->r[1],32); }
case UINT32_C(0x513fb): { /* sub eax, 9 */ tick(s,UINT32_C(0x513fb),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x513fe): { /* push eax */ tick(s,UINT32_C(0x513fe),1); push(s,s->r[0],32); }
case UINT32_C(0x513ff): { /* push ebx */ tick(s,UINT32_C(0x513ff),1); push(s,s->r[3],32); }
case UINT32_C(0x51400): { /* push 0x66704 */ tick(s,UINT32_C(0x51400),5); push(s,UINT32_C(0x66704),32); }
case UINT32_C(0x51405): { /* jmp 0x51421 */ tick(s,UINT32_C(0x51405),2); s->ip=UINT32_C(0x51421);return; }
case UINT32_C(0x51407): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51407),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5140c): { /* mov eax, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x5140c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x5140f): { /* mov edi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x5140f),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x51412): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x51412),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x51415): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x51415),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x51418): { /* push edi */ tick(s,UINT32_C(0x51418),1); push(s,s->r[7],32); }
case UINT32_C(0x51419): { /* dec eax */ tick(s,UINT32_C(0x51419),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5141a): { /* push eax */ tick(s,UINT32_C(0x5141a),1); push(s,s->r[0],32); }
case UINT32_C(0x5141b): { /* push ebx */ tick(s,UINT32_C(0x5141b),1); push(s,s->r[3],32); }
case UINT32_C(0x5141c): { /* push 0x66728 */ tick(s,UINT32_C(0x5141c),5); push(s,UINT32_C(0x66728),32); }
case UINT32_C(0x51421): { /* call 0x53b9b */ tick(s,UINT32_C(0x51421),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x51426),32);s->ip=target;return; }
case UINT32_C(0x51426): { /* add esp, 0x10 */ tick(s,UINT32_C(0x51426),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x51429): { /* push 0x6674c */ tick(s,UINT32_C(0x51429),5); push(s,UINT32_C(0x6674c),32); }
case UINT32_C(0x5142e): { /* call 0x53b9b */ tick(s,UINT32_C(0x5142e),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x51433),32);s->ip=target;return; }
case UINT32_C(0x51433): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51433),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51439): { /* movsx eax, si */ tick(s,UINT32_C(0x51439),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x5143c): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x5143c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x5143f): { /* add esp, 4 */ tick(s,UINT32_C(0x5143f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x51442): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x51442),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x51445): { /* call 0x43200 */ tick(s,UINT32_C(0x51445),5); uint32_t target=UINT32_C(0x43200);push(s,UINT32_C(0x5144a),32);s->ip=target;return; }
case UINT32_C(0x5144a): { /* inc esi */ tick(s,UINT32_C(0x5144a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x5144b): { /* mov eax, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x5144b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51450): { /* movsx ebx, si */ tick(s,UINT32_C(0x51450),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51453): { /* cmp ebx, eax */ tick(s,UINT32_C(0x51453),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x51455): { /* jl 0x51369 */ tick(s,UINT32_C(0x51455),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51369);return;} }
case UINT32_C(0x5145b): { /* mov esp, ebp */ tick(s,UINT32_C(0x5145b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x5145d): { /* pop ebp */ tick(s,UINT32_C(0x5145d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x5145e): { /* pop edi */ tick(s,UINT32_C(0x5145e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x5145f): { /* pop esi */ tick(s,UINT32_C(0x5145f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51460): { /* pop edx */ tick(s,UINT32_C(0x51460),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51461): { /* pop ecx */ tick(s,UINT32_C(0x51461),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51462): { /* pop ebx */ tick(s,UINT32_C(0x51462),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51463): { /* ret  */ tick(s,UINT32_C(0x51463),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51578): { /* push ebx */ tick(s,UINT32_C(0x51578),1); push(s,s->r[3],32); }
case UINT32_C(0x51579): { /* push ecx */ tick(s,UINT32_C(0x51579),1); push(s,s->r[1],32); }
case UINT32_C(0x5157a): { /* push edx */ tick(s,UINT32_C(0x5157a),1); push(s,s->r[2],32); }
case UINT32_C(0x5157b): { /* push esi */ tick(s,UINT32_C(0x5157b),1); push(s,s->r[6],32); }
case UINT32_C(0x5157c): { /* push edi */ tick(s,UINT32_C(0x5157c),1); push(s,s->r[7],32); }
case UINT32_C(0x5157d): { /* push ebp */ tick(s,UINT32_C(0x5157d),1); push(s,s->r[5],32); }
case UINT32_C(0x5157e): { /* mov ebp, esp */ tick(s,UINT32_C(0x5157e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51580): { /* sub esp, 8 */ tick(s,UINT32_C(0x51580),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x51583): { /* mov eax, dword ptr [0x70c1c] */ tick(s,UINT32_C(0x51583),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c1c))),32)); }
case UINT32_C(0x51588): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x51588),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5158b): { /* dec eax */ tick(s,UINT32_C(0x5158b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5158c): { /* mov edx, 1 */ tick(s,UINT32_C(0x5158c),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x51591): { /* mov dword ptr [0x712d8], eax */ tick(s,UINT32_C(0x51591),5); wr(s,(sb(s,3)+(UINT32_C(0x712d8))),s->r[0],32); }
case UINT32_C(0x51596): { /* jmp 0x515a9 */ tick(s,UINT32_C(0x51596),2); s->ip=UINT32_C(0x515a9);return; }
case UINT32_C(0x51598): { /* mov ebx, dword ptr [0x70be8] */ tick(s,UINT32_C(0x51598),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x5159e): { /* shl eax, 4 */ tick(s,UINT32_C(0x5159e),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x515a1): { /* inc edx */ tick(s,UINT32_C(0x515a1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x515a2): { /* mov word ptr [ebx + eax + 0xe], 0 */ tick(s,UINT32_C(0x515a2),7); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),16); }
case UINT32_C(0x515a9): { /* mov ebx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x515a9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x515af): { /* movsx eax, dx */ tick(s,UINT32_C(0x515af),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x515b2): { /* cmp eax, ebx */ tick(s,UINT32_C(0x515b2),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x515b4): { /* jl 0x51598 */ tick(s,UINT32_C(0x515b4),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51598);return;} }
case UINT32_C(0x515b6): { /* mov edx, 1 */ tick(s,UINT32_C(0x515b6),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x515bb): { /* jmp 0x515ee */ tick(s,UINT32_C(0x515bb),2); s->ip=UINT32_C(0x515ee);return; }
case UINT32_C(0x515bd): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x515bd),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x515c4): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x515c4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x515c9): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x515c9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x515cc): { /* cmp byte ptr [eax + 0x34], 0 */ tick(s,UINT32_C(0x515cc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x34) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x515d0): { /* jne 0x515ed */ tick(s,UINT32_C(0x515d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x515ed);return;} }
case UINT32_C(0x515d2): { /* mov eax, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x515d2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x515d5): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x515d5),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x515d8): { /* cmp eax, -1 */ tick(s,UINT32_C(0x515d8),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x515db): { /* je 0x515ed */ tick(s,UINT32_C(0x515db),2); if((s->flags&ZF)){s->ip=UINT32_C(0x515ed);return;} }
case UINT32_C(0x515dd): { /* mov ebx, dword ptr [0x70be8] */ tick(s,UINT32_C(0x515dd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x515e3): { /* shl eax, 4 */ tick(s,UINT32_C(0x515e3),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x515e6): { /* mov word ptr [ebx + eax + 0xe], 1 */ tick(s,UINT32_C(0x515e6),7); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x1),16); }
case UINT32_C(0x515ed): { /* inc edx */ tick(s,UINT32_C(0x515ed),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x515ee): { /* mov ecx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x515ee),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x515f4): { /* movsx eax, dx */ tick(s,UINT32_C(0x515f4),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x515f7): { /* cmp eax, ecx */ tick(s,UINT32_C(0x515f7),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x515f9): { /* jl 0x515bd */ tick(s,UINT32_C(0x515f9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x515bd);return;} }
case UINT32_C(0x515fb): { /* mov si, word ptr [0x70c1e] */ tick(s,UINT32_C(0x515fb),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c1e))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51602): { /* jmp 0x51683 */ tick(s,UINT32_C(0x51602),5); s->ip=UINT32_C(0x51683);return; }
case UINT32_C(0x51607): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x51607),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x5160c): { /* mov ecx, 1 */ tick(s,UINT32_C(0x5160c),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x51611): { /* xor edx, edx */ tick(s,UINT32_C(0x51611),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51613): { /* mov word ptr [ebp - 8], bx */ tick(s,UINT32_C(0x51613),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51617): { /* jmp 0x5163e */ tick(s,UINT32_C(0x51617),2); s->ip=UINT32_C(0x5163e);return; }
case UINT32_C(0x51619): { /* mov ebx, dword ptr [0x70be8] */ tick(s,UINT32_C(0x51619),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x5161f): { /* shl eax, 4 */ tick(s,UINT32_C(0x5161f),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x51622): { /* add eax, ebx */ tick(s,UINT32_C(0x51622),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51624): { /* cmp byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x51624),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51628): { /* je 0x5163d */ tick(s,UINT32_C(0x51628),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5163d);return;} }
case UINT32_C(0x5162a): { /* cmp byte ptr [eax + 9], 0 */ tick(s,UINT32_C(0x5162a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5162e): { /* jne 0x5163d */ tick(s,UINT32_C(0x5162e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5163d);return;} }
case UINT32_C(0x51630): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x51630),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x51633): { /* cmp edx, edi */ tick(s,UINT32_C(0x51633),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x51635): { /* jge 0x5163d */ tick(s,UINT32_C(0x51635),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x5163d);return;} }
case UINT32_C(0x51637): { /* mov edx, edi */ tick(s,UINT32_C(0x51637),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x51639): { /* mov word ptr [ebp - 8], cx */ tick(s,UINT32_C(0x51639),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5163d): { /* inc ecx */ tick(s,UINT32_C(0x5163d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5163e): { /* mov ebx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x5163e),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51644): { /* movsx eax, cx */ tick(s,UINT32_C(0x51644),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51647): { /* cmp eax, ebx */ tick(s,UINT32_C(0x51647),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x51649): { /* jl 0x51619 */ tick(s,UINT32_C(0x51649),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51619);return;} }
case UINT32_C(0x5164b): { /* cmp edx, 2 */ tick(s,UINT32_C(0x5164b),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x5164e): { /* jl 0x51682 */ tick(s,UINT32_C(0x5164e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51682);return;} }
case UINT32_C(0x51650): { /* mov eax, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x51650),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x51653): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x51653),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x51656): { /* cmp eax, -1 */ tick(s,UINT32_C(0x51656),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x51659): { /* je 0x51682 */ tick(s,UINT32_C(0x51659),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51682);return;} }
case UINT32_C(0x5165b): { /* mov ebx, eax */ tick(s,UINT32_C(0x5165b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5165d): { /* mov edx, dword ptr [0x70be8] */ tick(s,UINT32_C(0x5165d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x51663): { /* shl ebx, 4 */ tick(s,UINT32_C(0x51663),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x51666): { /* mov byte ptr [edx + ebx + 9], 1 */ tick(s,UINT32_C(0x51666),5); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2] + (s->r[3] * 1u))),UINT32_C(0x1),8); }
case UINT32_C(0x5166b): { /* movsx ecx, si */ tick(s,UINT32_C(0x5166b),3); s->r[1]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x5166e): { /* mov word ptr [edx + ebx + 0xa], si */ tick(s,UINT32_C(0x5166e),5); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2] + (s->r[3] * 1u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51673): { /* mov edx, ecx */ tick(s,UINT32_C(0x51673),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x51675): { /* xor ebx, ebx */ tick(s,UINT32_C(0x51675),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51677): { /* call 0x51210 */ tick(s,UINT32_C(0x51677),5); uint32_t target=UINT32_C(0x51210);push(s,UINT32_C(0x5167c),32);s->ip=target;return; }
case UINT32_C(0x5167c): { /* mov dword ptr [0x712d8], ecx */ tick(s,UINT32_C(0x5167c),6); wr(s,(sb(s,3)+(UINT32_C(0x712d8))),s->r[1],32); }
case UINT32_C(0x51682): { /* inc esi */ tick(s,UINT32_C(0x51682),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x51683): { /* cmp si, word ptr [0x70c1c] */ tick(s,UINT32_C(0x51683),7); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x70c1c))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5168a): { /* jle 0x51607 */ tick(s,UINT32_C(0x5168a),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x51607);return;} }
case UINT32_C(0x51690): { /* mov eax, dword ptr [0x712d8] */ tick(s,UINT32_C(0x51690),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712d8))),32)); }
case UINT32_C(0x51695): { /* mov edx, dword ptr [0x70c1a] */ tick(s,UINT32_C(0x51695),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c1a))),32)); }
case UINT32_C(0x5169b): { /* inc eax */ tick(s,UINT32_C(0x5169b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5169c): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x5169c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x5169f): { /* mov dword ptr [0x70bac], eax */ tick(s,UINT32_C(0x5169f),5); wr(s,(sb(s,3)+(UINT32_C(0x70bac))),s->r[0],32); }
case UINT32_C(0x516a4): { /* mov eax, dword ptr [0x712d8] */ tick(s,UINT32_C(0x516a4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712d8))),32)); }
case UINT32_C(0x516a9): { /* sub edx, eax */ tick(s,UINT32_C(0x516a9),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x516ab): { /* mov dword ptr [0x70b98], edx */ tick(s,UINT32_C(0x516ab),6); wr(s,(sb(s,3)+(UINT32_C(0x70b98))),s->r[2],32); }
case UINT32_C(0x516b1): { /* mov dword ptr [0x70ba8], edx */ tick(s,UINT32_C(0x516b1),6); wr(s,(sb(s,3)+(UINT32_C(0x70ba8))),s->r[2],32); }
case UINT32_C(0x516b7): { /* mov edx, 1 */ tick(s,UINT32_C(0x516b7),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x516bc): { /* jmp 0x5175e */ tick(s,UINT32_C(0x516bc),5); s->ip=UINT32_C(0x5175e);return; }
case UINT32_C(0x516c1): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x516c1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x516c7): { /* mov eax, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x516c7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x516ca): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x516ca),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x516ce): { /* je 0x5175d */ tick(s,UINT32_C(0x516ce),6); if((s->flags&ZF)){s->ip=UINT32_C(0x5175d);return;} }
case UINT32_C(0x516d4): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x516d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x516d8): { /* jne 0x5175d */ tick(s,UINT32_C(0x516d8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5175d);return;} }
case UINT32_C(0x516de): { /* cmp byte ptr [eax + 0x19], 0 */ tick(s,UINT32_C(0x516de),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x516e2): { /* jne 0x5175d */ tick(s,UINT32_C(0x516e2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5175d);return;} }
case UINT32_C(0x516e8): { /* cmp byte ptr [0x70c2e], 0 */ tick(s,UINT32_C(0x516e8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x516ef): { /* jne 0x516fa */ tick(s,UINT32_C(0x516ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x516fa);return;} }
case UINT32_C(0x516f1): { /* cmp byte ptr [0x70c36], 0 */ tick(s,UINT32_C(0x516f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c36))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x516f8): { /* je 0x51712 */ tick(s,UINT32_C(0x516f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51712);return;} }
case UINT32_C(0x516fa): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x516fa),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51700): { /* movsx eax, dx */ tick(s,UINT32_C(0x51700),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51703): { /* mov eax, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x51703),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x51706): { /* cmp byte ptr [eax + 0x1a], 0 */ tick(s,UINT32_C(0x51706),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5170a): { /* je 0x51712 */ tick(s,UINT32_C(0x5170a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51712);return;} }
case UINT32_C(0x5170c): { /* cmp dword ptr [eax + 8], 2 */ tick(s,UINT32_C(0x5170c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x51710): { /* jle 0x51757 */ tick(s,UINT32_C(0x51710),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x51757);return;} }
case UINT32_C(0x51712): { /* mov ebx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51712),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51718): { /* movsx eax, dx */ tick(s,UINT32_C(0x51718),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x5171b): { /* mov ecx, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x5171b),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x5171e): { /* mov eax, dword ptr [ecx + 0xe] */ tick(s,UINT32_C(0x5171e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),32)); }
case UINT32_C(0x51721): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x51721),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x51724): { /* cmp eax, -1 */ tick(s,UINT32_C(0x51724),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x51727): { /* je 0x51745 */ tick(s,UINT32_C(0x51727),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51745);return;} }
case UINT32_C(0x51729): { /* mov ebx, eax */ tick(s,UINT32_C(0x51729),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5172b): { /* mov eax, dword ptr [0x70be8] */ tick(s,UINT32_C(0x5172b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x51730): { /* shl ebx, 4 */ tick(s,UINT32_C(0x51730),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x51733): { /* add eax, ebx */ tick(s,UINT32_C(0x51733),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51735): { /* cmp byte ptr [eax + 9], 0 */ tick(s,UINT32_C(0x51735),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51739): { /* je 0x51745 */ tick(s,UINT32_C(0x51739),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51745);return;} }
case UINT32_C(0x5173b): { /* mov ax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x5173b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5173f): { /* mov word ptr [ecx + 0x10], ax */ tick(s,UINT32_C(0x5173f),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51743): { /* jmp 0x5175d */ tick(s,UINT32_C(0x51743),2); s->ip=UINT32_C(0x5175d);return; }
case UINT32_C(0x51745): { /* movsx eax, dx */ tick(s,UINT32_C(0x51745),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51748): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x51748),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x5174f): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x5174f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51754): { /* mov eax, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x51754),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x51757): { /* mov word ptr [eax + 0x10], 0xffff */ tick(s,UINT32_C(0x51757),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0xffff),16); }
case UINT32_C(0x5175d): { /* inc edx */ tick(s,UINT32_C(0x5175d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x5175e): { /* mov esi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x5175e),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51764): { /* movsx eax, dx */ tick(s,UINT32_C(0x51764),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51767): { /* cmp eax, esi */ tick(s,UINT32_C(0x51767),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x51769): { /* jl 0x516c1 */ tick(s,UINT32_C(0x51769),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x516c1);return;} }
case UINT32_C(0x5176f): { /* xor eax, eax */ tick(s,UINT32_C(0x5176f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51771): { /* call 0x51344 */ tick(s,UINT32_C(0x51771),5); uint32_t target=UINT32_C(0x51344);push(s,UINT32_C(0x51776),32);s->ip=target;return; }
case UINT32_C(0x51776): { /* mov eax, dword ptr [0x70c14] */ tick(s,UINT32_C(0x51776),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c14))),32)); }
case UINT32_C(0x5177b): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x5177b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x5177e): { /* dec eax */ tick(s,UINT32_C(0x5177e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5177f): { /* mov cx, word ptr [0x70c16] */ tick(s,UINT32_C(0x5177f),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c16))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51786): { /* mov dword ptr [0x712d0], eax */ tick(s,UINT32_C(0x51786),5); wr(s,(sb(s,3)+(UINT32_C(0x712d0))),s->r[0],32); }
case UINT32_C(0x5178b): { /* jmp 0x5180b */ tick(s,UINT32_C(0x5178b),5); s->ip=UINT32_C(0x5180b);return; }
case UINT32_C(0x51790): { /* mov esi, 0xffffffff */ tick(s,UINT32_C(0x51790),5); s->r[6]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x51795): { /* mov edx, 0xffffd8f0 */ tick(s,UINT32_C(0x51795),5); s->r[2]=(UINT32_C(0xffffd8f0)); }
case UINT32_C(0x5179a): { /* mov word ptr [ebp - 4], si */ tick(s,UINT32_C(0x5179a),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5179e): { /* mov esi, 1 */ tick(s,UINT32_C(0x5179e),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x517a3): { /* jmp 0x517ca */ tick(s,UINT32_C(0x517a3),2); s->ip=UINT32_C(0x517ca);return; }
case UINT32_C(0x517a5): { /* mov ebx, dword ptr [0x70be4] */ tick(s,UINT32_C(0x517a5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be4))),32)); }
case UINT32_C(0x517ab): { /* shl eax, 4 */ tick(s,UINT32_C(0x517ab),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x517ae): { /* add eax, ebx */ tick(s,UINT32_C(0x517ae),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x517b0): { /* cmp byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x517b0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x517b4): { /* je 0x517c9 */ tick(s,UINT32_C(0x517b4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x517c9);return;} }
case UINT32_C(0x517b6): { /* cmp byte ptr [eax + 9], 0 */ tick(s,UINT32_C(0x517b6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x517ba): { /* jne 0x517c9 */ tick(s,UINT32_C(0x517ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x517c9);return;} }
case UINT32_C(0x517bc): { /* mov edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x517bc),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x517bf): { /* cmp edx, edi */ tick(s,UINT32_C(0x517bf),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x517c1): { /* jge 0x517c9 */ tick(s,UINT32_C(0x517c1),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x517c9);return;} }
case UINT32_C(0x517c3): { /* mov edx, edi */ tick(s,UINT32_C(0x517c3),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x517c5): { /* mov word ptr [ebp - 4], si */ tick(s,UINT32_C(0x517c5),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x517c9): { /* inc esi */ tick(s,UINT32_C(0x517c9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x517ca): { /* mov ebx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x517ca),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x517d0): { /* movsx eax, si */ tick(s,UINT32_C(0x517d0),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x517d3): { /* cmp eax, ebx */ tick(s,UINT32_C(0x517d3),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x517d5): { /* jl 0x517a5 */ tick(s,UINT32_C(0x517d5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x517a5);return;} }
case UINT32_C(0x517d7): { /* mov eax, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x517d7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x517da): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x517da),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x517dd): { /* cmp eax, -1 */ tick(s,UINT32_C(0x517dd),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x517e0): { /* je 0x5180a */ tick(s,UINT32_C(0x517e0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5180a);return;} }
case UINT32_C(0x517e2): { /* mov edx, eax */ tick(s,UINT32_C(0x517e2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x517e4): { /* mov ebx, dword ptr [0x70be4] */ tick(s,UINT32_C(0x517e4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be4))),32)); }
case UINT32_C(0x517ea): { /* shl edx, 4 */ tick(s,UINT32_C(0x517ea),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x517ed): { /* mov byte ptr [edx + ebx + 9], 1 */ tick(s,UINT32_C(0x517ed),5); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2] + (s->r[3] * 1u))),UINT32_C(0x1),8); }
case UINT32_C(0x517f2): { /* mov word ptr [edx + ebx + 0xa], cx */ tick(s,UINT32_C(0x517f2),5); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2] + (s->r[3] * 1u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x517f7): { /* movsx edx, cx */ tick(s,UINT32_C(0x517f7),3); s->r[2]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x517fa): { /* mov ebx, 2 */ tick(s,UINT32_C(0x517fa),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x517ff): { /* mov dword ptr [0x712d0], edx */ tick(s,UINT32_C(0x517ff),6); wr(s,(sb(s,3)+(UINT32_C(0x712d0))),s->r[2],32); }
case UINT32_C(0x51805): { /* call 0x51210 */ tick(s,UINT32_C(0x51805),5); uint32_t target=UINT32_C(0x51210);push(s,UINT32_C(0x5180a),32);s->ip=target;return; }
case UINT32_C(0x5180a): { /* inc ecx */ tick(s,UINT32_C(0x5180a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x5180b): { /* cmp cx, word ptr [0x70c14] */ tick(s,UINT32_C(0x5180b),7); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x70c14))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x51812): { /* jle 0x51790 */ tick(s,UINT32_C(0x51812),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x51790);return;} }
case UINT32_C(0x51818): { /* mov eax, dword ptr [0x712d0] */ tick(s,UINT32_C(0x51818),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712d0))),32)); }
case UINT32_C(0x5181d): { /* inc eax */ tick(s,UINT32_C(0x5181d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5181e): { /* mov dword ptr [0x70b5c], eax */ tick(s,UINT32_C(0x5181e),5); wr(s,(sb(s,3)+(UINT32_C(0x70b5c))),s->r[0],32); }
case UINT32_C(0x51823): { /* mov eax, dword ptr [0x70c12] */ tick(s,UINT32_C(0x51823),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c12))),32)); }
case UINT32_C(0x51828): { /* mov edx, dword ptr [0x712d0] */ tick(s,UINT32_C(0x51828),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712d0))),32)); }
case UINT32_C(0x5182e): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x5182e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x51831): { /* sub eax, edx */ tick(s,UINT32_C(0x51831),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51833): { /* mov ecx, 1 */ tick(s,UINT32_C(0x51833),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x51838): { /* mov dword ptr [0x70b90], eax */ tick(s,UINT32_C(0x51838),5); wr(s,(sb(s,3)+(UINT32_C(0x70b90))),s->r[0],32); }
case UINT32_C(0x5183d): { /* mov dword ptr [0x70ba4], eax */ tick(s,UINT32_C(0x5183d),5); wr(s,(sb(s,3)+(UINT32_C(0x70ba4))),s->r[0],32); }
case UINT32_C(0x51842): { /* jmp 0x518a0 */ tick(s,UINT32_C(0x51842),2); s->ip=UINT32_C(0x518a0);return; }
case UINT32_C(0x51844): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51844),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x5184a): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x5184a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x5184d): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x5184d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x51851): { /* je 0x5189f */ tick(s,UINT32_C(0x51851),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5189f);return;} }
case UINT32_C(0x51853): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x51853),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51857): { /* jne 0x5189f */ tick(s,UINT32_C(0x51857),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5189f);return;} }
case UINT32_C(0x51859): { /* cmp byte ptr [eax + 0x19], 2 */ tick(s,UINT32_C(0x51859),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x5185d): { /* jne 0x5189f */ tick(s,UINT32_C(0x5185d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x5189f);return;} }
case UINT32_C(0x5185f): { /* mov edx, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x5185f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x51862): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x51862),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x51865): { /* cmp edx, -1 */ tick(s,UINT32_C(0x51865),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x51868): { /* je 0x5188d */ tick(s,UINT32_C(0x51868),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5188d);return;} }
case UINT32_C(0x5186a): { /* mov ebx, edx */ tick(s,UINT32_C(0x5186a),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x5186c): { /* mov edx, dword ptr [0x70be4] */ tick(s,UINT32_C(0x5186c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70be4))),32)); }
case UINT32_C(0x51872): { /* shl ebx, 4 */ tick(s,UINT32_C(0x51872),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x51875): { /* add edx, ebx */ tick(s,UINT32_C(0x51875),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51877): { /* cmp byte ptr [edx + 9], 0 */ tick(s,UINT32_C(0x51877),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5187b): { /* je 0x5188d */ tick(s,UINT32_C(0x5187b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x5188d);return;} }
case UINT32_C(0x5187d): { /* cmp dword ptr [eax + 8], 2 */ tick(s,UINT32_C(0x5187d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x51881): { /* jle 0x5188d */ tick(s,UINT32_C(0x51881),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x5188d);return;} }
case UINT32_C(0x51883): { /* mov dx, word ptr [edx + 0xa] */ tick(s,UINT32_C(0x51883),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51887): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x51887),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5188b): { /* jmp 0x5189f */ tick(s,UINT32_C(0x5188b),2); s->ip=UINT32_C(0x5189f);return; }
case UINT32_C(0x5188d): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x5188d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51893): { /* movsx eax, cx */ tick(s,UINT32_C(0x51893),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51896): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x51896),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x51899): { /* mov word ptr [eax + 0x10], 0xffff */ tick(s,UINT32_C(0x51899),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0xffff),16); }
case UINT32_C(0x5189f): { /* inc ecx */ tick(s,UINT32_C(0x5189f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x518a0): { /* mov edi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x518a0),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x518a6): { /* movsx eax, cx */ tick(s,UINT32_C(0x518a6),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x518a9): { /* cmp eax, edi */ tick(s,UINT32_C(0x518a9),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x518ab): { /* jl 0x51844 */ tick(s,UINT32_C(0x518ab),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51844);return;} }
case UINT32_C(0x518ad): { /* mov eax, 2 */ tick(s,UINT32_C(0x518ad),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x518b2): { /* call 0x51344 */ tick(s,UINT32_C(0x518b2),5); uint32_t target=UINT32_C(0x51344);push(s,UINT32_C(0x518b7),32);s->ip=target;return; }
case UINT32_C(0x518b7): { /* mov eax, dword ptr [0x70c18] */ tick(s,UINT32_C(0x518b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c18))),32)); }
case UINT32_C(0x518bc): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x518bc),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x518bf): { /* dec eax */ tick(s,UINT32_C(0x518bf),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x518c0): { /* mov cx, word ptr [0x70c1a] */ tick(s,UINT32_C(0x518c0),7); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x70c1a))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x518c7): { /* mov dword ptr [0x712d4], eax */ tick(s,UINT32_C(0x518c7),5); wr(s,(sb(s,3)+(UINT32_C(0x712d4))),s->r[0],32); }
case UINT32_C(0x518cc): { /* jmp 0x51946 */ tick(s,UINT32_C(0x518cc),5); s->ip=UINT32_C(0x51946);return; }
case UINT32_C(0x518d1): { /* mov edi, 0xffffffff */ tick(s,UINT32_C(0x518d1),5); s->r[7]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x518d6): { /* mov esi, 1 */ tick(s,UINT32_C(0x518d6),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x518db): { /* xor edx, edx */ tick(s,UINT32_C(0x518db),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x518dd): { /* jmp 0x51903 */ tick(s,UINT32_C(0x518dd),2); s->ip=UINT32_C(0x51903);return; }
case UINT32_C(0x518df): { /* mov ebx, eax */ tick(s,UINT32_C(0x518df),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x518e1): { /* mov eax, dword ptr [0x70be0] */ tick(s,UINT32_C(0x518e1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70be0))),32)); }
case UINT32_C(0x518e6): { /* shl ebx, 4 */ tick(s,UINT32_C(0x518e6),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x518e9): { /* add eax, ebx */ tick(s,UINT32_C(0x518e9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x518eb): { /* cmp byte ptr [eax + 8], 0 */ tick(s,UINT32_C(0x518eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x518ef): { /* je 0x51902 */ tick(s,UINT32_C(0x518ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51902);return;} }
case UINT32_C(0x518f1): { /* cmp byte ptr [eax + 9], 0 */ tick(s,UINT32_C(0x518f1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x518f5): { /* jne 0x51902 */ tick(s,UINT32_C(0x518f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51902);return;} }
case UINT32_C(0x518f7): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x518f7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x518fa): { /* cmp edx, ebx */ tick(s,UINT32_C(0x518fa),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x518fc): { /* jge 0x51902 */ tick(s,UINT32_C(0x518fc),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x51902);return;} }
case UINT32_C(0x518fe): { /* mov edx, ebx */ tick(s,UINT32_C(0x518fe),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x51900): { /* mov edi, esi */ tick(s,UINT32_C(0x51900),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x51902): { /* inc esi */ tick(s,UINT32_C(0x51902),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x51903): { /* mov ebx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51903),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51909): { /* movsx eax, si */ tick(s,UINT32_C(0x51909),3); s->r[0]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x5190c): { /* cmp eax, ebx */ tick(s,UINT32_C(0x5190c),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x5190e): { /* jl 0x518df */ tick(s,UINT32_C(0x5190e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x518df);return;} }
case UINT32_C(0x51910): { /* cmp edx, 2 */ tick(s,UINT32_C(0x51910),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x51913): { /* jl 0x51945 */ tick(s,UINT32_C(0x51913),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51945);return;} }
case UINT32_C(0x51915): { /* movsx eax, di */ tick(s,UINT32_C(0x51915),3); s->r[0]=((uint32_t)sx(((s->r[7] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51918): { /* cmp eax, -1 */ tick(s,UINT32_C(0x51918),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x5191b): { /* je 0x51945 */ tick(s,UINT32_C(0x5191b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51945);return;} }
case UINT32_C(0x5191d): { /* mov ebx, eax */ tick(s,UINT32_C(0x5191d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x5191f): { /* mov edx, dword ptr [0x70be0] */ tick(s,UINT32_C(0x5191f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70be0))),32)); }
case UINT32_C(0x51925): { /* shl ebx, 4 */ tick(s,UINT32_C(0x51925),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x51928): { /* mov byte ptr [edx + ebx + 9], 1 */ tick(s,UINT32_C(0x51928),5); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2] + (s->r[3] * 1u))),UINT32_C(0x1),8); }
case UINT32_C(0x5192d): { /* mov word ptr [edx + ebx + 0xa], cx */ tick(s,UINT32_C(0x5192d),5); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2] + (s->r[3] * 1u))),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51932): { /* movsx edx, cx */ tick(s,UINT32_C(0x51932),3); s->r[2]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51935): { /* mov ebx, 1 */ tick(s,UINT32_C(0x51935),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x5193a): { /* mov dword ptr [0x712d4], edx */ tick(s,UINT32_C(0x5193a),6); wr(s,(sb(s,3)+(UINT32_C(0x712d4))),s->r[2],32); }
case UINT32_C(0x51940): { /* call 0x51210 */ tick(s,UINT32_C(0x51940),5); uint32_t target=UINT32_C(0x51210);push(s,UINT32_C(0x51945),32);s->ip=target;return; }
case UINT32_C(0x51945): { /* inc ecx */ tick(s,UINT32_C(0x51945),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x51946): { /* cmp cx, word ptr [0x70c18] */ tick(s,UINT32_C(0x51946),7); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x70c18))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5194d): { /* jle 0x518d1 */ tick(s,UINT32_C(0x5194d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x518d1);return;} }
case UINT32_C(0x5194f): { /* mov eax, dword ptr [0x712d4] */ tick(s,UINT32_C(0x5194f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712d4))),32)); }
case UINT32_C(0x51954): { /* mov edx, dword ptr [0x70c16] */ tick(s,UINT32_C(0x51954),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70c16))),32)); }
case UINT32_C(0x5195a): { /* inc eax */ tick(s,UINT32_C(0x5195a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x5195b): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x5195b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x5195e): { /* mov dword ptr [0x70b60], eax */ tick(s,UINT32_C(0x5195e),5); wr(s,(sb(s,3)+(UINT32_C(0x70b60))),s->r[0],32); }
case UINT32_C(0x51963): { /* mov eax, dword ptr [0x712d4] */ tick(s,UINT32_C(0x51963),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712d4))),32)); }
case UINT32_C(0x51968): { /* sub edx, eax */ tick(s,UINT32_C(0x51968),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x5196a): { /* mov ecx, 1 */ tick(s,UINT32_C(0x5196a),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x5196f): { /* mov dword ptr [0x70b88], edx */ tick(s,UINT32_C(0x5196f),6); wr(s,(sb(s,3)+(UINT32_C(0x70b88))),s->r[2],32); }
case UINT32_C(0x51975): { /* mov dword ptr [0x70ba0], edx */ tick(s,UINT32_C(0x51975),6); wr(s,(sb(s,3)+(UINT32_C(0x70ba0))),s->r[2],32); }
case UINT32_C(0x5197b): { /* jmp 0x519df */ tick(s,UINT32_C(0x5197b),2); s->ip=UINT32_C(0x519df);return; }
case UINT32_C(0x5197d): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x5197d),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x51984): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51984),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51989): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x51989),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x5198c): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x5198c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x51990): { /* je 0x519de */ tick(s,UINT32_C(0x51990),2); if((s->flags&ZF)){s->ip=UINT32_C(0x519de);return;} }
case UINT32_C(0x51992): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x51992),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51996): { /* jne 0x519de */ tick(s,UINT32_C(0x51996),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x519de);return;} }
case UINT32_C(0x51998): { /* cmp byte ptr [eax + 0x19], 1 */ tick(s,UINT32_C(0x51998),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x5199c): { /* jne 0x519de */ tick(s,UINT32_C(0x5199c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x519de);return;} }
case UINT32_C(0x5199e): { /* mov edx, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x5199e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32)); }
case UINT32_C(0x519a1): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x519a1),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x519a4): { /* cmp edx, -1 */ tick(s,UINT32_C(0x519a4),3); uint32_t a=s->r[2],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x519a7): { /* je 0x519c6 */ tick(s,UINT32_C(0x519a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x519c6);return;} }
case UINT32_C(0x519a9): { /* mov ebx, edx */ tick(s,UINT32_C(0x519a9),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x519ab): { /* mov edx, dword ptr [0x70be0] */ tick(s,UINT32_C(0x519ab),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70be0))),32)); }
case UINT32_C(0x519b1): { /* shl ebx, 4 */ tick(s,UINT32_C(0x519b1),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x519b4): { /* add edx, ebx */ tick(s,UINT32_C(0x519b4),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x519b6): { /* cmp byte ptr [edx + 9], 0 */ tick(s,UINT32_C(0x519b6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x519ba): { /* je 0x519c6 */ tick(s,UINT32_C(0x519ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x519c6);return;} }
case UINT32_C(0x519bc): { /* mov dx, word ptr [edx + 0xa] */ tick(s,UINT32_C(0x519bc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x519c0): { /* mov word ptr [eax + 0x10], dx */ tick(s,UINT32_C(0x519c0),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x519c4): { /* jmp 0x519de */ tick(s,UINT32_C(0x519c4),2); s->ip=UINT32_C(0x519de);return; }
case UINT32_C(0x519c6): { /* movsx eax, cx */ tick(s,UINT32_C(0x519c6),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x519c9): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x519c9),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x519d0): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x519d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x519d5): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x519d5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x519d8): { /* mov word ptr [eax + 0x10], 0xffff */ tick(s,UINT32_C(0x519d8),6); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0xffff),16); }
case UINT32_C(0x519de): { /* inc ecx */ tick(s,UINT32_C(0x519de),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x519df): { /* mov esi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x519df),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x519e5): { /* movsx eax, cx */ tick(s,UINT32_C(0x519e5),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x519e8): { /* cmp eax, esi */ tick(s,UINT32_C(0x519e8),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x519ea): { /* jl 0x5197d */ tick(s,UINT32_C(0x519ea),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x5197d);return;} }
case UINT32_C(0x519ec): { /* mov eax, 1 */ tick(s,UINT32_C(0x519ec),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x519f1): { /* call 0x51344 */ tick(s,UINT32_C(0x519f1),5); uint32_t target=UINT32_C(0x51344);push(s,UINT32_C(0x519f6),32);s->ip=target;return; }
case UINT32_C(0x519f6): { /* mov esp, ebp */ tick(s,UINT32_C(0x519f6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x519f8): { /* pop ebp */ tick(s,UINT32_C(0x519f8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x519f9): { /* pop edi */ tick(s,UINT32_C(0x519f9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x519fa): { /* pop esi */ tick(s,UINT32_C(0x519fa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x519fb): { /* pop edx */ tick(s,UINT32_C(0x519fb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x519fc): { /* pop ecx */ tick(s,UINT32_C(0x519fc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x519fd): { /* pop ebx */ tick(s,UINT32_C(0x519fd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x519fe): { /* ret  */ tick(s,UINT32_C(0x519fe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51a00): { /* push ebx */ tick(s,UINT32_C(0x51a00),1); push(s,s->r[3],32); }
case UINT32_C(0x51a01): { /* push ecx */ tick(s,UINT32_C(0x51a01),1); push(s,s->r[1],32); }
case UINT32_C(0x51a02): { /* push edx */ tick(s,UINT32_C(0x51a02),1); push(s,s->r[2],32); }
case UINT32_C(0x51a03): { /* push esi */ tick(s,UINT32_C(0x51a03),1); push(s,s->r[6],32); }
case UINT32_C(0x51a04): { /* push edi */ tick(s,UINT32_C(0x51a04),1); push(s,s->r[7],32); }
case UINT32_C(0x51a05): { /* push ebp */ tick(s,UINT32_C(0x51a05),1); push(s,s->r[5],32); }
case UINT32_C(0x51a06): { /* mov ebp, esp */ tick(s,UINT32_C(0x51a06),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51a08): { /* sub esp, 4 */ tick(s,UINT32_C(0x51a08),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x51a0b): { /* mov edx, eax */ tick(s,UINT32_C(0x51a0b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x51a0d): { /* mov ecx, 0xffffffff */ tick(s,UINT32_C(0x51a0d),5); s->r[1]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x51a12): { /* xor eax, eax */ tick(s,UINT32_C(0x51a12),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51a14): { /* cmp edx, 2 */ tick(s,UINT32_C(0x51a14),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x51a17): { /* jne 0x51a51 */ tick(s,UINT32_C(0x51a17),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a51);return;} }
case UINT32_C(0x51a19): { /* mov esi, 1 */ tick(s,UINT32_C(0x51a19),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x51a1e): { /* jmp 0x51a44 */ tick(s,UINT32_C(0x51a1e),2); s->ip=UINT32_C(0x51a44);return; }
case UINT32_C(0x51a20): { /* mov edi, dword ptr [0x70bd8] */ tick(s,UINT32_C(0x51a20),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd8))),32)); }
case UINT32_C(0x51a26): { /* add edi, ebx */ tick(s,UINT32_C(0x51a26),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51a28): { /* cmp byte ptr [edi], 0 */ tick(s,UINT32_C(0x51a28),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51a2b): { /* jne 0x51a43 */ tick(s,UINT32_C(0x51a2b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a43);return;} }
case UINT32_C(0x51a2d): { /* mov edi, dword ptr [0x70be4] */ tick(s,UINT32_C(0x51a2d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70be4))),32)); }
case UINT32_C(0x51a33): { /* shl ebx, 4 */ tick(s,UINT32_C(0x51a33),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x51a36): { /* add ebx, edi */ tick(s,UINT32_C(0x51a36),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51a38): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x51a38),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x51a3b): { /* cmp eax, edi */ tick(s,UINT32_C(0x51a3b),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x51a3d): { /* jg 0x51a43 */ tick(s,UINT32_C(0x51a3d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x51a43);return;} }
case UINT32_C(0x51a3f): { /* mov eax, edi */ tick(s,UINT32_C(0x51a3f),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x51a41): { /* mov ecx, esi */ tick(s,UINT32_C(0x51a41),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x51a43): { /* inc esi */ tick(s,UINT32_C(0x51a43),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x51a44): { /* mov edi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51a44),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51a4a): { /* movsx ebx, si */ tick(s,UINT32_C(0x51a4a),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51a4d): { /* cmp ebx, edi */ tick(s,UINT32_C(0x51a4d),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x51a4f): { /* jl 0x51a20 */ tick(s,UINT32_C(0x51a4f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51a20);return;} }
case UINT32_C(0x51a51): { /* test edx, edx */ tick(s,UINT32_C(0x51a51),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x51a53): { /* jne 0x51a93 */ tick(s,UINT32_C(0x51a53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a93);return;} }
case UINT32_C(0x51a55): { /* mov esi, 1 */ tick(s,UINT32_C(0x51a55),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x51a5a): { /* jmp 0x51a86 */ tick(s,UINT32_C(0x51a5a),2); s->ip=UINT32_C(0x51a86);return; }
case UINT32_C(0x51a5c): { /* mov edi, dword ptr [0x70bd8] */ tick(s,UINT32_C(0x51a5c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd8))),32)); }
case UINT32_C(0x51a62): { /* add edi, ebx */ tick(s,UINT32_C(0x51a62),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51a64): { /* cmp byte ptr [edi], 0 */ tick(s,UINT32_C(0x51a64),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51a67): { /* jne 0x51a85 */ tick(s,UINT32_C(0x51a67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51a85);return;} }
case UINT32_C(0x51a69): { /* shl ebx, 4 */ tick(s,UINT32_C(0x51a69),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x51a6c): { /* mov dword ptr [ebp - 4], ebx */ tick(s,UINT32_C(0x51a6c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[3],32); }
case UINT32_C(0x51a6f): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x51a6f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x51a72): { /* mov ebx, dword ptr [0x70be8] */ tick(s,UINT32_C(0x51a72),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x51a78): { /* add ebx, edi */ tick(s,UINT32_C(0x51a78),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x51a7a): { /* mov edi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x51a7a),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x51a7d): { /* cmp eax, edi */ tick(s,UINT32_C(0x51a7d),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x51a7f): { /* jg 0x51a85 */ tick(s,UINT32_C(0x51a7f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x51a85);return;} }
case UINT32_C(0x51a81): { /* mov eax, edi */ tick(s,UINT32_C(0x51a81),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x51a83): { /* mov ecx, esi */ tick(s,UINT32_C(0x51a83),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x51a85): { /* inc esi */ tick(s,UINT32_C(0x51a85),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x51a86): { /* mov edi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51a86),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51a8c): { /* movsx ebx, si */ tick(s,UINT32_C(0x51a8c),3); s->r[3]=((uint32_t)sx(((s->r[6] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51a8f): { /* cmp ebx, edi */ tick(s,UINT32_C(0x51a8f),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x51a91): { /* jl 0x51a5c */ tick(s,UINT32_C(0x51a91),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51a5c);return;} }
case UINT32_C(0x51a93): { /* cmp edx, 1 */ tick(s,UINT32_C(0x51a93),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x51a96): { /* jne 0x51ad1 */ tick(s,UINT32_C(0x51a96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51ad1);return;} }
case UINT32_C(0x51a98): { /* mov ebx, 1 */ tick(s,UINT32_C(0x51a98),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x51a9d): { /* jmp 0x51ac4 */ tick(s,UINT32_C(0x51a9d),2); s->ip=UINT32_C(0x51ac4);return; }
case UINT32_C(0x51a9f): { /* mov esi, dword ptr [0x70bd8] */ tick(s,UINT32_C(0x51a9f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd8))),32)); }
case UINT32_C(0x51aa5): { /* cmp byte ptr [edx + esi], 0 */ tick(s,UINT32_C(0x51aa5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[6] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51aa9): { /* jne 0x51ac3 */ tick(s,UINT32_C(0x51aa9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51ac3);return;} }
case UINT32_C(0x51aab): { /* mov esi, edx */ tick(s,UINT32_C(0x51aab),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x51aad): { /* mov edx, dword ptr [0x70be0] */ tick(s,UINT32_C(0x51aad),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70be0))),32)); }
case UINT32_C(0x51ab3): { /* shl esi, 4 */ tick(s,UINT32_C(0x51ab3),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x4),32);s->r[6]=(v); }
case UINT32_C(0x51ab6): { /* add edx, esi */ tick(s,UINT32_C(0x51ab6),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51ab8): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x51ab8),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x51abb): { /* cmp eax, esi */ tick(s,UINT32_C(0x51abb),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x51abd): { /* jg 0x51ac3 */ tick(s,UINT32_C(0x51abd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x51ac3);return;} }
case UINT32_C(0x51abf): { /* mov eax, esi */ tick(s,UINT32_C(0x51abf),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x51ac1): { /* mov ecx, ebx */ tick(s,UINT32_C(0x51ac1),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x51ac3): { /* inc ebx */ tick(s,UINT32_C(0x51ac3),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x51ac4): { /* mov edi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51ac4),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51aca): { /* movsx edx, bx */ tick(s,UINT32_C(0x51aca),3); s->r[2]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51acd): { /* cmp edx, edi */ tick(s,UINT32_C(0x51acd),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x51acf): { /* jl 0x51a9f */ tick(s,UINT32_C(0x51acf),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51a9f);return;} }
case UINT32_C(0x51ad1): { /* mov eax, ecx */ tick(s,UINT32_C(0x51ad1),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x51ad3): { /* mov esp, ebp */ tick(s,UINT32_C(0x51ad3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x51ad5): { /* pop ebp */ tick(s,UINT32_C(0x51ad5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51ad6): { /* pop edi */ tick(s,UINT32_C(0x51ad6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51ad7): { /* pop esi */ tick(s,UINT32_C(0x51ad7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51ad8): { /* pop edx */ tick(s,UINT32_C(0x51ad8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51ad9): { /* pop ecx */ tick(s,UINT32_C(0x51ad9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51ada): { /* pop ebx */ tick(s,UINT32_C(0x51ada),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51adb): { /* ret  */ tick(s,UINT32_C(0x51adb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51adc): { /* push ebx */ tick(s,UINT32_C(0x51adc),1); push(s,s->r[3],32); }
case UINT32_C(0x51add): { /* push ecx */ tick(s,UINT32_C(0x51add),1); push(s,s->r[1],32); }
case UINT32_C(0x51ade): { /* push edx */ tick(s,UINT32_C(0x51ade),1); push(s,s->r[2],32); }
case UINT32_C(0x51adf): { /* push esi */ tick(s,UINT32_C(0x51adf),1); push(s,s->r[6],32); }
case UINT32_C(0x51ae0): { /* push edi */ tick(s,UINT32_C(0x51ae0),1); push(s,s->r[7],32); }
case UINT32_C(0x51ae1): { /* push ebp */ tick(s,UINT32_C(0x51ae1),1); push(s,s->r[5],32); }
case UINT32_C(0x51ae2): { /* mov ebp, esp */ tick(s,UINT32_C(0x51ae2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51ae4): { /* sub esp, 8 */ tick(s,UINT32_C(0x51ae4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x51ae7): { /* mov ebx, 1 */ tick(s,UINT32_C(0x51ae7),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x51aec): { /* jmp 0x51b43 */ tick(s,UINT32_C(0x51aec),2); s->ip=UINT32_C(0x51b43);return; }
case UINT32_C(0x51aee): { /* call 0x433c0 */ tick(s,UINT32_C(0x51aee),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x51af3),32);s->ip=target;return; }
case UINT32_C(0x51af3): { /* mov ecx, eax */ tick(s,UINT32_C(0x51af3),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x51af5): { /* shl edx, 4 */ tick(s,UINT32_C(0x51af5),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x51af8): { /* mov eax, dword ptr [0x70be8] */ tick(s,UINT32_C(0x51af8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x51afd): { /* mov byte ptr [edx + eax + 8], 0 */ tick(s,UINT32_C(0x51afd),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x51b02): { /* mov word ptr [edx + eax + 0xa], 0xffff */ tick(s,UINT32_C(0x51b02),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0xffff),16); }
case UINT32_C(0x51b09): { /* mov dword ptr [edx + eax], ecx */ tick(s,UINT32_C(0x51b09),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),s->r[1],32); }
case UINT32_C(0x51b0c): { /* call 0x433c0 */ tick(s,UINT32_C(0x51b0c),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x51b11),32);s->ip=target;return; }
case UINT32_C(0x51b11): { /* mov ecx, eax */ tick(s,UINT32_C(0x51b11),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x51b13): { /* mov eax, dword ptr [0x70be4] */ tick(s,UINT32_C(0x51b13),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70be4))),32)); }
case UINT32_C(0x51b18): { /* mov byte ptr [edx + eax + 8], 0 */ tick(s,UINT32_C(0x51b18),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x51b1d): { /* mov word ptr [edx + eax + 0xa], 0xffff */ tick(s,UINT32_C(0x51b1d),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0xffff),16); }
case UINT32_C(0x51b24): { /* mov dword ptr [edx + eax], ecx */ tick(s,UINT32_C(0x51b24),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),s->r[1],32); }
case UINT32_C(0x51b27): { /* call 0x433c0 */ tick(s,UINT32_C(0x51b27),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x51b2c),32);s->ip=target;return; }
case UINT32_C(0x51b2c): { /* mov ecx, eax */ tick(s,UINT32_C(0x51b2c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x51b2e): { /* mov eax, dword ptr [0x70be0] */ tick(s,UINT32_C(0x51b2e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70be0))),32)); }
case UINT32_C(0x51b33): { /* mov byte ptr [edx + eax + 8], 0 */ tick(s,UINT32_C(0x51b33),5); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x51b38): { /* mov word ptr [edx + eax + 0xa], 0xffff */ tick(s,UINT32_C(0x51b38),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0xffff),16); }
case UINT32_C(0x51b3f): { /* inc ebx */ tick(s,UINT32_C(0x51b3f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x51b40): { /* mov dword ptr [edx + eax], ecx */ tick(s,UINT32_C(0x51b40),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),s->r[1],32); }
case UINT32_C(0x51b43): { /* mov ecx, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51b43),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51b49): { /* movsx edx, bx */ tick(s,UINT32_C(0x51b49),3); s->r[2]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51b4c): { /* cmp edx, ecx */ tick(s,UINT32_C(0x51b4c),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x51b4e): { /* jl 0x51aee */ tick(s,UINT32_C(0x51b4e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51aee);return;} }
case UINT32_C(0x51b50): { /* mov ebx, 1 */ tick(s,UINT32_C(0x51b50),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x51b55): { /* jmp 0x51d89 */ tick(s,UINT32_C(0x51b55),5); s->ip=UINT32_C(0x51d89);return; }
case UINT32_C(0x51b5a): { /* mov edx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51b5a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51b60): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x51b60),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x51b63): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x51b63),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x51b67): { /* je 0x51d88 */ tick(s,UINT32_C(0x51b67),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51d88);return;} }
case UINT32_C(0x51b6d): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x51b6d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51b71): { /* jne 0x51d88 */ tick(s,UINT32_C(0x51b71),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d88);return;} }
case UINT32_C(0x51b77): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x51b77),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51b7b): { /* je 0x51d88 */ tick(s,UINT32_C(0x51b7b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51d88);return;} }
case UINT32_C(0x51b81): { /* mov ecx, 1 */ tick(s,UINT32_C(0x51b81),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x51b86): { /* jmp 0x51b93 */ tick(s,UINT32_C(0x51b86),2); s->ip=UINT32_C(0x51b93);return; }
case UINT32_C(0x51b88): { /* mov edx, dword ptr [0x70bd8] */ tick(s,UINT32_C(0x51b88),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd8))),32)); }
case UINT32_C(0x51b8e): { /* inc ecx */ tick(s,UINT32_C(0x51b8e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x51b8f): { /* mov byte ptr [edx + eax], 0 */ tick(s,UINT32_C(0x51b8f),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x51b93): { /* mov edi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51b93),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51b99): { /* movsx eax, cx */ tick(s,UINT32_C(0x51b99),3); s->r[0]=((uint32_t)sx(((s->r[1] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51b9c): { /* cmp eax, edi */ tick(s,UINT32_C(0x51b9c),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x51b9e): { /* jl 0x51b88 */ tick(s,UINT32_C(0x51b9e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51b88);return;} }
case UINT32_C(0x51ba0): { /* mov word ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x51ba0),6); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),16); }
case UINT32_C(0x51ba6): { /* jmp 0x51c0a */ tick(s,UINT32_C(0x51ba6),2); s->ip=UINT32_C(0x51c0a);return; }
case UINT32_C(0x51ba8): { /* mov esi, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51ba8),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51bae): { /* lea edi, [edx*4] */ tick(s,UINT32_C(0x51bae),7); s->r[7]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x51bb5): { /* mov eax, dword ptr [edi + esi] */ tick(s,UINT32_C(0x51bb5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 1u))),32)); }
case UINT32_C(0x51bb8): { /* cmp byte ptr [eax + 0x1b], 2 */ tick(s,UINT32_C(0x51bb8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x51bbc): { /* je 0x51c06 */ tick(s,UINT32_C(0x51bbc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51c06);return;} }
case UINT32_C(0x51bbe): { /* cmp byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x51bbe),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51bc2): { /* jne 0x51c06 */ tick(s,UINT32_C(0x51bc2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51c06);return;} }
case UINT32_C(0x51bc4): { /* movsx ecx, bx */ tick(s,UINT32_C(0x51bc4),3); s->r[1]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51bc7): { /* shl ecx, 2 */ tick(s,UINT32_C(0x51bc7),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x51bca): { /* mov eax, dword ptr [ecx + esi] */ tick(s,UINT32_C(0x51bca),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[6] * 1u))),32)); }
case UINT32_C(0x51bcd): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x51bcd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x51bd0): { /* call 0x434d4 */ tick(s,UINT32_C(0x51bd0),5); uint32_t target=UINT32_C(0x434d4);push(s,UINT32_C(0x51bd5),32);s->ip=target;return; }
case UINT32_C(0x51bd5): { /* test al, al */ tick(s,UINT32_C(0x51bd5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x51bd7): { /* je 0x51c06 */ tick(s,UINT32_C(0x51bd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51c06);return;} }
case UINT32_C(0x51bd9): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51bd9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51bde): { /* mov edx, dword ptr [edi + eax] */ tick(s,UINT32_C(0x51bde),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x51be1): { /* mov esi, dword ptr [edx + 0xe] */ tick(s,UINT32_C(0x51be1),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),32)); }
case UINT32_C(0x51be4): { /* sar esi, 0x10 */ tick(s,UINT32_C(0x51be4),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x51be7): { /* cmp esi, -1 */ tick(s,UINT32_C(0x51be7),3); uint32_t a=s->r[6],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x51bea): { /* je 0x51c06 */ tick(s,UINT32_C(0x51bea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51c06);return;} }
case UINT32_C(0x51bec): { /* cmp bx, word ptr [ebp - 4] */ tick(s,UINT32_C(0x51bec),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x51bf0): { /* je 0x51c06 */ tick(s,UINT32_C(0x51bf0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51c06);return;} }
case UINT32_C(0x51bf2): { /* mov eax, dword ptr [ecx + eax] */ tick(s,UINT32_C(0x51bf2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x51bf5): { /* mov al, byte ptr [eax + 0x19] */ tick(s,UINT32_C(0x51bf5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51bf8): { /* cmp al, byte ptr [edx + 0x19] */ tick(s,UINT32_C(0x51bf8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[2])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x51bfb): { /* jne 0x51c06 */ tick(s,UINT32_C(0x51bfb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51c06);return;} }
case UINT32_C(0x51bfd): { /* mov eax, dword ptr [0x70bd8] */ tick(s,UINT32_C(0x51bfd),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd8))),32)); }
case UINT32_C(0x51c02): { /* mov byte ptr [esi + eax], 1 */ tick(s,UINT32_C(0x51c02),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),UINT32_C(0x1),8); }
case UINT32_C(0x51c06): { /* inc word ptr [ebp - 4] */ tick(s,UINT32_C(0x51c06),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,16); }
case UINT32_C(0x51c0a): { /* mov edx, dword ptr [ebp - 6] */ tick(s,UINT32_C(0x51c0a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffa) + s->r[5])),32)); }
case UINT32_C(0x51c0d): { /* mov eax, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51c0d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51c12): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x51c12),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x51c15): { /* cmp edx, eax */ tick(s,UINT32_C(0x51c15),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x51c17): { /* jl 0x51ba8 */ tick(s,UINT32_C(0x51c17),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51ba8);return;} }
case UINT32_C(0x51c19): { /* movsx edx, bx */ tick(s,UINT32_C(0x51c19),3); s->r[2]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51c1c): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51c1c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51c21): { /* lea esi, [edx*4] */ tick(s,UINT32_C(0x51c21),7); s->r[6]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x51c28): { /* mov eax, dword ptr [esi + eax] */ tick(s,UINT32_C(0x51c28),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x51c2b): { /* mov eax, dword ptr [eax + 0x16] */ tick(s,UINT32_C(0x51c2b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[0])),32)); }
case UINT32_C(0x51c2e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x51c2e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x51c31): { /* call 0x51a00 */ tick(s,UINT32_C(0x51c31),5); uint32_t target=UINT32_C(0x51a00);push(s,UINT32_C(0x51c36),32);s->ip=target;return; }
case UINT32_C(0x51c36): { /* mov edi, eax */ tick(s,UINT32_C(0x51c36),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x51c38): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x51c38),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51c3c): { /* cwde  */ tick(s,UINT32_C(0x51c3c),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x51c3d): { /* cmp eax, -1 */ tick(s,UINT32_C(0x51c3d),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x51c40): { /* je 0x51d88 */ tick(s,UINT32_C(0x51c40),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51d88);return;} }
case UINT32_C(0x51c46): { /* mov ecx, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51c46),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51c4c): { /* add esi, ecx */ tick(s,UINT32_C(0x51c4c),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51c4e): { /* mov ecx, dword ptr [esi] */ tick(s,UINT32_C(0x51c4e),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x51c50): { /* cmp byte ptr [ecx + 0x19], 2 */ tick(s,UINT32_C(0x51c50),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[1])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x51c54): { /* jne 0x51c8c */ tick(s,UINT32_C(0x51c54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51c8c);return;} }
case UINT32_C(0x51c56): { /* shl eax, 4 */ tick(s,UINT32_C(0x51c56),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x51c59): { /* mov word ptr [ecx + 0x10], di */ tick(s,UINT32_C(0x51c59),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51c5d): { /* mov ecx, dword ptr [0x70be4] */ tick(s,UINT32_C(0x51c5d),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70be4))),32)); }
case UINT32_C(0x51c63): { /* add eax, ecx */ tick(s,UINT32_C(0x51c63),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51c65): { /* mov ecx, edx */ tick(s,UINT32_C(0x51c65),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x51c67): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x51c67),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x51c69): { /* shr ecx, 5 */ tick(s,UINT32_C(0x51c69),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x5),32);s->r[1]=(v); }
case UINT32_C(0x51c6c): { /* shl ecx, 2 */ tick(s,UINT32_C(0x51c6c),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x51c6f): { /* and edx, 0x1f */ tick(s,UINT32_C(0x51c6f),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51c72): { /* add edi, ecx */ tick(s,UINT32_C(0x51c72),2); uint32_t a=s->r[7],b=s->r[1],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51c74): { /* mov cl, dl */ tick(s,UINT32_C(0x51c74),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51c76): { /* mov edx, 1 */ tick(s,UINT32_C(0x51c76),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x51c7b): { /* shl edx, cl */ tick(s,UINT32_C(0x51c7b),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x51c7d): { /* mov ecx, edx */ tick(s,UINT32_C(0x51c7d),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x51c7f): { /* or dword ptr [edi], ecx */ tick(s,UINT32_C(0x51c7f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32),b=s->r[1],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),v,32); }
case UINT32_C(0x51c81): { /* mov byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x51c81),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x51c85): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x51c85),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x51c87): { /* jmp 0x51d7d */ tick(s,UINT32_C(0x51c87),5); s->ip=UINT32_C(0x51d7d);return; }
case UINT32_C(0x51c8c): { /* cmp byte ptr [ecx + 0x19], 1 */ tick(s,UINT32_C(0x51c8c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[1])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x51c90): { /* jne 0x51d00 */ tick(s,UINT32_C(0x51c90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d00);return;} }
case UINT32_C(0x51c92): { /* cmp byte ptr [0x70c2e], 0 */ tick(s,UINT32_C(0x51c92),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51c99): { /* jne 0x51ca4 */ tick(s,UINT32_C(0x51c99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51ca4);return;} }
case UINT32_C(0x51c9b): { /* cmp byte ptr [0x70c36], 0 */ tick(s,UINT32_C(0x51c9b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c36))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51ca2): { /* je 0x51cc6 */ tick(s,UINT32_C(0x51ca2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51cc6);return;} }
case UINT32_C(0x51ca4): { /* movsx eax, bx */ tick(s,UINT32_C(0x51ca4),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51ca7): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x51ca7),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x51cae): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51cae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51cb3): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x51cb3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x51cb6): { /* cmp byte ptr [eax + 0x1a], 0 */ tick(s,UINT32_C(0x51cb6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51cba): { /* je 0x51cc6 */ tick(s,UINT32_C(0x51cba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51cc6);return;} }
case UINT32_C(0x51cbc): { /* cmp dword ptr [eax + 8], 2 */ tick(s,UINT32_C(0x51cbc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x51cc0): { /* jle 0x51d88 */ tick(s,UINT32_C(0x51cc0),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x51d88);return;} }
case UINT32_C(0x51cc6): { /* movsx edx, bx */ tick(s,UINT32_C(0x51cc6),3); s->r[2]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51cc9): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51cc9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51cce): { /* lea edi, [edx*4] */ tick(s,UINT32_C(0x51cce),7); s->r[7]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x51cd5): { /* add edi, eax */ tick(s,UINT32_C(0x51cd5),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51cd7): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x51cd7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51cd9): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x51cd9),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x51cdc): { /* mov word ptr [eax + 0x10], cx */ tick(s,UINT32_C(0x51cdc),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51ce0): { /* mov eax, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x51ce0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x51ce3): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x51ce3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x51ce6): { /* mov ecx, dword ptr [0x70be0] */ tick(s,UINT32_C(0x51ce6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70be0))),32)); }
case UINT32_C(0x51cec): { /* shl eax, 4 */ tick(s,UINT32_C(0x51cec),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x51cef): { /* add eax, ecx */ tick(s,UINT32_C(0x51cef),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51cf1): { /* mov ecx, edx */ tick(s,UINT32_C(0x51cf1),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x51cf3): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x51cf3),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x51cf5): { /* shr ecx, 5 */ tick(s,UINT32_C(0x51cf5),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x5),32);s->r[1]=(v); }
case UINT32_C(0x51cf8): { /* shl ecx, 2 */ tick(s,UINT32_C(0x51cf8),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x51cfb): { /* and edx, 0x1f */ tick(s,UINT32_C(0x51cfb),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51cfe): { /* jmp 0x51d68 */ tick(s,UINT32_C(0x51cfe),2); s->ip=UINT32_C(0x51d68);return; }
case UINT32_C(0x51d00): { /* cmp byte ptr [0x70c2e], 0 */ tick(s,UINT32_C(0x51d00),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c2e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51d07): { /* jne 0x51d12 */ tick(s,UINT32_C(0x51d07),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51d12);return;} }
case UINT32_C(0x51d09): { /* cmp byte ptr [0x70c36], 0 */ tick(s,UINT32_C(0x51d09),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c36))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51d10): { /* je 0x51d30 */ tick(s,UINT32_C(0x51d10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51d30);return;} }
case UINT32_C(0x51d12): { /* movsx eax, bx */ tick(s,UINT32_C(0x51d12),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51d15): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x51d15),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x51d1c): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51d1c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51d21): { /* mov eax, dword ptr [edx + eax] */ tick(s,UINT32_C(0x51d21),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x51d24): { /* cmp byte ptr [eax + 0x1a], 0 */ tick(s,UINT32_C(0x51d24),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51d28): { /* je 0x51d30 */ tick(s,UINT32_C(0x51d28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51d30);return;} }
case UINT32_C(0x51d2a): { /* cmp dword ptr [eax + 8], 2 */ tick(s,UINT32_C(0x51d2a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x51d2e): { /* jle 0x51d88 */ tick(s,UINT32_C(0x51d2e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x51d88);return;} }
case UINT32_C(0x51d30): { /* movsx edx, bx */ tick(s,UINT32_C(0x51d30),3); s->r[2]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51d33): { /* mov eax, dword ptr [0x70bd0] */ tick(s,UINT32_C(0x51d33),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bd0))),32)); }
case UINT32_C(0x51d38): { /* lea edi, [edx*4] */ tick(s,UINT32_C(0x51d38),7); s->r[7]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x51d3f): { /* add edi, eax */ tick(s,UINT32_C(0x51d3f),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x51d41): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x51d41),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51d43): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x51d43),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x51d46): { /* mov word ptr [eax + 0x10], cx */ tick(s,UINT32_C(0x51d46),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x51d4a): { /* mov eax, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x51d4a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x51d4d): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x51d4d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x51d50): { /* mov ecx, dword ptr [0x70be8] */ tick(s,UINT32_C(0x51d50),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x70be8))),32)); }
case UINT32_C(0x51d56): { /* shl eax, 4 */ tick(s,UINT32_C(0x51d56),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x51d59): { /* mov esi, edx */ tick(s,UINT32_C(0x51d59),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x51d5b): { /* add eax, ecx */ tick(s,UINT32_C(0x51d5b),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51d5d): { /* shr esi, 5 */ tick(s,UINT32_C(0x51d5d),3); uint32_t v=shift(s,1,s->r[6],UINT32_C(0x5),32);s->r[6]=(v); }
case UINT32_C(0x51d60): { /* and edx, 0x1f */ tick(s,UINT32_C(0x51d60),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51d63): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x51d63),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x51d65): { /* shl esi, 2 */ tick(s,UINT32_C(0x51d65),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x2),32);s->r[6]=(v); }
case UINT32_C(0x51d68): { /* add esi, ecx */ tick(s,UINT32_C(0x51d68),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x51d6a): { /* mov cl, dl */ tick(s,UINT32_C(0x51d6a),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51d6c): { /* mov edx, 1 */ tick(s,UINT32_C(0x51d6c),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x51d71): { /* shl edx, cl */ tick(s,UINT32_C(0x51d71),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x51d73): { /* mov ecx, edx */ tick(s,UINT32_C(0x51d73),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x51d75): { /* or dword ptr [esi], ecx */ tick(s,UINT32_C(0x51d75),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[1],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,32); }
case UINT32_C(0x51d77): { /* mov byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x51d77),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x51d7b): { /* mov edx, dword ptr [edi] */ tick(s,UINT32_C(0x51d7b),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51d7d): { /* mov ecx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x51d7d),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x51d80): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x51d80),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x51d83): { /* add ecx, edx */ tick(s,UINT32_C(0x51d83),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51d85): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x51d85),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x51d88): { /* inc ebx */ tick(s,UINT32_C(0x51d88),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x51d89): { /* mov esi, dword ptr [0x70bf4] */ tick(s,UINT32_C(0x51d89),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32)); }
case UINT32_C(0x51d8f): { /* movsx eax, bx */ tick(s,UINT32_C(0x51d8f),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x51d92): { /* cmp eax, esi */ tick(s,UINT32_C(0x51d92),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x51d94): { /* jl 0x51b5a */ tick(s,UINT32_C(0x51d94),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x51b5a);return;} }
case UINT32_C(0x51d9a): { /* mov esp, ebp */ tick(s,UINT32_C(0x51d9a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x51d9c): { /* pop ebp */ tick(s,UINT32_C(0x51d9c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51d9d): { /* pop edi */ tick(s,UINT32_C(0x51d9d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51d9e): { /* pop esi */ tick(s,UINT32_C(0x51d9e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51d9f): { /* pop edx */ tick(s,UINT32_C(0x51d9f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51da0): { /* pop ecx */ tick(s,UINT32_C(0x51da0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51da1): { /* pop ebx */ tick(s,UINT32_C(0x51da1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51da2): { /* ret  */ tick(s,UINT32_C(0x51da2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51da4): { /* push ebx */ tick(s,UINT32_C(0x51da4),1); push(s,s->r[3],32); }
case UINT32_C(0x51da5): { /* push ecx */ tick(s,UINT32_C(0x51da5),1); push(s,s->r[1],32); }
case UINT32_C(0x51da6): { /* push edx */ tick(s,UINT32_C(0x51da6),1); push(s,s->r[2],32); }
case UINT32_C(0x51da7): { /* push esi */ tick(s,UINT32_C(0x51da7),1); push(s,s->r[6],32); }
case UINT32_C(0x51da8): { /* push edi */ tick(s,UINT32_C(0x51da8),1); push(s,s->r[7],32); }
case UINT32_C(0x51da9): { /* push ebp */ tick(s,UINT32_C(0x51da9),1); push(s,s->r[5],32); }
case UINT32_C(0x51daa): { /* mov ebp, esp */ tick(s,UINT32_C(0x51daa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51dac): { /* sub esp, 4 */ tick(s,UINT32_C(0x51dac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x51daf): { /* mov esi, eax */ tick(s,UINT32_C(0x51daf),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x51db1): { /* mov ebx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x51db1),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x51db4): { /* mov edx, dword ptr [eax + 0x18] */ tick(s,UINT32_C(0x51db4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),32)); }
case UINT32_C(0x51db7): { /* mov eax, dword ptr [0x712cc] */ tick(s,UINT32_C(0x51db7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x51dbc): { /* call 0x43408 */ tick(s,UINT32_C(0x51dbc),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x51dc1),32);s->ip=target;return; }
case UINT32_C(0x51dc1): { /* test ebx, ebx */ tick(s,UINT32_C(0x51dc1),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x51dc3): { /* je 0x51e13 */ tick(s,UINT32_C(0x51dc3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51e13);return;} }
case UINT32_C(0x51dc5): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x51dc5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x51dc9): { /* je 0x51e13 */ tick(s,UINT32_C(0x51dc9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51e13);return;} }
case UINT32_C(0x51dcb): { /* mov ah, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x51dcb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51dce): { /* cmp ah, 1 */ tick(s,UINT32_C(0x51dce),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x51dd1): { /* jne 0x51dfa */ tick(s,UINT32_C(0x51dd1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51dfa);return;} }
case UINT32_C(0x51dd3): { /* mov ecx, dword ptr [ebx - 2] */ tick(s,UINT32_C(0x51dd3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3])),32)); }
case UINT32_C(0x51dd6): { /* sar ecx, 0x10 */ tick(s,UINT32_C(0x51dd6),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x10),32);s->r[1]=(v); }
case UINT32_C(0x51dd9): { /* mov eax, ecx */ tick(s,UINT32_C(0x51dd9),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x51ddb): { /* shr eax, 5 */ tick(s,UINT32_C(0x51ddb),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x51dde): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x51dde),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x51de5): { /* mov eax, dword ptr [0x712cc] */ tick(s,UINT32_C(0x51de5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x51dea): { /* and ecx, 0x1f */ tick(s,UINT32_C(0x51dea),3); uint32_t a=s->r[1],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x51ded): { /* add eax, edx */ tick(s,UINT32_C(0x51ded),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51def): { /* mov edx, 1 */ tick(s,UINT32_C(0x51def),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x51df4): { /* shl edx, cl */ tick(s,UINT32_C(0x51df4),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x51df6): { /* or dword ptr [eax], edx */ tick(s,UINT32_C(0x51df6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[2],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x51df8): { /* jmp 0x51e0e */ tick(s,UINT32_C(0x51df8),2); s->ip=UINT32_C(0x51e0e);return; }
case UINT32_C(0x51dfa): { /* test ah, ah */ tick(s,UINT32_C(0x51dfa),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x51dfc): { /* jne 0x51e0e */ tick(s,UINT32_C(0x51dfc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51e0e);return;} }
case UINT32_C(0x51dfe): { /* mov edx, dword ptr [ebx - 2] */ tick(s,UINT32_C(0x51dfe),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3])),32)); }
case UINT32_C(0x51e01): { /* mov eax, dword ptr [0x712cc] */ tick(s,UINT32_C(0x51e01),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x51e06): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x51e06),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x51e09): { /* call 0x434a4 */ tick(s,UINT32_C(0x51e09),5); uint32_t target=UINT32_C(0x434a4);push(s,UINT32_C(0x51e0e),32);s->ip=target;return; }
case UINT32_C(0x51e0e): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x51e0e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x51e11): { /* jmp 0x51dc1 */ tick(s,UINT32_C(0x51e11),2); s->ip=UINT32_C(0x51dc1);return; }
case UINT32_C(0x51e13): { /* mov ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x51e13),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51e17): { /* mov ecx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x51e17),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x51e1a): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x51e1a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x51e1d): { /* test ecx, ecx */ tick(s,UINT32_C(0x51e1d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x51e1f): { /* je 0x51e71 */ tick(s,UINT32_C(0x51e1f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51e71);return;} }
case UINT32_C(0x51e21): { /* mov esi, dword ptr [ecx] */ tick(s,UINT32_C(0x51e21),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x51e23): { /* test esi, esi */ tick(s,UINT32_C(0x51e23),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x51e25): { /* je 0x51e71 */ tick(s,UINT32_C(0x51e25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51e71);return;} }
case UINT32_C(0x51e27): { /* mov ebx, dword ptr [0x712cc] */ tick(s,UINT32_C(0x51e27),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x712cc))),32)); }
case UINT32_C(0x51e2d): { /* mov edi, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x51e2d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x51e30): { /* mov eax, dword ptr [0x712c8] */ tick(s,UINT32_C(0x51e30),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712c8))),32)); }
case UINT32_C(0x51e35): { /* mov edx, edi */ tick(s,UINT32_C(0x51e35),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x51e37): { /* call 0x4346c */ tick(s,UINT32_C(0x51e37),5); uint32_t target=UINT32_C(0x4346c);push(s,UINT32_C(0x51e3c),32);s->ip=target;return; }
case UINT32_C(0x51e3c): { /* mov edx, dword ptr [0x712c8] */ tick(s,UINT32_C(0x51e3c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712c8))),32)); }
case UINT32_C(0x51e42): { /* mov eax, edi */ tick(s,UINT32_C(0x51e42),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x51e44): { /* call 0x43504 */ tick(s,UINT32_C(0x51e44),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x51e49),32);s->ip=target;return; }
case UINT32_C(0x51e49): { /* test al, al */ tick(s,UINT32_C(0x51e49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x51e4b): { /* jne 0x51e6c */ tick(s,UINT32_C(0x51e4b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51e6c);return;} }
case UINT32_C(0x51e4d): { /* mov edx, dword ptr [0x712c8] */ tick(s,UINT32_C(0x51e4d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712c8))),32)); }
case UINT32_C(0x51e53): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x51e53),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x51e56): { /* call 0x43408 */ tick(s,UINT32_C(0x51e56),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x51e5b),32);s->ip=target;return; }
case UINT32_C(0x51e5b): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x51e5b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x51e5e): { /* cmp ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x51e5e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x51e62): { /* jge 0x51e6c */ tick(s,UINT32_C(0x51e62),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x51e6c);return;} }
case UINT32_C(0x51e64): { /* xor dh, dh */ tick(s,UINT32_C(0x51e64),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51e66): { /* mov byte ptr [0x712e5], dh */ tick(s,UINT32_C(0x51e66),6); wr(s,(sb(s,3)+(UINT32_C(0x712e5))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x51e6c): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x51e6c),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x51e6f): { /* jmp 0x51e1d */ tick(s,UINT32_C(0x51e6f),2); s->ip=UINT32_C(0x51e1d);return; }
case UINT32_C(0x51e71): { /* mov esp, ebp */ tick(s,UINT32_C(0x51e71),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x51e73): { /* pop ebp */ tick(s,UINT32_C(0x51e73),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51e74): { /* pop edi */ tick(s,UINT32_C(0x51e74),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51e75): { /* pop esi */ tick(s,UINT32_C(0x51e75),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51e76): { /* pop edx */ tick(s,UINT32_C(0x51e76),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51e77): { /* pop ecx */ tick(s,UINT32_C(0x51e77),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51e78): { /* pop ebx */ tick(s,UINT32_C(0x51e78),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51e79): { /* ret  */ tick(s,UINT32_C(0x51e79),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51e7c): { /* push ebx */ tick(s,UINT32_C(0x51e7c),1); push(s,s->r[3],32); }
case UINT32_C(0x51e7d): { /* push ecx */ tick(s,UINT32_C(0x51e7d),1); push(s,s->r[1],32); }
case UINT32_C(0x51e7e): { /* push edx */ tick(s,UINT32_C(0x51e7e),1); push(s,s->r[2],32); }
case UINT32_C(0x51e7f): { /* push ebp */ tick(s,UINT32_C(0x51e7f),1); push(s,s->r[5],32); }
case UINT32_C(0x51e80): { /* mov ebp, esp */ tick(s,UINT32_C(0x51e80),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51e82): { /* mov ebx, eax */ tick(s,UINT32_C(0x51e82),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x51e84): { /* xor ah, ah */ tick(s,UINT32_C(0x51e84),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51e86): { /* mov byte ptr [0x712e5], ah */ tick(s,UINT32_C(0x51e86),6); wr(s,(sb(s,3)+(UINT32_C(0x712e5))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x51e8c): { /* cmp byte ptr [0x712e5], 0 */ tick(s,UINT32_C(0x51e8c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x712e5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x51e93): { /* jne 0x51eb3 */ tick(s,UINT32_C(0x51e93),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51eb3);return;} }
case UINT32_C(0x51e95): { /* mov cl, 1 */ tick(s,UINT32_C(0x51e95),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51e97): { /* mov edx, ebx */ tick(s,UINT32_C(0x51e97),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x51e99): { /* mov byte ptr [0x712e5], cl */ tick(s,UINT32_C(0x51e99),6); wr(s,(sb(s,3)+(UINT32_C(0x712e5))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x51e9f): { /* test edx, edx */ tick(s,UINT32_C(0x51e9f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x51ea1): { /* je 0x51e8c */ tick(s,UINT32_C(0x51ea1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51e8c);return;} }
case UINT32_C(0x51ea3): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x51ea3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x51ea5): { /* test eax, eax */ tick(s,UINT32_C(0x51ea5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x51ea7): { /* je 0x51e8c */ tick(s,UINT32_C(0x51ea7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51e8c);return;} }
case UINT32_C(0x51ea9): { /* call 0x51da4 */ tick(s,UINT32_C(0x51ea9),5); uint32_t target=UINT32_C(0x51da4);push(s,UINT32_C(0x51eae),32);s->ip=target;return; }
case UINT32_C(0x51eae): { /* mov edx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x51eae),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x51eb1): { /* jmp 0x51e9f */ tick(s,UINT32_C(0x51eb1),2); s->ip=UINT32_C(0x51e9f);return; }
case UINT32_C(0x51eb3): { /* pop ebp */ tick(s,UINT32_C(0x51eb3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51eb4): { /* pop edx */ tick(s,UINT32_C(0x51eb4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51eb5): { /* pop ecx */ tick(s,UINT32_C(0x51eb5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51eb6): { /* pop ebx */ tick(s,UINT32_C(0x51eb6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51eb7): { /* ret  */ tick(s,UINT32_C(0x51eb7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51eb8): { /* push ebx */ tick(s,UINT32_C(0x51eb8),1); push(s,s->r[3],32); }
case UINT32_C(0x51eb9): { /* push ecx */ tick(s,UINT32_C(0x51eb9),1); push(s,s->r[1],32); }
case UINT32_C(0x51eba): { /* push edx */ tick(s,UINT32_C(0x51eba),1); push(s,s->r[2],32); }
case UINT32_C(0x51ebb): { /* push esi */ tick(s,UINT32_C(0x51ebb),1); push(s,s->r[6],32); }
case UINT32_C(0x51ebc): { /* push edi */ tick(s,UINT32_C(0x51ebc),1); push(s,s->r[7],32); }
case UINT32_C(0x51ebd): { /* push ebp */ tick(s,UINT32_C(0x51ebd),1); push(s,s->r[5],32); }
case UINT32_C(0x51ebe): { /* mov ebp, esp */ tick(s,UINT32_C(0x51ebe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51ec0): { /* sub esp, 4 */ tick(s,UINT32_C(0x51ec0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x51ec3): { /* mov esi, eax */ tick(s,UINT32_C(0x51ec3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x51ec5): { /* mov ebx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x51ec5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x51ec8): { /* mov edx, dword ptr [eax + 0x30] */ tick(s,UINT32_C(0x51ec8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[0])),32)); }
case UINT32_C(0x51ecb): { /* mov eax, dword ptr [0x712e0] */ tick(s,UINT32_C(0x51ecb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712e0))),32)); }
case UINT32_C(0x51ed0): { /* call 0x43408 */ tick(s,UINT32_C(0x51ed0),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x51ed5),32);s->ip=target;return; }
case UINT32_C(0x51ed5): { /* test ebx, ebx */ tick(s,UINT32_C(0x51ed5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x51ed7): { /* je 0x51f11 */ tick(s,UINT32_C(0x51ed7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51f11);return;} }
case UINT32_C(0x51ed9): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x51ed9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x51edd): { /* je 0x51f11 */ tick(s,UINT32_C(0x51edd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51f11);return;} }
case UINT32_C(0x51edf): { /* cmp byte ptr [ebx + 2], 1 */ tick(s,UINT32_C(0x51edf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x51ee3): { /* je 0x51f0c */ tick(s,UINT32_C(0x51ee3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51f0c);return;} }
case UINT32_C(0x51ee5): { /* mov edx, dword ptr [ebx - 2] */ tick(s,UINT32_C(0x51ee5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[3])),32)); }
case UINT32_C(0x51ee8): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x51ee8),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x51eeb): { /* mov eax, edx */ tick(s,UINT32_C(0x51eeb),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x51eed): { /* shr eax, 5 */ tick(s,UINT32_C(0x51eed),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x51ef0): { /* lea ecx, [eax*4] */ tick(s,UINT32_C(0x51ef0),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x51ef7): { /* mov eax, dword ptr [0x712e0] */ tick(s,UINT32_C(0x51ef7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712e0))),32)); }
case UINT32_C(0x51efc): { /* and edx, 0x1f */ tick(s,UINT32_C(0x51efc),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x51eff): { /* add eax, ecx */ tick(s,UINT32_C(0x51eff),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x51f01): { /* mov cl, dl */ tick(s,UINT32_C(0x51f01),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51f03): { /* mov edx, 1 */ tick(s,UINT32_C(0x51f03),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x51f08): { /* shl edx, cl */ tick(s,UINT32_C(0x51f08),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x51f0a): { /* or dword ptr [eax], edx */ tick(s,UINT32_C(0x51f0a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[2],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x51f0c): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x51f0c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x51f0f): { /* jmp 0x51ed5 */ tick(s,UINT32_C(0x51f0f),2); s->ip=UINT32_C(0x51ed5);return; }
case UINT32_C(0x51f11): { /* mov ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x51f11),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x51f15): { /* mov edi, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x51f15),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x51f18): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x51f18),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x51f1b): { /* test edi, edi */ tick(s,UINT32_C(0x51f1b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x51f1d): { /* je 0x51fd5 */ tick(s,UINT32_C(0x51f1d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51fd5);return;} }
case UINT32_C(0x51f23): { /* mov ecx, dword ptr [edi] */ tick(s,UINT32_C(0x51f23),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x51f25): { /* test ecx, ecx */ tick(s,UINT32_C(0x51f25),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x51f27): { /* je 0x51fd5 */ tick(s,UINT32_C(0x51f27),6); if((s->flags&ZF)){s->ip=UINT32_C(0x51fd5);return;} }
case UINT32_C(0x51f2d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x51f2d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x51f30): { /* cmp ax, word ptr [ecx + 2] */ tick(s,UINT32_C(0x51f30),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x51f34): { /* jge 0x51f77 */ tick(s,UINT32_C(0x51f34),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x51f77);return;} }
case UINT32_C(0x51f36): { /* mov ebx, dword ptr [0x712e0] */ tick(s,UINT32_C(0x51f36),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x712e0))),32)); }
case UINT32_C(0x51f3c): { /* mov eax, dword ptr [0x712dc] */ tick(s,UINT32_C(0x51f3c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712dc))),32)); }
case UINT32_C(0x51f41): { /* mov edx, dword ptr [ecx + 0x30] */ tick(s,UINT32_C(0x51f41),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),32)); }
case UINT32_C(0x51f44): { /* call 0x4346c */ tick(s,UINT32_C(0x51f44),5); uint32_t target=UINT32_C(0x4346c);push(s,UINT32_C(0x51f49),32);s->ip=target;return; }
case UINT32_C(0x51f49): { /* mov edx, dword ptr [0x712dc] */ tick(s,UINT32_C(0x51f49),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712dc))),32)); }
case UINT32_C(0x51f4f): { /* mov eax, dword ptr [ecx + 0x30] */ tick(s,UINT32_C(0x51f4f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),32)); }
case UINT32_C(0x51f52): { /* call 0x43504 */ tick(s,UINT32_C(0x51f52),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x51f57),32);s->ip=target;return; }
case UINT32_C(0x51f57): { /* test al, al */ tick(s,UINT32_C(0x51f57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x51f59): { /* jne 0x51fcd */ tick(s,UINT32_C(0x51f59),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51fcd);return;} }
case UINT32_C(0x51f5f): { /* mov edx, dword ptr [0x712dc] */ tick(s,UINT32_C(0x51f5f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712dc))),32)); }
case UINT32_C(0x51f65): { /* mov eax, dword ptr [ecx + 0x30] */ tick(s,UINT32_C(0x51f65),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),32)); }
case UINT32_C(0x51f68): { /* call 0x43408 */ tick(s,UINT32_C(0x51f68),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x51f6d),32);s->ip=target;return; }
case UINT32_C(0x51f6d): { /* xor dl, dl */ tick(s,UINT32_C(0x51f6d),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x51f6f): { /* mov byte ptr [0x712e5], dl */ tick(s,UINT32_C(0x51f6f),6); wr(s,(sb(s,3)+(UINT32_C(0x712e5))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x51f75): { /* jmp 0x51fcd */ tick(s,UINT32_C(0x51f75),2); s->ip=UINT32_C(0x51fcd);return; }
case UINT32_C(0x51f77): { /* mov esi, dword ptr [ecx + 0x10] */ tick(s,UINT32_C(0x51f77),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1])),32)); }
case UINT32_C(0x51f7a): { /* test esi, esi */ tick(s,UINT32_C(0x51f7a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x51f7c): { /* je 0x51fcd */ tick(s,UINT32_C(0x51f7c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51fcd);return;} }
case UINT32_C(0x51f7e): { /* mov ecx, dword ptr [esi] */ tick(s,UINT32_C(0x51f7e),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x51f80): { /* test ecx, ecx */ tick(s,UINT32_C(0x51f80),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x51f82): { /* je 0x51fcd */ tick(s,UINT32_C(0x51f82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x51fcd);return;} }
case UINT32_C(0x51f84): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x51f84),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x51f87): { /* cmp ax, word ptr [ecx + 2] */ tick(s,UINT32_C(0x51f87),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x51f8b): { /* jge 0x51fc8 */ tick(s,UINT32_C(0x51f8b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x51fc8);return;} }
case UINT32_C(0x51f8d): { /* mov ebx, dword ptr [0x712e0] */ tick(s,UINT32_C(0x51f8d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x712e0))),32)); }
case UINT32_C(0x51f93): { /* mov eax, dword ptr [0x712dc] */ tick(s,UINT32_C(0x51f93),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712dc))),32)); }
case UINT32_C(0x51f98): { /* mov edx, dword ptr [ecx + 0x30] */ tick(s,UINT32_C(0x51f98),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),32)); }
case UINT32_C(0x51f9b): { /* call 0x4346c */ tick(s,UINT32_C(0x51f9b),5); uint32_t target=UINT32_C(0x4346c);push(s,UINT32_C(0x51fa0),32);s->ip=target;return; }
case UINT32_C(0x51fa0): { /* mov edx, dword ptr [0x712dc] */ tick(s,UINT32_C(0x51fa0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712dc))),32)); }
case UINT32_C(0x51fa6): { /* mov eax, dword ptr [ecx + 0x30] */ tick(s,UINT32_C(0x51fa6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),32)); }
case UINT32_C(0x51fa9): { /* call 0x43504 */ tick(s,UINT32_C(0x51fa9),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x51fae),32);s->ip=target;return; }
case UINT32_C(0x51fae): { /* test al, al */ tick(s,UINT32_C(0x51fae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x51fb0): { /* jne 0x51fc8 */ tick(s,UINT32_C(0x51fb0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x51fc8);return;} }
case UINT32_C(0x51fb2): { /* mov edx, dword ptr [0x712dc] */ tick(s,UINT32_C(0x51fb2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x712dc))),32)); }
case UINT32_C(0x51fb8): { /* mov eax, dword ptr [ecx + 0x30] */ tick(s,UINT32_C(0x51fb8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[1])),32)); }
case UINT32_C(0x51fbb): { /* call 0x43408 */ tick(s,UINT32_C(0x51fbb),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x51fc0),32);s->ip=target;return; }
case UINT32_C(0x51fc0): { /* xor dh, dh */ tick(s,UINT32_C(0x51fc0),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x51fc2): { /* mov byte ptr [0x712e5], dh */ tick(s,UINT32_C(0x51fc2),6); wr(s,(sb(s,3)+(UINT32_C(0x712e5))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x51fc8): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x51fc8),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x51fcb): { /* jmp 0x51f7a */ tick(s,UINT32_C(0x51fcb),2); s->ip=UINT32_C(0x51f7a);return; }
case UINT32_C(0x51fcd): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x51fcd),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x51fd0): { /* jmp 0x51f1b */ tick(s,UINT32_C(0x51fd0),5); s->ip=UINT32_C(0x51f1b);return; }
case UINT32_C(0x51fd5): { /* mov esp, ebp */ tick(s,UINT32_C(0x51fd5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x51fd7): { /* pop ebp */ tick(s,UINT32_C(0x51fd7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x51fd8): { /* pop edi */ tick(s,UINT32_C(0x51fd8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x51fd9): { /* pop esi */ tick(s,UINT32_C(0x51fd9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x51fda): { /* pop edx */ tick(s,UINT32_C(0x51fda),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x51fdb): { /* pop ecx */ tick(s,UINT32_C(0x51fdb),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x51fdc): { /* pop ebx */ tick(s,UINT32_C(0x51fdc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x51fdd): { /* ret  */ tick(s,UINT32_C(0x51fdd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x51fe0): { /* push ebx */ tick(s,UINT32_C(0x51fe0),1); push(s,s->r[3],32); }
case UINT32_C(0x51fe1): { /* push ecx */ tick(s,UINT32_C(0x51fe1),1); push(s,s->r[1],32); }
case UINT32_C(0x51fe2): { /* push edx */ tick(s,UINT32_C(0x51fe2),1); push(s,s->r[2],32); }
case UINT32_C(0x51fe3): { /* push esi */ tick(s,UINT32_C(0x51fe3),1); push(s,s->r[6],32); }
case UINT32_C(0x51fe4): { /* push edi */ tick(s,UINT32_C(0x51fe4),1); push(s,s->r[7],32); }
case UINT32_C(0x51fe5): { /* push ebp */ tick(s,UINT32_C(0x51fe5),1); push(s,s->r[5],32); }
case UINT32_C(0x51fe6): { /* mov ebp, esp */ tick(s,UINT32_C(0x51fe6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x51fe8): { /* mov edi, eax */ tick(s,UINT32_C(0x51fe8),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x51fea): { /* cmp dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x51fea),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x51fee): { /* je 0x520e1 */ tick(s,UINT32_C(0x51fee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x520e1);return;} }
case UINT32_C(0x51ff4): { /* mov edx, dword ptr [eax + 0x30] */ tick(s,UINT32_C(0x51ff4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[0])),32)); }
case UINT32_C(0x51ff7): { /* mov eax, dword ptr [0x712e0] */ tick(s,UINT32_C(0x51ff7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x712e0))),32)); }
case UINT32_C(0x51ffc): { /* call 0x43408 */ tick(s,UINT32_C(0x51ffc),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x52001),32);s->ip=target;return; }
default: fail(s,"untranslated instruction address"); }}
