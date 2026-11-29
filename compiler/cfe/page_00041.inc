static void page_41(CPU *s) { switch(s->ip) {
case UINT32_C(0x41000): { /* add esp, 0x14 */ tick(s,UINT32_C(0x41000),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41003): { /* push eax */ tick(s,UINT32_C(0x41003),1); push(s,s->r[0],32); }
case UINT32_C(0x41004): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x41004),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x4100a): { /* call 0x46804 */ tick(s,UINT32_C(0x4100a),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x4100f),32);s->ip=target;return; }
case UINT32_C(0x4100f): { /* add esp, 8 */ tick(s,UINT32_C(0x4100f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41012): { /* add esp, 0x10 */ tick(s,UINT32_C(0x41012),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41015): { /* pop esi */ tick(s,UINT32_C(0x41015),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x41016): { /* pop ebx */ tick(s,UINT32_C(0x41016),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41017): { /* ret  */ tick(s,UINT32_C(0x41017),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41018): { /* test al, 0x10 */ tick(s,UINT32_C(0x41018),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x4101a): { /* add al, 0 */ tick(s,UINT32_C(0x4101a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4101c): { /* dec ecx */ tick(s,UINT32_C(0x4101c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x4101d): { /* adc byte ptr [eax + eax], al */ tick(s,UINT32_C(0x4101d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x41020): { /* test al, 0x10 */ tick(s,UINT32_C(0x41020),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x41022): { /* add al, 0 */ tick(s,UINT32_C(0x41022),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41024): { /* adc byte ptr [si], al */ tick(s,UINT32_C(0x41024),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x41027): { /* add byte ptr [ebx - 0x75], dl */ tick(s,UINT32_C(0x41027),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8b) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8b) + s->r[3])),v,8); }
s->ip=UINT32_C(0x4102a);return;
case UINT32_C(0x41028): { /* push ebx */ tick(s,UINT32_C(0x41028),1); push(s,s->r[3],32); }
case UINT32_C(0x41029): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x41029),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
s->ip=UINT32_C(0x4102d);return;
case UINT32_C(0x4102a): { /* pop esp */ tick(s,UINT32_C(0x4102a),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x4102b): { /* and al, 0xc */ tick(s,UINT32_C(0x4102b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4102d): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x4102d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x41031): { /* sub eax, 0x64 */ tick(s,UINT32_C(0x41031),3); uint32_t a=s->r[0],b=UINT32_C(0x64),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41034): { /* cmp ax, 3 */ tick(s,UINT32_C(0x41034),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x41038): { /* ja 0x410a8 */ tick(s,UINT32_C(0x41038),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x410a8);return;} }
case UINT32_C(0x4103e): { /* movzx eax, ax */ tick(s,UINT32_C(0x4103e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x41041): { /* jmp dword ptr cs:[eax*4 + 0x41018] */ tick(s,UINT32_C(0x41041),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x41018) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x41049): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x41049),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41050): { /* je 0x41063 */ tick(s,UINT32_C(0x41050),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41063);return;} }
case UINT32_C(0x41052): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x41052),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x41058): { /* push ebx */ tick(s,UINT32_C(0x41058),1); push(s,s->r[3],32); }
case UINT32_C(0x41059): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x41059),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x4105e),32);s->ip=target;return; }
case UINT32_C(0x4105e): { /* add esp, 8 */ tick(s,UINT32_C(0x4105e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41061): { /* pop ebx */ tick(s,UINT32_C(0x41061),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41062): { /* ret  */ tick(s,UINT32_C(0x41062),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41063): { /* mov eax, ebx */ tick(s,UINT32_C(0x41063),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41065): { /* pop ebx */ tick(s,UINT32_C(0x41065),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41066): { /* ret  */ tick(s,UINT32_C(0x41066),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41067): { /* push ebx */ tick(s,UINT32_C(0x41067),1); push(s,s->r[3],32); }
case UINT32_C(0x41068): { /* call 0x40268 */ tick(s,UINT32_C(0x41068),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x4106d),32);s->ip=target;return; }
case UINT32_C(0x4106d): { /* add esp, 4 */ tick(s,UINT32_C(0x4106d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41070): { /* cmp al, 1 */ tick(s,UINT32_C(0x41070),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41072): { /* jne 0x41096 */ tick(s,UINT32_C(0x41072),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41096);return;} }
case UINT32_C(0x41074): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x41074),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x41077): { /* push dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x41077),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32),32); }
case UINT32_C(0x4107d): { /* call 0x46804 */ tick(s,UINT32_C(0x4107d),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x41082),32);s->ip=target;return; }
case UINT32_C(0x41082): { /* add esp, 8 */ tick(s,UINT32_C(0x41082),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41085): { /* push eax */ tick(s,UINT32_C(0x41085),1); push(s,s->r[0],32); }
case UINT32_C(0x41086): { /* movsx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x41086),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16),16)); }
case UINT32_C(0x4108b): { /* push eax */ tick(s,UINT32_C(0x4108b),1); push(s,s->r[0],32); }
case UINT32_C(0x4108c): { /* call 0x40f10 */ tick(s,UINT32_C(0x4108c),5); uint32_t target=UINT32_C(0x40f10);push(s,UINT32_C(0x41091),32);s->ip=target;return; }
case UINT32_C(0x41091): { /* add esp, 8 */ tick(s,UINT32_C(0x41091),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41094): { /* pop ebx */ tick(s,UINT32_C(0x41094),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41095): { /* ret  */ tick(s,UINT32_C(0x41095),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41096): { /* push 0 */ tick(s,UINT32_C(0x41096),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x41098): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x41098),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x4109e): { /* call 0x46804 */ tick(s,UINT32_C(0x4109e),5); uint32_t target=UINT32_C(0x46804);push(s,UINT32_C(0x410a3),32);s->ip=target;return; }
case UINT32_C(0x410a3): { /* add esp, 8 */ tick(s,UINT32_C(0x410a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x410a6): { /* pop ebx */ tick(s,UINT32_C(0x410a6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x410a7): { /* ret  */ tick(s,UINT32_C(0x410a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x410a8): { /* xor eax, eax */ tick(s,UINT32_C(0x410a8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x410aa): { /* pop ebx */ tick(s,UINT32_C(0x410aa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x410ab): { /* ret  */ tick(s,UINT32_C(0x410ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x410b0): { /* push ebx */ tick(s,UINT32_C(0x410b0),1); push(s,s->r[3],32); }
case UINT32_C(0x410b1): { /* push 0x2f */ tick(s,UINT32_C(0x410b1),2); push(s,UINT32_C(0x2f),32); }
case UINT32_C(0x410b3): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x410b3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x410b7): { /* call 0x4b01a */ tick(s,UINT32_C(0x410b7),5); uint32_t target=UINT32_C(0x4b01a);push(s,UINT32_C(0x410bc),32);s->ip=target;return; }
case UINT32_C(0x410bc): { /* mov ebx, eax */ tick(s,UINT32_C(0x410bc),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x410be): { /* add esp, 8 */ tick(s,UINT32_C(0x410be),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x410c1): { /* push 0x2e */ tick(s,UINT32_C(0x410c1),2); push(s,UINT32_C(0x2e),32); }
case UINT32_C(0x410c3): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x410c3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x410c7): { /* call 0x4b01a */ tick(s,UINT32_C(0x410c7),5); uint32_t target=UINT32_C(0x4b01a);push(s,UINT32_C(0x410cc),32);s->ip=target;return; }
case UINT32_C(0x410cc): { /* add esp, 8 */ tick(s,UINT32_C(0x410cc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x410cf): { /* mov edx, eax */ tick(s,UINT32_C(0x410cf),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x410d1): { /* test eax, eax */ tick(s,UINT32_C(0x410d1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x410d3): { /* je 0x410e3 */ tick(s,UINT32_C(0x410d3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x410e3);return;} }
case UINT32_C(0x410d5): { /* test ebx, ebx */ tick(s,UINT32_C(0x410d5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x410d7): { /* je 0x410e1 */ tick(s,UINT32_C(0x410d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x410e1);return;} }
case UINT32_C(0x410d9): { /* cmp eax, ebx */ tick(s,UINT32_C(0x410d9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x410db): { /* jae 0x410e1 */ tick(s,UINT32_C(0x410db),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x410e1);return;} }
case UINT32_C(0x410dd): { /* xor eax, eax */ tick(s,UINT32_C(0x410dd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x410df): { /* pop ebx */ tick(s,UINT32_C(0x410df),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x410e0): { /* ret  */ tick(s,UINT32_C(0x410e0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x410e1): { /* mov eax, edx */ tick(s,UINT32_C(0x410e1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x410e3): { /* pop ebx */ tick(s,UINT32_C(0x410e3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x410e4): { /* ret  */ tick(s,UINT32_C(0x410e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x410e8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x410e8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x410ec): { /* call 0x350ec */ tick(s,UINT32_C(0x410ec),5); uint32_t target=UINT32_C(0x350ec);push(s,UINT32_C(0x410f1),32);s->ip=target;return; }
case UINT32_C(0x410f1): { /* add esp, 4 */ tick(s,UINT32_C(0x410f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x410f4): { /* ret  */ tick(s,UINT32_C(0x410f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41118): { /* push ebx */ tick(s,UINT32_C(0x41118),1); push(s,s->r[3],32); }
case UINT32_C(0x41119): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x41119),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x4111d): { /* call 0x350ec */ tick(s,UINT32_C(0x4111d),5); uint32_t target=UINT32_C(0x350ec);push(s,UINT32_C(0x41122),32);s->ip=target;return; }
case UINT32_C(0x41122): { /* mov ebx, eax */ tick(s,UINT32_C(0x41122),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41124): { /* add esp, 4 */ tick(s,UINT32_C(0x41124),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41127): { /* push eax */ tick(s,UINT32_C(0x41127),1); push(s,s->r[0],32); }
case UINT32_C(0x41128): { /* call 0x410b0 */ tick(s,UINT32_C(0x41128),5); uint32_t target=UINT32_C(0x410b0);push(s,UINT32_C(0x4112d),32);s->ip=target;return; }
case UINT32_C(0x4112d): { /* add esp, 4 */ tick(s,UINT32_C(0x4112d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41130): { /* test eax, eax */ tick(s,UINT32_C(0x41130),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41132): { /* jne 0x4113f */ tick(s,UINT32_C(0x41132),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4113f);return;} }
case UINT32_C(0x41134): { /* push ebx */ tick(s,UINT32_C(0x41134),1); push(s,s->r[3],32); }
case UINT32_C(0x41135): { /* call 0x410e8 */ tick(s,UINT32_C(0x41135),5); uint32_t target=UINT32_C(0x410e8);push(s,UINT32_C(0x4113a),32);s->ip=target;return; }
case UINT32_C(0x4113a): { /* add esp, 4 */ tick(s,UINT32_C(0x4113a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4113d): { /* pop ebx */ tick(s,UINT32_C(0x4113d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4113e): { /* ret  */ tick(s,UINT32_C(0x4113e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4113f): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x4113f),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41142): { /* mov eax, ebx */ tick(s,UINT32_C(0x41142),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x41144): { /* pop ebx */ tick(s,UINT32_C(0x41144),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41145): { /* ret  */ tick(s,UINT32_C(0x41145),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41148): { /* push ebx */ tick(s,UINT32_C(0x41148),1); push(s,s->r[3],32); }
case UINT32_C(0x41149): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x41149),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x4114d): { /* call 0x41118 */ tick(s,UINT32_C(0x4114d),5); uint32_t target=UINT32_C(0x41118);push(s,UINT32_C(0x41152),32);s->ip=target;return; }
case UINT32_C(0x41152): { /* mov ebx, eax */ tick(s,UINT32_C(0x41152),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41154): { /* add esp, 4 */ tick(s,UINT32_C(0x41154),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41157): { /* push 0x5c */ tick(s,UINT32_C(0x41157),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x41159): { /* push eax */ tick(s,UINT32_C(0x41159),1); push(s,s->r[0],32); }
case UINT32_C(0x4115a): { /* call 0x4b01a */ tick(s,UINT32_C(0x4115a),5); uint32_t target=UINT32_C(0x4b01a);push(s,UINT32_C(0x4115f),32);s->ip=target;return; }
case UINT32_C(0x4115f): { /* add esp, 8 */ tick(s,UINT32_C(0x4115f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41162): { /* test eax, eax */ tick(s,UINT32_C(0x41162),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41164): { /* je 0x41169 */ tick(s,UINT32_C(0x41164),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41169);return;} }
case UINT32_C(0x41166): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x41166),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x41169): { /* mov eax, ebx */ tick(s,UINT32_C(0x41169),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4116b): { /* pop ebx */ tick(s,UINT32_C(0x4116b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4116c): { /* ret  */ tick(s,UINT32_C(0x4116c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41170): { /* push ebx */ tick(s,UINT32_C(0x41170),1); push(s,s->r[3],32); }
case UINT32_C(0x41171): { /* push esi */ tick(s,UINT32_C(0x41171),1); push(s,s->r[6],32); }
case UINT32_C(0x41172): { /* push edi */ tick(s,UINT32_C(0x41172),1); push(s,s->r[7],32); }
case UINT32_C(0x41173): { /* push dword ptr [0x66cd9] */ tick(s,UINT32_C(0x41173),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cd9))),32),32); }
case UINT32_C(0x41179): { /* call 0x49de3 */ tick(s,UINT32_C(0x41179),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x4117e),32);s->ip=target;return; }
case UINT32_C(0x4117e): { /* add esp, 4 */ tick(s,UINT32_C(0x4117e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41181): { /* add eax, 0x10 */ tick(s,UINT32_C(0x41181),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41184): { /* push eax */ tick(s,UINT32_C(0x41184),1); push(s,s->r[0],32); }
case UINT32_C(0x41185): { /* call 0x20050 */ tick(s,UINT32_C(0x41185),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x4118a),32);s->ip=target;return; }
case UINT32_C(0x4118a): { /* mov esi, eax */ tick(s,UINT32_C(0x4118a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4118c): { /* add esp, 4 */ tick(s,UINT32_C(0x4118c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4118f): { /* mov ebx, eax */ tick(s,UINT32_C(0x4118f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x41191): { /* push dword ptr [0x66cd9] */ tick(s,UINT32_C(0x41191),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cd9))),32),32); }
case UINT32_C(0x41197): { /* push eax */ tick(s,UINT32_C(0x41197),1); push(s,s->r[0],32); }
case UINT32_C(0x41198): { /* call 0x49dff */ tick(s,UINT32_C(0x41198),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x4119d),32);s->ip=target;return; }
case UINT32_C(0x4119d): { /* add esp, 8 */ tick(s,UINT32_C(0x4119d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x411a0): { /* cmp byte ptr [esi], 0 */ tick(s,UINT32_C(0x411a0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x411a3): { /* je 0x411c3 */ tick(s,UINT32_C(0x411a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x411c3);return;} }
case UINT32_C(0x411a5): { /* push esi */ tick(s,UINT32_C(0x411a5),1); push(s,s->r[6],32); }
case UINT32_C(0x411a6): { /* call 0x49de3 */ tick(s,UINT32_C(0x411a6),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x411ab),32);s->ip=target;return; }
case UINT32_C(0x411ab): { /* add esp, 4 */ tick(s,UINT32_C(0x411ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x411ae): { /* cmp byte ptr [esi + eax - 1], 0x5c */ tick(s,UINT32_C(0x411ae),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[6] + (s->r[0] * 1u))),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x411b3): { /* je 0x411c3 */ tick(s,UINT32_C(0x411b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x411c3);return;} }
case UINT32_C(0x411b5): { /* push 0x64e10 */ tick(s,UINT32_C(0x411b5),5); push(s,UINT32_C(0x64e10),32); }
case UINT32_C(0x411ba): { /* push esi */ tick(s,UINT32_C(0x411ba),1); push(s,s->r[6],32); }
case UINT32_C(0x411bb): { /* call 0x4afdf */ tick(s,UINT32_C(0x411bb),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x411c0),32);s->ip=target;return; }
case UINT32_C(0x411c0): { /* add esp, 8 */ tick(s,UINT32_C(0x411c0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x411c3): { /* push 0x64e14 */ tick(s,UINT32_C(0x411c3),5); push(s,UINT32_C(0x64e14),32); }
case UINT32_C(0x411c8): { /* push ebx */ tick(s,UINT32_C(0x411c8),1); push(s,s->r[3],32); }
case UINT32_C(0x411c9): { /* call 0x4afdf */ tick(s,UINT32_C(0x411c9),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x411ce),32);s->ip=target;return; }
case UINT32_C(0x411ce): { /* add esp, 8 */ tick(s,UINT32_C(0x411ce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x411d1): { /* push ebx */ tick(s,UINT32_C(0x411d1),1); push(s,s->r[3],32); }
case UINT32_C(0x411d2): { /* call 0x4b4c8 */ tick(s,UINT32_C(0x411d2),5); uint32_t target=UINT32_C(0x4b4c8);push(s,UINT32_C(0x411d7),32);s->ip=target;return; }
case UINT32_C(0x411d7): { /* add esp, 4 */ tick(s,UINT32_C(0x411d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x411da): { /* test ebx, ebx */ tick(s,UINT32_C(0x411da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x411dc): { /* je 0x4121b */ tick(s,UINT32_C(0x411dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4121b);return;} }
case UINT32_C(0x411de): { /* mov eax, ebx */ tick(s,UINT32_C(0x411de),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x411e0): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x411e0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x411e3): { /* je 0x4121b */ tick(s,UINT32_C(0x411e3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4121b);return;} }
case UINT32_C(0x411e5): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x411e5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x411e8): { /* jne 0x41218 */ tick(s,UINT32_C(0x411e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41218);return;} }
case UINT32_C(0x411ea): { /* mov edi, eax */ tick(s,UINT32_C(0x411ea),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x411ec): { /* sub edi, ebx */ tick(s,UINT32_C(0x411ec),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,2,a,b,32);s->r[7]=(v); }
case UINT32_C(0x411ee): { /* lea eax, [edi + 1] */ tick(s,UINT32_C(0x411ee),3); s->r[0]=((UINT32_C(0x1) + s->r[7])); }
case UINT32_C(0x411f1): { /* push eax */ tick(s,UINT32_C(0x411f1),1); push(s,s->r[0],32); }
case UINT32_C(0x411f2): { /* call 0x20050 */ tick(s,UINT32_C(0x411f2),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x411f7),32);s->ip=target;return; }
case UINT32_C(0x411f7): { /* mov esi, eax */ tick(s,UINT32_C(0x411f7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x411f9): { /* add esp, 4 */ tick(s,UINT32_C(0x411f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x411fc): { /* push edi */ tick(s,UINT32_C(0x411fc),1); push(s,s->r[7],32); }
case UINT32_C(0x411fd): { /* push ebx */ tick(s,UINT32_C(0x411fd),1); push(s,s->r[3],32); }
case UINT32_C(0x411fe): { /* push eax */ tick(s,UINT32_C(0x411fe),1); push(s,s->r[0],32); }
case UINT32_C(0x411ff): { /* call 0x4b540 */ tick(s,UINT32_C(0x411ff),5); uint32_t target=UINT32_C(0x4b540);push(s,UINT32_C(0x41204),32);s->ip=target;return; }
case UINT32_C(0x41204): { /* add esp, 0xc */ tick(s,UINT32_C(0x41204),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41207): { /* mov byte ptr [edi + esi], 0 */ tick(s,UINT32_C(0x41207),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x4120b): { /* push ebx */ tick(s,UINT32_C(0x4120b),1); push(s,s->r[3],32); }
case UINT32_C(0x4120c): { /* call 0x2008c */ tick(s,UINT32_C(0x4120c),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x41211),32);s->ip=target;return; }
case UINT32_C(0x41211): { /* add esp, 4 */ tick(s,UINT32_C(0x41211),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41214): { /* mov ebx, esi */ tick(s,UINT32_C(0x41214),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x41216): { /* jmp 0x4121b */ tick(s,UINT32_C(0x41216),2); s->ip=UINT32_C(0x4121b);return; }
case UINT32_C(0x41218): { /* inc eax */ tick(s,UINT32_C(0x41218),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x41219): { /* jmp 0x411e0 */ tick(s,UINT32_C(0x41219),2); s->ip=UINT32_C(0x411e0);return; }
case UINT32_C(0x4121b): { /* mov eax, ebx */ tick(s,UINT32_C(0x4121b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4121d): { /* pop edi */ tick(s,UINT32_C(0x4121d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4121e): { /* pop esi */ tick(s,UINT32_C(0x4121e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4121f): { /* pop ebx */ tick(s,UINT32_C(0x4121f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x41220): { /* ret  */ tick(s,UINT32_C(0x41220),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41224): { /* mov dword ptr [0x6c338], 0x80 */ tick(s,UINT32_C(0x41224),10); wr(s,(sb(s,3)+(UINT32_C(0x6c338))),UINT32_C(0x80),32); }
case UINT32_C(0x4122e): { /* push 0x80 */ tick(s,UINT32_C(0x4122e),5); push(s,UINT32_C(0x80),32); }
case UINT32_C(0x41233): { /* call 0x20050 */ tick(s,UINT32_C(0x41233),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x41238),32);s->ip=target;return; }
case UINT32_C(0x41238): { /* add esp, 4 */ tick(s,UINT32_C(0x41238),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4123b): { /* mov dword ptr [0x66cc1], eax */ tick(s,UINT32_C(0x4123b),5); wr(s,(sb(s,3)+(UINT32_C(0x66cc1))),s->r[0],32); }
case UINT32_C(0x41240): { /* mov dword ptr [0x70254], eax */ tick(s,UINT32_C(0x41240),5); wr(s,(sb(s,3)+(UINT32_C(0x70254))),s->r[0],32); }
case UINT32_C(0x41245): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x41245),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x41248): { /* ret  */ tick(s,UINT32_C(0x41248),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4124c): { /* push ebx */ tick(s,UINT32_C(0x4124c),1); push(s,s->r[3],32); }
case UINT32_C(0x4124d): { /* push esi */ tick(s,UINT32_C(0x4124d),1); push(s,s->r[6],32); }
case UINT32_C(0x4124e): { /* cmp dword ptr [0x6c338], 0 */ tick(s,UINT32_C(0x4124e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c338))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41255): { /* jne 0x4125c */ tick(s,UINT32_C(0x41255),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4125c);return;} }
case UINT32_C(0x41257): { /* call 0x41224 */ tick(s,UINT32_C(0x41257),5); uint32_t target=UINT32_C(0x41224);push(s,UINT32_C(0x4125c),32);s->ip=target;return; }
case UINT32_C(0x4125c): { /* push dword ptr [0x66cc1] */ tick(s,UINT32_C(0x4125c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc1))),32),32); }
case UINT32_C(0x41262): { /* call 0x49de3 */ tick(s,UINT32_C(0x41262),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x41267),32);s->ip=target;return; }
case UINT32_C(0x41267): { /* add esp, 4 */ tick(s,UINT32_C(0x41267),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4126a): { /* mov ebx, eax */ tick(s,UINT32_C(0x4126a),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4126c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x4126c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x41270): { /* call 0x49de3 */ tick(s,UINT32_C(0x41270),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x41275),32);s->ip=target;return; }
case UINT32_C(0x41275): { /* add esp, 4 */ tick(s,UINT32_C(0x41275),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41278): { /* mov esi, eax */ tick(s,UINT32_C(0x41278),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4127a): { /* lea eax, [ebx + esi + 3] */ tick(s,UINT32_C(0x4127a),4); s->r[0]=((UINT32_C(0x3) + s->r[3] + (s->r[6] * 1u))); }
case UINT32_C(0x4127e): { /* cmp eax, dword ptr [0x6c338] */ tick(s,UINT32_C(0x4127e),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c338))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x41284): { /* jb 0x412ab */ tick(s,UINT32_C(0x41284),2); if((s->flags&CF)){s->ip=UINT32_C(0x412ab);return;} }
case UINT32_C(0x41286): { /* add dword ptr [0x6c338], 0x100 */ tick(s,UINT32_C(0x41286),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c338))),32),b=UINT32_C(0x100),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c338))),v,32); }
case UINT32_C(0x41290): { /* push dword ptr [0x6c338] */ tick(s,UINT32_C(0x41290),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c338))),32),32); }
case UINT32_C(0x41296): { /* push dword ptr [0x66cc1] */ tick(s,UINT32_C(0x41296),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc1))),32),32); }
case UINT32_C(0x4129c): { /* call 0x2006c */ tick(s,UINT32_C(0x4129c),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x412a1),32);s->ip=target;return; }
case UINT32_C(0x412a1): { /* add esp, 8 */ tick(s,UINT32_C(0x412a1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x412a4): { /* mov dword ptr [0x66cc1], eax */ tick(s,UINT32_C(0x412a4),5); wr(s,(sb(s,3)+(UINT32_C(0x66cc1))),s->r[0],32); }
case UINT32_C(0x412a9): { /* jmp 0x4127a */ tick(s,UINT32_C(0x412a9),2); s->ip=UINT32_C(0x4127a);return; }
case UINT32_C(0x412ab): { /* mov eax, dword ptr [0x66cc1] */ tick(s,UINT32_C(0x412ab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66cc1))),32)); }
case UINT32_C(0x412b0): { /* add eax, ebx */ tick(s,UINT32_C(0x412b0),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x412b2): { /* mov dword ptr [0x70254], eax */ tick(s,UINT32_C(0x412b2),5); wr(s,(sb(s,3)+(UINT32_C(0x70254))),s->r[0],32); }
case UINT32_C(0x412b7): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x412b7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x412bb): { /* push eax */ tick(s,UINT32_C(0x412bb),1); push(s,s->r[0],32); }
case UINT32_C(0x412bc): { /* call 0x49dff */ tick(s,UINT32_C(0x412bc),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x412c1),32);s->ip=target;return; }
case UINT32_C(0x412c1): { /* add esp, 8 */ tick(s,UINT32_C(0x412c1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x412c4): { /* add dword ptr [0x70254], esi */ tick(s,UINT32_C(0x412c4),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70254))),32),b=s->r[6],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x70254))),v,32); }
case UINT32_C(0x412ca): { /* mov eax, dword ptr [0x70254] */ tick(s,UINT32_C(0x412ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70254))),32)); }
case UINT32_C(0x412cf): { /* mov bx, word ptr [0x64e20] */ tick(s,UINT32_C(0x412cf),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x64e20))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x412d6): { /* mov word ptr [eax], bx */ tick(s,UINT32_C(0x412d6),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x412d9): { /* inc dword ptr [0x70254] */ tick(s,UINT32_C(0x412d9),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70254))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70254))),v,32); }
case UINT32_C(0x412df): { /* pop esi */ tick(s,UINT32_C(0x412df),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x412e0): { /* pop ebx */ tick(s,UINT32_C(0x412e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x412e1): { /* ret  */ tick(s,UINT32_C(0x412e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x412e4): { /* call 0x46228 */ tick(s,UINT32_C(0x412e4),5); uint32_t target=UINT32_C(0x46228);push(s,UINT32_C(0x412e9),32);s->ip=target;return; }
case UINT32_C(0x412e9): { /* push 1 */ tick(s,UINT32_C(0x412e9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x412eb): { /* mov eax, dword ptr [0x66c74] */ tick(s,UINT32_C(0x412eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c74))),32)); }
case UINT32_C(0x412f0): { /* add eax, 4 */ tick(s,UINT32_C(0x412f0),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x412f3): { /* push eax */ tick(s,UINT32_C(0x412f3),1); push(s,s->r[0],32); }
case UINT32_C(0x412f4): { /* mov eax, dword ptr [0x66c70] */ tick(s,UINT32_C(0x412f4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32)); }
case UINT32_C(0x412f9): { /* dec eax */ tick(s,UINT32_C(0x412f9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x412fa): { /* push eax */ tick(s,UINT32_C(0x412fa),1); push(s,s->r[0],32); }
case UINT32_C(0x412fb): { /* call 0x41918 */ tick(s,UINT32_C(0x412fb),5); uint32_t target=UINT32_C(0x41918);push(s,UINT32_C(0x41300),32);s->ip=target;return; }
case UINT32_C(0x41300): { /* add esp, 0xc */ tick(s,UINT32_C(0x41300),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41303): { /* ret  */ tick(s,UINT32_C(0x41303),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41304): { /* push ebx */ tick(s,UINT32_C(0x41304),1); push(s,s->r[3],32); }
case UINT32_C(0x41305): { /* push esi */ tick(s,UINT32_C(0x41305),1); push(s,s->r[6],32); }
case UINT32_C(0x41306): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x41306),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x4130a): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4130a),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x4130e): { /* test esi, esi */ tick(s,UINT32_C(0x4130e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x41310): { /* je 0x413f9 */ tick(s,UINT32_C(0x41310),6); if((s->flags&ZF)){s->ip=UINT32_C(0x413f9);return;} }
case UINT32_C(0x41316): { /* push 2 */ tick(s,UINT32_C(0x41316),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x41318): { /* push 0x64e24 */ tick(s,UINT32_C(0x41318),5); push(s,UINT32_C(0x64e24),32); }
case UINT32_C(0x4131d): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4131d),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4131f): { /* call 0x4b436 */ tick(s,UINT32_C(0x4131f),5); uint32_t target=UINT32_C(0x4b436);push(s,UINT32_C(0x41324),32);s->ip=target;return; }
case UINT32_C(0x41324): { /* add esp, 0xc */ tick(s,UINT32_C(0x41324),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41327): { /* test eax, eax */ tick(s,UINT32_C(0x41327),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41329): { /* jne 0x41365 */ tick(s,UINT32_C(0x41329),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41365);return;} }
case UINT32_C(0x4132b): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4132b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4132d): { /* inc eax */ tick(s,UINT32_C(0x4132d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4132e): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x4132e),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x41333): { /* call 0x4187c */ tick(s,UINT32_C(0x41333),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x41338),32);s->ip=target;return; }
case UINT32_C(0x41338): { /* test al, al */ tick(s,UINT32_C(0x41338),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4133a): { /* je 0x412df */ tick(s,UINT32_C(0x4133a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x412df);return;} }
case UINT32_C(0x4133c): { /* push 0 */ tick(s,UINT32_C(0x4133c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4133e): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x4133e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41344): { /* call 0x392b8 */ tick(s,UINT32_C(0x41344),5); uint32_t target=UINT32_C(0x392b8);push(s,UINT32_C(0x41349),32);s->ip=target;return; }
case UINT32_C(0x41349): { /* add esp, 8 */ tick(s,UINT32_C(0x41349),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4134c): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4134c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4134e): { /* call 0x4124c */ tick(s,UINT32_C(0x4134e),5); uint32_t target=UINT32_C(0x4124c);push(s,UINT32_C(0x41353),32);s->ip=target;return; }
case UINT32_C(0x41353): { /* add esp, 4 */ tick(s,UINT32_C(0x41353),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41356): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x41356),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4135b): { /* mov dword ptr [0x6c33c], eax */ tick(s,UINT32_C(0x4135b),5); wr(s,(sb(s,3)+(UINT32_C(0x6c33c))),s->r[0],32); }
case UINT32_C(0x41360): { /* jmp 0x413f0 */ tick(s,UINT32_C(0x41360),5); s->ip=UINT32_C(0x413f0);return; }
case UINT32_C(0x41365): { /* push 2 */ tick(s,UINT32_C(0x41365),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x41367): { /* push 0x64e28 */ tick(s,UINT32_C(0x41367),5); push(s,UINT32_C(0x64e28),32); }
case UINT32_C(0x4136c): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4136c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4136e): { /* call 0x4b436 */ tick(s,UINT32_C(0x4136e),5); uint32_t target=UINT32_C(0x4b436);push(s,UINT32_C(0x41373),32);s->ip=target;return; }
case UINT32_C(0x41373): { /* add esp, 0xc */ tick(s,UINT32_C(0x41373),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41376): { /* test eax, eax */ tick(s,UINT32_C(0x41376),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41378): { /* jne 0x413bc */ tick(s,UINT32_C(0x41378),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x413bc);return;} }
case UINT32_C(0x4137a): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4137a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4137c): { /* inc eax */ tick(s,UINT32_C(0x4137c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4137d): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x4137d),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x41382): { /* call 0x4187c */ tick(s,UINT32_C(0x41382),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x41387),32);s->ip=target;return; }
case UINT32_C(0x41387): { /* test al, al */ tick(s,UINT32_C(0x41387),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41389): { /* je 0x412df */ tick(s,UINT32_C(0x41389),6); if((s->flags&ZF)){s->ip=UINT32_C(0x412df);return;} }
case UINT32_C(0x4138f): { /* push 1 */ tick(s,UINT32_C(0x4138f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x41391): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41391),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41397): { /* call 0x392b8 */ tick(s,UINT32_C(0x41397),5); uint32_t target=UINT32_C(0x392b8);push(s,UINT32_C(0x4139c),32);s->ip=target;return; }
case UINT32_C(0x4139c): { /* add esp, 8 */ tick(s,UINT32_C(0x4139c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4139f): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4139f),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x413a1): { /* call 0x4124c */ tick(s,UINT32_C(0x413a1),5); uint32_t target=UINT32_C(0x4124c);push(s,UINT32_C(0x413a6),32);s->ip=target;return; }
case UINT32_C(0x413a6): { /* add esp, 4 */ tick(s,UINT32_C(0x413a6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x413a9): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x413a9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x413ae): { /* mov dword ptr [0x6c340], eax */ tick(s,UINT32_C(0x413ae),5); wr(s,(sb(s,3)+(UINT32_C(0x6c340))),s->r[0],32); }
case UINT32_C(0x413b3): { /* dec esi */ tick(s,UINT32_C(0x413b3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x413b4): { /* add ebx, 4 */ tick(s,UINT32_C(0x413b4),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x413b7): { /* jmp 0x4130e */ tick(s,UINT32_C(0x413b7),5); s->ip=UINT32_C(0x4130e);return; }
case UINT32_C(0x413bc): { /* push 2 */ tick(s,UINT32_C(0x413bc),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x413be): { /* push 0x64e2c */ tick(s,UINT32_C(0x413be),5); push(s,UINT32_C(0x64e2c),32); }
case UINT32_C(0x413c3): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x413c3),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x413c5): { /* call 0x4b436 */ tick(s,UINT32_C(0x413c5),5); uint32_t target=UINT32_C(0x4b436);push(s,UINT32_C(0x413ca),32);s->ip=target;return; }
case UINT32_C(0x413ca): { /* add esp, 0xc */ tick(s,UINT32_C(0x413ca),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x413cd): { /* test eax, eax */ tick(s,UINT32_C(0x413cd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x413cf): { /* je 0x413e6 */ tick(s,UINT32_C(0x413cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x413e6);return;} }
case UINT32_C(0x413d1): { /* push 2 */ tick(s,UINT32_C(0x413d1),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x413d3): { /* push 0x64e30 */ tick(s,UINT32_C(0x413d3),5); push(s,UINT32_C(0x64e30),32); }
case UINT32_C(0x413d8): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x413d8),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x413da): { /* call 0x4b436 */ tick(s,UINT32_C(0x413da),5); uint32_t target=UINT32_C(0x4b436);push(s,UINT32_C(0x413df),32);s->ip=target;return; }
case UINT32_C(0x413df): { /* add esp, 0xc */ tick(s,UINT32_C(0x413df),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x413e2): { /* test eax, eax */ tick(s,UINT32_C(0x413e2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x413e4): { /* jne 0x413f0 */ tick(s,UINT32_C(0x413e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x413f0);return;} }
case UINT32_C(0x413e6): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x413e6),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x413e8): { /* call 0x4124c */ tick(s,UINT32_C(0x413e8),5); uint32_t target=UINT32_C(0x4124c);push(s,UINT32_C(0x413ed),32);s->ip=target;return; }
case UINT32_C(0x413ed): { /* add esp, 4 */ tick(s,UINT32_C(0x413ed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x413f0): { /* dec esi */ tick(s,UINT32_C(0x413f0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x413f1): { /* add ebx, 4 */ tick(s,UINT32_C(0x413f1),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x413f4): { /* jmp 0x4130e */ tick(s,UINT32_C(0x413f4),5); s->ip=UINT32_C(0x4130e);return; }
case UINT32_C(0x413f9): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x413f9),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x413fd): { /* lea eax, [esi*4] */ tick(s,UINT32_C(0x413fd),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 4u))); }
case UINT32_C(0x41404): { /* add eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x41404),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41408): { /* lea ebx, [eax - 4] */ tick(s,UINT32_C(0x41408),3); s->r[3]=((UINT32_C(0xfffffffc) + s->r[0])); }
case UINT32_C(0x4140b): { /* test esi, esi */ tick(s,UINT32_C(0x4140b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4140d): { /* je 0x412df */ tick(s,UINT32_C(0x4140d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x412df);return;} }
case UINT32_C(0x41413): { /* push 2 */ tick(s,UINT32_C(0x41413),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x41415): { /* push 0x64e2c */ tick(s,UINT32_C(0x41415),5); push(s,UINT32_C(0x64e2c),32); }
case UINT32_C(0x4141a): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x4141a),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x4141c): { /* call 0x4b436 */ tick(s,UINT32_C(0x4141c),5); uint32_t target=UINT32_C(0x4b436);push(s,UINT32_C(0x41421),32);s->ip=target;return; }
case UINT32_C(0x41421): { /* add esp, 0xc */ tick(s,UINT32_C(0x41421),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41424): { /* test eax, eax */ tick(s,UINT32_C(0x41424),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41426): { /* jne 0x4144a */ tick(s,UINT32_C(0x41426),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4144a);return;} }
case UINT32_C(0x41428): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x41428),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x4142a): { /* inc eax */ tick(s,UINT32_C(0x4142a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4142b): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x4142b),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x41430): { /* call 0x4187c */ tick(s,UINT32_C(0x41430),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x41435),32);s->ip=target;return; }
case UINT32_C(0x41435): { /* test al, al */ tick(s,UINT32_C(0x41435),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41437): { /* je 0x412df */ tick(s,UINT32_C(0x41437),6); if((s->flags&ZF)){s->ip=UINT32_C(0x412df);return;} }
case UINT32_C(0x4143d): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x4143d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41443): { /* call 0x39434 */ tick(s,UINT32_C(0x41443),5); uint32_t target=UINT32_C(0x39434);push(s,UINT32_C(0x41448),32);s->ip=target;return; }
case UINT32_C(0x41448): { /* jmp 0x4147f */ tick(s,UINT32_C(0x41448),2); s->ip=UINT32_C(0x4147f);return; }
case UINT32_C(0x4144a): { /* push 2 */ tick(s,UINT32_C(0x4144a),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x4144c): { /* push 0x64e30 */ tick(s,UINT32_C(0x4144c),5); push(s,UINT32_C(0x64e30),32); }
case UINT32_C(0x41451): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x41451),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x41453): { /* call 0x4b436 */ tick(s,UINT32_C(0x41453),5); uint32_t target=UINT32_C(0x4b436);push(s,UINT32_C(0x41458),32);s->ip=target;return; }
case UINT32_C(0x41458): { /* add esp, 0xc */ tick(s,UINT32_C(0x41458),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4145b): { /* test eax, eax */ tick(s,UINT32_C(0x4145b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4145d): { /* jne 0x41482 */ tick(s,UINT32_C(0x4145d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41482);return;} }
case UINT32_C(0x4145f): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x4145f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x41461): { /* inc eax */ tick(s,UINT32_C(0x41461),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x41462): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x41462),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x41467): { /* call 0x4187c */ tick(s,UINT32_C(0x41467),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x4146c),32);s->ip=target;return; }
case UINT32_C(0x4146c): { /* test al, al */ tick(s,UINT32_C(0x4146c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4146e): { /* je 0x412df */ tick(s,UINT32_C(0x4146e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x412df);return;} }
case UINT32_C(0x41474): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41474),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x4147a): { /* call 0x39468 */ tick(s,UINT32_C(0x4147a),5); uint32_t target=UINT32_C(0x39468);push(s,UINT32_C(0x4147f),32);s->ip=target;return; }
case UINT32_C(0x4147f): { /* add esp, 4 */ tick(s,UINT32_C(0x4147f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41482): { /* dec esi */ tick(s,UINT32_C(0x41482),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x41483): { /* sub ebx, 4 */ tick(s,UINT32_C(0x41483),3); uint32_t a=s->r[3],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x41486): { /* jmp 0x4140b */ tick(s,UINT32_C(0x41486),2); s->ip=UINT32_C(0x4140b);return; }
case UINT32_C(0x41488): { /* push ebx */ tick(s,UINT32_C(0x41488),1); push(s,s->r[3],32); }
case UINT32_C(0x41489): { /* push esi */ tick(s,UINT32_C(0x41489),1); push(s,s->r[6],32); }
case UINT32_C(0x4148a): { /* push edi */ tick(s,UINT32_C(0x4148a),1); push(s,s->r[7],32); }
case UINT32_C(0x4148b): { /* push ebp */ tick(s,UINT32_C(0x4148b),1); push(s,s->r[5],32); }
case UINT32_C(0x4148c): { /* mov edi, dword ptr [0x66c70] */ tick(s,UINT32_C(0x4148c),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66c70))),32)); }
case UINT32_C(0x41492): { /* mov ebp, dword ptr [0x66c74] */ tick(s,UINT32_C(0x41492),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x66c74))),32)); }
case UINT32_C(0x41498): { /* xor esi, esi */ tick(s,UINT32_C(0x41498),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4149a): { /* mov ebx, 1 */ tick(s,UINT32_C(0x4149a),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4149f): { /* jmp 0x414b1 */ tick(s,UINT32_C(0x4149f),2); s->ip=UINT32_C(0x414b1);return; }
case UINT32_C(0x414a1): { /* push dword ptr [ebp + ebx*4] */ tick(s,UINT32_C(0x414a1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5] + (s->r[3] * 4u))),32),32); }
case UINT32_C(0x414a5): { /* call 0x49de3 */ tick(s,UINT32_C(0x414a5),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x414aa),32);s->ip=target;return; }
case UINT32_C(0x414aa): { /* add esp, 4 */ tick(s,UINT32_C(0x414aa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x414ad): { /* inc eax */ tick(s,UINT32_C(0x414ad),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x414ae): { /* add esi, eax */ tick(s,UINT32_C(0x414ae),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x414b0): { /* inc ebx */ tick(s,UINT32_C(0x414b0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x414b1): { /* cmp ebx, edi */ tick(s,UINT32_C(0x414b1),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x414b3): { /* jb 0x414a1 */ tick(s,UINT32_C(0x414b3),2); if((s->flags&CF)){s->ip=UINT32_C(0x414a1);return;} }
case UINT32_C(0x414b5): { /* inc esi */ tick(s,UINT32_C(0x414b5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x414b6): { /* push esi */ tick(s,UINT32_C(0x414b6),1); push(s,s->r[6],32); }
case UINT32_C(0x414b7): { /* call 0x20050 */ tick(s,UINT32_C(0x414b7),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x414bc),32);s->ip=target;return; }
case UINT32_C(0x414bc): { /* add esp, 4 */ tick(s,UINT32_C(0x414bc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x414bf): { /* mov esi, eax */ tick(s,UINT32_C(0x414bf),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x414c1): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x414c1),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x414c4): { /* mov ebx, 1 */ tick(s,UINT32_C(0x414c4),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x414c9): { /* cmp ebx, edi */ tick(s,UINT32_C(0x414c9),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x414cb): { /* jb 0x414d4 */ tick(s,UINT32_C(0x414cb),2); if((s->flags&CF)){s->ip=UINT32_C(0x414d4);return;} }
case UINT32_C(0x414cd): { /* mov eax, esi */ tick(s,UINT32_C(0x414cd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x414cf): { /* pop ebp */ tick(s,UINT32_C(0x414cf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x414d0): { /* pop edi */ tick(s,UINT32_C(0x414d0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x414d1): { /* pop esi */ tick(s,UINT32_C(0x414d1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x414d2): { /* pop ebx */ tick(s,UINT32_C(0x414d2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x414d3): { /* ret  */ tick(s,UINT32_C(0x414d3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x414d4): { /* push dword ptr [ebp + ebx*4] */ tick(s,UINT32_C(0x414d4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5] + (s->r[3] * 4u))),32),32); }
case UINT32_C(0x414d8): { /* push esi */ tick(s,UINT32_C(0x414d8),1); push(s,s->r[6],32); }
case UINT32_C(0x414d9): { /* call 0x4afdf */ tick(s,UINT32_C(0x414d9),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x414de),32);s->ip=target;return; }
case UINT32_C(0x414de): { /* add esp, 8 */ tick(s,UINT32_C(0x414de),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x414e1): { /* push 0x64e20 */ tick(s,UINT32_C(0x414e1),5); push(s,UINT32_C(0x64e20),32); }
case UINT32_C(0x414e6): { /* push esi */ tick(s,UINT32_C(0x414e6),1); push(s,s->r[6],32); }
case UINT32_C(0x414e7): { /* call 0x4afdf */ tick(s,UINT32_C(0x414e7),5); uint32_t target=UINT32_C(0x4afdf);push(s,UINT32_C(0x414ec),32);s->ip=target;return; }
case UINT32_C(0x414ec): { /* add esp, 8 */ tick(s,UINT32_C(0x414ec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x414ef): { /* inc ebx */ tick(s,UINT32_C(0x414ef),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x414f0): { /* cmp ebx, edi */ tick(s,UINT32_C(0x414f0),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x414f2): { /* jb 0x414d4 */ tick(s,UINT32_C(0x414f2),2); if((s->flags&CF)){s->ip=UINT32_C(0x414d4);return;} }
case UINT32_C(0x414f4): { /* mov eax, esi */ tick(s,UINT32_C(0x414f4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x414f6): { /* pop ebp */ tick(s,UINT32_C(0x414f6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x414f7): { /* pop edi */ tick(s,UINT32_C(0x414f7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x414f8): { /* pop esi */ tick(s,UINT32_C(0x414f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x414f9): { /* pop ebx */ tick(s,UINT32_C(0x414f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x414fa): { /* ret  */ tick(s,UINT32_C(0x414fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x414fc): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x414fc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x41500): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x41500),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x41504): { /* call 0x41304 */ tick(s,UINT32_C(0x41504),5); uint32_t target=UINT32_C(0x41304);push(s,UINT32_C(0x41509),32);s->ip=target;return; }
case UINT32_C(0x41509): { /* add esp, 8 */ tick(s,UINT32_C(0x41509),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4150c): { /* ret  */ tick(s,UINT32_C(0x4150c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41510): { /* mov dword ptr [0x70248], 0 */ tick(s,UINT32_C(0x41510),10); wr(s,(sb(s,3)+(UINT32_C(0x70248))),UINT32_C(0x0),32); }
case UINT32_C(0x4151a): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4151a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4151f): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4151f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41521): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x41521),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x41523): { /* jb 0x41604 */ tick(s,UINT32_C(0x41523),6); if((s->flags&CF)){s->ip=UINT32_C(0x41604);return;} }
case UINT32_C(0x41529): { /* jbe 0x4178d */ tick(s,UINT32_C(0x41529),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4178d);return;} }
case UINT32_C(0x4152f): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x4152f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x41531): { /* jb 0x41599 */ tick(s,UINT32_C(0x41531),2); if((s->flags&CF)){s->ip=UINT32_C(0x41599);return;} }
case UINT32_C(0x41533): { /* jbe 0x417d6 */ tick(s,UINT32_C(0x41533),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x417d6);return;} }
case UINT32_C(0x41539): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x41539),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x4153b): { /* jb 0x41575 */ tick(s,UINT32_C(0x4153b),2); if((s->flags&CF)){s->ip=UINT32_C(0x41575);return;} }
case UINT32_C(0x4153d): { /* jbe 0x417ed */ tick(s,UINT32_C(0x4153d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x417ed);return;} }
case UINT32_C(0x41543): { /* cmp al, 0x76 */ tick(s,UINT32_C(0x41543),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x41545): { /* jb 0x41568 */ tick(s,UINT32_C(0x41545),2); if((s->flags&CF)){s->ip=UINT32_C(0x41568);return;} }
case UINT32_C(0x41547): { /* jbe 0x416d7 */ tick(s,UINT32_C(0x41547),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x416d7);return;} }
case UINT32_C(0x4154d): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x4154d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x4154f): { /* jb 0x416a6 */ tick(s,UINT32_C(0x4154f),6); if((s->flags&CF)){s->ip=UINT32_C(0x416a6);return;} }
case UINT32_C(0x41555): { /* jbe 0x416e3 */ tick(s,UINT32_C(0x41555),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x416e3);return;} }
case UINT32_C(0x4155b): { /* cmp al, 0x79 */ tick(s,UINT32_C(0x4155b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x79),v=alu(s,2,a,b,8); }
case UINT32_C(0x4155d): { /* je 0x416ef */ tick(s,UINT32_C(0x4155d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x416ef);return;} }
case UINT32_C(0x41563): { /* jmp 0x416a6 */ tick(s,UINT32_C(0x41563),5); s->ip=UINT32_C(0x416a6);return; }
case UINT32_C(0x41568): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x41568),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x4156a): { /* je 0x417f4 */ tick(s,UINT32_C(0x4156a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x417f4);return;} }
case UINT32_C(0x41570): { /* jmp 0x416a6 */ tick(s,UINT32_C(0x41570),5); s->ip=UINT32_C(0x416a6);return; }
case UINT32_C(0x41575): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x41575),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x41577): { /* jb 0x4158c */ tick(s,UINT32_C(0x41577),2); if((s->flags&CF)){s->ip=UINT32_C(0x4158c);return;} }
case UINT32_C(0x41579): { /* jbe 0x417df */ tick(s,UINT32_C(0x41579),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x417df);return;} }
case UINT32_C(0x4157f): { /* cmp al, 0x6e */ tick(s,UINT32_C(0x4157f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6e),v=alu(s,2,a,b,8); }
case UINT32_C(0x41581): { /* jbe 0x416cd */ tick(s,UINT32_C(0x41581),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x416cd);return;} }
case UINT32_C(0x41587): { /* jmp 0x417e6 */ tick(s,UINT32_C(0x41587),5); s->ip=UINT32_C(0x417e6);return; }
case UINT32_C(0x4158c): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x4158c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4158e): { /* je 0x416c1 */ tick(s,UINT32_C(0x4158e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x416c1);return;} }
case UINT32_C(0x41594): { /* jmp 0x416a6 */ tick(s,UINT32_C(0x41594),5); s->ip=UINT32_C(0x416a6);return; }
case UINT32_C(0x41599): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x41599),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x4159b): { /* jb 0x415d7 */ tick(s,UINT32_C(0x4159b),2); if((s->flags&CF)){s->ip=UINT32_C(0x415d7);return;} }
case UINT32_C(0x4159d): { /* jbe 0x41820 */ tick(s,UINT32_C(0x4159d),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41820);return;} }
case UINT32_C(0x415a3): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x415a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x415a5): { /* jb 0x415c0 */ tick(s,UINT32_C(0x415a5),2); if((s->flags&CF)){s->ip=UINT32_C(0x415c0);return;} }
case UINT32_C(0x415a7): { /* jbe 0x417c3 */ tick(s,UINT32_C(0x415a7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x417c3);return;} }
case UINT32_C(0x415ad): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x415ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x415af): { /* jb 0x416a6 */ tick(s,UINT32_C(0x415af),6); if((s->flags&CF)){s->ip=UINT32_C(0x416a6);return;} }
case UINT32_C(0x415b5): { /* jbe 0x417cd */ tick(s,UINT32_C(0x415b5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x417cd);return;} }
case UINT32_C(0x415bb): { /* jmp 0x416b5 */ tick(s,UINT32_C(0x415bb),5); s->ip=UINT32_C(0x416b5);return; }
case UINT32_C(0x415c0): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x415c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x415c2): { /* je 0x417b9 */ tick(s,UINT32_C(0x415c2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x417b9);return;} }
case UINT32_C(0x415c8): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x415c8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x415ce): { /* call 0x2f154 */ tick(s,UINT32_C(0x415ce),5); uint32_t target=UINT32_C(0x2f154);push(s,UINT32_C(0x415d3),32);s->ip=target;return; }
case UINT32_C(0x415d3): { /* add esp, 4 */ tick(s,UINT32_C(0x415d3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x415d6): { /* ret  */ tick(s,UINT32_C(0x415d6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x415d7): { /* cmp al, 0x55 */ tick(s,UINT32_C(0x415d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x415d9): { /* jb 0x41812 */ tick(s,UINT32_C(0x415d9),6); if((s->flags&CF)){s->ip=UINT32_C(0x41812);return;} }
case UINT32_C(0x415df): { /* jbe 0x41799 */ tick(s,UINT32_C(0x415df),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41799);return;} }
case UINT32_C(0x415e5): { /* cmp al, 0x56 */ tick(s,UINT32_C(0x415e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x415e7): { /* jbe 0x417a3 */ tick(s,UINT32_C(0x415e7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x417a3);return;} }
case UINT32_C(0x415ed): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x415ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x415ef): { /* je 0x41819 */ tick(s,UINT32_C(0x415ef),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41819);return;} }
case UINT32_C(0x415f5): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x415f5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x415fb): { /* call 0x2f154 */ tick(s,UINT32_C(0x415fb),5); uint32_t target=UINT32_C(0x2f154);push(s,UINT32_C(0x41600),32);s->ip=target;return; }
case UINT32_C(0x41600): { /* add esp, 4 */ tick(s,UINT32_C(0x41600),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41603): { /* ret  */ tick(s,UINT32_C(0x41603),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41604): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x41604),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x41606): { /* jb 0x4164e */ tick(s,UINT32_C(0x41606),2); if((s->flags&CF)){s->ip=UINT32_C(0x4164e);return;} }
case UINT32_C(0x41608): { /* jbe 0x41741 */ tick(s,UINT32_C(0x41608),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41741);return;} }
case UINT32_C(0x4160e): { /* cmp al, 0x4e */ tick(s,UINT32_C(0x4160e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x41610): { /* jb 0x41633 */ tick(s,UINT32_C(0x41610),2); if((s->flags&CF)){s->ip=UINT32_C(0x41633);return;} }
case UINT32_C(0x41612): { /* jbe 0x4180b */ tick(s,UINT32_C(0x41612),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4180b);return;} }
case UINT32_C(0x41618): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x41618),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x4161a): { /* jb 0x41761 */ tick(s,UINT32_C(0x4161a),6); if((s->flags&CF)){s->ip=UINT32_C(0x41761);return;} }
case UINT32_C(0x41620): { /* jbe 0x4176d */ tick(s,UINT32_C(0x41620),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4176d);return;} }
case UINT32_C(0x41626): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x41626),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x41628): { /* jbe 0x41779 */ tick(s,UINT32_C(0x41628),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41779);return;} }
case UINT32_C(0x4162e): { /* jmp 0x41783 */ tick(s,UINT32_C(0x4162e),5); s->ip=UINT32_C(0x41783);return; }
case UINT32_C(0x41633): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x41633),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x41635): { /* jb 0x4174b */ tick(s,UINT32_C(0x41635),6); if((s->flags&CF)){s->ip=UINT32_C(0x4174b);return;} }
case UINT32_C(0x4163b): { /* jbe 0x41755 */ tick(s,UINT32_C(0x4163b),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41755);return;} }
case UINT32_C(0x41641): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x41641),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x41643): { /* jbe 0x417fb */ tick(s,UINT32_C(0x41643),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x417fb);return;} }
case UINT32_C(0x41649): { /* jmp 0x41804 */ tick(s,UINT32_C(0x41649),5); s->ip=UINT32_C(0x41804);return; }
case UINT32_C(0x4164e): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x4164e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x41650): { /* jb 0x41685 */ tick(s,UINT32_C(0x41650),2); if((s->flags&CF)){s->ip=UINT32_C(0x41685);return;} }
case UINT32_C(0x41652): { /* jbe 0x41707 */ tick(s,UINT32_C(0x41652),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41707);return;} }
case UINT32_C(0x41658): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x41658),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x4165a): { /* jb 0x41713 */ tick(s,UINT32_C(0x4165a),6); if((s->flags&CF)){s->ip=UINT32_C(0x41713);return;} }
case UINT32_C(0x41660): { /* jbe 0x4171d */ tick(s,UINT32_C(0x41660),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4171d);return;} }
case UINT32_C(0x41666): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x41666),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x41668): { /* jbe 0x41729 */ tick(s,UINT32_C(0x41668),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41729);return;} }
case UINT32_C(0x4166e): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x4166e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x41670): { /* je 0x41735 */ tick(s,UINT32_C(0x41670),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41735);return;} }
case UINT32_C(0x41676): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41676),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x4167c): { /* call 0x2f154 */ tick(s,UINT32_C(0x4167c),5); uint32_t target=UINT32_C(0x2f154);push(s,UINT32_C(0x41681),32);s->ip=target;return; }
case UINT32_C(0x41681): { /* add esp, 4 */ tick(s,UINT32_C(0x41681),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41684): { /* ret  */ tick(s,UINT32_C(0x41684),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41685): { /* cmp al, 0x24 */ tick(s,UINT32_C(0x41685),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x24),v=alu(s,2,a,b,8); }
case UINT32_C(0x41687): { /* jb 0x416a2 */ tick(s,UINT32_C(0x41687),2); if((s->flags&CF)){s->ip=UINT32_C(0x416a2);return;} }
case UINT32_C(0x41689): { /* jbe 0x417af */ tick(s,UINT32_C(0x41689),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x417af);return;} }
case UINT32_C(0x4168f): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x4168f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x41691): { /* je 0x416fb */ tick(s,UINT32_C(0x41691),2); if((s->flags&ZF)){s->ip=UINT32_C(0x416fb);return;} }
case UINT32_C(0x41693): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41693),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41699): { /* call 0x2f154 */ tick(s,UINT32_C(0x41699),5); uint32_t target=UINT32_C(0x2f154);push(s,UINT32_C(0x4169e),32);s->ip=target;return; }
case UINT32_C(0x4169e): { /* add esp, 4 */ tick(s,UINT32_C(0x4169e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x416a1): { /* ret  */ tick(s,UINT32_C(0x416a1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x416a2): { /* test al, al */ tick(s,UINT32_C(0x416a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x416a4): { /* je 0x416b4 */ tick(s,UINT32_C(0x416a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x416b4);return;} }
case UINT32_C(0x416a6): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x416a6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x416ac): { /* call 0x2f154 */ tick(s,UINT32_C(0x416ac),5); uint32_t target=UINT32_C(0x2f154);push(s,UINT32_C(0x416b1),32);s->ip=target;return; }
case UINT32_C(0x416b1): { /* add esp, 4 */ tick(s,UINT32_C(0x416b1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x416b4): { /* ret  */ tick(s,UINT32_C(0x416b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x416b5): { /* push 1 */ tick(s,UINT32_C(0x416b5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x416b7): { /* call 0x42000 */ tick(s,UINT32_C(0x416b7),5); uint32_t target=UINT32_C(0x42000);push(s,UINT32_C(0x416bc),32);s->ip=target;return; }
case UINT32_C(0x416bc): { /* jmp 0x41827 */ tick(s,UINT32_C(0x416bc),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x416c1): { /* push 1 */ tick(s,UINT32_C(0x416c1),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x416c3): { /* call 0x42030 */ tick(s,UINT32_C(0x416c3),5); uint32_t target=UINT32_C(0x42030);push(s,UINT32_C(0x416c8),32);s->ip=target;return; }
case UINT32_C(0x416c8): { /* jmp 0x41827 */ tick(s,UINT32_C(0x416c8),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x416cd): { /* call 0x4208c */ tick(s,UINT32_C(0x416cd),5); uint32_t target=UINT32_C(0x4208c);push(s,UINT32_C(0x416d2),32);s->ip=target;return; }
case UINT32_C(0x416d2): { /* jmp 0x4182a */ tick(s,UINT32_C(0x416d2),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x416d7): { /* push 1 */ tick(s,UINT32_C(0x416d7),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x416d9): { /* call 0x42528 */ tick(s,UINT32_C(0x416d9),5); uint32_t target=UINT32_C(0x42528);push(s,UINT32_C(0x416de),32);s->ip=target;return; }
case UINT32_C(0x416de): { /* jmp 0x41827 */ tick(s,UINT32_C(0x416de),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x416e3): { /* push 1 */ tick(s,UINT32_C(0x416e3),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x416e5): { /* call 0x42534 */ tick(s,UINT32_C(0x416e5),5); uint32_t target=UINT32_C(0x42534);push(s,UINT32_C(0x416ea),32);s->ip=target;return; }
case UINT32_C(0x416ea): { /* jmp 0x41827 */ tick(s,UINT32_C(0x416ea),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x416ef): { /* push 1 */ tick(s,UINT32_C(0x416ef),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x416f1): { /* call 0x42550 */ tick(s,UINT32_C(0x416f1),5); uint32_t target=UINT32_C(0x42550);push(s,UINT32_C(0x416f6),32);s->ip=target;return; }
case UINT32_C(0x416f6): { /* jmp 0x41827 */ tick(s,UINT32_C(0x416f6),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x416fb): { /* push 1 */ tick(s,UINT32_C(0x416fb),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x416fd): { /* call 0x4255c */ tick(s,UINT32_C(0x416fd),5); uint32_t target=UINT32_C(0x4255c);push(s,UINT32_C(0x41702),32);s->ip=target;return; }
case UINT32_C(0x41702): { /* jmp 0x41827 */ tick(s,UINT32_C(0x41702),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41707): { /* push 1 */ tick(s,UINT32_C(0x41707),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x41709): { /* call 0x42578 */ tick(s,UINT32_C(0x41709),5); uint32_t target=UINT32_C(0x42578);push(s,UINT32_C(0x4170e),32);s->ip=target;return; }
case UINT32_C(0x4170e): { /* jmp 0x41827 */ tick(s,UINT32_C(0x4170e),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41713): { /* call 0x4187c */ tick(s,UINT32_C(0x41713),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x41718),32);s->ip=target;return; }
case UINT32_C(0x41718): { /* jmp 0x4182a */ tick(s,UINT32_C(0x41718),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x4171d): { /* push 1 */ tick(s,UINT32_C(0x4171d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4171f): { /* call 0x42584 */ tick(s,UINT32_C(0x4171f),5); uint32_t target=UINT32_C(0x42584);push(s,UINT32_C(0x41724),32);s->ip=target;return; }
case UINT32_C(0x41724): { /* jmp 0x41827 */ tick(s,UINT32_C(0x41724),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41729): { /* push 1 */ tick(s,UINT32_C(0x41729),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4172b): { /* call 0x425bc */ tick(s,UINT32_C(0x4172b),5); uint32_t target=UINT32_C(0x425bc);push(s,UINT32_C(0x41730),32);s->ip=target;return; }
case UINT32_C(0x41730): { /* jmp 0x41827 */ tick(s,UINT32_C(0x41730),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41735): { /* push 1 */ tick(s,UINT32_C(0x41735),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x41737): { /* call 0x42848 */ tick(s,UINT32_C(0x41737),5); uint32_t target=UINT32_C(0x42848);push(s,UINT32_C(0x4173c),32);s->ip=target;return; }
case UINT32_C(0x4173c): { /* jmp 0x41827 */ tick(s,UINT32_C(0x4173c),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41741): { /* call 0x4187c */ tick(s,UINT32_C(0x41741),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x41746),32);s->ip=target;return; }
case UINT32_C(0x41746): { /* jmp 0x4182a */ tick(s,UINT32_C(0x41746),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x4174b): { /* call 0x4187c */ tick(s,UINT32_C(0x4174b),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x41750),32);s->ip=target;return; }
case UINT32_C(0x41750): { /* jmp 0x4182a */ tick(s,UINT32_C(0x41750),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x41755): { /* push 1 */ tick(s,UINT32_C(0x41755),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x41757): { /* call 0x42c7c */ tick(s,UINT32_C(0x41757),5); uint32_t target=UINT32_C(0x42c7c);push(s,UINT32_C(0x4175c),32);s->ip=target;return; }
case UINT32_C(0x4175c): { /* jmp 0x41827 */ tick(s,UINT32_C(0x4175c),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41761): { /* push 1 */ tick(s,UINT32_C(0x41761),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x41763): { /* call 0x434d8 */ tick(s,UINT32_C(0x41763),5); uint32_t target=UINT32_C(0x434d8);push(s,UINT32_C(0x41768),32);s->ip=target;return; }
case UINT32_C(0x41768): { /* jmp 0x41827 */ tick(s,UINT32_C(0x41768),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x4176d): { /* push 1 */ tick(s,UINT32_C(0x4176d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4176f): { /* call 0x43770 */ tick(s,UINT32_C(0x4176f),5); uint32_t target=UINT32_C(0x43770);push(s,UINT32_C(0x41774),32);s->ip=target;return; }
case UINT32_C(0x41774): { /* jmp 0x41827 */ tick(s,UINT32_C(0x41774),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41779): { /* call 0x43794 */ tick(s,UINT32_C(0x41779),5); uint32_t target=UINT32_C(0x43794);push(s,UINT32_C(0x4177e),32);s->ip=target;return; }
case UINT32_C(0x4177e): { /* jmp 0x4182a */ tick(s,UINT32_C(0x4177e),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x41783): { /* call 0x4386c */ tick(s,UINT32_C(0x41783),5); uint32_t target=UINT32_C(0x4386c);push(s,UINT32_C(0x41788),32);s->ip=target;return; }
case UINT32_C(0x41788): { /* jmp 0x4182a */ tick(s,UINT32_C(0x41788),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x4178d): { /* push 1 */ tick(s,UINT32_C(0x4178d),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4178f): { /* call 0x4395c */ tick(s,UINT32_C(0x4178f),5); uint32_t target=UINT32_C(0x4395c);push(s,UINT32_C(0x41794),32);s->ip=target;return; }
case UINT32_C(0x41794): { /* jmp 0x41827 */ tick(s,UINT32_C(0x41794),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41799): { /* call 0x4187c */ tick(s,UINT32_C(0x41799),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x4179e),32);s->ip=target;return; }
case UINT32_C(0x4179e): { /* jmp 0x4182a */ tick(s,UINT32_C(0x4179e),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x417a3): { /* push 1 */ tick(s,UINT32_C(0x417a3),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x417a5): { /* call 0x43a68 */ tick(s,UINT32_C(0x417a5),5); uint32_t target=UINT32_C(0x43a68);push(s,UINT32_C(0x417aa),32);s->ip=target;return; }
case UINT32_C(0x417aa): { /* jmp 0x41827 */ tick(s,UINT32_C(0x417aa),5); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x417af): { /* call 0x43e8c */ tick(s,UINT32_C(0x417af),5); uint32_t target=UINT32_C(0x43e8c);push(s,UINT32_C(0x417b4),32);s->ip=target;return; }
case UINT32_C(0x417b4): { /* jmp 0x4182a */ tick(s,UINT32_C(0x417b4),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x417b9): { /* call 0x41d08 */ tick(s,UINT32_C(0x417b9),5); uint32_t target=UINT32_C(0x41d08);push(s,UINT32_C(0x417be),32);s->ip=target;return; }
case UINT32_C(0x417be): { /* jmp 0x4182a */ tick(s,UINT32_C(0x417be),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x417c3): { /* call 0x4187c */ tick(s,UINT32_C(0x417c3),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x417c8),32);s->ip=target;return; }
case UINT32_C(0x417c8): { /* jmp 0x4182a */ tick(s,UINT32_C(0x417c8),5); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x417cd): { /* push 1 */ tick(s,UINT32_C(0x417cd),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x417cf): { /* call 0x41fd8 */ tick(s,UINT32_C(0x417cf),5); uint32_t target=UINT32_C(0x41fd8);push(s,UINT32_C(0x417d4),32);s->ip=target;return; }
case UINT32_C(0x417d4): { /* jmp 0x41827 */ tick(s,UINT32_C(0x417d4),2); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x417d6): { /* push 1 */ tick(s,UINT32_C(0x417d6),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x417d8): { /* call 0x42010 */ tick(s,UINT32_C(0x417d8),5); uint32_t target=UINT32_C(0x42010);push(s,UINT32_C(0x417dd),32);s->ip=target;return; }
case UINT32_C(0x417dd): { /* jmp 0x41827 */ tick(s,UINT32_C(0x417dd),2); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x417df): { /* call 0x42064 */ tick(s,UINT32_C(0x417df),5); uint32_t target=UINT32_C(0x42064);push(s,UINT32_C(0x417e4),32);s->ip=target;return; }
case UINT32_C(0x417e4): { /* jmp 0x4182a */ tick(s,UINT32_C(0x417e4),2); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x417e6): { /* call 0x42310 */ tick(s,UINT32_C(0x417e6),5); uint32_t target=UINT32_C(0x42310);push(s,UINT32_C(0x417eb),32);s->ip=target;return; }
case UINT32_C(0x417eb): { /* jmp 0x4182a */ tick(s,UINT32_C(0x417eb),2); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x417ed): { /* call 0x42324 */ tick(s,UINT32_C(0x417ed),5); uint32_t target=UINT32_C(0x42324);push(s,UINT32_C(0x417f2),32);s->ip=target;return; }
case UINT32_C(0x417f2): { /* jmp 0x4182a */ tick(s,UINT32_C(0x417f2),2); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x417f4): { /* call 0x4238c */ tick(s,UINT32_C(0x417f4),5); uint32_t target=UINT32_C(0x4238c);push(s,UINT32_C(0x417f9),32);s->ip=target;return; }
case UINT32_C(0x417f9): { /* jmp 0x4182a */ tick(s,UINT32_C(0x417f9),2); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x417fb): { /* push 1 */ tick(s,UINT32_C(0x417fb),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x417fd): { /* call 0x42994 */ tick(s,UINT32_C(0x417fd),5); uint32_t target=UINT32_C(0x42994);push(s,UINT32_C(0x41802),32);s->ip=target;return; }
case UINT32_C(0x41802): { /* jmp 0x41827 */ tick(s,UINT32_C(0x41802),2); s->ip=UINT32_C(0x41827);return; }
case UINT32_C(0x41804): { /* call 0x4304c */ tick(s,UINT32_C(0x41804),5); uint32_t target=UINT32_C(0x4304c);push(s,UINT32_C(0x41809),32);s->ip=target;return; }
case UINT32_C(0x41809): { /* jmp 0x4182a */ tick(s,UINT32_C(0x41809),2); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x4180b): { /* call 0x433d8 */ tick(s,UINT32_C(0x4180b),5); uint32_t target=UINT32_C(0x433d8);push(s,UINT32_C(0x41810),32);s->ip=target;return; }
case UINT32_C(0x41810): { /* jmp 0x4182a */ tick(s,UINT32_C(0x41810),2); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x41812): { /* call 0x43968 */ tick(s,UINT32_C(0x41812),5); uint32_t target=UINT32_C(0x43968);push(s,UINT32_C(0x41817),32);s->ip=target;return; }
case UINT32_C(0x41817): { /* jmp 0x4182a */ tick(s,UINT32_C(0x41817),2); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x41819): { /* call 0x43ac4 */ tick(s,UINT32_C(0x41819),5); uint32_t target=UINT32_C(0x43ac4);push(s,UINT32_C(0x4181e),32);s->ip=target;return; }
case UINT32_C(0x4181e): { /* jmp 0x4182a */ tick(s,UINT32_C(0x4181e),2); s->ip=UINT32_C(0x4182a);return; }
case UINT32_C(0x41820): { /* push 1 */ tick(s,UINT32_C(0x41820),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x41822): { /* call 0x43b3c */ tick(s,UINT32_C(0x41822),5); uint32_t target=UINT32_C(0x43b3c);push(s,UINT32_C(0x41827),32);s->ip=target;return; }
case UINT32_C(0x41827): { /* add esp, 4 */ tick(s,UINT32_C(0x41827),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4182a): { /* cmp dword ptr [0x70248], 1 */ tick(s,UINT32_C(0x4182a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70248))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x41831): { /* je 0x416b4 */ tick(s,UINT32_C(0x41831),6); if((s->flags&ZF)){s->ip=UINT32_C(0x416b4);return;} }
case UINT32_C(0x41837): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x41837),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4183d): { /* jmp 0x4151a */ tick(s,UINT32_C(0x4183d),5); s->ip=UINT32_C(0x4151a);return; }
case UINT32_C(0x41844): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x41844),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41849): { /* jne 0x41875 */ tick(s,UINT32_C(0x41849),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41875);return;} }
case UINT32_C(0x4184b): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4184b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x41850): { /* cmp byte ptr [eax - 1], 0x2d */ tick(s,UINT32_C(0x41850),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[0])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x41854): { /* jne 0x41860 */ tick(s,UINT32_C(0x41854),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41860);return;} }
case UINT32_C(0x41856): { /* push eax */ tick(s,UINT32_C(0x41856),1); push(s,s->r[0],32); }
case UINT32_C(0x41857): { /* push eax */ tick(s,UINT32_C(0x41857),1); push(s,s->r[0],32); }
case UINT32_C(0x41858): { /* call 0x2f154 */ tick(s,UINT32_C(0x41858),5); uint32_t target=UINT32_C(0x2f154);push(s,UINT32_C(0x4185d),32);s->ip=target;return; }
case UINT32_C(0x4185d): { /* jmp 0x41872 */ tick(s,UINT32_C(0x4185d),2); s->ip=UINT32_C(0x41872);return; }
case UINT32_C(0x4185f): { /* dec eax */ tick(s,UINT32_C(0x4185f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x41860): { /* cmp byte ptr [eax], 0x2d */ tick(s,UINT32_C(0x41860),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x41863): { /* jne 0x4185f */ tick(s,UINT32_C(0x41863),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4185f);return;} }
case UINT32_C(0x41865): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41865),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x4186b): { /* inc eax */ tick(s,UINT32_C(0x4186b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4186c): { /* push eax */ tick(s,UINT32_C(0x4186c),1); push(s,s->r[0],32); }
case UINT32_C(0x4186d): { /* call 0x2f18c */ tick(s,UINT32_C(0x4186d),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x41872),32);s->ip=target;return; }
case UINT32_C(0x41872): { /* add esp, 8 */ tick(s,UINT32_C(0x41872),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41875): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x41875),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41879): { /* ret  */ tick(s,UINT32_C(0x41879),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4187c): { /* push ebx */ tick(s,UINT32_C(0x4187c),1); push(s,s->r[3],32); }
case UINT32_C(0x4187d): { /* mov edx, dword ptr [0x70244] */ tick(s,UINT32_C(0x4187d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x41883): { /* lea eax, [edx + 1] */ tick(s,UINT32_C(0x41883),3); s->r[0]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x41886): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x41886),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x4188b): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4188b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4188e): { /* jne 0x418d3 */ tick(s,UINT32_C(0x4188e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x418d3);return;} }
case UINT32_C(0x41890): { /* cmp dword ptr [0x7024c], 1 */ tick(s,UINT32_C(0x41890),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7024c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x41897): { /* jne 0x418a5 */ tick(s,UINT32_C(0x41897),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x418a5);return;} }
case UINT32_C(0x41899): { /* mov dword ptr [0x70244], 0 */ tick(s,UINT32_C(0x41899),10); wr(s,(sb(s,3)+(UINT32_C(0x70244))),UINT32_C(0x0),32); }
case UINT32_C(0x418a3): { /* jmp 0x418d3 */ tick(s,UINT32_C(0x418a3),2); s->ip=UINT32_C(0x418d3);return; }
case UINT32_C(0x418a5): { /* mov eax, dword ptr [0x70250] */ tick(s,UINT32_C(0x418a5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70250))),32)); }
case UINT32_C(0x418aa): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x418aa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x418ad): { /* cmp byte ptr [ebx], 0x2d */ tick(s,UINT32_C(0x418ad),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x418b0): { /* jne 0x418be */ tick(s,UINT32_C(0x418b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x418be);return;} }
case UINT32_C(0x418b2): { /* mov dword ptr [0x70244], 0 */ tick(s,UINT32_C(0x418b2),10); wr(s,(sb(s,3)+(UINT32_C(0x70244))),UINT32_C(0x0),32); }
case UINT32_C(0x418bc): { /* jmp 0x418d3 */ tick(s,UINT32_C(0x418bc),2); s->ip=UINT32_C(0x418d3);return; }
case UINT32_C(0x418be): { /* dec dword ptr [0x7024c] */ tick(s,UINT32_C(0x418be),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x7024c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x7024c))),v,32); }
case UINT32_C(0x418c4): { /* add eax, 4 */ tick(s,UINT32_C(0x418c4),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x418c7): { /* mov dword ptr [0x70250], eax */ tick(s,UINT32_C(0x418c7),5); wr(s,(sb(s,3)+(UINT32_C(0x70250))),s->r[0],32); }
case UINT32_C(0x418cc): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x418cc),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x418ce): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x418ce),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x418d3): { /* cmp dword ptr [0x70244], 0 */ tick(s,UINT32_C(0x418d3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x418da): { /* jne 0x418e5 */ tick(s,UINT32_C(0x418da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x418e5);return;} }
case UINT32_C(0x418dc): { /* push edx */ tick(s,UINT32_C(0x418dc),1); push(s,s->r[2],32); }
case UINT32_C(0x418dd): { /* call 0x2f1d4 */ tick(s,UINT32_C(0x418dd),5); uint32_t target=UINT32_C(0x2f1d4);push(s,UINT32_C(0x418e2),32);s->ip=target;return; }
case UINT32_C(0x418e2): { /* add esp, 4 */ tick(s,UINT32_C(0x418e2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x418e5): { /* mov dword ptr [0x70248], 1 */ tick(s,UINT32_C(0x418e5),10); wr(s,(sb(s,3)+(UINT32_C(0x70248))),UINT32_C(0x1),32); }
case UINT32_C(0x418ef): { /* cmp dword ptr [0x70244], 0 */ tick(s,UINT32_C(0x418ef),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x418f6): { /* setne al */ tick(s,UINT32_C(0x418f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x418f9): { /* pop ebx */ tick(s,UINT32_C(0x418f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x418fa): { /* ret  */ tick(s,UINT32_C(0x418fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x418fc): { /* mov dword ptr [0x70248], 1 */ tick(s,UINT32_C(0x418fc),10); wr(s,(sb(s,3)+(UINT32_C(0x70248))),UINT32_C(0x1),32); }
case UINT32_C(0x41906): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x41906),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4190c): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4190c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x41911): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x41911),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41914): { /* setne al */ tick(s,UINT32_C(0x41914),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41917): { /* ret  */ tick(s,UINT32_C(0x41917),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41918): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x41918),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x4191c): { /* mov dword ptr [0x7024c], eax */ tick(s,UINT32_C(0x4191c),5); wr(s,(sb(s,3)+(UINT32_C(0x7024c))),s->r[0],32); }
case UINT32_C(0x41921): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x41921),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x41925): { /* mov dword ptr [0x70250], eax */ tick(s,UINT32_C(0x41925),5); wr(s,(sb(s,3)+(UINT32_C(0x70250))),s->r[0],32); }
case UINT32_C(0x4192a): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x4192a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4192f): { /* je 0x4193b */ tick(s,UINT32_C(0x4192f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4193b);return;} }
case UINT32_C(0x41931): { /* call 0x41488 */ tick(s,UINT32_C(0x41931),5); uint32_t target=UINT32_C(0x41488);push(s,UINT32_C(0x41936),32);s->ip=target;return; }
case UINT32_C(0x41936): { /* mov dword ptr [0x66cbd], eax */ tick(s,UINT32_C(0x41936),5); wr(s,(sb(s,3)+(UINT32_C(0x66cbd))),s->r[0],32); }
case UINT32_C(0x4193b): { /* cmp dword ptr [0x7024c], 0 */ tick(s,UINT32_C(0x4193b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7024c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41942): { /* je 0x41980 */ tick(s,UINT32_C(0x41942),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41980);return;} }
case UINT32_C(0x41944): { /* mov eax, dword ptr [0x70250] */ tick(s,UINT32_C(0x41944),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70250))),32)); }
case UINT32_C(0x41949): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x41949),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4194b): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x4194b),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x41950): { /* cmp byte ptr [eax], 0x2d */ tick(s,UINT32_C(0x41950),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x41953): { /* jne 0x41962 */ tick(s,UINT32_C(0x41953),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41962);return;} }
case UINT32_C(0x41955): { /* inc eax */ tick(s,UINT32_C(0x41955),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x41956): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x41956),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x4195b): { /* call 0x41510 */ tick(s,UINT32_C(0x4195b),5); uint32_t target=UINT32_C(0x41510);push(s,UINT32_C(0x41960),32);s->ip=target;return; }
case UINT32_C(0x41960): { /* jmp 0x41967 */ tick(s,UINT32_C(0x41960),2); s->ip=UINT32_C(0x41967);return; }
case UINT32_C(0x41962): { /* mov dword ptr [0x66cc5], eax */ tick(s,UINT32_C(0x41962),5); wr(s,(sb(s,3)+(UINT32_C(0x66cc5))),s->r[0],32); }
case UINT32_C(0x41967): { /* cmp dword ptr [0x7024c], 0 */ tick(s,UINT32_C(0x41967),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x7024c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4196e): { /* je 0x41980 */ tick(s,UINT32_C(0x4196e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41980);return;} }
case UINT32_C(0x41970): { /* dec dword ptr [0x7024c] */ tick(s,UINT32_C(0x41970),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x7024c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x7024c))),v,32); }
case UINT32_C(0x41976): { /* add dword ptr [0x70250], 4 */ tick(s,UINT32_C(0x41976),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70250))),32),b=UINT32_C(0x4),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x70250))),v,32); }
case UINT32_C(0x4197d): { /* jmp 0x4193b */ tick(s,UINT32_C(0x4197d),2); s->ip=UINT32_C(0x4193b);return; }
case UINT32_C(0x41980): { /* cmp dword ptr [0x66e52], 0 */ tick(s,UINT32_C(0x41980),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e52))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41987): { /* jne 0x41993 */ tick(s,UINT32_C(0x41987),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41993);return;} }
case UINT32_C(0x41989): { /* mov dword ptr [0x66e52], 1 */ tick(s,UINT32_C(0x41989),10); wr(s,(sb(s,3)+(UINT32_C(0x66e52))),UINT32_C(0x1),32); }
case UINT32_C(0x41993): { /* cmp byte ptr [0x66e7d], 0 */ tick(s,UINT32_C(0x41993),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4199a): { /* je 0x419af */ tick(s,UINT32_C(0x4199a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x419af);return;} }
case UINT32_C(0x4199c): { /* cmp dword ptr [0x66d69], 0 */ tick(s,UINT32_C(0x4199c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d69))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x419a3): { /* je 0x419af */ tick(s,UINT32_C(0x419a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x419af);return;} }
case UINT32_C(0x419a5): { /* mov eax, dword ptr [0x66d69] */ tick(s,UINT32_C(0x419a5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d69))),32)); }
case UINT32_C(0x419aa): { /* mov dword ptr [0x66e7e], eax */ tick(s,UINT32_C(0x419aa),5); wr(s,(sb(s,3)+(UINT32_C(0x66e7e))),s->r[0],32); }
case UINT32_C(0x419af): { /* cmp byte ptr [0x66e7d], 0 */ tick(s,UINT32_C(0x419af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x419b6): { /* je 0x419f7 */ tick(s,UINT32_C(0x419b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x419f7);return;} }
case UINT32_C(0x419b8): { /* cmp dword ptr [0x66e7e], 0 */ tick(s,UINT32_C(0x419b8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x419bf): { /* jne 0x419f7 */ tick(s,UINT32_C(0x419bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x419f7);return;} }
case UINT32_C(0x419c1): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x419c1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x419c8): { /* je 0x419ed */ tick(s,UINT32_C(0x419c8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x419ed);return;} }
case UINT32_C(0x419ca): { /* push 0x64e34 */ tick(s,UINT32_C(0x419ca),5); push(s,UINT32_C(0x64e34),32); }
case UINT32_C(0x419cf): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x419cf),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x419d5): { /* call 0x41148 */ tick(s,UINT32_C(0x419d5),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x419da),32);s->ip=target;return; }
case UINT32_C(0x419da): { /* add esp, 4 */ tick(s,UINT32_C(0x419da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x419dd): { /* push eax */ tick(s,UINT32_C(0x419dd),1); push(s,s->r[0],32); }
case UINT32_C(0x419de): { /* call 0x35110 */ tick(s,UINT32_C(0x419de),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x419e3),32);s->ip=target;return; }
case UINT32_C(0x419e3): { /* add esp, 8 */ tick(s,UINT32_C(0x419e3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x419e6): { /* mov dword ptr [0x66e7e], eax */ tick(s,UINT32_C(0x419e6),5); wr(s,(sb(s,3)+(UINT32_C(0x66e7e))),s->r[0],32); }
case UINT32_C(0x419eb): { /* jmp 0x419f7 */ tick(s,UINT32_C(0x419eb),2); s->ip=UINT32_C(0x419f7);return; }
case UINT32_C(0x419ed): { /* mov dword ptr [0x66e7e], 0x64e0c */ tick(s,UINT32_C(0x419ed),10); wr(s,(sb(s,3)+(UINT32_C(0x66e7e))),UINT32_C(0x64e0c),32); }
case UINT32_C(0x419f7): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x419f7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x419fe): { /* je 0x41a4f */ tick(s,UINT32_C(0x419fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41a4f);return;} }
case UINT32_C(0x41a00): { /* cmp byte ptr [0x66e86], 0 */ tick(s,UINT32_C(0x41a00),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e86))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41a07): { /* je 0x41a2c */ tick(s,UINT32_C(0x41a07),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41a2c);return;} }
case UINT32_C(0x41a09): { /* push 0x64e38 */ tick(s,UINT32_C(0x41a09),5); push(s,UINT32_C(0x64e38),32); }
case UINT32_C(0x41a0e): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x41a0e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x41a14): { /* call 0x41148 */ tick(s,UINT32_C(0x41a14),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x41a19),32);s->ip=target;return; }
case UINT32_C(0x41a19): { /* add esp, 4 */ tick(s,UINT32_C(0x41a19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41a1c): { /* push eax */ tick(s,UINT32_C(0x41a1c),1); push(s,s->r[0],32); }
case UINT32_C(0x41a1d): { /* call 0x35110 */ tick(s,UINT32_C(0x41a1d),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41a22),32);s->ip=target;return; }
case UINT32_C(0x41a22): { /* add esp, 8 */ tick(s,UINT32_C(0x41a22),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41a25): { /* mov dword ptr [0x66da3], eax */ tick(s,UINT32_C(0x41a25),5); wr(s,(sb(s,3)+(UINT32_C(0x66da3))),s->r[0],32); }
case UINT32_C(0x41a2a): { /* jmp 0x41a6e */ tick(s,UINT32_C(0x41a2a),2); s->ip=UINT32_C(0x41a6e);return; }
case UINT32_C(0x41a2c): { /* push 0x64e44 */ tick(s,UINT32_C(0x41a2c),5); push(s,UINT32_C(0x64e44),32); }
case UINT32_C(0x41a31): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x41a31),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x41a37): { /* call 0x41148 */ tick(s,UINT32_C(0x41a37),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x41a3c),32);s->ip=target;return; }
case UINT32_C(0x41a3c): { /* add esp, 4 */ tick(s,UINT32_C(0x41a3c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41a3f): { /* push eax */ tick(s,UINT32_C(0x41a3f),1); push(s,s->r[0],32); }
case UINT32_C(0x41a40): { /* call 0x35110 */ tick(s,UINT32_C(0x41a40),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41a45),32);s->ip=target;return; }
case UINT32_C(0x41a45): { /* add esp, 8 */ tick(s,UINT32_C(0x41a45),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41a48): { /* mov dword ptr [0x66da3], eax */ tick(s,UINT32_C(0x41a48),5); wr(s,(sb(s,3)+(UINT32_C(0x66da3))),s->r[0],32); }
case UINT32_C(0x41a4d): { /* jmp 0x41a6e */ tick(s,UINT32_C(0x41a4d),2); s->ip=UINT32_C(0x41a6e);return; }
case UINT32_C(0x41a4f): { /* cmp byte ptr [0x66e86], 0 */ tick(s,UINT32_C(0x41a4f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e86))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41a56): { /* je 0x41a64 */ tick(s,UINT32_C(0x41a56),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41a64);return;} }
case UINT32_C(0x41a58): { /* mov dword ptr [0x66da3], 0x64e4c */ tick(s,UINT32_C(0x41a58),10); wr(s,(sb(s,3)+(UINT32_C(0x66da3))),UINT32_C(0x64e4c),32); }
case UINT32_C(0x41a62): { /* jmp 0x41a6e */ tick(s,UINT32_C(0x41a62),2); s->ip=UINT32_C(0x41a6e);return; }
case UINT32_C(0x41a64): { /* mov dword ptr [0x66da3], 0x64e5c */ tick(s,UINT32_C(0x41a64),10); wr(s,(sb(s,3)+(UINT32_C(0x66da3))),UINT32_C(0x64e5c),32); }
case UINT32_C(0x41a6e): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x41a6e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41a75): { /* je 0x41ac6 */ tick(s,UINT32_C(0x41a75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41ac6);return;} }
case UINT32_C(0x41a77): { /* cmp byte ptr [0x66e86], 0 */ tick(s,UINT32_C(0x41a77),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e86))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41a7e): { /* je 0x41aa3 */ tick(s,UINT32_C(0x41a7e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41aa3);return;} }
case UINT32_C(0x41a80): { /* push 0x64e68 */ tick(s,UINT32_C(0x41a80),5); push(s,UINT32_C(0x64e68),32); }
case UINT32_C(0x41a85): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x41a85),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x41a8b): { /* call 0x41148 */ tick(s,UINT32_C(0x41a8b),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x41a90),32);s->ip=target;return; }
case UINT32_C(0x41a90): { /* add esp, 4 */ tick(s,UINT32_C(0x41a90),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41a93): { /* push eax */ tick(s,UINT32_C(0x41a93),1); push(s,s->r[0],32); }
case UINT32_C(0x41a94): { /* call 0x35110 */ tick(s,UINT32_C(0x41a94),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41a99),32);s->ip=target;return; }
case UINT32_C(0x41a99): { /* add esp, 8 */ tick(s,UINT32_C(0x41a99),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41a9c): { /* mov dword ptr [0x66dab], eax */ tick(s,UINT32_C(0x41a9c),5); wr(s,(sb(s,3)+(UINT32_C(0x66dab))),s->r[0],32); }
case UINT32_C(0x41aa1): { /* jmp 0x41ae5 */ tick(s,UINT32_C(0x41aa1),2); s->ip=UINT32_C(0x41ae5);return; }
case UINT32_C(0x41aa3): { /* push 0x64e74 */ tick(s,UINT32_C(0x41aa3),5); push(s,UINT32_C(0x64e74),32); }
case UINT32_C(0x41aa8): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x41aa8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x41aae): { /* call 0x41148 */ tick(s,UINT32_C(0x41aae),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x41ab3),32);s->ip=target;return; }
case UINT32_C(0x41ab3): { /* add esp, 4 */ tick(s,UINT32_C(0x41ab3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41ab6): { /* push eax */ tick(s,UINT32_C(0x41ab6),1); push(s,s->r[0],32); }
case UINT32_C(0x41ab7): { /* call 0x35110 */ tick(s,UINT32_C(0x41ab7),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41abc),32);s->ip=target;return; }
case UINT32_C(0x41abc): { /* add esp, 8 */ tick(s,UINT32_C(0x41abc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41abf): { /* mov dword ptr [0x66dab], eax */ tick(s,UINT32_C(0x41abf),5); wr(s,(sb(s,3)+(UINT32_C(0x66dab))),s->r[0],32); }
case UINT32_C(0x41ac4): { /* jmp 0x41ae5 */ tick(s,UINT32_C(0x41ac4),2); s->ip=UINT32_C(0x41ae5);return; }
case UINT32_C(0x41ac6): { /* cmp byte ptr [0x66e86], 0 */ tick(s,UINT32_C(0x41ac6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e86))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41acd): { /* je 0x41adb */ tick(s,UINT32_C(0x41acd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41adb);return;} }
case UINT32_C(0x41acf): { /* mov dword ptr [0x66dab], 0x64e7c */ tick(s,UINT32_C(0x41acf),10); wr(s,(sb(s,3)+(UINT32_C(0x66dab))),UINT32_C(0x64e7c),32); }
case UINT32_C(0x41ad9): { /* jmp 0x41ae5 */ tick(s,UINT32_C(0x41ad9),2); s->ip=UINT32_C(0x41ae5);return; }
case UINT32_C(0x41adb): { /* mov dword ptr [0x66dab], 0x64e8c */ tick(s,UINT32_C(0x41adb),10); wr(s,(sb(s,3)+(UINT32_C(0x66dab))),UINT32_C(0x64e8c),32); }
case UINT32_C(0x41ae5): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x41ae5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41aec): { /* je 0x41b7e */ tick(s,UINT32_C(0x41aec),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41b7e);return;} }
case UINT32_C(0x41af2): { /* cmp dword ptr [0x66e5e], 0 */ tick(s,UINT32_C(0x41af2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e5e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41af9): { /* je 0x41b3a */ tick(s,UINT32_C(0x41af9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41b3a);return;} }
case UINT32_C(0x41afb): { /* push 0x64e98 */ tick(s,UINT32_C(0x41afb),5); push(s,UINT32_C(0x64e98),32); }
case UINT32_C(0x41b00): { /* push dword ptr [0x66e5e] */ tick(s,UINT32_C(0x41b00),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e5e))),32),32); }
case UINT32_C(0x41b06): { /* call 0x41118 */ tick(s,UINT32_C(0x41b06),5); uint32_t target=UINT32_C(0x41118);push(s,UINT32_C(0x41b0b),32);s->ip=target;return; }
case UINT32_C(0x41b0b): { /* add esp, 4 */ tick(s,UINT32_C(0x41b0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41b0e): { /* push eax */ tick(s,UINT32_C(0x41b0e),1); push(s,s->r[0],32); }
case UINT32_C(0x41b0f): { /* call 0x35110 */ tick(s,UINT32_C(0x41b0f),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41b14),32);s->ip=target;return; }
case UINT32_C(0x41b14): { /* add esp, 8 */ tick(s,UINT32_C(0x41b14),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41b17): { /* mov dword ptr [0x66e5e], eax */ tick(s,UINT32_C(0x41b17),5); wr(s,(sb(s,3)+(UINT32_C(0x66e5e))),s->r[0],32); }
case UINT32_C(0x41b1c): { /* push 0x64e9c */ tick(s,UINT32_C(0x41b1c),5); push(s,UINT32_C(0x64e9c),32); }
case UINT32_C(0x41b21): { /* push eax */ tick(s,UINT32_C(0x41b21),1); push(s,s->r[0],32); }
case UINT32_C(0x41b22): { /* call 0x41118 */ tick(s,UINT32_C(0x41b22),5); uint32_t target=UINT32_C(0x41118);push(s,UINT32_C(0x41b27),32);s->ip=target;return; }
case UINT32_C(0x41b27): { /* add esp, 4 */ tick(s,UINT32_C(0x41b27),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41b2a): { /* push eax */ tick(s,UINT32_C(0x41b2a),1); push(s,s->r[0],32); }
case UINT32_C(0x41b2b): { /* call 0x35110 */ tick(s,UINT32_C(0x41b2b),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41b30),32);s->ip=target;return; }
case UINT32_C(0x41b30): { /* add esp, 8 */ tick(s,UINT32_C(0x41b30),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41b33): { /* mov dword ptr [0x66e66], eax */ tick(s,UINT32_C(0x41b33),5); wr(s,(sb(s,3)+(UINT32_C(0x66e66))),s->r[0],32); }
case UINT32_C(0x41b38): { /* jmp 0x41ba4 */ tick(s,UINT32_C(0x41b38),2); s->ip=UINT32_C(0x41ba4);return; }
case UINT32_C(0x41b3a): { /* push 0x64e98 */ tick(s,UINT32_C(0x41b3a),5); push(s,UINT32_C(0x64e98),32); }
case UINT32_C(0x41b3f): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x41b3f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x41b45): { /* call 0x41148 */ tick(s,UINT32_C(0x41b45),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x41b4a),32);s->ip=target;return; }
case UINT32_C(0x41b4a): { /* add esp, 4 */ tick(s,UINT32_C(0x41b4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41b4d): { /* push eax */ tick(s,UINT32_C(0x41b4d),1); push(s,s->r[0],32); }
case UINT32_C(0x41b4e): { /* call 0x35110 */ tick(s,UINT32_C(0x41b4e),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41b53),32);s->ip=target;return; }
case UINT32_C(0x41b53): { /* add esp, 8 */ tick(s,UINT32_C(0x41b53),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41b56): { /* mov dword ptr [0x66e5e], eax */ tick(s,UINT32_C(0x41b56),5); wr(s,(sb(s,3)+(UINT32_C(0x66e5e))),s->r[0],32); }
case UINT32_C(0x41b5b): { /* push 0x64e9c */ tick(s,UINT32_C(0x41b5b),5); push(s,UINT32_C(0x64e9c),32); }
case UINT32_C(0x41b60): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x41b60),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x41b66): { /* call 0x41148 */ tick(s,UINT32_C(0x41b66),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x41b6b),32);s->ip=target;return; }
case UINT32_C(0x41b6b): { /* add esp, 4 */ tick(s,UINT32_C(0x41b6b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41b6e): { /* push eax */ tick(s,UINT32_C(0x41b6e),1); push(s,s->r[0],32); }
case UINT32_C(0x41b6f): { /* call 0x35110 */ tick(s,UINT32_C(0x41b6f),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41b74),32);s->ip=target;return; }
case UINT32_C(0x41b74): { /* add esp, 8 */ tick(s,UINT32_C(0x41b74),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41b77): { /* mov dword ptr [0x66e66], eax */ tick(s,UINT32_C(0x41b77),5); wr(s,(sb(s,3)+(UINT32_C(0x66e66))),s->r[0],32); }
case UINT32_C(0x41b7c): { /* jmp 0x41ba4 */ tick(s,UINT32_C(0x41b7c),2); s->ip=UINT32_C(0x41ba4);return; }
case UINT32_C(0x41b7e): { /* cmp dword ptr [0x66e5e], 0 */ tick(s,UINT32_C(0x41b7e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e5e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41b85): { /* jne 0x41b91 */ tick(s,UINT32_C(0x41b85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41b91);return;} }
case UINT32_C(0x41b87): { /* mov dword ptr [0x66e5e], 0x64ea0 */ tick(s,UINT32_C(0x41b87),10); wr(s,(sb(s,3)+(UINT32_C(0x66e5e))),UINT32_C(0x64ea0),32); }
case UINT32_C(0x41b91): { /* cmp dword ptr [0x66e66], 0 */ tick(s,UINT32_C(0x41b91),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e66))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41b98): { /* jne 0x41ba4 */ tick(s,UINT32_C(0x41b98),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41ba4);return;} }
case UINT32_C(0x41b9a): { /* mov dword ptr [0x66e66], 0x64ea8 */ tick(s,UINT32_C(0x41b9a),10); wr(s,(sb(s,3)+(UINT32_C(0x66e66))),UINT32_C(0x64ea8),32); }
case UINT32_C(0x41ba4): { /* cmp byte ptr [0x6c344], 0 */ tick(s,UINT32_C(0x41ba4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c344))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41bab): { /* je 0x41bea */ tick(s,UINT32_C(0x41bab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41bea);return;} }
case UINT32_C(0x41bad): { /* cmp dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x41bad),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41bb4): { /* je 0x41bea */ tick(s,UINT32_C(0x41bb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41bea);return;} }
case UINT32_C(0x41bb6): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x41bb6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41bbd): { /* je 0x41bd9 */ tick(s,UINT32_C(0x41bbd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41bd9);return;} }
case UINT32_C(0x41bbf): { /* push 0x64eb0 */ tick(s,UINT32_C(0x41bbf),5); push(s,UINT32_C(0x64eb0),32); }
case UINT32_C(0x41bc4): { /* call 0x41170 */ tick(s,UINT32_C(0x41bc4),5); uint32_t target=UINT32_C(0x41170);push(s,UINT32_C(0x41bc9),32);s->ip=target;return; }
case UINT32_C(0x41bc9): { /* push eax */ tick(s,UINT32_C(0x41bc9),1); push(s,s->r[0],32); }
case UINT32_C(0x41bca): { /* call 0x35110 */ tick(s,UINT32_C(0x41bca),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41bcf),32);s->ip=target;return; }
case UINT32_C(0x41bcf): { /* add esp, 8 */ tick(s,UINT32_C(0x41bcf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41bd2): { /* mov dword ptr [0x66e71], eax */ tick(s,UINT32_C(0x41bd2),5); wr(s,(sb(s,3)+(UINT32_C(0x66e71))),s->r[0],32); }
case UINT32_C(0x41bd7): { /* jmp 0x41be3 */ tick(s,UINT32_C(0x41bd7),2); s->ip=UINT32_C(0x41be3);return; }
case UINT32_C(0x41bd9): { /* mov dword ptr [0x66e71], 0x64eb4 */ tick(s,UINT32_C(0x41bd9),10); wr(s,(sb(s,3)+(UINT32_C(0x66e71))),UINT32_C(0x64eb4),32); }
case UINT32_C(0x41be3): { /* mov byte ptr [0x6c344], 0 */ tick(s,UINT32_C(0x41be3),7); wr(s,(sb(s,3)+(UINT32_C(0x6c344))),UINT32_C(0x0),8); }
case UINT32_C(0x41bea): { /* cmp dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x41bea),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41bf1): { /* je 0x41c8c */ tick(s,UINT32_C(0x41bf1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41c8c);return;} }
case UINT32_C(0x41bf7): { /* cmp byte ptr [0x66e7d], 0 */ tick(s,UINT32_C(0x41bf7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41bfe): { /* jne 0x41c10 */ tick(s,UINT32_C(0x41bfe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41c10);return;} }
case UINT32_C(0x41c00): { /* cmp byte ptr [0x66d84], 0 */ tick(s,UINT32_C(0x41c00),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d84))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41c07): { /* jne 0x41c10 */ tick(s,UINT32_C(0x41c07),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41c10);return;} }
case UINT32_C(0x41c09): { /* mov eax, 1 */ tick(s,UINT32_C(0x41c09),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x41c0e): { /* jmp 0x41c12 */ tick(s,UINT32_C(0x41c0e),2); s->ip=UINT32_C(0x41c12);return; }
case UINT32_C(0x41c10): { /* xor eax, eax */ tick(s,UINT32_C(0x41c10),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x41c12): { /* test eax, eax */ tick(s,UINT32_C(0x41c12),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x41c14): { /* je 0x41c8c */ tick(s,UINT32_C(0x41c14),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41c8c);return;} }
case UINT32_C(0x41c1a): { /* cmp byte ptr [0x66e87], 0 */ tick(s,UINT32_C(0x41c1a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e87))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41c21): { /* je 0x41c5b */ tick(s,UINT32_C(0x41c21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41c5b);return;} }
case UINT32_C(0x41c23): { /* cmp dword ptr [0x66d69], 0 */ tick(s,UINT32_C(0x41c23),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d69))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41c2a): { /* je 0x41c38 */ tick(s,UINT32_C(0x41c2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41c38);return;} }
case UINT32_C(0x41c2c): { /* mov eax, dword ptr [0x66d69] */ tick(s,UINT32_C(0x41c2c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d69))),32)); }
case UINT32_C(0x41c31): { /* mov dword ptr [0x66d6d], eax */ tick(s,UINT32_C(0x41c31),5); wr(s,(sb(s,3)+(UINT32_C(0x66d6d))),s->r[0],32); }
case UINT32_C(0x41c36): { /* jmp 0x41c8c */ tick(s,UINT32_C(0x41c36),2); s->ip=UINT32_C(0x41c8c);return; }
case UINT32_C(0x41c38): { /* push 0x64ec0 */ tick(s,UINT32_C(0x41c38),5); push(s,UINT32_C(0x64ec0),32); }
case UINT32_C(0x41c3d): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x41c3d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x41c43): { /* call 0x41148 */ tick(s,UINT32_C(0x41c43),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x41c48),32);s->ip=target;return; }
case UINT32_C(0x41c48): { /* add esp, 4 */ tick(s,UINT32_C(0x41c48),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41c4b): { /* push eax */ tick(s,UINT32_C(0x41c4b),1); push(s,s->r[0],32); }
case UINT32_C(0x41c4c): { /* call 0x35110 */ tick(s,UINT32_C(0x41c4c),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41c51),32);s->ip=target;return; }
case UINT32_C(0x41c51): { /* add esp, 8 */ tick(s,UINT32_C(0x41c51),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41c54): { /* mov dword ptr [0x66d6d], eax */ tick(s,UINT32_C(0x41c54),5); wr(s,(sb(s,3)+(UINT32_C(0x66d6d))),s->r[0],32); }
case UINT32_C(0x41c59): { /* jmp 0x41c8c */ tick(s,UINT32_C(0x41c59),2); s->ip=UINT32_C(0x41c8c);return; }
case UINT32_C(0x41c5b): { /* cmp dword ptr [0x66d69], 0 */ tick(s,UINT32_C(0x41c5b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d69))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41c62): { /* je 0x41c6b */ tick(s,UINT32_C(0x41c62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41c6b);return;} }
case UINT32_C(0x41c64): { /* mov eax, dword ptr [0x66d69] */ tick(s,UINT32_C(0x41c64),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d69))),32)); }
case UINT32_C(0x41c69): { /* jmp 0x41c87 */ tick(s,UINT32_C(0x41c69),2); s->ip=UINT32_C(0x41c87);return; }
case UINT32_C(0x41c6b): { /* push 0x64ec8 */ tick(s,UINT32_C(0x41c6b),5); push(s,UINT32_C(0x64ec8),32); }
case UINT32_C(0x41c70): { /* push dword ptr [0x66cc5] */ tick(s,UINT32_C(0x41c70),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66cc5))),32),32); }
case UINT32_C(0x41c76): { /* call 0x41148 */ tick(s,UINT32_C(0x41c76),5); uint32_t target=UINT32_C(0x41148);push(s,UINT32_C(0x41c7b),32);s->ip=target;return; }
case UINT32_C(0x41c7b): { /* add esp, 4 */ tick(s,UINT32_C(0x41c7b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41c7e): { /* push eax */ tick(s,UINT32_C(0x41c7e),1); push(s,s->r[0],32); }
case UINT32_C(0x41c7f): { /* call 0x35110 */ tick(s,UINT32_C(0x41c7f),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x41c84),32);s->ip=target;return; }
case UINT32_C(0x41c84): { /* add esp, 8 */ tick(s,UINT32_C(0x41c84),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41c87): { /* mov dword ptr [0x66d71], eax */ tick(s,UINT32_C(0x41c87),5); wr(s,(sb(s,3)+(UINT32_C(0x66d71))),s->r[0],32); }
case UINT32_C(0x41c8c): { /* cmp dword ptr [0x66e7e], 0 */ tick(s,UINT32_C(0x41c8c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41c93): { /* je 0x41cbe */ tick(s,UINT32_C(0x41c93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41cbe);return;} }
case UINT32_C(0x41c95): { /* cmp dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x41c95),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d5d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41c9c): { /* je 0x41cbe */ tick(s,UINT32_C(0x41c9c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41cbe);return;} }
case UINT32_C(0x41c9e): { /* push 2 */ tick(s,UINT32_C(0x41c9e),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x41ca0): { /* push 1 */ tick(s,UINT32_C(0x41ca0),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x41ca2): { /* call 0x1ed58 */ tick(s,UINT32_C(0x41ca2),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x41ca7),32);s->ip=target;return; }
case UINT32_C(0x41ca7): { /* add esp, 8 */ tick(s,UINT32_C(0x41ca7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41caa): { /* mov dword ptr [0x66e71], 0 */ tick(s,UINT32_C(0x41caa),10); wr(s,(sb(s,3)+(UINT32_C(0x66e71))),UINT32_C(0x0),32); }
case UINT32_C(0x41cb4): { /* mov dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x41cb4),10); wr(s,(sb(s,3)+(UINT32_C(0x66d5d))),UINT32_C(0x0),32); }
case UINT32_C(0x41cbe): { /* cmp dword ptr [0x66d6d], 0 */ tick(s,UINT32_C(0x41cbe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d6d))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41cc5): { /* je 0x41ce6 */ tick(s,UINT32_C(0x41cc5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41ce6);return;} }
case UINT32_C(0x41cc7): { /* cmp dword ptr [0x66d65], 0 */ tick(s,UINT32_C(0x41cc7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d65))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41cce): { /* je 0x41ce6 */ tick(s,UINT32_C(0x41cce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41ce6);return;} }
case UINT32_C(0x41cd0): { /* push 4 */ tick(s,UINT32_C(0x41cd0),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x41cd2): { /* push 3 */ tick(s,UINT32_C(0x41cd2),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x41cd4): { /* call 0x1ed58 */ tick(s,UINT32_C(0x41cd4),5); uint32_t target=UINT32_C(0x1ed58);push(s,UINT32_C(0x41cd9),32);s->ip=target;return; }
case UINT32_C(0x41cd9): { /* add esp, 8 */ tick(s,UINT32_C(0x41cd9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41cdc): { /* mov dword ptr [0x66d65], 0 */ tick(s,UINT32_C(0x41cdc),10); wr(s,(sb(s,3)+(UINT32_C(0x66d65))),UINT32_C(0x0),32); }
case UINT32_C(0x41ce6): { /* ret  */ tick(s,UINT32_C(0x41ce6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41ce8): { /* mov byte ptr [0x66dfe], 1 */ tick(s,UINT32_C(0x41ce8),7); wr(s,(sb(s,3)+(UINT32_C(0x66dfe))),UINT32_C(0x1),8); }
case UINT32_C(0x41cef): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x41cef),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x41cf4): { /* je 0x1e38c */ tick(s,UINT32_C(0x41cf4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1e38c);return;} }
case UINT32_C(0x41cfa): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x41cfa),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x41cfe): { /* mov dword ptr [0x66cc5], eax */ tick(s,UINT32_C(0x41cfe),5); wr(s,(sb(s,3)+(UINT32_C(0x66cc5))),s->r[0],32); }
case UINT32_C(0x41d03): { /* jmp 0x1e38c */ tick(s,UINT32_C(0x41d03),5); s->ip=UINT32_C(0x1e38c);return; }
case UINT32_C(0x41d08): { /* movsx eax, byte ptr [0x6cbd8] */ tick(s,UINT32_C(0x41d08),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbd8))),8),8)); }
case UINT32_C(0x41d0f): { /* push eax */ tick(s,UINT32_C(0x41d0f),1); push(s,s->r[0],32); }
case UINT32_C(0x41d10): { /* call 0x41844 */ tick(s,UINT32_C(0x41d10),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41d15),32);s->ip=target;return; }
case UINT32_C(0x41d15): { /* add esp, 4 */ tick(s,UINT32_C(0x41d15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d18): { /* test al, al */ tick(s,UINT32_C(0x41d18),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41d1a): { /* je 0x41fd4 */ tick(s,UINT32_C(0x41d1a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41fd4);return;} }
case UINT32_C(0x41d20): { /* call 0x4187c */ tick(s,UINT32_C(0x41d20),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x41d25),32);s->ip=target;return; }
case UINT32_C(0x41d25): { /* test al, al */ tick(s,UINT32_C(0x41d25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41d27): { /* je 0x41fd4 */ tick(s,UINT32_C(0x41d27),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41fd4);return;} }
case UINT32_C(0x41d2d): { /* mov byte ptr [0x6cc20], 1 */ tick(s,UINT32_C(0x41d2d),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc20))),UINT32_C(0x1),8); }
case UINT32_C(0x41d34): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x41d34),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x41d39): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x41d39),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41d3c): { /* jne 0x41d3f */ tick(s,UINT32_C(0x41d3c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41d3f);return;} }
case UINT32_C(0x41d3e): { /* ret  */ tick(s,UINT32_C(0x41d3e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41d3f): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x41d3f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41d41): { /* cmp dl, 0x69 */ tick(s,UINT32_C(0x41d41),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x41d44): { /* jb 0x41d6e */ tick(s,UINT32_C(0x41d44),2); if((s->flags&CF)){s->ip=UINT32_C(0x41d6e);return;} }
case UINT32_C(0x41d46): { /* jbe 0x41dfc */ tick(s,UINT32_C(0x41d46),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41dfc);return;} }
case UINT32_C(0x41d4c): { /* inc eax */ tick(s,UINT32_C(0x41d4c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x41d4d): { /* cmp dl, 0x73 */ tick(s,UINT32_C(0x41d4d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x41d50): { /* jb 0x41d63 */ tick(s,UINT32_C(0x41d50),2); if((s->flags&CF)){s->ip=UINT32_C(0x41d63);return;} }
case UINT32_C(0x41d52): { /* jbe 0x41efa */ tick(s,UINT32_C(0x41d52),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41efa);return;} }
case UINT32_C(0x41d58): { /* cmp dl, 0x7a */ tick(s,UINT32_C(0x41d58),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7a),v=alu(s,2,a,b,8); }
case UINT32_C(0x41d5b): { /* je 0x41f5d */ tick(s,UINT32_C(0x41d5b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41f5d);return;} }
case UINT32_C(0x41d61): { /* jmp 0x41d7b */ tick(s,UINT32_C(0x41d61),2); s->ip=UINT32_C(0x41d7b);return; }
case UINT32_C(0x41d63): { /* cmp dl, 0x6c */ tick(s,UINT32_C(0x41d63),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x41d66): { /* je 0x41e8a */ tick(s,UINT32_C(0x41d66),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41e8a);return;} }
case UINT32_C(0x41d6c): { /* jmp 0x41d7b */ tick(s,UINT32_C(0x41d6c),2); s->ip=UINT32_C(0x41d7b);return; }
case UINT32_C(0x41d6e): { /* test dl, dl */ tick(s,UINT32_C(0x41d6e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41d70): { /* jbe 0x41fd4 */ tick(s,UINT32_C(0x41d70),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41fd4);return;} }
case UINT32_C(0x41d76): { /* cmp dl, 0x63 */ tick(s,UINT32_C(0x41d76),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x41d79): { /* je 0x41d86 */ tick(s,UINT32_C(0x41d79),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41d86);return;} }
case UINT32_C(0x41d7b): { /* push 0 */ tick(s,UINT32_C(0x41d7b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x41d7d): { /* call 0x41844 */ tick(s,UINT32_C(0x41d7d),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41d82),32);s->ip=target;return; }
case UINT32_C(0x41d82): { /* add esp, 4 */ tick(s,UINT32_C(0x41d82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41d85): { /* ret  */ tick(s,UINT32_C(0x41d85),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41d86): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x41d86),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x41d8c): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x41d8c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x41d91): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x41d91),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41d93): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x41d93),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x41d95): { /* jb 0x41d9f */ tick(s,UINT32_C(0x41d95),2); if((s->flags&CF)){s->ip=UINT32_C(0x41d9f);return;} }
case UINT32_C(0x41d97): { /* jbe 0x41dc6 */ tick(s,UINT32_C(0x41d97),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41dc6);return;} }
case UINT32_C(0x41d99): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x41d99),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x41d9b): { /* je 0x41dd5 */ tick(s,UINT32_C(0x41d9b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41dd5);return;} }
case UINT32_C(0x41d9d): { /* jmp 0x41da3 */ tick(s,UINT32_C(0x41d9d),2); s->ip=UINT32_C(0x41da3);return; }
case UINT32_C(0x41d9f): { /* cmp al, dl */ tick(s,UINT32_C(0x41d9f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x41da1): { /* je 0x41db7 */ tick(s,UINT32_C(0x41da1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41db7);return;} }
case UINT32_C(0x41da3): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41da3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41da9): { /* push 0x64ed0 */ tick(s,UINT32_C(0x41da9),5); push(s,UINT32_C(0x64ed0),32); }
case UINT32_C(0x41dae): { /* call 0x2f18c */ tick(s,UINT32_C(0x41dae),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x41db3),32);s->ip=target;return; }
case UINT32_C(0x41db3): { /* add esp, 8 */ tick(s,UINT32_C(0x41db3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41db6): { /* ret  */ tick(s,UINT32_C(0x41db6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41db7): { /* mov dword ptr [0x66d30], 0x64ed4 */ tick(s,UINT32_C(0x41db7),10); wr(s,(sb(s,3)+(UINT32_C(0x66d30))),UINT32_C(0x64ed4),32); }
case UINT32_C(0x41dc1): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41dc1),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41dc6): { /* mov dword ptr [0x66d30], 0x64ed8 */ tick(s,UINT32_C(0x41dc6),10); wr(s,(sb(s,3)+(UINT32_C(0x66d30))),UINT32_C(0x64ed8),32); }
case UINT32_C(0x41dd0): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41dd0),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41dd5): { /* movsx eax, byte ptr [0x6cbdb] */ tick(s,UINT32_C(0x41dd5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdb))),8),8)); }
case UINT32_C(0x41ddc): { /* push eax */ tick(s,UINT32_C(0x41ddc),1); push(s,s->r[0],32); }
case UINT32_C(0x41ddd): { /* call 0x41844 */ tick(s,UINT32_C(0x41ddd),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41de2),32);s->ip=target;return; }
case UINT32_C(0x41de2): { /* add esp, 4 */ tick(s,UINT32_C(0x41de2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41de5): { /* test al, al */ tick(s,UINT32_C(0x41de5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41de7): { /* je 0x41fc0 */ tick(s,UINT32_C(0x41de7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41fc0);return;} }
case UINT32_C(0x41ded): { /* mov dword ptr [0x66d30], 0x64edc */ tick(s,UINT32_C(0x41ded),10); wr(s,(sb(s,3)+(UINT32_C(0x66d30))),UINT32_C(0x64edc),32); }
case UINT32_C(0x41df7): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41df7),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41dfc): { /* movsx eax, byte ptr [0x6cbd9] */ tick(s,UINT32_C(0x41dfc),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbd9))),8),8)); }
case UINT32_C(0x41e03): { /* push eax */ tick(s,UINT32_C(0x41e03),1); push(s,s->r[0],32); }
case UINT32_C(0x41e04): { /* call 0x41844 */ tick(s,UINT32_C(0x41e04),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41e09),32);s->ip=target;return; }
case UINT32_C(0x41e09): { /* add esp, 4 */ tick(s,UINT32_C(0x41e09),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41e0c): { /* test al, al */ tick(s,UINT32_C(0x41e0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41e0e): { /* je 0x41fc0 */ tick(s,UINT32_C(0x41e0e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41fc0);return;} }
case UINT32_C(0x41e14): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x41e14),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x41e1a): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x41e1a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x41e1f): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x41e1f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41e21): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x41e21),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x41e23): { /* jb 0x41e2d */ tick(s,UINT32_C(0x41e23),2); if((s->flags&CF)){s->ip=UINT32_C(0x41e2d);return;} }
case UINT32_C(0x41e25): { /* jbe 0x41e54 */ tick(s,UINT32_C(0x41e25),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41e54);return;} }
case UINT32_C(0x41e27): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x41e27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x41e29): { /* je 0x41e63 */ tick(s,UINT32_C(0x41e29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41e63);return;} }
case UINT32_C(0x41e2b): { /* jmp 0x41e31 */ tick(s,UINT32_C(0x41e2b),2); s->ip=UINT32_C(0x41e31);return; }
case UINT32_C(0x41e2d): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x41e2d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x41e2f): { /* je 0x41e45 */ tick(s,UINT32_C(0x41e2f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41e45);return;} }
case UINT32_C(0x41e31): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41e31),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41e37): { /* push 0x64ee0 */ tick(s,UINT32_C(0x41e37),5); push(s,UINT32_C(0x64ee0),32); }
case UINT32_C(0x41e3c): { /* call 0x2f18c */ tick(s,UINT32_C(0x41e3c),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x41e41),32);s->ip=target;return; }
case UINT32_C(0x41e41): { /* add esp, 8 */ tick(s,UINT32_C(0x41e41),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41e44): { /* ret  */ tick(s,UINT32_C(0x41e44),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41e45): { /* mov dword ptr [0x66d34], 0x64ed4 */ tick(s,UINT32_C(0x41e45),10); wr(s,(sb(s,3)+(UINT32_C(0x66d34))),UINT32_C(0x64ed4),32); }
case UINT32_C(0x41e4f): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41e4f),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41e54): { /* mov dword ptr [0x66d34], 0x64ed8 */ tick(s,UINT32_C(0x41e54),10); wr(s,(sb(s,3)+(UINT32_C(0x66d34))),UINT32_C(0x64ed8),32); }
case UINT32_C(0x41e5e): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41e5e),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41e63): { /* movsx eax, byte ptr [0x6cbdb] */ tick(s,UINT32_C(0x41e63),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdb))),8),8)); }
case UINT32_C(0x41e6a): { /* push eax */ tick(s,UINT32_C(0x41e6a),1); push(s,s->r[0],32); }
case UINT32_C(0x41e6b): { /* call 0x41844 */ tick(s,UINT32_C(0x41e6b),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41e70),32);s->ip=target;return; }
case UINT32_C(0x41e70): { /* add esp, 4 */ tick(s,UINT32_C(0x41e70),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41e73): { /* test al, al */ tick(s,UINT32_C(0x41e73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41e75): { /* je 0x41fc0 */ tick(s,UINT32_C(0x41e75),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41fc0);return;} }
case UINT32_C(0x41e7b): { /* mov dword ptr [0x66d34], 0x64edc */ tick(s,UINT32_C(0x41e7b),10); wr(s,(sb(s,3)+(UINT32_C(0x66d34))),UINT32_C(0x64edc),32); }
case UINT32_C(0x41e85): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41e85),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41e8a): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x41e8a),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x41e8f): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x41e8f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41e91): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x41e91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x41e93): { /* jb 0x41e9d */ tick(s,UINT32_C(0x41e93),2); if((s->flags&CF)){s->ip=UINT32_C(0x41e9d);return;} }
case UINT32_C(0x41e95): { /* jbe 0x41ec4 */ tick(s,UINT32_C(0x41e95),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41ec4);return;} }
case UINT32_C(0x41e97): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x41e97),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x41e99): { /* je 0x41ed3 */ tick(s,UINT32_C(0x41e99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41ed3);return;} }
case UINT32_C(0x41e9b): { /* jmp 0x41ea1 */ tick(s,UINT32_C(0x41e9b),2); s->ip=UINT32_C(0x41ea1);return; }
case UINT32_C(0x41e9d): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x41e9d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x41e9f): { /* je 0x41eb5 */ tick(s,UINT32_C(0x41e9f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41eb5);return;} }
case UINT32_C(0x41ea1): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41ea1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41ea7): { /* push 0x64ee4 */ tick(s,UINT32_C(0x41ea7),5); push(s,UINT32_C(0x64ee4),32); }
case UINT32_C(0x41eac): { /* call 0x2f18c */ tick(s,UINT32_C(0x41eac),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x41eb1),32);s->ip=target;return; }
case UINT32_C(0x41eb1): { /* add esp, 8 */ tick(s,UINT32_C(0x41eb1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41eb4): { /* ret  */ tick(s,UINT32_C(0x41eb4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41eb5): { /* mov dword ptr [0x66d38], 0x64ed4 */ tick(s,UINT32_C(0x41eb5),10); wr(s,(sb(s,3)+(UINT32_C(0x66d38))),UINT32_C(0x64ed4),32); }
case UINT32_C(0x41ebf): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41ebf),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41ec4): { /* mov dword ptr [0x66d38], 0x64ed8 */ tick(s,UINT32_C(0x41ec4),10); wr(s,(sb(s,3)+(UINT32_C(0x66d38))),UINT32_C(0x64ed8),32); }
case UINT32_C(0x41ece): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41ece),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41ed3): { /* movsx eax, byte ptr [0x6cbdb] */ tick(s,UINT32_C(0x41ed3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdb))),8),8)); }
case UINT32_C(0x41eda): { /* push eax */ tick(s,UINT32_C(0x41eda),1); push(s,s->r[0],32); }
case UINT32_C(0x41edb): { /* call 0x41844 */ tick(s,UINT32_C(0x41edb),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41ee0),32);s->ip=target;return; }
case UINT32_C(0x41ee0): { /* add esp, 4 */ tick(s,UINT32_C(0x41ee0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41ee3): { /* test al, al */ tick(s,UINT32_C(0x41ee3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41ee5): { /* je 0x41fc0 */ tick(s,UINT32_C(0x41ee5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41fc0);return;} }
case UINT32_C(0x41eeb): { /* mov dword ptr [0x66d38], 0x64edc */ tick(s,UINT32_C(0x41eeb),10); wr(s,(sb(s,3)+(UINT32_C(0x66d38))),UINT32_C(0x64edc),32); }
case UINT32_C(0x41ef5): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41ef5),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41efa): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x41efa),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x41eff): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x41eff),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41f01): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x41f01),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x41f03): { /* jb 0x41f0d */ tick(s,UINT32_C(0x41f03),2); if((s->flags&CF)){s->ip=UINT32_C(0x41f0d);return;} }
case UINT32_C(0x41f05): { /* jbe 0x41f34 */ tick(s,UINT32_C(0x41f05),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41f34);return;} }
case UINT32_C(0x41f07): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x41f07),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x41f09): { /* je 0x41f43 */ tick(s,UINT32_C(0x41f09),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41f43);return;} }
case UINT32_C(0x41f0b): { /* jmp 0x41f11 */ tick(s,UINT32_C(0x41f0b),2); s->ip=UINT32_C(0x41f11);return; }
case UINT32_C(0x41f0d): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x41f0d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x41f0f): { /* je 0x41f25 */ tick(s,UINT32_C(0x41f0f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41f25);return;} }
case UINT32_C(0x41f11): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41f11),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41f17): { /* push 0x64ee8 */ tick(s,UINT32_C(0x41f17),5); push(s,UINT32_C(0x64ee8),32); }
case UINT32_C(0x41f1c): { /* call 0x2f18c */ tick(s,UINT32_C(0x41f1c),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x41f21),32);s->ip=target;return; }
case UINT32_C(0x41f21): { /* add esp, 8 */ tick(s,UINT32_C(0x41f21),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41f24): { /* ret  */ tick(s,UINT32_C(0x41f24),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41f25): { /* mov dword ptr [0x66d3c], 0x64ed4 */ tick(s,UINT32_C(0x41f25),10); wr(s,(sb(s,3)+(UINT32_C(0x66d3c))),UINT32_C(0x64ed4),32); }
case UINT32_C(0x41f2f): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41f2f),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41f34): { /* mov dword ptr [0x66d3c], 0x64ed8 */ tick(s,UINT32_C(0x41f34),10); wr(s,(sb(s,3)+(UINT32_C(0x66d3c))),UINT32_C(0x64ed8),32); }
case UINT32_C(0x41f3e): { /* jmp 0x41fc0 */ tick(s,UINT32_C(0x41f3e),5); s->ip=UINT32_C(0x41fc0);return; }
case UINT32_C(0x41f43): { /* movsx eax, byte ptr [0x6cbdb] */ tick(s,UINT32_C(0x41f43),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdb))),8),8)); }
case UINT32_C(0x41f4a): { /* push eax */ tick(s,UINT32_C(0x41f4a),1); push(s,s->r[0],32); }
case UINT32_C(0x41f4b): { /* call 0x41844 */ tick(s,UINT32_C(0x41f4b),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41f50),32);s->ip=target;return; }
case UINT32_C(0x41f50): { /* add esp, 4 */ tick(s,UINT32_C(0x41f50),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41f53): { /* test al, al */ tick(s,UINT32_C(0x41f53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41f55): { /* je 0x41fc0 */ tick(s,UINT32_C(0x41f55),6); if((s->flags&ZF)){s->ip=UINT32_C(0x41fc0);return;} }
case UINT32_C(0x41f5b): { /* jmp 0x41fb6 */ tick(s,UINT32_C(0x41f5b),2); s->ip=UINT32_C(0x41fb6);return; }
case UINT32_C(0x41f5d): { /* movsx eax, byte ptr [0x6cbda] */ tick(s,UINT32_C(0x41f5d),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbda))),8),8)); }
case UINT32_C(0x41f64): { /* push eax */ tick(s,UINT32_C(0x41f64),1); push(s,s->r[0],32); }
case UINT32_C(0x41f65): { /* call 0x41844 */ tick(s,UINT32_C(0x41f65),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41f6a),32);s->ip=target;return; }
case UINT32_C(0x41f6a): { /* add esp, 4 */ tick(s,UINT32_C(0x41f6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41f6d): { /* test al, al */ tick(s,UINT32_C(0x41f6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41f6f): { /* je 0x41fc0 */ tick(s,UINT32_C(0x41f6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41fc0);return;} }
case UINT32_C(0x41f71): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x41f71),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x41f77): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x41f77),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x41f7c): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x41f7c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41f7e): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x41f7e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x41f80): { /* jb 0x41f8a */ tick(s,UINT32_C(0x41f80),2); if((s->flags&CF)){s->ip=UINT32_C(0x41f8a);return;} }
case UINT32_C(0x41f82): { /* jbe 0x41f34 */ tick(s,UINT32_C(0x41f82),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x41f34);return;} }
case UINT32_C(0x41f84): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x41f84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x41f86): { /* je 0x41fa2 */ tick(s,UINT32_C(0x41f86),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41fa2);return;} }
case UINT32_C(0x41f88): { /* jmp 0x41f8e */ tick(s,UINT32_C(0x41f88),2); s->ip=UINT32_C(0x41f8e);return; }
case UINT32_C(0x41f8a): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x41f8a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x41f8c): { /* je 0x41f25 */ tick(s,UINT32_C(0x41f8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41f25);return;} }
case UINT32_C(0x41f8e): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x41f8e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x41f94): { /* push 0x64eec */ tick(s,UINT32_C(0x41f94),5); push(s,UINT32_C(0x64eec),32); }
case UINT32_C(0x41f99): { /* call 0x2f18c */ tick(s,UINT32_C(0x41f99),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x41f9e),32);s->ip=target;return; }
case UINT32_C(0x41f9e): { /* add esp, 8 */ tick(s,UINT32_C(0x41f9e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41fa1): { /* ret  */ tick(s,UINT32_C(0x41fa1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41fa2): { /* movsx eax, byte ptr [0x6cbdb] */ tick(s,UINT32_C(0x41fa2),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdb))),8),8)); }
case UINT32_C(0x41fa9): { /* push eax */ tick(s,UINT32_C(0x41fa9),1); push(s,s->r[0],32); }
case UINT32_C(0x41faa): { /* call 0x41844 */ tick(s,UINT32_C(0x41faa),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41faf),32);s->ip=target;return; }
case UINT32_C(0x41faf): { /* add esp, 4 */ tick(s,UINT32_C(0x41faf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41fb2): { /* test al, al */ tick(s,UINT32_C(0x41fb2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41fb4): { /* je 0x41fc0 */ tick(s,UINT32_C(0x41fb4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41fc0);return;} }
case UINT32_C(0x41fb6): { /* mov dword ptr [0x66d3c], 0x64edc */ tick(s,UINT32_C(0x41fb6),10); wr(s,(sb(s,3)+(UINT32_C(0x66d3c))),UINT32_C(0x64edc),32); }
case UINT32_C(0x41fc0): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x41fc0),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x41fc6): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x41fc6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x41fcb): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x41fcb),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41fce): { /* jne 0x41d3f */ tick(s,UINT32_C(0x41fce),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x41d3f);return;} }
case UINT32_C(0x41fd4): { /* ret  */ tick(s,UINT32_C(0x41fd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x41fd8): { /* movsx eax, byte ptr [0x6cbdc] */ tick(s,UINT32_C(0x41fd8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdc))),8),8)); }
case UINT32_C(0x41fdf): { /* push eax */ tick(s,UINT32_C(0x41fdf),1); push(s,s->r[0],32); }
case UINT32_C(0x41fe0): { /* call 0x41844 */ tick(s,UINT32_C(0x41fe0),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x41fe5),32);s->ip=target;return; }
case UINT32_C(0x41fe5): { /* add esp, 4 */ tick(s,UINT32_C(0x41fe5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x41fe8): { /* test al, al */ tick(s,UINT32_C(0x41fe8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x41fea): { /* je 0x41ff5 */ tick(s,UINT32_C(0x41fea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x41ff5);return;} }
case UINT32_C(0x41fec): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x41fec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41ff0): { /* mov byte ptr [0x66d58], al */ tick(s,UINT32_C(0x41ff0),5); wr(s,(sb(s,3)+(UINT32_C(0x66d58))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41ff5): { /* mov byte ptr [0x6cc21], 1 */ tick(s,UINT32_C(0x41ff5),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc21))),UINT32_C(0x1),8); }
case UINT32_C(0x41ffc): { /* ret  */ tick(s,UINT32_C(0x41ffc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
