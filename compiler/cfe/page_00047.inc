static void page_47(CPU *s) { switch(s->ip) {
case UINT32_C(0x47006): { /* je 0x47010 */ tick(s,UINT32_C(0x47006),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47010);return;} }
case UINT32_C(0x47008): { /* mov ebx, dword ptr [ebx + 0xce] */ tick(s,UINT32_C(0x47008),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32)); }
case UINT32_C(0x4700e): { /* jmp 0x46fff */ tick(s,UINT32_C(0x4700e),2); s->ip=UINT32_C(0x46fff);return; }
case UINT32_C(0x47010): { /* cmp dword ptr [ebx + 2], 0x31 */ tick(s,UINT32_C(0x47010),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32),b=UINT32_C(0x31),v=alu(s,2,a,b,32); }
case UINT32_C(0x47014): { /* jne 0x4706a */ tick(s,UINT32_C(0x47014),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4706a);return;} }
case UINT32_C(0x47016): { /* push 0xd3 */ tick(s,UINT32_C(0x47016),5); push(s,UINT32_C(0xd3),32); }
case UINT32_C(0x4701b): { /* call 0x20050 */ tick(s,UINT32_C(0x4701b),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x47020),32);s->ip=target;return; }
case UINT32_C(0x47020): { /* add esp, 4 */ tick(s,UINT32_C(0x47020),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47023): { /* mov dword ptr [ebx + 0xce], eax */ tick(s,UINT32_C(0x47023),6); wr(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),s->r[0],32); }
case UINT32_C(0x47029): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x47029),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x4702c): { /* mov eax, dword ptr [ebx + 0xce] */ tick(s,UINT32_C(0x4702c),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32)); }
case UINT32_C(0x47032): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x47032),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47035): { /* jne 0x47064 */ tick(s,UINT32_C(0x47035),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47064);return;} }
case UINT32_C(0x47037): { /* mov dl, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x47037),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4703b): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x4703b),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4703e): { /* mov eax, dword ptr [ebx + 0xce] */ tick(s,UINT32_C(0x4703e),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32)); }
case UINT32_C(0x47044): { /* mov byte ptr [eax], 1 */ tick(s,UINT32_C(0x47044),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x47047): { /* mov eax, dword ptr [ebx + 0xce] */ tick(s,UINT32_C(0x47047),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32)); }
case UINT32_C(0x4704d): { /* mov dword ptr [eax + 0xce], 0 */ tick(s,UINT32_C(0x4704d),10); wr(s,(sb(s,3)+(UINT32_C(0xce) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x47057): { /* mov eax, dword ptr [ebx + 0xce] */ tick(s,UINT32_C(0x47057),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32)); }
case UINT32_C(0x4705d): { /* mov dword ptr [eax + 2], 0 */ tick(s,UINT32_C(0x4705d),7); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x47064): { /* mov ebx, dword ptr [ebx + 0xce] */ tick(s,UINT32_C(0x47064),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xce) + s->r[3])),32)); }
case UINT32_C(0x4706a): { /* inc dword ptr [ebx + 2] */ tick(s,UINT32_C(0x4706a),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),v,32); }
case UINT32_C(0x4706d): { /* mov eax, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x4706d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32)); }
case UINT32_C(0x47070): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x47070),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x47077): { /* add ebx, eax */ tick(s,UINT32_C(0x47077),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47079): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x47079),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x4707d): { /* mov dword ptr [ebx + 6], eax */ tick(s,UINT32_C(0x4707d),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),s->r[0],32); }
case UINT32_C(0x47080): { /* pop ebx */ tick(s,UINT32_C(0x47080),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47081): { /* ret  */ tick(s,UINT32_C(0x47081),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47084): { /* push ebx */ tick(s,UINT32_C(0x47084),1); push(s,s->r[3],32); }
case UINT32_C(0x47085): { /* push esi */ tick(s,UINT32_C(0x47085),1); push(s,s->r[6],32); }
case UINT32_C(0x47086): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x47086),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x4708a): { /* movzx eax, byte ptr [esp + 0x18] */ tick(s,UINT32_C(0x4708a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8)); }
case UINT32_C(0x4708f): { /* push eax */ tick(s,UINT32_C(0x4708f),1); push(s,s->r[0],32); }
case UINT32_C(0x47090): { /* call 0x18850 */ tick(s,UINT32_C(0x47090),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x47095),32);s->ip=target;return; }
case UINT32_C(0x47095): { /* add esp, 4 */ tick(s,UINT32_C(0x47095),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47098): { /* push 0 */ tick(s,UINT32_C(0x47098),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4709a): { /* push 0 */ tick(s,UINT32_C(0x4709a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4709c): { /* push eax */ tick(s,UINT32_C(0x4709c),1); push(s,s->r[0],32); }
case UINT32_C(0x4709d): { /* call 0x4726c */ tick(s,UINT32_C(0x4709d),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x470a2),32);s->ip=target;return; }
case UINT32_C(0x470a2): { /* add esp, 0xc */ tick(s,UINT32_C(0x470a2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x470a5): { /* mov esi, dword ptr [eax] */ tick(s,UINT32_C(0x470a5),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x470a7): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x470a7),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x470ab): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x470ab),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x470ad): { /* push 0x65ba0 */ tick(s,UINT32_C(0x470ad),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x470b2): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x470b2),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x470b6): { /* call 0x4a050 */ tick(s,UINT32_C(0x470b6),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x470bb),32);s->ip=target;return; }
case UINT32_C(0x470bb): { /* add esp, 8 */ tick(s,UINT32_C(0x470bb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x470be): { /* test eax, eax */ tick(s,UINT32_C(0x470be),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x470c0): { /* jne 0x470f2 */ tick(s,UINT32_C(0x470c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x470f2);return;} }
case UINT32_C(0x470c2): { /* mov byte ptr [ebx + 0x90a], 1 */ tick(s,UINT32_C(0x470c2),7); wr(s,(sb(s,3)+(UINT32_C(0x90a) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x470c9): { /* movzx eax, word ptr [esp + 0x1a] */ tick(s,UINT32_C(0x470c9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),16)); }
case UINT32_C(0x470ce): { /* mov dword ptr [ebx + 0x90d], eax */ tick(s,UINT32_C(0x470ce),6); wr(s,(sb(s,3)+(UINT32_C(0x90d) + s->r[3])),s->r[0],32); }
case UINT32_C(0x470d4): { /* mov dword ptr [ebx + 0x911], esi */ tick(s,UINT32_C(0x470d4),6); wr(s,(sb(s,3)+(UINT32_C(0x911) + s->r[3])),s->r[6],32); }
case UINT32_C(0x470da): { /* movzx eax, byte ptr [esp + 0x19] */ tick(s,UINT32_C(0x470da),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),8)); }
case UINT32_C(0x470df): { /* mov dword ptr [ebx + 0x915], eax */ tick(s,UINT32_C(0x470df),6); wr(s,(sb(s,3)+(UINT32_C(0x915) + s->r[3])),s->r[0],32); }
case UINT32_C(0x470e5): { /* mov dword ptr [ebx + 0x919], 0 */ tick(s,UINT32_C(0x470e5),10); wr(s,(sb(s,3)+(UINT32_C(0x919) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x470ef): { /* pop esi */ tick(s,UINT32_C(0x470ef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x470f0): { /* pop ebx */ tick(s,UINT32_C(0x470f0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x470f1): { /* ret  */ tick(s,UINT32_C(0x470f1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x470f2): { /* mov byte ptr [ebx + 0x90b], 1 */ tick(s,UINT32_C(0x470f2),7); wr(s,(sb(s,3)+(UINT32_C(0x90b) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x470f9): { /* movzx eax, word ptr [esp + 0x1a] */ tick(s,UINT32_C(0x470f9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1a) + s->r[4])),16)); }
case UINT32_C(0x470fe): { /* mov dword ptr [ebx + 0x91d], eax */ tick(s,UINT32_C(0x470fe),6); wr(s,(sb(s,3)+(UINT32_C(0x91d) + s->r[3])),s->r[0],32); }
case UINT32_C(0x47104): { /* mov dword ptr [ebx + 0x921], esi */ tick(s,UINT32_C(0x47104),6); wr(s,(sb(s,3)+(UINT32_C(0x921) + s->r[3])),s->r[6],32); }
case UINT32_C(0x4710a): { /* movzx eax, byte ptr [esp + 0x19] */ tick(s,UINT32_C(0x4710a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x19) + s->r[4])),8)); }
case UINT32_C(0x4710f): { /* mov dword ptr [ebx + 0x925], eax */ tick(s,UINT32_C(0x4710f),6); wr(s,(sb(s,3)+(UINT32_C(0x925) + s->r[3])),s->r[0],32); }
case UINT32_C(0x47115): { /* mov dword ptr [ebx + 0x929], 0 */ tick(s,UINT32_C(0x47115),10); wr(s,(sb(s,3)+(UINT32_C(0x929) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x4711f): { /* pop esi */ tick(s,UINT32_C(0x4711f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47120): { /* pop ebx */ tick(s,UINT32_C(0x47120),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47121): { /* ret  */ tick(s,UINT32_C(0x47121),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47124): { /* push ebx */ tick(s,UINT32_C(0x47124),1); push(s,s->r[3],32); }
case UINT32_C(0x47125): { /* sub esp, 0x944 */ tick(s,UINT32_C(0x47125),6); uint32_t a=s->r[4],b=UINT32_C(0x944),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4712b): { /* cmp dword ptr [0x66e7e], 0 */ tick(s,UINT32_C(0x4712b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e7e))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x47132): { /* jne 0x471e6 */ tick(s,UINT32_C(0x47132),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x471e6);return;} }
case UINT32_C(0x47138): { /* mov eax, esp */ tick(s,UINT32_C(0x47138),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x4713a): { /* push eax */ tick(s,UINT32_C(0x4713a),1); push(s,s->r[0],32); }
case UINT32_C(0x4713b): { /* call 0x46f7c */ tick(s,UINT32_C(0x4713b),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x47140),32);s->ip=target;return; }
case UINT32_C(0x47140): { /* add esp, 4 */ tick(s,UINT32_C(0x47140),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47143): { /* movzx eax, byte ptr [esp + 0x950] */ tick(s,UINT32_C(0x47143),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),8)); }
case UINT32_C(0x4714b): { /* push eax */ tick(s,UINT32_C(0x4714b),1); push(s,s->r[0],32); }
case UINT32_C(0x4714c): { /* call 0x18850 */ tick(s,UINT32_C(0x4714c),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x47151),32);s->ip=target;return; }
case UINT32_C(0x47151): { /* add esp, 4 */ tick(s,UINT32_C(0x47151),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47154): { /* mov al, byte ptr [esp + 0x950] */ tick(s,UINT32_C(0x47154),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4715b): { /* mov byte ptr [esp + 0x940], al */ tick(s,UINT32_C(0x4715b),7); wr(s,(sb(s,2)+(UINT32_C(0x940) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x47162): { /* mov al, byte ptr [esp + 0x951] */ tick(s,UINT32_C(0x47162),7); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x951) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47169): { /* mov byte ptr [esp + 0x941], al */ tick(s,UINT32_C(0x47169),7); wr(s,(sb(s,2)+(UINT32_C(0x941) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x47170): { /* mov eax, dword ptr [esp + 0x952] */ tick(s,UINT32_C(0x47170),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x952) + s->r[4])),32)); }
case UINT32_C(0x47177): { /* mov word ptr [esp + 0x942], ax */ tick(s,UINT32_C(0x47177),8); wr(s,(sb(s,2)+(UINT32_C(0x942) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4717f): { /* push 0 */ tick(s,UINT32_C(0x4717f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47181): { /* push 0 */ tick(s,UINT32_C(0x47181),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47183): { /* push dword ptr [esp + 0x954] */ tick(s,UINT32_C(0x47183),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),32),32); }
case UINT32_C(0x4718a): { /* push 1 */ tick(s,UINT32_C(0x4718a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4718c): { /* call 0x46c58 */ tick(s,UINT32_C(0x4718c),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x47191),32);s->ip=target;return; }
case UINT32_C(0x47191): { /* mov ebx, eax */ tick(s,UINT32_C(0x47191),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47193): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47193),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47196): { /* push 0 */ tick(s,UINT32_C(0x47196),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47198): { /* push 0 */ tick(s,UINT32_C(0x47198),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4719a): { /* push eax */ tick(s,UINT32_C(0x4719a),1); push(s,s->r[0],32); }
case UINT32_C(0x4719b): { /* call 0x4726c */ tick(s,UINT32_C(0x4719b),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x471a0),32);s->ip=target;return; }
case UINT32_C(0x471a0): { /* add esp, 0xc */ tick(s,UINT32_C(0x471a0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x471a3): { /* push dword ptr [esp + 0x940] */ tick(s,UINT32_C(0x471a3),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x940) + s->r[4])),32),32); }
case UINT32_C(0x471aa): { /* push 0x65ba0 */ tick(s,UINT32_C(0x471aa),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x471af): { /* lea edx, [esp + 8] */ tick(s,UINT32_C(0x471af),4); s->r[2]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x471b3): { /* push edx */ tick(s,UINT32_C(0x471b3),1); push(s,s->r[2],32); }
case UINT32_C(0x471b4): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x471b4),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x471b6): { /* call 0x47084 */ tick(s,UINT32_C(0x471b6),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x471bb),32);s->ip=target;return; }
case UINT32_C(0x471bb): { /* add esp, 0x10 */ tick(s,UINT32_C(0x471bb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x471be): { /* push 0x14 */ tick(s,UINT32_C(0x471be),2); push(s,UINT32_C(0x14),32); }
case UINT32_C(0x471c0): { /* push 5 */ tick(s,UINT32_C(0x471c0),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x471c2): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x471c2),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x471c9): { /* push eax */ tick(s,UINT32_C(0x471c9),1); push(s,s->r[0],32); }
case UINT32_C(0x471ca): { /* call 0x46fd8 */ tick(s,UINT32_C(0x471ca),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x471cf),32);s->ip=target;return; }
case UINT32_C(0x471cf): { /* add esp, 0xc */ tick(s,UINT32_C(0x471cf),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x471d2): { /* push ebx */ tick(s,UINT32_C(0x471d2),1); push(s,s->r[3],32); }
case UINT32_C(0x471d3): { /* call 0x48b8c */ tick(s,UINT32_C(0x471d3),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x471d8),32);s->ip=target;return; }
case UINT32_C(0x471d8): { /* add esp, 4 */ tick(s,UINT32_C(0x471d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x471db): { /* mov eax, esp */ tick(s,UINT32_C(0x471db),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x471dd): { /* push eax */ tick(s,UINT32_C(0x471dd),1); push(s,s->r[0],32); }
case UINT32_C(0x471de): { /* call 0x48c18 */ tick(s,UINT32_C(0x471de),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x471e3),32);s->ip=target;return; }
case UINT32_C(0x471e3): { /* add esp, 4 */ tick(s,UINT32_C(0x471e3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x471e6): { /* add esp, 0x944 */ tick(s,UINT32_C(0x471e6),6); uint32_t a=s->r[4],b=UINT32_C(0x944),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x471ec): { /* pop ebx */ tick(s,UINT32_C(0x471ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x471ed): { /* ret  */ tick(s,UINT32_C(0x471ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x471f0): { /* push ebx */ tick(s,UINT32_C(0x471f0),1); push(s,s->r[3],32); }
case UINT32_C(0x471f1): { /* push esi */ tick(s,UINT32_C(0x471f1),1); push(s,s->r[6],32); }
case UINT32_C(0x471f2): { /* movzx eax, byte ptr [esp + 0x14] */ tick(s,UINT32_C(0x471f2),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8)); }
case UINT32_C(0x471f7): { /* push eax */ tick(s,UINT32_C(0x471f7),1); push(s,s->r[0],32); }
case UINT32_C(0x471f8): { /* call 0x18850 */ tick(s,UINT32_C(0x471f8),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x471fd),32);s->ip=target;return; }
case UINT32_C(0x471fd): { /* mov ebx, eax */ tick(s,UINT32_C(0x471fd),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x471ff): { /* add esp, 4 */ tick(s,UINT32_C(0x471ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47202): { /* mov dword ptr [0x6c3f8], eax */ tick(s,UINT32_C(0x47202),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3f8))),s->r[0],32); }
case UINT32_C(0x47207): { /* push 0 */ tick(s,UINT32_C(0x47207),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47209): { /* push 0 */ tick(s,UINT32_C(0x47209),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4720b): { /* push eax */ tick(s,UINT32_C(0x4720b),1); push(s,s->r[0],32); }
case UINT32_C(0x4720c): { /* call 0x4726c */ tick(s,UINT32_C(0x4720c),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x47211),32);s->ip=target;return; }
case UINT32_C(0x47211): { /* add esp, 0xc */ tick(s,UINT32_C(0x47211),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47214): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x47214),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x47216): { /* mov dword ptr [0x6c3fc], eax */ tick(s,UINT32_C(0x47216),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3fc))),s->r[0],32); }
case UINT32_C(0x4721b): { /* push 0 */ tick(s,UINT32_C(0x4721b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4721d): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4721d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x47221): { /* push ebx */ tick(s,UINT32_C(0x47221),1); push(s,s->r[3],32); }
case UINT32_C(0x47222): { /* call 0x46a70 */ tick(s,UINT32_C(0x47222),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x47227),32);s->ip=target;return; }
case UINT32_C(0x47227): { /* add esp, 4 */ tick(s,UINT32_C(0x47227),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4722a): { /* push eax */ tick(s,UINT32_C(0x4722a),1); push(s,s->r[0],32); }
case UINT32_C(0x4722b): { /* push 1 */ tick(s,UINT32_C(0x4722b),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4722d): { /* call 0x46c58 */ tick(s,UINT32_C(0x4722d),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x47232),32);s->ip=target;return; }
case UINT32_C(0x47232): { /* mov esi, eax */ tick(s,UINT32_C(0x47232),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x47234): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47234),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47237): { /* push 0 */ tick(s,UINT32_C(0x47237),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47239): { /* push 0 */ tick(s,UINT32_C(0x47239),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4723b): { /* push eax */ tick(s,UINT32_C(0x4723b),1); push(s,s->r[0],32); }
case UINT32_C(0x4723c): { /* call 0x4726c */ tick(s,UINT32_C(0x4723c),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x47241),32);s->ip=target;return; }
case UINT32_C(0x47241): { /* mov ebx, eax */ tick(s,UINT32_C(0x47241),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47243): { /* add esp, 0xc */ tick(s,UINT32_C(0x47243),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47246): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x47246),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x4724a): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x4724a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x4724e): { /* push dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x4724e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32),32); }
case UINT32_C(0x47252): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x47252),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x47254): { /* call 0x47084 */ tick(s,UINT32_C(0x47254),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x47259),32);s->ip=target;return; }
case UINT32_C(0x47259): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47259),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4725c): { /* push esi */ tick(s,UINT32_C(0x4725c),1); push(s,s->r[6],32); }
case UINT32_C(0x4725d): { /* call 0x48b8c */ tick(s,UINT32_C(0x4725d),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x47262),32);s->ip=target;return; }
case UINT32_C(0x47262): { /* add esp, 4 */ tick(s,UINT32_C(0x47262),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47265): { /* mov eax, ebx */ tick(s,UINT32_C(0x47265),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47267): { /* pop esi */ tick(s,UINT32_C(0x47267),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47268): { /* pop ebx */ tick(s,UINT32_C(0x47268),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47269): { /* ret  */ tick(s,UINT32_C(0x47269),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4726c): { /* push ebx */ tick(s,UINT32_C(0x4726c),1); push(s,s->r[3],32); }
case UINT32_C(0x4726d): { /* push esi */ tick(s,UINT32_C(0x4726d),1); push(s,s->r[6],32); }
case UINT32_C(0x4726e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4726e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47270): { /* cmp byte ptr [esp + 0x14], 0 */ tick(s,UINT32_C(0x47270),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47275): { /* jne 0x47285 */ tick(s,UINT32_C(0x47275),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47285);return;} }
case UINT32_C(0x47277): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x47277),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x4727b): { /* call 0x469d0 */ tick(s,UINT32_C(0x4727b),5); uint32_t target=UINT32_C(0x469d0);push(s,UINT32_C(0x47280),32);s->ip=target;return; }
case UINT32_C(0x47280): { /* add esp, 4 */ tick(s,UINT32_C(0x47280),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47283): { /* mov ebx, eax */ tick(s,UINT32_C(0x47283),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47285): { /* test ebx, ebx */ tick(s,UINT32_C(0x47285),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47287): { /* jne 0x472f7 */ tick(s,UINT32_C(0x47287),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x472f7);return;} }
case UINT32_C(0x47289): { /* push 0xe */ tick(s,UINT32_C(0x47289),2); push(s,UINT32_C(0xe),32); }
case UINT32_C(0x4728b): { /* call 0x20050 */ tick(s,UINT32_C(0x4728b),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x47290),32);s->ip=target;return; }
case UINT32_C(0x47290): { /* mov esi, eax */ tick(s,UINT32_C(0x47290),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x47292): { /* add esp, 4 */ tick(s,UINT32_C(0x47292),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47295): { /* mov ebx, eax */ tick(s,UINT32_C(0x47295),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47297): { /* cmp dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x47297),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4729c): { /* je 0x472af */ tick(s,UINT32_C(0x4729c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x472af);return;} }
case UINT32_C(0x4729e): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x4729e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x472a2): { /* call 0x4b745 */ tick(s,UINT32_C(0x472a2),5); uint32_t target=UINT32_C(0x4b745);push(s,UINT32_C(0x472a7),32);s->ip=target;return; }
case UINT32_C(0x472a7): { /* add esp, 4 */ tick(s,UINT32_C(0x472a7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x472aa): { /* mov dword ptr [esi + 5], eax */ tick(s,UINT32_C(0x472aa),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[6])),s->r[0],32); }
case UINT32_C(0x472ad): { /* jmp 0x472b6 */ tick(s,UINT32_C(0x472ad),2); s->ip=UINT32_C(0x472b6);return; }
case UINT32_C(0x472af): { /* mov dword ptr [eax + 5], 0 */ tick(s,UINT32_C(0x472af),7); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x472b6): { /* cmp dword ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x472b6),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x472bb): { /* je 0x472ce */ tick(s,UINT32_C(0x472bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x472ce);return;} }
case UINT32_C(0x472bd): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x472bd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x472c1): { /* call 0x4b745 */ tick(s,UINT32_C(0x472c1),5); uint32_t target=UINT32_C(0x4b745);push(s,UINT32_C(0x472c6),32);s->ip=target;return; }
case UINT32_C(0x472c6): { /* add esp, 4 */ tick(s,UINT32_C(0x472c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x472c9): { /* mov dword ptr [ebx + 9], eax */ tick(s,UINT32_C(0x472c9),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),s->r[0],32); }
case UINT32_C(0x472cc): { /* jmp 0x472d5 */ tick(s,UINT32_C(0x472cc),2); s->ip=UINT32_C(0x472d5);return; }
case UINT32_C(0x472ce): { /* mov dword ptr [ebx + 9], 0 */ tick(s,UINT32_C(0x472ce),7); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x472d5): { /* inc dword ptr [0x6c3e0] */ tick(s,UINT32_C(0x472d5),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6c3e0))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6c3e0))),v,32); }
case UINT32_C(0x472db): { /* mov eax, dword ptr [0x6c3e0] */ tick(s,UINT32_C(0x472db),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3e0))),32)); }
case UINT32_C(0x472e0): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x472e0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x472e2): { /* mov byte ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x472e2),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x472e6): { /* push dword ptr [ebx + 9] */ tick(s,UINT32_C(0x472e6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),32),32); }
case UINT32_C(0x472e9): { /* push dword ptr [ebx + 5] */ tick(s,UINT32_C(0x472e9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32),32); }
case UINT32_C(0x472ec): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x472ec),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x472ee): { /* push ebx */ tick(s,UINT32_C(0x472ee),1); push(s,s->r[3],32); }
case UINT32_C(0x472ef): { /* call 0x46908 */ tick(s,UINT32_C(0x472ef),5); uint32_t target=UINT32_C(0x46908);push(s,UINT32_C(0x472f4),32);s->ip=target;return; }
case UINT32_C(0x472f4): { /* add esp, 0x10 */ tick(s,UINT32_C(0x472f4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x472f7): { /* mov eax, ebx */ tick(s,UINT32_C(0x472f7),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x472f9): { /* pop esi */ tick(s,UINT32_C(0x472f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x472fa): { /* pop ebx */ tick(s,UINT32_C(0x472fa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x472fb): { /* ret  */ tick(s,UINT32_C(0x472fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x472fc): { /* push ebx */ tick(s,UINT32_C(0x472fc),1); push(s,s->r[3],32); }
case UINT32_C(0x472fd): { /* push esi */ tick(s,UINT32_C(0x472fd),1); push(s,s->r[6],32); }
case UINT32_C(0x472fe): { /* push edi */ tick(s,UINT32_C(0x472fe),1); push(s,s->r[7],32); }
case UINT32_C(0x472ff): { /* push ebp */ tick(s,UINT32_C(0x472ff),1); push(s,s->r[5],32); }
case UINT32_C(0x47300): { /* sub esp, 0x94c */ tick(s,UINT32_C(0x47300),6); uint32_t a=s->r[4],b=UINT32_C(0x94c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47306): { /* xor edi, edi */ tick(s,UINT32_C(0x47306),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x47308): { /* mov ebx, dword ptr [esp + 0x960] */ tick(s,UINT32_C(0x47308),7); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x960) + s->r[4])),32)); }
case UINT32_C(0x4730f): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x4730f),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x47312): { /* test ebx, ebx */ tick(s,UINT32_C(0x47312),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47314): { /* je 0x4749f */ tick(s,UINT32_C(0x47314),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4749f);return;} }
case UINT32_C(0x4731a): { /* mov eax, esp */ tick(s,UINT32_C(0x4731a),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x4731c): { /* push eax */ tick(s,UINT32_C(0x4731c),1); push(s,s->r[0],32); }
case UINT32_C(0x4731d): { /* call 0x46f7c */ tick(s,UINT32_C(0x4731d),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x47322),32);s->ip=target;return; }
case UINT32_C(0x47322): { /* add esp, 4 */ tick(s,UINT32_C(0x47322),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47325): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x47325),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x47329): { /* push eax */ tick(s,UINT32_C(0x47329),1); push(s,s->r[0],32); }
case UINT32_C(0x4732a): { /* call 0x15ed0 */ tick(s,UINT32_C(0x4732a),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x4732f),32);s->ip=target;return; }
case UINT32_C(0x4732f): { /* mov esi, eax */ tick(s,UINT32_C(0x4732f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x47331): { /* add esp, 4 */ tick(s,UINT32_C(0x47331),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47334): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x47334),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x47337): { /* mov dword ptr [esp + 0x940], eax */ tick(s,UINT32_C(0x47337),7); wr(s,(sb(s,2)+(UINT32_C(0x940) + s->r[4])),s->r[0],32); }
case UINT32_C(0x4733e): { /* push dword ptr [esp + 0x988] */ tick(s,UINT32_C(0x4733e),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x988) + s->r[4])),32),32); }
case UINT32_C(0x47345): { /* push 0 */ tick(s,UINT32_C(0x47345),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47347): { /* push esi */ tick(s,UINT32_C(0x47347),1); push(s,s->r[6],32); }
case UINT32_C(0x47348): { /* push dword ptr [esp + 0x970] */ tick(s,UINT32_C(0x47348),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x970) + s->r[4])),32),32); }
case UINT32_C(0x4734f): { /* push 0 */ tick(s,UINT32_C(0x4734f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47351): { /* call 0x46d48 */ tick(s,UINT32_C(0x47351),5); uint32_t target=UINT32_C(0x46d48);push(s,UINT32_C(0x47356),32);s->ip=target;return; }
case UINT32_C(0x47356): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47356),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47359): { /* mov ebp, eax */ tick(s,UINT32_C(0x47359),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x4735b): { /* mov dword ptr [esp + 0x948], 0x11 */ tick(s,UINT32_C(0x4735b),11); wr(s,(sb(s,2)+(UINT32_C(0x948) + s->r[4])),UINT32_C(0x11),32); }
case UINT32_C(0x47366): { /* push 1 */ tick(s,UINT32_C(0x47366),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47368): { /* push 0 */ tick(s,UINT32_C(0x47368),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4736a): { /* push 0 */ tick(s,UINT32_C(0x4736a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4736c): { /* push dword ptr [esp + 0x98c] */ tick(s,UINT32_C(0x4736c),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x98c) + s->r[4])),32),32); }
case UINT32_C(0x47373): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x47373),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x47376): { /* call 0x47e50 */ tick(s,UINT32_C(0x47376),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x4737b),32);s->ip=target;return; }
case UINT32_C(0x4737b): { /* add esp, 0x14 */ tick(s,UINT32_C(0x4737b),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4737e): { /* mov dword ptr [esp + 0x944], eax */ tick(s,UINT32_C(0x4737e),7); wr(s,(sb(s,2)+(UINT32_C(0x944) + s->r[4])),s->r[0],32); }
case UINT32_C(0x47385): { /* cmp dword ptr [esp + 0x974], 1 */ tick(s,UINT32_C(0x47385),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x974) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4738d): { /* jle 0x473b1 */ tick(s,UINT32_C(0x4738d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x473b1);return;} }
case UINT32_C(0x4738f): { /* push dword ptr [esp + 0x988] */ tick(s,UINT32_C(0x4738f),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x988) + s->r[4])),32),32); }
case UINT32_C(0x47396): { /* push dword ptr [esp + 0x978] */ tick(s,UINT32_C(0x47396),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x978) + s->r[4])),32),32); }
case UINT32_C(0x4739d): { /* push esi */ tick(s,UINT32_C(0x4739d),1); push(s,s->r[6],32); }
case UINT32_C(0x4739e): { /* push dword ptr [esp + 0x984] */ tick(s,UINT32_C(0x4739e),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x984) + s->r[4])),32),32); }
case UINT32_C(0x473a5): { /* push 1 */ tick(s,UINT32_C(0x473a5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x473a7): { /* call 0x46d48 */ tick(s,UINT32_C(0x473a7),5); uint32_t target=UINT32_C(0x46d48);push(s,UINT32_C(0x473ac),32);s->ip=target;return; }
case UINT32_C(0x473ac): { /* add esp, 0x14 */ tick(s,UINT32_C(0x473ac),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x473af): { /* mov edi, eax */ tick(s,UINT32_C(0x473af),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x473b1): { /* push 0 */ tick(s,UINT32_C(0x473b1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x473b3): { /* push edi */ tick(s,UINT32_C(0x473b3),1); push(s,s->r[7],32); }
case UINT32_C(0x473b4): { /* push ebp */ tick(s,UINT32_C(0x473b4),1); push(s,s->r[5],32); }
case UINT32_C(0x473b5): { /* call 0x4726c */ tick(s,UINT32_C(0x473b5),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x473ba),32);s->ip=target;return; }
case UINT32_C(0x473ba): { /* add esp, 0xc */ tick(s,UINT32_C(0x473ba),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x473bd): { /* mov esi, eax */ tick(s,UINT32_C(0x473bd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x473bf): { /* cmp byte ptr [esp + 0x984], 0 */ tick(s,UINT32_C(0x473bf),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x984) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x473c7): { /* jne 0x4740d */ tick(s,UINT32_C(0x473c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4740d);return;} }
case UINT32_C(0x473c9): { /* push dword ptr [esp + 0x940] */ tick(s,UINT32_C(0x473c9),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x940) + s->r[4])),32),32); }
case UINT32_C(0x473d0): { /* push dword ptr [esp + 0x970] */ tick(s,UINT32_C(0x473d0),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x970) + s->r[4])),32),32); }
case UINT32_C(0x473d7): { /* lea edx, [esp + 8] */ tick(s,UINT32_C(0x473d7),4); s->r[2]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x473db): { /* push edx */ tick(s,UINT32_C(0x473db),1); push(s,s->r[2],32); }
case UINT32_C(0x473dc): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x473dc),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x473de): { /* call 0x47084 */ tick(s,UINT32_C(0x473de),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x473e3),32);s->ip=target;return; }
case UINT32_C(0x473e3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x473e3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x473e6): { /* movzx eax, word ptr [esp + 0x948] */ tick(s,UINT32_C(0x473e6),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x948) + s->r[4])),16)); }
case UINT32_C(0x473ee): { /* push eax */ tick(s,UINT32_C(0x473ee),1); push(s,s->r[0],32); }
case UINT32_C(0x473ef): { /* call 0x46b3c */ tick(s,UINT32_C(0x473ef),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x473f4),32);s->ip=target;return; }
case UINT32_C(0x473f4): { /* add esp, 4 */ tick(s,UINT32_C(0x473f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x473f7): { /* movzx eax, al */ tick(s,UINT32_C(0x473f7),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x473fa): { /* push eax */ tick(s,UINT32_C(0x473fa),1); push(s,s->r[0],32); }
case UINT32_C(0x473fb): { /* push 5 */ tick(s,UINT32_C(0x473fb),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x473fd): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x473fd),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x47404): { /* push eax */ tick(s,UINT32_C(0x47404),1); push(s,s->r[0],32); }
case UINT32_C(0x47405): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47405),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4740a),32);s->ip=target;return; }
case UINT32_C(0x4740a): { /* add esp, 0xc */ tick(s,UINT32_C(0x4740a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4740d): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x4740d),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x4740f): { /* push 0 */ tick(s,UINT32_C(0x4740f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47411): { /* mov eax, dword ptr [esp + 0x984] */ tick(s,UINT32_C(0x47411),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x984) + s->r[4])),32)); }
case UINT32_C(0x47418): { /* add eax, 4 */ tick(s,UINT32_C(0x47418),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4741b): { /* push eax */ tick(s,UINT32_C(0x4741b),1); push(s,s->r[0],32); }
case UINT32_C(0x4741c): { /* call 0x46fd8 */ tick(s,UINT32_C(0x4741c),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47421),32);s->ip=target;return; }
case UINT32_C(0x47421): { /* add esp, 0xc */ tick(s,UINT32_C(0x47421),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47424): { /* cmp byte ptr [esp + 0x984], 0 */ tick(s,UINT32_C(0x47424),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x984) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4742c): { /* jne 0x47449 */ tick(s,UINT32_C(0x4742c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47449);return;} }
case UINT32_C(0x4742e): { /* mov eax, dword ptr [esp + 0x968] */ tick(s,UINT32_C(0x4742e),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x968) + s->r[4])),32)); }
case UINT32_C(0x47435): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x47435),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x47437): { /* push 1 */ tick(s,UINT32_C(0x47437),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47439): { /* lea eax, [esp + 0xde] */ tick(s,UINT32_C(0x47439),7); s->r[0]=((UINT32_C(0xde) + s->r[4])); }
case UINT32_C(0x47440): { /* push eax */ tick(s,UINT32_C(0x47440),1); push(s,s->r[0],32); }
case UINT32_C(0x47441): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47441),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47446),32);s->ip=target;return; }
case UINT32_C(0x47446): { /* add esp, 0xc */ tick(s,UINT32_C(0x47446),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47449): { /* cmp dword ptr [esp + 0x944], 0 */ tick(s,UINT32_C(0x47449),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x944) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x47451): { /* je 0x4746c */ tick(s,UINT32_C(0x47451),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4746c);return;} }
case UINT32_C(0x47453): { /* push dword ptr [esp + 0x944] */ tick(s,UINT32_C(0x47453),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x944) + s->r[4])),32),32); }
case UINT32_C(0x4745a): { /* push 3 */ tick(s,UINT32_C(0x4745a),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x4745c): { /* lea eax, [esp + 0x282] */ tick(s,UINT32_C(0x4745c),7); s->r[0]=((UINT32_C(0x282) + s->r[4])); }
case UINT32_C(0x47463): { /* push eax */ tick(s,UINT32_C(0x47463),1); push(s,s->r[0],32); }
case UINT32_C(0x47464): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47464),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47469),32);s->ip=target;return; }
case UINT32_C(0x47469): { /* add esp, 0xc */ tick(s,UINT32_C(0x47469),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4746c): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4746c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4746f): { /* push ebp */ tick(s,UINT32_C(0x4746f),1); push(s,s->r[5],32); }
case UINT32_C(0x47470): { /* call 0x48b8c */ tick(s,UINT32_C(0x47470),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x47475),32);s->ip=target;return; }
case UINT32_C(0x47475): { /* add esp, 4 */ tick(s,UINT32_C(0x47475),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47478): { /* push edi */ tick(s,UINT32_C(0x47478),1); push(s,s->r[7],32); }
case UINT32_C(0x47479): { /* call 0x48b8c */ tick(s,UINT32_C(0x47479),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x4747e),32);s->ip=target;return; }
case UINT32_C(0x4747e): { /* add esp, 4 */ tick(s,UINT32_C(0x4747e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47481): { /* cmp byte ptr [esp + 0x984], 0 */ tick(s,UINT32_C(0x47481),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x984) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47489): { /* jne 0x47312 */ tick(s,UINT32_C(0x47489),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47312);return;} }
case UINT32_C(0x4748f): { /* mov eax, esp */ tick(s,UINT32_C(0x4748f),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x47491): { /* push eax */ tick(s,UINT32_C(0x47491),1); push(s,s->r[0],32); }
case UINT32_C(0x47492): { /* call 0x48c18 */ tick(s,UINT32_C(0x47492),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x47497),32);s->ip=target;return; }
case UINT32_C(0x47497): { /* add esp, 4 */ tick(s,UINT32_C(0x47497),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4749a): { /* jmp 0x47312 */ tick(s,UINT32_C(0x4749a),5); s->ip=UINT32_C(0x47312);return; }
case UINT32_C(0x4749f): { /* add esp, 0x94c */ tick(s,UINT32_C(0x4749f),6); uint32_t a=s->r[4],b=UINT32_C(0x94c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x474a5): { /* pop ebp */ tick(s,UINT32_C(0x474a5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x474a6): { /* pop edi */ tick(s,UINT32_C(0x474a6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x474a7): { /* pop esi */ tick(s,UINT32_C(0x474a7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x474a8): { /* pop ebx */ tick(s,UINT32_C(0x474a8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x474a9): { /* ret  */ tick(s,UINT32_C(0x474a9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x474ac): { /* push ebx */ tick(s,UINT32_C(0x474ac),1); push(s,s->r[3],32); }
case UINT32_C(0x474ad): { /* push esi */ tick(s,UINT32_C(0x474ad),1); push(s,s->r[6],32); }
case UINT32_C(0x474ae): { /* push edi */ tick(s,UINT32_C(0x474ae),1); push(s,s->r[7],32); }
case UINT32_C(0x474af): { /* push ebp */ tick(s,UINT32_C(0x474af),1); push(s,s->r[5],32); }
case UINT32_C(0x474b0): { /* sub esp, 0x944 */ tick(s,UINT32_C(0x474b0),6); uint32_t a=s->r[4],b=UINT32_C(0x944),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x474b6): { /* mov ebx, dword ptr [esp + 0x95c] */ tick(s,UINT32_C(0x474b6),7); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x95c) + s->r[4])),32)); }
case UINT32_C(0x474bd): { /* mov eax, esp */ tick(s,UINT32_C(0x474bd),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x474bf): { /* push eax */ tick(s,UINT32_C(0x474bf),1); push(s,s->r[0],32); }
case UINT32_C(0x474c0): { /* call 0x46f7c */ tick(s,UINT32_C(0x474c0),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x474c5),32);s->ip=target;return; }
case UINT32_C(0x474c5): { /* add esp, 4 */ tick(s,UINT32_C(0x474c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x474c8): { /* movzx eax, byte ptr [esp + 0x958] */ tick(s,UINT32_C(0x474c8),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x958) + s->r[4])),8)); }
case UINT32_C(0x474d0): { /* push eax */ tick(s,UINT32_C(0x474d0),1); push(s,s->r[0],32); }
case UINT32_C(0x474d1): { /* call 0x18850 */ tick(s,UINT32_C(0x474d1),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x474d6),32);s->ip=target;return; }
case UINT32_C(0x474d6): { /* mov ebp, eax */ tick(s,UINT32_C(0x474d6),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x474d8): { /* add esp, 4 */ tick(s,UINT32_C(0x474d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x474db): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x474db),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x474df): { /* push eax */ tick(s,UINT32_C(0x474df),1); push(s,s->r[0],32); }
case UINT32_C(0x474e0): { /* call 0x15ed0 */ tick(s,UINT32_C(0x474e0),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x474e5),32);s->ip=target;return; }
case UINT32_C(0x474e5): { /* mov edi, eax */ tick(s,UINT32_C(0x474e5),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x474e7): { /* add esp, 4 */ tick(s,UINT32_C(0x474e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x474ea): { /* push 1 */ tick(s,UINT32_C(0x474ea),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x474ec): { /* push 0 */ tick(s,UINT32_C(0x474ec),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x474ee): { /* push 0 */ tick(s,UINT32_C(0x474ee),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x474f0): { /* push dword ptr [esp + 0x964] */ tick(s,UINT32_C(0x474f0),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),32),32); }
case UINT32_C(0x474f7): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x474f7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x474fa): { /* call 0x47e50 */ tick(s,UINT32_C(0x474fa),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x474ff),32);s->ip=target;return; }
case UINT32_C(0x474ff): { /* mov esi, eax */ tick(s,UINT32_C(0x474ff),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x47501): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47501),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47504): { /* push edi */ tick(s,UINT32_C(0x47504),1); push(s,s->r[7],32); }
case UINT32_C(0x47505): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x47505),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x4750b): { /* push ebp */ tick(s,UINT32_C(0x4750b),1); push(s,s->r[5],32); }
case UINT32_C(0x4750c): { /* call 0x46a70 */ tick(s,UINT32_C(0x4750c),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x47511),32);s->ip=target;return; }
case UINT32_C(0x47511): { /* add esp, 4 */ tick(s,UINT32_C(0x47511),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47514): { /* push eax */ tick(s,UINT32_C(0x47514),1); push(s,s->r[0],32); }
case UINT32_C(0x47515): { /* push 1 */ tick(s,UINT32_C(0x47515),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47517): { /* call 0x46c58 */ tick(s,UINT32_C(0x47517),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x4751c),32);s->ip=target;return; }
case UINT32_C(0x4751c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4751c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4751f): { /* mov dword ptr [esp + 0x940], eax */ tick(s,UINT32_C(0x4751f),7); wr(s,(sb(s,2)+(UINT32_C(0x940) + s->r[4])),s->r[0],32); }
case UINT32_C(0x47526): { /* push 0 */ tick(s,UINT32_C(0x47526),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47528): { /* push 0 */ tick(s,UINT32_C(0x47528),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4752a): { /* push eax */ tick(s,UINT32_C(0x4752a),1); push(s,s->r[0],32); }
case UINT32_C(0x4752b): { /* call 0x4726c */ tick(s,UINT32_C(0x4752b),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x47530),32);s->ip=target;return; }
case UINT32_C(0x47530): { /* add esp, 0xc */ tick(s,UINT32_C(0x47530),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47533): { /* mov edi, eax */ tick(s,UINT32_C(0x47533),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x47535): { /* push dword ptr [ebx + 0x1b] */ tick(s,UINT32_C(0x47535),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x1b) + s->r[3])),32),32); }
case UINT32_C(0x47538): { /* push 0x65ba0 */ tick(s,UINT32_C(0x47538),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x4753d): { /* lea ebp, [esp + 8] */ tick(s,UINT32_C(0x4753d),4); s->r[5]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x47541): { /* push ebp */ tick(s,UINT32_C(0x47541),1); push(s,s->r[5],32); }
case UINT32_C(0x47542): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x47542),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x47544): { /* call 0x47084 */ tick(s,UINT32_C(0x47544),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x47549),32);s->ip=target;return; }
case UINT32_C(0x47549): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47549),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4754c): { /* push 0xf */ tick(s,UINT32_C(0x4754c),2); push(s,UINT32_C(0xf),32); }
case UINT32_C(0x4754e): { /* call 0x46b3c */ tick(s,UINT32_C(0x4754e),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x47553),32);s->ip=target;return; }
case UINT32_C(0x47553): { /* add esp, 4 */ tick(s,UINT32_C(0x47553),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47556): { /* movzx eax, al */ tick(s,UINT32_C(0x47556),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x47559): { /* push eax */ tick(s,UINT32_C(0x47559),1); push(s,s->r[0],32); }
case UINT32_C(0x4755a): { /* push 5 */ tick(s,UINT32_C(0x4755a),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x4755c): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x4755c),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x47563): { /* push eax */ tick(s,UINT32_C(0x47563),1); push(s,s->r[0],32); }
case UINT32_C(0x47564): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47564),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47569),32);s->ip=target;return; }
case UINT32_C(0x47569): { /* add esp, 0xc */ tick(s,UINT32_C(0x47569),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4756c): { /* test esi, esi */ tick(s,UINT32_C(0x4756c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x4756e): { /* je 0x47583 */ tick(s,UINT32_C(0x4756e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47583);return;} }
case UINT32_C(0x47570): { /* push esi */ tick(s,UINT32_C(0x47570),1); push(s,s->r[6],32); }
case UINT32_C(0x47571): { /* push 3 */ tick(s,UINT32_C(0x47571),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x47573): { /* lea eax, [esp + 0x282] */ tick(s,UINT32_C(0x47573),7); s->r[0]=((UINT32_C(0x282) + s->r[4])); }
case UINT32_C(0x4757a): { /* push eax */ tick(s,UINT32_C(0x4757a),1); push(s,s->r[0],32); }
case UINT32_C(0x4757b): { /* call 0x46fd8 */ tick(s,UINT32_C(0x4757b),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47580),32);s->ip=target;return; }
case UINT32_C(0x47580): { /* add esp, 0xc */ tick(s,UINT32_C(0x47580),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47583): { /* push ebx */ tick(s,UINT32_C(0x47583),1); push(s,s->r[3],32); }
case UINT32_C(0x47584): { /* call 0x46ba0 */ tick(s,UINT32_C(0x47584),5); uint32_t target=UINT32_C(0x46ba0);push(s,UINT32_C(0x47589),32);s->ip=target;return; }
case UINT32_C(0x47589): { /* add esp, 4 */ tick(s,UINT32_C(0x47589),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4758c): { /* test al, al */ tick(s,UINT32_C(0x4758c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4758e): { /* je 0x475a6 */ tick(s,UINT32_C(0x4758e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x475a6);return;} }
case UINT32_C(0x47590): { /* movzx eax, al */ tick(s,UINT32_C(0x47590),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x47593): { /* push eax */ tick(s,UINT32_C(0x47593),1); push(s,s->r[0],32); }
case UINT32_C(0x47594): { /* push 4 */ tick(s,UINT32_C(0x47594),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x47596): { /* lea eax, [esp + 0x354] */ tick(s,UINT32_C(0x47596),7); s->r[0]=((UINT32_C(0x354) + s->r[4])); }
case UINT32_C(0x4759d): { /* push eax */ tick(s,UINT32_C(0x4759d),1); push(s,s->r[0],32); }
case UINT32_C(0x4759e): { /* call 0x46fd8 */ tick(s,UINT32_C(0x4759e),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x475a3),32);s->ip=target;return; }
case UINT32_C(0x475a3): { /* add esp, 0xc */ tick(s,UINT32_C(0x475a3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x475a6): { /* mov eax, esp */ tick(s,UINT32_C(0x475a6),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x475a8): { /* push eax */ tick(s,UINT32_C(0x475a8),1); push(s,s->r[0],32); }
case UINT32_C(0x475a9): { /* call 0x48c18 */ tick(s,UINT32_C(0x475a9),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x475ae),32);s->ip=target;return; }
case UINT32_C(0x475ae): { /* add esp, 4 */ tick(s,UINT32_C(0x475ae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x475b1): { /* push dword ptr [esp + 0x940] */ tick(s,UINT32_C(0x475b1),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x940) + s->r[4])),32),32); }
case UINT32_C(0x475b8): { /* call 0x48b8c */ tick(s,UINT32_C(0x475b8),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x475bd),32);s->ip=target;return; }
case UINT32_C(0x475bd): { /* add esp, 4 */ tick(s,UINT32_C(0x475bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x475c0): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x475c0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x475c2): { /* add esp, 0x944 */ tick(s,UINT32_C(0x475c2),6); uint32_t a=s->r[4],b=UINT32_C(0x944),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x475c8): { /* pop ebp */ tick(s,UINT32_C(0x475c8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x475c9): { /* pop edi */ tick(s,UINT32_C(0x475c9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x475ca): { /* pop esi */ tick(s,UINT32_C(0x475ca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x475cb): { /* pop ebx */ tick(s,UINT32_C(0x475cb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x475cc): { /* ret  */ tick(s,UINT32_C(0x475cc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x475d0): { /* mov dh, 0x76 */ tick(s,UINT32_C(0x475d0),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x76)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x475d2): { /* add al, 0 */ tick(s,UINT32_C(0x475d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x475d4): { /* push dword ptr [esi + 4] */ tick(s,UINT32_C(0x475d4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),32); }
case UINT32_C(0x475d7): { /* add byte ptr [esi + esi*2 + 4], bl */ tick(s,UINT32_C(0x475d7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6] + (s->r[6] * 2u))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6] + (s->r[6] * 2u))),v,8); }
case UINT32_C(0x475db): { /* add byte ptr [esi - 0xfffb8a], al */ tick(s,UINT32_C(0x475db),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xff000476) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xff000476) + s->r[6])),v,8); }
case UINT32_C(0x475e1): { /* jbe 0x475e7 */ tick(s,UINT32_C(0x475e1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x475e7);return;} }
case UINT32_C(0x475e3): { /* add bh, bh */ tick(s,UINT32_C(0x475e3),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x475e5): { /* jbe 0x475eb */ tick(s,UINT32_C(0x475e5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x475eb);return;} }
case UINT32_C(0x475e7): { /* add bh, bh */ tick(s,UINT32_C(0x475e7),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x475e9): { /* jbe 0x475ef */ tick(s,UINT32_C(0x475e9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x475ef);return;} }
case UINT32_C(0x475eb): { /* add ch, bl */ tick(s,UINT32_C(0x475eb),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x475ed): { /* jbe 0x475f3 */ tick(s,UINT32_C(0x475ed),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x475f3);return;} }
case UINT32_C(0x475ef): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x475ef),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x475f2);return;
case UINT32_C(0x475f0): { /* push ebx */ tick(s,UINT32_C(0x475f0),1); push(s,s->r[3],32); }
case UINT32_C(0x475f1): { /* push esi */ tick(s,UINT32_C(0x475f1),1); push(s,s->r[6],32); }
case UINT32_C(0x475f2): { /* push edi */ tick(s,UINT32_C(0x475f2),1); push(s,s->r[7],32); }
case UINT32_C(0x475f3): { /* push ebp */ tick(s,UINT32_C(0x475f3),1); push(s,s->r[5],32); }
case UINT32_C(0x475f4): { /* sub esp, 0x958 */ tick(s,UINT32_C(0x475f4),6); uint32_t a=s->r[4],b=UINT32_C(0x958),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x475fa): { /* mov ebx, dword ptr [esp + 0x970] */ tick(s,UINT32_C(0x475fa),7); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x970) + s->r[4])),32)); }
case UINT32_C(0x47601): { /* mov dword ptr [esp + 0x948], 0 */ tick(s,UINT32_C(0x47601),11); wr(s,(sb(s,2)+(UINT32_C(0x948) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x4760c): { /* mov dword ptr [esp + 0x944], 0 */ tick(s,UINT32_C(0x4760c),11); wr(s,(sb(s,2)+(UINT32_C(0x944) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x47617): { /* mov eax, esp */ tick(s,UINT32_C(0x47617),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x47619): { /* push eax */ tick(s,UINT32_C(0x47619),1); push(s,s->r[0],32); }
case UINT32_C(0x4761a): { /* call 0x46f7c */ tick(s,UINT32_C(0x4761a),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x4761f),32);s->ip=target;return; }
case UINT32_C(0x4761f): { /* add esp, 4 */ tick(s,UINT32_C(0x4761f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47622): { /* movzx eax, byte ptr [esp + 0x96c] */ tick(s,UINT32_C(0x47622),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x96c) + s->r[4])),8)); }
case UINT32_C(0x4762a): { /* push eax */ tick(s,UINT32_C(0x4762a),1); push(s,s->r[0],32); }
case UINT32_C(0x4762b): { /* call 0x18850 */ tick(s,UINT32_C(0x4762b),5); uint32_t target=UINT32_C(0x18850);push(s,UINT32_C(0x47630),32);s->ip=target;return; }
case UINT32_C(0x47630): { /* add esp, 4 */ tick(s,UINT32_C(0x47630),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47633): { /* mov dword ptr [esp + 0x940], eax */ tick(s,UINT32_C(0x47633),7); wr(s,(sb(s,2)+(UINT32_C(0x940) + s->r[4])),s->r[0],32); }
case UINT32_C(0x4763a): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x4763a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4763d): { /* mov dword ptr [esp + 0x950], eax */ tick(s,UINT32_C(0x4763d),7); wr(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),s->r[0],32); }
case UINT32_C(0x47644): { /* sub eax, 0xb */ tick(s,UINT32_C(0x47644),3); uint32_t a=s->r[0],b=UINT32_C(0xb),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x47647): { /* cmp ax, 7 */ tick(s,UINT32_C(0x47647),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x4764b): { /* ja 0x476ff */ tick(s,UINT32_C(0x4764b),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x476ff);return;} }
case UINT32_C(0x47651): { /* movzx eax, ax */ tick(s,UINT32_C(0x47651),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x47654): { /* jmp dword ptr cs:[eax*4 + 0x475d0] */ tick(s,UINT32_C(0x47654),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x475d0) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x4765c): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x4765c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x47660): { /* push eax */ tick(s,UINT32_C(0x47660),1); push(s,s->r[0],32); }
case UINT32_C(0x47661): { /* call 0x15ed0 */ tick(s,UINT32_C(0x47661),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x47666),32);s->ip=target;return; }
case UINT32_C(0x47666): { /* add esp, 4 */ tick(s,UINT32_C(0x47666),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47669): { /* mov esi, eax */ tick(s,UINT32_C(0x47669),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4766b): { /* mov edi, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x4766b),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x4766e): { /* mov eax, dword ptr [esp + 0x96c] */ tick(s,UINT32_C(0x4766e),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x96c) + s->r[4])),32)); }
case UINT32_C(0x47675): { /* mov dword ptr [esp + 0x94c], eax */ tick(s,UINT32_C(0x47675),7); wr(s,(sb(s,2)+(UINT32_C(0x94c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x4767c): { /* mov ebp, 0x65ba4 */ tick(s,UINT32_C(0x4767c),5); s->r[5]=(UINT32_C(0x65ba4)); }
case UINT32_C(0x47681): { /* jmp 0x47720 */ tick(s,UINT32_C(0x47681),5); s->ip=UINT32_C(0x47720);return; }
case UINT32_C(0x47686): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x47686),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x4768a): { /* push eax */ tick(s,UINT32_C(0x4768a),1); push(s,s->r[0],32); }
case UINT32_C(0x4768b): { /* call 0x15ed0 */ tick(s,UINT32_C(0x4768b),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x47690),32);s->ip=target;return; }
case UINT32_C(0x47690): { /* add esp, 4 */ tick(s,UINT32_C(0x47690),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47693): { /* mov esi, eax */ tick(s,UINT32_C(0x47693),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x47695): { /* mov edi, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x47695),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x47698): { /* cmp byte ptr [ebx + 0x18], 2 */ tick(s,UINT32_C(0x47698),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4769c): { /* jne 0x476a5 */ tick(s,UINT32_C(0x4769c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x476a5);return;} }
case UINT32_C(0x4769e): { /* mov ebp, 0x65ba4 */ tick(s,UINT32_C(0x4769e),5); s->r[5]=(UINT32_C(0x65ba4)); }
case UINT32_C(0x476a3): { /* jmp 0x476aa */ tick(s,UINT32_C(0x476a3),2); s->ip=UINT32_C(0x476aa);return; }
case UINT32_C(0x476a5): { /* mov ebp, 0x65ba0 */ tick(s,UINT32_C(0x476a5),5); s->r[5]=(UINT32_C(0x65ba0)); }
case UINT32_C(0x476aa): { /* mov eax, dword ptr [ebx + 0x1c] */ tick(s,UINT32_C(0x476aa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[3])),32)); }
case UINT32_C(0x476ad): { /* mov dword ptr [esp + 0x94c], eax */ tick(s,UINT32_C(0x476ad),7); wr(s,(sb(s,2)+(UINT32_C(0x94c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x476b4): { /* jmp 0x47720 */ tick(s,UINT32_C(0x476b4),2); s->ip=UINT32_C(0x47720);return; }
case UINT32_C(0x476b6): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x476b6),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x476ba): { /* push eax */ tick(s,UINT32_C(0x476ba),1); push(s,s->r[0],32); }
case UINT32_C(0x476bb): { /* call 0x15ed0 */ tick(s,UINT32_C(0x476bb),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x476c0),32);s->ip=target;return; }
case UINT32_C(0x476c0): { /* add esp, 4 */ tick(s,UINT32_C(0x476c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x476c3): { /* mov esi, eax */ tick(s,UINT32_C(0x476c3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x476c5): { /* mov edi, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x476c5),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x476c8): { /* mov ebp, 0x65ba0 */ tick(s,UINT32_C(0x476c8),5); s->r[5]=(UINT32_C(0x65ba0)); }
case UINT32_C(0x476cd): { /* mov eax, dword ptr [esp + 0x96c] */ tick(s,UINT32_C(0x476cd),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x96c) + s->r[4])),32)); }
case UINT32_C(0x476d4): { /* mov dword ptr [esp + 0x94c], eax */ tick(s,UINT32_C(0x476d4),7); wr(s,(sb(s,2)+(UINT32_C(0x94c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x476db): { /* jmp 0x47720 */ tick(s,UINT32_C(0x476db),2); s->ip=UINT32_C(0x47720);return; }
case UINT32_C(0x476dd): { /* movzx eax, word ptr [ebx + 8] */ tick(s,UINT32_C(0x476dd),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)); }
case UINT32_C(0x476e1): { /* push eax */ tick(s,UINT32_C(0x476e1),1); push(s,s->r[0],32); }
case UINT32_C(0x476e2): { /* call 0x15ed0 */ tick(s,UINT32_C(0x476e2),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x476e7),32);s->ip=target;return; }
case UINT32_C(0x476e7): { /* add esp, 4 */ tick(s,UINT32_C(0x476e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x476ea): { /* mov esi, eax */ tick(s,UINT32_C(0x476ea),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x476ec): { /* xor edi, edi */ tick(s,UINT32_C(0x476ec),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x476ee): { /* mov ebp, 0x65ba0 */ tick(s,UINT32_C(0x476ee),5); s->r[5]=(UINT32_C(0x65ba0)); }
case UINT32_C(0x476f3): { /* mov eax, dword ptr [ebx + 0xf] */ tick(s,UINT32_C(0x476f3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[3])),32)); }
case UINT32_C(0x476f6): { /* mov dword ptr [esp + 0x94c], eax */ tick(s,UINT32_C(0x476f6),7); wr(s,(sb(s,2)+(UINT32_C(0x94c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x476fd): { /* jmp 0x47720 */ tick(s,UINT32_C(0x476fd),2); s->ip=UINT32_C(0x47720);return; }
case UINT32_C(0x476ff): { /* push 0 */ tick(s,UINT32_C(0x476ff),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47701): { /* call 0x15ed0 */ tick(s,UINT32_C(0x47701),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x47706),32);s->ip=target;return; }
case UINT32_C(0x47706): { /* add esp, 4 */ tick(s,UINT32_C(0x47706),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47709): { /* mov esi, eax */ tick(s,UINT32_C(0x47709),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4770b): { /* xor edi, edi */ tick(s,UINT32_C(0x4770b),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x4770d): { /* mov eax, dword ptr [esp + 0x96c] */ tick(s,UINT32_C(0x4770d),7); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x96c) + s->r[4])),32)); }
case UINT32_C(0x47714): { /* mov dword ptr [esp + 0x94c], eax */ tick(s,UINT32_C(0x47714),7); wr(s,(sb(s,2)+(UINT32_C(0x94c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x4771b): { /* mov ebp, 0x65ba0 */ tick(s,UINT32_C(0x4771b),5); s->r[5]=(UINT32_C(0x65ba0)); }
case UINT32_C(0x47720): { /* push ebx */ tick(s,UINT32_C(0x47720),1); push(s,s->r[3],32); }
case UINT32_C(0x47721): { /* call 0x46ba0 */ tick(s,UINT32_C(0x47721),5); uint32_t target=UINT32_C(0x46ba0);push(s,UINT32_C(0x47726),32);s->ip=target;return; }
case UINT32_C(0x47726): { /* add esp, 4 */ tick(s,UINT32_C(0x47726),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47729): { /* mov byte ptr [esp + 0x954], al */ tick(s,UINT32_C(0x47729),7); wr(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x47730): { /* test edi, edi */ tick(s,UINT32_C(0x47730),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x47732): { /* je 0x47751 */ tick(s,UINT32_C(0x47732),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47751);return;} }
case UINT32_C(0x47734): { /* push 1 */ tick(s,UINT32_C(0x47734),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47736): { /* push 0 */ tick(s,UINT32_C(0x47736),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47738): { /* push 0 */ tick(s,UINT32_C(0x47738),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4773a): { /* push dword ptr [esp + 0x978] */ tick(s,UINT32_C(0x4773a),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x978) + s->r[4])),32),32); }
case UINT32_C(0x47741): { /* push edi */ tick(s,UINT32_C(0x47741),1); push(s,s->r[7],32); }
case UINT32_C(0x47742): { /* call 0x47e50 */ tick(s,UINT32_C(0x47742),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x47747),32);s->ip=target;return; }
case UINT32_C(0x47747): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47747),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4774a): { /* mov dword ptr [esp + 0x944], eax */ tick(s,UINT32_C(0x4774a),7); wr(s,(sb(s,2)+(UINT32_C(0x944) + s->r[4])),s->r[0],32); }
case UINT32_C(0x47751): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x47751),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x47756): { /* jne 0x477ab */ tick(s,UINT32_C(0x47756),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x477ab);return;} }
case UINT32_C(0x47758): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x47758),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4775b): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x4775b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x4775f): { /* jb 0x47795 */ tick(s,UINT32_C(0x4775f),2); if((s->flags&CF)){s->ip=UINT32_C(0x47795);return;} }
case UINT32_C(0x47761): { /* jbe 0x47771 */ tick(s,UINT32_C(0x47761),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x47771);return;} }
case UINT32_C(0x47763): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x47763),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x47767): { /* je 0x4776b */ tick(s,UINT32_C(0x47767),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4776b);return;} }
case UINT32_C(0x47769): { /* jmp 0x47795 */ tick(s,UINT32_C(0x47769),2); s->ip=UINT32_C(0x47795);return; }
case UINT32_C(0x4776b): { /* cmp byte ptr [ebx + 0x18], 3 */ tick(s,UINT32_C(0x4776b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4776f): { /* jne 0x47795 */ tick(s,UINT32_C(0x4776f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47795);return;} }
case UINT32_C(0x47771): { /* push 0 */ tick(s,UINT32_C(0x47771),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47773): { /* push esi */ tick(s,UINT32_C(0x47773),1); push(s,s->r[6],32); }
case UINT32_C(0x47774): { /* push dword ptr [esp + 0x948] */ tick(s,UINT32_C(0x47774),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x948) + s->r[4])),32),32); }
case UINT32_C(0x4777b): { /* call 0x46a70 */ tick(s,UINT32_C(0x4777b),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x47780),32);s->ip=target;return; }
case UINT32_C(0x47780): { /* add esp, 4 */ tick(s,UINT32_C(0x47780),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47783): { /* push eax */ tick(s,UINT32_C(0x47783),1); push(s,s->r[0],32); }
case UINT32_C(0x47784): { /* push 1 */ tick(s,UINT32_C(0x47784),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47786): { /* call 0x46c58 */ tick(s,UINT32_C(0x47786),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x4778b),32);s->ip=target;return; }
case UINT32_C(0x4778b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4778b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4778e): { /* mov edi, eax */ tick(s,UINT32_C(0x4778e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x47790): { /* jmp 0x47828 */ tick(s,UINT32_C(0x47790),5); s->ip=UINT32_C(0x47828);return; }
case UINT32_C(0x47795): { /* push 0 */ tick(s,UINT32_C(0x47795),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47797): { /* push 0 */ tick(s,UINT32_C(0x47797),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47799): { /* push esi */ tick(s,UINT32_C(0x47799),1); push(s,s->r[6],32); }
case UINT32_C(0x4779a): { /* push 1 */ tick(s,UINT32_C(0x4779a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x4779c): { /* call 0x46c58 */ tick(s,UINT32_C(0x4779c),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x477a1),32);s->ip=target;return; }
case UINT32_C(0x477a1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x477a1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x477a4): { /* mov edi, eax */ tick(s,UINT32_C(0x477a4),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x477a6): { /* jmp 0x47828 */ tick(s,UINT32_C(0x477a6),5); s->ip=UINT32_C(0x47828);return; }
case UINT32_C(0x477ab): { /* cmp word ptr [ebx + 2], 1 */ tick(s,UINT32_C(0x477ab),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x477b0): { /* jne 0x477d7 */ tick(s,UINT32_C(0x477b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x477d7);return;} }
case UINT32_C(0x477b2): { /* push esi */ tick(s,UINT32_C(0x477b2),1); push(s,s->r[6],32); }
case UINT32_C(0x477b3): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x477b3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x477b9): { /* push dword ptr [esp + 0x948] */ tick(s,UINT32_C(0x477b9),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x948) + s->r[4])),32),32); }
case UINT32_C(0x477c0): { /* call 0x46a70 */ tick(s,UINT32_C(0x477c0),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x477c5),32);s->ip=target;return; }
case UINT32_C(0x477c5): { /* add esp, 4 */ tick(s,UINT32_C(0x477c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x477c8): { /* push eax */ tick(s,UINT32_C(0x477c8),1); push(s,s->r[0],32); }
case UINT32_C(0x477c9): { /* push 1 */ tick(s,UINT32_C(0x477c9),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x477cb): { /* call 0x46c58 */ tick(s,UINT32_C(0x477cb),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x477d0),32);s->ip=target;return; }
case UINT32_C(0x477d0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x477d0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x477d3): { /* mov edi, eax */ tick(s,UINT32_C(0x477d3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x477d5): { /* jmp 0x47828 */ tick(s,UINT32_C(0x477d5),2); s->ip=UINT32_C(0x47828);return; }
case UINT32_C(0x477d7): { /* push esi */ tick(s,UINT32_C(0x477d7),1); push(s,s->r[6],32); }
case UINT32_C(0x477d8): { /* push dword ptr [0x6c404] */ tick(s,UINT32_C(0x477d8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32),32); }
case UINT32_C(0x477de): { /* push 0 */ tick(s,UINT32_C(0x477de),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x477e0): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x477e0),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x477e6): { /* push dword ptr [esp + 0x950] */ tick(s,UINT32_C(0x477e6),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),32),32); }
case UINT32_C(0x477ed): { /* call 0x46a70 */ tick(s,UINT32_C(0x477ed),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x477f2),32);s->ip=target;return; }
case UINT32_C(0x477f2): { /* add esp, 4 */ tick(s,UINT32_C(0x477f2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x477f5): { /* push eax */ tick(s,UINT32_C(0x477f5),1); push(s,s->r[0],32); }
case UINT32_C(0x477f6): { /* push 1 */ tick(s,UINT32_C(0x477f6),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x477f8): { /* call 0x46e60 */ tick(s,UINT32_C(0x477f8),5); uint32_t target=UINT32_C(0x46e60);push(s,UINT32_C(0x477fd),32);s->ip=target;return; }
case UINT32_C(0x477fd): { /* add esp, 0x18 */ tick(s,UINT32_C(0x477fd),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47800): { /* mov edi, eax */ tick(s,UINT32_C(0x47800),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x47802): { /* push 0 */ tick(s,UINT32_C(0x47802),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47804): { /* movzx eax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x47804),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)); }
case UINT32_C(0x47808): { /* push eax */ tick(s,UINT32_C(0x47808),1); push(s,s->r[0],32); }
case UINT32_C(0x47809): { /* push esi */ tick(s,UINT32_C(0x47809),1); push(s,s->r[6],32); }
case UINT32_C(0x4780a): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x4780a),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x47810): { /* push dword ptr [esp + 0x950] */ tick(s,UINT32_C(0x47810),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),32),32); }
case UINT32_C(0x47817): { /* push 0 */ tick(s,UINT32_C(0x47817),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47819): { /* call 0x46e60 */ tick(s,UINT32_C(0x47819),5); uint32_t target=UINT32_C(0x46e60);push(s,UINT32_C(0x4781e),32);s->ip=target;return; }
case UINT32_C(0x4781e): { /* add esp, 0x18 */ tick(s,UINT32_C(0x4781e),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47821): { /* mov dword ptr [esp + 0x948], eax */ tick(s,UINT32_C(0x47821),7); wr(s,(sb(s,2)+(UINT32_C(0x948) + s->r[4])),s->r[0],32); }
case UINT32_C(0x47828): { /* push 0 */ tick(s,UINT32_C(0x47828),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4782a): { /* push dword ptr [esp + 0x94c] */ tick(s,UINT32_C(0x4782a),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x94c) + s->r[4])),32),32); }
case UINT32_C(0x47831): { /* push edi */ tick(s,UINT32_C(0x47831),1); push(s,s->r[7],32); }
case UINT32_C(0x47832): { /* call 0x4726c */ tick(s,UINT32_C(0x47832),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x47837),32);s->ip=target;return; }
case UINT32_C(0x47837): { /* add esp, 0xc */ tick(s,UINT32_C(0x47837),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4783a): { /* push dword ptr [esp + 0x94c] */ tick(s,UINT32_C(0x4783a),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x94c) + s->r[4])),32),32); }
case UINT32_C(0x47841): { /* push ebp */ tick(s,UINT32_C(0x47841),1); push(s,s->r[5],32); }
case UINT32_C(0x47842): { /* lea ebx, [esp + 8] */ tick(s,UINT32_C(0x47842),4); s->r[3]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x47846): { /* push ebx */ tick(s,UINT32_C(0x47846),1); push(s,s->r[3],32); }
case UINT32_C(0x47847): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x47847),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x47849): { /* call 0x47084 */ tick(s,UINT32_C(0x47849),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x4784e),32);s->ip=target;return; }
case UINT32_C(0x4784e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4784e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47851): { /* movzx eax, word ptr [esp + 0x950] */ tick(s,UINT32_C(0x47851),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),16)); }
case UINT32_C(0x47859): { /* push eax */ tick(s,UINT32_C(0x47859),1); push(s,s->r[0],32); }
case UINT32_C(0x4785a): { /* call 0x46b3c */ tick(s,UINT32_C(0x4785a),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x4785f),32);s->ip=target;return; }
case UINT32_C(0x4785f): { /* add esp, 4 */ tick(s,UINT32_C(0x4785f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47862): { /* movzx eax, al */ tick(s,UINT32_C(0x47862),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x47865): { /* push eax */ tick(s,UINT32_C(0x47865),1); push(s,s->r[0],32); }
case UINT32_C(0x47866): { /* push 5 */ tick(s,UINT32_C(0x47866),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x47868): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x47868),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x4786f): { /* push eax */ tick(s,UINT32_C(0x4786f),1); push(s,s->r[0],32); }
case UINT32_C(0x47870): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47870),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47875),32);s->ip=target;return; }
case UINT32_C(0x47875): { /* add esp, 0xc */ tick(s,UINT32_C(0x47875),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47878): { /* cmp dword ptr [esp + 0x944], 0 */ tick(s,UINT32_C(0x47878),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x944) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x47880): { /* je 0x4789b */ tick(s,UINT32_C(0x47880),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4789b);return;} }
case UINT32_C(0x47882): { /* push dword ptr [esp + 0x944] */ tick(s,UINT32_C(0x47882),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x944) + s->r[4])),32),32); }
case UINT32_C(0x47889): { /* push 3 */ tick(s,UINT32_C(0x47889),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x4788b): { /* lea eax, [esp + 0x282] */ tick(s,UINT32_C(0x4788b),7); s->r[0]=((UINT32_C(0x282) + s->r[4])); }
case UINT32_C(0x47892): { /* push eax */ tick(s,UINT32_C(0x47892),1); push(s,s->r[0],32); }
case UINT32_C(0x47893): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47893),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47898),32);s->ip=target;return; }
case UINT32_C(0x47898): { /* add esp, 0xc */ tick(s,UINT32_C(0x47898),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4789b): { /* cmp byte ptr [esp + 0x954], 0 */ tick(s,UINT32_C(0x4789b),8); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x478a3): { /* je 0x478c0 */ tick(s,UINT32_C(0x478a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x478c0);return;} }
case UINT32_C(0x478a5): { /* movzx eax, byte ptr [esp + 0x954] */ tick(s,UINT32_C(0x478a5),8); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),8)); }
case UINT32_C(0x478ad): { /* push eax */ tick(s,UINT32_C(0x478ad),1); push(s,s->r[0],32); }
case UINT32_C(0x478ae): { /* push 4 */ tick(s,UINT32_C(0x478ae),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x478b0): { /* lea eax, [esp + 0x354] */ tick(s,UINT32_C(0x478b0),7); s->r[0]=((UINT32_C(0x354) + s->r[4])); }
case UINT32_C(0x478b7): { /* push eax */ tick(s,UINT32_C(0x478b7),1); push(s,s->r[0],32); }
case UINT32_C(0x478b8): { /* call 0x46fd8 */ tick(s,UINT32_C(0x478b8),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x478bd),32);s->ip=target;return; }
case UINT32_C(0x478bd): { /* add esp, 0xc */ tick(s,UINT32_C(0x478bd),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x478c0): { /* mov eax, esp */ tick(s,UINT32_C(0x478c0),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x478c2): { /* push eax */ tick(s,UINT32_C(0x478c2),1); push(s,s->r[0],32); }
case UINT32_C(0x478c3): { /* call 0x48c18 */ tick(s,UINT32_C(0x478c3),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x478c8),32);s->ip=target;return; }
case UINT32_C(0x478c8): { /* add esp, 4 */ tick(s,UINT32_C(0x478c8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x478cb): { /* push edi */ tick(s,UINT32_C(0x478cb),1); push(s,s->r[7],32); }
case UINT32_C(0x478cc): { /* call 0x48b8c */ tick(s,UINT32_C(0x478cc),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x478d1),32);s->ip=target;return; }
case UINT32_C(0x478d1): { /* add esp, 4 */ tick(s,UINT32_C(0x478d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x478d4): { /* push dword ptr [esp + 0x948] */ tick(s,UINT32_C(0x478d4),7); push(s,rd(s,(sb(s,2)+(UINT32_C(0x948) + s->r[4])),32),32); }
case UINT32_C(0x478db): { /* call 0x48b8c */ tick(s,UINT32_C(0x478db),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x478e0),32);s->ip=target;return; }
case UINT32_C(0x478e0): { /* add esp, 4 */ tick(s,UINT32_C(0x478e0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x478e3): { /* add esp, 0x958 */ tick(s,UINT32_C(0x478e3),6); uint32_t a=s->r[4],b=UINT32_C(0x958),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x478e9): { /* pop ebp */ tick(s,UINT32_C(0x478e9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x478ea): { /* pop edi */ tick(s,UINT32_C(0x478ea),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x478eb): { /* pop esi */ tick(s,UINT32_C(0x478eb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x478ec): { /* pop ebx */ tick(s,UINT32_C(0x478ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x478ed): { /* ret  */ tick(s,UINT32_C(0x478ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x478f0): { /* push ebx */ tick(s,UINT32_C(0x478f0),1); push(s,s->r[3],32); }
case UINT32_C(0x478f1): { /* push esi */ tick(s,UINT32_C(0x478f1),1); push(s,s->r[6],32); }
case UINT32_C(0x478f2): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x478f2),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x478f6): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x478f6),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x478fa): { /* call 0x16a54 */ tick(s,UINT32_C(0x478fa),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x478ff),32);s->ip=target;return; }
case UINT32_C(0x478ff): { /* mov ebx, eax */ tick(s,UINT32_C(0x478ff),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47901): { /* add esp, 4 */ tick(s,UINT32_C(0x47901),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47904): { /* movzx eax, word ptr [esp + 0x12] */ tick(s,UINT32_C(0x47904),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x12) + s->r[4])),16)); }
case UINT32_C(0x47909): { /* mov dword ptr [0x6c404], eax */ tick(s,UINT32_C(0x47909),5); wr(s,(sb(s,3)+(UINT32_C(0x6c404))),s->r[0],32); }
case UINT32_C(0x4790e): { /* mov ebx, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x4790e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x47911): { /* test ebx, ebx */ tick(s,UINT32_C(0x47911),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47913): { /* je 0x47948 */ tick(s,UINT32_C(0x47913),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47948);return;} }
case UINT32_C(0x47915): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x47915),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4791b): { /* je 0x47948 */ tick(s,UINT32_C(0x4791b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47948);return;} }
case UINT32_C(0x4791d): { /* cmp byte ptr [esi + 0x1a8], 0 */ tick(s,UINT32_C(0x4791d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a8) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47924): { /* jne 0x47948 */ tick(s,UINT32_C(0x47924),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47948);return;} }
case UINT32_C(0x47926): { /* mov byte ptr [esi + 0x1a9], 2 */ tick(s,UINT32_C(0x47926),7); wr(s,(sb(s,3)+(UINT32_C(0x1a9) + s->r[6])),UINT32_C(0x2),8); }
case UINT32_C(0x4792d): { /* mov byte ptr [esi + 0x1a8], 1 */ tick(s,UINT32_C(0x4792d),7); wr(s,(sb(s,3)+(UINT32_C(0x1a8) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x47934): { /* mov dword ptr [esi + 0x276], 0 */ tick(s,UINT32_C(0x47934),10); wr(s,(sb(s,3)+(UINT32_C(0x276) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x4793e): { /* mov dword ptr [esi + 0x1aa], 0 */ tick(s,UINT32_C(0x4793e),10); wr(s,(sb(s,3)+(UINT32_C(0x1aa) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x47948): { /* test ebx, ebx */ tick(s,UINT32_C(0x47948),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4794a): { /* je 0x478eb */ tick(s,UINT32_C(0x4794a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x478eb);return;} }
case UINT32_C(0x4794c): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x4794c),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x47952): { /* je 0x478eb */ tick(s,UINT32_C(0x47952),2); if((s->flags&ZF)){s->ip=UINT32_C(0x478eb);return;} }
case UINT32_C(0x47954): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x47954),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x47958): { /* push eax */ tick(s,UINT32_C(0x47958),1); push(s,s->r[0],32); }
case UINT32_C(0x47959): { /* call 0x15ed0 */ tick(s,UINT32_C(0x47959),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x4795e),32);s->ip=target;return; }
case UINT32_C(0x4795e): { /* add esp, 4 */ tick(s,UINT32_C(0x4795e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47961): { /* push ebx */ tick(s,UINT32_C(0x47961),1); push(s,s->r[3],32); }
case UINT32_C(0x47962): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x47962),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x47966): { /* call 0x474ac */ tick(s,UINT32_C(0x47966),5); uint32_t target=UINT32_C(0x474ac);push(s,UINT32_C(0x4796b),32);s->ip=target;return; }
case UINT32_C(0x4796b): { /* add esp, 8 */ tick(s,UINT32_C(0x4796b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4796e): { /* push eax */ tick(s,UINT32_C(0x4796e),1); push(s,s->r[0],32); }
case UINT32_C(0x4796f): { /* push 2 */ tick(s,UINT32_C(0x4796f),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x47971): { /* lea eax, [esi + 0x1a8] */ tick(s,UINT32_C(0x47971),6); s->r[0]=((UINT32_C(0x1a8) + s->r[6])); }
case UINT32_C(0x47977): { /* push eax */ tick(s,UINT32_C(0x47977),1); push(s,s->r[0],32); }
case UINT32_C(0x47978): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47978),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x4797d),32);s->ip=target;return; }
case UINT32_C(0x4797d): { /* add esp, 0xc */ tick(s,UINT32_C(0x4797d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47980): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x47980),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x47983): { /* jmp 0x47948 */ tick(s,UINT32_C(0x47983),2); s->ip=UINT32_C(0x47948);return; }
case UINT32_C(0x47988): { /* push ebx */ tick(s,UINT32_C(0x47988),1); push(s,s->r[3],32); }
case UINT32_C(0x47989): { /* push esi */ tick(s,UINT32_C(0x47989),1); push(s,s->r[6],32); }
case UINT32_C(0x4798a): { /* push edi */ tick(s,UINT32_C(0x4798a),1); push(s,s->r[7],32); }
case UINT32_C(0x4798b): { /* sub esp, 0x940 */ tick(s,UINT32_C(0x4798b),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47991): { /* mov ebx, dword ptr [esp + 0x950] */ tick(s,UINT32_C(0x47991),7); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x950) + s->r[4])),32)); }
case UINT32_C(0x47998): { /* mov eax, esp */ tick(s,UINT32_C(0x47998),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x4799a): { /* push eax */ tick(s,UINT32_C(0x4799a),1); push(s,s->r[0],32); }
case UINT32_C(0x4799b): { /* call 0x46f7c */ tick(s,UINT32_C(0x4799b),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x479a0),32);s->ip=target;return; }
case UINT32_C(0x479a0): { /* add esp, 4 */ tick(s,UINT32_C(0x479a0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x479a3): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x479a3),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x479a7): { /* push eax */ tick(s,UINT32_C(0x479a7),1); push(s,s->r[0],32); }
case UINT32_C(0x479a8): { /* call 0x15ed0 */ tick(s,UINT32_C(0x479a8),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x479ad),32);s->ip=target;return; }
case UINT32_C(0x479ad): { /* add esp, 4 */ tick(s,UINT32_C(0x479ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x479b0): { /* mov dword ptr [0x6c3e8], eax */ tick(s,UINT32_C(0x479b0),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3e8))),s->r[0],32); }
case UINT32_C(0x479b5): { /* movzx edi, word ptr [esp + 0x954] */ tick(s,UINT32_C(0x479b5),8); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),16)); }
case UINT32_C(0x479bd): { /* shl edi, 4 */ tick(s,UINT32_C(0x479bd),3); uint32_t v=shift(s,0,s->r[7],UINT32_C(0x4),32);s->r[7]=(v); }
case UINT32_C(0x479c0): { /* mov esi, dword ptr [0x66990] */ tick(s,UINT32_C(0x479c0),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x479c6): { /* movzx edx, word ptr [edi + esi + 8] */ tick(s,UINT32_C(0x479c6),5); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[7] + (s->r[6] * 1u))),16)); }
case UINT32_C(0x479cb): { /* mov dword ptr [0x6c404], edx */ tick(s,UINT32_C(0x479cb),6); wr(s,(sb(s,3)+(UINT32_C(0x6c404))),s->r[2],32); }
case UINT32_C(0x479d1): { /* mov dword ptr [0x6c3ec], edx */ tick(s,UINT32_C(0x479d1),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3ec))),s->r[2],32); }
case UINT32_C(0x479d7): { /* mov edx, esp */ tick(s,UINT32_C(0x479d7),2); s->r[2]=(s->r[4]); }
case UINT32_C(0x479d9): { /* push edx */ tick(s,UINT32_C(0x479d9),1); push(s,s->r[2],32); }
case UINT32_C(0x479da): { /* push ebx */ tick(s,UINT32_C(0x479da),1); push(s,s->r[3],32); }
case UINT32_C(0x479db): { /* push dword ptr [edi + esi + 6] */ tick(s,UINT32_C(0x479db),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7] + (s->r[6] * 1u))),32),32); }
case UINT32_C(0x479df): { /* push 0x65ba0 */ tick(s,UINT32_C(0x479df),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x479e4): { /* push eax */ tick(s,UINT32_C(0x479e4),1); push(s,s->r[0],32); }
case UINT32_C(0x479e5): { /* call 0x471f0 */ tick(s,UINT32_C(0x479e5),5); uint32_t target=UINT32_C(0x471f0);push(s,UINT32_C(0x479ea),32);s->ip=target;return; }
case UINT32_C(0x479ea): { /* mov esi, eax */ tick(s,UINT32_C(0x479ea),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x479ec): { /* add esp, 0x14 */ tick(s,UINT32_C(0x479ec),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x479ef): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x479ef),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x479f1): { /* mov dword ptr [0x6c400], eax */ tick(s,UINT32_C(0x479f1),5); wr(s,(sb(s,3)+(UINT32_C(0x6c400))),s->r[0],32); }
case UINT32_C(0x479f6): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x479f6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x479f9): { /* push eax */ tick(s,UINT32_C(0x479f9),1); push(s,s->r[0],32); }
case UINT32_C(0x479fa): { /* call 0x46b3c */ tick(s,UINT32_C(0x479fa),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x479ff),32);s->ip=target;return; }
case UINT32_C(0x479ff): { /* add esp, 4 */ tick(s,UINT32_C(0x479ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47a02): { /* movzx eax, al */ tick(s,UINT32_C(0x47a02),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x47a05): { /* push eax */ tick(s,UINT32_C(0x47a05),1); push(s,s->r[0],32); }
case UINT32_C(0x47a06): { /* push 5 */ tick(s,UINT32_C(0x47a06),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x47a08): { /* lea eax, [esp + 0x426] */ tick(s,UINT32_C(0x47a08),7); s->r[0]=((UINT32_C(0x426) + s->r[4])); }
case UINT32_C(0x47a0f): { /* push eax */ tick(s,UINT32_C(0x47a0f),1); push(s,s->r[0],32); }
case UINT32_C(0x47a10): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47a10),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47a15),32);s->ip=target;return; }
case UINT32_C(0x47a15): { /* add esp, 0xc */ tick(s,UINT32_C(0x47a15),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47a18): { /* push 1 */ tick(s,UINT32_C(0x47a18),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47a1a): { /* push 1 */ tick(s,UINT32_C(0x47a1a),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47a1c): { /* push dword ptr [esi] */ tick(s,UINT32_C(0x47a1c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),32); }
case UINT32_C(0x47a1e): { /* mov eax, dword ptr [0x66990] */ tick(s,UINT32_C(0x47a1e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x47a23): { /* push dword ptr [edi + eax + 6] */ tick(s,UINT32_C(0x47a23),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x47a27): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x47a27),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x47a2a): { /* call 0x480d8 */ tick(s,UINT32_C(0x47a2a),5); uint32_t target=UINT32_C(0x480d8);push(s,UINT32_C(0x47a2f),32);s->ip=target;return; }
case UINT32_C(0x47a2f): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47a2f),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47a32): { /* push eax */ tick(s,UINT32_C(0x47a32),1); push(s,s->r[0],32); }
case UINT32_C(0x47a33): { /* push 3 */ tick(s,UINT32_C(0x47a33),2); push(s,UINT32_C(0x3),32); }
case UINT32_C(0x47a35): { /* lea eax, [esp + 0x282] */ tick(s,UINT32_C(0x47a35),7); s->r[0]=((UINT32_C(0x282) + s->r[4])); }
case UINT32_C(0x47a3c): { /* push eax */ tick(s,UINT32_C(0x47a3c),1); push(s,s->r[0],32); }
case UINT32_C(0x47a3d): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47a3d),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47a42),32);s->ip=target;return; }
case UINT32_C(0x47a42): { /* add esp, 0xc */ tick(s,UINT32_C(0x47a42),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47a45): { /* push ebx */ tick(s,UINT32_C(0x47a45),1); push(s,s->r[3],32); }
case UINT32_C(0x47a46): { /* call 0x46ba0 */ tick(s,UINT32_C(0x47a46),5); uint32_t target=UINT32_C(0x46ba0);push(s,UINT32_C(0x47a4b),32);s->ip=target;return; }
case UINT32_C(0x47a4b): { /* add esp, 4 */ tick(s,UINT32_C(0x47a4b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47a4e): { /* test al, al */ tick(s,UINT32_C(0x47a4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47a50): { /* je 0x47a68 */ tick(s,UINT32_C(0x47a50),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47a68);return;} }
case UINT32_C(0x47a52): { /* movzx eax, al */ tick(s,UINT32_C(0x47a52),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x47a55): { /* push eax */ tick(s,UINT32_C(0x47a55),1); push(s,s->r[0],32); }
case UINT32_C(0x47a56): { /* push 4 */ tick(s,UINT32_C(0x47a56),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x47a58): { /* lea eax, [esp + 0x354] */ tick(s,UINT32_C(0x47a58),7); s->r[0]=((UINT32_C(0x354) + s->r[4])); }
case UINT32_C(0x47a5f): { /* push eax */ tick(s,UINT32_C(0x47a5f),1); push(s,s->r[0],32); }
case UINT32_C(0x47a60): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47a60),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47a65),32);s->ip=target;return; }
case UINT32_C(0x47a65): { /* add esp, 0xc */ tick(s,UINT32_C(0x47a65),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47a68): { /* mov eax, esp */ tick(s,UINT32_C(0x47a68),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x47a6a): { /* push eax */ tick(s,UINT32_C(0x47a6a),1); push(s,s->r[0],32); }
case UINT32_C(0x47a6b): { /* call 0x48c18 */ tick(s,UINT32_C(0x47a6b),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x47a70),32);s->ip=target;return; }
case UINT32_C(0x47a70): { /* add esp, 4 */ tick(s,UINT32_C(0x47a70),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47a73): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47a73),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47a79): { /* pop edi */ tick(s,UINT32_C(0x47a79),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47a7a): { /* pop esi */ tick(s,UINT32_C(0x47a7a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47a7b): { /* pop ebx */ tick(s,UINT32_C(0x47a7b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47a7c): { /* ret  */ tick(s,UINT32_C(0x47a7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47a80): { /* mov dword ptr [0x6c3e8], 0 */ tick(s,UINT32_C(0x47a80),10); wr(s,(sb(s,3)+(UINT32_C(0x6c3e8))),UINT32_C(0x0),32); }
case UINT32_C(0x47a8a): { /* mov dword ptr [0x6c3ec], 0 */ tick(s,UINT32_C(0x47a8a),10); wr(s,(sb(s,3)+(UINT32_C(0x6c3ec))),UINT32_C(0x0),32); }
case UINT32_C(0x47a94): { /* mov dword ptr [0x6c400], 0 */ tick(s,UINT32_C(0x47a94),10); wr(s,(sb(s,3)+(UINT32_C(0x6c400))),UINT32_C(0x0),32); }
case UINT32_C(0x47a9e): { /* ret  */ tick(s,UINT32_C(0x47a9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47aa0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x47aa0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x47aa4): { /* mov dword ptr [0x6c3f8], eax */ tick(s,UINT32_C(0x47aa4),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3f8))),s->r[0],32); }
case UINT32_C(0x47aa9): { /* push eax */ tick(s,UINT32_C(0x47aa9),1); push(s,s->r[0],32); }
case UINT32_C(0x47aaa): { /* call 0x469d0 */ tick(s,UINT32_C(0x47aaa),5); uint32_t target=UINT32_C(0x469d0);push(s,UINT32_C(0x47aaf),32);s->ip=target;return; }
case UINT32_C(0x47aaf): { /* add esp, 4 */ tick(s,UINT32_C(0x47aaf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47ab2): { /* mov edx, eax */ tick(s,UINT32_C(0x47ab2),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x47ab4): { /* test eax, eax */ tick(s,UINT32_C(0x47ab4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x47ab6): { /* jne 0x47ac8 */ tick(s,UINT32_C(0x47ab6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47ac8);return;} }
case UINT32_C(0x47ab8): { /* push eax */ tick(s,UINT32_C(0x47ab8),1); push(s,s->r[0],32); }
case UINT32_C(0x47ab9): { /* push eax */ tick(s,UINT32_C(0x47ab9),1); push(s,s->r[0],32); }
case UINT32_C(0x47aba): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x47aba),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x47abe): { /* call 0x4726c */ tick(s,UINT32_C(0x47abe),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x47ac3),32);s->ip=target;return; }
case UINT32_C(0x47ac3): { /* add esp, 0xc */ tick(s,UINT32_C(0x47ac3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47ac6): { /* mov edx, eax */ tick(s,UINT32_C(0x47ac6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x47ac8): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x47ac8),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x47aca): { /* mov dword ptr [0x6c3fc], eax */ tick(s,UINT32_C(0x47aca),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3fc))),s->r[0],32); }
case UINT32_C(0x47acf): { /* ret  */ tick(s,UINT32_C(0x47acf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47ad0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x47ad0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x47ad4): { /* mov dword ptr [0x6c3f0], eax */ tick(s,UINT32_C(0x47ad4),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3f0))),s->r[0],32); }
case UINT32_C(0x47ad9): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x47ad9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x47add): { /* mov dword ptr [0x6c3f4], eax */ tick(s,UINT32_C(0x47add),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3f4))),s->r[0],32); }
case UINT32_C(0x47ae2): { /* ret  */ tick(s,UINT32_C(0x47ae2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47c0c): { /* push ebx */ tick(s,UINT32_C(0x47c0c),1); push(s,s->r[3],32); }
case UINT32_C(0x47c0d): { /* push esi */ tick(s,UINT32_C(0x47c0d),1); push(s,s->r[6],32); }
case UINT32_C(0x47c0e): { /* push edi */ tick(s,UINT32_C(0x47c0e),1); push(s,s->r[7],32); }
case UINT32_C(0x47c0f): { /* push ebp */ tick(s,UINT32_C(0x47c0f),1); push(s,s->r[5],32); }
case UINT32_C(0x47c10): { /* sub esp, 8 */ tick(s,UINT32_C(0x47c10),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47c13): { /* mov ebp, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x47c13),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x47c17): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x47c17),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x47c1e): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47c1e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47c20): { /* cmp word ptr [ebp], 8 */ tick(s,UINT32_C(0x47c20),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x47c25): { /* je 0x47c2e */ tick(s,UINT32_C(0x47c25),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c2e);return;} }
case UINT32_C(0x47c27): { /* cmp word ptr [ebp], 9 */ tick(s,UINT32_C(0x47c27),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x47c2c): { /* jne 0x47c32 */ tick(s,UINT32_C(0x47c2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47c32);return;} }
case UINT32_C(0x47c2e): { /* mov al, 1 */ tick(s,UINT32_C(0x47c2e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47c30): { /* jmp 0x47c34 */ tick(s,UINT32_C(0x47c30),2); s->ip=UINT32_C(0x47c34);return; }
case UINT32_C(0x47c32): { /* xor al, al */ tick(s,UINT32_C(0x47c32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47c34): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x47c34),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x47c38): { /* cmp word ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x47c38),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x47c3e): { /* jne 0x47c4b */ tick(s,UINT32_C(0x47c3e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47c4b);return;} }
case UINT32_C(0x47c40): { /* test al, al */ tick(s,UINT32_C(0x47c40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x47c42): { /* je 0x47c4b */ tick(s,UINT32_C(0x47c42),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c4b);return;} }
case UINT32_C(0x47c44): { /* mov esi, 0x65c48 */ tick(s,UINT32_C(0x47c44),5); s->r[6]=(UINT32_C(0x65c48)); }
case UINT32_C(0x47c49): { /* jmp 0x47c5b */ tick(s,UINT32_C(0x47c49),2); s->ip=UINT32_C(0x47c5b);return; }
case UINT32_C(0x47c4b): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x47c4b),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x47c50): { /* push eax */ tick(s,UINT32_C(0x47c50),1); push(s,s->r[0],32); }
case UINT32_C(0x47c51): { /* call 0x15ed0 */ tick(s,UINT32_C(0x47c51),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x47c56),32);s->ip=target;return; }
case UINT32_C(0x47c56): { /* add esp, 4 */ tick(s,UINT32_C(0x47c56),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47c59): { /* mov esi, eax */ tick(s,UINT32_C(0x47c59),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x47c5b): { /* cmp dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x47c5b),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x47c60): { /* jne 0x47c95 */ tick(s,UINT32_C(0x47c60),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47c95);return;} }
case UINT32_C(0x47c62): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x47c62),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47c67): { /* je 0x47c7f */ tick(s,UINT32_C(0x47c67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47c7f);return;} }
case UINT32_C(0x47c69): { /* push 0 */ tick(s,UINT32_C(0x47c69),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47c6b): { /* push 0 */ tick(s,UINT32_C(0x47c6b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47c6d): { /* push esi */ tick(s,UINT32_C(0x47c6d),1); push(s,s->r[6],32); }
case UINT32_C(0x47c6e): { /* push 0 */ tick(s,UINT32_C(0x47c6e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47c70): { /* call 0x46c58 */ tick(s,UINT32_C(0x47c70),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x47c75),32);s->ip=target;return; }
case UINT32_C(0x47c75): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47c75),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47c78): { /* mov edi, eax */ tick(s,UINT32_C(0x47c78),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x47c7a): { /* jmp 0x47d61 */ tick(s,UINT32_C(0x47c7a),5); s->ip=UINT32_C(0x47d61);return; }
case UINT32_C(0x47c7f): { /* push 0 */ tick(s,UINT32_C(0x47c7f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47c81): { /* push 0 */ tick(s,UINT32_C(0x47c81),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47c83): { /* push esi */ tick(s,UINT32_C(0x47c83),1); push(s,s->r[6],32); }
case UINT32_C(0x47c84): { /* push 1 */ tick(s,UINT32_C(0x47c84),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47c86): { /* call 0x46c58 */ tick(s,UINT32_C(0x47c86),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x47c8b),32);s->ip=target;return; }
case UINT32_C(0x47c8b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47c8b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47c8e): { /* mov edi, eax */ tick(s,UINT32_C(0x47c8e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x47c90): { /* jmp 0x47d61 */ tick(s,UINT32_C(0x47c90),5); s->ip=UINT32_C(0x47d61);return; }
case UINT32_C(0x47c95): { /* cmp dword ptr [esp + 0x1c], 1 */ tick(s,UINT32_C(0x47c95),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x47c9a): { /* jne 0x47cee */ tick(s,UINT32_C(0x47c9a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47cee);return;} }
case UINT32_C(0x47c9c): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x47c9c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47ca1): { /* je 0x47cca */ tick(s,UINT32_C(0x47ca1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47cca);return;} }
case UINT32_C(0x47ca3): { /* push esi */ tick(s,UINT32_C(0x47ca3),1); push(s,s->r[6],32); }
case UINT32_C(0x47ca4): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x47ca4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x47caa): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x47caa),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x47cb0): { /* call 0x46a70 */ tick(s,UINT32_C(0x47cb0),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x47cb5),32);s->ip=target;return; }
case UINT32_C(0x47cb5): { /* add esp, 4 */ tick(s,UINT32_C(0x47cb5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47cb8): { /* push eax */ tick(s,UINT32_C(0x47cb8),1); push(s,s->r[0],32); }
case UINT32_C(0x47cb9): { /* push 0 */ tick(s,UINT32_C(0x47cb9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47cbb): { /* call 0x46c58 */ tick(s,UINT32_C(0x47cbb),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x47cc0),32);s->ip=target;return; }
case UINT32_C(0x47cc0): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47cc0),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47cc3): { /* mov edi, eax */ tick(s,UINT32_C(0x47cc3),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x47cc5): { /* jmp 0x47d61 */ tick(s,UINT32_C(0x47cc5),5); s->ip=UINT32_C(0x47d61);return; }
case UINT32_C(0x47cca): { /* push esi */ tick(s,UINT32_C(0x47cca),1); push(s,s->r[6],32); }
case UINT32_C(0x47ccb): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x47ccb),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x47cd1): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x47cd1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x47cd7): { /* call 0x46a70 */ tick(s,UINT32_C(0x47cd7),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x47cdc),32);s->ip=target;return; }
case UINT32_C(0x47cdc): { /* add esp, 4 */ tick(s,UINT32_C(0x47cdc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47cdf): { /* push eax */ tick(s,UINT32_C(0x47cdf),1); push(s,s->r[0],32); }
case UINT32_C(0x47ce0): { /* push 1 */ tick(s,UINT32_C(0x47ce0),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47ce2): { /* call 0x46c58 */ tick(s,UINT32_C(0x47ce2),5); uint32_t target=UINT32_C(0x46c58);push(s,UINT32_C(0x47ce7),32);s->ip=target;return; }
case UINT32_C(0x47ce7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47ce7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47cea): { /* mov edi, eax */ tick(s,UINT32_C(0x47cea),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x47cec): { /* jmp 0x47d61 */ tick(s,UINT32_C(0x47cec),2); s->ip=UINT32_C(0x47d61);return; }
case UINT32_C(0x47cee): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x47cee),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47cf3): { /* je 0x47d17 */ tick(s,UINT32_C(0x47cf3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d17);return;} }
case UINT32_C(0x47cf5): { /* push esi */ tick(s,UINT32_C(0x47cf5),1); push(s,s->r[6],32); }
case UINT32_C(0x47cf6): { /* movzx eax, word ptr [esp + 0x2e] */ tick(s,UINT32_C(0x47cf6),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[4])),16)); }
case UINT32_C(0x47cfb): { /* push eax */ tick(s,UINT32_C(0x47cfb),1); push(s,s->r[0],32); }
case UINT32_C(0x47cfc): { /* push 0 */ tick(s,UINT32_C(0x47cfc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47cfe): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x47cfe),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x47d04): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x47d04),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x47d0a): { /* call 0x46a70 */ tick(s,UINT32_C(0x47d0a),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x47d0f),32);s->ip=target;return; }
case UINT32_C(0x47d0f): { /* add esp, 4 */ tick(s,UINT32_C(0x47d0f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47d12): { /* push eax */ tick(s,UINT32_C(0x47d12),1); push(s,s->r[0],32); }
case UINT32_C(0x47d13): { /* push 0 */ tick(s,UINT32_C(0x47d13),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47d15): { /* jmp 0x47d37 */ tick(s,UINT32_C(0x47d15),2); s->ip=UINT32_C(0x47d37);return; }
case UINT32_C(0x47d17): { /* push esi */ tick(s,UINT32_C(0x47d17),1); push(s,s->r[6],32); }
case UINT32_C(0x47d18): { /* movzx eax, word ptr [esp + 0x2e] */ tick(s,UINT32_C(0x47d18),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x2e) + s->r[4])),16)); }
case UINT32_C(0x47d1d): { /* push eax */ tick(s,UINT32_C(0x47d1d),1); push(s,s->r[0],32); }
case UINT32_C(0x47d1e): { /* push 0 */ tick(s,UINT32_C(0x47d1e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47d20): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x47d20),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x47d26): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x47d26),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x47d2c): { /* call 0x46a70 */ tick(s,UINT32_C(0x47d2c),5); uint32_t target=UINT32_C(0x46a70);push(s,UINT32_C(0x47d31),32);s->ip=target;return; }
case UINT32_C(0x47d31): { /* add esp, 4 */ tick(s,UINT32_C(0x47d31),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47d34): { /* push eax */ tick(s,UINT32_C(0x47d34),1); push(s,s->r[0],32); }
case UINT32_C(0x47d35): { /* push 1 */ tick(s,UINT32_C(0x47d35),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x47d37): { /* call 0x46e60 */ tick(s,UINT32_C(0x47d37),5); uint32_t target=UINT32_C(0x46e60);push(s,UINT32_C(0x47d3c),32);s->ip=target;return; }
case UINT32_C(0x47d3c): { /* add esp, 0x18 */ tick(s,UINT32_C(0x47d3c),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47d3f): { /* mov edi, eax */ tick(s,UINT32_C(0x47d3f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x47d41): { /* push 0 */ tick(s,UINT32_C(0x47d41),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47d43): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x47d43),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x47d47): { /* push esi */ tick(s,UINT32_C(0x47d47),1); push(s,s->r[6],32); }
case UINT32_C(0x47d48): { /* push dword ptr [0x6c3e8] */ tick(s,UINT32_C(0x47d48),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3e8))),32),32); }
case UINT32_C(0x47d4e): { /* push dword ptr [0x6c3f8] */ tick(s,UINT32_C(0x47d4e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c3f8))),32),32); }
case UINT32_C(0x47d54): { /* push 0 */ tick(s,UINT32_C(0x47d54),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x47d56): { /* call 0x46e60 */ tick(s,UINT32_C(0x47d56),5); uint32_t target=UINT32_C(0x46e60);push(s,UINT32_C(0x47d5b),32);s->ip=target;return; }
case UINT32_C(0x47d5b): { /* add esp, 0x18 */ tick(s,UINT32_C(0x47d5b),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47d5e): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x47d5e),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x47d61): { /* cmp word ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x47d61),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x47d67): { /* je 0x47d85 */ tick(s,UINT32_C(0x47d67),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d85);return;} }
case UINT32_C(0x47d69): { /* cmp dword ptr [esp + 0x1c], 1 */ tick(s,UINT32_C(0x47d69),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x47d6e): { /* jle 0x47d7a */ tick(s,UINT32_C(0x47d6e),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47d7a);return;} }
case UINT32_C(0x47d70): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x47d70),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x47d73): { /* call 0x46a18 */ tick(s,UINT32_C(0x47d73),5); uint32_t target=UINT32_C(0x46a18);push(s,UINT32_C(0x47d78),32);s->ip=target;return; }
case UINT32_C(0x47d78): { /* jmp 0x47d80 */ tick(s,UINT32_C(0x47d78),2); s->ip=UINT32_C(0x47d80);return; }
case UINT32_C(0x47d7a): { /* push edi */ tick(s,UINT32_C(0x47d7a),1); push(s,s->r[7],32); }
case UINT32_C(0x47d7b): { /* call 0x469d0 */ tick(s,UINT32_C(0x47d7b),5); uint32_t target=UINT32_C(0x469d0);push(s,UINT32_C(0x47d80),32);s->ip=target;return; }
case UINT32_C(0x47d80): { /* add esp, 4 */ tick(s,UINT32_C(0x47d80),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47d83): { /* mov ebx, eax */ tick(s,UINT32_C(0x47d83),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47d85): { /* cmp word ptr [esp + 0x20], 0 */ tick(s,UINT32_C(0x47d85),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x47d8b): { /* je 0x47d91 */ tick(s,UINT32_C(0x47d8b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47d91);return;} }
case UINT32_C(0x47d8d): { /* test ebx, ebx */ tick(s,UINT32_C(0x47d8d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x47d8f): { /* jne 0x47ddb */ tick(s,UINT32_C(0x47d8f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47ddb);return;} }
case UINT32_C(0x47d91): { /* movsx eax, byte ptr [esp + 0x38] */ tick(s,UINT32_C(0x47d91),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),8),8)); }
case UINT32_C(0x47d96): { /* push eax */ tick(s,UINT32_C(0x47d96),1); push(s,s->r[0],32); }
case UINT32_C(0x47d97): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x47d97),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x47d9b): { /* push edi */ tick(s,UINT32_C(0x47d9b),1); push(s,s->r[7],32); }
case UINT32_C(0x47d9c): { /* call 0x4726c */ tick(s,UINT32_C(0x47d9c),5); uint32_t target=UINT32_C(0x4726c);push(s,UINT32_C(0x47da1),32);s->ip=target;return; }
case UINT32_C(0x47da1): { /* add esp, 0xc */ tick(s,UINT32_C(0x47da1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47da4): { /* mov ebx, eax */ tick(s,UINT32_C(0x47da4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47da6): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x47da6),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47dab): { /* je 0x47dc4 */ tick(s,UINT32_C(0x47dab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47dc4);return;} }
case UINT32_C(0x47dad): { /* cmp dword ptr [ebp + 0xc], 0 */ tick(s,UINT32_C(0x47dad),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x47db1): { /* je 0x47dc4 */ tick(s,UINT32_C(0x47db1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47dc4);return;} }
case UINT32_C(0x47db3): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x47db3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x47db7): { /* push 0x65ba0 */ tick(s,UINT32_C(0x47db7),5); push(s,UINT32_C(0x65ba0),32); }
case UINT32_C(0x47dbc): { /* push dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x47dbc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32),32); }
case UINT32_C(0x47dc0): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x47dc0),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x47dc2): { /* jmp 0x47dd3 */ tick(s,UINT32_C(0x47dc2),2); s->ip=UINT32_C(0x47dd3);return; }
case UINT32_C(0x47dc4): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x47dc4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x47dc8): { /* push 0x65ba4 */ tick(s,UINT32_C(0x47dc8),5); push(s,UINT32_C(0x65ba4),32); }
case UINT32_C(0x47dcd): { /* push dword ptr [esp + 0x3c] */ tick(s,UINT32_C(0x47dcd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x3c) + s->r[4])),32),32); }
case UINT32_C(0x47dd1): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x47dd1),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x47dd3): { /* call 0x47084 */ tick(s,UINT32_C(0x47dd3),5); uint32_t target=UINT32_C(0x47084);push(s,UINT32_C(0x47dd8),32);s->ip=target;return; }
case UINT32_C(0x47dd8): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47dd8),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47ddb): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x47ddb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x47ddd): { /* mov esi, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x47ddd),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x47de1): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x47de1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x47de3): { /* movzx eax, word ptr [ebp] */ tick(s,UINT32_C(0x47de3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16)); }
case UINT32_C(0x47de7): { /* push eax */ tick(s,UINT32_C(0x47de7),1); push(s,s->r[0],32); }
case UINT32_C(0x47de8): { /* call 0x46b3c */ tick(s,UINT32_C(0x47de8),5); uint32_t target=UINT32_C(0x46b3c);push(s,UINT32_C(0x47ded),32);s->ip=target;return; }
case UINT32_C(0x47ded): { /* add esp, 4 */ tick(s,UINT32_C(0x47ded),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47df0): { /* movzx eax, al */ tick(s,UINT32_C(0x47df0),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x47df3): { /* push eax */ tick(s,UINT32_C(0x47df3),1); push(s,s->r[0],32); }
case UINT32_C(0x47df4): { /* push 5 */ tick(s,UINT32_C(0x47df4),2); push(s,UINT32_C(0x5),32); }
case UINT32_C(0x47df6): { /* lea eax, [esi + 0x41e] */ tick(s,UINT32_C(0x47df6),6); s->r[0]=((UINT32_C(0x41e) + s->r[6])); }
case UINT32_C(0x47dfc): { /* push eax */ tick(s,UINT32_C(0x47dfc),1); push(s,s->r[0],32); }
case UINT32_C(0x47dfd): { /* call 0x46fd8 */ tick(s,UINT32_C(0x47dfd),5); uint32_t target=UINT32_C(0x46fd8);push(s,UINT32_C(0x47e02),32);s->ip=target;return; }
case UINT32_C(0x47e02): { /* add esp, 0xc */ tick(s,UINT32_C(0x47e02),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47e05): { /* push edi */ tick(s,UINT32_C(0x47e05),1); push(s,s->r[7],32); }
case UINT32_C(0x47e06): { /* call 0x48b8c */ tick(s,UINT32_C(0x47e06),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x47e0b),32);s->ip=target;return; }
case UINT32_C(0x47e0b): { /* add esp, 4 */ tick(s,UINT32_C(0x47e0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47e0e): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x47e0e),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x47e11): { /* call 0x48b8c */ tick(s,UINT32_C(0x47e11),5); uint32_t target=UINT32_C(0x48b8c);push(s,UINT32_C(0x47e16),32);s->ip=target;return; }
case UINT32_C(0x47e16): { /* add esp, 4 */ tick(s,UINT32_C(0x47e16),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47e19): { /* mov eax, ebx */ tick(s,UINT32_C(0x47e19),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47e1b): { /* add esp, 8 */ tick(s,UINT32_C(0x47e1b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47e1e): { /* pop ebp */ tick(s,UINT32_C(0x47e1e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47e1f): { /* pop edi */ tick(s,UINT32_C(0x47e1f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47e20): { /* pop esi */ tick(s,UINT32_C(0x47e20),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47e21): { /* pop ebx */ tick(s,UINT32_C(0x47e21),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47e22): { /* ret  */ tick(s,UINT32_C(0x47e22),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47e24): { /* ja 0x47ea5 */ tick(s,UINT32_C(0x47e24),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x47ea5);return;} }
case UINT32_C(0x47e26): { /* add al, 0 */ tick(s,UINT32_C(0x47e26),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47e28): { /* xor dword ptr [edi + 4], edi */ tick(s,UINT32_C(0x47e28),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),b=s->r[7],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),v,32); }
case UINT32_C(0x47e2b): { /* add byte ptr [edi + edi*2 + 4], dl */ tick(s,UINT32_C(0x47e2b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[7] * 2u))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[7] * 2u))),v,8); }
case UINT32_C(0x47e2f): { /* add dh, bh */ tick(s,UINT32_C(0x47e2f),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47e31): { /* jg 0x47e37 */ tick(s,UINT32_C(0x47e31),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x47e37);return;} }
case UINT32_C(0x47e33): { /* add byte ptr [ecx], cl */ tick(s,UINT32_C(0x47e33),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x47e35): { /* jg 0x47e3b */ tick(s,UINT32_C(0x47e35),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x47e3b);return;} }
case UINT32_C(0x47e37): { /* add byte ptr [edx - 0x29fffb81], dh */ tick(s,UINT32_C(0x47e37),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd600047f) + s->r[2])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd600047f) + s->r[2])),v,8); }
s->ip=UINT32_C(0x47e3d);return;
case UINT32_C(0x47e3b): { /* add dh, dl */ tick(s,UINT32_C(0x47e3b),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47e3d): { /* jle 0x47e43 */ tick(s,UINT32_C(0x47e3d),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47e43);return;} }
case UINT32_C(0x47e3f): { /* add byte ptr [esi - 0x51fffb82], ch */ tick(s,UINT32_C(0x47e3f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xae00047e) + s->r[6])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xae00047e) + s->r[6])),v,8); }
s->ip=UINT32_C(0x47e45);return;
case UINT32_C(0x47e43): { /* add byte ptr [esi - 0x29fffb82], ch */ tick(s,UINT32_C(0x47e43),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd600047e) + s->r[6])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd600047e) + s->r[6])),v,8); }
s->ip=UINT32_C(0x47e49);return;
case UINT32_C(0x47e45): { /* jle 0x47e4b */ tick(s,UINT32_C(0x47e45),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x47e4b);return;} }
case UINT32_C(0x47e47): { /* add dh, dl */ tick(s,UINT32_C(0x47e47),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x47e49): { /* jg 0x47e4f */ tick(s,UINT32_C(0x47e49),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x47e4f);return;} }
case UINT32_C(0x47e4b): { /* add byte ptr [edx + 0x5300047f], cl */ tick(s,UINT32_C(0x47e4b),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x5300047f) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x5300047f) + s->r[2])),v,8); }
s->ip=UINT32_C(0x47e51);return;
case UINT32_C(0x47e4f): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x47e4f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x47e52);return;
case UINT32_C(0x47e50): { /* push ebx */ tick(s,UINT32_C(0x47e50),1); push(s,s->r[3],32); }
case UINT32_C(0x47e51): { /* push esi */ tick(s,UINT32_C(0x47e51),1); push(s,s->r[6],32); }
case UINT32_C(0x47e52): { /* push edi */ tick(s,UINT32_C(0x47e52),1); push(s,s->r[7],32); }
case UINT32_C(0x47e53): { /* push ebp */ tick(s,UINT32_C(0x47e53),1); push(s,s->r[5],32); }
case UINT32_C(0x47e54): { /* sub esp, 0x940 */ tick(s,UINT32_C(0x47e54),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47e5a): { /* mov esi, dword ptr [esp + 0x954] */ tick(s,UINT32_C(0x47e5a),7); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x954) + s->r[4])),32)); }
case UINT32_C(0x47e61): { /* mov edi, dword ptr [esp + 0x958] */ tick(s,UINT32_C(0x47e61),7); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x958) + s->r[4])),32)); }
case UINT32_C(0x47e68): { /* mov ebp, dword ptr [esp + 0x95c] */ tick(s,UINT32_C(0x47e68),7); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x95c) + s->r[4])),32)); }
case UINT32_C(0x47e6f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47e6f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47e71): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x47e71),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x47e78): { /* jne 0x47e83 */ tick(s,UINT32_C(0x47e78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x47e83);return;} }
case UINT32_C(0x47e7a): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x47e7a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x47e81): { /* je 0x47e8a */ tick(s,UINT32_C(0x47e81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x47e8a);return;} }
case UINT32_C(0x47e83): { /* xor ebx, ebx */ tick(s,UINT32_C(0x47e83),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x47e85): { /* jmp 0x48019 */ tick(s,UINT32_C(0x47e85),5); s->ip=UINT32_C(0x48019);return; }
case UINT32_C(0x47e8a): { /* mov eax, esp */ tick(s,UINT32_C(0x47e8a),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x47e8c): { /* push eax */ tick(s,UINT32_C(0x47e8c),1); push(s,s->r[0],32); }
case UINT32_C(0x47e8d): { /* call 0x46f7c */ tick(s,UINT32_C(0x47e8d),5); uint32_t target=UINT32_C(0x46f7c);push(s,UINT32_C(0x47e92),32);s->ip=target;return; }
case UINT32_C(0x47e92): { /* add esp, 4 */ tick(s,UINT32_C(0x47e92),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47e95): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x47e95),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x47e98): { /* dec eax */ tick(s,UINT32_C(0x47e98),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x47e99): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x47e99),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x47e9d): { /* ja 0x48019 */ tick(s,UINT32_C(0x47e9d),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x48019);return;} }
case UINT32_C(0x47ea3): { /* movzx eax, ax */ tick(s,UINT32_C(0x47ea3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x47ea6);return;
case UINT32_C(0x47ea5): { /* shr byte ptr [esi], 0xff */ tick(s,UINT32_C(0x47ea5),3); uint32_t v=shift(s,1,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),UINT32_C(0xff),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
s->ip=UINT32_C(0x47ea8);return;
case UINT32_C(0x47ea6): { /* jmp dword ptr cs:[eax*4 + 0x47e24] */ tick(s,UINT32_C(0x47ea6),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x47e24) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x47ea8): { /* and al, 0x85 */ tick(s,UINT32_C(0x47ea8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x85),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47eaa): { /* and al, 0x7e */ tick(s,UINT32_C(0x47eaa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7e),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47eac): { /* add al, 0 */ tick(s,UINT32_C(0x47eac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x47eae): { /* movsx eax, byte ptr [esp + 0x964] */ tick(s,UINT32_C(0x47eae),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),8),8)); }
case UINT32_C(0x47eb6): { /* push eax */ tick(s,UINT32_C(0x47eb6),1); push(s,s->r[0],32); }
case UINT32_C(0x47eb7): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x47eb7),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x47ebb): { /* push eax */ tick(s,UINT32_C(0x47ebb),1); push(s,s->r[0],32); }
case UINT32_C(0x47ebc): { /* push ebp */ tick(s,UINT32_C(0x47ebc),1); push(s,s->r[5],32); }
case UINT32_C(0x47ebd): { /* push edi */ tick(s,UINT32_C(0x47ebd),1); push(s,s->r[7],32); }
case UINT32_C(0x47ebe): { /* push esi */ tick(s,UINT32_C(0x47ebe),1); push(s,s->r[6],32); }
case UINT32_C(0x47ebf): { /* call 0x4857c */ tick(s,UINT32_C(0x47ebf),5); uint32_t target=UINT32_C(0x4857c);push(s,UINT32_C(0x47ec4),32);s->ip=target;return; }
case UINT32_C(0x47ec4): { /* mov ebx, eax */ tick(s,UINT32_C(0x47ec4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47ec6): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47ec6),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47ec9): { /* mov eax, ebx */ tick(s,UINT32_C(0x47ec9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47ecb): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47ecb),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47ed1): { /* pop ebp */ tick(s,UINT32_C(0x47ed1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47ed2): { /* pop edi */ tick(s,UINT32_C(0x47ed2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47ed3): { /* pop esi */ tick(s,UINT32_C(0x47ed3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47ed4): { /* pop ebx */ tick(s,UINT32_C(0x47ed4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47ed5): { /* ret  */ tick(s,UINT32_C(0x47ed5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47ed6): { /* movsx eax, byte ptr [esp + 0x964] */ tick(s,UINT32_C(0x47ed6),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),8),8)); }
case UINT32_C(0x47ede): { /* push eax */ tick(s,UINT32_C(0x47ede),1); push(s,s->r[0],32); }
case UINT32_C(0x47edf): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x47edf),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x47ee3): { /* push eax */ tick(s,UINT32_C(0x47ee3),1); push(s,s->r[0],32); }
case UINT32_C(0x47ee4): { /* push ebp */ tick(s,UINT32_C(0x47ee4),1); push(s,s->r[5],32); }
case UINT32_C(0x47ee5): { /* push edi */ tick(s,UINT32_C(0x47ee5),1); push(s,s->r[7],32); }
case UINT32_C(0x47ee6): { /* push esi */ tick(s,UINT32_C(0x47ee6),1); push(s,s->r[6],32); }
case UINT32_C(0x47ee7): { /* call 0x482b0 */ tick(s,UINT32_C(0x47ee7),5); uint32_t target=UINT32_C(0x482b0);push(s,UINT32_C(0x47eec),32);s->ip=target;return; }
case UINT32_C(0x47eec): { /* mov ebx, eax */ tick(s,UINT32_C(0x47eec),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47eee): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47eee),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47ef1): { /* mov eax, esp */ tick(s,UINT32_C(0x47ef1),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x47ef3): { /* push eax */ tick(s,UINT32_C(0x47ef3),1); push(s,s->r[0],32); }
case UINT32_C(0x47ef4): { /* call 0x48c18 */ tick(s,UINT32_C(0x47ef4),5); uint32_t target=UINT32_C(0x48c18);push(s,UINT32_C(0x47ef9),32);s->ip=target;return; }
case UINT32_C(0x47ef9): { /* add esp, 4 */ tick(s,UINT32_C(0x47ef9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47efc): { /* mov eax, ebx */ tick(s,UINT32_C(0x47efc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47efe): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47efe),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f04): { /* pop ebp */ tick(s,UINT32_C(0x47f04),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47f05): { /* pop edi */ tick(s,UINT32_C(0x47f05),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47f06): { /* pop esi */ tick(s,UINT32_C(0x47f06),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47f07): { /* pop ebx */ tick(s,UINT32_C(0x47f07),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47f08): { /* ret  */ tick(s,UINT32_C(0x47f08),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47f09): { /* movsx eax, byte ptr [esp + 0x964] */ tick(s,UINT32_C(0x47f09),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),8),8)); }
case UINT32_C(0x47f11): { /* push eax */ tick(s,UINT32_C(0x47f11),1); push(s,s->r[0],32); }
case UINT32_C(0x47f12): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x47f12),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x47f16): { /* push eax */ tick(s,UINT32_C(0x47f16),1); push(s,s->r[0],32); }
case UINT32_C(0x47f17): { /* push ebp */ tick(s,UINT32_C(0x47f17),1); push(s,s->r[5],32); }
case UINT32_C(0x47f18): { /* push edi */ tick(s,UINT32_C(0x47f18),1); push(s,s->r[7],32); }
case UINT32_C(0x47f19): { /* push esi */ tick(s,UINT32_C(0x47f19),1); push(s,s->r[6],32); }
case UINT32_C(0x47f1a): { /* call 0x483b8 */ tick(s,UINT32_C(0x47f1a),5); uint32_t target=UINT32_C(0x483b8);push(s,UINT32_C(0x47f1f),32);s->ip=target;return; }
case UINT32_C(0x47f1f): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47f1f),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f22): { /* mov ebx, eax */ tick(s,UINT32_C(0x47f22),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47f24): { /* mov eax, ebx */ tick(s,UINT32_C(0x47f24),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47f26): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47f26),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f2c): { /* pop ebp */ tick(s,UINT32_C(0x47f2c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47f2d): { /* pop edi */ tick(s,UINT32_C(0x47f2d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47f2e): { /* pop esi */ tick(s,UINT32_C(0x47f2e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47f2f): { /* pop ebx */ tick(s,UINT32_C(0x47f2f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47f30): { /* ret  */ tick(s,UINT32_C(0x47f30),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47f31): { /* movsx eax, byte ptr [esp + 0x964] */ tick(s,UINT32_C(0x47f31),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),8),8)); }
case UINT32_C(0x47f39): { /* push eax */ tick(s,UINT32_C(0x47f39),1); push(s,s->r[0],32); }
case UINT32_C(0x47f3a): { /* push ebp */ tick(s,UINT32_C(0x47f3a),1); push(s,s->r[5],32); }
case UINT32_C(0x47f3b): { /* push edi */ tick(s,UINT32_C(0x47f3b),1); push(s,s->r[7],32); }
case UINT32_C(0x47f3c): { /* push esi */ tick(s,UINT32_C(0x47f3c),1); push(s,s->r[6],32); }
case UINT32_C(0x47f3d): { /* call 0x48038 */ tick(s,UINT32_C(0x47f3d),5); uint32_t target=UINT32_C(0x48038);push(s,UINT32_C(0x47f42),32);s->ip=target;return; }
case UINT32_C(0x47f42): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47f42),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f45): { /* mov ebx, eax */ tick(s,UINT32_C(0x47f45),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47f47): { /* mov eax, ebx */ tick(s,UINT32_C(0x47f47),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47f49): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47f49),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f4f): { /* pop ebp */ tick(s,UINT32_C(0x47f4f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47f50): { /* pop edi */ tick(s,UINT32_C(0x47f50),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47f51): { /* pop esi */ tick(s,UINT32_C(0x47f51),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47f52): { /* pop ebx */ tick(s,UINT32_C(0x47f52),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47f53): { /* ret  */ tick(s,UINT32_C(0x47f53),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47f54): { /* movsx eax, byte ptr [esp + 0x964] */ tick(s,UINT32_C(0x47f54),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),8),8)); }
case UINT32_C(0x47f5c): { /* push eax */ tick(s,UINT32_C(0x47f5c),1); push(s,s->r[0],32); }
case UINT32_C(0x47f5d): { /* push ebp */ tick(s,UINT32_C(0x47f5d),1); push(s,s->r[5],32); }
case UINT32_C(0x47f5e): { /* push edi */ tick(s,UINT32_C(0x47f5e),1); push(s,s->r[7],32); }
case UINT32_C(0x47f5f): { /* push esi */ tick(s,UINT32_C(0x47f5f),1); push(s,s->r[6],32); }
case UINT32_C(0x47f60): { /* call 0x480ac */ tick(s,UINT32_C(0x47f60),5); uint32_t target=UINT32_C(0x480ac);push(s,UINT32_C(0x47f65),32);s->ip=target;return; }
case UINT32_C(0x47f65): { /* mov ebx, eax */ tick(s,UINT32_C(0x47f65),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47f67): { /* add esp, 0x10 */ tick(s,UINT32_C(0x47f67),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f6a): { /* mov eax, ebx */ tick(s,UINT32_C(0x47f6a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47f6c): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47f6c),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f72): { /* pop ebp */ tick(s,UINT32_C(0x47f72),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47f73): { /* pop edi */ tick(s,UINT32_C(0x47f73),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47f74): { /* pop esi */ tick(s,UINT32_C(0x47f74),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47f75): { /* pop ebx */ tick(s,UINT32_C(0x47f75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47f76): { /* ret  */ tick(s,UINT32_C(0x47f76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47f77): { /* mov ebx, dword ptr [0x71378] */ tick(s,UINT32_C(0x47f77),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x71378))),32)); }
case UINT32_C(0x47f7d): { /* mov eax, ebx */ tick(s,UINT32_C(0x47f7d),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47f7f): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47f7f),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47f85): { /* pop ebp */ tick(s,UINT32_C(0x47f85),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47f86): { /* pop edi */ tick(s,UINT32_C(0x47f86),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47f87): { /* pop esi */ tick(s,UINT32_C(0x47f87),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47f88): { /* pop ebx */ tick(s,UINT32_C(0x47f88),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47f89): { /* ret  */ tick(s,UINT32_C(0x47f89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47f8a): { /* movsx eax, byte ptr [esp + 0x964] */ tick(s,UINT32_C(0x47f8a),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),8),8)); }
case UINT32_C(0x47f92): { /* push eax */ tick(s,UINT32_C(0x47f92),1); push(s,s->r[0],32); }
case UINT32_C(0x47f93): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x47f93),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x47f97): { /* push eax */ tick(s,UINT32_C(0x47f97),1); push(s,s->r[0],32); }
case UINT32_C(0x47f98): { /* push ebp */ tick(s,UINT32_C(0x47f98),1); push(s,s->r[5],32); }
case UINT32_C(0x47f99): { /* push edi */ tick(s,UINT32_C(0x47f99),1); push(s,s->r[7],32); }
case UINT32_C(0x47f9a): { /* push esi */ tick(s,UINT32_C(0x47f9a),1); push(s,s->r[6],32); }
case UINT32_C(0x47f9b): { /* call 0x4827c */ tick(s,UINT32_C(0x47f9b),5); uint32_t target=UINT32_C(0x4827c);push(s,UINT32_C(0x47fa0),32);s->ip=target;return; }
case UINT32_C(0x47fa0): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47fa0),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47fa3): { /* mov ebx, eax */ tick(s,UINT32_C(0x47fa3),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47fa5): { /* mov eax, ebx */ tick(s,UINT32_C(0x47fa5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47fa7): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47fa7),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47fad): { /* pop ebp */ tick(s,UINT32_C(0x47fad),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47fae): { /* pop edi */ tick(s,UINT32_C(0x47fae),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47faf): { /* pop esi */ tick(s,UINT32_C(0x47faf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47fb0): { /* pop ebx */ tick(s,UINT32_C(0x47fb0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47fb1): { /* ret  */ tick(s,UINT32_C(0x47fb1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47fb2): { /* push ebx */ tick(s,UINT32_C(0x47fb2),1); push(s,s->r[3],32); }
case UINT32_C(0x47fb3): { /* movsx eax, byte ptr [esp + 0x968] */ tick(s,UINT32_C(0x47fb3),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x968) + s->r[4])),8),8)); }
case UINT32_C(0x47fbb): { /* push eax */ tick(s,UINT32_C(0x47fbb),1); push(s,s->r[0],32); }
case UINT32_C(0x47fbc): { /* push ebp */ tick(s,UINT32_C(0x47fbc),1); push(s,s->r[5],32); }
case UINT32_C(0x47fbd): { /* push edi */ tick(s,UINT32_C(0x47fbd),1); push(s,s->r[7],32); }
case UINT32_C(0x47fbe): { /* push esi */ tick(s,UINT32_C(0x47fbe),1); push(s,s->r[6],32); }
case UINT32_C(0x47fbf): { /* call 0x480d8 */ tick(s,UINT32_C(0x47fbf),5); uint32_t target=UINT32_C(0x480d8);push(s,UINT32_C(0x47fc4),32);s->ip=target;return; }
case UINT32_C(0x47fc4): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47fc4),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47fc7): { /* mov ebx, eax */ tick(s,UINT32_C(0x47fc7),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47fc9): { /* mov eax, ebx */ tick(s,UINT32_C(0x47fc9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47fcb): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47fcb),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47fd1): { /* pop ebp */ tick(s,UINT32_C(0x47fd1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47fd2): { /* pop edi */ tick(s,UINT32_C(0x47fd2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47fd3): { /* pop esi */ tick(s,UINT32_C(0x47fd3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47fd4): { /* pop ebx */ tick(s,UINT32_C(0x47fd4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47fd5): { /* ret  */ tick(s,UINT32_C(0x47fd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47fd6): { /* movsx eax, byte ptr [esp + 0x964] */ tick(s,UINT32_C(0x47fd6),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),8),8)); }
case UINT32_C(0x47fde): { /* push eax */ tick(s,UINT32_C(0x47fde),1); push(s,s->r[0],32); }
case UINT32_C(0x47fdf): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x47fdf),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x47fe3): { /* push eax */ tick(s,UINT32_C(0x47fe3),1); push(s,s->r[0],32); }
case UINT32_C(0x47fe4): { /* push ebp */ tick(s,UINT32_C(0x47fe4),1); push(s,s->r[5],32); }
case UINT32_C(0x47fe5): { /* push edi */ tick(s,UINT32_C(0x47fe5),1); push(s,s->r[7],32); }
case UINT32_C(0x47fe6): { /* push esi */ tick(s,UINT32_C(0x47fe6),1); push(s,s->r[6],32); }
case UINT32_C(0x47fe7): { /* call 0x48194 */ tick(s,UINT32_C(0x47fe7),5); uint32_t target=UINT32_C(0x48194);push(s,UINT32_C(0x47fec),32);s->ip=target;return; }
case UINT32_C(0x47fec): { /* add esp, 0x14 */ tick(s,UINT32_C(0x47fec),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47fef): { /* mov ebx, eax */ tick(s,UINT32_C(0x47fef),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x47ff1): { /* mov eax, ebx */ tick(s,UINT32_C(0x47ff1),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x47ff3): { /* add esp, 0x940 */ tick(s,UINT32_C(0x47ff3),6); uint32_t a=s->r[4],b=UINT32_C(0x940),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x47ff9): { /* pop ebp */ tick(s,UINT32_C(0x47ff9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x47ffa): { /* pop edi */ tick(s,UINT32_C(0x47ffa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x47ffb): { /* pop esi */ tick(s,UINT32_C(0x47ffb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x47ffc): { /* pop ebx */ tick(s,UINT32_C(0x47ffc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x47ffd): { /* ret  */ tick(s,UINT32_C(0x47ffd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x47ffe): { /* movsx eax, byte ptr [esp + 0x964] */ tick(s,UINT32_C(0x47ffe),8); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x964) + s->r[4])),8),8)); }
s->ip=UINT32_C(0x48006);return;
default: fail(s,"untranslated instruction address"); }}
