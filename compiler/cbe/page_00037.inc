static void page_37(CPU *s) { switch(s->ip) {
case UINT32_C(0x37000): { /* sar edi, 5 */ tick(s,UINT32_C(0x37000),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x5),32);s->r[7]=(v); }
case UINT32_C(0x37003): { /* test edi, edi */ tick(s,UINT32_C(0x37003),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x37005): { /* je 0x37023 */ tick(s,UINT32_C(0x37005),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37023);return;} }
case UINT32_C(0x37007): { /* mov ebx, dword ptr [edi + ebp - 0x27] */ tick(s,UINT32_C(0x37007),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffd9) + s->r[7] + (s->r[5] * 1u))),32)); }
case UINT32_C(0x3700b): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x3700b),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x3700e): { /* cmp ebx, edi */ tick(s,UINT32_C(0x3700e),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x37010): { /* je 0x37023 */ tick(s,UINT32_C(0x37010),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37023);return;} }
case UINT32_C(0x37012): { /* mov di, word ptr [esi] */ tick(s,UINT32_C(0x37012),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37015): { /* and edi, 0xff1f */ tick(s,UINT32_C(0x37015),6); uint32_t a=s->r[7],b=UINT32_C(0xff1f),v=alu(s,4,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3701b): { /* shl ebx, 5 */ tick(s,UINT32_C(0x3701b),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x5),32);s->r[3]=(v); }
case UINT32_C(0x3701e): { /* or edi, ebx */ tick(s,UINT32_C(0x3701e),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,5,a,b,32);s->r[7]=(v); }
case UINT32_C(0x37020): { /* mov word ptr [esi], di */ tick(s,UINT32_C(0x37020),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x37023): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x37023),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37026): { /* cmp bl, 7 */ tick(s,UINT32_C(0x37026),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x37029): { /* je 0x3704c */ tick(s,UINT32_C(0x37029),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x3702b): { /* cmp bl, 8 */ tick(s,UINT32_C(0x3702b),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3702e): { /* je 0x3704c */ tick(s,UINT32_C(0x3702e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x37030): { /* cmp bl, 4 */ tick(s,UINT32_C(0x37030),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x37033): { /* je 0x3704c */ tick(s,UINT32_C(0x37033),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x37035): { /* cmp bl, 0xa */ tick(s,UINT32_C(0x37035),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x37038): { /* jbe 0x3703f */ tick(s,UINT32_C(0x37038),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3703f);return;} }
case UINT32_C(0x3703a): { /* cmp bl, 0xe */ tick(s,UINT32_C(0x3703a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x3703d): { /* jne 0x3704c */ tick(s,UINT32_C(0x3703d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3704c);return;} }
case UINT32_C(0x3703f): { /* lea esi, [eax + 0x10] */ tick(s,UINT32_C(0x3703f),3); s->r[6]=((UINT32_C(0x10) + s->r[0])); }
case UINT32_C(0x37042): { /* inc edx */ tick(s,UINT32_C(0x37042),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x37043): { /* cmp edx, 2 */ tick(s,UINT32_C(0x37043),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x37046): { /* jl 0x36f79 */ tick(s,UINT32_C(0x37046),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x36f79);return;} }
case UINT32_C(0x3704c): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3704c),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3704e): { /* test eax, eax */ tick(s,UINT32_C(0x3704e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37050): { /* jne 0x36ec5 */ tick(s,UINT32_C(0x37050),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x36ec5);return;} }
case UINT32_C(0x37056): { /* mov esp, ebp */ tick(s,UINT32_C(0x37056),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x37058): { /* pop ebp */ tick(s,UINT32_C(0x37058),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37059): { /* pop edi */ tick(s,UINT32_C(0x37059),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3705a): { /* pop esi */ tick(s,UINT32_C(0x3705a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3705b): { /* pop edx */ tick(s,UINT32_C(0x3705b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3705c): { /* pop ecx */ tick(s,UINT32_C(0x3705c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3705d): { /* pop ebx */ tick(s,UINT32_C(0x3705d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3705e): { /* ret  */ tick(s,UINT32_C(0x3705e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37068): { /* push ebx */ tick(s,UINT32_C(0x37068),1); push(s,s->r[3],32); }
case UINT32_C(0x37069): { /* push ecx */ tick(s,UINT32_C(0x37069),1); push(s,s->r[1],32); }
case UINT32_C(0x3706a): { /* push edx */ tick(s,UINT32_C(0x3706a),1); push(s,s->r[2],32); }
case UINT32_C(0x3706b): { /* push ebp */ tick(s,UINT32_C(0x3706b),1); push(s,s->r[5],32); }
case UINT32_C(0x3706c): { /* mov ebp, esp */ tick(s,UINT32_C(0x3706c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3706e): { /* mov edx, 4 */ tick(s,UINT32_C(0x3706e),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x37073): { /* mov ebx, eax */ tick(s,UINT32_C(0x37073),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37075): { /* xor ecx, ecx */ tick(s,UINT32_C(0x37075),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37077): { /* cmp byte ptr [eax + 1], 3 */ tick(s,UINT32_C(0x37077),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3707b): { /* jne 0x37084 */ tick(s,UINT32_C(0x3707b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37084);return;} }
case UINT32_C(0x3707d): { /* mov eax, 0x51 */ tick(s,UINT32_C(0x3707d),5); s->r[0]=(UINT32_C(0x51)); }
case UINT32_C(0x37082): { /* jmp 0x37089 */ tick(s,UINT32_C(0x37082),2); s->ip=UINT32_C(0x37089);return; }
case UINT32_C(0x37084): { /* mov eax, 0x4c */ tick(s,UINT32_C(0x37084),5); s->r[0]=(UINT32_C(0x4c)); }
case UINT32_C(0x37089): { /* call 0x18228 */ tick(s,UINT32_C(0x37089),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3708e),32);s->ip=target;return; }
case UINT32_C(0x3708e): { /* call 0x39574 */ tick(s,UINT32_C(0x3708e),5); uint32_t target=UINT32_C(0x39574);push(s,UINT32_C(0x37093),32);s->ip=target;return; }
case UINT32_C(0x37093): { /* pop ebp */ tick(s,UINT32_C(0x37093),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37094): { /* pop edx */ tick(s,UINT32_C(0x37094),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37095): { /* pop ecx */ tick(s,UINT32_C(0x37095),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37096): { /* pop ebx */ tick(s,UINT32_C(0x37096),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37097): { /* ret  */ tick(s,UINT32_C(0x37097),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37098): { /* push ebx */ tick(s,UINT32_C(0x37098),1); push(s,s->r[3],32); }
case UINT32_C(0x37099): { /* push ecx */ tick(s,UINT32_C(0x37099),1); push(s,s->r[1],32); }
case UINT32_C(0x3709a): { /* push esi */ tick(s,UINT32_C(0x3709a),1); push(s,s->r[6],32); }
case UINT32_C(0x3709b): { /* push ebp */ tick(s,UINT32_C(0x3709b),1); push(s,s->r[5],32); }
case UINT32_C(0x3709c): { /* mov ebp, esp */ tick(s,UINT32_C(0x3709c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3709e): { /* mov esi, eax */ tick(s,UINT32_C(0x3709e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x370a0): { /* test edx, edx */ tick(s,UINT32_C(0x370a0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x370a2): { /* je 0x370da */ tick(s,UINT32_C(0x370a2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x370da);return;} }
case UINT32_C(0x370a4): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x370a4),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x370a6): { /* cmp bl, 2 */ tick(s,UINT32_C(0x370a6),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x370a9): { /* jb 0x370da */ tick(s,UINT32_C(0x370a9),2); if((s->flags&CF)){s->ip=UINT32_C(0x370da);return;} }
case UINT32_C(0x370ab): { /* jbe 0x370b4 */ tick(s,UINT32_C(0x370ab),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x370b4);return;} }
case UINT32_C(0x370ad): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x370ad),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x370b0): { /* je 0x370b9 */ tick(s,UINT32_C(0x370b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x370b9);return;} }
case UINT32_C(0x370b2): { /* jmp 0x370da */ tick(s,UINT32_C(0x370b2),2); s->ip=UINT32_C(0x370da);return; }
case UINT32_C(0x370b4): { /* add dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x370b4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=s->r[2],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),v,32); }
case UINT32_C(0x370b7): { /* jmp 0x370da */ tick(s,UINT32_C(0x370b7),2); s->ip=UINT32_C(0x370da);return; }
case UINT32_C(0x370b9): { /* mov eax, 4 */ tick(s,UINT32_C(0x370b9),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x370be): { /* call 0x182e0 */ tick(s,UINT32_C(0x370be),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x370c3),32);s->ip=target;return; }
case UINT32_C(0x370c3): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x370c3),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x370c8): { /* mov ecx, eax */ tick(s,UINT32_C(0x370c8),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x370ca): { /* mov ebx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x370ca),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x370cd): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x370cd),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x370d2): { /* call 0x18228 */ tick(s,UINT32_C(0x370d2),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x370d7),32);s->ip=target;return; }
case UINT32_C(0x370d7): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x370d7),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x370da): { /* mov eax, esi */ tick(s,UINT32_C(0x370da),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x370dc): { /* pop ebp */ tick(s,UINT32_C(0x370dc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x370dd): { /* pop esi */ tick(s,UINT32_C(0x370dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x370de): { /* pop ecx */ tick(s,UINT32_C(0x370de),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x370df): { /* pop ebx */ tick(s,UINT32_C(0x370df),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x370e0): { /* ret  */ tick(s,UINT32_C(0x370e0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x370e4): { /* push esi */ tick(s,UINT32_C(0x370e4),1); push(s,s->r[6],32); }
case UINT32_C(0x370e5): { /* push edi */ tick(s,UINT32_C(0x370e5),1); push(s,s->r[7],32); }
case UINT32_C(0x370e6): { /* push ebp */ tick(s,UINT32_C(0x370e6),1); push(s,s->r[5],32); }
case UINT32_C(0x370e7): { /* mov ebp, esp */ tick(s,UINT32_C(0x370e7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x370e9): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x370e9),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x370ec): { /* mov esi, eax */ tick(s,UINT32_C(0x370ec),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x370ee): { /* mov dword ptr [ebp - 0x1c], edx */ tick(s,UINT32_C(0x370ee),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x370f1): { /* mov edi, ebx */ tick(s,UINT32_C(0x370f1),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x370f3): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x370f3),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x370f6): { /* mov ah, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x370f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x370f9): { /* mov dword ptr [ebp - 0x10], ebx */ tick(s,UINT32_C(0x370f9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[3],32); }
case UINT32_C(0x370fc): { /* test ah, 0xc0 */ tick(s,UINT32_C(0x370fc),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x370ff): { /* je 0x3710d */ tick(s,UINT32_C(0x370ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3710d);return;} }
case UINT32_C(0x37101): { /* mov eax, ecx */ tick(s,UINT32_C(0x37101),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x37103): { /* and eax, 0x1f */ tick(s,UINT32_C(0x37103),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37106): { /* cmp eax, ebx */ tick(s,UINT32_C(0x37106),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x37108): { /* jge 0x3710d */ tick(s,UINT32_C(0x37108),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x3710d);return;} }
case UINT32_C(0x3710a): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3710a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3710d): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3710d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x37110): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x37110),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x37113): { /* mov eax, dword ptr [eax*4 + 0x6a608] */ tick(s,UINT32_C(0x37113),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a608) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x3711a): { /* add ebx, edi */ tick(s,UINT32_C(0x3711a),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3711c): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3711c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3711f): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x3711f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x37122): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x37122),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37125): { /* dec ebx */ tick(s,UINT32_C(0x37125),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x37126): { /* and al, 0x40 */ tick(s,UINT32_C(0x37126),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37128): { /* and eax, 0xff */ tick(s,UINT32_C(0x37128),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3712d): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3712d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x37130): { /* cmp edi, 8 */ tick(s,UINT32_C(0x37130),3); uint32_t a=s->r[7],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x37133): { /* jg 0x371b0 */ tick(s,UINT32_C(0x37133),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x371b0);return;} }
case UINT32_C(0x37139): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x37139),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x3713c): { /* mov eax, ebx */ tick(s,UINT32_C(0x3713c),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3713e): { /* sar edx, 3 */ tick(s,UINT32_C(0x3713e),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x37141): { /* sar eax, 3 */ tick(s,UINT32_C(0x37141),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x37144): { /* cmp edx, eax */ tick(s,UINT32_C(0x37144),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x37146): { /* jne 0x371b0 */ tick(s,UINT32_C(0x37146),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x371b0);return;} }
case UINT32_C(0x37148): { /* mov ebx, 8 */ tick(s,UINT32_C(0x37148),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x3714d): { /* mov ecx, 1 */ tick(s,UINT32_C(0x3714d),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x37152): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x37152),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x37155): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x37155),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x37158): { /* and eax, 7 */ tick(s,UINT32_C(0x37158),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3715b): { /* mov bl, byte ptr [0x6998d] */ tick(s,UINT32_C(0x3715b),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6998d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37161): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x37161),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x37164): { /* test bl, bl */ tick(s,UINT32_C(0x37164),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37166): { /* je 0x37172 */ tick(s,UINT32_C(0x37166),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37172);return;} }
case UINT32_C(0x37168): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x37168),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x3716c): { /* jne 0x37257 */ tick(s,UINT32_C(0x3716c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37257);return;} }
case UINT32_C(0x37172): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x37172),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x37175): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x37175),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x37178): { /* jle 0x37257 */ tick(s,UINT32_C(0x37178),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x37257);return;} }
case UINT32_C(0x3717e): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x3717e),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x37181): { /* jg 0x37196 */ tick(s,UINT32_C(0x37181),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x37196);return;} }
case UINT32_C(0x37183): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x37183),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37187): { /* setne al */ tick(s,UINT32_C(0x37187),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3718a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3718a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3718c): { /* mov bl, al */ tick(s,UINT32_C(0x3718c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3718e): { /* add ebx, 0x48 */ tick(s,UINT32_C(0x3718e),3); uint32_t a=s->r[3],b=UINT32_C(0x48),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37191): { /* jmp 0x37259 */ tick(s,UINT32_C(0x37191),5); s->ip=UINT32_C(0x37259);return; }
case UINT32_C(0x37196): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x37196),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3719a): { /* je 0x371a6 */ tick(s,UINT32_C(0x3719a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x371a6);return;} }
case UINT32_C(0x3719c): { /* mov ebx, 0x50 */ tick(s,UINT32_C(0x3719c),5); s->r[3]=(UINT32_C(0x50)); }
case UINT32_C(0x371a1): { /* jmp 0x37259 */ tick(s,UINT32_C(0x371a1),5); s->ip=UINT32_C(0x37259);return; }
case UINT32_C(0x371a6): { /* mov ebx, 0x4b */ tick(s,UINT32_C(0x371a6),5); s->r[3]=(UINT32_C(0x4b)); }
case UINT32_C(0x371ab): { /* jmp 0x37259 */ tick(s,UINT32_C(0x371ab),5); s->ip=UINT32_C(0x37259);return; }
case UINT32_C(0x371b0): { /* cmp edi, 0x10 */ tick(s,UINT32_C(0x371b0),3); uint32_t a=s->r[7],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x371b3): { /* jg 0x3721d */ tick(s,UINT32_C(0x371b3),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3721d);return;} }
case UINT32_C(0x371b9): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x371b9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x371bc): { /* sar ebx, 4 */ tick(s,UINT32_C(0x371bc),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x371bf): { /* sar eax, 4 */ tick(s,UINT32_C(0x371bf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x371c2): { /* cmp eax, ebx */ tick(s,UINT32_C(0x371c2),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x371c4): { /* jne 0x3721d */ tick(s,UINT32_C(0x371c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3721d);return;} }
case UINT32_C(0x371c6): { /* mov edx, 0x10 */ tick(s,UINT32_C(0x371c6),5); s->r[2]=(UINT32_C(0x10)); }
case UINT32_C(0x371cb): { /* mov ecx, 3 */ tick(s,UINT32_C(0x371cb),5); s->r[1]=(UINT32_C(0x3)); }
case UINT32_C(0x371d0): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x371d0),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x371d3): { /* mov al, byte ptr [0x6998d] */ tick(s,UINT32_C(0x371d3),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6998d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x371d8): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x371d8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x371db): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x371db),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x371de): { /* and ebx, 0xf */ tick(s,UINT32_C(0x371de),3); uint32_t a=s->r[3],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x371e1): { /* sar edx, 3 */ tick(s,UINT32_C(0x371e1),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x371e4): { /* mov dword ptr [ebp - 0x1c], ebx */ tick(s,UINT32_C(0x371e4),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x371e7): { /* test al, al */ tick(s,UINT32_C(0x371e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x371e9): { /* je 0x371f5 */ tick(s,UINT32_C(0x371e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x371f5);return;} }
case UINT32_C(0x371eb): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x371eb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x371ef): { /* jne 0x37257 */ tick(s,UINT32_C(0x371ef),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37257);return;} }
case UINT32_C(0x371f5): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x371f5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x371f8): { /* cmp eax, 1 */ tick(s,UINT32_C(0x371f8),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x371fb): { /* jg 0x37204 */ tick(s,UINT32_C(0x371fb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x37204);return;} }
case UINT32_C(0x371fd): { /* mov ebx, 0x47 */ tick(s,UINT32_C(0x371fd),5); s->r[3]=(UINT32_C(0x47)); }
case UINT32_C(0x37202): { /* jmp 0x37259 */ tick(s,UINT32_C(0x37202),2); s->ip=UINT32_C(0x37259);return; }
case UINT32_C(0x37204): { /* cmp eax, 3 */ tick(s,UINT32_C(0x37204),3); uint32_t a=s->r[0],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x37207): { /* jle 0x37257 */ tick(s,UINT32_C(0x37207),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x37257);return;} }
case UINT32_C(0x37209): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x37209),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3720d): { /* je 0x37216 */ tick(s,UINT32_C(0x3720d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37216);return;} }
case UINT32_C(0x3720f): { /* mov ebx, 0x51 */ tick(s,UINT32_C(0x3720f),5); s->r[3]=(UINT32_C(0x51)); }
case UINT32_C(0x37214): { /* jmp 0x37259 */ tick(s,UINT32_C(0x37214),2); s->ip=UINT32_C(0x37259);return; }
case UINT32_C(0x37216): { /* mov ebx, 0x4c */ tick(s,UINT32_C(0x37216),5); s->r[3]=(UINT32_C(0x4c)); }
case UINT32_C(0x3721b): { /* jmp 0x37259 */ tick(s,UINT32_C(0x3721b),2); s->ip=UINT32_C(0x37259);return; }
case UINT32_C(0x3721d): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x3721d),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x37222): { /* mov ecx, 5 */ tick(s,UINT32_C(0x37222),5); s->r[1]=(UINT32_C(0x5)); }
case UINT32_C(0x37227): { /* mov bl, byte ptr [0x6998d] */ tick(s,UINT32_C(0x37227),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6998d))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3722d): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x3722d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x37230): { /* xor edx, edx */ tick(s,UINT32_C(0x37230),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37232): { /* test bl, bl */ tick(s,UINT32_C(0x37232),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37234): { /* je 0x3723c */ tick(s,UINT32_C(0x37234),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3723c);return;} }
case UINT32_C(0x37236): { /* test byte ptr [ebp - 4], 0xc0 */ tick(s,UINT32_C(0x37236),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x3723a): { /* jne 0x37257 */ tick(s,UINT32_C(0x3723a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37257);return;} }
case UINT32_C(0x3723c): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3723c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3723f): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x3723f),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x37242): { /* jg 0x3724b */ tick(s,UINT32_C(0x37242),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3724b);return;} }
case UINT32_C(0x37244): { /* mov ebx, 0x46 */ tick(s,UINT32_C(0x37244),5); s->r[3]=(UINT32_C(0x46)); }
case UINT32_C(0x37249): { /* jmp 0x37259 */ tick(s,UINT32_C(0x37249),2); s->ip=UINT32_C(0x37259);return; }
case UINT32_C(0x3724b): { /* cmp ebx, 3 */ tick(s,UINT32_C(0x3724b),3); uint32_t a=s->r[3],b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3724e): { /* jg 0x37257 */ tick(s,UINT32_C(0x3724e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x37257);return;} }
case UINT32_C(0x37250): { /* mov ebx, 0x4a */ tick(s,UINT32_C(0x37250),5); s->r[3]=(UINT32_C(0x4a)); }
case UINT32_C(0x37255): { /* jmp 0x37259 */ tick(s,UINT32_C(0x37255),2); s->ip=UINT32_C(0x37259);return; }
case UINT32_C(0x37257): { /* xor ebx, ebx */ tick(s,UINT32_C(0x37257),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37259): { /* mov eax, esi */ tick(s,UINT32_C(0x37259),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3725b): { /* call 0x37098 */ tick(s,UINT32_C(0x3725b),5); uint32_t target=UINT32_C(0x37098);push(s,UINT32_C(0x37260),32);s->ip=target;return; }
case UINT32_C(0x37260): { /* call 0x37ccc */ tick(s,UINT32_C(0x37260),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37265),32);s->ip=target;return; }
case UINT32_C(0x37265): { /* mov edx, eax */ tick(s,UINT32_C(0x37265),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x37267): { /* mov esi, eax */ tick(s,UINT32_C(0x37267),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37269): { /* test byte ptr [eax + 4], 0xf0 */ tick(s,UINT32_C(0x37269),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x3726d): { /* jne 0x37272 */ tick(s,UINT32_C(0x3726d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37272);return;} }
case UINT32_C(0x3726f): { /* mov byte ptr [edx + 1], cl */ tick(s,UINT32_C(0x3726f),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37272): { /* cmp edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37272),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x37275): { /* jne 0x372a3 */ tick(s,UINT32_C(0x37275),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x372a3);return;} }
case UINT32_C(0x37277): { /* cmp dword ptr [ebp - 0x1c], 0 */ tick(s,UINT32_C(0x37277),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3727b): { /* jne 0x372a3 */ tick(s,UINT32_C(0x3727b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x372a3);return;} }
case UINT32_C(0x3727d): { /* cmp dword ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x3727d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37281): { /* jne 0x37286 */ tick(s,UINT32_C(0x37281),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37286);return;} }
case UINT32_C(0x37283): { /* dec byte ptr [esi + 1] */ tick(s,UINT32_C(0x37283),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,8); }
case UINT32_C(0x37286): { /* test ebx, ebx */ tick(s,UINT32_C(0x37286),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x37288): { /* je 0x3740a */ tick(s,UINT32_C(0x37288),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3740a);return;} }
case UINT32_C(0x3728e): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3728e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x37291): { /* mov eax, ebx */ tick(s,UINT32_C(0x37291),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x37293): { /* xor ecx, ecx */ tick(s,UINT32_C(0x37293),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37295): { /* mov ebx, esi */ tick(s,UINT32_C(0x37295),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x37297): { /* call 0x18228 */ tick(s,UINT32_C(0x37297),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x3729c),32);s->ip=target;return; }
case UINT32_C(0x3729c): { /* mov esi, eax */ tick(s,UINT32_C(0x3729c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3729e): { /* jmp 0x3740a */ tick(s,UINT32_C(0x3729e),5); s->ip=UINT32_C(0x3740a);return; }
case UINT32_C(0x372a3): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x372a3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x372a6): { /* sub eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x372a6),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x372a9): { /* sub eax, edi */ tick(s,UINT32_C(0x372a9),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x372ab): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x372ab),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x372b0): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x372b0),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x372b3): { /* sub edx, edi */ tick(s,UINT32_C(0x372b3),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x372b5): { /* mov cl, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x372b5),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x372b8): { /* sub edx, eax */ tick(s,UINT32_C(0x372b8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x372ba): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x372ba),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x372bd): { /* shl eax, cl */ tick(s,UINT32_C(0x372bd),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x372bf): { /* mov cl, byte ptr [0x697de] */ tick(s,UINT32_C(0x372bf),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x372c5): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x372c5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x372c8): { /* cmp cl, 1 */ tick(s,UINT32_C(0x372c8),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x372cb): { /* jle 0x372dc */ tick(s,UINT32_C(0x372cb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x372dc);return;} }
case UINT32_C(0x372cd): { /* push eax */ tick(s,UINT32_C(0x372cd),1); push(s,s->r[0],32); }
case UINT32_C(0x372ce): { /* push edi */ tick(s,UINT32_C(0x372ce),1); push(s,s->r[7],32); }
case UINT32_C(0x372cf): { /* push 0x65158 */ tick(s,UINT32_C(0x372cf),5); push(s,UINT32_C(0x65158),32); }
case UINT32_C(0x372d4): { /* call 0x53b9b */ tick(s,UINT32_C(0x372d4),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x372d9),32);s->ip=target;return; }
case UINT32_C(0x372d9): { /* add esp, 0xc */ tick(s,UINT32_C(0x372d9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x372dc): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x372dc),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x372de): { /* cmp ch, 0x37 */ tick(s,UINT32_C(0x372de),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x372e1): { /* jb 0x372ec */ tick(s,UINT32_C(0x372e1),2); if((s->flags&CF)){s->ip=UINT32_C(0x372ec);return;} }
case UINT32_C(0x372e3): { /* cmp ch, 0x3a */ tick(s,UINT32_C(0x372e3),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x372e6): { /* jbe 0x3740a */ tick(s,UINT32_C(0x372e6),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3740a);return;} }
case UINT32_C(0x372ec): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x372ec),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x372f3): { /* je 0x3730e */ tick(s,UINT32_C(0x372f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3730e);return;} }
case UINT32_C(0x372f5): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x372f5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x372fc): { /* jne 0x3730e */ tick(s,UINT32_C(0x372fc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3730e);return;} }
case UINT32_C(0x372fe): { /* mov ch, byte ptr [esi] */ tick(s,UINT32_C(0x372fe),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37300): { /* cmp ch, 0x8e */ tick(s,UINT32_C(0x37300),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8e),v=alu(s,2,a,b,8); }
case UINT32_C(0x37303): { /* jb 0x3730e */ tick(s,UINT32_C(0x37303),2); if((s->flags&CF)){s->ip=UINT32_C(0x3730e);return;} }
case UINT32_C(0x37305): { /* cmp ch, 0x97 */ tick(s,UINT32_C(0x37305),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,2,a,b,8); }
case UINT32_C(0x37308): { /* jbe 0x3740a */ tick(s,UINT32_C(0x37308),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3740a);return;} }
case UINT32_C(0x3730e): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3730e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37311): { /* test eax, eax */ tick(s,UINT32_C(0x37311),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37313): { /* jne 0x3731e */ tick(s,UINT32_C(0x37313),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3731e);return;} }
case UINT32_C(0x37315): { /* cmp edi, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x37315),3); uint32_t a=s->r[7],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x37318): { /* jle 0x373b8 */ tick(s,UINT32_C(0x37318),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x373b8);return;} }
case UINT32_C(0x3731e): { /* test ebx, ebx */ tick(s,UINT32_C(0x3731e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x37320): { /* je 0x37332 */ tick(s,UINT32_C(0x37320),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37332);return;} }
case UINT32_C(0x37322): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x37322),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x37325): { /* mov eax, ebx */ tick(s,UINT32_C(0x37325),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x37327): { /* xor ecx, ecx */ tick(s,UINT32_C(0x37327),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37329): { /* mov ebx, esi */ tick(s,UINT32_C(0x37329),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x3732b): { /* call 0x18228 */ tick(s,UINT32_C(0x3732b),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37330),32);s->ip=target;return; }
case UINT32_C(0x37330): { /* mov esi, eax */ tick(s,UINT32_C(0x37330),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37332): { /* mov eax, 5 */ tick(s,UINT32_C(0x37332),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x37337): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x37337),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x3733a): { /* call 0x182e0 */ tick(s,UINT32_C(0x3733a),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3733f),32);s->ip=target;return; }
case UINT32_C(0x3733f): { /* mov ebx, esi */ tick(s,UINT32_C(0x3733f),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x37341): { /* mov edx, 5 */ tick(s,UINT32_C(0x37341),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x37346): { /* mov ecx, eax */ tick(s,UINT32_C(0x37346),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x37348): { /* mov eax, 0x2c */ tick(s,UINT32_C(0x37348),5); s->r[0]=(UINT32_C(0x2c)); }
case UINT32_C(0x3734d): { /* call 0x18228 */ tick(s,UINT32_C(0x3734d),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37352),32);s->ip=target;return; }
case UINT32_C(0x37352): { /* mov esi, eax */ tick(s,UINT32_C(0x37352),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37354): { /* cmp byte ptr [0x697de], 1 */ tick(s,UINT32_C(0x37354),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697de))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3735b): { /* jle 0x3736e */ tick(s,UINT32_C(0x3735b),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3736e);return;} }
case UINT32_C(0x3735d): { /* mov edi, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x3735d),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x37360): { /* push edi */ tick(s,UINT32_C(0x37360),1); push(s,s->r[7],32); }
case UINT32_C(0x37361): { /* push 0x65178 */ tick(s,UINT32_C(0x37361),5); push(s,UINT32_C(0x65178),32); }
case UINT32_C(0x37366): { /* call 0x53b9b */ tick(s,UINT32_C(0x37366),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x3736b),32);s->ip=target;return; }
case UINT32_C(0x3736b): { /* add esp, 8 */ tick(s,UINT32_C(0x3736b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3736e): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3736e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x37371): { /* cmp eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37371),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x37374): { /* je 0x3740a */ tick(s,UINT32_C(0x37374),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3740a);return;} }
case UINT32_C(0x3737a): { /* mov eax, 5 */ tick(s,UINT32_C(0x3737a),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x3737f): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x3737f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x37382): { /* call 0x182e0 */ tick(s,UINT32_C(0x37382),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37387),32);s->ip=target;return; }
case UINT32_C(0x37387): { /* mov ebx, esi */ tick(s,UINT32_C(0x37387),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x37389): { /* mov ecx, eax */ tick(s,UINT32_C(0x37389),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3738b): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3738b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3738e): { /* xor edx, edx */ tick(s,UINT32_C(0x3738e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37390): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x37390),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x37395),32);s->ip=target;return; }
case UINT32_C(0x37395): { /* test eax, eax */ tick(s,UINT32_C(0x37395),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37397): { /* setne al */ tick(s,UINT32_C(0x37397),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3739a): { /* mov dl, al */ tick(s,UINT32_C(0x3739a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3739c): { /* add edx, 4 */ tick(s,UINT32_C(0x3739c),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3739f): { /* mov eax, 0x2e */ tick(s,UINT32_C(0x3739f),5); s->r[0]=(UINT32_C(0x2e)); }
case UINT32_C(0x373a4): { /* call 0x18228 */ tick(s,UINT32_C(0x373a4),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x373a9),32);s->ip=target;return; }
case UINT32_C(0x373a9): { /* mov esi, eax */ tick(s,UINT32_C(0x373a9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x373ab): { /* mov eax, esi */ tick(s,UINT32_C(0x373ab),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x373ad): { /* call 0x37ccc */ tick(s,UINT32_C(0x373ad),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x373b2),32);s->ip=target;return; }
case UINT32_C(0x373b2): { /* mov esp, ebp */ tick(s,UINT32_C(0x373b2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x373b4): { /* pop ebp */ tick(s,UINT32_C(0x373b4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x373b5): { /* pop edi */ tick(s,UINT32_C(0x373b5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x373b6): { /* pop esi */ tick(s,UINT32_C(0x373b6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x373b7): { /* ret  */ tick(s,UINT32_C(0x373b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x373b8): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x373b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x373bb): { /* call 0x3b1c4 */ tick(s,UINT32_C(0x373bb),5); uint32_t target=UINT32_C(0x3b1c4);push(s,UINT32_C(0x373c0),32);s->ip=target;return; }
case UINT32_C(0x373c0): { /* test eax, eax */ tick(s,UINT32_C(0x373c0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x373c2): { /* je 0x373c7 */ tick(s,UINT32_C(0x373c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x373c7);return;} }
case UINT32_C(0x373c4): { /* dec byte ptr [esi + 1] */ tick(s,UINT32_C(0x373c4),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,8); }
case UINT32_C(0x373c7): { /* mov eax, 5 */ tick(s,UINT32_C(0x373c7),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x373cc): { /* call 0x182e0 */ tick(s,UINT32_C(0x373cc),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x373d1),32);s->ip=target;return; }
case UINT32_C(0x373d1): { /* mov ebx, esi */ tick(s,UINT32_C(0x373d1),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x373d3): { /* mov edx, 4 */ tick(s,UINT32_C(0x373d3),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x373d8): { /* mov ecx, eax */ tick(s,UINT32_C(0x373d8),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x373da): { /* mov eax, 0x28 */ tick(s,UINT32_C(0x373da),5); s->r[0]=(UINT32_C(0x28)); }
case UINT32_C(0x373df): { /* call 0x18228 */ tick(s,UINT32_C(0x373df),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x373e4),32);s->ip=target;return; }
case UINT32_C(0x373e4): { /* mov edx, 0x20 */ tick(s,UINT32_C(0x373e4),5); s->r[2]=(UINT32_C(0x20)); }
case UINT32_C(0x373e9): { /* mov ebx, eax */ tick(s,UINT32_C(0x373e9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x373eb): { /* mov eax, 4 */ tick(s,UINT32_C(0x373eb),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x373f0): { /* sub edx, edi */ tick(s,UINT32_C(0x373f0),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x373f2): { /* call 0x182e0 */ tick(s,UINT32_C(0x373f2),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x373f7),32);s->ip=target;return; }
case UINT32_C(0x373f7): { /* mov edx, 4 */ tick(s,UINT32_C(0x373f7),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x373fc): { /* mov ecx, eax */ tick(s,UINT32_C(0x373fc),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x373fe): { /* mov eax, 0x2a */ tick(s,UINT32_C(0x373fe),5); s->r[0]=(UINT32_C(0x2a)); }
case UINT32_C(0x37403): { /* call 0x18228 */ tick(s,UINT32_C(0x37403),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37408),32);s->ip=target;return; }
case UINT32_C(0x37408): { /* mov esi, eax */ tick(s,UINT32_C(0x37408),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3740a): { /* mov eax, esi */ tick(s,UINT32_C(0x3740a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3740c): { /* call 0x37ccc */ tick(s,UINT32_C(0x3740c),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37411),32);s->ip=target;return; }
case UINT32_C(0x37411): { /* mov esp, ebp */ tick(s,UINT32_C(0x37411),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x37413): { /* pop ebp */ tick(s,UINT32_C(0x37413),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37414): { /* pop edi */ tick(s,UINT32_C(0x37414),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37415): { /* pop esi */ tick(s,UINT32_C(0x37415),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37416): { /* ret  */ tick(s,UINT32_C(0x37416),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37418): { /* push esi */ tick(s,UINT32_C(0x37418),1); push(s,s->r[6],32); }
case UINT32_C(0x37419): { /* push ebp */ tick(s,UINT32_C(0x37419),1); push(s,s->r[5],32); }
case UINT32_C(0x3741a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3741a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3741c): { /* sub esp, 4 */ tick(s,UINT32_C(0x3741c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3741f): { /* mov esi, eax */ tick(s,UINT32_C(0x3741f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37421): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x37421),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37424): { /* mov edx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x37424),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x37427): { /* mov eax, ecx */ tick(s,UINT32_C(0x37427),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x37429): { /* call 0x37098 */ tick(s,UINT32_C(0x37429),5); uint32_t target=UINT32_C(0x37098);push(s,UINT32_C(0x3742e),32);s->ip=target;return; }
case UINT32_C(0x3742e): { /* mov dl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x3742e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37431): { /* call 0x37ccc */ tick(s,UINT32_C(0x37431),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37436),32);s->ip=target;return; }
case UINT32_C(0x37436): { /* mov byte ptr [esi], dl */ tick(s,UINT32_C(0x37436),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37438): { /* mov byte ptr [eax + 1], bl */ tick(s,UINT32_C(0x37438),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3743b): { /* mov byte ptr [esi + 1], bl */ tick(s,UINT32_C(0x3743b),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3743e): { /* mov dl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x3743e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37441): { /* mov byte ptr [esi + 3], dl */ tick(s,UINT32_C(0x37441),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37444): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x37444),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37447): { /* mov eax, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x37447),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x3744a): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x3744a),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3744d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3744d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3744f): { /* pop ebp */ tick(s,UINT32_C(0x3744f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37450): { /* pop esi */ tick(s,UINT32_C(0x37450),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37451): { /* ret 8 */ tick(s,UINT32_C(0x37451),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,8);return; }
case UINT32_C(0x37454): { /* push ebx */ tick(s,UINT32_C(0x37454),1); push(s,s->r[3],32); }
case UINT32_C(0x37455): { /* push ecx */ tick(s,UINT32_C(0x37455),1); push(s,s->r[1],32); }
case UINT32_C(0x37456): { /* push edx */ tick(s,UINT32_C(0x37456),1); push(s,s->r[2],32); }
case UINT32_C(0x37457): { /* push esi */ tick(s,UINT32_C(0x37457),1); push(s,s->r[6],32); }
case UINT32_C(0x37458): { /* push edi */ tick(s,UINT32_C(0x37458),1); push(s,s->r[7],32); }
case UINT32_C(0x37459): { /* push ebp */ tick(s,UINT32_C(0x37459),1); push(s,s->r[5],32); }
case UINT32_C(0x3745a): { /* mov ebp, esp */ tick(s,UINT32_C(0x3745a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3745c): { /* sub esp, 0x28 */ tick(s,UINT32_C(0x3745c),3); uint32_t a=s->r[4],b=UINT32_C(0x28),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3745f): { /* mov esi, eax */ tick(s,UINT32_C(0x3745f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37461): { /* xor ah, ah */ tick(s,UINT32_C(0x37461),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37463): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x37463),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37465): { /* mov byte ptr [ebp - 4], ah */ tick(s,UINT32_C(0x37465),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x37468): { /* cmp dl, 0x93 */ tick(s,UINT32_C(0x37468),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x93),v=alu(s,2,a,b,8); }
case UINT32_C(0x3746b): { /* jae 0x37ba1 */ tick(s,UINT32_C(0x3746b),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x37ba1);return;} }
case UINT32_C(0x37471): { /* test byte ptr [esi + 4], 0xf0 */ tick(s,UINT32_C(0x37471),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x37475): { /* jne 0x37ba1 */ tick(s,UINT32_C(0x37475),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37ba1);return;} }
case UINT32_C(0x3747b): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x3747b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x3747e): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x3747e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x37481): { /* sar edx, 6 */ tick(s,UINT32_C(0x37481),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x6),32);s->r[2]=(v); }
case UINT32_C(0x37484): { /* and eax, 0x3f */ tick(s,UINT32_C(0x37484),3); uint32_t a=s->r[0],b=UINT32_C(0x3f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37487): { /* and edx, 0x3f */ tick(s,UINT32_C(0x37487),3); uint32_t a=s->r[2],b=UINT32_C(0x3f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3748a): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x3748a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3748d): { /* lea ebx, [eax + edx] */ tick(s,UINT32_C(0x3748d),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x37490): { /* mov eax, dword ptr [eax*4 + 0x6a608] */ tick(s,UINT32_C(0x37490),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a608) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x37497): { /* mov dword ptr [ebp - 0x28], eax */ tick(s,UINT32_C(0x37497),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3749a): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3749a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3749d): { /* dec ebx */ tick(s,UINT32_C(0x3749d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x3749e): { /* and al, 0x40 */ tick(s,UINT32_C(0x3749e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x374a0): { /* and eax, 0xff */ tick(s,UINT32_C(0x374a0),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x374a5): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x374a5),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x374a8): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x374a8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x374ab): { /* cmp ecx, 8 */ tick(s,UINT32_C(0x374ab),3); uint32_t a=s->r[1],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x374ae): { /* jg 0x374db */ tick(s,UINT32_C(0x374ae),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x374db);return;} }
case UINT32_C(0x374b0): { /* mov eax, edx */ tick(s,UINT32_C(0x374b0),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x374b2): { /* mov ecx, ebx */ tick(s,UINT32_C(0x374b2),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x374b4): { /* sar eax, 3 */ tick(s,UINT32_C(0x374b4),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x374b7): { /* sar ecx, 3 */ tick(s,UINT32_C(0x374b7),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x374ba): { /* cmp eax, ecx */ tick(s,UINT32_C(0x374ba),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x374bc): { /* jne 0x374db */ tick(s,UINT32_C(0x374bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x374db);return;} }
case UINT32_C(0x374be): { /* mov edi, 0x10 */ tick(s,UINT32_C(0x374be),5); s->r[7]=(UINT32_C(0x10)); }
case UINT32_C(0x374c3): { /* mov ebx, 8 */ tick(s,UINT32_C(0x374c3),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x374c8): { /* mov ecx, 1 */ tick(s,UINT32_C(0x374c8),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x374cd): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x374cd),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x374d0): { /* and edx, 7 */ tick(s,UINT32_C(0x374d0),3); uint32_t a=s->r[2],b=UINT32_C(0x7),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x374d3): { /* mov dword ptr [ebp - 0x18], edi */ tick(s,UINT32_C(0x374d3),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x374d6): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x374d6),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x374d9): { /* jmp 0x37524 */ tick(s,UINT32_C(0x374d9),2); s->ip=UINT32_C(0x37524);return; }
case UINT32_C(0x374db): { /* cmp dword ptr [ebp - 0xc], 0x10 */ tick(s,UINT32_C(0x374db),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x374df): { /* jg 0x3750f */ tick(s,UINT32_C(0x374df),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3750f);return;} }
case UINT32_C(0x374e1): { /* mov eax, edx */ tick(s,UINT32_C(0x374e1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x374e3): { /* sar ebx, 4 */ tick(s,UINT32_C(0x374e3),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x374e6): { /* sar eax, 4 */ tick(s,UINT32_C(0x374e6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x374e9): { /* cmp eax, ebx */ tick(s,UINT32_C(0x374e9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x374eb): { /* jne 0x3750f */ tick(s,UINT32_C(0x374eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3750f);return;} }
case UINT32_C(0x374ed): { /* mov eax, 0x80 */ tick(s,UINT32_C(0x374ed),5); s->r[0]=(UINT32_C(0x80)); }
case UINT32_C(0x374f2): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x374f2),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x374f7): { /* mov ecx, 3 */ tick(s,UINT32_C(0x374f7),5); s->r[1]=(UINT32_C(0x3)); }
case UINT32_C(0x374fc): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x374fc),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x374ff): { /* mov eax, edx */ tick(s,UINT32_C(0x374ff),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37501): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x37501),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x37504): { /* sar eax, 3 */ tick(s,UINT32_C(0x37504),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x37507): { /* and edx, 0xf */ tick(s,UINT32_C(0x37507),3); uint32_t a=s->r[2],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3750a): { /* mov dword ptr [ebp - 0x20], eax */ tick(s,UINT32_C(0x3750a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3750d): { /* jmp 0x37524 */ tick(s,UINT32_C(0x3750d),2); s->ip=UINT32_C(0x37524);return; }
case UINT32_C(0x3750f): { /* mov ebx, 0x20 */ tick(s,UINT32_C(0x3750f),5); s->r[3]=(UINT32_C(0x20)); }
case UINT32_C(0x37514): { /* xor edi, edi */ tick(s,UINT32_C(0x37514),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x37516): { /* mov eax, 5 */ tick(s,UINT32_C(0x37516),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x3751b): { /* mov dword ptr [ebp - 0x18], edi */ tick(s,UINT32_C(0x3751b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[7],32); }
case UINT32_C(0x3751e): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3751e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x37521): { /* mov dword ptr [ebp - 0x20], edi */ tick(s,UINT32_C(0x37521),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),s->r[7],32); }
case UINT32_C(0x37524): { /* mov eax, ebx */ tick(s,UINT32_C(0x37524),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x37526): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37526),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x37529): { /* sub eax, edx */ tick(s,UINT32_C(0x37529),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3752b): { /* sub eax, edi */ tick(s,UINT32_C(0x3752b),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3752d): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3752d),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x37530): { /* mov cl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x37530),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37533): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x37533),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x37536): { /* shl eax, cl */ tick(s,UINT32_C(0x37536),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x37538): { /* not eax */ tick(s,UINT32_C(0x37538),2); s->r[0]=(~(s->r[0])); }
case UINT32_C(0x3753a): { /* mov ecx, dword ptr [ebx*4 + 0x6a608] */ tick(s,UINT32_C(0x3753a),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a608) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x37541): { /* and ecx, eax */ tick(s,UINT32_C(0x37541),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37543): { /* mov edi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x37543),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x37546): { /* mov dword ptr [ebp - 0x1c], ecx */ tick(s,UINT32_C(0x37546),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[1],32); }
case UINT32_C(0x37549): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37549),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x3754c): { /* mov cl, byte ptr [edi] */ tick(s,UINT32_C(0x3754c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3754e): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3754e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x37551): { /* cmp cl, 0x63 */ tick(s,UINT32_C(0x37551),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x37554): { /* jne 0x37567 */ tick(s,UINT32_C(0x37554),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37567);return;} }
case UINT32_C(0x37556): { /* mov eax, dword ptr [edi + 8] */ tick(s,UINT32_C(0x37556),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x37559): { /* cmp byte ptr [eax], 0x92 */ tick(s,UINT32_C(0x37559),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x92),v=alu(s,2,a,b,8); }
case UINT32_C(0x3755c): { /* jne 0x37564 */ tick(s,UINT32_C(0x3755c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37564);return;} }
case UINT32_C(0x3755e): { /* mov cl, byte ptr [edi + 1] */ tick(s,UINT32_C(0x3755e),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37561): { /* mov byte ptr [eax + 1], cl */ tick(s,UINT32_C(0x37561),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37564): { /* mov edi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x37564),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x37567): { /* mov eax, edi */ tick(s,UINT32_C(0x37567),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x37569): { /* call 0x37ccc */ tick(s,UINT32_C(0x37569),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x3756e),32);s->ip=target;return; }
case UINT32_C(0x3756e): { /* mov ecx, eax */ tick(s,UINT32_C(0x3756e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x37570): { /* mov edi, eax */ tick(s,UINT32_C(0x37570),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37572): { /* cmp ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37572),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x37575): { /* jne 0x3759b */ tick(s,UINT32_C(0x37575),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3759b);return;} }
case UINT32_C(0x37577): { /* test edx, edx */ tick(s,UINT32_C(0x37577),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37579): { /* jne 0x3759b */ tick(s,UINT32_C(0x37579),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3759b);return;} }
case UINT32_C(0x3757b): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x3757b),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x3757e): { /* test ebx, ebx */ tick(s,UINT32_C(0x3757e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x37580): { /* jne 0x3759b */ tick(s,UINT32_C(0x37580),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3759b);return;} }
case UINT32_C(0x37582): { /* mov edi, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x37582),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x37585): { /* push edi */ tick(s,UINT32_C(0x37585),1); push(s,s->r[7],32); }
case UINT32_C(0x37586): { /* mov bl, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x37586),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37589): { /* mov eax, esi */ tick(s,UINT32_C(0x37589),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3758b): { /* push ecx */ tick(s,UINT32_C(0x3758b),1); push(s,s->r[1],32); }
case UINT32_C(0x3758c): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x3758c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3758e): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3758e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37591): { /* call 0x37418 */ tick(s,UINT32_C(0x37591),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37596),32);s->ip=target;return; }
case UINT32_C(0x37596): { /* jmp 0x37ba1 */ tick(s,UINT32_C(0x37596),5); s->ip=UINT32_C(0x37ba1);return; }
case UINT32_C(0x3759b): { /* cmp byte ptr [esi], 0x1d */ tick(s,UINT32_C(0x3759b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3759e): { /* jne 0x37793 */ tick(s,UINT32_C(0x3759e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37793);return;} }
case UINT32_C(0x375a4): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x375a4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x375a7): { /* jne 0x37793 */ tick(s,UINT32_C(0x375a7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37793);return;} }
case UINT32_C(0x375ad): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x375ad),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x375b0): { /* mov ebx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x375b0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x375b3): { /* and ebx, eax */ tick(s,UINT32_C(0x375b3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x375b5): { /* jne 0x37660 */ tick(s,UINT32_C(0x375b5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37660);return;} }
case UINT32_C(0x375bb): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x375bb),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x375be): { /* cmp edx, 1 */ tick(s,UINT32_C(0x375be),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x375c1): { /* jne 0x375f1 */ tick(s,UINT32_C(0x375c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x375f1);return;} }
case UINT32_C(0x375c3): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x375c3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x375c6): { /* mov eax, edx */ tick(s,UINT32_C(0x375c6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x375c8): { /* push ebx */ tick(s,UINT32_C(0x375c8),1); push(s,s->r[3],32); }
case UINT32_C(0x375c9): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x375c9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x375cc): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x375cc),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x375cf): { /* call 0x182e0 */ tick(s,UINT32_C(0x375cf),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x375d4),32);s->ip=target;return; }
case UINT32_C(0x375d4): { /* mov edx, 0x38 */ tick(s,UINT32_C(0x375d4),5); s->r[2]=(UINT32_C(0x38)); }
case UINT32_C(0x375d9): { /* push eax */ tick(s,UINT32_C(0x375d9),1); push(s,s->r[0],32); }
case UINT32_C(0x375da): { /* mov ebx, 1 */ tick(s,UINT32_C(0x375da),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x375df): { /* mov eax, esi */ tick(s,UINT32_C(0x375df),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x375e1): { /* call 0x37418 */ tick(s,UINT32_C(0x375e1),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x375e6),32);s->ip=target;return; }
case UINT32_C(0x375e6): { /* mov eax, esi */ tick(s,UINT32_C(0x375e6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x375e8): { /* mov esp, ebp */ tick(s,UINT32_C(0x375e8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x375ea): { /* pop ebp */ tick(s,UINT32_C(0x375ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x375eb): { /* pop edi */ tick(s,UINT32_C(0x375eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x375ec): { /* pop esi */ tick(s,UINT32_C(0x375ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x375ed): { /* pop edx */ tick(s,UINT32_C(0x375ed),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x375ee): { /* pop ecx */ tick(s,UINT32_C(0x375ee),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x375ef): { /* pop ebx */ tick(s,UINT32_C(0x375ef),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x375f0): { /* ret  */ tick(s,UINT32_C(0x375f0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x375f1): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x375f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x375f8): { /* je 0x37631 */ tick(s,UINT32_C(0x375f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37631);return;} }
case UINT32_C(0x375fa): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x375fa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37601): { /* jne 0x37631 */ tick(s,UINT32_C(0x37601),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37631);return;} }
case UINT32_C(0x37603): { /* mov eax, 5 */ tick(s,UINT32_C(0x37603),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x37608): { /* push ebx */ tick(s,UINT32_C(0x37608),1); push(s,s->r[3],32); }
case UINT32_C(0x37609): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x37609),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x3760c): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3760c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3760f): { /* call 0x182e0 */ tick(s,UINT32_C(0x3760f),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37614),32);s->ip=target;return; }
case UINT32_C(0x37614): { /* mov edx, 0x8f */ tick(s,UINT32_C(0x37614),5); s->r[2]=(UINT32_C(0x8f)); }
case UINT32_C(0x37619): { /* push eax */ tick(s,UINT32_C(0x37619),1); push(s,s->r[0],32); }
case UINT32_C(0x3761a): { /* mov ebx, 5 */ tick(s,UINT32_C(0x3761a),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x3761f): { /* mov eax, esi */ tick(s,UINT32_C(0x3761f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37621): { /* call 0x37418 */ tick(s,UINT32_C(0x37621),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37626),32);s->ip=target;return; }
case UINT32_C(0x37626): { /* mov eax, esi */ tick(s,UINT32_C(0x37626),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37628): { /* mov esp, ebp */ tick(s,UINT32_C(0x37628),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3762a): { /* pop ebp */ tick(s,UINT32_C(0x3762a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3762b): { /* pop edi */ tick(s,UINT32_C(0x3762b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3762c): { /* pop esi */ tick(s,UINT32_C(0x3762c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3762d): { /* pop edx */ tick(s,UINT32_C(0x3762d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3762e): { /* pop ecx */ tick(s,UINT32_C(0x3762e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3762f): { /* pop ebx */ tick(s,UINT32_C(0x3762f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37630): { /* ret  */ tick(s,UINT32_C(0x37630),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37631): { /* mov ecx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x37631),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x37634): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x37634),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x37637): { /* xor ebx, ebx */ tick(s,UINT32_C(0x37637),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37639): { /* push ecx */ tick(s,UINT32_C(0x37639),1); push(s,s->r[1],32); }
case UINT32_C(0x3763a): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x3763a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x3763d): { /* mov bl, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3763d),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37640): { /* call 0x182e0 */ tick(s,UINT32_C(0x37640),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37645),32);s->ip=target;return; }
case UINT32_C(0x37645): { /* mov edx, 0x2f */ tick(s,UINT32_C(0x37645),5); s->r[2]=(UINT32_C(0x2f)); }
case UINT32_C(0x3764a): { /* push eax */ tick(s,UINT32_C(0x3764a),1); push(s,s->r[0],32); }
case UINT32_C(0x3764b): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3764b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3764e): { /* mov eax, esi */ tick(s,UINT32_C(0x3764e),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37650): { /* call 0x37418 */ tick(s,UINT32_C(0x37650),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37655),32);s->ip=target;return; }
case UINT32_C(0x37655): { /* mov eax, esi */ tick(s,UINT32_C(0x37655),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37657): { /* mov esp, ebp */ tick(s,UINT32_C(0x37657),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x37659): { /* pop ebp */ tick(s,UINT32_C(0x37659),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3765a): { /* pop edi */ tick(s,UINT32_C(0x3765a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3765b): { /* pop esi */ tick(s,UINT32_C(0x3765b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3765c): { /* pop edx */ tick(s,UINT32_C(0x3765c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3765d): { /* pop ecx */ tick(s,UINT32_C(0x3765d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3765e): { /* pop ebx */ tick(s,UINT32_C(0x3765e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3765f): { /* ret  */ tick(s,UINT32_C(0x3765f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37660): { /* test edx, edx */ tick(s,UINT32_C(0x37660),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37662): { /* jne 0x37693 */ tick(s,UINT32_C(0x37662),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37693);return;} }
case UINT32_C(0x37664): { /* cmp dword ptr [ebp - 0xc], 8 */ tick(s,UINT32_C(0x37664),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x37668): { /* jne 0x37693 */ tick(s,UINT32_C(0x37668),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37693);return;} }
case UINT32_C(0x3766a): { /* cmp ebx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x3766a),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3766d): { /* jne 0x37693 */ tick(s,UINT32_C(0x3766d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37693);return;} }
case UINT32_C(0x3766f): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x3766f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x37672): { /* push eax */ tick(s,UINT32_C(0x37672),1); push(s,s->r[0],32); }
case UINT32_C(0x37673): { /* mov edx, 0x31 */ tick(s,UINT32_C(0x37673),5); s->r[2]=(UINT32_C(0x31)); }
case UINT32_C(0x37678): { /* mov ebx, 1 */ tick(s,UINT32_C(0x37678),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x3767d): { /* push edi */ tick(s,UINT32_C(0x3767d),1); push(s,s->r[7],32); }
case UINT32_C(0x3767e): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3767e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37681): { /* mov eax, esi */ tick(s,UINT32_C(0x37681),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37683): { /* call 0x37418 */ tick(s,UINT32_C(0x37683),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37688),32);s->ip=target;return; }
case UINT32_C(0x37688): { /* mov eax, esi */ tick(s,UINT32_C(0x37688),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3768a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3768a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3768c): { /* pop ebp */ tick(s,UINT32_C(0x3768c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3768d): { /* pop edi */ tick(s,UINT32_C(0x3768d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3768e): { /* pop esi */ tick(s,UINT32_C(0x3768e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3768f): { /* pop edx */ tick(s,UINT32_C(0x3768f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37690): { /* pop ecx */ tick(s,UINT32_C(0x37690),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37691): { /* pop ebx */ tick(s,UINT32_C(0x37691),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37692): { /* ret  */ tick(s,UINT32_C(0x37692),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37693): { /* test edx, edx */ tick(s,UINT32_C(0x37693),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37695): { /* jne 0x376c6 */ tick(s,UINT32_C(0x37695),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x376c6);return;} }
case UINT32_C(0x37697): { /* cmp dword ptr [ebp - 0xc], 0x10 */ tick(s,UINT32_C(0x37697),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x3769b): { /* jne 0x376c6 */ tick(s,UINT32_C(0x3769b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x376c6);return;} }
case UINT32_C(0x3769d): { /* cmp ebx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x3769d),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x376a0): { /* jne 0x376c6 */ tick(s,UINT32_C(0x376a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x376c6);return;} }
case UINT32_C(0x376a2): { /* mov eax, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x376a2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x376a5): { /* push eax */ tick(s,UINT32_C(0x376a5),1); push(s,s->r[0],32); }
case UINT32_C(0x376a6): { /* mov edx, 0x31 */ tick(s,UINT32_C(0x376a6),5); s->r[2]=(UINT32_C(0x31)); }
case UINT32_C(0x376ab): { /* mov ebx, 3 */ tick(s,UINT32_C(0x376ab),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x376b0): { /* push edi */ tick(s,UINT32_C(0x376b0),1); push(s,s->r[7],32); }
case UINT32_C(0x376b1): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x376b1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x376b4): { /* mov eax, esi */ tick(s,UINT32_C(0x376b4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x376b6): { /* call 0x37418 */ tick(s,UINT32_C(0x376b6),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x376bb),32);s->ip=target;return; }
case UINT32_C(0x376bb): { /* mov eax, esi */ tick(s,UINT32_C(0x376bb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x376bd): { /* mov esp, ebp */ tick(s,UINT32_C(0x376bd),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x376bf): { /* pop ebp */ tick(s,UINT32_C(0x376bf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x376c0): { /* pop edi */ tick(s,UINT32_C(0x376c0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x376c1): { /* pop esi */ tick(s,UINT32_C(0x376c1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x376c2): { /* pop edx */ tick(s,UINT32_C(0x376c2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x376c3): { /* pop ecx */ tick(s,UINT32_C(0x376c3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x376c4): { /* pop ebx */ tick(s,UINT32_C(0x376c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x376c5): { /* ret  */ tick(s,UINT32_C(0x376c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x376c6): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x376c6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x376c9): { /* cmp edx, 1 */ tick(s,UINT32_C(0x376c9),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x376cc): { /* jne 0x3770d */ tick(s,UINT32_C(0x376cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3770d);return;} }
case UINT32_C(0x376ce): { /* mov ecx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x376ce),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x376d1): { /* mov eax, edx */ tick(s,UINT32_C(0x376d1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x376d3): { /* push ecx */ tick(s,UINT32_C(0x376d3),1); push(s,s->r[1],32); }
case UINT32_C(0x376d4): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x376d4),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x376d7): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x376d7),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x376da): { /* call 0x182e0 */ tick(s,UINT32_C(0x376da),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x376df),32);s->ip=target;return; }
case UINT32_C(0x376df): { /* mov ecx, 1 */ tick(s,UINT32_C(0x376df),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x376e4): { /* push eax */ tick(s,UINT32_C(0x376e4),1); push(s,s->r[0],32); }
case UINT32_C(0x376e5): { /* test bl, 1 */ tick(s,UINT32_C(0x376e5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x376e8): { /* setne al */ tick(s,UINT32_C(0x376e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x376eb): { /* and eax, 0xff */ tick(s,UINT32_C(0x376eb),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x376f0): { /* add eax, 0x38 */ tick(s,UINT32_C(0x376f0),3); uint32_t a=s->r[0],b=UINT32_C(0x38),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x376f3): { /* xor edx, edx */ tick(s,UINT32_C(0x376f3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x376f5): { /* mov ebx, ecx */ tick(s,UINT32_C(0x376f5),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x376f7): { /* mov dl, al */ tick(s,UINT32_C(0x376f7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x376f9): { /* mov ecx, edi */ tick(s,UINT32_C(0x376f9),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x376fb): { /* mov eax, esi */ tick(s,UINT32_C(0x376fb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x376fd): { /* call 0x37418 */ tick(s,UINT32_C(0x376fd),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37702),32);s->ip=target;return; }
case UINT32_C(0x37702): { /* mov eax, esi */ tick(s,UINT32_C(0x37702),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37704): { /* mov esp, ebp */ tick(s,UINT32_C(0x37704),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x37706): { /* pop ebp */ tick(s,UINT32_C(0x37706),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37707): { /* pop edi */ tick(s,UINT32_C(0x37707),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37708): { /* pop esi */ tick(s,UINT32_C(0x37708),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37709): { /* pop edx */ tick(s,UINT32_C(0x37709),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3770a): { /* pop ecx */ tick(s,UINT32_C(0x3770a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3770b): { /* pop ebx */ tick(s,UINT32_C(0x3770b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3770c): { /* ret  */ tick(s,UINT32_C(0x3770c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3770d): { /* cmp ebx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x3770d),3); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x37710): { /* jne 0x37793 */ tick(s,UINT32_C(0x37710),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37793);return;} }
case UINT32_C(0x37716): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x37716),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3771d): { /* je 0x37760 */ tick(s,UINT32_C(0x3771d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37760);return;} }
case UINT32_C(0x3771f): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x3771f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37726): { /* jne 0x37760 */ tick(s,UINT32_C(0x37726),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37760);return;} }
case UINT32_C(0x37728): { /* push 0 */ tick(s,UINT32_C(0x37728),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3772a): { /* mov eax, 5 */ tick(s,UINT32_C(0x3772a),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x3772f): { /* mov ebx, 5 */ tick(s,UINT32_C(0x3772f),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x37734): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x37734),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x37737): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37737),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3773a): { /* call 0x182e0 */ tick(s,UINT32_C(0x3773a),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3773f),32);s->ip=target;return; }
case UINT32_C(0x3773f): { /* push eax */ tick(s,UINT32_C(0x3773f),1); push(s,s->r[0],32); }
case UINT32_C(0x37740): { /* mov edx, 0x90 */ tick(s,UINT32_C(0x37740),5); s->r[2]=(UINT32_C(0x90)); }
case UINT32_C(0x37745): { /* mov eax, esi */ tick(s,UINT32_C(0x37745),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37747): { /* call 0x37418 */ tick(s,UINT32_C(0x37747),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x3774c),32);s->ip=target;return; }
case UINT32_C(0x3774c): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x3774c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x3774f): { /* mov edx, eax */ tick(s,UINT32_C(0x3774f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x37751): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x37751),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37754): { /* not edx */ tick(s,UINT32_C(0x37754),2); s->r[2]=(~(s->r[2])); }
case UINT32_C(0x37756): { /* mov eax, esi */ tick(s,UINT32_C(0x37756),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37758): { /* mov dword ptr [esi + 0x10], edx */ tick(s,UINT32_C(0x37758),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[2],32); }
case UINT32_C(0x3775b): { /* jmp 0x37ba3 */ tick(s,UINT32_C(0x3775b),5); s->ip=UINT32_C(0x37ba3);return; }
case UINT32_C(0x37760): { /* mov cl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x37760),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37763): { /* mov edx, ebx */ tick(s,UINT32_C(0x37763),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x37765): { /* shl edx, cl */ tick(s,UINT32_C(0x37765),2); uint32_t v=shift(s,0,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x37767): { /* mov ecx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x37767),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x3776a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3776a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3776c): { /* push ecx */ tick(s,UINT32_C(0x3776c),1); push(s,s->r[1],32); }
case UINT32_C(0x3776d): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3776d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x37770): { /* mov bl, byte ptr [ebp - 0x14] */ tick(s,UINT32_C(0x37770),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37773): { /* call 0x182e0 */ tick(s,UINT32_C(0x37773),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37778),32);s->ip=target;return; }
case UINT32_C(0x37778): { /* mov edx, 0x31 */ tick(s,UINT32_C(0x37778),5); s->r[2]=(UINT32_C(0x31)); }
case UINT32_C(0x3777d): { /* push eax */ tick(s,UINT32_C(0x3777d),1); push(s,s->r[0],32); }
case UINT32_C(0x3777e): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x3777e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37781): { /* mov eax, esi */ tick(s,UINT32_C(0x37781),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37783): { /* call 0x37418 */ tick(s,UINT32_C(0x37783),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37788),32);s->ip=target;return; }
case UINT32_C(0x37788): { /* mov eax, esi */ tick(s,UINT32_C(0x37788),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3778a): { /* mov esp, ebp */ tick(s,UINT32_C(0x3778a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3778c): { /* pop ebp */ tick(s,UINT32_C(0x3778c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3778d): { /* pop edi */ tick(s,UINT32_C(0x3778d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3778e): { /* pop esi */ tick(s,UINT32_C(0x3778e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3778f): { /* pop edx */ tick(s,UINT32_C(0x3778f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37790): { /* pop ecx */ tick(s,UINT32_C(0x37790),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37791): { /* pop ebx */ tick(s,UINT32_C(0x37791),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37792): { /* ret  */ tick(s,UINT32_C(0x37792),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37793): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x37793),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3779a): { /* je 0x377a5 */ tick(s,UINT32_C(0x3779a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x377a5);return;} }
case UINT32_C(0x3779c): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x3779c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x377a3): { /* je 0x377c5 */ tick(s,UINT32_C(0x377a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x377c5);return;} }
case UINT32_C(0x377a5): { /* cmp byte ptr [edi], 0x62 */ tick(s,UINT32_C(0x377a5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x377a8): { /* je 0x377c5 */ tick(s,UINT32_C(0x377a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x377c5);return;} }
case UINT32_C(0x377aa): { /* test byte ptr [edi + 1], 0xc0 */ tick(s,UINT32_C(0x377aa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x377ae): { /* je 0x377c5 */ tick(s,UINT32_C(0x377ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x377c5);return;} }
case UINT32_C(0x377b0): { /* mov eax, 0x62 */ tick(s,UINT32_C(0x377b0),5); s->r[0]=(UINT32_C(0x62)); }
case UINT32_C(0x377b5): { /* mov edx, 5 */ tick(s,UINT32_C(0x377b5),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x377ba): { /* mov ebx, edi */ tick(s,UINT32_C(0x377ba),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x377bc): { /* xor ecx, ecx */ tick(s,UINT32_C(0x377bc),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x377be): { /* call 0x18228 */ tick(s,UINT32_C(0x377be),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x377c3),32);s->ip=target;return; }
case UINT32_C(0x377c3): { /* mov edi, eax */ tick(s,UINT32_C(0x377c3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x377c5): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x377c5),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x377c7): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x377c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x377c9): { /* jb 0x377f1 */ tick(s,UINT32_C(0x377c9),2); if((s->flags&CF)){s->ip=UINT32_C(0x377f1);return;} }
case UINT32_C(0x377cb): { /* jbe 0x379f2 */ tick(s,UINT32_C(0x377cb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x379f2);return;} }
case UINT32_C(0x377d1): { /* cmp al, 0x31 */ tick(s,UINT32_C(0x377d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x377d3): { /* jb 0x377e8 */ tick(s,UINT32_C(0x377d3),2); if((s->flags&CF)){s->ip=UINT32_C(0x377e8);return;} }
case UINT32_C(0x377d5): { /* jbe 0x378bd */ tick(s,UINT32_C(0x377d5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x378bd);return;} }
case UINT32_C(0x377db): { /* cmp al, 0x33 */ tick(s,UINT32_C(0x377db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x377dd): { /* je 0x37956 */ tick(s,UINT32_C(0x377dd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37956);return;} }
case UINT32_C(0x377e3): { /* jmp 0x379fb */ tick(s,UINT32_C(0x377e3),5); s->ip=UINT32_C(0x379fb);return; }
case UINT32_C(0x377e8): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x377e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x377ea): { /* je 0x37813 */ tick(s,UINT32_C(0x377ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37813);return;} }
case UINT32_C(0x377ec): { /* jmp 0x379fb */ tick(s,UINT32_C(0x377ec),5); s->ip=UINT32_C(0x379fb);return; }
case UINT32_C(0x377f1): { /* cmp al, 0x18 */ tick(s,UINT32_C(0x377f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x377f3): { /* jb 0x379fb */ tick(s,UINT32_C(0x377f3),6); if((s->flags&CF)){s->ip=UINT32_C(0x379fb);return;} }
case UINT32_C(0x377f9): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x377f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x377fb): { /* jbe 0x3780a */ tick(s,UINT32_C(0x377fb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3780a);return;} }
case UINT32_C(0x377fd): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x377fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x377ff): { /* je 0x37a71 */ tick(s,UINT32_C(0x377ff),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37a71);return;} }
case UINT32_C(0x37805): { /* jmp 0x379fb */ tick(s,UINT32_C(0x37805),5); s->ip=UINT32_C(0x379fb);return; }
case UINT32_C(0x3780a): { /* add al, 0x7c */ tick(s,UINT32_C(0x3780a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7c),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3780c): { /* mov byte ptr [esi], al */ tick(s,UINT32_C(0x3780c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3780e): { /* jmp 0x37a74 */ tick(s,UINT32_C(0x3780e),5); s->ip=UINT32_C(0x37a74);return; }
case UINT32_C(0x37813): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37813),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x37816): { /* cmp eax, 1 */ tick(s,UINT32_C(0x37816),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x37819): { /* jne 0x37852 */ tick(s,UINT32_C(0x37819),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37852);return;} }
case UINT32_C(0x3781b): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x3781b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3781e): { /* jne 0x37852 */ tick(s,UINT32_C(0x3781e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37852);return;} }
case UINT32_C(0x37820): { /* test byte ptr [edi + 4], 1 */ tick(s,UINT32_C(0x37820),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x37824): { /* jne 0x37852 */ tick(s,UINT32_C(0x37824),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37852);return;} }
case UINT32_C(0x37826): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x37826),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x37829): { /* mov ebx, 1 */ tick(s,UINT32_C(0x37829),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x3782e): { /* push edx */ tick(s,UINT32_C(0x3782e),1); push(s,s->r[2],32); }
case UINT32_C(0x3782f): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3782f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x37832): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37832),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37835): { /* call 0x182e0 */ tick(s,UINT32_C(0x37835),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3783a),32);s->ip=target;return; }
case UINT32_C(0x3783a): { /* push eax */ tick(s,UINT32_C(0x3783a),1); push(s,s->r[0],32); }
case UINT32_C(0x3783b): { /* mov edx, 0x38 */ tick(s,UINT32_C(0x3783b),5); s->r[2]=(UINT32_C(0x38)); }
case UINT32_C(0x37840): { /* mov eax, esi */ tick(s,UINT32_C(0x37840),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37842): { /* call 0x37418 */ tick(s,UINT32_C(0x37842),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37847),32);s->ip=target;return; }
case UINT32_C(0x37847): { /* mov eax, esi */ tick(s,UINT32_C(0x37847),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37849): { /* mov esp, ebp */ tick(s,UINT32_C(0x37849),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3784b): { /* pop ebp */ tick(s,UINT32_C(0x3784b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3784c): { /* pop edi */ tick(s,UINT32_C(0x3784c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3784d): { /* pop esi */ tick(s,UINT32_C(0x3784d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3784e): { /* pop edx */ tick(s,UINT32_C(0x3784e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3784f): { /* pop ecx */ tick(s,UINT32_C(0x3784f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37850): { /* pop ebx */ tick(s,UINT32_C(0x37850),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37851): { /* ret  */ tick(s,UINT32_C(0x37851),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37852): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x37852),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37859): { /* je 0x3789e */ tick(s,UINT32_C(0x37859),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x3785b): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x3785b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37862): { /* jne 0x3789e */ tick(s,UINT32_C(0x37862),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x37864): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x37864),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x37867): { /* jne 0x3789e */ tick(s,UINT32_C(0x37867),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x37869): { /* mov ebx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x37869),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x3786c): { /* test ebx, ebx */ tick(s,UINT32_C(0x3786c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3786e): { /* jne 0x3789e */ tick(s,UINT32_C(0x3786e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x37870): { /* mov eax, 5 */ tick(s,UINT32_C(0x37870),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x37875): { /* push ebx */ tick(s,UINT32_C(0x37875),1); push(s,s->r[3],32); }
case UINT32_C(0x37876): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x37876),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x37879): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37879),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3787c): { /* call 0x182e0 */ tick(s,UINT32_C(0x3787c),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37881),32);s->ip=target;return; }
case UINT32_C(0x37881): { /* mov edx, 0x8f */ tick(s,UINT32_C(0x37881),5); s->r[2]=(UINT32_C(0x8f)); }
case UINT32_C(0x37886): { /* push eax */ tick(s,UINT32_C(0x37886),1); push(s,s->r[0],32); }
case UINT32_C(0x37887): { /* mov ebx, 5 */ tick(s,UINT32_C(0x37887),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x3788c): { /* mov eax, esi */ tick(s,UINT32_C(0x3788c),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3788e): { /* call 0x37418 */ tick(s,UINT32_C(0x3788e),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37893),32);s->ip=target;return; }
case UINT32_C(0x37893): { /* mov eax, esi */ tick(s,UINT32_C(0x37893),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37895): { /* mov esp, ebp */ tick(s,UINT32_C(0x37895),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x37897): { /* pop ebp */ tick(s,UINT32_C(0x37897),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37898): { /* pop edi */ tick(s,UINT32_C(0x37898),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37899): { /* pop esi */ tick(s,UINT32_C(0x37899),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3789a): { /* pop edx */ tick(s,UINT32_C(0x3789a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3789b): { /* pop ecx */ tick(s,UINT32_C(0x3789b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3789c): { /* pop ebx */ tick(s,UINT32_C(0x3789c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3789d): { /* ret  */ tick(s,UINT32_C(0x3789d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3789e): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x3789e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x378a5): { /* je 0x37a74 */ tick(s,UINT32_C(0x378a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37a74);return;} }
case UINT32_C(0x378ab): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x378ab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x378b2): { /* je 0x379fb */ tick(s,UINT32_C(0x378b2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x379fb);return;} }
case UINT32_C(0x378b8): { /* jmp 0x37a74 */ tick(s,UINT32_C(0x378b8),5); s->ip=UINT32_C(0x37a74);return; }
case UINT32_C(0x378bd): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x378bd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x378c0): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x378c0),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x378c3): { /* jne 0x378fb */ tick(s,UINT32_C(0x378c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x378fb);return;} }
case UINT32_C(0x378c5): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x378c5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x378c8): { /* jne 0x378fb */ tick(s,UINT32_C(0x378c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x378fb);return;} }
case UINT32_C(0x378ca): { /* test byte ptr [edi + 4], 1 */ tick(s,UINT32_C(0x378ca),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x378ce): { /* je 0x378fb */ tick(s,UINT32_C(0x378ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x378fb);return;} }
case UINT32_C(0x378d0): { /* mov edi, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x378d0),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x378d3): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x378d3),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x378d6): { /* mov eax, ecx */ tick(s,UINT32_C(0x378d6),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x378d8): { /* push edi */ tick(s,UINT32_C(0x378d8),1); push(s,s->r[7],32); }
case UINT32_C(0x378d9): { /* mov ebx, ecx */ tick(s,UINT32_C(0x378d9),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x378db): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x378db),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x378de): { /* call 0x182e0 */ tick(s,UINT32_C(0x378de),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x378e3),32);s->ip=target;return; }
case UINT32_C(0x378e3): { /* push eax */ tick(s,UINT32_C(0x378e3),1); push(s,s->r[0],32); }
case UINT32_C(0x378e4): { /* mov edx, 0x39 */ tick(s,UINT32_C(0x378e4),5); s->r[2]=(UINT32_C(0x39)); }
case UINT32_C(0x378e9): { /* mov eax, esi */ tick(s,UINT32_C(0x378e9),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x378eb): { /* call 0x37418 */ tick(s,UINT32_C(0x378eb),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x378f0),32);s->ip=target;return; }
case UINT32_C(0x378f0): { /* mov eax, esi */ tick(s,UINT32_C(0x378f0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x378f2): { /* mov esp, ebp */ tick(s,UINT32_C(0x378f2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x378f4): { /* pop ebp */ tick(s,UINT32_C(0x378f4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x378f5): { /* pop edi */ tick(s,UINT32_C(0x378f5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x378f6): { /* pop esi */ tick(s,UINT32_C(0x378f6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x378f7): { /* pop edx */ tick(s,UINT32_C(0x378f7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x378f8): { /* pop ecx */ tick(s,UINT32_C(0x378f8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x378f9): { /* pop ebx */ tick(s,UINT32_C(0x378f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x378fa): { /* ret  */ tick(s,UINT32_C(0x378fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x378fb): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x378fb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37902): { /* je 0x3789e */ tick(s,UINT32_C(0x37902),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x37904): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x37904),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3790b): { /* jne 0x3789e */ tick(s,UINT32_C(0x3790b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x3790d): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x3790d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x37910): { /* jne 0x3789e */ tick(s,UINT32_C(0x37910),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x37912): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x37912),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x37915): { /* cmp edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x37915),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x37918): { /* jne 0x3789e */ tick(s,UINT32_C(0x37918),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x3791a): { /* push 0 */ tick(s,UINT32_C(0x3791a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x3791c): { /* mov eax, 5 */ tick(s,UINT32_C(0x3791c),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x37921): { /* mov ebx, 5 */ tick(s,UINT32_C(0x37921),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x37926): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x37926),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x37929): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37929),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x3792c): { /* call 0x182e0 */ tick(s,UINT32_C(0x3792c),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37931),32);s->ip=target;return; }
case UINT32_C(0x37931): { /* push eax */ tick(s,UINT32_C(0x37931),1); push(s,s->r[0],32); }
case UINT32_C(0x37932): { /* mov edx, 0x90 */ tick(s,UINT32_C(0x37932),5); s->r[2]=(UINT32_C(0x90)); }
case UINT32_C(0x37937): { /* mov eax, esi */ tick(s,UINT32_C(0x37937),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37939): { /* call 0x37418 */ tick(s,UINT32_C(0x37939),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x3793e),32);s->ip=target;return; }
case UINT32_C(0x3793e): { /* mov eax, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x3793e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x37941): { /* mov ebx, eax */ tick(s,UINT32_C(0x37941),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37943): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x37943),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37946): { /* not ebx */ tick(s,UINT32_C(0x37946),2); s->r[3]=(~(s->r[3])); }
case UINT32_C(0x37948): { /* mov eax, esi */ tick(s,UINT32_C(0x37948),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3794a): { /* mov dword ptr [esi + 0x10], ebx */ tick(s,UINT32_C(0x3794a),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[3],32); }
case UINT32_C(0x3794d): { /* mov esp, ebp */ tick(s,UINT32_C(0x3794d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3794f): { /* pop ebp */ tick(s,UINT32_C(0x3794f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37950): { /* pop edi */ tick(s,UINT32_C(0x37950),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37951): { /* pop esi */ tick(s,UINT32_C(0x37951),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37952): { /* pop edx */ tick(s,UINT32_C(0x37952),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37953): { /* pop ecx */ tick(s,UINT32_C(0x37953),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37954): { /* pop ebx */ tick(s,UINT32_C(0x37954),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37955): { /* ret  */ tick(s,UINT32_C(0x37955),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37956): { /* mov ecx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37956),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x37959): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x37959),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3795c): { /* jne 0x37994 */ tick(s,UINT32_C(0x3795c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37994);return;} }
case UINT32_C(0x3795e): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x3795e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x37961): { /* jne 0x37994 */ tick(s,UINT32_C(0x37961),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37994);return;} }
case UINT32_C(0x37963): { /* test byte ptr [edi + 4], 1 */ tick(s,UINT32_C(0x37963),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x37967): { /* je 0x37994 */ tick(s,UINT32_C(0x37967),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37994);return;} }
case UINT32_C(0x37969): { /* mov edi, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x37969),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x3796c): { /* mov edx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x3796c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x3796f): { /* mov eax, ecx */ tick(s,UINT32_C(0x3796f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x37971): { /* push edi */ tick(s,UINT32_C(0x37971),1); push(s,s->r[7],32); }
case UINT32_C(0x37972): { /* mov ebx, ecx */ tick(s,UINT32_C(0x37972),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x37974): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37974),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37977): { /* call 0x182e0 */ tick(s,UINT32_C(0x37977),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x3797c),32);s->ip=target;return; }
case UINT32_C(0x3797c): { /* push eax */ tick(s,UINT32_C(0x3797c),1); push(s,s->r[0],32); }
case UINT32_C(0x3797d): { /* mov edx, 0x37 */ tick(s,UINT32_C(0x3797d),5); s->r[2]=(UINT32_C(0x37)); }
case UINT32_C(0x37982): { /* mov eax, esi */ tick(s,UINT32_C(0x37982),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37984): { /* call 0x37418 */ tick(s,UINT32_C(0x37984),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x37989),32);s->ip=target;return; }
case UINT32_C(0x37989): { /* mov eax, esi */ tick(s,UINT32_C(0x37989),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3798b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3798b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3798d): { /* pop ebp */ tick(s,UINT32_C(0x3798d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3798e): { /* pop edi */ tick(s,UINT32_C(0x3798e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3798f): { /* pop esi */ tick(s,UINT32_C(0x3798f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37990): { /* pop edx */ tick(s,UINT32_C(0x37990),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37991): { /* pop ecx */ tick(s,UINT32_C(0x37991),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37992): { /* pop ebx */ tick(s,UINT32_C(0x37992),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37993): { /* ret  */ tick(s,UINT32_C(0x37993),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37994): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x37994),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3799b): { /* je 0x3789e */ tick(s,UINT32_C(0x3799b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x379a1): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x379a1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x379a8): { /* jne 0x3789e */ tick(s,UINT32_C(0x379a8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x379ae): { /* cmp byte ptr [edi], 3 */ tick(s,UINT32_C(0x379ae),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x379b1): { /* jne 0x3789e */ tick(s,UINT32_C(0x379b1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x379b7): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x379b7),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x379ba): { /* cmp edx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x379ba),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x379bd): { /* jne 0x3789e */ tick(s,UINT32_C(0x379bd),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3789e);return;} }
case UINT32_C(0x379c3): { /* push 0 */ tick(s,UINT32_C(0x379c3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x379c5): { /* mov eax, 5 */ tick(s,UINT32_C(0x379c5),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x379ca): { /* mov ebx, 5 */ tick(s,UINT32_C(0x379ca),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x379cf): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x379cf),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x379d2): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x379d2),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x379d5): { /* call 0x182e0 */ tick(s,UINT32_C(0x379d5),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x379da),32);s->ip=target;return; }
case UINT32_C(0x379da): { /* push eax */ tick(s,UINT32_C(0x379da),1); push(s,s->r[0],32); }
case UINT32_C(0x379db): { /* mov edx, 0x8e */ tick(s,UINT32_C(0x379db),5); s->r[2]=(UINT32_C(0x8e)); }
case UINT32_C(0x379e0): { /* mov eax, esi */ tick(s,UINT32_C(0x379e0),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x379e2): { /* call 0x37418 */ tick(s,UINT32_C(0x379e2),5); uint32_t target=UINT32_C(0x37418);push(s,UINT32_C(0x379e7),32);s->ip=target;return; }
case UINT32_C(0x379e7): { /* mov eax, esi */ tick(s,UINT32_C(0x379e7),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x379e9): { /* mov esp, ebp */ tick(s,UINT32_C(0x379e9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x379eb): { /* pop ebp */ tick(s,UINT32_C(0x379eb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x379ec): { /* pop edi */ tick(s,UINT32_C(0x379ec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x379ed): { /* pop esi */ tick(s,UINT32_C(0x379ed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x379ee): { /* pop edx */ tick(s,UINT32_C(0x379ee),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x379ef): { /* pop ecx */ tick(s,UINT32_C(0x379ef),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x379f0): { /* pop ebx */ tick(s,UINT32_C(0x379f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x379f1): { /* ret  */ tick(s,UINT32_C(0x379f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x379f2): { /* cmp dword ptr [ebp - 0x24], 0 */ tick(s,UINT32_C(0x379f2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x379f6): { /* je 0x379fb */ tick(s,UINT32_C(0x379f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x379fb);return;} }
case UINT32_C(0x379f8): { /* mov byte ptr [esi], 0x2d */ tick(s,UINT32_C(0x379f8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x2d),8); }
case UINT32_C(0x379fb): { /* xor eax, eax */ tick(s,UINT32_C(0x379fb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x379fd): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x379fd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x379ff): { /* test byte ptr [eax + 0x6a3b8], 0x10 */ tick(s,UINT32_C(0x379ff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x37a06): { /* jne 0x37a19 */ tick(s,UINT32_C(0x37a06),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37a19);return;} }
case UINT32_C(0x37a08): { /* mov eax, 0x65190 */ tick(s,UINT32_C(0x37a08),5); s->r[0]=(UINT32_C(0x65190)); }
case UINT32_C(0x37a0d): { /* mov edx, 0x272 */ tick(s,UINT32_C(0x37a0d),5); s->r[2]=(UINT32_C(0x272)); }
case UINT32_C(0x37a12): { /* call 0x1ab70 */ tick(s,UINT32_C(0x37a12),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x37a17),32);s->ip=target;return; }
case UINT32_C(0x37a17): { /* test eax, eax */ tick(s,UINT32_C(0x37a17),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37a19): { /* mov eax, 4 */ tick(s,UINT32_C(0x37a19),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x37a1e): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x37a1e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x37a21): { /* call 0x182e0 */ tick(s,UINT32_C(0x37a21),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37a26),32);s->ip=target;return; }
case UINT32_C(0x37a26): { /* mov edx, eax */ tick(s,UINT32_C(0x37a26),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x37a28): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37a28),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37a2b): { /* call 0x37ccc */ tick(s,UINT32_C(0x37a2b),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37a30),32);s->ip=target;return; }
case UINT32_C(0x37a30): { /* mov ecx, edx */ tick(s,UINT32_C(0x37a30),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x37a32): { /* push 0 */ tick(s,UINT32_C(0x37a32),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x37a34): { /* mov edx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x37a34),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x37a37): { /* mov ebx, eax */ tick(s,UINT32_C(0x37a37),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37a39): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x37a39),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x37a3c): { /* test edx, edx */ tick(s,UINT32_C(0x37a3c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37a3e): { /* setne al */ tick(s,UINT32_C(0x37a3e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37a41): { /* xor edx, edx */ tick(s,UINT32_C(0x37a41),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37a43): { /* mov dl, al */ tick(s,UINT32_C(0x37a43),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37a45): { /* add edx, 4 */ tick(s,UINT32_C(0x37a45),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37a48): { /* mov eax, 0x92 */ tick(s,UINT32_C(0x37a48),5); s->r[0]=(UINT32_C(0x92)); }
case UINT32_C(0x37a4d): { /* call 0x18238 */ tick(s,UINT32_C(0x37a4d),5); uint32_t target=UINT32_C(0x18238);push(s,UINT32_C(0x37a52),32);s->ip=target;return; }
case UINT32_C(0x37a52): { /* mov ebx, eax */ tick(s,UINT32_C(0x37a52),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37a54): { /* xor eax, eax */ tick(s,UINT32_C(0x37a54),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37a56): { /* mov edx, 5 */ tick(s,UINT32_C(0x37a56),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x37a5b): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x37a5b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37a5d): { /* mov ecx, edi */ tick(s,UINT32_C(0x37a5d),2); s->r[1]=(s->r[7]); }
case UINT32_C(0x37a5f): { /* dec eax */ tick(s,UINT32_C(0x37a5f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x37a60): { /* call 0x18228 */ tick(s,UINT32_C(0x37a60),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37a65),32);s->ip=target;return; }
case UINT32_C(0x37a65): { /* call 0x37ccc */ tick(s,UINT32_C(0x37a65),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37a6a),32);s->ip=target;return; }
case UINT32_C(0x37a6a): { /* mov dh, 1 */ tick(s,UINT32_C(0x37a6a),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37a6c): { /* mov edi, eax */ tick(s,UINT32_C(0x37a6c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37a6e): { /* mov byte ptr [ebp - 4], dh */ tick(s,UINT32_C(0x37a6e),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x37a71): { /* mov byte ptr [esi], 0x93 */ tick(s,UINT32_C(0x37a71),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x93),8); }
case UINT32_C(0x37a74): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x37a74),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37a7b): { /* je 0x37a9c */ tick(s,UINT32_C(0x37a7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37a9c);return;} }
case UINT32_C(0x37a7d): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x37a7d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37a84): { /* jne 0x37a9c */ tick(s,UINT32_C(0x37a84),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37a9c);return;} }
case UINT32_C(0x37a86): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37a86),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37a89): { /* call 0x37ccc */ tick(s,UINT32_C(0x37a89),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37a8e),32);s->ip=target;return; }
case UINT32_C(0x37a8e): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x37a8e),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37a91): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37a91),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x37a94): { /* mov dword ptr [esi + 0xc], edi */ tick(s,UINT32_C(0x37a94),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[7],32); }
case UINT32_C(0x37a97): { /* jmp 0x37b9b */ tick(s,UINT32_C(0x37a97),5); s->ip=UINT32_C(0x37b9b);return; }
case UINT32_C(0x37a9c): { /* mov al, byte ptr [esi + 4] */ tick(s,UINT32_C(0x37a9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37a9f): { /* mov ah, byte ptr [ebp - 0x18] */ tick(s,UINT32_C(0x37a9f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37aa2): { /* and al, 0xf */ tick(s,UINT32_C(0x37aa2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37aa4): { /* or ah, al */ tick(s,UINT32_C(0x37aa4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37aa6): { /* mov byte ptr [esi + 4], ah */ tick(s,UINT32_C(0x37aa6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x37aa9): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37aa9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37aac): { /* jmp 0x37ab1 */ tick(s,UINT32_C(0x37aac),2); s->ip=UINT32_C(0x37ab1);return; }
case UINT32_C(0x37aae): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x37aae),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x37ab1): { /* test eax, eax */ tick(s,UINT32_C(0x37ab1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37ab3): { /* je 0x37aca */ tick(s,UINT32_C(0x37ab3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37aca);return;} }
case UINT32_C(0x37ab5): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x37ab5),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37ab7): { /* cmp cl, 7 */ tick(s,UINT32_C(0x37ab7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x37aba): { /* seta dl */ tick(s,UINT32_C(0x37aba),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37abd): { /* and edx, 0xff */ tick(s,UINT32_C(0x37abd),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37ac3): { /* je 0x37aca */ tick(s,UINT32_C(0x37ac3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37aca);return;} }
case UINT32_C(0x37ac5): { /* cmp cl, 0x14 */ tick(s,UINT32_C(0x37ac5),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x37ac8): { /* jne 0x37aae */ tick(s,UINT32_C(0x37ac8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37aae);return;} }
case UINT32_C(0x37aca): { /* test eax, eax */ tick(s,UINT32_C(0x37aca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37acc): { /* je 0x37adf */ tick(s,UINT32_C(0x37acc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37adf);return;} }
case UINT32_C(0x37ace): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x37ace),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x37ad1): { /* ja 0x37adf */ tick(s,UINT32_C(0x37ad1),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x37adf);return;} }
case UINT32_C(0x37ad3): { /* mov al, byte ptr [eax + 2] */ tick(s,UINT32_C(0x37ad3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37ad6): { /* and al, 7 */ tick(s,UINT32_C(0x37ad6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37ad8): { /* cmp al, 1 */ tick(s,UINT32_C(0x37ad8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x37ada): { /* jne 0x37adf */ tick(s,UINT32_C(0x37ada),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37adf);return;} }
case UINT32_C(0x37adc): { /* or byte ptr [esi + 4], al */ tick(s,UINT32_C(0x37adc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),v,8); }
case UINT32_C(0x37adf): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x37adf),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x37ae2): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x37ae2),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37ae5): { /* test byte ptr [edi + 1], 0xc0 */ tick(s,UINT32_C(0x37ae5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x37ae9): { /* je 0x37af0 */ tick(s,UINT32_C(0x37ae9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37af0);return;} }
case UINT32_C(0x37aeb): { /* cmp byte ptr [edi], 0x62 */ tick(s,UINT32_C(0x37aeb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x37aee): { /* jne 0x37b4b */ tick(s,UINT32_C(0x37aee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37b4b);return;} }
case UINT32_C(0x37af0): { /* mov eax, edi */ tick(s,UINT32_C(0x37af0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x37af2): { /* mov edx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x37af2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x37af5): { /* call 0x37ccc */ tick(s,UINT32_C(0x37af5),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37afa),32);s->ip=target;return; }
case UINT32_C(0x37afa): { /* mov ebx, eax */ tick(s,UINT32_C(0x37afa),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37afc): { /* mov eax, 5 */ tick(s,UINT32_C(0x37afc),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x37b01): { /* call 0x182e0 */ tick(s,UINT32_C(0x37b01),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37b06),32);s->ip=target;return; }
case UINT32_C(0x37b06): { /* mov edx, 5 */ tick(s,UINT32_C(0x37b06),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x37b0b): { /* mov ecx, eax */ tick(s,UINT32_C(0x37b0b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x37b0d): { /* mov eax, 0x2e */ tick(s,UINT32_C(0x37b0d),5); s->r[0]=(UINT32_C(0x2e)); }
case UINT32_C(0x37b12): { /* call 0x18228 */ tick(s,UINT32_C(0x37b12),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37b17),32);s->ip=target;return; }
case UINT32_C(0x37b17): { /* call 0x37ccc */ tick(s,UINT32_C(0x37b17),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37b1c),32);s->ip=target;return; }
case UINT32_C(0x37b1c): { /* mov ecx, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x37b1c),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x37b1f): { /* mov ebx, eax */ tick(s,UINT32_C(0x37b1f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37b21): { /* mov edi, eax */ tick(s,UINT32_C(0x37b21),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37b23): { /* test ecx, ecx */ tick(s,UINT32_C(0x37b23),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x37b25): { /* je 0x37b4b */ tick(s,UINT32_C(0x37b25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37b4b);return;} }
case UINT32_C(0x37b27): { /* mov eax, 5 */ tick(s,UINT32_C(0x37b27),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x37b2c): { /* mov edx, ecx */ tick(s,UINT32_C(0x37b2c),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x37b2e): { /* call 0x182e0 */ tick(s,UINT32_C(0x37b2e),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37b33),32);s->ip=target;return; }
case UINT32_C(0x37b33): { /* mov edx, 5 */ tick(s,UINT32_C(0x37b33),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x37b38): { /* mov ecx, eax */ tick(s,UINT32_C(0x37b38),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x37b3a): { /* mov eax, 0x28 */ tick(s,UINT32_C(0x37b3a),5); s->r[0]=(UINT32_C(0x28)); }
case UINT32_C(0x37b3f): { /* call 0x18228 */ tick(s,UINT32_C(0x37b3f),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37b44),32);s->ip=target;return; }
case UINT32_C(0x37b44): { /* call 0x3a5a8 */ tick(s,UINT32_C(0x37b44),5); uint32_t target=UINT32_C(0x3a5a8);push(s,UINT32_C(0x37b49),32);s->ip=target;return; }
case UINT32_C(0x37b49): { /* mov edi, eax */ tick(s,UINT32_C(0x37b49),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37b4b): { /* cmp byte ptr [esi], 0x2f */ tick(s,UINT32_C(0x37b4b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x37b4e): { /* jne 0x37b72 */ tick(s,UINT32_C(0x37b4e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37b72);return;} }
case UINT32_C(0x37b50): { /* mov eax, 5 */ tick(s,UINT32_C(0x37b50),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x37b55): { /* mov edx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x37b55),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x37b58): { /* call 0x182e0 */ tick(s,UINT32_C(0x37b58),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37b5d),32);s->ip=target;return; }
case UINT32_C(0x37b5d): { /* mov ebx, edi */ tick(s,UINT32_C(0x37b5d),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x37b5f): { /* mov edx, 5 */ tick(s,UINT32_C(0x37b5f),5); s->r[2]=(UINT32_C(0x5)); }
case UINT32_C(0x37b64): { /* mov ecx, eax */ tick(s,UINT32_C(0x37b64),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x37b66): { /* mov eax, 0x30 */ tick(s,UINT32_C(0x37b66),5); s->r[0]=(UINT32_C(0x30)); }
case UINT32_C(0x37b6b): { /* call 0x18228 */ tick(s,UINT32_C(0x37b6b),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37b70),32);s->ip=target;return; }
case UINT32_C(0x37b70): { /* mov edi, eax */ tick(s,UINT32_C(0x37b70),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x37b72): { /* mov eax, edi */ tick(s,UINT32_C(0x37b72),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x37b74): { /* mov ch, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x37b74),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37b77): { /* call 0x37ccc */ tick(s,UINT32_C(0x37b77),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37b7c),32);s->ip=target;return; }
case UINT32_C(0x37b7c): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x37b7c),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37b7f): { /* test ch, ch */ tick(s,UINT32_C(0x37b7f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37b81): { /* je 0x37b88 */ tick(s,UINT32_C(0x37b81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37b88);return;} }
case UINT32_C(0x37b83): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37b83),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37b86): { /* jmp 0x37b93 */ tick(s,UINT32_C(0x37b86),2); s->ip=UINT32_C(0x37b93);return; }
case UINT32_C(0x37b88): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x37b88),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x37b8b): { /* mov edx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x37b8b),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x37b8e): { /* call 0x37098 */ tick(s,UINT32_C(0x37b8e),5); uint32_t target=UINT32_C(0x37098);push(s,UINT32_C(0x37b93),32);s->ip=target;return; }
case UINT32_C(0x37b93): { /* call 0x37ccc */ tick(s,UINT32_C(0x37b93),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37b98),32);s->ip=target;return; }
case UINT32_C(0x37b98): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x37b98),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37b9b): { /* mov al, byte ptr [eax + 3] */ tick(s,UINT32_C(0x37b9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37b9e): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x37b9e),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37ba1): { /* mov eax, esi */ tick(s,UINT32_C(0x37ba1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37ba3): { /* mov esp, ebp */ tick(s,UINT32_C(0x37ba3),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x37ba5): { /* pop ebp */ tick(s,UINT32_C(0x37ba5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37ba6): { /* pop edi */ tick(s,UINT32_C(0x37ba6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37ba7): { /* pop esi */ tick(s,UINT32_C(0x37ba7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37ba8): { /* pop edx */ tick(s,UINT32_C(0x37ba8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37ba9): { /* pop ecx */ tick(s,UINT32_C(0x37ba9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37baa): { /* pop ebx */ tick(s,UINT32_C(0x37baa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37bab): { /* ret  */ tick(s,UINT32_C(0x37bab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37bac): { /* push ebx */ tick(s,UINT32_C(0x37bac),1); push(s,s->r[3],32); }
case UINT32_C(0x37bad): { /* push ecx */ tick(s,UINT32_C(0x37bad),1); push(s,s->r[1],32); }
case UINT32_C(0x37bae): { /* push edx */ tick(s,UINT32_C(0x37bae),1); push(s,s->r[2],32); }
case UINT32_C(0x37baf): { /* push esi */ tick(s,UINT32_C(0x37baf),1); push(s,s->r[6],32); }
case UINT32_C(0x37bb0): { /* push ebp */ tick(s,UINT32_C(0x37bb0),1); push(s,s->r[5],32); }
case UINT32_C(0x37bb1): { /* mov ebp, esp */ tick(s,UINT32_C(0x37bb1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x37bb3): { /* mov edx, eax */ tick(s,UINT32_C(0x37bb3),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x37bb5): { /* movzx esi, byte ptr [eax] */ tick(s,UINT32_C(0x37bb5),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x37bb8): { /* cmp esi, 7 */ tick(s,UINT32_C(0x37bb8),3); uint32_t a=s->r[6],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x37bbb): { /* jg 0x37bc4 */ tick(s,UINT32_C(0x37bbb),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x37bc4);return;} }
case UINT32_C(0x37bbd): { /* xor eax, eax */ tick(s,UINT32_C(0x37bbd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37bbf): { /* jmp 0x37c2e */ tick(s,UINT32_C(0x37bbf),5); s->ip=UINT32_C(0x37c2e);return; }
case UINT32_C(0x37bc4): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x37bc4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x37bc7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x37bc7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x37bc9): { /* mov cl, byte ptr [esi + 0x6a3b8] */ tick(s,UINT32_C(0x37bc9),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37bcf): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x37bcf),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37bd1): { /* test cl, 2 */ tick(s,UINT32_C(0x37bd1),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x37bd4): { /* jne 0x37bf8 */ tick(s,UINT32_C(0x37bd4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37bf8);return;} }
case UINT32_C(0x37bd6): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x37bd6),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x37bd9): { /* je 0x37c29 */ tick(s,UINT32_C(0x37bd9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37c29);return;} }
case UINT32_C(0x37bdb): { /* cmp ebx, 7 */ tick(s,UINT32_C(0x37bdb),3); uint32_t a=s->r[3],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x37bde): { /* jle 0x37be5 */ tick(s,UINT32_C(0x37bde),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x37be5);return;} }
case UINT32_C(0x37be0): { /* cmp esi, 0x14 */ tick(s,UINT32_C(0x37be0),3); uint32_t a=s->r[6],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x37be3): { /* jne 0x37bed */ tick(s,UINT32_C(0x37be3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37bed);return;} }
case UINT32_C(0x37be5): { /* xor eax, eax */ tick(s,UINT32_C(0x37be5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37be7): { /* pop ebp */ tick(s,UINT32_C(0x37be7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37be8): { /* pop esi */ tick(s,UINT32_C(0x37be8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37be9): { /* pop edx */ tick(s,UINT32_C(0x37be9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37bea): { /* pop ecx */ tick(s,UINT32_C(0x37bea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37beb): { /* pop ebx */ tick(s,UINT32_C(0x37beb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37bec): { /* ret  */ tick(s,UINT32_C(0x37bec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37bed): { /* call 0x37bac */ tick(s,UINT32_C(0x37bed),5); uint32_t target=UINT32_C(0x37bac);push(s,UINT32_C(0x37bf2),32);s->ip=target;return; }
case UINT32_C(0x37bf2): { /* pop ebp */ tick(s,UINT32_C(0x37bf2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37bf3): { /* pop esi */ tick(s,UINT32_C(0x37bf3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37bf4): { /* pop edx */ tick(s,UINT32_C(0x37bf4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37bf5): { /* pop ecx */ tick(s,UINT32_C(0x37bf5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37bf6): { /* pop ebx */ tick(s,UINT32_C(0x37bf6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37bf7): { /* ret  */ tick(s,UINT32_C(0x37bf7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37bf8): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x37bf8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x37bfb): { /* test edx, edx */ tick(s,UINT32_C(0x37bfb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x37bfd): { /* je 0x37c05 */ tick(s,UINT32_C(0x37bfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37c05);return;} }
case UINT32_C(0x37bff): { /* xor ecx, ecx */ tick(s,UINT32_C(0x37bff),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37c01): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x37c01),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37c03): { /* jmp 0x37c07 */ tick(s,UINT32_C(0x37c03),2); s->ip=UINT32_C(0x37c07);return; }
case UINT32_C(0x37c05): { /* xor ecx, ecx */ tick(s,UINT32_C(0x37c05),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37c07): { /* cmp ebx, 0xc */ tick(s,UINT32_C(0x37c07),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x37c0a): { /* je 0x37c29 */ tick(s,UINT32_C(0x37c0a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37c29);return;} }
case UINT32_C(0x37c0c): { /* cmp ecx, 0xc */ tick(s,UINT32_C(0x37c0c),3); uint32_t a=s->r[1],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x37c0f): { /* je 0x37c29 */ tick(s,UINT32_C(0x37c0f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37c29);return;} }
case UINT32_C(0x37c11): { /* call 0x37bac */ tick(s,UINT32_C(0x37c11),5); uint32_t target=UINT32_C(0x37bac);push(s,UINT32_C(0x37c16),32);s->ip=target;return; }
case UINT32_C(0x37c16): { /* test eax, eax */ tick(s,UINT32_C(0x37c16),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37c18): { /* jne 0x37c29 */ tick(s,UINT32_C(0x37c18),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37c29);return;} }
case UINT32_C(0x37c1a): { /* test ecx, ecx */ tick(s,UINT32_C(0x37c1a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x37c1c): { /* je 0x37c25 */ tick(s,UINT32_C(0x37c1c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37c25);return;} }
case UINT32_C(0x37c1e): { /* mov eax, edx */ tick(s,UINT32_C(0x37c1e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x37c20): { /* call 0x37bac */ tick(s,UINT32_C(0x37c20),5); uint32_t target=UINT32_C(0x37bac);push(s,UINT32_C(0x37c25),32);s->ip=target;return; }
case UINT32_C(0x37c25): { /* test eax, eax */ tick(s,UINT32_C(0x37c25),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37c27): { /* je 0x37c2e */ tick(s,UINT32_C(0x37c27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37c2e);return;} }
case UINT32_C(0x37c29): { /* mov eax, 1 */ tick(s,UINT32_C(0x37c29),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x37c2e): { /* pop ebp */ tick(s,UINT32_C(0x37c2e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37c2f): { /* pop esi */ tick(s,UINT32_C(0x37c2f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37c30): { /* pop edx */ tick(s,UINT32_C(0x37c30),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37c31): { /* pop ecx */ tick(s,UINT32_C(0x37c31),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37c32): { /* pop ebx */ tick(s,UINT32_C(0x37c32),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37c33): { /* ret  */ tick(s,UINT32_C(0x37c33),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37c34): { /* test dword ptr [ebx + eax + 0x384d200], eax */ tick(s,UINT32_C(0x37c34),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x384d200) + s->r[3] + (s->r[0] * 1u))),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37c3b): { /* add ch, bh */ tick(s,UINT32_C(0x37c3b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c3d): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c3d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c3f): { /* add ch, bh */ tick(s,UINT32_C(0x37c3f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c41): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c41),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c43): { /* add byte ptr [edx - 0x1ffffc7c], ch */ tick(s,UINT32_C(0x37c43),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe0000384) + s->r[2])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xe0000384) + s->r[2])),v,8); }
case UINT32_C(0x37c49): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c49),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c4b): { /* add byte ptr [ebp - 0x2dfffc7c], al */ tick(s,UINT32_C(0x37c4b),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xd2000384) + s->r[5])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xd2000384) + s->r[5])),v,8); }
case UINT32_C(0x37c51): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c51),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c53): { /* add ch, bh */ tick(s,UINT32_C(0x37c53),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c55): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c55),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c57): { /* add ch, bh */ tick(s,UINT32_C(0x37c57),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c59): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c59),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c5b): { /* add ch, bh */ tick(s,UINT32_C(0x37c5b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c5d): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c5d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c5f): { /* add ch, bh */ tick(s,UINT32_C(0x37c5f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c61): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c61),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c63): { /* add ch, bh */ tick(s,UINT32_C(0x37c63),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c65): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c65),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c67): { /* add ch, bh */ tick(s,UINT32_C(0x37c67),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c69): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c69),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c6b): { /* add byte ptr [esi - 0x51fffc7d], ch */ tick(s,UINT32_C(0x37c6b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xae000383) + s->r[6])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xae000383) + s->r[6])),v,8); }
case UINT32_C(0x37c71): { /* add dword ptr [ebx], 0 */ tick(s,UINT32_C(0x37c71),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x37c74): { /* scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x37c74),1); stringop(s,4,8,0,3,32); }
case UINT32_C(0x37c75): { /* add dword ptr [ebx], 0 */ tick(s,UINT32_C(0x37c75),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x37c78): { /* scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x37c78),1); stringop(s,4,8,0,3,32); }
case UINT32_C(0x37c79): { /* add dword ptr [ebx], 0 */ tick(s,UINT32_C(0x37c79),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x37c7c): { /* test dword ptr [ebx + eax + 0x384d200], eax */ tick(s,UINT32_C(0x37c7c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x384d200) + s->r[3] + (s->r[0] * 1u))),32),b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37c83): { /* add byte ptr [edx - 0x7b], dh */ tick(s,UINT32_C(0x37c83),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff85) + s->r[2])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff85) + s->r[2])),v,8); }
case UINT32_C(0x37c86): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x37c86),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37c88): { /* jb 0x37c0f */ tick(s,UINT32_C(0x37c88),2); if((s->flags&CF)){s->ip=UINT32_C(0x37c0f);return;} }
case UINT32_C(0x37c8a): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x37c8a),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37c8c): { /* std  */ tick(s,UINT32_C(0x37c8c),1); s->flags|=DF; }
case UINT32_C(0x37c8d): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c8d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c8f): { /* add ch, bh */ tick(s,UINT32_C(0x37c8f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c91): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c91),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c93): { /* add ch, bh */ tick(s,UINT32_C(0x37c93),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c95): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c95),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c97): { /* add ch, bh */ tick(s,UINT32_C(0x37c97),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c99): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c99),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c9b): { /* add ch, bh */ tick(s,UINT32_C(0x37c9b),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37c9d): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37c9d),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37c9f): { /* add ch, bh */ tick(s,UINT32_C(0x37c9f),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37ca1): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37ca1),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37ca3): { /* add byte ptr [edx - 0x6afffc7c], bh */ tick(s,UINT32_C(0x37ca3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x95000384) + s->r[2])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x95000384) + s->r[2])),v,8); }
case UINT32_C(0x37ca9): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37ca9),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37cab): { /* add byte ptr [ebp - 0x45fffc7c], dl */ tick(s,UINT32_C(0x37cab),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xba000384) + s->r[5])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xba000384) + s->r[5])),v,8); }
case UINT32_C(0x37cb1): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37cb1),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37cb3): { /* add byte ptr [ebp - 0x45fffc7c], dl */ tick(s,UINT32_C(0x37cb3),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xba000384) + s->r[5])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xba000384) + s->r[5])),v,8); }
case UINT32_C(0x37cb9): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37cb9),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37cbb): { /* add byte ptr [ebp - 0x45fffc7c], dl */ tick(s,UINT32_C(0x37cbb),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xba000384) + s->r[5])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xba000384) + s->r[5])),v,8); }
case UINT32_C(0x37cc1): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37cc1),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37cc3): { /* add byte ptr [ebp - 0x45fffc7c], dl */ tick(s,UINT32_C(0x37cc3),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xba000384) + s->r[5])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xba000384) + s->r[5])),v,8); }
case UINT32_C(0x37cc9): { /* test byte ptr [ebx], al */ tick(s,UINT32_C(0x37cc9),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x37ccb): { /* add byte ptr [ebx + 0x51], dl */ tick(s,UINT32_C(0x37ccb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x51) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x51) + s->r[3])),v,8); }
s->ip=UINT32_C(0x37cce);return;
case UINT32_C(0x37ccc): { /* push ebx */ tick(s,UINT32_C(0x37ccc),1); push(s,s->r[3],32); }
case UINT32_C(0x37ccd): { /* push ecx */ tick(s,UINT32_C(0x37ccd),1); push(s,s->r[1],32); }
case UINT32_C(0x37cce): { /* push edx */ tick(s,UINT32_C(0x37cce),1); push(s,s->r[2],32); }
case UINT32_C(0x37ccf): { /* push esi */ tick(s,UINT32_C(0x37ccf),1); push(s,s->r[6],32); }
case UINT32_C(0x37cd0): { /* push edi */ tick(s,UINT32_C(0x37cd0),1); push(s,s->r[7],32); }
case UINT32_C(0x37cd1): { /* push ebp */ tick(s,UINT32_C(0x37cd1),1); push(s,s->r[5],32); }
case UINT32_C(0x37cd2): { /* mov ebp, esp */ tick(s,UINT32_C(0x37cd2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x37cd4): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x37cd4),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37cd7): { /* mov esi, eax */ tick(s,UINT32_C(0x37cd7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37cd9): { /* test esi, esi */ tick(s,UINT32_C(0x37cd9),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x37cdb): { /* jne 0x37ce4 */ tick(s,UINT32_C(0x37cdb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37ce4);return;} }
case UINT32_C(0x37cdd): { /* xor eax, eax */ tick(s,UINT32_C(0x37cdd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37cdf): { /* jmp 0x394c1 */ tick(s,UINT32_C(0x37cdf),5); s->ip=UINT32_C(0x394c1);return; }
case UINT32_C(0x37ce4): { /* mov al, byte ptr [esi + 2] */ tick(s,UINT32_C(0x37ce4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37ce7): { /* and al, 7 */ tick(s,UINT32_C(0x37ce7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37ce9): { /* cmp al, 1 */ tick(s,UINT32_C(0x37ce9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x37ceb): { /* je 0x37d02 */ tick(s,UINT32_C(0x37ceb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d02);return;} }
case UINT32_C(0x37ced): { /* cmp al, 2 */ tick(s,UINT32_C(0x37ced),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x37cef): { /* je 0x37d02 */ tick(s,UINT32_C(0x37cef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d02);return;} }
case UINT32_C(0x37cf1): { /* mov eax, 0x65190 */ tick(s,UINT32_C(0x37cf1),5); s->r[0]=(UINT32_C(0x65190)); }
case UINT32_C(0x37cf6): { /* mov edx, 0x2d8 */ tick(s,UINT32_C(0x37cf6),5); s->r[2]=(UINT32_C(0x2d8)); }
case UINT32_C(0x37cfb): { /* call 0x1ab70 */ tick(s,UINT32_C(0x37cfb),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x37d00),32);s->ip=target;return; }
case UINT32_C(0x37d00): { /* test eax, eax */ tick(s,UINT32_C(0x37d00),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37d02): { /* xor eax, eax */ tick(s,UINT32_C(0x37d02),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37d04): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x37d04),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37d06): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x37d06),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x37d09): { /* cmp eax, 7 */ tick(s,UINT32_C(0x37d09),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x37d0c): { /* jg 0x37ea9 */ tick(s,UINT32_C(0x37d0c),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x37ea9);return;} }
case UINT32_C(0x37d12): { /* cmp eax, 2 */ tick(s,UINT32_C(0x37d12),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x37d15): { /* jg 0x394bf */ tick(s,UINT32_C(0x37d15),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x37d1b): { /* cmp byte ptr [esi + 3], 0x19 */ tick(s,UINT32_C(0x37d1b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d1f): { /* jne 0x37d37 */ tick(s,UINT32_C(0x37d1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37d37);return;} }
case UINT32_C(0x37d21): { /* cmp byte ptr [esi + 4], 0 */ tick(s,UINT32_C(0x37d21),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d25): { /* je 0x37d37 */ tick(s,UINT32_C(0x37d25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d37);return;} }
case UINT32_C(0x37d27): { /* mov byte ptr [esi + 3], 0xe */ tick(s,UINT32_C(0x37d27),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0xe),8); }
case UINT32_C(0x37d2b): { /* mov dword ptr [esi + 0xc], 0 */ tick(s,UINT32_C(0x37d2b),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x37d32): { /* jmp 0x37e8f */ tick(s,UINT32_C(0x37d32),5); s->ip=UINT32_C(0x37e8f);return; }
case UINT32_C(0x37d37): { /* mov dh, byte ptr [esi + 3] */ tick(s,UINT32_C(0x37d37),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37d3a): { /* cmp dh, 0xb */ tick(s,UINT32_C(0x37d3a),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d3d): { /* je 0x37d5c */ tick(s,UINT32_C(0x37d3d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d5c);return;} }
case UINT32_C(0x37d3f): { /* cmp dh, 0x10 */ tick(s,UINT32_C(0x37d3f),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d42): { /* je 0x37d5c */ tick(s,UINT32_C(0x37d42),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d5c);return;} }
case UINT32_C(0x37d44): { /* cmp dh, 0x19 */ tick(s,UINT32_C(0x37d44),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d47): { /* je 0x37d5c */ tick(s,UINT32_C(0x37d47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d5c);return;} }
case UINT32_C(0x37d49): { /* cmp dh, 0xe */ tick(s,UINT32_C(0x37d49),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d4c): { /* jne 0x37e8f */ tick(s,UINT32_C(0x37d4c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37e8f);return;} }
case UINT32_C(0x37d52): { /* cmp dword ptr [esi + 0xc], 0 */ tick(s,UINT32_C(0x37d52),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37d56): { /* je 0x37e8f */ tick(s,UINT32_C(0x37d56),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37e8f);return;} }
case UINT32_C(0x37d5c): { /* mov ch, byte ptr [0x697de] */ tick(s,UINT32_C(0x37d5c),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x697de))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37d62): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x37d62),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x37d65): { /* cmp ch, 1 */ tick(s,UINT32_C(0x37d65),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d68): { /* jle 0x37d81 */ tick(s,UINT32_C(0x37d68),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x37d81);return;} }
case UINT32_C(0x37d6a): { /* mov edi, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x37d6a),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x37d6d): { /* xor eax, eax */ tick(s,UINT32_C(0x37d6d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37d6f): { /* push edi */ tick(s,UINT32_C(0x37d6f),1); push(s,s->r[7],32); }
case UINT32_C(0x37d70): { /* mov al, byte ptr [esi + 3] */ tick(s,UINT32_C(0x37d70),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37d73): { /* push eax */ tick(s,UINT32_C(0x37d73),1); push(s,s->r[0],32); }
case UINT32_C(0x37d74): { /* push 0x65198 */ tick(s,UINT32_C(0x37d74),5); push(s,UINT32_C(0x65198),32); }
case UINT32_C(0x37d79): { /* call 0x53b9b */ tick(s,UINT32_C(0x37d79),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x37d7e),32);s->ip=target;return; }
case UINT32_C(0x37d7e): { /* add esp, 0xc */ tick(s,UINT32_C(0x37d7e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x37d81): { /* test byte ptr [edx + 8], 1 */ tick(s,UINT32_C(0x37d81),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x37d85): { /* je 0x37db4 */ tick(s,UINT32_C(0x37d85),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37db4);return;} }
case UINT32_C(0x37d87): { /* mov ah, byte ptr [esi + 3] */ tick(s,UINT32_C(0x37d87),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37d8a): { /* cmp ah, 0xe */ tick(s,UINT32_C(0x37d8a),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d8d): { /* je 0x37d9f */ tick(s,UINT32_C(0x37d8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d9f);return;} }
case UINT32_C(0x37d8f): { /* cmp ah, 0x14 */ tick(s,UINT32_C(0x37d8f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x37d92): { /* je 0x37d9f */ tick(s,UINT32_C(0x37d92),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37d9f);return;} }
case UINT32_C(0x37d94): { /* mov byte ptr [esi + 3], 0xe */ tick(s,UINT32_C(0x37d94),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),UINT32_C(0xe),8); }
case UINT32_C(0x37d98): { /* mov dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x37d98),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x37d9f): { /* test byte ptr [esi + 4], 0xe0 */ tick(s,UINT32_C(0x37d9f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8),b=UINT32_C(0xe0),v=alu(s,4,a,b,8); }
case UINT32_C(0x37da3): { /* jne 0x37e8f */ tick(s,UINT32_C(0x37da3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37e8f);return;} }
case UINT32_C(0x37da9): { /* mov al, byte ptr [edx + 0xe] */ tick(s,UINT32_C(0x37da9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37dac): { /* mov byte ptr [esi + 4], al */ tick(s,UINT32_C(0x37dac),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37daf): { /* jmp 0x37e8f */ tick(s,UINT32_C(0x37daf),5); s->ip=UINT32_C(0x37e8f);return; }
case UINT32_C(0x37db4): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x37db4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37dbb): { /* jne 0x37e64 */ tick(s,UINT32_C(0x37dbb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37e64);return;} }
case UINT32_C(0x37dc1): { /* test byte ptr [esi + 0x11], 0xf0 */ tick(s,UINT32_C(0x37dc1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[6])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x37dc5): { /* jne 0x37e64 */ tick(s,UINT32_C(0x37dc5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37e64);return;} }
case UINT32_C(0x37dcb): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37dcb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x37dce): { /* add eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x37dce),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37dd1): { /* cmp eax, 0xffff8000 */ tick(s,UINT32_C(0x37dd1),5); uint32_t a=s->r[0],b=UINT32_C(0xffff8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x37dd6): { /* jl 0x37ddf */ tick(s,UINT32_C(0x37dd6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x37ddf);return;} }
case UINT32_C(0x37dd8): { /* cmp eax, 0x7fff */ tick(s,UINT32_C(0x37dd8),5); uint32_t a=s->r[0],b=UINT32_C(0x7fff),v=alu(s,2,a,b,32); }
case UINT32_C(0x37ddd): { /* jle 0x37de6 */ tick(s,UINT32_C(0x37ddd),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x37de6);return;} }
case UINT32_C(0x37ddf): { /* mov eax, 1 */ tick(s,UINT32_C(0x37ddf),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x37de4): { /* jmp 0x37de8 */ tick(s,UINT32_C(0x37de4),2); s->ip=UINT32_C(0x37de8);return; }
case UINT32_C(0x37de6): { /* xor eax, eax */ tick(s,UINT32_C(0x37de6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37de8): { /* test eax, eax */ tick(s,UINT32_C(0x37de8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x37dea): { /* je 0x37e64 */ tick(s,UINT32_C(0x37dea),6); if((s->flags&ZF)){s->ip=UINT32_C(0x37e64);return;} }
case UINT32_C(0x37df0): { /* test byte ptr [esi + 0x11], 0xf0 */ tick(s,UINT32_C(0x37df0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[6])),8),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x37df4): { /* je 0x37dfb */ tick(s,UINT32_C(0x37df4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37dfb);return;} }
case UINT32_C(0x37df6): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37df6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x37df9): { /* jmp 0x37dfd */ tick(s,UINT32_C(0x37df9),2); s->ip=UINT32_C(0x37dfd);return; }
case UINT32_C(0x37dfb): { /* xor eax, eax */ tick(s,UINT32_C(0x37dfb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37dfd): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x37dfd),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x37e00): { /* add ecx, eax */ tick(s,UINT32_C(0x37e00),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37e02): { /* mov ah, byte ptr [esi + 0x11] */ tick(s,UINT32_C(0x37e02),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37e05): { /* mov dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x37e05),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x37e0c): { /* or ah, 0x10 */ tick(s,UINT32_C(0x37e0c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37e0f): { /* mov byte ptr [esi + 0x11], ah */ tick(s,UINT32_C(0x37e0f),3); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[6])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x37e12): { /* test byte ptr [edx + 8], 8 */ tick(s,UINT32_C(0x37e12),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x37e16): { /* je 0x37e1f */ tick(s,UINT32_C(0x37e16),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37e1f);return;} }
case UINT32_C(0x37e18): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x37e18),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x37e1d): { /* jmp 0x37e24 */ tick(s,UINT32_C(0x37e1d),2); s->ip=UINT32_C(0x37e24);return; }
case UINT32_C(0x37e1f): { /* mov eax, 0xb */ tick(s,UINT32_C(0x37e1f),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x37e24): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x37e24),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37e27): { /* mov eax, esi */ tick(s,UINT32_C(0x37e27),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37e29): { /* mov edx, ecx */ tick(s,UINT32_C(0x37e29),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x37e2b): { /* call 0x18390 */ tick(s,UINT32_C(0x37e2b),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x37e30),32);s->ip=target;return; }
case UINT32_C(0x37e30): { /* mov ebx, eax */ tick(s,UINT32_C(0x37e30),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37e32): { /* mov eax, 4 */ tick(s,UINT32_C(0x37e32),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x37e37): { /* call 0x182e0 */ tick(s,UINT32_C(0x37e37),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x37e3c),32);s->ip=target;return; }
case UINT32_C(0x37e3c): { /* mov ecx, eax */ tick(s,UINT32_C(0x37e3c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x37e3e): { /* xor edx, edx */ tick(s,UINT32_C(0x37e3e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37e40): { /* mov eax, 0x1e */ tick(s,UINT32_C(0x37e40),5); s->r[0]=(UINT32_C(0x1e)); }
case UINT32_C(0x37e45): { /* mov dl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x37e45),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37e48): { /* call 0x18228 */ tick(s,UINT32_C(0x37e48),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37e4d),32);s->ip=target;return; }
case UINT32_C(0x37e4d): { /* mov ebx, eax */ tick(s,UINT32_C(0x37e4d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x37e4f): { /* xor edx, edx */ tick(s,UINT32_C(0x37e4f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x37e51): { /* xor ecx, ecx */ tick(s,UINT32_C(0x37e51),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x37e53): { /* mov eax, 0xd */ tick(s,UINT32_C(0x37e53),5); s->r[0]=(UINT32_C(0xd)); }
case UINT32_C(0x37e58): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x37e58),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37e5b): { /* call 0x18228 */ tick(s,UINT32_C(0x37e5b),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x37e60),32);s->ip=target;return; }
case UINT32_C(0x37e60): { /* mov esi, eax */ tick(s,UINT32_C(0x37e60),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37e62): { /* jmp 0x37e8f */ tick(s,UINT32_C(0x37e62),2); s->ip=UINT32_C(0x37e8f);return; }
case UINT32_C(0x37e64): { /* mov bh, byte ptr [esi + 0x11] */ tick(s,UINT32_C(0x37e64),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[6])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x37e67): { /* test bh, 0xf0 */ tick(s,UINT32_C(0x37e67),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8); }
case UINT32_C(0x37e6a): { /* jne 0x37e7a */ tick(s,UINT32_C(0x37e6a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37e7a);return;} }
case UINT32_C(0x37e6c): { /* mov cl, bh */ tick(s,UINT32_C(0x37e6c),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[3] >> 8) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37e6e): { /* or cl, 0x10 */ tick(s,UINT32_C(0x37e6e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37e71): { /* mov byte ptr [esi + 0x11], cl */ tick(s,UINT32_C(0x37e71),3); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[6])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37e74): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x37e74),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x37e77): { /* add dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x37e77),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),v,32); }
case UINT32_C(0x37e7a): { /* test byte ptr [edx + 8], 8 */ tick(s,UINT32_C(0x37e7a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x37e7e): { /* je 0x37e87 */ tick(s,UINT32_C(0x37e7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37e87);return;} }
case UINT32_C(0x37e80): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x37e80),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x37e85): { /* jmp 0x37e8c */ tick(s,UINT32_C(0x37e85),2); s->ip=UINT32_C(0x37e8c);return; }
case UINT32_C(0x37e87): { /* mov eax, 0xb */ tick(s,UINT32_C(0x37e87),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x37e8c): { /* mov byte ptr [esi + 3], al */ tick(s,UINT32_C(0x37e8c),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37e8f): { /* cmp dword ptr [ebp - 0xc], 1 */ tick(s,UINT32_C(0x37e8f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x37e93): { /* jne 0x394bf */ tick(s,UINT32_C(0x37e93),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x37e99): { /* mov eax, esi */ tick(s,UINT32_C(0x37e99),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37e9b): { /* call 0x18390 */ tick(s,UINT32_C(0x37e9b),5); uint32_t target=UINT32_C(0x18390);push(s,UINT32_C(0x37ea0),32);s->ip=target;return; }
case UINT32_C(0x37ea0): { /* mov esp, ebp */ tick(s,UINT32_C(0x37ea0),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x37ea2): { /* pop ebp */ tick(s,UINT32_C(0x37ea2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37ea3): { /* pop edi */ tick(s,UINT32_C(0x37ea3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37ea4): { /* pop esi */ tick(s,UINT32_C(0x37ea4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37ea5): { /* pop edx */ tick(s,UINT32_C(0x37ea5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37ea6): { /* pop ecx */ tick(s,UINT32_C(0x37ea6),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37ea7): { /* pop ebx */ tick(s,UINT32_C(0x37ea7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37ea8): { /* ret  */ tick(s,UINT32_C(0x37ea8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37ea9): { /* cmp eax, 0xa6 */ tick(s,UINT32_C(0x37ea9),5); uint32_t a=s->r[0],b=UINT32_C(0xa6),v=alu(s,2,a,b,32); }
case UINT32_C(0x37eae): { /* je 0x37eb7 */ tick(s,UINT32_C(0x37eae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37eb7);return;} }
case UINT32_C(0x37eb0): { /* cmp eax, 0x9d */ tick(s,UINT32_C(0x37eb0),5); uint32_t a=s->r[0],b=UINT32_C(0x9d),v=alu(s,2,a,b,32); }
case UINT32_C(0x37eb5): { /* jne 0x37ec7 */ tick(s,UINT32_C(0x37eb5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37ec7);return;} }
case UINT32_C(0x37eb7): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37eb7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x37eba): { /* cmp byte ptr [eax], 0x92 */ tick(s,UINT32_C(0x37eba),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x92),v=alu(s,2,a,b,8); }
case UINT32_C(0x37ebd): { /* jne 0x37ec7 */ tick(s,UINT32_C(0x37ebd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37ec7);return;} }
case UINT32_C(0x37ebf): { /* call 0x3a6dc */ tick(s,UINT32_C(0x37ebf),5); uint32_t target=UINT32_C(0x3a6dc);push(s,UINT32_C(0x37ec4),32);s->ip=target;return; }
case UINT32_C(0x37ec4): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x37ec4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37ec7): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37ec7),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x37eca): { /* cmp ebx, 0xa4 */ tick(s,UINT32_C(0x37eca),6); uint32_t a=s->r[3],b=UINT32_C(0xa4),v=alu(s,2,a,b,32); }
case UINT32_C(0x37ed0): { /* jl 0x37faa */ tick(s,UINT32_C(0x37ed0),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x37faa);return;} }
case UINT32_C(0x37ed6): { /* cmp ebx, 0xb8 */ tick(s,UINT32_C(0x37ed6),6); uint32_t a=s->r[3],b=UINT32_C(0xb8),v=alu(s,2,a,b,32); }
case UINT32_C(0x37edc): { /* jne 0x37ef9 */ tick(s,UINT32_C(0x37edc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37ef9);return;} }
case UINT32_C(0x37ede): { /* xor eax, eax */ tick(s,UINT32_C(0x37ede),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37ee0): { /* mov ax, word ptr [esi + 4] */ tick(s,UINT32_C(0x37ee0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37ee4): { /* mov dword ptr [0x697f8], eax */ tick(s,UINT32_C(0x37ee4),5); wr(s,(sb(s,3)+(UINT32_C(0x697f8))),s->r[0],32); }
case UINT32_C(0x37ee9): { /* xor eax, eax */ tick(s,UINT32_C(0x37ee9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x37eeb): { /* mov ax, word ptr [esi + 6] */ tick(s,UINT32_C(0x37eeb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x37eef): { /* mov dword ptr [0x697fc], eax */ tick(s,UINT32_C(0x37eef),5); wr(s,(sb(s,3)+(UINT32_C(0x697fc))),s->r[0],32); }
case UINT32_C(0x37ef4): { /* jmp 0x37f88 */ tick(s,UINT32_C(0x37ef4),5); s->ip=UINT32_C(0x37f88);return; }
case UINT32_C(0x37ef9): { /* cmp ebx, 0xa6 */ tick(s,UINT32_C(0x37ef9),6); uint32_t a=s->r[3],b=UINT32_C(0xa6),v=alu(s,2,a,b,32); }
case UINT32_C(0x37eff): { /* je 0x37f1d */ tick(s,UINT32_C(0x37eff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37f1d);return;} }
case UINT32_C(0x37f01): { /* cmp ebx, 0xa7 */ tick(s,UINT32_C(0x37f01),6); uint32_t a=s->r[3],b=UINT32_C(0xa7),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f07): { /* je 0x37f1d */ tick(s,UINT32_C(0x37f07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37f1d);return;} }
case UINT32_C(0x37f09): { /* cmp ebx, 0xa8 */ tick(s,UINT32_C(0x37f09),6); uint32_t a=s->r[3],b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f0f): { /* je 0x37f1d */ tick(s,UINT32_C(0x37f0f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37f1d);return;} }
case UINT32_C(0x37f11): { /* cmp ebx, 0xb0 */ tick(s,UINT32_C(0x37f11),6); uint32_t a=s->r[3],b=UINT32_C(0xb0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f17): { /* jne 0x37f88 */ tick(s,UINT32_C(0x37f17),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f88);return;} }
case UINT32_C(0x37f1d): { /* cmp dword ptr [ebp - 0xc], 0xa8 */ tick(s,UINT32_C(0x37f1d),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f24): { /* jne 0x37f3e */ tick(s,UINT32_C(0x37f24),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f3e);return;} }
case UINT32_C(0x37f26): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37f26),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x37f29): { /* cmp byte ptr [eax], 0x1e */ tick(s,UINT32_C(0x37f29),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x37f2c): { /* jne 0x37f3e */ tick(s,UINT32_C(0x37f2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f3e);return;} }
case UINT32_C(0x37f2e): { /* cmp byte ptr [eax + 1], 0x20 */ tick(s,UINT32_C(0x37f2e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x37f32): { /* jne 0x37f3e */ tick(s,UINT32_C(0x37f32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f3e);return;} }
case UINT32_C(0x37f34): { /* cmp byte ptr [eax + 3], 0 */ tick(s,UINT32_C(0x37f34),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37f38): { /* jne 0x37f3e */ tick(s,UINT32_C(0x37f38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f3e);return;} }
case UINT32_C(0x37f3a): { /* mov byte ptr [eax + 3], 1 */ tick(s,UINT32_C(0x37f3a),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x37f3e): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37f3e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x37f41): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37f41),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x37f44): { /* call 0x37ccc */ tick(s,UINT32_C(0x37f44),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37f49),32);s->ip=target;return; }
case UINT32_C(0x37f49): { /* mov edx, eax */ tick(s,UINT32_C(0x37f49),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x37f4b): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x37f4b),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37f4e): { /* cmp edi, 0xa6 */ tick(s,UINT32_C(0x37f4e),6); uint32_t a=s->r[7],b=UINT32_C(0xa6),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f54): { /* jne 0x37f6f */ tick(s,UINT32_C(0x37f54),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f6f);return;} }
case UINT32_C(0x37f56): { /* cmp byte ptr [eax], 0x3d */ tick(s,UINT32_C(0x37f56),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x37f59): { /* jne 0x37f6f */ tick(s,UINT32_C(0x37f59),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f6f);return;} }
case UINT32_C(0x37f5b): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x37f5b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x37f5e): { /* cmp byte ptr [ebx], 3 */ tick(s,UINT32_C(0x37f5e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x37f61): { /* jne 0x37f6f */ tick(s,UINT32_C(0x37f61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f6f);return;} }
case UINT32_C(0x37f63): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x37f63),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f67): { /* jne 0x37f6f */ tick(s,UINT32_C(0x37f67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f6f);return;} }
case UINT32_C(0x37f69): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x37f69),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x37f6c): { /* mov dword ptr [esi + 8], eax */ tick(s,UINT32_C(0x37f6c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),s->r[0],32); }
case UINT32_C(0x37f6f): { /* cmp dword ptr [ebp - 0xc], 0xa8 */ tick(s,UINT32_C(0x37f6f),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0xa8),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f76): { /* jne 0x37f88 */ tick(s,UINT32_C(0x37f76),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f88);return;} }
case UINT32_C(0x37f78): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x37f78),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x37f7b): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x37f7b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x37f7e): { /* jne 0x37f88 */ tick(s,UINT32_C(0x37f7e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x37f88);return;} }
case UINT32_C(0x37f80): { /* cmp dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x37f80),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x37f83): { /* je 0x37f88 */ tick(s,UINT32_C(0x37f83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x37f88);return;} }
case UINT32_C(0x37f85): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x37f85),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x37f88): { /* cmp dword ptr [ebp - 0xc], 0xdc */ tick(s,UINT32_C(0x37f88),7); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0xdc),v=alu(s,2,a,b,32); }
case UINT32_C(0x37f8f): { /* jne 0x394bf */ tick(s,UINT32_C(0x37f8f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x37f95): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x37f95),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x37f98): { /* call 0x37ccc */ tick(s,UINT32_C(0x37f98),5); uint32_t target=UINT32_C(0x37ccc);push(s,UINT32_C(0x37f9d),32);s->ip=target;return; }
case UINT32_C(0x37f9d): { /* mov esi, eax */ tick(s,UINT32_C(0x37f9d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x37f9f): { /* mov eax, esi */ tick(s,UINT32_C(0x37f9f),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x37fa1): { /* mov esp, ebp */ tick(s,UINT32_C(0x37fa1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x37fa3): { /* pop ebp */ tick(s,UINT32_C(0x37fa3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x37fa4): { /* pop edi */ tick(s,UINT32_C(0x37fa4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x37fa5): { /* pop esi */ tick(s,UINT32_C(0x37fa5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x37fa6): { /* pop edx */ tick(s,UINT32_C(0x37fa6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x37fa7): { /* pop ecx */ tick(s,UINT32_C(0x37fa7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x37fa8): { /* pop ebx */ tick(s,UINT32_C(0x37fa8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x37fa9): { /* ret  */ tick(s,UINT32_C(0x37fa9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x37faa): { /* cmp byte ptr [esi + 3], 0x64 */ tick(s,UINT32_C(0x37faa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x37fae): { /* jb 0x37fce */ tick(s,UINT32_C(0x37fae),2); if((s->flags&CF)){s->ip=UINT32_C(0x37fce);return;} }
case UINT32_C(0x37fb0): { /* mov edx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37fb0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x37fb3): { /* cmp edx, 0x64 */ tick(s,UINT32_C(0x37fb3),3); uint32_t a=s->r[2],b=UINT32_C(0x64),v=alu(s,2,a,b,32); }
case UINT32_C(0x37fb6): { /* jl 0x37fc4 */ tick(s,UINT32_C(0x37fb6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x37fc4);return;} }
case UINT32_C(0x37fb8): { /* cmp edx, 0x8d */ tick(s,UINT32_C(0x37fb8),6); uint32_t a=s->r[2],b=UINT32_C(0x8d),v=alu(s,2,a,b,32); }
case UINT32_C(0x37fbe): { /* jle 0x394bf */ tick(s,UINT32_C(0x37fbe),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x37fc4): { /* cmp dword ptr [ebp - 0xc], 0x14 */ tick(s,UINT32_C(0x37fc4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32),b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x37fc8): { /* je 0x394bf */ tick(s,UINT32_C(0x37fc8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x394bf);return;} }
case UINT32_C(0x37fce): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x37fce),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x37fd5): { /* jne 0x38003 */ tick(s,UINT32_C(0x37fd5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38003);return;} }
case UINT32_C(0x37fd7): { /* mov edi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37fd7),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x37fda): { /* cmp edi, 0x77 */ tick(s,UINT32_C(0x37fda),3); uint32_t a=s->r[7],b=UINT32_C(0x77),v=alu(s,2,a,b,32); }
case UINT32_C(0x37fdd): { /* jl 0x37fec */ tick(s,UINT32_C(0x37fdd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x37fec);return;} }
case UINT32_C(0x37fdf): { /* cmp edi, 0x8d */ tick(s,UINT32_C(0x37fdf),6); uint32_t a=s->r[7],b=UINT32_C(0x8d),v=alu(s,2,a,b,32); }
case UINT32_C(0x37fe5): { /* jg 0x37fec */ tick(s,UINT32_C(0x37fe5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x37fec);return;} }
case UINT32_C(0x37fe7): { /* cmp edi, 0x7f */ tick(s,UINT32_C(0x37fe7),3); uint32_t a=s->r[7],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x37fea): { /* jne 0x38019 */ tick(s,UINT32_C(0x37fea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x38019);return;} }
case UINT32_C(0x37fec): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x37fec),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x37fef): { /* cmp ebx, 0x4e */ tick(s,UINT32_C(0x37fef),3); uint32_t a=s->r[3],b=UINT32_C(0x4e),v=alu(s,2,a,b,32); }
case UINT32_C(0x37ff2): { /* je 0x38019 */ tick(s,UINT32_C(0x37ff2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38019);return;} }
case UINT32_C(0x37ff4): { /* cmp ebx, 0x4f */ tick(s,UINT32_C(0x37ff4),3); uint32_t a=s->r[3],b=UINT32_C(0x4f),v=alu(s,2,a,b,32); }
case UINT32_C(0x37ff7): { /* je 0x38019 */ tick(s,UINT32_C(0x37ff7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x38019);return;} }
case UINT32_C(0x37ff9): { /* cmp ebx, 0x56 */ tick(s,UINT32_C(0x37ff9),3); uint32_t a=s->r[3],b=UINT32_C(0x56),v=alu(s,2,a,b,32); }
case UINT32_C(0x37ffc): { /* jl 0x38003 */ tick(s,UINT32_C(0x37ffc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x38003);return;} }
case UINT32_C(0x37ffe): { /* cmp ebx, 0x61 */ tick(s,UINT32_C(0x37ffe),3); uint32_t a=s->r[3],b=UINT32_C(0x61),v=alu(s,2,a,b,32); }
s->ip=UINT32_C(0x38001);return;
default: fail(s,"untranslated instruction address"); }}
