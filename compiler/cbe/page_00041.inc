static void page_41(CPU *s) { switch(s->ip) {
case UINT32_C(0x41002): { /* mov edi, dword ptr [0x70110] */ tick(s,UINT32_C(0x41002),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x41008): { /* lea ecx, [ebx + esi] */ tick(s,UINT32_C(0x41008),3); s->r[1]=((UINT32_C(0x0) + s->r[3] + (s->r[6] * 1u))); }
case UINT32_C(0x4100b): { /* cmp ecx, edi */ tick(s,UINT32_C(0x4100b),2); uint32_t a=s->r[1],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4100d): { /* jge 0x410a9 */ tick(s,UINT32_C(0x4100d),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x410a9);return;} }
case UINT32_C(0x41013): { /* mov eax, ebx */ tick(s,UINT32_C(0x41013),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41015): { /* mov edx, ecx */ tick(s,UINT32_C(0x41015),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x41017): { /* call 0x40420 */ tick(s,UINT32_C(0x41017),5); uint32_t target=UINT32_C(0x40420);push(s,UINT32_C(0x4101c),32);s->ip=target;return; }
case UINT32_C(0x4101c): { /* test al, al */ tick(s,UINT32_C(0x4101c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4101e): { /* je 0x4104f */ tick(s,UINT32_C(0x4101e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4104f);return;} }
case UINT32_C(0x41020): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x41020),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x41027): { /* mov edx, 2 */ tick(s,UINT32_C(0x41027),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x4102c): { /* lea edi, [ebx + eax] */ tick(s,UINT32_C(0x4102c),3); s->r[7]=((UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))); }
case UINT32_C(0x4102f): { /* sub edx, esi */ tick(s,UINT32_C(0x4102f),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x41031): { /* shl edi, 3 */ tick(s,UINT32_C(0x41031),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x3),32);s->r[7]=(v); }
case UINT32_C(0x41034): { /* mov eax, ebx */ tick(s,UINT32_C(0x41034),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41036): { /* mov word ptr [edi + 0x6c838], dx */ tick(s,UINT32_C(0x41036),7); wr(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4103d): { /* mov edx, ecx */ tick(s,UINT32_C(0x4103d),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x4103f): { /* call 0x402f0 */ tick(s,UINT32_C(0x4103f),5); uint32_t target=UINT32_C(0x402f0);push(s,UINT32_C(0x41044),32);s->ip=target;return; }
case UINT32_C(0x41044): { /* test al, al */ tick(s,UINT32_C(0x41044),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41046): { /* je 0x4104f */ tick(s,UINT32_C(0x41046),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4104f);return;} }
case UINT32_C(0x41048): { /* inc word ptr [edi + 0x6c838] */ tick(s,UINT32_C(0x41048),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[7])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[7])),v,16); }
case UINT32_C(0x4104f): { /* mov eax, ebx */ tick(s,UINT32_C(0x4104f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41051): { /* mov edx, ecx */ tick(s,UINT32_C(0x41051),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x41053): { /* call 0x402f0 */ tick(s,UINT32_C(0x41053),5); uint32_t target=UINT32_C(0x402f0);push(s,UINT32_C(0x41058),32);s->ip=target;return; }
case UINT32_C(0x41058): { /* test al, al */ tick(s,UINT32_C(0x41058),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4105a): { /* je 0x4109f */ tick(s,UINT32_C(0x4105a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4109f);return;} }
case UINT32_C(0x4105c): { /* lea eax, [ecx*8] */ tick(s,UINT32_C(0x4105c),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 8u))); }
case UINT32_C(0x41063): { /* add eax, ecx */ tick(s,UINT32_C(0x41063),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41065): { /* cmp byte ptr [eax*8 + 0x6c84a], 0 */ tick(s,UINT32_C(0x41065),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c84a) + (s->r[0] * 8u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106d): { /* je 0x4109f */ tick(s,UINT32_C(0x4106d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4109f);return;} }
case UINT32_C(0x4106f): { /* lea ecx, [ebx*8] */ tick(s,UINT32_C(0x4106f),7); s->r[1]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x41076): { /* add ecx, ebx */ tick(s,UINT32_C(0x41076),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x41078): { /* shl ecx, 3 */ tick(s,UINT32_C(0x41078),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x4107b): { /* mov eax, 2 */ tick(s,UINT32_C(0x4107b),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x41080): { /* mov edi, dword ptr [ecx + 0x6c836] */ tick(s,UINT32_C(0x41080),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c836) + s->r[1])),32)); }
case UINT32_C(0x41086): { /* sub eax, esi */ tick(s,UINT32_C(0x41086),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41088): { /* sar edi, 0x10 */ tick(s,UINT32_C(0x41088),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x10),32);s->r[7]=(v); }
case UINT32_C(0x4108b): { /* cmp eax, edi */ tick(s,UINT32_C(0x4108b),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x4108d): { /* jle 0x410a9 */ tick(s,UINT32_C(0x4108d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x410a9);return;} }
case UINT32_C(0x4108f): { /* mov eax, 2 */ tick(s,UINT32_C(0x4108f),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x41094): { /* sub eax, esi */ tick(s,UINT32_C(0x41094),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41096): { /* mov word ptr [ecx + 0x6c838], ax */ tick(s,UINT32_C(0x41096),7); wr(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[1])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4109d): { /* jmp 0x410a9 */ tick(s,UINT32_C(0x4109d),2); s->ip=UINT32_C(0x410a9);return; }
case UINT32_C(0x4109f): { /* inc esi */ tick(s,UINT32_C(0x4109f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x410a0): { /* cmp esi, 2 */ tick(s,UINT32_C(0x410a0),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x410a3): { /* jl 0x41002 */ tick(s,UINT32_C(0x410a3),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x41002);return;} }
case UINT32_C(0x410a9): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x410a9),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x410b0): { /* add eax, ebx */ tick(s,UINT32_C(0x410b0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x410b2): { /* mov eax, dword ptr [eax*8 + 0x6c836] */ tick(s,UINT32_C(0x410b2),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c836) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x410b9): { /* mov edx, dword ptr [0x7077c] */ tick(s,UINT32_C(0x410b9),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7077c))),32)); }
case UINT32_C(0x410bf): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x410bf),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x410c2): { /* add edx, eax */ tick(s,UINT32_C(0x410c2),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x410c4): { /* inc ebx */ tick(s,UINT32_C(0x410c4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x410c5): { /* mov dword ptr [0x7077c], edx */ tick(s,UINT32_C(0x410c5),6); wr(s,(sb(s,3)+(UINT32_C(0x7077c))),s->r[2],32); }
case UINT32_C(0x410cb): { /* cmp ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x410cb),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x410d1): { /* jl 0x40ffd */ tick(s,UINT32_C(0x410d1),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x40ffd);return;} }
case UINT32_C(0x410d7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x410d7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x410d9): { /* cmp ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x410d9),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x410df): { /* jl 0x410e8 */ tick(s,UINT32_C(0x410df),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x410e8);return;} }
case UINT32_C(0x410e1): { /* pop ebp */ tick(s,UINT32_C(0x410e1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x410e2): { /* pop edi */ tick(s,UINT32_C(0x410e2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x410e3): { /* pop esi */ tick(s,UINT32_C(0x410e3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x410e4): { /* pop edx */ tick(s,UINT32_C(0x410e4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x410e5): { /* pop ecx */ tick(s,UINT32_C(0x410e5),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x410e6): { /* pop ebx */ tick(s,UINT32_C(0x410e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x410e7): { /* ret  */ tick(s,UINT32_C(0x410e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x410e8): { /* mov eax, ebx */ tick(s,UINT32_C(0x410e8),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x410ea): { /* call 0x404b8 */ tick(s,UINT32_C(0x410ea),5); uint32_t target=UINT32_C(0x404b8);push(s,UINT32_C(0x410ef),32);s->ip=target;return; }
case UINT32_C(0x410ef): { /* mov esi, eax */ tick(s,UINT32_C(0x410ef),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x410f1): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x410f1),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x410f8): { /* add eax, ebx */ tick(s,UINT32_C(0x410f8),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x410fa): { /* inc ebx */ tick(s,UINT32_C(0x410fa),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x410fb): { /* mov word ptr [eax*8 + 0x6c83a], si */ tick(s,UINT32_C(0x410fb),8); wr(s,(sb(s,3)+(UINT32_C(0x6c83a) + (s->r[0] * 8u))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41103): { /* cmp ebx, dword ptr [0x70110] */ tick(s,UINT32_C(0x41103),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x41109): { /* jl 0x410e8 */ tick(s,UINT32_C(0x41109),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x410e8);return;} }
case UINT32_C(0x4110b): { /* pop ebp */ tick(s,UINT32_C(0x4110b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4110c): { /* pop edi */ tick(s,UINT32_C(0x4110c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4110d): { /* pop esi */ tick(s,UINT32_C(0x4110d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4110e): { /* pop edx */ tick(s,UINT32_C(0x4110e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4110f): { /* pop ecx */ tick(s,UINT32_C(0x4110f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x41110): { /* pop ebx */ tick(s,UINT32_C(0x41110),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41111): { /* ret  */ tick(s,UINT32_C(0x41111),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41114): { /* push ebx */ tick(s,UINT32_C(0x41114),1); push(s,s->r[3],32); }
case UINT32_C(0x41115): { /* push ecx */ tick(s,UINT32_C(0x41115),1); push(s,s->r[1],32); }
case UINT32_C(0x41116): { /* push edx */ tick(s,UINT32_C(0x41116),1); push(s,s->r[2],32); }
case UINT32_C(0x41117): { /* push esi */ tick(s,UINT32_C(0x41117),1); push(s,s->r[6],32); }
case UINT32_C(0x41118): { /* push edi */ tick(s,UINT32_C(0x41118),1); push(s,s->r[7],32); }
case UINT32_C(0x41119): { /* push ebp */ tick(s,UINT32_C(0x41119),1); push(s,s->r[5],32); }
case UINT32_C(0x4111a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4111a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4111c): { /* sub esp, 0xc */ tick(s,UINT32_C(0x4111c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4111f): { /* xor edx, edx */ tick(s,UINT32_C(0x4111f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x41121): { /* xor edi, edi */ tick(s,UINT32_C(0x41121),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x41123): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x41123),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x41126): { /* jmp 0x41222 */ tick(s,UINT32_C(0x41126),5); s->ip=UINT32_C(0x41222);return; }
case UINT32_C(0x4112b): { /* mov ebx, dword ptr [edi*4 + 0x6c4e4] */ tick(s,UINT32_C(0x4112b),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c4e4) + (s->r[7] * 4u))),32)); }
case UINT32_C(0x41132): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x41132),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x41139): { /* add eax, ebx */ tick(s,UINT32_C(0x41139),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4113b): { /* xor edx, edx */ tick(s,UINT32_C(0x4113b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4113d): { /* mov ecx, 1 */ tick(s,UINT32_C(0x4113d),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x41142): { /* mov word ptr [eax*8 + 0x6c838], dx */ tick(s,UINT32_C(0x41142),8); wr(s,(sb(s,3)+(UINT32_C(0x6c838) + (s->r[0] * 8u))),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4114a): { /* lea eax, [edi + ecx] */ tick(s,UINT32_C(0x4114a),3); s->r[0]=((UINT32_C(0x0) + s->r[7] + (s->r[1] * 1u))); }
case UINT32_C(0x4114d): { /* mov edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x4114d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70110))),32)); }
case UINT32_C(0x41153): { /* mov esi, dword ptr [eax*4 + 0x6c4e4] */ tick(s,UINT32_C(0x41153),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c4e4) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x4115a): { /* cmp eax, edx */ tick(s,UINT32_C(0x4115a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x4115c): { /* jge 0x41206 */ tick(s,UINT32_C(0x4115c),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x41206);return;} }
case UINT32_C(0x41162): { /* mov eax, ebx */ tick(s,UINT32_C(0x41162),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41164): { /* mov edx, esi */ tick(s,UINT32_C(0x41164),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x41166): { /* call 0x40420 */ tick(s,UINT32_C(0x41166),5); uint32_t target=UINT32_C(0x40420);push(s,UINT32_C(0x4116b),32);s->ip=target;return; }
case UINT32_C(0x4116b): { /* test al, al */ tick(s,UINT32_C(0x4116b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4116d): { /* je 0x411ac */ tick(s,UINT32_C(0x4116d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x411ac);return;} }
case UINT32_C(0x4116f): { /* mov eax, 2 */ tick(s,UINT32_C(0x4116f),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x41174): { /* sub eax, ecx */ tick(s,UINT32_C(0x41174),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41176): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x41176),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x41179): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x41179),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x41180): { /* add eax, ebx */ tick(s,UINT32_C(0x41180),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41182): { /* shl eax, 3 */ tick(s,UINT32_C(0x41182),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x41185): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x41185),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x41188): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x41188),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4118b): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4118b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x4118e): { /* mov word ptr [edx + 0x6c838], ax */ tick(s,UINT32_C(0x4118e),7); wr(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41195): { /* mov eax, ebx */ tick(s,UINT32_C(0x41195),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41197): { /* mov edx, esi */ tick(s,UINT32_C(0x41197),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x41199): { /* call 0x402f0 */ tick(s,UINT32_C(0x41199),5); uint32_t target=UINT32_C(0x402f0);push(s,UINT32_C(0x4119e),32);s->ip=target;return; }
case UINT32_C(0x4119e): { /* test al, al */ tick(s,UINT32_C(0x4119e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x411a0): { /* je 0x411ac */ tick(s,UINT32_C(0x411a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x411ac);return;} }
case UINT32_C(0x411a2): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x411a2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x411a5): { /* inc word ptr [eax + 0x6c838] */ tick(s,UINT32_C(0x411a5),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[0])),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[0])),v,16); }
case UINT32_C(0x411ac): { /* mov eax, ebx */ tick(s,UINT32_C(0x411ac),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x411ae): { /* mov edx, esi */ tick(s,UINT32_C(0x411ae),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x411b0): { /* call 0x402f0 */ tick(s,UINT32_C(0x411b0),5); uint32_t target=UINT32_C(0x402f0);push(s,UINT32_C(0x411b5),32);s->ip=target;return; }
case UINT32_C(0x411b5): { /* test al, al */ tick(s,UINT32_C(0x411b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x411b7): { /* je 0x411fc */ tick(s,UINT32_C(0x411b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x411fc);return;} }
case UINT32_C(0x411b9): { /* lea eax, [esi*8] */ tick(s,UINT32_C(0x411b9),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x411c0): { /* add eax, esi */ tick(s,UINT32_C(0x411c0),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x411c2): { /* cmp byte ptr [eax*8 + 0x6c84a], 0 */ tick(s,UINT32_C(0x411c2),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c84a) + (s->r[0] * 8u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x411ca): { /* je 0x411fc */ tick(s,UINT32_C(0x411ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x411fc);return;} }
case UINT32_C(0x411cc): { /* lea eax, [ebx*8] */ tick(s,UINT32_C(0x411cc),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x411d3): { /* add eax, ebx */ tick(s,UINT32_C(0x411d3),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x411d5): { /* shl eax, 3 */ tick(s,UINT32_C(0x411d5),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x411d8): { /* mov ebx, 2 */ tick(s,UINT32_C(0x411d8),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x411dd): { /* mov esi, dword ptr [eax + 0x6c836] */ tick(s,UINT32_C(0x411dd),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c836) + s->r[0])),32)); }
case UINT32_C(0x411e3): { /* sub ebx, ecx */ tick(s,UINT32_C(0x411e3),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x411e5): { /* sar esi, 0x10 */ tick(s,UINT32_C(0x411e5),3); uint32_t v=shift(s,2,s->r[6],UINT32_C(0x10),32);s->r[6]=(v); }
case UINT32_C(0x411e8): { /* cmp ebx, esi */ tick(s,UINT32_C(0x411e8),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x411ea): { /* jle 0x41206 */ tick(s,UINT32_C(0x411ea),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x41206);return;} }
case UINT32_C(0x411ec): { /* mov ebx, 2 */ tick(s,UINT32_C(0x411ec),5); s->r[3]=(UINT32_C(0x2)); }
case UINT32_C(0x411f1): { /* sub ebx, ecx */ tick(s,UINT32_C(0x411f1),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x411f3): { /* mov word ptr [eax + 0x6c838], bx */ tick(s,UINT32_C(0x411f3),7); wr(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x411fa): { /* jmp 0x41206 */ tick(s,UINT32_C(0x411fa),2); s->ip=UINT32_C(0x41206);return; }
case UINT32_C(0x411fc): { /* inc ecx */ tick(s,UINT32_C(0x411fc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x411fd): { /* cmp ecx, 2 */ tick(s,UINT32_C(0x411fd),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x41200): { /* jl 0x4114a */ tick(s,UINT32_C(0x41200),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4114a);return;} }
case UINT32_C(0x41206): { /* lea eax, [edi*8] */ tick(s,UINT32_C(0x41206),7); s->r[0]=((UINT32_C(0x0) + (s->r[7] * 8u))); }
case UINT32_C(0x4120d): { /* add eax, edi */ tick(s,UINT32_C(0x4120d),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4120f): { /* mov eax, dword ptr [eax*8 + 0x6c836] */ tick(s,UINT32_C(0x4120f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c836) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x41216): { /* mov ebx, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x41216),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x41219): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x41219),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x4121c): { /* add ebx, eax */ tick(s,UINT32_C(0x4121c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4121e): { /* inc edi */ tick(s,UINT32_C(0x4121e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x4121f): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x4121f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x41222): { /* cmp edi, dword ptr [0x70110] */ tick(s,UINT32_C(0x41222),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x41228): { /* jl 0x4112b */ tick(s,UINT32_C(0x41228),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x4112b);return;} }
case UINT32_C(0x4122e): { /* mov esi, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x4122e),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x41231): { /* mov eax, dword ptr [0x7077c] */ tick(s,UINT32_C(0x41231),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7077c))),32)); }
case UINT32_C(0x41236): { /* cmp eax, esi */ tick(s,UINT32_C(0x41236),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x41238): { /* setg al */ tick(s,UINT32_C(0x41238),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4123b): { /* mov esp, ebp */ tick(s,UINT32_C(0x4123b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x4123d): { /* pop ebp */ tick(s,UINT32_C(0x4123d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4123e): { /* pop edi */ tick(s,UINT32_C(0x4123e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4123f): { /* pop esi */ tick(s,UINT32_C(0x4123f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x41240): { /* pop edx */ tick(s,UINT32_C(0x41240),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41241): { /* pop ecx */ tick(s,UINT32_C(0x41241),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x41242): { /* pop ebx */ tick(s,UINT32_C(0x41242),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41243): { /* ret  */ tick(s,UINT32_C(0x41243),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41244): { /* push edx */ tick(s,UINT32_C(0x41244),1); push(s,s->r[2],32); }
case UINT32_C(0x41245): { /* push ebp */ tick(s,UINT32_C(0x41245),1); push(s,s->r[5],32); }
case UINT32_C(0x41246): { /* mov ebp, esp */ tick(s,UINT32_C(0x41246),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41248): { /* xor edx, edx */ tick(s,UINT32_C(0x41248),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4124a): { /* cmp edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x4124a),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x41250): { /* jl 0x41257 */ tick(s,UINT32_C(0x41250),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x41257);return;} }
case UINT32_C(0x41252): { /* mov al, 1 */ tick(s,UINT32_C(0x41252),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41254): { /* pop ebp */ tick(s,UINT32_C(0x41254),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41255): { /* pop edx */ tick(s,UINT32_C(0x41255),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41256): { /* ret  */ tick(s,UINT32_C(0x41256),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41257): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x41257),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x4125e): { /* add eax, edx */ tick(s,UINT32_C(0x4125e),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41260): { /* cmp word ptr [eax*8 + 0x6c838], 0 */ tick(s,UINT32_C(0x41260),9); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c838) + (s->r[0] * 8u))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x41269): { /* jg 0x41274 */ tick(s,UINT32_C(0x41269),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x41274);return;} }
case UINT32_C(0x4126b): { /* inc edx */ tick(s,UINT32_C(0x4126b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4126c): { /* cmp edx, dword ptr [0x70110] */ tick(s,UINT32_C(0x4126c),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x41272): { /* jl 0x41257 */ tick(s,UINT32_C(0x41272),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x41257);return;} }
case UINT32_C(0x41274): { /* mov al, 1 */ tick(s,UINT32_C(0x41274),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41276): { /* pop ebp */ tick(s,UINT32_C(0x41276),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41277): { /* pop edx */ tick(s,UINT32_C(0x41277),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41278): { /* ret  */ tick(s,UINT32_C(0x41278),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41280): { /* push ebp */ tick(s,UINT32_C(0x41280),1); push(s,s->r[5],32); }
case UINT32_C(0x41281): { /* mov ebp, esp */ tick(s,UINT32_C(0x41281),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41283): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x41283),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41286): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x41286),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x41289): { /* lea edx, [ebp - 0x18] */ tick(s,UINT32_C(0x41289),3); s->r[2]=((UINT32_C(0xffffffe8) + s->r[5])); }
case UINT32_C(0x4128c): { /* mov dword ptr [ebp - 0x14], ebx */ tick(s,UINT32_C(0x4128c),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[3],32); }
case UINT32_C(0x4128f): { /* call 0x539f8 */ tick(s,UINT32_C(0x4128f),5); uint32_t target=UINT32_C(0x539f8);push(s,UINT32_C(0x41294),32);s->ip=target;return; }
case UINT32_C(0x41294): { /* mov esp, ebp */ tick(s,UINT32_C(0x41294),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x41296): { /* pop ebp */ tick(s,UINT32_C(0x41296),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41297): { /* ret  */ tick(s,UINT32_C(0x41297),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41298): { /* push ebp */ tick(s,UINT32_C(0x41298),1); push(s,s->r[5],32); }
case UINT32_C(0x41299): { /* mov ebp, esp */ tick(s,UINT32_C(0x41299),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4129b): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x4129b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4129e): { /* and eax, 0xff */ tick(s,UINT32_C(0x4129e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x412a3): { /* call 0x53400 */ tick(s,UINT32_C(0x412a3),5); uint32_t target=UINT32_C(0x53400);push(s,UINT32_C(0x412a8),32);s->ip=target;return; }
case UINT32_C(0x412a8): { /* pop ebp */ tick(s,UINT32_C(0x412a8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x412a9): { /* ret  */ tick(s,UINT32_C(0x412a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x412ac): { /* push ebx */ tick(s,UINT32_C(0x412ac),1); push(s,s->r[3],32); }
case UINT32_C(0x412ad): { /* push ecx */ tick(s,UINT32_C(0x412ad),1); push(s,s->r[1],32); }
case UINT32_C(0x412ae): { /* push ebp */ tick(s,UINT32_C(0x412ae),1); push(s,s->r[5],32); }
case UINT32_C(0x412af): { /* mov ebp, esp */ tick(s,UINT32_C(0x412af),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x412b1): { /* sub esp, 0x18 */ tick(s,UINT32_C(0x412b1),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x412b4): { /* mov ebx, eax */ tick(s,UINT32_C(0x412b4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x412b6): { /* mov ecx, edx */ tick(s,UINT32_C(0x412b6),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x412b8): { /* test ebx, ebx */ tick(s,UINT32_C(0x412b8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x412ba): { /* je 0x4132a */ tick(s,UINT32_C(0x412ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4132a);return;} }
case UINT32_C(0x412bc): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x412bc),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x412be): { /* je 0x4132a */ tick(s,UINT32_C(0x412be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4132a);return;} }
case UINT32_C(0x412c0): { /* cmp byte ptr [ebx + 9], 0xc8 */ tick(s,UINT32_C(0x412c0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x412c4): { /* ja 0x41326 */ tick(s,UINT32_C(0x412c4),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x41326);return;} }
case UINT32_C(0x412c6): { /* mov eax, ebx */ tick(s,UINT32_C(0x412c6),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x412c8): { /* call 0x11524 */ tick(s,UINT32_C(0x412c8),5); uint32_t target=UINT32_C(0x11524);push(s,UINT32_C(0x412cd),32);s->ip=target;return; }
case UINT32_C(0x412cd): { /* cmp byte ptr [ebx + 9], 0xc8 */ tick(s,UINT32_C(0x412cd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x412d1): { /* je 0x412b8 */ tick(s,UINT32_C(0x412d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x412b8);return;} }
case UINT32_C(0x412d3): { /* mov edx, dword ptr [0x70b30] */ tick(s,UINT32_C(0x412d3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b30))),32)); }
case UINT32_C(0x412d9): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x412d9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x412dc): { /* mov edx, dword ptr [0x70b2c] */ tick(s,UINT32_C(0x412dc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b2c))),32)); }
case UINT32_C(0x412e2): { /* mov eax, ebx */ tick(s,UINT32_C(0x412e2),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x412e4): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x412e4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x412e7): { /* lea edx, [ebp - 0x18] */ tick(s,UINT32_C(0x412e7),3); s->r[2]=((UINT32_C(0xffffffe8) + s->r[5])); }
case UINT32_C(0x412ea): { /* call 0x53a88 */ tick(s,UINT32_C(0x412ea),5); uint32_t target=UINT32_C(0x53a88);push(s,UINT32_C(0x412ef),32);s->ip=target;return; }
case UINT32_C(0x412ef): { /* push 0x65cf4 */ tick(s,UINT32_C(0x412ef),5); push(s,UINT32_C(0x65cf4),32); }
case UINT32_C(0x412f4): { /* call 0x53b9b */ tick(s,UINT32_C(0x412f4),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x412f9),32);s->ip=target;return; }
case UINT32_C(0x412f9): { /* add esp, 4 */ tick(s,UINT32_C(0x412f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x412fc): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x412fc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x412ff): { /* call 0x534c4 */ tick(s,UINT32_C(0x412ff),5); uint32_t target=UINT32_C(0x534c4);push(s,UINT32_C(0x41304),32);s->ip=target;return; }
case UINT32_C(0x41304): { /* push 0x65d00 */ tick(s,UINT32_C(0x41304),5); push(s,UINT32_C(0x65d00),32); }
case UINT32_C(0x41309): { /* call 0x53b9b */ tick(s,UINT32_C(0x41309),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4130e),32);s->ip=target;return; }
case UINT32_C(0x4130e): { /* add esp, 4 */ tick(s,UINT32_C(0x4130e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41311): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x41311),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x41314): { /* call 0x534c4 */ tick(s,UINT32_C(0x41314),5); uint32_t target=UINT32_C(0x534c4);push(s,UINT32_C(0x41319),32);s->ip=target;return; }
case UINT32_C(0x41319): { /* push 0x65d08 */ tick(s,UINT32_C(0x41319),5); push(s,UINT32_C(0x65d08),32); }
case UINT32_C(0x4131e): { /* call 0x53b9b */ tick(s,UINT32_C(0x4131e),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41323),32);s->ip=target;return; }
case UINT32_C(0x41323): { /* add esp, 4 */ tick(s,UINT32_C(0x41323),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41326): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x41326),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x41328): { /* jmp 0x412b8 */ tick(s,UINT32_C(0x41328),2); s->ip=UINT32_C(0x412b8);return; }
case UINT32_C(0x4132a): { /* test ebx, ebx */ tick(s,UINT32_C(0x4132a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4132c): { /* je 0x41394 */ tick(s,UINT32_C(0x4132c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41394);return;} }
case UINT32_C(0x4132e): { /* cmp byte ptr [ebx + 9], 0xc8 */ tick(s,UINT32_C(0x4132e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x41332): { /* ja 0x41394 */ tick(s,UINT32_C(0x41332),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x41394);return;} }
case UINT32_C(0x41334): { /* mov eax, ebx */ tick(s,UINT32_C(0x41334),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41336): { /* call 0x11524 */ tick(s,UINT32_C(0x41336),5); uint32_t target=UINT32_C(0x11524);push(s,UINT32_C(0x4133b),32);s->ip=target;return; }
case UINT32_C(0x4133b): { /* cmp byte ptr [ebx + 9], 0xc8 */ tick(s,UINT32_C(0x4133b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4133f): { /* je 0x41394 */ tick(s,UINT32_C(0x4133f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41394);return;} }
case UINT32_C(0x41341): { /* mov edx, dword ptr [0x70b30] */ tick(s,UINT32_C(0x41341),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b30))),32)); }
case UINT32_C(0x41347): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x41347),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x4134a): { /* mov edx, dword ptr [0x70b2c] */ tick(s,UINT32_C(0x4134a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b2c))),32)); }
case UINT32_C(0x41350): { /* mov eax, ebx */ tick(s,UINT32_C(0x41350),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41352): { /* mov dword ptr [ebp - 0x10], edx */ tick(s,UINT32_C(0x41352),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[2],32); }
case UINT32_C(0x41355): { /* lea edx, [ebp - 0x18] */ tick(s,UINT32_C(0x41355),3); s->r[2]=((UINT32_C(0xffffffe8) + s->r[5])); }
case UINT32_C(0x41358): { /* call 0x53a88 */ tick(s,UINT32_C(0x41358),5); uint32_t target=UINT32_C(0x53a88);push(s,UINT32_C(0x4135d),32);s->ip=target;return; }
case UINT32_C(0x4135d): { /* push 0x65cf4 */ tick(s,UINT32_C(0x4135d),5); push(s,UINT32_C(0x65cf4),32); }
case UINT32_C(0x41362): { /* call 0x53b9b */ tick(s,UINT32_C(0x41362),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41367),32);s->ip=target;return; }
case UINT32_C(0x41367): { /* add esp, 4 */ tick(s,UINT32_C(0x41367),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4136a): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x4136a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x4136d): { /* call 0x534c4 */ tick(s,UINT32_C(0x4136d),5); uint32_t target=UINT32_C(0x534c4);push(s,UINT32_C(0x41372),32);s->ip=target;return; }
case UINT32_C(0x41372): { /* push 0x65d00 */ tick(s,UINT32_C(0x41372),5); push(s,UINT32_C(0x65d00),32); }
case UINT32_C(0x41377): { /* call 0x53b9b */ tick(s,UINT32_C(0x41377),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x4137c),32);s->ip=target;return; }
case UINT32_C(0x4137c): { /* add esp, 4 */ tick(s,UINT32_C(0x4137c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4137f): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x4137f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x41382): { /* call 0x534c4 */ tick(s,UINT32_C(0x41382),5); uint32_t target=UINT32_C(0x534c4);push(s,UINT32_C(0x41387),32);s->ip=target;return; }
case UINT32_C(0x41387): { /* push 0x65d08 */ tick(s,UINT32_C(0x41387),5); push(s,UINT32_C(0x65d08),32); }
case UINT32_C(0x4138c): { /* call 0x53b9b */ tick(s,UINT32_C(0x4138c),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41391),32);s->ip=target;return; }
case UINT32_C(0x41391): { /* add esp, 4 */ tick(s,UINT32_C(0x41391),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41394): { /* mov esp, ebp */ tick(s,UINT32_C(0x41394),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x41396): { /* pop ebp */ tick(s,UINT32_C(0x41396),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41397): { /* pop ecx */ tick(s,UINT32_C(0x41397),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x41398): { /* pop ebx */ tick(s,UINT32_C(0x41398),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41399): { /* ret  */ tick(s,UINT32_C(0x41399),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x413ac): { /* push ebp */ tick(s,UINT32_C(0x413ac),1); push(s,s->r[5],32); }
case UINT32_C(0x413ad): { /* mov ebp, esp */ tick(s,UINT32_C(0x413ad),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x413af): { /* test eax, eax */ tick(s,UINT32_C(0x413af),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x413b1): { /* je 0x413bd */ tick(s,UINT32_C(0x413b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x413bd);return;} }
case UINT32_C(0x413b3): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x413b3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x413b7): { /* jbe 0x413bd */ tick(s,UINT32_C(0x413b7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x413bd);return;} }
case UINT32_C(0x413b9): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x413b9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x413bb): { /* jmp 0x413af */ tick(s,UINT32_C(0x413bb),2); s->ip=UINT32_C(0x413af);return; }
case UINT32_C(0x413bd): { /* pop ebp */ tick(s,UINT32_C(0x413bd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x413be): { /* ret  */ tick(s,UINT32_C(0x413be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x413c0): { /* push ebp */ tick(s,UINT32_C(0x413c0),1); push(s,s->r[5],32); }
case UINT32_C(0x413c1): { /* mov ebp, esp */ tick(s,UINT32_C(0x413c1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x413c3): { /* test eax, eax */ tick(s,UINT32_C(0x413c3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x413c5): { /* je 0x413d2 */ tick(s,UINT32_C(0x413c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x413d2);return;} }
case UINT32_C(0x413c7): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x413c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x413cb): { /* jbe 0x413d2 */ tick(s,UINT32_C(0x413cb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x413d2);return;} }
case UINT32_C(0x413cd): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x413cd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x413d0): { /* jmp 0x413c3 */ tick(s,UINT32_C(0x413d0),2); s->ip=UINT32_C(0x413c3);return; }
case UINT32_C(0x413d2): { /* pop ebp */ tick(s,UINT32_C(0x413d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x413d3): { /* ret  */ tick(s,UINT32_C(0x413d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x413d4): { /* push edx */ tick(s,UINT32_C(0x413d4),1); push(s,s->r[2],32); }
case UINT32_C(0x413d5): { /* push ebp */ tick(s,UINT32_C(0x413d5),1); push(s,s->r[5],32); }
case UINT32_C(0x413d6): { /* mov ebp, esp */ tick(s,UINT32_C(0x413d6),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x413d8): { /* test eax, eax */ tick(s,UINT32_C(0x413d8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x413da): { /* je 0x41421 */ tick(s,UINT32_C(0x413da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41421);return;} }
case UINT32_C(0x413dc): { /* xor edx, edx */ tick(s,UINT32_C(0x413dc),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x413de): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x413de),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x413e1): { /* cmp edx, 0xc8 */ tick(s,UINT32_C(0x413e1),6); uint32_t a=s->r[2],b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x413e7): { /* jle 0x41421 */ tick(s,UINT32_C(0x413e7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x41421);return;} }
case UINT32_C(0x413e9): { /* cmp edx, 0xcb */ tick(s,UINT32_C(0x413e9),6); uint32_t a=s->r[2],b=UINT32_C(0xcb),v=alu(s,2,a,b,32); }
case UINT32_C(0x413ef): { /* je 0x41429 */ tick(s,UINT32_C(0x413ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41429);return;} }
case UINT32_C(0x413f1): { /* cmp edx, 0xcc */ tick(s,UINT32_C(0x413f1),6); uint32_t a=s->r[2],b=UINT32_C(0xcc),v=alu(s,2,a,b,32); }
case UINT32_C(0x413f7): { /* je 0x41429 */ tick(s,UINT32_C(0x413f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41429);return;} }
case UINT32_C(0x413f9): { /* cmp edx, 0xdd */ tick(s,UINT32_C(0x413f9),6); uint32_t a=s->r[2],b=UINT32_C(0xdd),v=alu(s,2,a,b,32); }
case UINT32_C(0x413ff): { /* je 0x41429 */ tick(s,UINT32_C(0x413ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41429);return;} }
case UINT32_C(0x41401): { /* cmp edx, 0xde */ tick(s,UINT32_C(0x41401),6); uint32_t a=s->r[2],b=UINT32_C(0xde),v=alu(s,2,a,b,32); }
case UINT32_C(0x41407): { /* je 0x41429 */ tick(s,UINT32_C(0x41407),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41429);return;} }
case UINT32_C(0x41409): { /* cmp edx, 0xdf */ tick(s,UINT32_C(0x41409),6); uint32_t a=s->r[2],b=UINT32_C(0xdf),v=alu(s,2,a,b,32); }
case UINT32_C(0x4140f): { /* je 0x41429 */ tick(s,UINT32_C(0x4140f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41429);return;} }
case UINT32_C(0x41411): { /* cmp edx, 0xe1 */ tick(s,UINT32_C(0x41411),6); uint32_t a=s->r[2],b=UINT32_C(0xe1),v=alu(s,2,a,b,32); }
case UINT32_C(0x41417): { /* je 0x41429 */ tick(s,UINT32_C(0x41417),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41429);return;} }
case UINT32_C(0x41419): { /* cmp edx, 0xe9 */ tick(s,UINT32_C(0x41419),6); uint32_t a=s->r[2],b=UINT32_C(0xe9),v=alu(s,2,a,b,32); }
case UINT32_C(0x4141f): { /* je 0x41429 */ tick(s,UINT32_C(0x4141f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41429);return;} }
case UINT32_C(0x41421): { /* cmp edx, 0xe0 */ tick(s,UINT32_C(0x41421),6); uint32_t a=s->r[2],b=UINT32_C(0xe0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41427): { /* jne 0x4142d */ tick(s,UINT32_C(0x41427),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4142d);return;} }
case UINT32_C(0x41429): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x41429),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4142b): { /* jmp 0x413d8 */ tick(s,UINT32_C(0x4142b),2); s->ip=UINT32_C(0x413d8);return; }
case UINT32_C(0x4142d): { /* pop ebp */ tick(s,UINT32_C(0x4142d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4142e): { /* pop edx */ tick(s,UINT32_C(0x4142e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4142f): { /* ret  */ tick(s,UINT32_C(0x4142f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41430): { /* push ebp */ tick(s,UINT32_C(0x41430),1); push(s,s->r[5],32); }
case UINT32_C(0x41431): { /* mov ebp, esp */ tick(s,UINT32_C(0x41431),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41433): { /* cmp eax, 0xc8 */ tick(s,UINT32_C(0x41433),5); uint32_t a=s->r[0],b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x41438): { /* setg al */ tick(s,UINT32_C(0x41438),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4143b): { /* pop ebp */ tick(s,UINT32_C(0x4143b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4143c): { /* ret  */ tick(s,UINT32_C(0x4143c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41440): { /* push edx */ tick(s,UINT32_C(0x41440),1); push(s,s->r[2],32); }
case UINT32_C(0x41441): { /* push ebp */ tick(s,UINT32_C(0x41441),1); push(s,s->r[5],32); }
case UINT32_C(0x41442): { /* mov ebp, esp */ tick(s,UINT32_C(0x41442),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41444): { /* test eax, eax */ tick(s,UINT32_C(0x41444),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41446): { /* jl 0x41452 */ tick(s,UINT32_C(0x41446),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x41452);return;} }
case UINT32_C(0x41448): { /* cmp eax, 0xf */ tick(s,UINT32_C(0x41448),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,2,a,b,32); }
case UINT32_C(0x4144b): { /* jg 0x41452 */ tick(s,UINT32_C(0x4144b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x41452);return;} }
case UINT32_C(0x4144d): { /* mov al, 1 */ tick(s,UINT32_C(0x4144d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4144f): { /* pop ebp */ tick(s,UINT32_C(0x4144f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41450): { /* pop edx */ tick(s,UINT32_C(0x41450),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41451): { /* ret  */ tick(s,UINT32_C(0x41451),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41452): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x41452),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x41455): { /* je 0x41470 */ tick(s,UINT32_C(0x41455),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41470);return;} }
case UINT32_C(0x41457): { /* cmp eax, 0x13 */ tick(s,UINT32_C(0x41457),3); uint32_t a=s->r[0],b=UINT32_C(0x13),v=alu(s,2,a,b,32); }
case UINT32_C(0x4145a): { /* je 0x41470 */ tick(s,UINT32_C(0x4145a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41470);return;} }
case UINT32_C(0x4145c): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x4145c),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4145f): { /* je 0x41470 */ tick(s,UINT32_C(0x4145f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41470);return;} }
case UINT32_C(0x41461): { /* cmp eax, 0x45 */ tick(s,UINT32_C(0x41461),3); uint32_t a=s->r[0],b=UINT32_C(0x45),v=alu(s,2,a,b,32); }
case UINT32_C(0x41464): { /* je 0x41470 */ tick(s,UINT32_C(0x41464),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41470);return;} }
case UINT32_C(0x41466): { /* cmp eax, 0x1d */ tick(s,UINT32_C(0x41466),3); uint32_t a=s->r[0],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x41469): { /* je 0x41470 */ tick(s,UINT32_C(0x41469),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41470);return;} }
case UINT32_C(0x4146b): { /* cmp eax, 0x1c */ tick(s,UINT32_C(0x4146b),3); uint32_t a=s->r[0],b=UINT32_C(0x1c),v=alu(s,2,a,b,32); }
case UINT32_C(0x4146e): { /* jne 0x41475 */ tick(s,UINT32_C(0x4146e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41475);return;} }
case UINT32_C(0x41470): { /* mov al, 1 */ tick(s,UINT32_C(0x41470),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41472): { /* pop ebp */ tick(s,UINT32_C(0x41472),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41473): { /* pop edx */ tick(s,UINT32_C(0x41473),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41474): { /* ret  */ tick(s,UINT32_C(0x41474),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41475): { /* cmp eax, 0xa9 */ tick(s,UINT32_C(0x41475),5); uint32_t a=s->r[0],b=UINT32_C(0xa9),v=alu(s,2,a,b,32); }
case UINT32_C(0x4147a): { /* jle 0x41481 */ tick(s,UINT32_C(0x4147a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x41481);return;} }
case UINT32_C(0x4147c): { /* mov al, 1 */ tick(s,UINT32_C(0x4147c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4147e): { /* pop ebp */ tick(s,UINT32_C(0x4147e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4147f): { /* pop edx */ tick(s,UINT32_C(0x4147f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41480): { /* ret  */ tick(s,UINT32_C(0x41480),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41481): { /* mov edx, eax */ tick(s,UINT32_C(0x41481),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x41483): { /* shl eax, 2 */ tick(s,UINT32_C(0x41483),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x41486): { /* sub eax, edx */ tick(s,UINT32_C(0x41486),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41488): { /* cmp byte ptr [eax + 0x6ade0], 3 */ tick(s,UINT32_C(0x41488),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ade0) + s->r[0])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4148f): { /* jne 0x41496 */ tick(s,UINT32_C(0x4148f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41496);return;} }
case UINT32_C(0x41491): { /* mov al, 1 */ tick(s,UINT32_C(0x41491),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41493): { /* pop ebp */ tick(s,UINT32_C(0x41493),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41494): { /* pop edx */ tick(s,UINT32_C(0x41494),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41495): { /* ret  */ tick(s,UINT32_C(0x41495),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41496): { /* xor al, al */ tick(s,UINT32_C(0x41496),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41498): { /* pop ebp */ tick(s,UINT32_C(0x41498),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41499): { /* pop edx */ tick(s,UINT32_C(0x41499),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4149a): { /* ret  */ tick(s,UINT32_C(0x4149a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4149c): { /* push ebx */ tick(s,UINT32_C(0x4149c),1); push(s,s->r[3],32); }
case UINT32_C(0x4149d): { /* push ecx */ tick(s,UINT32_C(0x4149d),1); push(s,s->r[1],32); }
case UINT32_C(0x4149e): { /* push esi */ tick(s,UINT32_C(0x4149e),1); push(s,s->r[6],32); }
case UINT32_C(0x4149f): { /* push edi */ tick(s,UINT32_C(0x4149f),1); push(s,s->r[7],32); }
case UINT32_C(0x414a0): { /* push ebp */ tick(s,UINT32_C(0x414a0),1); push(s,s->r[5],32); }
case UINT32_C(0x414a1): { /* mov ebp, esp */ tick(s,UINT32_C(0x414a1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x414a3): { /* sub esp, 0x14 */ tick(s,UINT32_C(0x414a3),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x414a6): { /* mov esi, eax */ tick(s,UINT32_C(0x414a6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x414a8): { /* mov byte ptr [ebp - 4], dl */ tick(s,UINT32_C(0x414a8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x414ab): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x414ab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x414b0): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x414b0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x414b3): { /* mov eax, esi */ tick(s,UINT32_C(0x414b3),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x414b5): { /* call 0x34eb8 */ tick(s,UINT32_C(0x414b5),5); uint32_t target=UINT32_C(0x34eb8);push(s,UINT32_C(0x414ba),32);s->ip=target;return; }
case UINT32_C(0x414ba): { /* call 0x41fb4 */ tick(s,UINT32_C(0x414ba),5); uint32_t target=UINT32_C(0x41fb4);push(s,UINT32_C(0x414bf),32);s->ip=target;return; }
case UINT32_C(0x414bf): { /* mov eax, esi */ tick(s,UINT32_C(0x414bf),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x414c1): { /* call 0x413ac */ tick(s,UINT32_C(0x414c1),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x414c6),32);s->ip=target;return; }
case UINT32_C(0x414c6): { /* mov esi, eax */ tick(s,UINT32_C(0x414c6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x414c8): { /* test eax, eax */ tick(s,UINT32_C(0x414c8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x414ca): { /* je 0x418af */ tick(s,UINT32_C(0x414ca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x418af);return;} }
case UINT32_C(0x414d0): { /* test esi, esi */ tick(s,UINT32_C(0x414d0),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x414d2): { /* je 0x4150f */ tick(s,UINT32_C(0x414d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4150f);return;} }
case UINT32_C(0x414d4): { /* cmp byte ptr [esi + 9], 0xc8 */ tick(s,UINT32_C(0x414d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x414d8): { /* jae 0x41504 */ tick(s,UINT32_C(0x414d8),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x41504);return;} }
case UINT32_C(0x414da): { /* xor eax, eax */ tick(s,UINT32_C(0x414da),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x414dc): { /* mov al, byte ptr [esi + 9] */ tick(s,UINT32_C(0x414dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x414df): { /* call 0x41440 */ tick(s,UINT32_C(0x414df),5); uint32_t target=UINT32_C(0x41440);push(s,UINT32_C(0x414e4),32);s->ip=target;return; }
case UINT32_C(0x414e4): { /* test al, al */ tick(s,UINT32_C(0x414e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x414e6): { /* jne 0x41504 */ tick(s,UINT32_C(0x414e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41504);return;} }
case UINT32_C(0x414e8): { /* mov dl, byte ptr [esi + 9] */ tick(s,UINT32_C(0x414e8),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x414eb): { /* cmp dl, 0x3e */ tick(s,UINT32_C(0x414eb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x414ee): { /* je 0x41504 */ tick(s,UINT32_C(0x414ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41504);return;} }
case UINT32_C(0x414f0): { /* cmp dl, 0x99 */ tick(s,UINT32_C(0x414f0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x99),v=alu(s,2,a,b,8); }
case UINT32_C(0x414f3): { /* je 0x41504 */ tick(s,UINT32_C(0x414f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41504);return;} }
case UINT32_C(0x414f5): { /* cmp dl, 0x48 */ tick(s,UINT32_C(0x414f5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x414f8): { /* je 0x41504 */ tick(s,UINT32_C(0x414f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41504);return;} }
case UINT32_C(0x414fa): { /* cmp dl, 0x98 */ tick(s,UINT32_C(0x414fa),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x98),v=alu(s,2,a,b,8); }
case UINT32_C(0x414fd): { /* je 0x41504 */ tick(s,UINT32_C(0x414fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41504);return;} }
case UINT32_C(0x414ff): { /* cmp dl, 0x47 */ tick(s,UINT32_C(0x414ff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x41502): { /* jne 0x4150f */ tick(s,UINT32_C(0x41502),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4150f);return;} }
case UINT32_C(0x41504): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x41504),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41506): { /* call 0x413ac */ tick(s,UINT32_C(0x41506),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x4150b),32);s->ip=target;return; }
case UINT32_C(0x4150b): { /* mov esi, eax */ tick(s,UINT32_C(0x4150b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4150d): { /* jmp 0x414d0 */ tick(s,UINT32_C(0x4150d),2); s->ip=UINT32_C(0x414d0);return; }
case UINT32_C(0x4150f): { /* test esi, esi */ tick(s,UINT32_C(0x4150f),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x41511): { /* je 0x418af */ tick(s,UINT32_C(0x41511),6); if((s->flags&ZF)){s->ip=UINT32_C(0x418af);return;} }
case UINT32_C(0x41517): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x41517),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x4151d): { /* inc edx */ tick(s,UINT32_C(0x4151d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x4151e): { /* mov edi, esi */ tick(s,UINT32_C(0x4151e),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x41520): { /* mov eax, edx */ tick(s,UINT32_C(0x41520),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x41522): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x41522),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x41528): { /* call 0x41f1c */ tick(s,UINT32_C(0x41528),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x4152d),32);s->ip=target;return; }
case UINT32_C(0x4152d): { /* call 0x41bc0 */ tick(s,UINT32_C(0x4152d),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x41532),32);s->ip=target;return; }
case UINT32_C(0x41532): { /* mov eax, esi */ tick(s,UINT32_C(0x41532),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x41534): { /* mov edx, 1 */ tick(s,UINT32_C(0x41534),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x41539): { /* call 0x41bd8 */ tick(s,UINT32_C(0x41539),5); uint32_t target=UINT32_C(0x41bd8);push(s,UINT32_C(0x4153e),32);s->ip=target;return; }
case UINT32_C(0x4153e): { /* mov word ptr [ebp - 8], dx */ tick(s,UINT32_C(0x4153e),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41542): { /* jmp 0x41860 */ tick(s,UINT32_C(0x41542),5); s->ip=UINT32_C(0x41860);return; }
case UINT32_C(0x41547): { /* mov eax, esi */ tick(s,UINT32_C(0x41547),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x41549): { /* call 0x413d4 */ tick(s,UINT32_C(0x41549),5); uint32_t target=UINT32_C(0x413d4);push(s,UINT32_C(0x4154e),32);s->ip=target;return; }
case UINT32_C(0x4154e): { /* mov esi, eax */ tick(s,UINT32_C(0x4154e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41550): { /* test eax, eax */ tick(s,UINT32_C(0x41550),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41552): { /* je 0x4186a */ tick(s,UINT32_C(0x41552),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4186a);return;} }
case UINT32_C(0x41558): { /* mov dl, byte ptr [eax + 9] */ tick(s,UINT32_C(0x41558),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4155b): { /* xor eax, eax */ tick(s,UINT32_C(0x4155b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4155d): { /* mov ch, 1 */ tick(s,UINT32_C(0x4155d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4155f): { /* mov al, dl */ tick(s,UINT32_C(0x4155f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41561): { /* mov byte ptr [0x707a9], ch */ tick(s,UINT32_C(0x41561),6); wr(s,(sb(s,3)+(UINT32_C(0x707a9))),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x41567): { /* call 0x41430 */ tick(s,UINT32_C(0x41567),5); uint32_t target=UINT32_C(0x41430);push(s,UINT32_C(0x4156c),32);s->ip=target;return; }
case UINT32_C(0x4156c): { /* test al, al */ tick(s,UINT32_C(0x4156c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4156e): { /* je 0x415ff */ tick(s,UINT32_C(0x4156e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x415ff);return;} }
case UINT32_C(0x41574): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x41574),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x41577): { /* mov eax, edi */ tick(s,UINT32_C(0x41577),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x41579): { /* xor ebx, ebx */ tick(s,UINT32_C(0x41579),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4157b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4157b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4157d): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4157d),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x41580): { /* call 0x41bf8 */ tick(s,UINT32_C(0x41580),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x41585),32);s->ip=target;return; }
case UINT32_C(0x41585): { /* mov eax, esi */ tick(s,UINT32_C(0x41585),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x41587): { /* call 0x413ac */ tick(s,UINT32_C(0x41587),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x4158c),32);s->ip=target;return; }
case UINT32_C(0x4158c): { /* mov esi, eax */ tick(s,UINT32_C(0x4158c),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4158e): { /* test eax, eax */ tick(s,UINT32_C(0x4158e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41590): { /* je 0x4186a */ tick(s,UINT32_C(0x41590),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4186a);return;} }
case UINT32_C(0x41596): { /* test esi, esi */ tick(s,UINT32_C(0x41596),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x41598): { /* je 0x415b9 */ tick(s,UINT32_C(0x41598),2); if((s->flags&ZF)){s->ip=UINT32_C(0x415b9);return;} }
case UINT32_C(0x4159a): { /* cmp byte ptr [esi + 9], 0xc8 */ tick(s,UINT32_C(0x4159a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4159e): { /* je 0x415ae */ tick(s,UINT32_C(0x4159e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x415ae);return;} }
case UINT32_C(0x415a0): { /* xor eax, eax */ tick(s,UINT32_C(0x415a0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x415a2): { /* mov al, byte ptr [esi + 9] */ tick(s,UINT32_C(0x415a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x415a5): { /* call 0x41440 */ tick(s,UINT32_C(0x415a5),5); uint32_t target=UINT32_C(0x41440);push(s,UINT32_C(0x415aa),32);s->ip=target;return; }
case UINT32_C(0x415aa): { /* test al, al */ tick(s,UINT32_C(0x415aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x415ac): { /* je 0x415b9 */ tick(s,UINT32_C(0x415ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x415b9);return;} }
case UINT32_C(0x415ae): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x415ae),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x415b0): { /* call 0x413ac */ tick(s,UINT32_C(0x415b0),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x415b5),32);s->ip=target;return; }
case UINT32_C(0x415b5): { /* mov esi, eax */ tick(s,UINT32_C(0x415b5),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x415b7): { /* jmp 0x41596 */ tick(s,UINT32_C(0x415b7),2); s->ip=UINT32_C(0x41596);return; }
case UINT32_C(0x415b9): { /* test esi, esi */ tick(s,UINT32_C(0x415b9),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x415bb): { /* je 0x4186a */ tick(s,UINT32_C(0x415bb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4186a);return;} }
case UINT32_C(0x415c1): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x415c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x415c6): { /* mov ecx, dword ptr [0x69804] */ tick(s,UINT32_C(0x415c6),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x415cc): { /* mov edi, esi */ tick(s,UINT32_C(0x415cc),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x415ce): { /* inc ecx */ tick(s,UINT32_C(0x415ce),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x415cf): { /* add eax, 0x4e21 */ tick(s,UINT32_C(0x415cf),5); uint32_t a=s->r[0],b=UINT32_C(0x4e21),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x415d4): { /* mov dword ptr [0x69804], ecx */ tick(s,UINT32_C(0x415d4),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[1],32); }
case UINT32_C(0x415da): { /* call 0x41f1c */ tick(s,UINT32_C(0x415da),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x415df),32);s->ip=target;return; }
case UINT32_C(0x415df): { /* mov edx, eax */ tick(s,UINT32_C(0x415df),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x415e1): { /* call 0x41f80 */ tick(s,UINT32_C(0x415e1),5); uint32_t target=UINT32_C(0x41f80);push(s,UINT32_C(0x415e6),32);s->ip=target;return; }
case UINT32_C(0x415e6): { /* mov eax, edx */ tick(s,UINT32_C(0x415e6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x415e8): { /* xor ebx, ebx */ tick(s,UINT32_C(0x415e8),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x415ea): { /* call 0x41bc0 */ tick(s,UINT32_C(0x415ea),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x415ef),32);s->ip=target;return; }
case UINT32_C(0x415ef): { /* mov eax, esi */ tick(s,UINT32_C(0x415ef),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x415f1): { /* mov word ptr [ebp - 8], bx */ tick(s,UINT32_C(0x415f1),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x415f5): { /* call 0x41bd8 */ tick(s,UINT32_C(0x415f5),5); uint32_t target=UINT32_C(0x41bd8);push(s,UINT32_C(0x415fa),32);s->ip=target;return; }
case UINT32_C(0x415fa): { /* jmp 0x41860 */ tick(s,UINT32_C(0x415fa),5); s->ip=UINT32_C(0x41860);return; }
case UINT32_C(0x415ff): { /* cmp dl, 0xc8 */ tick(s,UINT32_C(0x415ff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x41602): { /* ja 0x41860 */ tick(s,UINT32_C(0x41602),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x41860);return;} }
case UINT32_C(0x41608): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x41608),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x4160b): { /* mov dword ptr [ebp - 0x14], edi */ tick(s,UINT32_C(0x4160b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[7],32); }
case UINT32_C(0x4160e): { /* inc ecx */ tick(s,UINT32_C(0x4160e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4160f): { /* mov edi, esi */ tick(s,UINT32_C(0x4160f),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x41611): { /* mov word ptr [ebp - 8], cx */ tick(s,UINT32_C(0x41611),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41615): { /* test dl, dl */ tick(s,UINT32_C(0x41615),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41617): { /* jbe 0x4161e */ tick(s,UINT32_C(0x41617),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4161e);return;} }
case UINT32_C(0x41619): { /* cmp dl, 0xf */ tick(s,UINT32_C(0x41619),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x4161c): { /* jbe 0x41631 */ tick(s,UINT32_C(0x4161c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41631);return;} }
case UINT32_C(0x4161e): { /* cmp dl, 0x59 */ tick(s,UINT32_C(0x4161e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x59),v=alu(s,2,a,b,8); }
case UINT32_C(0x41621): { /* je 0x41631 */ tick(s,UINT32_C(0x41621),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41631);return;} }
case UINT32_C(0x41623): { /* cmp dl, 0x5a */ tick(s,UINT32_C(0x41623),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x41626): { /* je 0x41631 */ tick(s,UINT32_C(0x41626),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41631);return;} }
case UINT32_C(0x41628): { /* cmp dl, 0x5b */ tick(s,UINT32_C(0x41628),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4162b): { /* jne 0x4177f */ tick(s,UINT32_C(0x4162b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4177f);return;} }
case UINT32_C(0x41631): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x41631),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x41634): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x41634),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x41637): { /* call 0x41f1c */ tick(s,UINT32_C(0x41637),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x4163c),32);s->ip=target;return; }
case UINT32_C(0x4163c): { /* call 0x41f80 */ tick(s,UINT32_C(0x4163c),5); uint32_t target=UINT32_C(0x41f80);push(s,UINT32_C(0x41641),32);s->ip=target;return; }
case UINT32_C(0x41641): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x41641),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41643): { /* dec edi */ tick(s,UINT32_C(0x41643),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x41644): { /* call 0x413ac */ tick(s,UINT32_C(0x41644),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x41649),32);s->ip=target;return; }
case UINT32_C(0x41649): { /* mov word ptr [ebp - 8], di */ tick(s,UINT32_C(0x41649),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4164d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4164d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4164f): { /* mov edi, eax */ tick(s,UINT32_C(0x4164f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x41651): { /* test eax, eax */ tick(s,UINT32_C(0x41651),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41653): { /* je 0x416f6 */ tick(s,UINT32_C(0x41653),6); if((s->flags&ZF)){s->ip=UINT32_C(0x416f6);return;} }
case UINT32_C(0x41659): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x41659),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4165d): { /* je 0x416f6 */ tick(s,UINT32_C(0x4165d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x416f6);return;} }
case UINT32_C(0x41663): { /* cmp dl, 0x59 */ tick(s,UINT32_C(0x41663),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x59),v=alu(s,2,a,b,8); }
case UINT32_C(0x41666): { /* je 0x4168f */ tick(s,UINT32_C(0x41666),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4168f);return;} }
case UINT32_C(0x41668): { /* cmp dl, 0x5a */ tick(s,UINT32_C(0x41668),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4166b): { /* je 0x4168f */ tick(s,UINT32_C(0x4166b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4168f);return;} }
case UINT32_C(0x4166d): { /* cmp dl, 0x5b */ tick(s,UINT32_C(0x4166d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5b),v=alu(s,2,a,b,8); }
case UINT32_C(0x41670): { /* je 0x4168f */ tick(s,UINT32_C(0x41670),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4168f);return;} }
case UINT32_C(0x41672): { /* mov eax, dword ptr [esi + 0x18] */ tick(s,UINT32_C(0x41672),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),32)); }
case UINT32_C(0x41675): { /* mov edx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x41675),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x41678): { /* cmp edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x41678),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4167b): { /* jge 0x4168f */ tick(s,UINT32_C(0x4167b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4168f);return;} }
case UINT32_C(0x4167d): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x4167d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x41680): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x41680),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x41683): { /* mov ebx, 1 */ tick(s,UINT32_C(0x41683),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x41688): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x41688),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4168b): { /* mov ecx, ebx */ tick(s,UINT32_C(0x4168b),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x4168d): { /* jmp 0x4169f */ tick(s,UINT32_C(0x4168d),2); s->ip=UINT32_C(0x4169f);return; }
case UINT32_C(0x4168f): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x4168f),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x41692): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x41692),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x41695): { /* mov ebx, 1 */ tick(s,UINT32_C(0x41695),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4169a): { /* xor ecx, ecx */ tick(s,UINT32_C(0x4169a),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4169c): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x4169c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x4169f): { /* call 0x41bf8 */ tick(s,UINT32_C(0x4169f),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x416a4),32);s->ip=target;return; }
case UINT32_C(0x416a4): { /* mov ebx, dword ptr [0x69804] */ tick(s,UINT32_C(0x416a4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x416aa): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x416aa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x416af): { /* inc ebx */ tick(s,UINT32_C(0x416af),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x416b0): { /* add eax, 0x4e21 */ tick(s,UINT32_C(0x416b0),5); uint32_t a=s->r[0],b=UINT32_C(0x4e21),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x416b5): { /* mov dword ptr [0x69804], ebx */ tick(s,UINT32_C(0x416b5),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[3],32); }
case UINT32_C(0x416bb): { /* call 0x41f1c */ tick(s,UINT32_C(0x416bb),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x416c0),32);s->ip=target;return; }
case UINT32_C(0x416c0): { /* mov edx, eax */ tick(s,UINT32_C(0x416c0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x416c2): { /* mov ebx, eax */ tick(s,UINT32_C(0x416c2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x416c4): { /* call 0x41f80 */ tick(s,UINT32_C(0x416c4),5); uint32_t target=UINT32_C(0x41f80);push(s,UINT32_C(0x416c9),32);s->ip=target;return; }
case UINT32_C(0x416c9): { /* mov eax, edx */ tick(s,UINT32_C(0x416c9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x416cb): { /* call 0x41bc0 */ tick(s,UINT32_C(0x416cb),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x416d0),32);s->ip=target;return; }
case UINT32_C(0x416d0): { /* mov eax, edi */ tick(s,UINT32_C(0x416d0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x416d2): { /* call 0x41bd8 */ tick(s,UINT32_C(0x416d2),5); uint32_t target=UINT32_C(0x41bd8);push(s,UINT32_C(0x416d7),32);s->ip=target;return; }
case UINT32_C(0x416d7): { /* mov dl, byte ptr [edi + 9] */ tick(s,UINT32_C(0x416d7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x416da): { /* cmp dl, 0x13 */ tick(s,UINT32_C(0x416da),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x13),v=alu(s,2,a,b,8); }
case UINT32_C(0x416dd): { /* je 0x416e4 */ tick(s,UINT32_C(0x416dd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x416e4);return;} }
case UINT32_C(0x416df): { /* cmp dl, 0x12 */ tick(s,UINT32_C(0x416df),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,2,a,b,8); }
case UINT32_C(0x416e2): { /* jne 0x416eb */ tick(s,UINT32_C(0x416e2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x416eb);return;} }
case UINT32_C(0x416e4): { /* mov eax, ebx */ tick(s,UINT32_C(0x416e4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x416e6): { /* call 0x41bcc */ tick(s,UINT32_C(0x416e6),5); uint32_t target=UINT32_C(0x41bcc);push(s,UINT32_C(0x416eb),32);s->ip=target;return; }
case UINT32_C(0x416eb): { /* xor eax, eax */ tick(s,UINT32_C(0x416eb),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x416ed): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x416ed),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x416f1): { /* jmp 0x41860 */ tick(s,UINT32_C(0x416f1),5); s->ip=UINT32_C(0x41860);return; }
case UINT32_C(0x416f6): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x416f6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x416f9): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x416f9),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x416fc): { /* mov ebx, 1 */ tick(s,UINT32_C(0x416fc),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x41701): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x41701),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x41704): { /* mov ecx, ebx */ tick(s,UINT32_C(0x41704),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x41706): { /* call 0x41bf8 */ tick(s,UINT32_C(0x41706),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x4170b),32);s->ip=target;return; }
case UINT32_C(0x4170b): { /* test edi, edi */ tick(s,UINT32_C(0x4170b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x4170d): { /* je 0x4186a */ tick(s,UINT32_C(0x4170d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4186a);return;} }
case UINT32_C(0x41713): { /* mov eax, dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x41713),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32)); }
case UINT32_C(0x41716): { /* call 0x41f1c */ tick(s,UINT32_C(0x41716),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x4171b),32);s->ip=target;return; }
case UINT32_C(0x4171b): { /* mov edx, eax */ tick(s,UINT32_C(0x4171b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4171d): { /* call 0x41f80 */ tick(s,UINT32_C(0x4171d),5); uint32_t target=UINT32_C(0x41f80);push(s,UINT32_C(0x41722),32);s->ip=target;return; }
case UINT32_C(0x41722): { /* mov eax, edx */ tick(s,UINT32_C(0x41722),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x41724): { /* call 0x41bc0 */ tick(s,UINT32_C(0x41724),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x41729),32);s->ip=target;return; }
case UINT32_C(0x41729): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x41729),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x4172b): { /* call 0x413ac */ tick(s,UINT32_C(0x4172b),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x41730),32);s->ip=target;return; }
case UINT32_C(0x41730): { /* mov edi, eax */ tick(s,UINT32_C(0x41730),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x41732): { /* mov esi, eax */ tick(s,UINT32_C(0x41732),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41734): { /* call 0x41bd8 */ tick(s,UINT32_C(0x41734),5); uint32_t target=UINT32_C(0x41bd8);push(s,UINT32_C(0x41739),32);s->ip=target;return; }
case UINT32_C(0x41739): { /* xor eax, eax */ tick(s,UINT32_C(0x41739),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4173b): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4173b),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x41740): { /* mov al, byte ptr [edi + 9] */ tick(s,UINT32_C(0x41740),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41743): { /* mov word ptr [ebp - 8], bx */ tick(s,UINT32_C(0x41743),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41747): { /* call 0x41440 */ tick(s,UINT32_C(0x41747),5); uint32_t target=UINT32_C(0x41440);push(s,UINT32_C(0x4174c),32);s->ip=target;return; }
case UINT32_C(0x4174c): { /* test al, al */ tick(s,UINT32_C(0x4174c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4174e): { /* je 0x4175b */ tick(s,UINT32_C(0x4174e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4175b);return;} }
case UINT32_C(0x41750): { /* xor ecx, ecx */ tick(s,UINT32_C(0x41750),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x41752): { /* mov esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x41752),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x41755): { /* mov word ptr [ebp - 8], cx */ tick(s,UINT32_C(0x41755),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41759): { /* jmp 0x41778 */ tick(s,UINT32_C(0x41759),2); s->ip=UINT32_C(0x41778);return; }
case UINT32_C(0x4175b): { /* cmp byte ptr [edi + 9], 0xc8 */ tick(s,UINT32_C(0x4175b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4175f): { /* jne 0x41778 */ tick(s,UINT32_C(0x4175f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41778);return;} }
case UINT32_C(0x41761): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x41761),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x41764): { /* xor edx, edx */ tick(s,UINT32_C(0x41764),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x41766): { /* xor ebx, ebx */ tick(s,UINT32_C(0x41766),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x41768): { /* xor ecx, ecx */ tick(s,UINT32_C(0x41768),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4176a): { /* xor esi, edi */ tick(s,UINT32_C(0x4176a),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4176c): { /* call 0x41bf8 */ tick(s,UINT32_C(0x4176c),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x41771),32);s->ip=target;return; }
case UINT32_C(0x41771): { /* mov word ptr [ebp - 8], si */ tick(s,UINT32_C(0x41771),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41775): { /* mov esi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x41775),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x41778): { /* mov edi, esi */ tick(s,UINT32_C(0x41778),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4177a): { /* jmp 0x41860 */ tick(s,UINT32_C(0x4177a),5); s->ip=UINT32_C(0x41860);return; }
case UINT32_C(0x4177f): { /* cmp dl, 0x1c */ tick(s,UINT32_C(0x4177f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x41782): { /* jb 0x417b0 */ tick(s,UINT32_C(0x41782),2); if((s->flags&CF)){s->ip=UINT32_C(0x417b0);return;} }
case UINT32_C(0x41784): { /* cmp dl, 0x1d */ tick(s,UINT32_C(0x41784),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x41787): { /* jbe 0x4194a */ tick(s,UINT32_C(0x41787),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4194a);return;} }
case UINT32_C(0x4178d): { /* cmp dl, 0x45 */ tick(s,UINT32_C(0x4178d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x41790): { /* jb 0x417a2 */ tick(s,UINT32_C(0x41790),2); if((s->flags&CF)){s->ip=UINT32_C(0x417a2);return;} }
case UINT32_C(0x41792): { /* jbe 0x418e9 */ tick(s,UINT32_C(0x41792),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x418e9);return;} }
case UINT32_C(0x41798): { /* cmp dl, 0xc8 */ tick(s,UINT32_C(0x41798),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4179b): { /* je 0x417d7 */ tick(s,UINT32_C(0x4179b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x417d7);return;} }
case UINT32_C(0x4179d): { /* jmp 0x4196d */ tick(s,UINT32_C(0x4179d),5); s->ip=UINT32_C(0x4196d);return; }
case UINT32_C(0x417a2): { /* cmp dl, 0x3e */ tick(s,UINT32_C(0x417a2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x417a5): { /* je 0x4194a */ tick(s,UINT32_C(0x417a5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4194a);return;} }
case UINT32_C(0x417ab): { /* jmp 0x4196d */ tick(s,UINT32_C(0x417ab),5); s->ip=UINT32_C(0x4196d);return; }
case UINT32_C(0x417b0): { /* cmp dl, 0x14 */ tick(s,UINT32_C(0x417b0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x417b3): { /* jb 0x417c9 */ tick(s,UINT32_C(0x417b3),2); if((s->flags&CF)){s->ip=UINT32_C(0x417c9);return;} }
case UINT32_C(0x417b5): { /* jbe 0x418e9 */ tick(s,UINT32_C(0x417b5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x418e9);return;} }
case UINT32_C(0x417bb): { /* cmp dl, 0x18 */ tick(s,UINT32_C(0x417bb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x18),v=alu(s,2,a,b,8); }
case UINT32_C(0x417be): { /* je 0x4194a */ tick(s,UINT32_C(0x417be),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4194a);return;} }
case UINT32_C(0x417c4): { /* jmp 0x4196d */ tick(s,UINT32_C(0x417c4),5); s->ip=UINT32_C(0x4196d);return; }
case UINT32_C(0x417c9): { /* cmp dl, 0x12 */ tick(s,UINT32_C(0x417c9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x12),v=alu(s,2,a,b,8); }
case UINT32_C(0x417cc): { /* jae 0x418b7 */ tick(s,UINT32_C(0x417cc),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x418b7);return;} }
case UINT32_C(0x417d2): { /* jmp 0x4196d */ tick(s,UINT32_C(0x417d2),5); s->ip=UINT32_C(0x4196d);return; }
case UINT32_C(0x417d7): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x417d7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x417da): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x417da),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x417dd): { /* call 0x41f1c */ tick(s,UINT32_C(0x417dd),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x417e2),32);s->ip=target;return; }
case UINT32_C(0x417e2): { /* xor ebx, ebx */ tick(s,UINT32_C(0x417e2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x417e4): { /* xor ecx, ecx */ tick(s,UINT32_C(0x417e4),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x417e6): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x417e6),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x417e9): { /* call 0x41f80 */ tick(s,UINT32_C(0x417e9),5); uint32_t target=UINT32_C(0x41f80);push(s,UINT32_C(0x417ee),32);s->ip=target;return; }
case UINT32_C(0x417ee): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x417ee),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x417f1): { /* mov eax, esi */ tick(s,UINT32_C(0x417f1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x417f3): { /* call 0x41bf8 */ tick(s,UINT32_C(0x417f3),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x417f8),32);s->ip=target;return; }
case UINT32_C(0x417f8): { /* mov word ptr [ebp - 8], 1 */ tick(s,UINT32_C(0x417f8),6); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),UINT32_C(0x1),16); }
case UINT32_C(0x417fe): { /* mov eax, dword ptr [ebp - 0x10] */ tick(s,UINT32_C(0x417fe),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),32)); }
case UINT32_C(0x41801): { /* call 0x41bc0 */ tick(s,UINT32_C(0x41801),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x41806),32);s->ip=target;return; }
case UINT32_C(0x41806): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x41806),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41808): { /* call 0x413ac */ tick(s,UINT32_C(0x41808),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x4180d),32);s->ip=target;return; }
case UINT32_C(0x4180d): { /* mov esi, eax */ tick(s,UINT32_C(0x4180d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4180f): { /* test eax, eax */ tick(s,UINT32_C(0x4180f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41811): { /* je 0x4185c */ tick(s,UINT32_C(0x41811),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4185c);return;} }
case UINT32_C(0x41817): { /* mov edx, esi */ tick(s,UINT32_C(0x41817),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x41819): { /* call 0x41bd8 */ tick(s,UINT32_C(0x41819),5); uint32_t target=UINT32_C(0x41bd8);push(s,UINT32_C(0x4181e),32);s->ip=target;return; }
case UINT32_C(0x4181e): { /* xor eax, eax */ tick(s,UINT32_C(0x4181e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41820): { /* mov al, byte ptr [edx + 9] */ tick(s,UINT32_C(0x41820),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41823): { /* call 0x41440 */ tick(s,UINT32_C(0x41823),5); uint32_t target=UINT32_C(0x41440);push(s,UINT32_C(0x41828),32);s->ip=target;return; }
case UINT32_C(0x41828): { /* test al, al */ tick(s,UINT32_C(0x41828),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4182a): { /* je 0x4183a */ tick(s,UINT32_C(0x4182a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4183a);return;} }
case UINT32_C(0x4182c): { /* xor edx, edx */ tick(s,UINT32_C(0x4182c),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4182e): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x4182e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x41831): { /* mov word ptr [ebp - 8], dx */ tick(s,UINT32_C(0x41831),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41835): { /* jmp 0x4185a */ tick(s,UINT32_C(0x41835),5); s->ip=UINT32_C(0x4185a);return; }
case UINT32_C(0x4183a): { /* cmp byte ptr [edx + 9], 0xc8 */ tick(s,UINT32_C(0x4183a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4183e): { /* jne 0x4185a */ tick(s,UINT32_C(0x4183e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4185a);return;} }
case UINT32_C(0x41844): { /* mov eax, edx */ tick(s,UINT32_C(0x41844),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x41846): { /* xor ebx, ebx */ tick(s,UINT32_C(0x41846),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x41848): { /* xor ecx, ecx */ tick(s,UINT32_C(0x41848),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x4184a): { /* mov word ptr [ebp - 8], bx */ tick(s,UINT32_C(0x4184a),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4184e): { /* xor edx, edx */ tick(s,UINT32_C(0x4184e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x41850): { /* xor ebx, ebx */ tick(s,UINT32_C(0x41850),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x41852): { /* call 0x41bf8 */ tick(s,UINT32_C(0x41852),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x41857),32);s->ip=target;return; }
case UINT32_C(0x41857): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x41857),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x4185a): { /* mov edi, esi */ tick(s,UINT32_C(0x4185a),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x4185c): { /* test esi, esi */ tick(s,UINT32_C(0x4185c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4185e): { /* je 0x4186a */ tick(s,UINT32_C(0x4185e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4186a);return;} }
case UINT32_C(0x41860): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x41860),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41862): { /* test esi, esi */ tick(s,UINT32_C(0x41862),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x41864): { /* jne 0x41547 */ tick(s,UINT32_C(0x41864),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41547);return;} }
case UINT32_C(0x4186a): { /* call 0x3fc60 */ tick(s,UINT32_C(0x4186a),5); uint32_t target=UINT32_C(0x3fc60);push(s,UINT32_C(0x4186f),32);s->ip=target;return; }
case UINT32_C(0x4186f): { /* mov eax, dword ptr [0x70c08] */ tick(s,UINT32_C(0x4186f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c08))),32)); }
case UINT32_C(0x41874): { /* call 0x42028 */ tick(s,UINT32_C(0x41874),5); uint32_t target=UINT32_C(0x42028);push(s,UINT32_C(0x41879),32);s->ip=target;return; }
case UINT32_C(0x41879): { /* mov eax, dword ptr [0x70c08] */ tick(s,UINT32_C(0x41879),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c08))),32)); }
case UINT32_C(0x4187e): { /* mov ch, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x4187e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x41881): { /* call 0x41db8 */ tick(s,UINT32_C(0x41881),5); uint32_t target=UINT32_C(0x41db8);push(s,UINT32_C(0x41886),32);s->ip=target;return; }
case UINT32_C(0x41886): { /* test ch, ch */ tick(s,UINT32_C(0x41886),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41888): { /* je 0x41894 */ tick(s,UINT32_C(0x41888),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41894);return;} }
case UINT32_C(0x4188a): { /* mov eax, dword ptr [0x70c04] */ tick(s,UINT32_C(0x4188a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c04))),32)); }
case UINT32_C(0x4188f): { /* call 0x4238c */ tick(s,UINT32_C(0x4188f),5); uint32_t target=UINT32_C(0x4238c);push(s,UINT32_C(0x41894),32);s->ip=target;return; }
case UINT32_C(0x41894): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x41894),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4189b): { /* jne 0x418a7 */ tick(s,UINT32_C(0x4189b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x418a7);return;} }
case UINT32_C(0x4189d): { /* mov eax, dword ptr [0x70c04] */ tick(s,UINT32_C(0x4189d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c04))),32)); }
case UINT32_C(0x418a2): { /* call 0x41c4c */ tick(s,UINT32_C(0x418a2),5); uint32_t target=UINT32_C(0x41c4c);push(s,UINT32_C(0x418a7),32);s->ip=target;return; }
case UINT32_C(0x418a7): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x418a7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x418aa): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x418aa),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x418af): { /* mov esp, ebp */ tick(s,UINT32_C(0x418af),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x418b1): { /* pop ebp */ tick(s,UINT32_C(0x418b1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x418b2): { /* pop edi */ tick(s,UINT32_C(0x418b2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x418b3): { /* pop esi */ tick(s,UINT32_C(0x418b3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x418b4): { /* pop ecx */ tick(s,UINT32_C(0x418b4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x418b5): { /* pop ebx */ tick(s,UINT32_C(0x418b5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x418b6): { /* ret  */ tick(s,UINT32_C(0x418b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x418b7): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x418b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x418ba): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x418ba),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x418bd): { /* call 0x41f1c */ tick(s,UINT32_C(0x418bd),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x418c2),32);s->ip=target;return; }
case UINT32_C(0x418c2): { /* call 0x41f80 */ tick(s,UINT32_C(0x418c2),5); uint32_t target=UINT32_C(0x41f80);push(s,UINT32_C(0x418c7),32);s->ip=target;return; }
case UINT32_C(0x418c7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x418c7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x418c9): { /* xor ecx, ecx */ tick(s,UINT32_C(0x418c9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x418cb): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x418cb),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x418ce): { /* mov eax, esi */ tick(s,UINT32_C(0x418ce),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x418d0): { /* mov edi, esi */ tick(s,UINT32_C(0x418d0),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x418d2): { /* call 0x41bf8 */ tick(s,UINT32_C(0x418d2),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x418d7),32);s->ip=target;return; }
case UINT32_C(0x418d7): { /* xor eax, eax */ tick(s,UINT32_C(0x418d7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x418d9): { /* xor ecx, ecx */ tick(s,UINT32_C(0x418d9),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x418db): { /* call 0x41bc0 */ tick(s,UINT32_C(0x418db),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x418e0),32);s->ip=target;return; }
case UINT32_C(0x418e0): { /* mov word ptr [ebp - 8], cx */ tick(s,UINT32_C(0x418e0),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x418e4): { /* jmp 0x4185c */ tick(s,UINT32_C(0x418e4),5); s->ip=UINT32_C(0x4185c);return; }
case UINT32_C(0x418e9): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x418e9),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x418ec): { /* mov eax, esi */ tick(s,UINT32_C(0x418ec),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x418ee): { /* xor ebx, ebx */ tick(s,UINT32_C(0x418ee),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x418f0): { /* xor ecx, ecx */ tick(s,UINT32_C(0x418f0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x418f2): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x418f2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x418f5): { /* call 0x41bf8 */ tick(s,UINT32_C(0x418f5),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x418fa),32);s->ip=target;return; }
case UINT32_C(0x418fa): { /* xor eax, eax */ tick(s,UINT32_C(0x418fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x418fc): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x418fc),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41900): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x41900),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41902): { /* call 0x413d4 */ tick(s,UINT32_C(0x41902),5); uint32_t target=UINT32_C(0x413d4);push(s,UINT32_C(0x41907),32);s->ip=target;return; }
case UINT32_C(0x41907): { /* test eax, eax */ tick(s,UINT32_C(0x41907),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41909): { /* je 0x4185c */ tick(s,UINT32_C(0x41909),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4185c);return;} }
case UINT32_C(0x4190f): { /* cmp byte ptr [eax + 9], 0xc8 */ tick(s,UINT32_C(0x4190f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x41913): { /* jne 0x4185c */ tick(s,UINT32_C(0x41913),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4185c);return;} }
case UINT32_C(0x41919): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x41919),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4191b): { /* cmp byte ptr [eax + 9], 0xd4 */ tick(s,UINT32_C(0x4191b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4191f): { /* jne 0x4185c */ tick(s,UINT32_C(0x4191f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4185c);return;} }
case UINT32_C(0x41925): { /* mov esi, eax */ tick(s,UINT32_C(0x41925),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41927): { /* cmp byte ptr [esi + 9], 0xd4 */ tick(s,UINT32_C(0x41927),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x4192b): { /* jne 0x4193e */ tick(s,UINT32_C(0x4192b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4193e);return;} }
case UINT32_C(0x4192d): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x4192d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x41930): { /* call 0x41f1c */ tick(s,UINT32_C(0x41930),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x41935),32);s->ip=target;return; }
case UINT32_C(0x41935): { /* call 0x41f80 */ tick(s,UINT32_C(0x41935),5); uint32_t target=UINT32_C(0x41f80);push(s,UINT32_C(0x4193a),32);s->ip=target;return; }
case UINT32_C(0x4193a): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x4193a),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x4193c): { /* jmp 0x41927 */ tick(s,UINT32_C(0x4193c),2); s->ip=UINT32_C(0x41927);return; }
case UINT32_C(0x4193e): { /* xor eax, eax */ tick(s,UINT32_C(0x4193e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41940): { /* call 0x41bc0 */ tick(s,UINT32_C(0x41940),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x41945),32);s->ip=target;return; }
case UINT32_C(0x41945): { /* jmp 0x4185c */ tick(s,UINT32_C(0x41945),5); s->ip=UINT32_C(0x4185c);return; }
case UINT32_C(0x4194a): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x4194a),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x4194d): { /* mov eax, esi */ tick(s,UINT32_C(0x4194d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x4194f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4194f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x41951): { /* xor ecx, ecx */ tick(s,UINT32_C(0x41951),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x41953): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x41953),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x41956): { /* call 0x41bf8 */ tick(s,UINT32_C(0x41956),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x4195b),32);s->ip=target;return; }
case UINT32_C(0x4195b): { /* xor eax, eax */ tick(s,UINT32_C(0x4195b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4195d): { /* xor edx, edx */ tick(s,UINT32_C(0x4195d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4195f): { /* call 0x41bc0 */ tick(s,UINT32_C(0x4195f),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x41964),32);s->ip=target;return; }
case UINT32_C(0x41964): { /* mov word ptr [ebp - 8], dx */ tick(s,UINT32_C(0x41964),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41968): { /* jmp 0x4185c */ tick(s,UINT32_C(0x41968),5); s->ip=UINT32_C(0x4185c);return; }
case UINT32_C(0x4196d): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4196d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x4196f): { /* mov bl, dl */ tick(s,UINT32_C(0x4196f),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41971): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x41971),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x41978): { /* sub eax, ebx */ tick(s,UINT32_C(0x41978),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4197a): { /* mov dh, byte ptr [eax + 0x6ade0] */ tick(s,UINT32_C(0x4197a),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ade0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x41980): { /* cmp dh, 3 */ tick(s,UINT32_C(0x41980),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x41983): { /* je 0x41994 */ tick(s,UINT32_C(0x41983),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41994);return;} }
case UINT32_C(0x41985): { /* mov eax, ebx */ tick(s,UINT32_C(0x41985),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41987): { /* call 0x53458 */ tick(s,UINT32_C(0x41987),5); uint32_t target=UINT32_C(0x53458);push(s,UINT32_C(0x4198c),32);s->ip=target;return; }
case UINT32_C(0x4198c): { /* test eax, eax */ tick(s,UINT32_C(0x4198c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4198e): { /* je 0x4185a */ tick(s,UINT32_C(0x4198e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4185a);return;} }
case UINT32_C(0x41994): { /* xor eax, eax */ tick(s,UINT32_C(0x41994),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41996): { /* mov al, dl */ tick(s,UINT32_C(0x41996),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41998): { /* call 0x53458 */ tick(s,UINT32_C(0x41998),5); uint32_t target=UINT32_C(0x53458);push(s,UINT32_C(0x4199d),32);s->ip=target;return; }
case UINT32_C(0x4199d): { /* test eax, eax */ tick(s,UINT32_C(0x4199d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4199f): { /* je 0x41a12 */ tick(s,UINT32_C(0x4199f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41a12);return;} }
case UINT32_C(0x419a5): { /* mov ebx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x419a5),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x419a8): { /* dec bx */ tick(s,UINT32_C(0x419a8),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x419aa): { /* mov word ptr [ebp - 8], bx */ tick(s,UINT32_C(0x419aa),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x419ae): { /* je 0x419f6 */ tick(s,UINT32_C(0x419ae),2); if((s->flags&ZF)){s->ip=UINT32_C(0x419f6);return;} }
case UINT32_C(0x419b0): { /* cmp dl, 0x2a */ tick(s,UINT32_C(0x419b0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x419b3): { /* jne 0x419c7 */ tick(s,UINT32_C(0x419b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x419c7);return;} }
case UINT32_C(0x419b5): { /* cmp byte ptr [edi + 9], 0x2b */ tick(s,UINT32_C(0x419b5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x419b9): { /* jne 0x419c7 */ tick(s,UINT32_C(0x419b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x419c7);return;} }
case UINT32_C(0x419bb): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x419bb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x419be): { /* call 0x413c0 */ tick(s,UINT32_C(0x419be),5); uint32_t target=UINT32_C(0x413c0);push(s,UINT32_C(0x419c3),32);s->ip=target;return; }
case UINT32_C(0x419c3): { /* mov edi, eax */ tick(s,UINT32_C(0x419c3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x419c5): { /* jmp 0x419f6 */ tick(s,UINT32_C(0x419c5),2); s->ip=UINT32_C(0x419f6);return; }
case UINT32_C(0x419c7): { /* cmp dl, 0x51 */ tick(s,UINT32_C(0x419c7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x419ca): { /* je 0x419d8 */ tick(s,UINT32_C(0x419ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x419d8);return;} }
case UINT32_C(0x419cc): { /* je 0x419d8 */ tick(s,UINT32_C(0x419cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x419d8);return;} }
case UINT32_C(0x419ce): { /* cmp dl, 0x5e */ tick(s,UINT32_C(0x419ce),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x419d1): { /* jb 0x419ea */ tick(s,UINT32_C(0x419d1),2); if((s->flags&CF)){s->ip=UINT32_C(0x419ea);return;} }
case UINT32_C(0x419d3): { /* cmp dl, 0x68 */ tick(s,UINT32_C(0x419d3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x419d6): { /* ja 0x419ea */ tick(s,UINT32_C(0x419d6),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x419ea);return;} }
case UINT32_C(0x419d8): { /* cmp byte ptr [edi + 9], 0x2d */ tick(s,UINT32_C(0x419d8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[7])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x419dc): { /* jne 0x419ea */ tick(s,UINT32_C(0x419dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x419ea);return;} }
case UINT32_C(0x419de): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x419de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x419e1): { /* call 0x413c0 */ tick(s,UINT32_C(0x419e1),5); uint32_t target=UINT32_C(0x413c0);push(s,UINT32_C(0x419e6),32);s->ip=target;return; }
case UINT32_C(0x419e6): { /* mov edi, eax */ tick(s,UINT32_C(0x419e6),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x419e8): { /* jmp 0x419f6 */ tick(s,UINT32_C(0x419e8),2); s->ip=UINT32_C(0x419f6);return; }
case UINT32_C(0x419ea): { /* mov eax, dword ptr [edi + 4] */ tick(s,UINT32_C(0x419ea),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x419ed): { /* call 0x413c0 */ tick(s,UINT32_C(0x419ed),5); uint32_t target=UINT32_C(0x413c0);push(s,UINT32_C(0x419f2),32);s->ip=target;return; }
case UINT32_C(0x419f2): { /* mov edi, eax */ tick(s,UINT32_C(0x419f2),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x419f4): { /* jmp 0x419a5 */ tick(s,UINT32_C(0x419f4),2); s->ip=UINT32_C(0x419a5);return; }
case UINT32_C(0x419f6): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x419f6),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x419f9): { /* mov eax, edi */ tick(s,UINT32_C(0x419f9),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x419fb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x419fb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x419fd): { /* xor ecx, ecx */ tick(s,UINT32_C(0x419fd),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x419ff): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x419ff),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x41a02): { /* call 0x41bf8 */ tick(s,UINT32_C(0x41a02),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x41a07),32);s->ip=target;return; }
case UINT32_C(0x41a07): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x41a07),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41a09): { /* call 0x413ac */ tick(s,UINT32_C(0x41a09),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x41a0e),32);s->ip=target;return; }
case UINT32_C(0x41a0e): { /* mov esi, eax */ tick(s,UINT32_C(0x41a0e),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41a10): { /* jmp 0x41a23 */ tick(s,UINT32_C(0x41a10),2); s->ip=UINT32_C(0x41a23);return; }
case UINT32_C(0x41a12): { /* mov edx, dword ptr [ebp - 0xa] */ tick(s,UINT32_C(0x41a12),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff6) + s->r[5])),32)); }
case UINT32_C(0x41a15): { /* mov eax, edi */ tick(s,UINT32_C(0x41a15),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x41a17): { /* xor ebx, ebx */ tick(s,UINT32_C(0x41a17),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x41a19): { /* xor ecx, ecx */ tick(s,UINT32_C(0x41a19),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x41a1b): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x41a1b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x41a1e): { /* call 0x41bf8 */ tick(s,UINT32_C(0x41a1e),5); uint32_t target=UINT32_C(0x41bf8);push(s,UINT32_C(0x41a23),32);s->ip=target;return; }
case UINT32_C(0x41a23): { /* mov eax, esi */ tick(s,UINT32_C(0x41a23),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x41a25): { /* call 0x413ac */ tick(s,UINT32_C(0x41a25),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x41a2a),32);s->ip=target;return; }
case UINT32_C(0x41a2a): { /* mov esi, eax */ tick(s,UINT32_C(0x41a2a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41a2c): { /* test eax, eax */ tick(s,UINT32_C(0x41a2c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41a2e): { /* je 0x4185c */ tick(s,UINT32_C(0x41a2e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4185c);return;} }
case UINT32_C(0x41a34): { /* test esi, esi */ tick(s,UINT32_C(0x41a34),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x41a36): { /* je 0x41a58 */ tick(s,UINT32_C(0x41a36),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41a58);return;} }
case UINT32_C(0x41a38): { /* mov cl, byte ptr [esi + 9] */ tick(s,UINT32_C(0x41a38),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41a3b): { /* cmp cl, 0xc8 */ tick(s,UINT32_C(0x41a3b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8); }
case UINT32_C(0x41a3e): { /* je 0x41a4d */ tick(s,UINT32_C(0x41a3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41a4d);return;} }
case UINT32_C(0x41a40): { /* xor eax, eax */ tick(s,UINT32_C(0x41a40),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41a42): { /* mov al, cl */ tick(s,UINT32_C(0x41a42),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[1] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41a44): { /* call 0x41440 */ tick(s,UINT32_C(0x41a44),5); uint32_t target=UINT32_C(0x41440);push(s,UINT32_C(0x41a49),32);s->ip=target;return; }
case UINT32_C(0x41a49): { /* test al, al */ tick(s,UINT32_C(0x41a49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41a4b): { /* je 0x41a58 */ tick(s,UINT32_C(0x41a4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41a58);return;} }
case UINT32_C(0x41a4d): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x41a4d),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41a4f): { /* call 0x413ac */ tick(s,UINT32_C(0x41a4f),5); uint32_t target=UINT32_C(0x413ac);push(s,UINT32_C(0x41a54),32);s->ip=target;return; }
case UINT32_C(0x41a54): { /* mov esi, eax */ tick(s,UINT32_C(0x41a54),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41a56): { /* jmp 0x41a34 */ tick(s,UINT32_C(0x41a56),2); s->ip=UINT32_C(0x41a34);return; }
case UINT32_C(0x41a58): { /* test esi, esi */ tick(s,UINT32_C(0x41a58),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x41a5a): { /* je 0x4185c */ tick(s,UINT32_C(0x41a5a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4185c);return;} }
case UINT32_C(0x41a60): { /* mov edi, dword ptr [0x69804] */ tick(s,UINT32_C(0x41a60),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x41a66): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x41a66),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x41a6b): { /* inc edi */ tick(s,UINT32_C(0x41a6b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x41a6c): { /* add eax, 0x4e21 */ tick(s,UINT32_C(0x41a6c),5); uint32_t a=s->r[0],b=UINT32_C(0x4e21),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41a71): { /* mov dword ptr [0x69804], edi */ tick(s,UINT32_C(0x41a71),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[7],32); }
case UINT32_C(0x41a77): { /* call 0x41f1c */ tick(s,UINT32_C(0x41a77),5); uint32_t target=UINT32_C(0x41f1c);push(s,UINT32_C(0x41a7c),32);s->ip=target;return; }
case UINT32_C(0x41a7c): { /* mov edx, eax */ tick(s,UINT32_C(0x41a7c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x41a7e): { /* call 0x41f80 */ tick(s,UINT32_C(0x41a7e),5); uint32_t target=UINT32_C(0x41f80);push(s,UINT32_C(0x41a83),32);s->ip=target;return; }
case UINT32_C(0x41a83): { /* mov eax, edx */ tick(s,UINT32_C(0x41a83),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x41a85): { /* call 0x41bc0 */ tick(s,UINT32_C(0x41a85),5); uint32_t target=UINT32_C(0x41bc0);push(s,UINT32_C(0x41a8a),32);s->ip=target;return; }
case UINT32_C(0x41a8a): { /* mov eax, esi */ tick(s,UINT32_C(0x41a8a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x41a8c): { /* call 0x41bd8 */ tick(s,UINT32_C(0x41a8c),5); uint32_t target=UINT32_C(0x41bd8);push(s,UINT32_C(0x41a91),32);s->ip=target;return; }
case UINT32_C(0x41a91): { /* xor eax, eax */ tick(s,UINT32_C(0x41a91),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41a93): { /* mov edi, esi */ tick(s,UINT32_C(0x41a93),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x41a95): { /* mov word ptr [ebp - 8], ax */ tick(s,UINT32_C(0x41a95),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41a99): { /* jmp 0x41860 */ tick(s,UINT32_C(0x41a99),5); s->ip=UINT32_C(0x41860);return; }
case UINT32_C(0x41aa0): { /* push esi */ tick(s,UINT32_C(0x41aa0),1); push(s,s->r[6],32); }
case UINT32_C(0x41aa1): { /* push edi */ tick(s,UINT32_C(0x41aa1),1); push(s,s->r[7],32); }
case UINT32_C(0x41aa2): { /* push ebp */ tick(s,UINT32_C(0x41aa2),1); push(s,s->r[5],32); }
case UINT32_C(0x41aa3): { /* mov ebp, esp */ tick(s,UINT32_C(0x41aa3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41aa5): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x41aa5),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41aa8): { /* mov esi, eax */ tick(s,UINT32_C(0x41aa8),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41aaa): { /* mov edi, edx */ tick(s,UINT32_C(0x41aaa),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x41aac): { /* mov dword ptr [ebp - 8], ebx */ tick(s,UINT32_C(0x41aac),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[3],32); }
case UINT32_C(0x41aaf): { /* call 0x40ad0 */ tick(s,UINT32_C(0x41aaf),5); uint32_t target=UINT32_C(0x40ad0);push(s,UINT32_C(0x41ab4),32);s->ip=target;return; }
case UINT32_C(0x41ab4): { /* mov dword ptr [ebp - 4], esi */ tick(s,UINT32_C(0x41ab4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[6],32); }
case UINT32_C(0x41ab7): { /* cmp esi, edi */ tick(s,UINT32_C(0x41ab7),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x41ab9): { /* je 0x41b51 */ tick(s,UINT32_C(0x41ab9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41b51);return;} }
case UINT32_C(0x41abf): { /* xor ebx, ebx */ tick(s,UINT32_C(0x41abf),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x41ac1): { /* mov bl, byte ptr [esi + 9] */ tick(s,UINT32_C(0x41ac1),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41ac4): { /* mov eax, ebx */ tick(s,UINT32_C(0x41ac4),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41ac6): { /* call 0x41430 */ tick(s,UINT32_C(0x41ac6),5); uint32_t target=UINT32_C(0x41430);push(s,UINT32_C(0x41acb),32);s->ip=target;return; }
case UINT32_C(0x41acb): { /* test al, al */ tick(s,UINT32_C(0x41acb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41acd): { /* je 0x41ad5 */ tick(s,UINT32_C(0x41acd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41ad5);return;} }
case UINT32_C(0x41acf): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x41acf),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41ad1): { /* cmp esi, edi */ tick(s,UINT32_C(0x41ad1),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x41ad3): { /* jne 0x41abf */ tick(s,UINT32_C(0x41ad3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41abf);return;} }
case UINT32_C(0x41ad5): { /* cmp esi, edi */ tick(s,UINT32_C(0x41ad5),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x41ad7): { /* je 0x41b51 */ tick(s,UINT32_C(0x41ad7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41b51);return;} }
case UINT32_C(0x41ad9): { /* mov eax, ebx */ tick(s,UINT32_C(0x41ad9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41adb): { /* call 0x53458 */ tick(s,UINT32_C(0x41adb),5); uint32_t target=UINT32_C(0x53458);push(s,UINT32_C(0x41ae0),32);s->ip=target;return; }
case UINT32_C(0x41ae0): { /* test eax, eax */ tick(s,UINT32_C(0x41ae0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41ae2): { /* jne 0x41baa */ tick(s,UINT32_C(0x41ae2),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41baa);return;} }
case UINT32_C(0x41ae8): { /* mov eax, dword ptr [0x70b30] */ tick(s,UINT32_C(0x41ae8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b30))),32)); }
case UINT32_C(0x41aed): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x41aed),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x41af0): { /* mov eax, dword ptr [0x70b2c] */ tick(s,UINT32_C(0x41af0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b2c))),32)); }
case UINT32_C(0x41af5): { /* lea edx, [ebp - 0x20] */ tick(s,UINT32_C(0x41af5),3); s->r[2]=((UINT32_C(0xffffffe0) + s->r[5])); }
case UINT32_C(0x41af8): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x41af8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x41afb): { /* mov eax, esi */ tick(s,UINT32_C(0x41afb),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x41afd): { /* call 0x539f8 */ tick(s,UINT32_C(0x41afd),5); uint32_t target=UINT32_C(0x539f8);push(s,UINT32_C(0x41b02),32);s->ip=target;return; }
case UINT32_C(0x41b02): { /* mov eax, ebx */ tick(s,UINT32_C(0x41b02),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41b04): { /* call 0x5343c */ tick(s,UINT32_C(0x41b04),5); uint32_t target=UINT32_C(0x5343c);push(s,UINT32_C(0x41b09),32);s->ip=target;return; }
case UINT32_C(0x41b09): { /* mov edx, dword ptr [ebp - 0xe] */ tick(s,UINT32_C(0x41b09),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff2) + s->r[5])),32)); }
case UINT32_C(0x41b0c): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x41b0c),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x41b0f): { /* push edx */ tick(s,UINT32_C(0x41b0f),1); push(s,s->r[2],32); }
case UINT32_C(0x41b10): { /* cbw  */ tick(s,UINT32_C(0x41b10),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41b12): { /* cwde  */ tick(s,UINT32_C(0x41b12),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x41b13): { /* push eax */ tick(s,UINT32_C(0x41b13),1); push(s,s->r[0],32); }
case UINT32_C(0x41b14): { /* mov eax, dword ptr [ebp - 0x11] */ tick(s,UINT32_C(0x41b14),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffef) + s->r[5])),32)); }
case UINT32_C(0x41b17): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x41b17),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x41b1a): { /* push eax */ tick(s,UINT32_C(0x41b1a),1); push(s,s->r[0],32); }
case UINT32_C(0x41b1b): { /* mov eax, dword ptr [ebp - 0x12] */ tick(s,UINT32_C(0x41b1b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5])),32)); }
case UINT32_C(0x41b1e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x41b1e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x41b21): { /* push eax */ tick(s,UINT32_C(0x41b21),1); push(s,s->r[0],32); }
case UINT32_C(0x41b22): { /* mov eax, dword ptr [ebp - 0x13] */ tick(s,UINT32_C(0x41b22),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffed) + s->r[5])),32)); }
case UINT32_C(0x41b25): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x41b25),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x41b28): { /* push eax */ tick(s,UINT32_C(0x41b28),1); push(s,s->r[0],32); }
case UINT32_C(0x41b29): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x41b29),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x41b2c): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x41b2c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x41b2f): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x41b2f),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x41b32): { /* push eax */ tick(s,UINT32_C(0x41b32),1); push(s,s->r[0],32); }
case UINT32_C(0x41b33): { /* mov eax, dword ptr [ebp - 0x16] */ tick(s,UINT32_C(0x41b33),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),32)); }
case UINT32_C(0x41b36): { /* mov ecx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x41b36),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x41b39): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x41b39),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x41b3c): { /* mov edx, dword ptr [ebp - 0x22] */ tick(s,UINT32_C(0x41b3c),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffde) + s->r[5])),32)); }
case UINT32_C(0x41b3f): { /* push eax */ tick(s,UINT32_C(0x41b3f),1); push(s,s->r[0],32); }
case UINT32_C(0x41b40): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x41b40),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x41b43): { /* mov eax, esi */ tick(s,UINT32_C(0x41b43),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x41b45): { /* call 0x40140 */ tick(s,UINT32_C(0x41b45),5); uint32_t target=UINT32_C(0x40140);push(s,UINT32_C(0x41b4a),32);s->ip=target;return; }
case UINT32_C(0x41b4a): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x41b4a),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41b4c): { /* jmp 0x41ab7 */ tick(s,UINT32_C(0x41b4c),5); s->ip=UINT32_C(0x41ab7);return; }
case UINT32_C(0x41b51): { /* mov eax, dword ptr [ebp + 0xd] */ tick(s,UINT32_C(0x41b51),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xd) + s->r[5])),32)); }
case UINT32_C(0x41b54): { /* mov ebx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x41b54),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x41b57): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x41b57),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x41b5a): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x41b5a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x41b5d): { /* call 0x404e4 */ tick(s,UINT32_C(0x41b5d),5); uint32_t target=UINT32_C(0x404e4);push(s,UINT32_C(0x41b62),32);s->ip=target;return; }
case UINT32_C(0x41b62): { /* test al, al */ tick(s,UINT32_C(0x41b62),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41b64): { /* je 0x41baa */ tick(s,UINT32_C(0x41b64),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41baa);return;} }
case UINT32_C(0x41b66): { /* call 0x40264 */ tick(s,UINT32_C(0x41b66),5); uint32_t target=UINT32_C(0x40264);push(s,UINT32_C(0x41b6b),32);s->ip=target;return; }
case UINT32_C(0x41b6b): { /* mov edx, eax */ tick(s,UINT32_C(0x41b6b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x41b6d): { /* mov esi, eax */ tick(s,UINT32_C(0x41b6d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41b6f): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x41b6f),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x41b72): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x41b72),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x41b74): { /* mov dword ptr [ebx], esi */ tick(s,UINT32_C(0x41b74),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[6],32); }
case UINT32_C(0x41b76): { /* mov dword ptr [esi + 4], ebx */ tick(s,UINT32_C(0x41b76),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[3],32); }
case UINT32_C(0x41b79): { /* test esi, esi */ tick(s,UINT32_C(0x41b79),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x41b7b): { /* je 0x41b98 */ tick(s,UINT32_C(0x41b7b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41b98);return;} }
case UINT32_C(0x41b7d): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x41b7d),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41b7f): { /* cmp edi, edx */ tick(s,UINT32_C(0x41b7f),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x41b81): { /* je 0x41b98 */ tick(s,UINT32_C(0x41b81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41b98);return;} }
case UINT32_C(0x41b83): { /* mov al, byte ptr [edx + 9] */ tick(s,UINT32_C(0x41b83),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41b86): { /* and eax, 0xff */ tick(s,UINT32_C(0x41b86),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41b8b): { /* call 0x41430 */ tick(s,UINT32_C(0x41b8b),5); uint32_t target=UINT32_C(0x41430);push(s,UINT32_C(0x41b90),32);s->ip=target;return; }
case UINT32_C(0x41b90): { /* test al, al */ tick(s,UINT32_C(0x41b90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41b92): { /* je 0x41b98 */ tick(s,UINT32_C(0x41b92),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41b98);return;} }
case UINT32_C(0x41b94): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x41b94),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x41b96): { /* jmp 0x41b79 */ tick(s,UINT32_C(0x41b96),2); s->ip=UINT32_C(0x41b79);return; }
case UINT32_C(0x41b98): { /* call 0x40264 */ tick(s,UINT32_C(0x41b98),5); uint32_t target=UINT32_C(0x40264);push(s,UINT32_C(0x41b9d),32);s->ip=target;return; }
case UINT32_C(0x41b9d): { /* mov ebx, esi */ tick(s,UINT32_C(0x41b9d),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x41b9f): { /* mov esi, eax */ tick(s,UINT32_C(0x41b9f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41ba1): { /* test eax, eax */ tick(s,UINT32_C(0x41ba1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41ba3): { /* jne 0x41b74 */ tick(s,UINT32_C(0x41ba3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41b74);return;} }
case UINT32_C(0x41ba5): { /* mov dword ptr [ebx], edi */ tick(s,UINT32_C(0x41ba5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[7],32); }
case UINT32_C(0x41ba7): { /* mov dword ptr [edi + 4], ebx */ tick(s,UINT32_C(0x41ba7),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[3],32); }
case UINT32_C(0x41baa): { /* mov esp, ebp */ tick(s,UINT32_C(0x41baa),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x41bac): { /* pop ebp */ tick(s,UINT32_C(0x41bac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41bad): { /* pop edi */ tick(s,UINT32_C(0x41bad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x41bae): { /* pop esi */ tick(s,UINT32_C(0x41bae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x41baf): { /* ret 4 */ tick(s,UINT32_C(0x41baf),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x41bc0): { /* push ebp */ tick(s,UINT32_C(0x41bc0),1); push(s,s->r[5],32); }
case UINT32_C(0x41bc1): { /* mov ebp, esp */ tick(s,UINT32_C(0x41bc1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41bc3): { /* mov dword ptr [0x707a0], eax */ tick(s,UINT32_C(0x41bc3),5); wr(s,(sb(s,3)+(UINT32_C(0x707a0))),s->r[0],32); }
case UINT32_C(0x41bc8): { /* pop ebp */ tick(s,UINT32_C(0x41bc8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41bc9): { /* ret  */ tick(s,UINT32_C(0x41bc9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41bcc): { /* push ebp */ tick(s,UINT32_C(0x41bcc),1); push(s,s->r[5],32); }
case UINT32_C(0x41bcd): { /* mov ebp, esp */ tick(s,UINT32_C(0x41bcd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41bcf): { /* mov byte ptr [eax + 0x1e], 1 */ tick(s,UINT32_C(0x41bcf),4); wr(s,(sb(s,3)+(UINT32_C(0x1e) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x41bd3): { /* pop ebp */ tick(s,UINT32_C(0x41bd3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41bd4): { /* ret  */ tick(s,UINT32_C(0x41bd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41bd8): { /* push edx */ tick(s,UINT32_C(0x41bd8),1); push(s,s->r[2],32); }
case UINT32_C(0x41bd9): { /* push ebp */ tick(s,UINT32_C(0x41bd9),1); push(s,s->r[5],32); }
case UINT32_C(0x41bda): { /* mov ebp, esp */ tick(s,UINT32_C(0x41bda),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41bdc): { /* mov edx, dword ptr [0x707a0] */ tick(s,UINT32_C(0x41bdc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x707a0))),32)); }
case UINT32_C(0x41be2): { /* test edx, edx */ tick(s,UINT32_C(0x41be2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x41be4): { /* je 0x41bf2 */ tick(s,UINT32_C(0x41be4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41bf2);return;} }
case UINT32_C(0x41be6): { /* cmp dword ptr [edx + 8], 0 */ tick(s,UINT32_C(0x41be6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41bea): { /* jne 0x41bf2 */ tick(s,UINT32_C(0x41bea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41bf2);return;} }
case UINT32_C(0x41bec): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x41bec),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41bef): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x41bef),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41bf2): { /* pop ebp */ tick(s,UINT32_C(0x41bf2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41bf3): { /* pop edx */ tick(s,UINT32_C(0x41bf3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41bf4): { /* ret  */ tick(s,UINT32_C(0x41bf4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41bf8): { /* push esi */ tick(s,UINT32_C(0x41bf8),1); push(s,s->r[6],32); }
case UINT32_C(0x41bf9): { /* push edi */ tick(s,UINT32_C(0x41bf9),1); push(s,s->r[7],32); }
case UINT32_C(0x41bfa): { /* push ebp */ tick(s,UINT32_C(0x41bfa),1); push(s,s->r[5],32); }
case UINT32_C(0x41bfb): { /* mov ebp, esp */ tick(s,UINT32_C(0x41bfb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41bfd): { /* mov edi, dword ptr [0x707a0] */ tick(s,UINT32_C(0x41bfd),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x707a0))),32)); }
case UINT32_C(0x41c03): { /* mov esi, eax */ tick(s,UINT32_C(0x41c03),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x41c05): { /* test edi, edi */ tick(s,UINT32_C(0x41c05),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x41c07): { /* je 0x41c34 */ tick(s,UINT32_C(0x41c07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41c34);return;} }
case UINT32_C(0x41c09): { /* mov dword ptr [edi + 0xc], esi */ tick(s,UINT32_C(0x41c09),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[6],32); }
case UINT32_C(0x41c0c): { /* mov word ptr [edi + 0x30], dx */ tick(s,UINT32_C(0x41c0c),4); wr(s,(sb(s,3)+(UINT32_C(0x30) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41c10): { /* mov byte ptr [edi + 0x32], bl */ tick(s,UINT32_C(0x41c10),3); wr(s,(sb(s,3)+(UINT32_C(0x32) + s->r[7])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41c13): { /* mov eax, edi */ tick(s,UINT32_C(0x41c13),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x41c15): { /* mov byte ptr [edi + 0x1a], cl */ tick(s,UINT32_C(0x41c15),3); wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[7])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41c18): { /* test dx, dx */ tick(s,UINT32_C(0x41c18),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x41c1b): { /* jne 0x41c23 */ tick(s,UINT32_C(0x41c1b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41c23);return;} }
case UINT32_C(0x41c1d): { /* mov esi, dword ptr [edi + 8] */ tick(s,UINT32_C(0x41c1d),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7])),32)); }
case UINT32_C(0x41c20): { /* mov dword ptr [edi + 0xc], esi */ tick(s,UINT32_C(0x41c20),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),s->r[6],32); }
case UINT32_C(0x41c23): { /* xor ah, ah */ tick(s,UINT32_C(0x41c23),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x41c25): { /* mov dl, byte ptr [0x707a9] */ tick(s,UINT32_C(0x41c25),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x707a9))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41c2b): { /* mov byte ptr [0x707a9], ah */ tick(s,UINT32_C(0x41c2b),6); wr(s,(sb(s,3)+(UINT32_C(0x707a9))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x41c31): { /* mov byte ptr [edi + 0x33], dl */ tick(s,UINT32_C(0x41c31),3); wr(s,(sb(s,3)+(UINT32_C(0x33) + s->r[7])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41c34): { /* mov dword ptr [0x707a0], edi */ tick(s,UINT32_C(0x41c34),6); wr(s,(sb(s,3)+(UINT32_C(0x707a0))),s->r[7],32); }
case UINT32_C(0x41c3a): { /* pop ebp */ tick(s,UINT32_C(0x41c3a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41c3b): { /* pop edi */ tick(s,UINT32_C(0x41c3b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x41c3c): { /* pop esi */ tick(s,UINT32_C(0x41c3c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x41c3d): { /* ret  */ tick(s,UINT32_C(0x41c3d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41c4c): { /* push ebx */ tick(s,UINT32_C(0x41c4c),1); push(s,s->r[3],32); }
case UINT32_C(0x41c4d): { /* push ecx */ tick(s,UINT32_C(0x41c4d),1); push(s,s->r[1],32); }
case UINT32_C(0x41c4e): { /* push edx */ tick(s,UINT32_C(0x41c4e),1); push(s,s->r[2],32); }
case UINT32_C(0x41c4f): { /* push esi */ tick(s,UINT32_C(0x41c4f),1); push(s,s->r[6],32); }
case UINT32_C(0x41c50): { /* push edi */ tick(s,UINT32_C(0x41c50),1); push(s,s->r[7],32); }
case UINT32_C(0x41c51): { /* push ebp */ tick(s,UINT32_C(0x41c51),1); push(s,s->r[5],32); }
case UINT32_C(0x41c52): { /* mov ebp, esp */ tick(s,UINT32_C(0x41c52),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41c54): { /* mov ebx, eax */ tick(s,UINT32_C(0x41c54),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41c56): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x41c56),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41c5d): { /* jne 0x41daf */ tick(s,UINT32_C(0x41c5d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41daf);return;} }
case UINT32_C(0x41c63): { /* test ebx, ebx */ tick(s,UINT32_C(0x41c63),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x41c65): { /* je 0x41daf */ tick(s,UINT32_C(0x41c65),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41daf);return;} }
case UINT32_C(0x41c6b): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x41c6b),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x41c6d): { /* test edx, edx */ tick(s,UINT32_C(0x41c6d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x41c6f): { /* je 0x41daf */ tick(s,UINT32_C(0x41c6f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41daf);return;} }
case UINT32_C(0x41c75): { /* mov ecx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x41c75),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x41c78): { /* push ecx */ tick(s,UINT32_C(0x41c78),1); push(s,s->r[1],32); }
case UINT32_C(0x41c79): { /* mov esi, dword ptr [edx] */ tick(s,UINT32_C(0x41c79),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x41c7b): { /* push esi */ tick(s,UINT32_C(0x41c7b),1); push(s,s->r[6],32); }
case UINT32_C(0x41c7c): { /* push 0x65d0c */ tick(s,UINT32_C(0x41c7c),5); push(s,UINT32_C(0x65d0c),32); }
case UINT32_C(0x41c81): { /* call 0x53b9b */ tick(s,UINT32_C(0x41c81),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41c86),32);s->ip=target;return; }
case UINT32_C(0x41c86): { /* mov cl, byte ptr [edx + 0x1a] */ tick(s,UINT32_C(0x41c86),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41c89): { /* add esp, 0xc */ tick(s,UINT32_C(0x41c89),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41c8c): { /* test cl, cl */ tick(s,UINT32_C(0x41c8c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41c8e): { /* je 0x41c9d */ tick(s,UINT32_C(0x41c8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41c9d);return;} }
case UINT32_C(0x41c90): { /* push 0x65d20 */ tick(s,UINT32_C(0x41c90),5); push(s,UINT32_C(0x65d20),32); }
case UINT32_C(0x41c95): { /* call 0x53b9b */ tick(s,UINT32_C(0x41c95),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41c9a),32);s->ip=target;return; }
case UINT32_C(0x41c9a): { /* add esp, 4 */ tick(s,UINT32_C(0x41c9a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41c9d): { /* cmp byte ptr [edx + 0x32], 0 */ tick(s,UINT32_C(0x41c9d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x32) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41ca1): { /* je 0x41cb0 */ tick(s,UINT32_C(0x41ca1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41cb0);return;} }
case UINT32_C(0x41ca3): { /* push 0x65d28 */ tick(s,UINT32_C(0x41ca3),5); push(s,UINT32_C(0x65d28),32); }
case UINT32_C(0x41ca8): { /* call 0x53b9b */ tick(s,UINT32_C(0x41ca8),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41cad),32);s->ip=target;return; }
case UINT32_C(0x41cad): { /* add esp, 4 */ tick(s,UINT32_C(0x41cad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41cb0): { /* push 0x65d38 */ tick(s,UINT32_C(0x41cb0),5); push(s,UINT32_C(0x65d38),32); }
case UINT32_C(0x41cb5): { /* call 0x53b9b */ tick(s,UINT32_C(0x41cb5),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41cba),32);s->ip=target;return; }
case UINT32_C(0x41cba): { /* add esp, 4 */ tick(s,UINT32_C(0x41cba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41cbd): { /* push 0x65d3c */ tick(s,UINT32_C(0x41cbd),5); push(s,UINT32_C(0x65d3c),32); }
case UINT32_C(0x41cc2): { /* call 0x53b9b */ tick(s,UINT32_C(0x41cc2),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41cc7),32);s->ip=target;return; }
case UINT32_C(0x41cc7): { /* add esp, 4 */ tick(s,UINT32_C(0x41cc7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41cca): { /* mov eax, dword ptr [edx + 0x24] */ tick(s,UINT32_C(0x41cca),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[2])),32)); }
case UINT32_C(0x41ccd): { /* call 0x534c4 */ tick(s,UINT32_C(0x41ccd),5); uint32_t target=UINT32_C(0x534c4);push(s,UINT32_C(0x41cd2),32);s->ip=target;return; }
case UINT32_C(0x41cd2): { /* push 0x65d38 */ tick(s,UINT32_C(0x41cd2),5); push(s,UINT32_C(0x65d38),32); }
case UINT32_C(0x41cd7): { /* call 0x53b9b */ tick(s,UINT32_C(0x41cd7),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41cdc),32);s->ip=target;return; }
case UINT32_C(0x41cdc): { /* add esp, 4 */ tick(s,UINT32_C(0x41cdc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41cdf): { /* push 0x65d48 */ tick(s,UINT32_C(0x41cdf),5); push(s,UINT32_C(0x65d48),32); }
case UINT32_C(0x41ce4): { /* call 0x53b9b */ tick(s,UINT32_C(0x41ce4),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41ce9),32);s->ip=target;return; }
case UINT32_C(0x41ce9): { /* add esp, 4 */ tick(s,UINT32_C(0x41ce9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41cec): { /* mov eax, dword ptr [edx + 0x20] */ tick(s,UINT32_C(0x41cec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),32)); }
case UINT32_C(0x41cef): { /* call 0x534c4 */ tick(s,UINT32_C(0x41cef),5); uint32_t target=UINT32_C(0x534c4);push(s,UINT32_C(0x41cf4),32);s->ip=target;return; }
case UINT32_C(0x41cf4): { /* push 0x65d38 */ tick(s,UINT32_C(0x41cf4),5); push(s,UINT32_C(0x65d38),32); }
case UINT32_C(0x41cf9): { /* call 0x53b9b */ tick(s,UINT32_C(0x41cf9),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41cfe),32);s->ip=target;return; }
case UINT32_C(0x41cfe): { /* mov eax, dword ptr [edx + 0x2e] */ tick(s,UINT32_C(0x41cfe),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2e) + s->r[2])),32)); }
case UINT32_C(0x41d01): { /* add esp, 4 */ tick(s,UINT32_C(0x41d01),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d04): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x41d04),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x41d07): { /* push eax */ tick(s,UINT32_C(0x41d07),1); push(s,s->r[0],32); }
case UINT32_C(0x41d08): { /* push 0x65d54 */ tick(s,UINT32_C(0x41d08),5); push(s,UINT32_C(0x65d54),32); }
case UINT32_C(0x41d0d): { /* call 0x53b9b */ tick(s,UINT32_C(0x41d0d),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41d12),32);s->ip=target;return; }
case UINT32_C(0x41d12): { /* add esp, 8 */ tick(s,UINT32_C(0x41d12),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d15): { /* push 0x65d60 */ tick(s,UINT32_C(0x41d15),5); push(s,UINT32_C(0x65d60),32); }
case UINT32_C(0x41d1a): { /* call 0x53b9b */ tick(s,UINT32_C(0x41d1a),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41d1f),32);s->ip=target;return; }
case UINT32_C(0x41d1f): { /* add esp, 4 */ tick(s,UINT32_C(0x41d1f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d22): { /* mov ecx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x41d22),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x41d25): { /* test ecx, ecx */ tick(s,UINT32_C(0x41d25),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x41d27): { /* je 0x41d44 */ tick(s,UINT32_C(0x41d27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41d44);return;} }
case UINT32_C(0x41d29): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x41d29),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x41d2b): { /* test eax, eax */ tick(s,UINT32_C(0x41d2b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41d2d): { /* je 0x41d44 */ tick(s,UINT32_C(0x41d2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41d44);return;} }
case UINT32_C(0x41d2f): { /* mov edi, dword ptr [eax] */ tick(s,UINT32_C(0x41d2f),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x41d31): { /* push edi */ tick(s,UINT32_C(0x41d31),1); push(s,s->r[7],32); }
case UINT32_C(0x41d32): { /* push 0x65d70 */ tick(s,UINT32_C(0x41d32),5); push(s,UINT32_C(0x65d70),32); }
case UINT32_C(0x41d37): { /* call 0x53b9b */ tick(s,UINT32_C(0x41d37),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41d3c),32);s->ip=target;return; }
case UINT32_C(0x41d3c): { /* add esp, 8 */ tick(s,UINT32_C(0x41d3c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d3f): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x41d3f),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x41d42): { /* jmp 0x41d25 */ tick(s,UINT32_C(0x41d42),2); s->ip=UINT32_C(0x41d25);return; }
case UINT32_C(0x41d44): { /* push 0x65d38 */ tick(s,UINT32_C(0x41d44),5); push(s,UINT32_C(0x65d38),32); }
case UINT32_C(0x41d49): { /* call 0x53b9b */ tick(s,UINT32_C(0x41d49),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41d4e),32);s->ip=target;return; }
case UINT32_C(0x41d4e): { /* add esp, 4 */ tick(s,UINT32_C(0x41d4e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d51): { /* push 0x65d78 */ tick(s,UINT32_C(0x41d51),5); push(s,UINT32_C(0x65d78),32); }
case UINT32_C(0x41d56): { /* call 0x53b9b */ tick(s,UINT32_C(0x41d56),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41d5b),32);s->ip=target;return; }
case UINT32_C(0x41d5b): { /* add esp, 4 */ tick(s,UINT32_C(0x41d5b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d5e): { /* mov ecx, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x41d5e),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x41d61): { /* test ecx, ecx */ tick(s,UINT32_C(0x41d61),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x41d63): { /* je 0x41d80 */ tick(s,UINT32_C(0x41d63),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41d80);return;} }
case UINT32_C(0x41d65): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x41d65),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x41d67): { /* test eax, eax */ tick(s,UINT32_C(0x41d67),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41d69): { /* je 0x41d80 */ tick(s,UINT32_C(0x41d69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41d80);return;} }
case UINT32_C(0x41d6b): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x41d6b),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x41d6d): { /* push esi */ tick(s,UINT32_C(0x41d6d),1); push(s,s->r[6],32); }
case UINT32_C(0x41d6e): { /* push 0x65d70 */ tick(s,UINT32_C(0x41d6e),5); push(s,UINT32_C(0x65d70),32); }
case UINT32_C(0x41d73): { /* call 0x53b9b */ tick(s,UINT32_C(0x41d73),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41d78),32);s->ip=target;return; }
case UINT32_C(0x41d78): { /* add esp, 8 */ tick(s,UINT32_C(0x41d78),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d7b): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x41d7b),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x41d7e): { /* jmp 0x41d61 */ tick(s,UINT32_C(0x41d7e),2); s->ip=UINT32_C(0x41d61);return; }
case UINT32_C(0x41d80): { /* push 0x65d38 */ tick(s,UINT32_C(0x41d80),5); push(s,UINT32_C(0x65d38),32); }
case UINT32_C(0x41d85): { /* call 0x53b9b */ tick(s,UINT32_C(0x41d85),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41d8a),32);s->ip=target;return; }
case UINT32_C(0x41d8a): { /* add esp, 4 */ tick(s,UINT32_C(0x41d8a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d8d): { /* push 0x65d38 */ tick(s,UINT32_C(0x41d8d),5); push(s,UINT32_C(0x65d38),32); }
case UINT32_C(0x41d92): { /* call 0x53b9b */ tick(s,UINT32_C(0x41d92),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x41d97),32);s->ip=target;return; }
case UINT32_C(0x41d97): { /* add esp, 4 */ tick(s,UINT32_C(0x41d97),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d9a): { /* mov ecx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x41d9a),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x41d9d): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x41d9d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x41da0): { /* mov edx, ecx */ tick(s,UINT32_C(0x41da0),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x41da2): { /* call 0x412ac */ tick(s,UINT32_C(0x41da2),5); uint32_t target=UINT32_C(0x412ac);push(s,UINT32_C(0x41da7),32);s->ip=target;return; }
case UINT32_C(0x41da7): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x41da7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x41daa): { /* jmp 0x41c63 */ tick(s,UINT32_C(0x41daa),5); s->ip=UINT32_C(0x41c63);return; }
case UINT32_C(0x41daf): { /* pop ebp */ tick(s,UINT32_C(0x41daf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41db0): { /* pop edi */ tick(s,UINT32_C(0x41db0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x41db1): { /* pop esi */ tick(s,UINT32_C(0x41db1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x41db2): { /* pop edx */ tick(s,UINT32_C(0x41db2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41db3): { /* pop ecx */ tick(s,UINT32_C(0x41db3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x41db4): { /* pop ebx */ tick(s,UINT32_C(0x41db4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41db5): { /* ret  */ tick(s,UINT32_C(0x41db5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41db8): { /* push ebp */ tick(s,UINT32_C(0x41db8),1); push(s,s->r[5],32); }
case UINT32_C(0x41db9): { /* mov ebp, esp */ tick(s,UINT32_C(0x41db9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41dbb): { /* pop ebp */ tick(s,UINT32_C(0x41dbb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41dbc): { /* ret  */ tick(s,UINT32_C(0x41dbc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41df0): { /* push edx */ tick(s,UINT32_C(0x41df0),1); push(s,s->r[2],32); }
case UINT32_C(0x41df1): { /* push ebp */ tick(s,UINT32_C(0x41df1),1); push(s,s->r[5],32); }
case UINT32_C(0x41df2): { /* mov ebp, esp */ tick(s,UINT32_C(0x41df2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41df4): { /* mov eax, 0x34 */ tick(s,UINT32_C(0x41df4),5); s->r[0]=(UINT32_C(0x34)); }
case UINT32_C(0x41df9): { /* call 0x17f98 */ tick(s,UINT32_C(0x41df9),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x41dfe),32);s->ip=target;return; }
case UINT32_C(0x41dfe): { /* mov dword ptr [eax], 0xffffffff */ tick(s,UINT32_C(0x41dfe),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x41e04): { /* mov dword ptr [eax + 4], 0xffffffff */ tick(s,UINT32_C(0x41e04),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0xffffffff),32); }
case UINT32_C(0x41e0b): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x41e0b),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41e12): { /* mov dword ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x41e12),7); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41e19): { /* mov dword ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x41e19),7); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41e20): { /* mov dword ptr [eax + 0x14], 0 */ tick(s,UINT32_C(0x41e20),7); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41e27): { /* mov byte ptr [eax + 0x18], 0 */ tick(s,UINT32_C(0x41e27),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e2b): { /* mov byte ptr [eax + 0x19], 0 */ tick(s,UINT32_C(0x41e2b),4); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e2f): { /* mov byte ptr [eax + 0x1a], 0 */ tick(s,UINT32_C(0x41e2f),4); wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e33): { /* mov byte ptr [eax + 0x1b], 0 */ tick(s,UINT32_C(0x41e33),4); wr(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e37): { /* mov byte ptr [eax + 0x1c], 0 */ tick(s,UINT32_C(0x41e37),4); wr(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e3b): { /* mov byte ptr [eax + 0x1d], 0 */ tick(s,UINT32_C(0x41e3b),4); wr(s,(sb(s,3)+(UINT32_C(0x1d) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e3f): { /* mov byte ptr [eax + 0x1e], 0 */ tick(s,UINT32_C(0x41e3f),4); wr(s,(sb(s,3)+(UINT32_C(0x1e) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e43): { /* mov byte ptr [eax + 0x1f], 0 */ tick(s,UINT32_C(0x41e43),4); wr(s,(sb(s,3)+(UINT32_C(0x1f) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e47): { /* mov byte ptr [eax + 0x32], 0 */ tick(s,UINT32_C(0x41e47),4); wr(s,(sb(s,3)+(UINT32_C(0x32) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41e4b): { /* mov edx, eax */ tick(s,UINT32_C(0x41e4b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x41e4d): { /* mov word ptr [eax + 0x30], 0 */ tick(s,UINT32_C(0x41e4d),6); wr(s,(sb(s,3)+(UINT32_C(0x30) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x41e53): { /* call 0x433c0 */ tick(s,UINT32_C(0x41e53),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x41e58),32);s->ip=target;return; }
case UINT32_C(0x41e58): { /* mov dword ptr [edx + 0x20], eax */ tick(s,UINT32_C(0x41e58),3); wr(s,(sb(s,3)+(UINT32_C(0x20) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41e5b): { /* call 0x433c0 */ tick(s,UINT32_C(0x41e5b),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x41e60),32);s->ip=target;return; }
case UINT32_C(0x41e60): { /* mov dword ptr [edx + 0x24], eax */ tick(s,UINT32_C(0x41e60),3); wr(s,(sb(s,3)+(UINT32_C(0x24) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41e63): { /* call 0x433c0 */ tick(s,UINT32_C(0x41e63),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x41e68),32);s->ip=target;return; }
case UINT32_C(0x41e68): { /* mov dword ptr [edx + 0x28], eax */ tick(s,UINT32_C(0x41e68),3); wr(s,(sb(s,3)+(UINT32_C(0x28) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41e6b): { /* call 0x433c0 */ tick(s,UINT32_C(0x41e6b),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x41e70),32);s->ip=target;return; }
case UINT32_C(0x41e70): { /* mov dword ptr [edx + 0x2c], eax */ tick(s,UINT32_C(0x41e70),3); wr(s,(sb(s,3)+(UINT32_C(0x2c) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41e73): { /* mov eax, edx */ tick(s,UINT32_C(0x41e73),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x41e75): { /* pop ebp */ tick(s,UINT32_C(0x41e75),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41e76): { /* pop edx */ tick(s,UINT32_C(0x41e76),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41e77): { /* ret  */ tick(s,UINT32_C(0x41e77),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41e78): { /* push ebx */ tick(s,UINT32_C(0x41e78),1); push(s,s->r[3],32); }
case UINT32_C(0x41e79): { /* push edx */ tick(s,UINT32_C(0x41e79),1); push(s,s->r[2],32); }
case UINT32_C(0x41e7a): { /* push ebp */ tick(s,UINT32_C(0x41e7a),1); push(s,s->r[5],32); }
case UINT32_C(0x41e7b): { /* mov ebp, esp */ tick(s,UINT32_C(0x41e7b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41e7d): { /* mov ebx, eax */ tick(s,UINT32_C(0x41e7d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41e7f): { /* mov eax, 8 */ tick(s,UINT32_C(0x41e7f),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x41e84): { /* call 0x17f98 */ tick(s,UINT32_C(0x41e84),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x41e89),32);s->ip=target;return; }
case UINT32_C(0x41e89): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x41e89),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41e90): { /* mov edx, dword ptr [0x7079c] */ tick(s,UINT32_C(0x41e90),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7079c))),32)); }
case UINT32_C(0x41e96): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x41e96),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41e9c): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x41e9c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x41e9e): { /* mov dword ptr [0x7079c], eax */ tick(s,UINT32_C(0x41e9e),5); wr(s,(sb(s,3)+(UINT32_C(0x7079c))),s->r[0],32); }
case UINT32_C(0x41ea3): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x41ea3),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41ea6): { /* pop ebp */ tick(s,UINT32_C(0x41ea6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41ea7): { /* pop edx */ tick(s,UINT32_C(0x41ea7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41ea8): { /* pop ebx */ tick(s,UINT32_C(0x41ea8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41ea9): { /* ret  */ tick(s,UINT32_C(0x41ea9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41eac): { /* push ebx */ tick(s,UINT32_C(0x41eac),1); push(s,s->r[3],32); }
case UINT32_C(0x41ead): { /* push edx */ tick(s,UINT32_C(0x41ead),1); push(s,s->r[2],32); }
case UINT32_C(0x41eae): { /* push ebp */ tick(s,UINT32_C(0x41eae),1); push(s,s->r[5],32); }
case UINT32_C(0x41eaf): { /* mov ebp, esp */ tick(s,UINT32_C(0x41eaf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41eb1): { /* mov ebx, eax */ tick(s,UINT32_C(0x41eb1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41eb3): { /* mov eax, 8 */ tick(s,UINT32_C(0x41eb3),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x41eb8): { /* call 0x17f98 */ tick(s,UINT32_C(0x41eb8),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x41ebd),32);s->ip=target;return; }
case UINT32_C(0x41ebd): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x41ebd),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41ec4): { /* mov edx, dword ptr [0x70798] */ tick(s,UINT32_C(0x41ec4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70798))),32)); }
case UINT32_C(0x41eca): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x41eca),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41ed0): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x41ed0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x41ed2): { /* mov dword ptr [0x70798], eax */ tick(s,UINT32_C(0x41ed2),5); wr(s,(sb(s,3)+(UINT32_C(0x70798))),s->r[0],32); }
case UINT32_C(0x41ed7): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x41ed7),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41eda): { /* pop ebp */ tick(s,UINT32_C(0x41eda),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41edb): { /* pop edx */ tick(s,UINT32_C(0x41edb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41edc): { /* pop ebx */ tick(s,UINT32_C(0x41edc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41edd): { /* ret  */ tick(s,UINT32_C(0x41edd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41ee0): { /* push ebx */ tick(s,UINT32_C(0x41ee0),1); push(s,s->r[3],32); }
case UINT32_C(0x41ee1): { /* push ebp */ tick(s,UINT32_C(0x41ee1),1); push(s,s->r[5],32); }
case UINT32_C(0x41ee2): { /* mov ebp, esp */ tick(s,UINT32_C(0x41ee2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41ee4): { /* mov ebx, eax */ tick(s,UINT32_C(0x41ee4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41ee6): { /* mov eax, 8 */ tick(s,UINT32_C(0x41ee6),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x41eeb): { /* call 0x17f98 */ tick(s,UINT32_C(0x41eeb),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x41ef0),32);s->ip=target;return; }
case UINT32_C(0x41ef0): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x41ef0),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x41ef3): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x41ef3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x41ef5): { /* pop ebp */ tick(s,UINT32_C(0x41ef5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41ef6): { /* pop ebx */ tick(s,UINT32_C(0x41ef6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41ef7): { /* ret  */ tick(s,UINT32_C(0x41ef7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41ef8): { /* push ebx */ tick(s,UINT32_C(0x41ef8),1); push(s,s->r[3],32); }
case UINT32_C(0x41ef9): { /* push ebp */ tick(s,UINT32_C(0x41ef9),1); push(s,s->r[5],32); }
case UINT32_C(0x41efa): { /* mov ebp, esp */ tick(s,UINT32_C(0x41efa),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41efc): { /* mov ebx, edx */ tick(s,UINT32_C(0x41efc),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x41efe): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x41efe),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x41f00): { /* test edx, edx */ tick(s,UINT32_C(0x41f00),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x41f02): { /* je 0x41f14 */ tick(s,UINT32_C(0x41f02),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41f14);return;} }
case UINT32_C(0x41f04): { /* cmp ebx, dword ptr [edx] */ tick(s,UINT32_C(0x41f04),2); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x41f06): { /* jne 0x41f0d */ tick(s,UINT32_C(0x41f06),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41f0d);return;} }
case UINT32_C(0x41f08): { /* mov eax, edx */ tick(s,UINT32_C(0x41f08),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x41f0a): { /* pop ebp */ tick(s,UINT32_C(0x41f0a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41f0b): { /* pop ebx */ tick(s,UINT32_C(0x41f0b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41f0c): { /* ret  */ tick(s,UINT32_C(0x41f0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41f0d): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x41f0d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x41f10): { /* test eax, eax */ tick(s,UINT32_C(0x41f10),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41f12): { /* jne 0x41efe */ tick(s,UINT32_C(0x41f12),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41efe);return;} }
case UINT32_C(0x41f14): { /* xor eax, eax */ tick(s,UINT32_C(0x41f14),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41f16): { /* pop ebp */ tick(s,UINT32_C(0x41f16),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41f17): { /* pop ebx */ tick(s,UINT32_C(0x41f17),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41f18): { /* ret  */ tick(s,UINT32_C(0x41f18),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41f1c): { /* push ebx */ tick(s,UINT32_C(0x41f1c),1); push(s,s->r[3],32); }
case UINT32_C(0x41f1d): { /* push edx */ tick(s,UINT32_C(0x41f1d),1); push(s,s->r[2],32); }
case UINT32_C(0x41f1e): { /* push ebp */ tick(s,UINT32_C(0x41f1e),1); push(s,s->r[5],32); }
case UINT32_C(0x41f1f): { /* mov ebp, esp */ tick(s,UINT32_C(0x41f1f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41f21): { /* mov ebx, eax */ tick(s,UINT32_C(0x41f21),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41f23): { /* mov eax, dword ptr [0x70c08] */ tick(s,UINT32_C(0x41f23),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c08))),32)); }
case UINT32_C(0x41f28): { /* mov edx, ebx */ tick(s,UINT32_C(0x41f28),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x41f2a): { /* call 0x41ef8 */ tick(s,UINT32_C(0x41f2a),5); uint32_t target=UINT32_C(0x41ef8);push(s,UINT32_C(0x41f2f),32);s->ip=target;return; }
case UINT32_C(0x41f2f): { /* mov edx, eax */ tick(s,UINT32_C(0x41f2f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x41f31): { /* test eax, eax */ tick(s,UINT32_C(0x41f31),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41f33): { /* jne 0x41f49 */ tick(s,UINT32_C(0x41f33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41f49);return;} }
case UINT32_C(0x41f35): { /* call 0x41df0 */ tick(s,UINT32_C(0x41f35),5); uint32_t target=UINT32_C(0x41df0);push(s,UINT32_C(0x41f3a),32);s->ip=target;return; }
case UINT32_C(0x41f3a): { /* mov edx, eax */ tick(s,UINT32_C(0x41f3a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x41f3c): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x41f3c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x41f3e): { /* call 0x41e78 */ tick(s,UINT32_C(0x41f3e),5); uint32_t target=UINT32_C(0x41e78);push(s,UINT32_C(0x41f43),32);s->ip=target;return; }
case UINT32_C(0x41f43): { /* inc dword ptr [0x70bcc] */ tick(s,UINT32_C(0x41f43),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70bcc))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70bcc))),v,32); }
case UINT32_C(0x41f49): { /* mov eax, edx */ tick(s,UINT32_C(0x41f49),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x41f4b): { /* pop ebp */ tick(s,UINT32_C(0x41f4b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41f4c): { /* pop edx */ tick(s,UINT32_C(0x41f4c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41f4d): { /* pop ebx */ tick(s,UINT32_C(0x41f4d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41f4e): { /* ret  */ tick(s,UINT32_C(0x41f4e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41f50): { /* push edx */ tick(s,UINT32_C(0x41f50),1); push(s,s->r[2],32); }
case UINT32_C(0x41f51): { /* push ebp */ tick(s,UINT32_C(0x41f51),1); push(s,s->r[5],32); }
case UINT32_C(0x41f52): { /* mov ebp, esp */ tick(s,UINT32_C(0x41f52),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41f54): { /* mov eax, 8 */ tick(s,UINT32_C(0x41f54),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x41f59): { /* xor edx, edx */ tick(s,UINT32_C(0x41f59),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x41f5b): { /* call 0x17f98 */ tick(s,UINT32_C(0x41f5b),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x41f60),32);s->ip=target;return; }
case UINT32_C(0x41f60): { /* mov dword ptr [0x70bcc], edx */ tick(s,UINT32_C(0x41f60),6); wr(s,(sb(s,3)+(UINT32_C(0x70bcc))),s->r[2],32); }
case UINT32_C(0x41f66): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x41f66),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41f6c): { /* xor dl, dl */ tick(s,UINT32_C(0x41f6c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41f6e): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x41f6e),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x41f75): { /* mov byte ptr [0x707a9], dl */ tick(s,UINT32_C(0x41f75),6); wr(s,(sb(s,3)+(UINT32_C(0x707a9))),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41f7b): { /* pop ebp */ tick(s,UINT32_C(0x41f7b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41f7c): { /* pop edx */ tick(s,UINT32_C(0x41f7c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41f7d): { /* ret  */ tick(s,UINT32_C(0x41f7d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41f80): { /* push ebx */ tick(s,UINT32_C(0x41f80),1); push(s,s->r[3],32); }
case UINT32_C(0x41f81): { /* push edx */ tick(s,UINT32_C(0x41f81),1); push(s,s->r[2],32); }
case UINT32_C(0x41f82): { /* push ebp */ tick(s,UINT32_C(0x41f82),1); push(s,s->r[5],32); }
case UINT32_C(0x41f83): { /* mov ebp, esp */ tick(s,UINT32_C(0x41f83),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41f85): { /* mov ebx, eax */ tick(s,UINT32_C(0x41f85),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41f87): { /* mov edx, dword ptr [0x707a0] */ tick(s,UINT32_C(0x41f87),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x707a0))),32)); }
case UINT32_C(0x41f8d): { /* test edx, edx */ tick(s,UINT32_C(0x41f8d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x41f8f): { /* je 0x41faf */ tick(s,UINT32_C(0x41f8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41faf);return;} }
case UINT32_C(0x41f91): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x41f91),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x41f94): { /* mov edx, ebx */ tick(s,UINT32_C(0x41f94),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x41f96): { /* call 0x41ee0 */ tick(s,UINT32_C(0x41f96),5); uint32_t target=UINT32_C(0x41ee0);push(s,UINT32_C(0x41f9b),32);s->ip=target;return; }
case UINT32_C(0x41f9b): { /* mov edx, dword ptr [0x707a0] */ tick(s,UINT32_C(0x41f9b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x707a0))),32)); }
case UINT32_C(0x41fa1): { /* mov dword ptr [edx + 0x14], eax */ tick(s,UINT32_C(0x41fa1),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),s->r[0],32); }
case UINT32_C(0x41fa4): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x41fa4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x41fa7): { /* call 0x41ee0 */ tick(s,UINT32_C(0x41fa7),5); uint32_t target=UINT32_C(0x41ee0);push(s,UINT32_C(0x41fac),32);s->ip=target;return; }
case UINT32_C(0x41fac): { /* mov dword ptr [ebx + 0x10], eax */ tick(s,UINT32_C(0x41fac),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),s->r[0],32); }
case UINT32_C(0x41faf): { /* pop ebp */ tick(s,UINT32_C(0x41faf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41fb0): { /* pop edx */ tick(s,UINT32_C(0x41fb0),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x41fb1): { /* pop ebx */ tick(s,UINT32_C(0x41fb1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41fb2): { /* ret  */ tick(s,UINT32_C(0x41fb2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41fb4): { /* push ebp */ tick(s,UINT32_C(0x41fb4),1); push(s,s->r[5],32); }
case UINT32_C(0x41fb5): { /* mov ebp, esp */ tick(s,UINT32_C(0x41fb5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41fb7): { /* call 0x41f50 */ tick(s,UINT32_C(0x41fb7),5); uint32_t target=UINT32_C(0x41f50);push(s,UINT32_C(0x41fbc),32);s->ip=target;return; }
case UINT32_C(0x41fbc): { /* mov dword ptr [0x70c08], eax */ tick(s,UINT32_C(0x41fbc),5); wr(s,(sb(s,3)+(UINT32_C(0x70c08))),s->r[0],32); }
case UINT32_C(0x41fc1): { /* mov dword ptr [0x7079c], eax */ tick(s,UINT32_C(0x41fc1),5); wr(s,(sb(s,3)+(UINT32_C(0x7079c))),s->r[0],32); }
case UINT32_C(0x41fc6): { /* call 0x41f50 */ tick(s,UINT32_C(0x41fc6),5); uint32_t target=UINT32_C(0x41f50);push(s,UINT32_C(0x41fcb),32);s->ip=target;return; }
case UINT32_C(0x41fcb): { /* mov dword ptr [0x70c04], eax */ tick(s,UINT32_C(0x41fcb),5); wr(s,(sb(s,3)+(UINT32_C(0x70c04))),s->r[0],32); }
case UINT32_C(0x41fd0): { /* mov dword ptr [0x70798], eax */ tick(s,UINT32_C(0x41fd0),5); wr(s,(sb(s,3)+(UINT32_C(0x70798))),s->r[0],32); }
case UINT32_C(0x41fd5): { /* mov eax, 0x40 */ tick(s,UINT32_C(0x41fd5),5); s->r[0]=(UINT32_C(0x40)); }
case UINT32_C(0x41fda): { /* call 0x43338 */ tick(s,UINT32_C(0x41fda),5); uint32_t target=UINT32_C(0x43338);push(s,UINT32_C(0x41fdf),32);s->ip=target;return; }
case UINT32_C(0x41fdf): { /* pop ebp */ tick(s,UINT32_C(0x41fdf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x41fe0): { /* ret  */ tick(s,UINT32_C(0x41fe0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41fe4): { /* push ebx */ tick(s,UINT32_C(0x41fe4),1); push(s,s->r[3],32); }
case UINT32_C(0x41fe5): { /* push edx */ tick(s,UINT32_C(0x41fe5),1); push(s,s->r[2],32); }
case UINT32_C(0x41fe6): { /* push ebp */ tick(s,UINT32_C(0x41fe6),1); push(s,s->r[5],32); }
case UINT32_C(0x41fe7): { /* mov ebp, esp */ tick(s,UINT32_C(0x41fe7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x41fe9): { /* mov edx, eax */ tick(s,UINT32_C(0x41fe9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x41feb): { /* mov byte ptr [eax + 0x1f], 1 */ tick(s,UINT32_C(0x41feb),4); wr(s,(sb(s,3)+(UINT32_C(0x1f) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x41fef): { /* mov ebx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x41fef),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x41ff2): { /* test ebx, ebx */ tick(s,UINT32_C(0x41ff2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x41ff4): { /* je 0x4200c */ tick(s,UINT32_C(0x41ff4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4200c);return;} }
case UINT32_C(0x41ff6): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x41ff6),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x41ff8): { /* test eax, eax */ tick(s,UINT32_C(0x41ff8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41ffa): { /* je 0x4200c */ tick(s,UINT32_C(0x41ffa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4200c);return;} }
case UINT32_C(0x41ffc): { /* cmp byte ptr [eax + 0x1f], 0 */ tick(s,UINT32_C(0x41ffc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1f) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x42000);return;
default: fail(s,"untranslated instruction address"); }}
