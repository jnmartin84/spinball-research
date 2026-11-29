static void page_17(CPU *s) { switch(s->ip) {
case UINT32_C(0x17000): { /* call 0x12774 */ tick(s,UINT32_C(0x17000),5); uint32_t target=UINT32_C(0x12774);push(s,UINT32_C(0x17005),32);s->ip=target;return; }
case UINT32_C(0x17005): { /* add esp, 8 */ tick(s,UINT32_C(0x17005),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17008): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x17008),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1700d): { /* je 0x17035 */ tick(s,UINT32_C(0x1700d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17035);return;} }
case UINT32_C(0x1700f): { /* push esi */ tick(s,UINT32_C(0x1700f),1); push(s,s->r[6],32); }
case UINT32_C(0x17010): { /* movsx eax, byte ptr [0x66d83] */ tick(s,UINT32_C(0x17010),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),8)); }
case UINT32_C(0x17017): { /* push eax */ tick(s,UINT32_C(0x17017),1); push(s,s->r[0],32); }
case UINT32_C(0x17018): { /* call 0x2ff7c */ tick(s,UINT32_C(0x17018),5); uint32_t target=UINT32_C(0x2ff7c);push(s,UINT32_C(0x1701d),32);s->ip=target;return; }
case UINT32_C(0x1701d): { /* add esp, 8 */ tick(s,UINT32_C(0x1701d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17020): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x17020),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17027): { /* jne 0x17068 */ tick(s,UINT32_C(0x17027),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17068);return;} }
case UINT32_C(0x17029): { /* push ebx */ tick(s,UINT32_C(0x17029),1); push(s,s->r[3],32); }
case UINT32_C(0x1702a): { /* push esi */ tick(s,UINT32_C(0x1702a),1); push(s,s->r[6],32); }
case UINT32_C(0x1702b): { /* call 0x12d2c */ tick(s,UINT32_C(0x1702b),5); uint32_t target=UINT32_C(0x12d2c);push(s,UINT32_C(0x17030),32);s->ip=target;return; }
case UINT32_C(0x17030): { /* add esp, 8 */ tick(s,UINT32_C(0x17030),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17033): { /* jmp 0x17068 */ tick(s,UINT32_C(0x17033),2); s->ip=UINT32_C(0x17068);return; }
case UINT32_C(0x17035): { /* call 0x12c80 */ tick(s,UINT32_C(0x17035),5); uint32_t target=UINT32_C(0x12c80);push(s,UINT32_C(0x1703a),32);s->ip=target;return; }
case UINT32_C(0x1703a): { /* test eax, eax */ tick(s,UINT32_C(0x1703a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1703c): { /* je 0x1704a */ tick(s,UINT32_C(0x1703c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1704a);return;} }
case UINT32_C(0x1703e): { /* push ebx */ tick(s,UINT32_C(0x1703e),1); push(s,s->r[3],32); }
case UINT32_C(0x1703f): { /* push esi */ tick(s,UINT32_C(0x1703f),1); push(s,s->r[6],32); }
case UINT32_C(0x17040): { /* call 0x12d2c */ tick(s,UINT32_C(0x17040),5); uint32_t target=UINT32_C(0x12d2c);push(s,UINT32_C(0x17045),32);s->ip=target;return; }
case UINT32_C(0x17045): { /* add esp, 8 */ tick(s,UINT32_C(0x17045),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17048): { /* jmp 0x17068 */ tick(s,UINT32_C(0x17048),2); s->ip=UINT32_C(0x17068);return; }
case UINT32_C(0x1704a): { /* call 0x165c0 */ tick(s,UINT32_C(0x1704a),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x1704f),32);s->ip=target;return; }
case UINT32_C(0x1704f): { /* test eax, eax */ tick(s,UINT32_C(0x1704f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17051): { /* je 0x17068 */ tick(s,UINT32_C(0x17051),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17068);return;} }
case UINT32_C(0x17053): { /* push ebx */ tick(s,UINT32_C(0x17053),1); push(s,s->r[3],32); }
case UINT32_C(0x17054): { /* push esi */ tick(s,UINT32_C(0x17054),1); push(s,s->r[6],32); }
case UINT32_C(0x17055): { /* call 0x12b68 */ tick(s,UINT32_C(0x17055),5); uint32_t target=UINT32_C(0x12b68);push(s,UINT32_C(0x1705a),32);s->ip=target;return; }
case UINT32_C(0x1705a): { /* add esp, 8 */ tick(s,UINT32_C(0x1705a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1705d): { /* jmp 0x17068 */ tick(s,UINT32_C(0x1705d),2); s->ip=UINT32_C(0x17068);return; }
case UINT32_C(0x1705f): { /* push ebx */ tick(s,UINT32_C(0x1705f),1); push(s,s->r[3],32); }
case UINT32_C(0x17060): { /* call 0x12bfc */ tick(s,UINT32_C(0x17060),5); uint32_t target=UINT32_C(0x12bfc);push(s,UINT32_C(0x17065),32);s->ip=target;return; }
case UINT32_C(0x17065): { /* add esp, 4 */ tick(s,UINT32_C(0x17065),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17068): { /* cmp byte ptr [esp + 0xc], 2 */ tick(s,UINT32_C(0x17068),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1706d): { /* je 0x17082 */ tick(s,UINT32_C(0x1706d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17082);return;} }
case UINT32_C(0x1706f): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x1706f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x17073): { /* je 0x17082 */ tick(s,UINT32_C(0x17073),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17082);return;} }
case UINT32_C(0x17075): { /* push ebx */ tick(s,UINT32_C(0x17075),1); push(s,s->r[3],32); }
case UINT32_C(0x17076): { /* movzx eax, di */ tick(s,UINT32_C(0x17076),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17079): { /* push eax */ tick(s,UINT32_C(0x17079),1); push(s,s->r[0],32); }
case UINT32_C(0x1707a): { /* call 0x14f90 */ tick(s,UINT32_C(0x1707a),5); uint32_t target=UINT32_C(0x14f90);push(s,UINT32_C(0x1707f),32);s->ip=target;return; }
case UINT32_C(0x1707f): { /* add esp, 8 */ tick(s,UINT32_C(0x1707f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17082): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x17082),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x17086): { /* jne 0x170a2 */ tick(s,UINT32_C(0x17086),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x170a2);return;} }
case UINT32_C(0x17088): { /* cmp byte ptr [esp + 0xc], 3 */ tick(s,UINT32_C(0x17088),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1708d): { /* jne 0x170a2 */ tick(s,UINT32_C(0x1708d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x170a2);return;} }
case UINT32_C(0x1708f): { /* cmp byte ptr [ebx + 0x17], 0 */ tick(s,UINT32_C(0x1708f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x17) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17093): { /* jne 0x170a2 */ tick(s,UINT32_C(0x17093),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x170a2);return;} }
case UINT32_C(0x17095): { /* push ebx */ tick(s,UINT32_C(0x17095),1); push(s,s->r[3],32); }
case UINT32_C(0x17096): { /* movzx eax, di */ tick(s,UINT32_C(0x17096),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17099): { /* push eax */ tick(s,UINT32_C(0x17099),1); push(s,s->r[0],32); }
case UINT32_C(0x1709a): { /* call 0x1519c */ tick(s,UINT32_C(0x1709a),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x1709f),32);s->ip=target;return; }
case UINT32_C(0x1709f): { /* add esp, 8 */ tick(s,UINT32_C(0x1709f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x170a2): { /* cmp word ptr [ebx], 0xe */ tick(s,UINT32_C(0x170a2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x170a6): { /* jne 0x170cf */ tick(s,UINT32_C(0x170a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x170cf);return;} }
case UINT32_C(0x170a8): { /* push ebx */ tick(s,UINT32_C(0x170a8),1); push(s,s->r[3],32); }
case UINT32_C(0x170a9): { /* call 0x16880 */ tick(s,UINT32_C(0x170a9),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x170ae),32);s->ip=target;return; }
case UINT32_C(0x170ae): { /* add esp, 4 */ tick(s,UINT32_C(0x170ae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x170b1): { /* test eax, eax */ tick(s,UINT32_C(0x170b1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x170b3): { /* jne 0x170cf */ tick(s,UINT32_C(0x170b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x170cf);return;} }
case UINT32_C(0x170b5): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x170b5),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x170ba): { /* je 0x170c2 */ tick(s,UINT32_C(0x170ba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x170c2);return;} }
case UINT32_C(0x170bc): { /* cmp byte ptr [ebx + 0x18], 3 */ tick(s,UINT32_C(0x170bc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x170c0): { /* jne 0x170cf */ tick(s,UINT32_C(0x170c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x170cf);return;} }
case UINT32_C(0x170c2): { /* push ebx */ tick(s,UINT32_C(0x170c2),1); push(s,s->r[3],32); }
case UINT32_C(0x170c3): { /* movzx eax, di */ tick(s,UINT32_C(0x170c3),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x170c6): { /* push eax */ tick(s,UINT32_C(0x170c6),1); push(s,s->r[0],32); }
case UINT32_C(0x170c7): { /* call 0x1519c */ tick(s,UINT32_C(0x170c7),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x170cc),32);s->ip=target;return; }
case UINT32_C(0x170cc): { /* add esp, 8 */ tick(s,UINT32_C(0x170cc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x170cf): { /* add esp, 0x10 */ tick(s,UINT32_C(0x170cf),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x170d2): { /* pop edi */ tick(s,UINT32_C(0x170d2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x170d3): { /* pop esi */ tick(s,UINT32_C(0x170d3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x170d4): { /* pop ebx */ tick(s,UINT32_C(0x170d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x170d5): { /* ret  */ tick(s,UINT32_C(0x170d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x170d8): { /* push ebx */ tick(s,UINT32_C(0x170d8),1); push(s,s->r[3],32); }
case UINT32_C(0x170d9): { /* push esi */ tick(s,UINT32_C(0x170d9),1); push(s,s->r[6],32); }
case UINT32_C(0x170da): { /* push edi */ tick(s,UINT32_C(0x170da),1); push(s,s->r[7],32); }
case UINT32_C(0x170db): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x170db),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x170df): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x170df),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x170e3): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x170e3),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x170e7): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x170e7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x170eb): { /* je 0x17167 */ tick(s,UINT32_C(0x170eb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17167);return;} }
case UINT32_C(0x170f1): { /* mov ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x170f1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x170f5): { /* cmp ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x170f5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x170f9): { /* jne 0x1715a */ tick(s,UINT32_C(0x170f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1715a);return;} }
case UINT32_C(0x170fb): { /* test ax, ax */ tick(s,UINT32_C(0x170fb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x170fe): { /* jbe 0x1710d */ tick(s,UINT32_C(0x170fe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1710d);return;} }
case UINT32_C(0x17100): { /* push 0x45 */ tick(s,UINT32_C(0x17100),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17102): { /* movzx ebx, di */ tick(s,UINT32_C(0x17102),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17105): { /* push ebx */ tick(s,UINT32_C(0x17105),1); push(s,s->r[3],32); }
case UINT32_C(0x17106): { /* call 0x303fc */ tick(s,UINT32_C(0x17106),5); uint32_t target=UINT32_C(0x303fc);push(s,UINT32_C(0x1710b),32);s->ip=target;return; }
case UINT32_C(0x1710b): { /* jmp 0x17164 */ tick(s,UINT32_C(0x1710b),2); s->ip=UINT32_C(0x17164);return; }
case UINT32_C(0x1710d): { /* cmp word ptr [ebx], 0xb */ tick(s,UINT32_C(0x1710d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x17111): { /* je 0x17120 */ tick(s,UINT32_C(0x17111),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17120);return;} }
case UINT32_C(0x17113): { /* push 0x45 */ tick(s,UINT32_C(0x17113),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17115): { /* movzx ebx, di */ tick(s,UINT32_C(0x17115),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17118): { /* push ebx */ tick(s,UINT32_C(0x17118),1); push(s,s->r[3],32); }
case UINT32_C(0x17119): { /* call 0x303fc */ tick(s,UINT32_C(0x17119),5); uint32_t target=UINT32_C(0x303fc);push(s,UINT32_C(0x1711e),32);s->ip=target;return; }
case UINT32_C(0x1711e): { /* jmp 0x17164 */ tick(s,UINT32_C(0x1711e),2); s->ip=UINT32_C(0x17164);return; }
case UINT32_C(0x17120): { /* push esi */ tick(s,UINT32_C(0x17120),1); push(s,s->r[6],32); }
case UINT32_C(0x17121): { /* push ebx */ tick(s,UINT32_C(0x17121),1); push(s,s->r[3],32); }
case UINT32_C(0x17122): { /* call 0x4948c */ tick(s,UINT32_C(0x17122),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x17127),32);s->ip=target;return; }
case UINT32_C(0x17127): { /* add esp, 8 */ tick(s,UINT32_C(0x17127),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1712a): { /* test al, al */ tick(s,UINT32_C(0x1712a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1712c): { /* jne 0x1713b */ tick(s,UINT32_C(0x1712c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1713b);return;} }
case UINT32_C(0x1712e): { /* push 0x57 */ tick(s,UINT32_C(0x1712e),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x17130): { /* movzx ebx, di */ tick(s,UINT32_C(0x17130),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17133): { /* push ebx */ tick(s,UINT32_C(0x17133),1); push(s,s->r[3],32); }
case UINT32_C(0x17134): { /* call 0x30558 */ tick(s,UINT32_C(0x17134),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x17139),32);s->ip=target;return; }
case UINT32_C(0x17139): { /* jmp 0x17164 */ tick(s,UINT32_C(0x17139),2); s->ip=UINT32_C(0x17164);return; }
case UINT32_C(0x1713b): { /* push dword ptr [esi + 8] */ tick(s,UINT32_C(0x1713b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),32); }
case UINT32_C(0x1713e): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x1713e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x17141): { /* call 0x49bf8 */ tick(s,UINT32_C(0x17141),5); uint32_t target=UINT32_C(0x49bf8);push(s,UINT32_C(0x17146),32);s->ip=target;return; }
case UINT32_C(0x17146): { /* add esp, 8 */ tick(s,UINT32_C(0x17146),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17149): { /* test al, al */ tick(s,UINT32_C(0x17149),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1714b): { /* jne 0x1715a */ tick(s,UINT32_C(0x1714b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1715a);return;} }
case UINT32_C(0x1714d): { /* push 0x45 */ tick(s,UINT32_C(0x1714d),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x1714f): { /* movzx ebx, di */ tick(s,UINT32_C(0x1714f),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17152): { /* push ebx */ tick(s,UINT32_C(0x17152),1); push(s,s->r[3],32); }
case UINT32_C(0x17153): { /* call 0x30558 */ tick(s,UINT32_C(0x17153),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x17158),32);s->ip=target;return; }
case UINT32_C(0x17158): { /* jmp 0x17164 */ tick(s,UINT32_C(0x17158),2); s->ip=UINT32_C(0x17164);return; }
case UINT32_C(0x1715a): { /* push esi */ tick(s,UINT32_C(0x1715a),1); push(s,s->r[6],32); }
case UINT32_C(0x1715b): { /* movzx ebx, di */ tick(s,UINT32_C(0x1715b),3); s->r[3]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1715e): { /* push ebx */ tick(s,UINT32_C(0x1715e),1); push(s,s->r[3],32); }
case UINT32_C(0x1715f): { /* call 0x16f98 */ tick(s,UINT32_C(0x1715f),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x17164),32);s->ip=target;return; }
case UINT32_C(0x17164): { /* add esp, 8 */ tick(s,UINT32_C(0x17164),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17167): { /* pop edi */ tick(s,UINT32_C(0x17167),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17168): { /* pop esi */ tick(s,UINT32_C(0x17168),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17169): { /* pop ebx */ tick(s,UINT32_C(0x17169),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1716a): { /* ret  */ tick(s,UINT32_C(0x1716a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1716c): { /* push ebx */ tick(s,UINT32_C(0x1716c),1); push(s,s->r[3],32); }
case UINT32_C(0x1716d): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1716d),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x17171): { /* movzx ebx, word ptr [edx + 2] */ tick(s,UINT32_C(0x17171),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),16)); }
case UINT32_C(0x17175): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x17175),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x17179): { /* movzx eax, word ptr [eax + 2] */ tick(s,UINT32_C(0x17179),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)); }
case UINT32_C(0x1717d): { /* test eax, eax */ tick(s,UINT32_C(0x1717d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1717f): { /* je 0x1719b */ tick(s,UINT32_C(0x1717f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1719b);return;} }
case UINT32_C(0x17181): { /* cmp ebx, eax */ tick(s,UINT32_C(0x17181),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x17183): { /* jne 0x1719b */ tick(s,UINT32_C(0x17183),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1719b);return;} }
case UINT32_C(0x17185): { /* cmp word ptr [edx], 0xd */ tick(s,UINT32_C(0x17185),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x17189): { /* je 0x1719b */ tick(s,UINT32_C(0x17189),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1719b);return;} }
case UINT32_C(0x1718b): { /* push 0x45 */ tick(s,UINT32_C(0x1718b),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x1718d): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x1718d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x17192): { /* push eax */ tick(s,UINT32_C(0x17192),1); push(s,s->r[0],32); }
case UINT32_C(0x17193): { /* call 0x303fc */ tick(s,UINT32_C(0x17193),5); uint32_t target=UINT32_C(0x303fc);push(s,UINT32_C(0x17198),32);s->ip=target;return; }
case UINT32_C(0x17198): { /* add esp, 8 */ tick(s,UINT32_C(0x17198),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1719b): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x1719b),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x171a0): { /* push ebx */ tick(s,UINT32_C(0x171a0),1); push(s,s->r[3],32); }
case UINT32_C(0x171a1): { /* call 0x1283c */ tick(s,UINT32_C(0x171a1),5); uint32_t target=UINT32_C(0x1283c);push(s,UINT32_C(0x171a6),32);s->ip=target;return; }
case UINT32_C(0x171a6): { /* add esp, 4 */ tick(s,UINT32_C(0x171a6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x171a9): { /* test eax, eax */ tick(s,UINT32_C(0x171a9),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x171ab): { /* je 0x171bd */ tick(s,UINT32_C(0x171ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x171bd);return;} }
case UINT32_C(0x171ad): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x171ad),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x171b1): { /* push eax */ tick(s,UINT32_C(0x171b1),1); push(s,s->r[0],32); }
case UINT32_C(0x171b2): { /* push ebx */ tick(s,UINT32_C(0x171b2),1); push(s,s->r[3],32); }
case UINT32_C(0x171b3): { /* call 0x177b8 */ tick(s,UINT32_C(0x171b3),5); uint32_t target=UINT32_C(0x177b8);push(s,UINT32_C(0x171b8),32);s->ip=target;return; }
case UINT32_C(0x171b8): { /* add esp, 0xc */ tick(s,UINT32_C(0x171b8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x171bb): { /* pop ebx */ tick(s,UINT32_C(0x171bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x171bc): { /* ret  */ tick(s,UINT32_C(0x171bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x171bd): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x171bd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x171c1): { /* push ebx */ tick(s,UINT32_C(0x171c1),1); push(s,s->r[3],32); }
case UINT32_C(0x171c2): { /* call 0x16f98 */ tick(s,UINT32_C(0x171c2),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x171c7),32);s->ip=target;return; }
case UINT32_C(0x171c7): { /* add esp, 8 */ tick(s,UINT32_C(0x171c7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x171ca): { /* pop ebx */ tick(s,UINT32_C(0x171ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x171cb): { /* ret  */ tick(s,UINT32_C(0x171cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x171cc): { /* push ebx */ tick(s,UINT32_C(0x171cc),1); push(s,s->r[3],32); }
case UINT32_C(0x171cd): { /* push esi */ tick(s,UINT32_C(0x171cd),1); push(s,s->r[6],32); }
case UINT32_C(0x171ce): { /* push edi */ tick(s,UINT32_C(0x171ce),1); push(s,s->r[7],32); }
case UINT32_C(0x171cf): { /* push ebp */ tick(s,UINT32_C(0x171cf),1); push(s,s->r[5],32); }
case UINT32_C(0x171d0): { /* sub esp, 4 */ tick(s,UINT32_C(0x171d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x171d3): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x171d3),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x171d7): { /* mov ebx, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x171d7),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x171db): { /* movzx ebp, word ptr [esi + 2] */ tick(s,UINT32_C(0x171db),4); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)); }
case UINT32_C(0x171df): { /* movzx edi, word ptr [ebx + 2] */ tick(s,UINT32_C(0x171df),4); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)); }
case UINT32_C(0x171e3): { /* push esi */ tick(s,UINT32_C(0x171e3),1); push(s,s->r[6],32); }
case UINT32_C(0x171e4): { /* call 0x165e0 */ tick(s,UINT32_C(0x171e4),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x171e9),32);s->ip=target;return; }
case UINT32_C(0x171e9): { /* mov byte ptr [esp + 4], al */ tick(s,UINT32_C(0x171e9),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x171ed): { /* add esp, 4 */ tick(s,UINT32_C(0x171ed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x171f0): { /* push ebx */ tick(s,UINT32_C(0x171f0),1); push(s,s->r[3],32); }
case UINT32_C(0x171f1): { /* call 0x165e0 */ tick(s,UINT32_C(0x171f1),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x171f6),32);s->ip=target;return; }
case UINT32_C(0x171f6): { /* add esp, 4 */ tick(s,UINT32_C(0x171f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x171f9): { /* cmp al, 2 */ tick(s,UINT32_C(0x171f9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x171fb): { /* je 0x17263 */ tick(s,UINT32_C(0x171fb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x17263);return;} }
case UINT32_C(0x17201): { /* test edi, edi */ tick(s,UINT32_C(0x17201),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x17203): { /* je 0x17251 */ tick(s,UINT32_C(0x17203),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17251);return;} }
case UINT32_C(0x17205): { /* cmp ebp, edi */ tick(s,UINT32_C(0x17205),2); uint32_t a=s->r[5],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x17207): { /* jne 0x1722d */ tick(s,UINT32_C(0x17207),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1722d);return;} }
case UINT32_C(0x17209): { /* cmp byte ptr [esp], 2 */ tick(s,UINT32_C(0x17209),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1720d): { /* je 0x17215 */ tick(s,UINT32_C(0x1720d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17215);return;} }
case UINT32_C(0x1720f): { /* cmp word ptr [esi], 0xd */ tick(s,UINT32_C(0x1720f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x17213): { /* jne 0x17219 */ tick(s,UINT32_C(0x17213),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17219);return;} }
case UINT32_C(0x17215): { /* mov al, 0x57 */ tick(s,UINT32_C(0x17215),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x57)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17217): { /* jmp 0x1721b */ tick(s,UINT32_C(0x17217),2); s->ip=UINT32_C(0x1721b);return; }
case UINT32_C(0x17219): { /* mov al, 0x45 */ tick(s,UINT32_C(0x17219),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1721b): { /* cbw  */ tick(s,UINT32_C(0x1721b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1721d): { /* cwde  */ tick(s,UINT32_C(0x1721d),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1721e): { /* push eax */ tick(s,UINT32_C(0x1721e),1); push(s,s->r[0],32); }
case UINT32_C(0x1721f): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1721f),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x17224): { /* push eax */ tick(s,UINT32_C(0x17224),1); push(s,s->r[0],32); }
case UINT32_C(0x17225): { /* call 0x303fc */ tick(s,UINT32_C(0x17225),5); uint32_t target=UINT32_C(0x303fc);push(s,UINT32_C(0x1722a),32);s->ip=target;return; }
case UINT32_C(0x1722a): { /* add esp, 8 */ tick(s,UINT32_C(0x1722a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1722d): { /* cmp word ptr [esi], 0xf */ tick(s,UINT32_C(0x1722d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x17231): { /* jne 0x17248 */ tick(s,UINT32_C(0x17231),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17248);return;} }
case UINT32_C(0x17233): { /* cmp word ptr [ebx + 2], 1 */ tick(s,UINT32_C(0x17233),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x17238): { /* jne 0x17248 */ tick(s,UINT32_C(0x17238),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17248);return;} }
case UINT32_C(0x1723a): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x1723a),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x1723f): { /* push eax */ tick(s,UINT32_C(0x1723f),1); push(s,s->r[0],32); }
case UINT32_C(0x17240): { /* call 0x30448 */ tick(s,UINT32_C(0x17240),5); uint32_t target=UINT32_C(0x30448);push(s,UINT32_C(0x17245),32);s->ip=target;return; }
case UINT32_C(0x17245): { /* add esp, 4 */ tick(s,UINT32_C(0x17245),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17248): { /* push ebx */ tick(s,UINT32_C(0x17248),1); push(s,s->r[3],32); }
case UINT32_C(0x17249): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x17249),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x1724e): { /* push eax */ tick(s,UINT32_C(0x1724e),1); push(s,s->r[0],32); }
case UINT32_C(0x1724f): { /* jmp 0x172a1 */ tick(s,UINT32_C(0x1724f),2); s->ip=UINT32_C(0x172a1);return; }
case UINT32_C(0x17251): { /* push ebx */ tick(s,UINT32_C(0x17251),1); push(s,s->r[3],32); }
case UINT32_C(0x17252): { /* push esi */ tick(s,UINT32_C(0x17252),1); push(s,s->r[6],32); }
case UINT32_C(0x17253): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x17253),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x17258): { /* push eax */ tick(s,UINT32_C(0x17258),1); push(s,s->r[0],32); }
case UINT32_C(0x17259): { /* call 0x175c0 */ tick(s,UINT32_C(0x17259),5); uint32_t target=UINT32_C(0x175c0);push(s,UINT32_C(0x1725e),32);s->ip=target;return; }
case UINT32_C(0x1725e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1725e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17261): { /* jmp 0x172a9 */ tick(s,UINT32_C(0x17261),2); s->ip=UINT32_C(0x172a9);return; }
case UINT32_C(0x17263): { /* test edi, edi */ tick(s,UINT32_C(0x17263),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x17265): { /* je 0x17280 */ tick(s,UINT32_C(0x17265),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17280);return;} }
case UINT32_C(0x17267): { /* cmp ebp, edi */ tick(s,UINT32_C(0x17267),2); uint32_t a=s->r[5],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x17269): { /* jne 0x17280 */ tick(s,UINT32_C(0x17269),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17280);return;} }
case UINT32_C(0x1726b): { /* cmp al, byte ptr [esp] */ tick(s,UINT32_C(0x1726b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x1726e): { /* je 0x17280 */ tick(s,UINT32_C(0x1726e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17280);return;} }
case UINT32_C(0x17270): { /* push 0x45 */ tick(s,UINT32_C(0x17270),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17272): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x17272),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x17277): { /* push eax */ tick(s,UINT32_C(0x17277),1); push(s,s->r[0],32); }
case UINT32_C(0x17278): { /* call 0x303fc */ tick(s,UINT32_C(0x17278),5); uint32_t target=UINT32_C(0x303fc);push(s,UINT32_C(0x1727d),32);s->ip=target;return; }
case UINT32_C(0x1727d): { /* add esp, 8 */ tick(s,UINT32_C(0x1727d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17280): { /* movzx esi, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x17280),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x17285): { /* push esi */ tick(s,UINT32_C(0x17285),1); push(s,s->r[6],32); }
case UINT32_C(0x17286): { /* call 0x1283c */ tick(s,UINT32_C(0x17286),5); uint32_t target=UINT32_C(0x1283c);push(s,UINT32_C(0x1728b),32);s->ip=target;return; }
case UINT32_C(0x1728b): { /* add esp, 4 */ tick(s,UINT32_C(0x1728b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1728e): { /* test eax, eax */ tick(s,UINT32_C(0x1728e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17290): { /* je 0x1729f */ tick(s,UINT32_C(0x17290),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1729f);return;} }
case UINT32_C(0x17292): { /* push ebx */ tick(s,UINT32_C(0x17292),1); push(s,s->r[3],32); }
case UINT32_C(0x17293): { /* push eax */ tick(s,UINT32_C(0x17293),1); push(s,s->r[0],32); }
case UINT32_C(0x17294): { /* push esi */ tick(s,UINT32_C(0x17294),1); push(s,s->r[6],32); }
case UINT32_C(0x17295): { /* call 0x175c0 */ tick(s,UINT32_C(0x17295),5); uint32_t target=UINT32_C(0x175c0);push(s,UINT32_C(0x1729a),32);s->ip=target;return; }
case UINT32_C(0x1729a): { /* add esp, 0xc */ tick(s,UINT32_C(0x1729a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1729d): { /* jmp 0x172a9 */ tick(s,UINT32_C(0x1729d),2); s->ip=UINT32_C(0x172a9);return; }
case UINT32_C(0x1729f): { /* push ebx */ tick(s,UINT32_C(0x1729f),1); push(s,s->r[3],32); }
case UINT32_C(0x172a0): { /* push esi */ tick(s,UINT32_C(0x172a0),1); push(s,s->r[6],32); }
case UINT32_C(0x172a1): { /* call 0x16f98 */ tick(s,UINT32_C(0x172a1),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x172a6),32);s->ip=target;return; }
case UINT32_C(0x172a6): { /* add esp, 8 */ tick(s,UINT32_C(0x172a6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x172a9): { /* add esp, 4 */ tick(s,UINT32_C(0x172a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x172ac): { /* pop ebp */ tick(s,UINT32_C(0x172ac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x172ad): { /* pop edi */ tick(s,UINT32_C(0x172ad),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x172ae): { /* pop esi */ tick(s,UINT32_C(0x172ae),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x172af): { /* pop ebx */ tick(s,UINT32_C(0x172af),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x172b0): { /* ret  */ tick(s,UINT32_C(0x172b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x172b4): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x172b4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x172b8): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x172b8),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x172bd): { /* push eax */ tick(s,UINT32_C(0x172bd),1); push(s,s->r[0],32); }
case UINT32_C(0x172be): { /* call 0x16f98 */ tick(s,UINT32_C(0x172be),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x172c3),32);s->ip=target;return; }
case UINT32_C(0x172c3): { /* add esp, 8 */ tick(s,UINT32_C(0x172c3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x172c6): { /* ret  */ tick(s,UINT32_C(0x172c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x172c8): { /* push ebx */ tick(s,UINT32_C(0x172c8),1); push(s,s->r[3],32); }
case UINT32_C(0x172c9): { /* push esi */ tick(s,UINT32_C(0x172c9),1); push(s,s->r[6],32); }
case UINT32_C(0x172ca): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x172ca),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x172ce): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x172ce),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x172d2): { /* call 0x12c80 */ tick(s,UINT32_C(0x172d2),5); uint32_t target=UINT32_C(0x12c80);push(s,UINT32_C(0x172d7),32);s->ip=target;return; }
case UINT32_C(0x172d7): { /* test eax, eax */ tick(s,UINT32_C(0x172d7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x172d9): { /* je 0x172e9 */ tick(s,UINT32_C(0x172d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x172e9);return;} }
case UINT32_C(0x172db): { /* push ebx */ tick(s,UINT32_C(0x172db),1); push(s,s->r[3],32); }
case UINT32_C(0x172dc): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x172dc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x172e1): { /* push eax */ tick(s,UINT32_C(0x172e1),1); push(s,s->r[0],32); }
case UINT32_C(0x172e2): { /* call 0x16f98 */ tick(s,UINT32_C(0x172e2),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x172e7),32);s->ip=target;return; }
case UINT32_C(0x172e7): { /* jmp 0x17342 */ tick(s,UINT32_C(0x172e7),2); s->ip=UINT32_C(0x17342);return; }
case UINT32_C(0x172e9): { /* mov ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x172e9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x172ed): { /* cmp ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x172ed),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x172f1): { /* je 0x17305 */ tick(s,UINT32_C(0x172f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17305);return;} }
case UINT32_C(0x172f3): { /* push ebx */ tick(s,UINT32_C(0x172f3),1); push(s,s->r[3],32); }
case UINT32_C(0x172f4): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x172f4),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x172f9): { /* push eax */ tick(s,UINT32_C(0x172f9),1); push(s,s->r[0],32); }
case UINT32_C(0x172fa): { /* call 0x16f98 */ tick(s,UINT32_C(0x172fa),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x172ff),32);s->ip=target;return; }
case UINT32_C(0x172ff): { /* add esp, 8 */ tick(s,UINT32_C(0x172ff),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17302): { /* pop esi */ tick(s,UINT32_C(0x17302),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17303): { /* pop ebx */ tick(s,UINT32_C(0x17303),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17304): { /* ret  */ tick(s,UINT32_C(0x17304),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17305): { /* cmp word ptr [esi], 0x10 */ tick(s,UINT32_C(0x17305),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x17309): { /* jne 0x17335 */ tick(s,UINT32_C(0x17309),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17335);return;} }
case UINT32_C(0x1730b): { /* mov eax, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x1730b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32)); }
case UINT32_C(0x1730e): { /* cmp word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x1730e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x17313): { /* je 0x17322 */ tick(s,UINT32_C(0x17313),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17322);return;} }
case UINT32_C(0x17315): { /* mov ebx, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x17315),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x17318): { /* mov ax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x17318),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1731c): { /* cmp ax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x1731c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x17320): { /* je 0x17345 */ tick(s,UINT32_C(0x17320),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17345);return;} }
case UINT32_C(0x17322): { /* push 0x45 */ tick(s,UINT32_C(0x17322),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17324): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x17324),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x17329): { /* push eax */ tick(s,UINT32_C(0x17329),1); push(s,s->r[0],32); }
case UINT32_C(0x1732a): { /* call 0x303fc */ tick(s,UINT32_C(0x1732a),5); uint32_t target=UINT32_C(0x303fc);push(s,UINT32_C(0x1732f),32);s->ip=target;return; }
case UINT32_C(0x1732f): { /* add esp, 8 */ tick(s,UINT32_C(0x1732f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17332): { /* pop esi */ tick(s,UINT32_C(0x17332),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17333): { /* pop ebx */ tick(s,UINT32_C(0x17333),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17334): { /* ret  */ tick(s,UINT32_C(0x17334),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17335): { /* push 0x45 */ tick(s,UINT32_C(0x17335),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17337): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x17337),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x1733c): { /* push eax */ tick(s,UINT32_C(0x1733c),1); push(s,s->r[0],32); }
case UINT32_C(0x1733d): { /* call 0x30558 */ tick(s,UINT32_C(0x1733d),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x17342),32);s->ip=target;return; }
case UINT32_C(0x17342): { /* add esp, 8 */ tick(s,UINT32_C(0x17342),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17345): { /* pop esi */ tick(s,UINT32_C(0x17345),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17346): { /* pop ebx */ tick(s,UINT32_C(0x17346),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17347): { /* ret  */ tick(s,UINT32_C(0x17347),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17348): { /* push ebx */ tick(s,UINT32_C(0x17348),1); push(s,s->r[3],32); }
case UINT32_C(0x17349): { /* push esi */ tick(s,UINT32_C(0x17349),1); push(s,s->r[6],32); }
case UINT32_C(0x1734a): { /* push edi */ tick(s,UINT32_C(0x1734a),1); push(s,s->r[7],32); }
case UINT32_C(0x1734b): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1734b),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1734f): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1734f),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x17353): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x17353),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x17357): { /* mov ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x17357),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1735b): { /* cmp ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x1735b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1735f): { /* je 0x17378 */ tick(s,UINT32_C(0x1735f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17378);return;} }
case UINT32_C(0x17361): { /* cmp dword ptr [ebx + 0x10], 0 */ tick(s,UINT32_C(0x17361),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17365): { /* je 0x17378 */ tick(s,UINT32_C(0x17365),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17378);return;} }
case UINT32_C(0x17367): { /* push ebx */ tick(s,UINT32_C(0x17367),1); push(s,s->r[3],32); }
case UINT32_C(0x17368): { /* movzx eax, di */ tick(s,UINT32_C(0x17368),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1736b): { /* push eax */ tick(s,UINT32_C(0x1736b),1); push(s,s->r[0],32); }
case UINT32_C(0x1736c): { /* call 0x16f98 */ tick(s,UINT32_C(0x1736c),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x17371),32);s->ip=target;return; }
case UINT32_C(0x17371): { /* add esp, 8 */ tick(s,UINT32_C(0x17371),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17374): { /* pop edi */ tick(s,UINT32_C(0x17374),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17375): { /* pop esi */ tick(s,UINT32_C(0x17375),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17376): { /* pop ebx */ tick(s,UINT32_C(0x17376),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17377): { /* ret  */ tick(s,UINT32_C(0x17377),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17378): { /* cmp word ptr [esi], 7 */ tick(s,UINT32_C(0x17378),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x1737c): { /* je 0x1738e */ tick(s,UINT32_C(0x1737c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1738e);return;} }
case UINT32_C(0x1737e): { /* movzx eax, di */ tick(s,UINT32_C(0x1737e),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17381): { /* push eax */ tick(s,UINT32_C(0x17381),1); push(s,s->r[0],32); }
case UINT32_C(0x17382): { /* call 0x30480 */ tick(s,UINT32_C(0x17382),5); uint32_t target=UINT32_C(0x30480);push(s,UINT32_C(0x17387),32);s->ip=target;return; }
case UINT32_C(0x17387): { /* add esp, 4 */ tick(s,UINT32_C(0x17387),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1738a): { /* pop edi */ tick(s,UINT32_C(0x1738a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1738b): { /* pop esi */ tick(s,UINT32_C(0x1738b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1738c): { /* pop ebx */ tick(s,UINT32_C(0x1738c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1738d): { /* ret  */ tick(s,UINT32_C(0x1738d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1738e): { /* movsx edx, byte ptr [esi + 0x14] */ tick(s,UINT32_C(0x1738e),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),8)); }
case UINT32_C(0x17392): { /* movsx eax, byte ptr [ebx + 0x14] */ tick(s,UINT32_C(0x17392),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),8)); }
case UINT32_C(0x17396): { /* xor eax, edx */ tick(s,UINT32_C(0x17396),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x17398): { /* je 0x173d2 */ tick(s,UINT32_C(0x17398),2); if((s->flags&ZF)){s->ip=UINT32_C(0x173d2);return;} }
case UINT32_C(0x1739a): { /* cmp byte ptr [esi + 0x14], 0 */ tick(s,UINT32_C(0x1739a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1739e): { /* je 0x173a6 */ tick(s,UINT32_C(0x1739e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x173a6);return;} }
case UINT32_C(0x173a0): { /* cmp dword ptr [ebx + 0x10], 0 */ tick(s,UINT32_C(0x173a0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x173a4): { /* je 0x173b2 */ tick(s,UINT32_C(0x173a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x173b2);return;} }
case UINT32_C(0x173a6): { /* cmp byte ptr [ebx + 0x14], 0 */ tick(s,UINT32_C(0x173a6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x173aa): { /* je 0x1737e */ tick(s,UINT32_C(0x173aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1737e);return;} }
case UINT32_C(0x173ac): { /* cmp dword ptr [esi + 0x10], 0 */ tick(s,UINT32_C(0x173ac),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x173b0): { /* jne 0x1737e */ tick(s,UINT32_C(0x173b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1737e);return;} }
case UINT32_C(0x173b2): { /* mov byte ptr [ebx + 0x14], 1 */ tick(s,UINT32_C(0x173b2),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x173b6): { /* mov al, byte ptr [ebx + 0x14] */ tick(s,UINT32_C(0x173b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x173b9): { /* mov byte ptr [esi + 0x14], al */ tick(s,UINT32_C(0x173b9),3); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x173bc): { /* push 0 */ tick(s,UINT32_C(0x173bc),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x173be): { /* push 0 */ tick(s,UINT32_C(0x173be),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x173c0): { /* movzx eax, di */ tick(s,UINT32_C(0x173c0),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x173c3): { /* push eax */ tick(s,UINT32_C(0x173c3),1); push(s,s->r[0],32); }
case UINT32_C(0x173c4): { /* push 0x57 */ tick(s,UINT32_C(0x173c4),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x173c6): { /* call 0x304c8 */ tick(s,UINT32_C(0x173c6),5); uint32_t target=UINT32_C(0x304c8);push(s,UINT32_C(0x173cb),32);s->ip=target;return; }
case UINT32_C(0x173cb): { /* add esp, 0x10 */ tick(s,UINT32_C(0x173cb),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x173ce): { /* pop edi */ tick(s,UINT32_C(0x173ce),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x173cf): { /* pop esi */ tick(s,UINT32_C(0x173cf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x173d0): { /* pop ebx */ tick(s,UINT32_C(0x173d0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x173d1): { /* ret  */ tick(s,UINT32_C(0x173d1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x173d2): { /* cmp dword ptr [ebx + 0x10], 0 */ tick(s,UINT32_C(0x173d2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x173d6): { /* je 0x17410 */ tick(s,UINT32_C(0x173d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17410);return;} }
case UINT32_C(0x173d8): { /* cmp dword ptr [esi + 0x10], 0 */ tick(s,UINT32_C(0x173d8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x173dc): { /* je 0x173fc */ tick(s,UINT32_C(0x173dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x173fc);return;} }
case UINT32_C(0x173de): { /* push esi */ tick(s,UINT32_C(0x173de),1); push(s,s->r[6],32); }
case UINT32_C(0x173df): { /* push ebx */ tick(s,UINT32_C(0x173df),1); push(s,s->r[3],32); }
case UINT32_C(0x173e0): { /* call 0x4948c */ tick(s,UINT32_C(0x173e0),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x173e5),32);s->ip=target;return; }
case UINT32_C(0x173e5): { /* add esp, 8 */ tick(s,UINT32_C(0x173e5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x173e8): { /* test al, al */ tick(s,UINT32_C(0x173e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x173ea): { /* jne 0x173fc */ tick(s,UINT32_C(0x173ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x173fc);return;} }
case UINT32_C(0x173ec): { /* movzx eax, di */ tick(s,UINT32_C(0x173ec),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x173ef): { /* push eax */ tick(s,UINT32_C(0x173ef),1); push(s,s->r[0],32); }
case UINT32_C(0x173f0): { /* call 0x30480 */ tick(s,UINT32_C(0x173f0),5); uint32_t target=UINT32_C(0x30480);push(s,UINT32_C(0x173f5),32);s->ip=target;return; }
case UINT32_C(0x173f5): { /* add esp, 4 */ tick(s,UINT32_C(0x173f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x173f8): { /* pop edi */ tick(s,UINT32_C(0x173f8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x173f9): { /* pop esi */ tick(s,UINT32_C(0x173f9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x173fa): { /* pop ebx */ tick(s,UINT32_C(0x173fa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x173fb): { /* ret  */ tick(s,UINT32_C(0x173fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x173fc): { /* mov ax, word ptr [ebx + 8] */ tick(s,UINT32_C(0x173fc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17400): { /* mov word ptr [esi + 8], ax */ tick(s,UINT32_C(0x17400),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17404): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x17404),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x17407): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x17407),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1740a): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x1740a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x1740d): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x1740d),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x17410): { /* pop edi */ tick(s,UINT32_C(0x17410),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17411): { /* pop esi */ tick(s,UINT32_C(0x17411),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17412): { /* pop ebx */ tick(s,UINT32_C(0x17412),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17413): { /* ret  */ tick(s,UINT32_C(0x17413),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17414): { /* push ebx */ tick(s,UINT32_C(0x17414),1); push(s,s->r[3],32); }
case UINT32_C(0x17415): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x17415),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x17419): { /* call 0x16880 */ tick(s,UINT32_C(0x17419),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1741e),32);s->ip=target;return; }
case UINT32_C(0x1741e): { /* add esp, 4 */ tick(s,UINT32_C(0x1741e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17421): { /* test eax, eax */ tick(s,UINT32_C(0x17421),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17423): { /* je 0x17459 */ tick(s,UINT32_C(0x17423),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17459);return;} }
case UINT32_C(0x17425): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x17425),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x17429): { /* call 0x16880 */ tick(s,UINT32_C(0x17429),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1742e),32);s->ip=target;return; }
case UINT32_C(0x1742e): { /* add esp, 4 */ tick(s,UINT32_C(0x1742e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17431): { /* test eax, eax */ tick(s,UINT32_C(0x17431),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17433): { /* je 0x17459 */ tick(s,UINT32_C(0x17433),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17459);return;} }
case UINT32_C(0x17435): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x17435),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x17439): { /* call 0x16880 */ tick(s,UINT32_C(0x17439),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1743e),32);s->ip=target;return; }
case UINT32_C(0x1743e): { /* mov ebx, eax */ tick(s,UINT32_C(0x1743e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x17440): { /* add esp, 4 */ tick(s,UINT32_C(0x17440),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17443): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x17443),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x17447): { /* call 0x16880 */ tick(s,UINT32_C(0x17447),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x1744c),32);s->ip=target;return; }
case UINT32_C(0x1744c): { /* add esp, 4 */ tick(s,UINT32_C(0x1744c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1744f): { /* cmp ebx, eax */ tick(s,UINT32_C(0x1744f),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x17451): { /* setne al */ tick(s,UINT32_C(0x17451),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17454): { /* movzx eax, al */ tick(s,UINT32_C(0x17454),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x17457): { /* pop ebx */ tick(s,UINT32_C(0x17457),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17458): { /* ret  */ tick(s,UINT32_C(0x17458),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17459): { /* xor eax, eax */ tick(s,UINT32_C(0x17459),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1745b): { /* pop ebx */ tick(s,UINT32_C(0x1745b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1745c): { /* ret  */ tick(s,UINT32_C(0x1745c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17460): { /* push ebx */ tick(s,UINT32_C(0x17460),1); push(s,s->r[3],32); }
case UINT32_C(0x17461): { /* push esi */ tick(s,UINT32_C(0x17461),1); push(s,s->r[6],32); }
case UINT32_C(0x17462): { /* push edi */ tick(s,UINT32_C(0x17462),1); push(s,s->r[7],32); }
case UINT32_C(0x17463): { /* mov edi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x17463),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x17467): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x17467),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1746b): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x1746b),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x1746f): { /* mov ax, word ptr [esi + 2] */ tick(s,UINT32_C(0x1746f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17473): { /* cmp ax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x17473),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x17477): { /* je 0x17490 */ tick(s,UINT32_C(0x17477),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17490);return;} }
case UINT32_C(0x17479): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x17479),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1747d): { /* je 0x17490 */ tick(s,UINT32_C(0x1747d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17490);return;} }
case UINT32_C(0x1747f): { /* push ebx */ tick(s,UINT32_C(0x1747f),1); push(s,s->r[3],32); }
case UINT32_C(0x17480): { /* movzx eax, di */ tick(s,UINT32_C(0x17480),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17483): { /* push eax */ tick(s,UINT32_C(0x17483),1); push(s,s->r[0],32); }
case UINT32_C(0x17484): { /* call 0x16f98 */ tick(s,UINT32_C(0x17484),5); uint32_t target=UINT32_C(0x16f98);push(s,UINT32_C(0x17489),32);s->ip=target;return; }
case UINT32_C(0x17489): { /* add esp, 8 */ tick(s,UINT32_C(0x17489),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1748c): { /* pop edi */ tick(s,UINT32_C(0x1748c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1748d): { /* pop esi */ tick(s,UINT32_C(0x1748d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1748e): { /* pop ebx */ tick(s,UINT32_C(0x1748e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1748f): { /* ret  */ tick(s,UINT32_C(0x1748f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17490): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x17490),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17493): { /* cmp ax, word ptr [ebx] */ tick(s,UINT32_C(0x17493),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x17496): { /* je 0x174a8 */ tick(s,UINT32_C(0x17496),2); if((s->flags&ZF)){s->ip=UINT32_C(0x174a8);return;} }
case UINT32_C(0x17498): { /* movzx eax, di */ tick(s,UINT32_C(0x17498),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1749b): { /* push eax */ tick(s,UINT32_C(0x1749b),1); push(s,s->r[0],32); }
case UINT32_C(0x1749c): { /* call 0x30480 */ tick(s,UINT32_C(0x1749c),5); uint32_t target=UINT32_C(0x30480);push(s,UINT32_C(0x174a1),32);s->ip=target;return; }
case UINT32_C(0x174a1): { /* add esp, 4 */ tick(s,UINT32_C(0x174a1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x174a4): { /* pop edi */ tick(s,UINT32_C(0x174a4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x174a5): { /* pop esi */ tick(s,UINT32_C(0x174a5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x174a6): { /* pop ebx */ tick(s,UINT32_C(0x174a6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x174a7): { /* ret  */ tick(s,UINT32_C(0x174a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x174a8): { /* cmp byte ptr [esi + 0x16], 0 */ tick(s,UINT32_C(0x174a8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x174ac): { /* je 0x17510 */ tick(s,UINT32_C(0x174ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17510);return;} }
case UINT32_C(0x174ae): { /* cmp byte ptr [ebx + 0x16], 0 */ tick(s,UINT32_C(0x174ae),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x174b2): { /* je 0x17510 */ tick(s,UINT32_C(0x174b2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17510);return;} }
case UINT32_C(0x174b4): { /* push ebx */ tick(s,UINT32_C(0x174b4),1); push(s,s->r[3],32); }
case UINT32_C(0x174b5): { /* push esi */ tick(s,UINT32_C(0x174b5),1); push(s,s->r[6],32); }
case UINT32_C(0x174b6): { /* call 0x17414 */ tick(s,UINT32_C(0x174b6),5); uint32_t target=UINT32_C(0x17414);push(s,UINT32_C(0x174bb),32);s->ip=target;return; }
case UINT32_C(0x174bb): { /* add esp, 8 */ tick(s,UINT32_C(0x174bb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x174be): { /* test al, al */ tick(s,UINT32_C(0x174be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x174c0): { /* je 0x17510 */ tick(s,UINT32_C(0x174c0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17510);return;} }
case UINT32_C(0x174c2): { /* push esi */ tick(s,UINT32_C(0x174c2),1); push(s,s->r[6],32); }
case UINT32_C(0x174c3): { /* push ebx */ tick(s,UINT32_C(0x174c3),1); push(s,s->r[3],32); }
case UINT32_C(0x174c4): { /* call 0x4948c */ tick(s,UINT32_C(0x174c4),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x174c9),32);s->ip=target;return; }
case UINT32_C(0x174c9): { /* add esp, 8 */ tick(s,UINT32_C(0x174c9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x174cc): { /* test al, al */ tick(s,UINT32_C(0x174cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x174ce): { /* jne 0x174e0 */ tick(s,UINT32_C(0x174ce),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x174e0);return;} }
case UINT32_C(0x174d0): { /* movzx eax, di */ tick(s,UINT32_C(0x174d0),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x174d3): { /* push eax */ tick(s,UINT32_C(0x174d3),1); push(s,s->r[0],32); }
case UINT32_C(0x174d4): { /* call 0x30480 */ tick(s,UINT32_C(0x174d4),5); uint32_t target=UINT32_C(0x30480);push(s,UINT32_C(0x174d9),32);s->ip=target;return; }
case UINT32_C(0x174d9): { /* add esp, 4 */ tick(s,UINT32_C(0x174d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x174dc): { /* pop edi */ tick(s,UINT32_C(0x174dc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x174dd): { /* pop esi */ tick(s,UINT32_C(0x174dd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x174de): { /* pop ebx */ tick(s,UINT32_C(0x174de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x174df): { /* ret  */ tick(s,UINT32_C(0x174df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x174e0): { /* mov byte ptr [ebx + 0x16], 1 */ tick(s,UINT32_C(0x174e0),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x174e4): { /* mov al, byte ptr [ebx + 0x16] */ tick(s,UINT32_C(0x174e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x174e7): { /* mov byte ptr [esi + 0x16], al */ tick(s,UINT32_C(0x174e7),3); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x174ea): { /* push ebx */ tick(s,UINT32_C(0x174ea),1); push(s,s->r[3],32); }
case UINT32_C(0x174eb): { /* call 0x16880 */ tick(s,UINT32_C(0x174eb),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x174f0),32);s->ip=target;return; }
case UINT32_C(0x174f0): { /* add esp, 4 */ tick(s,UINT32_C(0x174f0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x174f3): { /* push eax */ tick(s,UINT32_C(0x174f3),1); push(s,s->r[0],32); }
case UINT32_C(0x174f4): { /* push esi */ tick(s,UINT32_C(0x174f4),1); push(s,s->r[6],32); }
case UINT32_C(0x174f5): { /* call 0x16880 */ tick(s,UINT32_C(0x174f5),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x174fa),32);s->ip=target;return; }
case UINT32_C(0x174fa): { /* add esp, 4 */ tick(s,UINT32_C(0x174fa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x174fd): { /* push eax */ tick(s,UINT32_C(0x174fd),1); push(s,s->r[0],32); }
case UINT32_C(0x174fe): { /* movzx eax, di */ tick(s,UINT32_C(0x174fe),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17501): { /* push eax */ tick(s,UINT32_C(0x17501),1); push(s,s->r[0],32); }
case UINT32_C(0x17502): { /* push 0x45 */ tick(s,UINT32_C(0x17502),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17504): { /* call 0x304c8 */ tick(s,UINT32_C(0x17504),5); uint32_t target=UINT32_C(0x304c8);push(s,UINT32_C(0x17509),32);s->ip=target;return; }
case UINT32_C(0x17509): { /* add esp, 0x10 */ tick(s,UINT32_C(0x17509),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1750c): { /* pop edi */ tick(s,UINT32_C(0x1750c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1750d): { /* pop esi */ tick(s,UINT32_C(0x1750d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1750e): { /* pop ebx */ tick(s,UINT32_C(0x1750e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1750f): { /* ret  */ tick(s,UINT32_C(0x1750f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17510): { /* movsx edx, byte ptr [esi + 0x16] */ tick(s,UINT32_C(0x17510),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),8),8)); }
case UINT32_C(0x17514): { /* movsx eax, byte ptr [ebx + 0x16] */ tick(s,UINT32_C(0x17514),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),8),8)); }
case UINT32_C(0x17518): { /* xor eax, edx */ tick(s,UINT32_C(0x17518),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1751a): { /* je 0x1757b */ tick(s,UINT32_C(0x1751a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1757b);return;} }
case UINT32_C(0x1751c): { /* cmp byte ptr [ebx + 0x16], 0 */ tick(s,UINT32_C(0x1751c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17520): { /* je 0x1754c */ tick(s,UINT32_C(0x17520),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1754c);return;} }
case UINT32_C(0x17522): { /* push ebx */ tick(s,UINT32_C(0x17522),1); push(s,s->r[3],32); }
case UINT32_C(0x17523): { /* call 0x16880 */ tick(s,UINT32_C(0x17523),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x17528),32);s->ip=target;return; }
case UINT32_C(0x17528): { /* add esp, 4 */ tick(s,UINT32_C(0x17528),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1752b): { /* test eax, eax */ tick(s,UINT32_C(0x1752b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1752d): { /* jne 0x1754c */ tick(s,UINT32_C(0x1752d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1754c);return;} }
case UINT32_C(0x1752f): { /* push esi */ tick(s,UINT32_C(0x1752f),1); push(s,s->r[6],32); }
case UINT32_C(0x17530): { /* call 0x16880 */ tick(s,UINT32_C(0x17530),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x17535),32);s->ip=target;return; }
case UINT32_C(0x17535): { /* add esp, 4 */ tick(s,UINT32_C(0x17535),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17538): { /* test eax, eax */ tick(s,UINT32_C(0x17538),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1753a): { /* je 0x1754c */ tick(s,UINT32_C(0x1753a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1754c);return;} }
case UINT32_C(0x1753c): { /* movzx eax, di */ tick(s,UINT32_C(0x1753c),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1753f): { /* push eax */ tick(s,UINT32_C(0x1753f),1); push(s,s->r[0],32); }
case UINT32_C(0x17540): { /* call 0x30480 */ tick(s,UINT32_C(0x17540),5); uint32_t target=UINT32_C(0x30480);push(s,UINT32_C(0x17545),32);s->ip=target;return; }
case UINT32_C(0x17545): { /* add esp, 4 */ tick(s,UINT32_C(0x17545),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17548): { /* pop edi */ tick(s,UINT32_C(0x17548),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17549): { /* pop esi */ tick(s,UINT32_C(0x17549),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1754a): { /* pop ebx */ tick(s,UINT32_C(0x1754a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1754b): { /* ret  */ tick(s,UINT32_C(0x1754b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1754c): { /* push ebx */ tick(s,UINT32_C(0x1754c),1); push(s,s->r[3],32); }
case UINT32_C(0x1754d): { /* push esi */ tick(s,UINT32_C(0x1754d),1); push(s,s->r[6],32); }
case UINT32_C(0x1754e): { /* call 0x17414 */ tick(s,UINT32_C(0x1754e),5); uint32_t target=UINT32_C(0x17414);push(s,UINT32_C(0x17553),32);s->ip=target;return; }
case UINT32_C(0x17553): { /* add esp, 8 */ tick(s,UINT32_C(0x17553),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17556): { /* test al, al */ tick(s,UINT32_C(0x17556),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17558): { /* jne 0x174ea */ tick(s,UINT32_C(0x17558),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x174ea);return;} }
case UINT32_C(0x1755a): { /* mov byte ptr [ebx + 0x16], 1 */ tick(s,UINT32_C(0x1755a),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x1755e): { /* mov al, byte ptr [ebx + 0x16] */ tick(s,UINT32_C(0x1755e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x16) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17561): { /* mov byte ptr [esi + 0x16], al */ tick(s,UINT32_C(0x17561),3); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x17564): { /* push 0 */ tick(s,UINT32_C(0x17564),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x17566): { /* push 0 */ tick(s,UINT32_C(0x17566),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x17568): { /* movzx eax, di */ tick(s,UINT32_C(0x17568),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1756b): { /* push eax */ tick(s,UINT32_C(0x1756b),1); push(s,s->r[0],32); }
case UINT32_C(0x1756c): { /* push 0x57 */ tick(s,UINT32_C(0x1756c),2); push(s,UINT32_C(0x57),32); }
case UINT32_C(0x1756e): { /* call 0x304c8 */ tick(s,UINT32_C(0x1756e),5); uint32_t target=UINT32_C(0x304c8);push(s,UINT32_C(0x17573),32);s->ip=target;return; }
case UINT32_C(0x17573): { /* add esp, 0x10 */ tick(s,UINT32_C(0x17573),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17576): { /* jmp 0x1746f */ tick(s,UINT32_C(0x17576),5); s->ip=UINT32_C(0x1746f);return; }
case UINT32_C(0x1757b): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x1757b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1757f): { /* je 0x175b9 */ tick(s,UINT32_C(0x1757f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x175b9);return;} }
case UINT32_C(0x17581): { /* cmp dword ptr [esi + 0xc], 0 */ tick(s,UINT32_C(0x17581),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17585): { /* je 0x175a5 */ tick(s,UINT32_C(0x17585),2); if((s->flags&ZF)){s->ip=UINT32_C(0x175a5);return;} }
case UINT32_C(0x17587): { /* push esi */ tick(s,UINT32_C(0x17587),1); push(s,s->r[6],32); }
case UINT32_C(0x17588): { /* push ebx */ tick(s,UINT32_C(0x17588),1); push(s,s->r[3],32); }
case UINT32_C(0x17589): { /* call 0x4948c */ tick(s,UINT32_C(0x17589),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x1758e),32);s->ip=target;return; }
case UINT32_C(0x1758e): { /* add esp, 8 */ tick(s,UINT32_C(0x1758e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17591): { /* test al, al */ tick(s,UINT32_C(0x17591),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17593): { /* jne 0x175a5 */ tick(s,UINT32_C(0x17593),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x175a5);return;} }
case UINT32_C(0x17595): { /* movzx eax, di */ tick(s,UINT32_C(0x17595),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x17598): { /* push eax */ tick(s,UINT32_C(0x17598),1); push(s,s->r[0],32); }
case UINT32_C(0x17599): { /* call 0x30480 */ tick(s,UINT32_C(0x17599),5); uint32_t target=UINT32_C(0x30480);push(s,UINT32_C(0x1759e),32);s->ip=target;return; }
case UINT32_C(0x1759e): { /* add esp, 4 */ tick(s,UINT32_C(0x1759e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x175a1): { /* pop edi */ tick(s,UINT32_C(0x175a1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x175a2): { /* pop esi */ tick(s,UINT32_C(0x175a2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x175a3): { /* pop ebx */ tick(s,UINT32_C(0x175a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x175a4): { /* ret  */ tick(s,UINT32_C(0x175a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x175a5): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x175a5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x175a8): { /* mov dword ptr [esi + 0xc], eax */ tick(s,UINT32_C(0x175a8),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),s->r[0],32); }
case UINT32_C(0x175ab): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x175ab),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x175ae): { /* mov dword ptr [esi + 0x10], eax */ tick(s,UINT32_C(0x175ae),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),s->r[0],32); }
case UINT32_C(0x175b1): { /* mov ax, word ptr [ebx + 0x14] */ tick(s,UINT32_C(0x175b1),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x175b5): { /* mov word ptr [esi + 0x14], ax */ tick(s,UINT32_C(0x175b5),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x175b9): { /* pop edi */ tick(s,UINT32_C(0x175b9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x175ba): { /* pop esi */ tick(s,UINT32_C(0x175ba),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x175bb): { /* pop ebx */ tick(s,UINT32_C(0x175bb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x175bc): { /* ret  */ tick(s,UINT32_C(0x175bc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x175c0): { /* push ebx */ tick(s,UINT32_C(0x175c0),1); push(s,s->r[3],32); }
case UINT32_C(0x175c1): { /* push esi */ tick(s,UINT32_C(0x175c1),1); push(s,s->r[6],32); }
case UINT32_C(0x175c2): { /* push edi */ tick(s,UINT32_C(0x175c2),1); push(s,s->r[7],32); }
case UINT32_C(0x175c3): { /* push ebp */ tick(s,UINT32_C(0x175c3),1); push(s,s->r[5],32); }
case UINT32_C(0x175c4): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x175c4),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x175c8): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x175c8),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x175cc): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x175cc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x175d0): { /* je 0x177b2 */ tick(s,UINT32_C(0x175d0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x177b2);return;} }
case UINT32_C(0x175d6): { /* cmp word ptr [esi], 0 */ tick(s,UINT32_C(0x175d6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x175da): { /* je 0x177b2 */ tick(s,UINT32_C(0x175da),6); if((s->flags&ZF)){s->ip=UINT32_C(0x177b2);return;} }
case UINT32_C(0x175e0): { /* cmp word ptr [ebx], 0xe */ tick(s,UINT32_C(0x175e0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x175e4): { /* jne 0x175f8 */ tick(s,UINT32_C(0x175e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x175f8);return;} }
case UINT32_C(0x175e6): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x175e6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x175e9): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x175e9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x175ec): { /* call 0x4948c */ tick(s,UINT32_C(0x175ec),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x175f1),32);s->ip=target;return; }
case UINT32_C(0x175f1): { /* add esp, 8 */ tick(s,UINT32_C(0x175f1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x175f4): { /* test al, al */ tick(s,UINT32_C(0x175f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x175f6): { /* jne 0x17618 */ tick(s,UINT32_C(0x175f6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17618);return;} }
case UINT32_C(0x175f8): { /* push 0x45 */ tick(s,UINT32_C(0x175f8),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x175fa): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x175fa),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x175ff): { /* push eax */ tick(s,UINT32_C(0x175ff),1); push(s,s->r[0],32); }
case UINT32_C(0x17600): { /* call 0x30558 */ tick(s,UINT32_C(0x17600),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x17605),32);s->ip=target;return; }
case UINT32_C(0x17605): { /* add esp, 8 */ tick(s,UINT32_C(0x17605),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17608): { /* mov word ptr [esi], 0 */ tick(s,UINT32_C(0x17608),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),UINT32_C(0x0),16); }
case UINT32_C(0x1760d): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x1760d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17610): { /* mov word ptr [ebx], ax */ tick(s,UINT32_C(0x17610),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17613): { /* pop ebp */ tick(s,UINT32_C(0x17613),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17614): { /* pop edi */ tick(s,UINT32_C(0x17614),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17615): { /* pop esi */ tick(s,UINT32_C(0x17615),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17616): { /* pop ebx */ tick(s,UINT32_C(0x17616),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17617): { /* ret  */ tick(s,UINT32_C(0x17617),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17618): { /* push ebx */ tick(s,UINT32_C(0x17618),1); push(s,s->r[3],32); }
case UINT32_C(0x17619): { /* call 0x16ba8 */ tick(s,UINT32_C(0x17619),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x1761e),32);s->ip=target;return; }
case UINT32_C(0x1761e): { /* mov edi, eax */ tick(s,UINT32_C(0x1761e),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x17620): { /* add esp, 4 */ tick(s,UINT32_C(0x17620),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17623): { /* push esi */ tick(s,UINT32_C(0x17623),1); push(s,s->r[6],32); }
case UINT32_C(0x17624): { /* call 0x16ba8 */ tick(s,UINT32_C(0x17624),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x17629),32);s->ip=target;return; }
case UINT32_C(0x17629): { /* add esp, 4 */ tick(s,UINT32_C(0x17629),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1762c): { /* mov ebp, edi */ tick(s,UINT32_C(0x1762c),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x1762e): { /* and ebp, 1 */ tick(s,UINT32_C(0x1762e),3); uint32_t a=s->r[5],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[5]=(v); }
case UINT32_C(0x17631): { /* mov edx, eax */ tick(s,UINT32_C(0x17631),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x17633): { /* and edx, 1 */ tick(s,UINT32_C(0x17633),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x17636): { /* xor edx, ebp */ tick(s,UINT32_C(0x17636),2); uint32_t a=s->r[2],b=s->r[5],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x17638): { /* jne 0x17674 */ tick(s,UINT32_C(0x17638),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17674);return;} }
case UINT32_C(0x1763a): { /* mov ebp, edi */ tick(s,UINT32_C(0x1763a),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x1763c): { /* shl ebp, 0x1e */ tick(s,UINT32_C(0x1763c),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x1e),32);s->r[5]=(v); }
case UINT32_C(0x1763f): { /* shr ebp, 0x1f */ tick(s,UINT32_C(0x1763f),3); uint32_t v=shift(s,1,s->r[5],UINT32_C(0x1f),32);s->r[5]=(v); }
case UINT32_C(0x17642): { /* mov edx, eax */ tick(s,UINT32_C(0x17642),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x17644): { /* shl edx, 0x1e */ tick(s,UINT32_C(0x17644),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x1e),32);s->r[2]=(v); }
case UINT32_C(0x17647): { /* shr edx, 0x1f */ tick(s,UINT32_C(0x17647),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1764a): { /* xor edx, ebp */ tick(s,UINT32_C(0x1764a),2); uint32_t a=s->r[2],b=s->r[5],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1764c): { /* jne 0x17674 */ tick(s,UINT32_C(0x1764c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17674);return;} }
case UINT32_C(0x1764e): { /* mov ebp, edi */ tick(s,UINT32_C(0x1764e),2); s->r[5]=(s->r[7]); }
case UINT32_C(0x17650): { /* shl ebp, 0x1b */ tick(s,UINT32_C(0x17650),3); uint32_t v=shift(s,0,s->r[5],UINT32_C(0x1b),32);s->r[5]=(v); }
case UINT32_C(0x17653): { /* shr ebp, 0x1f */ tick(s,UINT32_C(0x17653),3); uint32_t v=shift(s,1,s->r[5],UINT32_C(0x1f),32);s->r[5]=(v); }
case UINT32_C(0x17656): { /* mov edx, eax */ tick(s,UINT32_C(0x17656),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x17658): { /* shl edx, 0x1a */ tick(s,UINT32_C(0x17658),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x1a),32);s->r[2]=(v); }
case UINT32_C(0x1765b): { /* shr edx, 0x1f */ tick(s,UINT32_C(0x1765b),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1765e): { /* test ebp, edx */ tick(s,UINT32_C(0x1765e),2); uint32_t a=s->r[5],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x17660): { /* jne 0x17674 */ tick(s,UINT32_C(0x17660),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17674);return;} }
case UINT32_C(0x17662): { /* mov edx, edi */ tick(s,UINT32_C(0x17662),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x17664): { /* shl edx, 0x1a */ tick(s,UINT32_C(0x17664),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x1a),32);s->r[2]=(v); }
case UINT32_C(0x17667): { /* shr edx, 0x1f */ tick(s,UINT32_C(0x17667),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x1766a): { /* shl eax, 0x1b */ tick(s,UINT32_C(0x1766a),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x1b),32);s->r[0]=(v); }
case UINT32_C(0x1766d): { /* shr eax, 0x1f */ tick(s,UINT32_C(0x1766d),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x1f),32);s->r[0]=(v); }
case UINT32_C(0x17670): { /* test edx, eax */ tick(s,UINT32_C(0x17670),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17672): { /* je 0x17684 */ tick(s,UINT32_C(0x17672),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17684);return;} }
case UINT32_C(0x17674): { /* push 0x45 */ tick(s,UINT32_C(0x17674),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17676): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x17676),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x1767b): { /* push eax */ tick(s,UINT32_C(0x1767b),1); push(s,s->r[0],32); }
case UINT32_C(0x1767c): { /* call 0x30558 */ tick(s,UINT32_C(0x1767c),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x17681),32);s->ip=target;return; }
case UINT32_C(0x17681): { /* add esp, 8 */ tick(s,UINT32_C(0x17681),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17684): { /* cmp byte ptr [esi + 0x18], 3 */ tick(s,UINT32_C(0x17684),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x17688): { /* jne 0x176bd */ tick(s,UINT32_C(0x17688),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x176bd);return;} }
case UINT32_C(0x1768a): { /* cmp byte ptr [ebx + 0x18], 3 */ tick(s,UINT32_C(0x1768a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1768e): { /* sete al */ tick(s,UINT32_C(0x1768e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17691): { /* movzx eax, al */ tick(s,UINT32_C(0x17691),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x17694): { /* movsx edx, byte ptr [ebx + 0xd] */ tick(s,UINT32_C(0x17694),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),8)); }
case UINT32_C(0x17698): { /* or eax, edx */ tick(s,UINT32_C(0x17698),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,5,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1769a): { /* je 0x176a3 */ tick(s,UINT32_C(0x1769a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x176a3);return;} }
case UINT32_C(0x1769c): { /* mov eax, 0x45 */ tick(s,UINT32_C(0x1769c),5); s->r[0]=(UINT32_C(0x45)); }
case UINT32_C(0x176a1): { /* jmp 0x176a8 */ tick(s,UINT32_C(0x176a1),2); s->ip=UINT32_C(0x176a8);return; }
case UINT32_C(0x176a3): { /* mov eax, 0x57 */ tick(s,UINT32_C(0x176a3),5); s->r[0]=(UINT32_C(0x57)); }
case UINT32_C(0x176a8): { /* push eax */ tick(s,UINT32_C(0x176a8),1); push(s,s->r[0],32); }
case UINT32_C(0x176a9): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x176a9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x176ae): { /* push eax */ tick(s,UINT32_C(0x176ae),1); push(s,s->r[0],32); }
case UINT32_C(0x176af): { /* call 0x303fc */ tick(s,UINT32_C(0x176af),5); uint32_t target=UINT32_C(0x303fc);push(s,UINT32_C(0x176b4),32);s->ip=target;return; }
case UINT32_C(0x176b4): { /* add esp, 8 */ tick(s,UINT32_C(0x176b4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x176b7): { /* mov al, byte ptr [esi + 0x18] */ tick(s,UINT32_C(0x176b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x176ba): { /* mov byte ptr [ebx + 0x18], al */ tick(s,UINT32_C(0x176ba),3); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x176bd): { /* cmp byte ptr [ebx + 0x18], 2 */ tick(s,UINT32_C(0x176bd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x176c1): { /* jne 0x176dc */ tick(s,UINT32_C(0x176c1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x176dc);return;} }
case UINT32_C(0x176c3): { /* cmp byte ptr [esi + 0x18], 0 */ tick(s,UINT32_C(0x176c3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x176c7): { /* jne 0x176dc */ tick(s,UINT32_C(0x176c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x176dc);return;} }
case UINT32_C(0x176c9): { /* mov byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x176c9),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x176cd): { /* push ebx */ tick(s,UINT32_C(0x176cd),1); push(s,s->r[3],32); }
case UINT32_C(0x176ce): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x176ce),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x176d3): { /* push eax */ tick(s,UINT32_C(0x176d3),1); push(s,s->r[0],32); }
case UINT32_C(0x176d4): { /* call 0x14f90 */ tick(s,UINT32_C(0x176d4),5); uint32_t target=UINT32_C(0x14f90);push(s,UINT32_C(0x176d9),32);s->ip=target;return; }
case UINT32_C(0x176d9): { /* add esp, 8 */ tick(s,UINT32_C(0x176d9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x176dc): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x176dc),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x176df): { /* call 0x16a54 */ tick(s,UINT32_C(0x176df),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x176e4),32);s->ip=target;return; }
case UINT32_C(0x176e4): { /* add esp, 4 */ tick(s,UINT32_C(0x176e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x176e7): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x176e7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x176eb): { /* jne 0x1773e */ tick(s,UINT32_C(0x176eb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1773e);return;} }
case UINT32_C(0x176ed): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x176ed),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x176f0): { /* call 0x16a54 */ tick(s,UINT32_C(0x176f0),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x176f5),32);s->ip=target;return; }
case UINT32_C(0x176f5): { /* add esp, 4 */ tick(s,UINT32_C(0x176f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x176f8): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x176f8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x176fc): { /* je 0x17710 */ tick(s,UINT32_C(0x176fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17710);return;} }
case UINT32_C(0x176fe): { /* push 0x45 */ tick(s,UINT32_C(0x176fe),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17700): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x17700),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x17705): { /* push eax */ tick(s,UINT32_C(0x17705),1); push(s,s->r[0],32); }
case UINT32_C(0x17706): { /* call 0x30558 */ tick(s,UINT32_C(0x17706),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x1770b),32);s->ip=target;return; }
case UINT32_C(0x1770b): { /* jmp 0x177af */ tick(s,UINT32_C(0x1770b),5); s->ip=UINT32_C(0x177af);return; }
case UINT32_C(0x17710): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x17710),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x17713): { /* call 0x16a54 */ tick(s,UINT32_C(0x17713),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x17718),32);s->ip=target;return; }
case UINT32_C(0x17718): { /* mov edi, eax */ tick(s,UINT32_C(0x17718),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1771a): { /* add esp, 4 */ tick(s,UINT32_C(0x1771a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1771d): { /* mov ebp, eax */ tick(s,UINT32_C(0x1771d),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x1771f): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x1771f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x17722): { /* call 0x16a54 */ tick(s,UINT32_C(0x17722),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x17727),32);s->ip=target;return; }
case UINT32_C(0x17727): { /* add esp, 4 */ tick(s,UINT32_C(0x17727),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1772a): { /* mov edx, eax */ tick(s,UINT32_C(0x1772a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1772c): { /* mov edi, dword ptr [edi + 6] */ tick(s,UINT32_C(0x1772c),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x1772f): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x1772f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x17732): { /* cmp edi, eax */ tick(s,UINT32_C(0x17732),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x17734): { /* jbe 0x17738 */ tick(s,UINT32_C(0x17734),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x17738);return;} }
case UINT32_C(0x17736): { /* mov eax, edi */ tick(s,UINT32_C(0x17736),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x17738): { /* mov dword ptr [edx + 6], eax */ tick(s,UINT32_C(0x17738),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1773b): { /* mov dword ptr [ebp + 6], eax */ tick(s,UINT32_C(0x1773b),3); wr(s,(sb(s,2)+(UINT32_C(0x6) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1773e): { /* mov al, byte ptr [ebx + 0x1a] */ tick(s,UINT32_C(0x1773e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17741): { /* or byte ptr [esi + 0x1a], al */ tick(s,UINT32_C(0x17741),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[6])),v,8); }
case UINT32_C(0x17744): { /* mov al, byte ptr [esi + 0x1a] */ tick(s,UINT32_C(0x17744),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17747): { /* mov byte ptr [ebx + 0x1a], al */ tick(s,UINT32_C(0x17747),3); wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1774a): { /* cmp byte ptr [esi + 0x19], 0 */ tick(s,UINT32_C(0x1774a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1774e): { /* je 0x17766 */ tick(s,UINT32_C(0x1774e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17766);return;} }
case UINT32_C(0x17750): { /* cmp byte ptr [ebx + 0x19], 0 */ tick(s,UINT32_C(0x17750),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17754): { /* je 0x17766 */ tick(s,UINT32_C(0x17754),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17766);return;} }
case UINT32_C(0x17756): { /* movzx eax, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x17756),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x1775b): { /* push eax */ tick(s,UINT32_C(0x1775b),1); push(s,s->r[0],32); }
case UINT32_C(0x1775c): { /* call 0x305c0 */ tick(s,UINT32_C(0x1775c),5); uint32_t target=UINT32_C(0x305c0);push(s,UINT32_C(0x17761),32);s->ip=target;return; }
case UINT32_C(0x17761): { /* add esp, 4 */ tick(s,UINT32_C(0x17761),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17764): { /* jmp 0x17772 */ tick(s,UINT32_C(0x17764),2); s->ip=UINT32_C(0x17772);return; }
case UINT32_C(0x17766): { /* mov al, byte ptr [ebx + 0x19] */ tick(s,UINT32_C(0x17766),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17769): { /* or byte ptr [esi + 0x19], al */ tick(s,UINT32_C(0x17769),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[6])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[6])),v,8); }
case UINT32_C(0x1776c): { /* mov al, byte ptr [esi + 0x19] */ tick(s,UINT32_C(0x1776c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1776f): { /* mov byte ptr [ebx + 0x19], al */ tick(s,UINT32_C(0x1776f),3); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x17772): { /* cmp byte ptr [ebx + 0xd], 0 */ tick(s,UINT32_C(0x17772),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17776): { /* je 0x17787 */ tick(s,UINT32_C(0x17776),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17787);return;} }
case UINT32_C(0x17778): { /* push ebx */ tick(s,UINT32_C(0x17778),1); push(s,s->r[3],32); }
case UINT32_C(0x17779): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x17779),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x1777e): { /* push eax */ tick(s,UINT32_C(0x1777e),1); push(s,s->r[0],32); }
case UINT32_C(0x1777f): { /* call 0x1519c */ tick(s,UINT32_C(0x1777f),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x17784),32);s->ip=target;return; }
case UINT32_C(0x17784): { /* add esp, 8 */ tick(s,UINT32_C(0x17784),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17787): { /* cmp word ptr [esi + 2], 0 */ tick(s,UINT32_C(0x17787),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1778c): { /* je 0x177b2 */ tick(s,UINT32_C(0x1778c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x177b2);return;} }
case UINT32_C(0x1778e): { /* movzx ebx, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x1778e),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x17793): { /* push ebx */ tick(s,UINT32_C(0x17793),1); push(s,s->r[3],32); }
case UINT32_C(0x17794): { /* call 0x12970 */ tick(s,UINT32_C(0x17794),5); uint32_t target=UINT32_C(0x12970);push(s,UINT32_C(0x17799),32);s->ip=target;return; }
case UINT32_C(0x17799): { /* mov esi, eax */ tick(s,UINT32_C(0x17799),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1779b): { /* add esp, 4 */ tick(s,UINT32_C(0x1779b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1779e): { /* push eax */ tick(s,UINT32_C(0x1779e),1); push(s,s->r[0],32); }
case UINT32_C(0x1779f): { /* push ebx */ tick(s,UINT32_C(0x1779f),1); push(s,s->r[3],32); }
case UINT32_C(0x177a0): { /* call 0x12774 */ tick(s,UINT32_C(0x177a0),5); uint32_t target=UINT32_C(0x12774);push(s,UINT32_C(0x177a5),32);s->ip=target;return; }
case UINT32_C(0x177a5): { /* add esp, 8 */ tick(s,UINT32_C(0x177a5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x177a8): { /* push esi */ tick(s,UINT32_C(0x177a8),1); push(s,s->r[6],32); }
case UINT32_C(0x177a9): { /* push ebx */ tick(s,UINT32_C(0x177a9),1); push(s,s->r[3],32); }
case UINT32_C(0x177aa): { /* call 0x12b68 */ tick(s,UINT32_C(0x177aa),5); uint32_t target=UINT32_C(0x12b68);push(s,UINT32_C(0x177af),32);s->ip=target;return; }
case UINT32_C(0x177af): { /* add esp, 8 */ tick(s,UINT32_C(0x177af),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x177b2): { /* pop ebp */ tick(s,UINT32_C(0x177b2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x177b3): { /* pop edi */ tick(s,UINT32_C(0x177b3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x177b4): { /* pop esi */ tick(s,UINT32_C(0x177b4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x177b5): { /* pop ebx */ tick(s,UINT32_C(0x177b5),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x177b6): { /* ret  */ tick(s,UINT32_C(0x177b6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x177b8): { /* push ebx */ tick(s,UINT32_C(0x177b8),1); push(s,s->r[3],32); }
case UINT32_C(0x177b9): { /* push esi */ tick(s,UINT32_C(0x177b9),1); push(s,s->r[6],32); }
case UINT32_C(0x177ba): { /* push edi */ tick(s,UINT32_C(0x177ba),1); push(s,s->r[7],32); }
case UINT32_C(0x177bb): { /* push ebp */ tick(s,UINT32_C(0x177bb),1); push(s,s->r[5],32); }
case UINT32_C(0x177bc): { /* sub esp, 8 */ tick(s,UINT32_C(0x177bc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x177bf): { /* mov edi, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x177bf),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x177c3): { /* mov ebp, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x177c3),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x177c7): { /* cmp word ptr [edi], 0xd */ tick(s,UINT32_C(0x177c7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x177cb): { /* je 0x177fd */ tick(s,UINT32_C(0x177cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x177fd);return;} }
case UINT32_C(0x177cd): { /* cmp word ptr [edi], 0 */ tick(s,UINT32_C(0x177cd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x177d1): { /* je 0x177e3 */ tick(s,UINT32_C(0x177d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x177e3);return;} }
case UINT32_C(0x177d3): { /* push 0x45 */ tick(s,UINT32_C(0x177d3),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x177d5): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x177d5),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x177da): { /* push eax */ tick(s,UINT32_C(0x177da),1); push(s,s->r[0],32); }
case UINT32_C(0x177db): { /* call 0x30558 */ tick(s,UINT32_C(0x177db),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x177e0),32);s->ip=target;return; }
case UINT32_C(0x177e0): { /* add esp, 8 */ tick(s,UINT32_C(0x177e0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x177e3): { /* movzx ebx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x177e3),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x177e8): { /* push ebx */ tick(s,UINT32_C(0x177e8),1); push(s,s->r[3],32); }
case UINT32_C(0x177e9): { /* call 0x1295c */ tick(s,UINT32_C(0x177e9),5); uint32_t target=UINT32_C(0x1295c);push(s,UINT32_C(0x177ee),32);s->ip=target;return; }
case UINT32_C(0x177ee): { /* add esp, 4 */ tick(s,UINT32_C(0x177ee),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x177f1): { /* push ebp */ tick(s,UINT32_C(0x177f1),1); push(s,s->r[5],32); }
case UINT32_C(0x177f2): { /* push ebx */ tick(s,UINT32_C(0x177f2),1); push(s,s->r[3],32); }
case UINT32_C(0x177f3): { /* call 0x127c8 */ tick(s,UINT32_C(0x177f3),5); uint32_t target=UINT32_C(0x127c8);push(s,UINT32_C(0x177f8),32);s->ip=target;return; }
case UINT32_C(0x177f8): { /* jmp 0x179ad */ tick(s,UINT32_C(0x177f8),5); s->ip=UINT32_C(0x179ad);return; }
case UINT32_C(0x177fd): { /* push dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x177fd),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32),32); }
case UINT32_C(0x17800): { /* call 0x16a54 */ tick(s,UINT32_C(0x17800),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x17805),32);s->ip=target;return; }
case UINT32_C(0x17805): { /* add esp, 4 */ tick(s,UINT32_C(0x17805),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17808): { /* mov esi, eax */ tick(s,UINT32_C(0x17808),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1780a): { /* push dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x1780a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),32); }
case UINT32_C(0x1780d): { /* call 0x16a54 */ tick(s,UINT32_C(0x1780d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x17812),32);s->ip=target;return; }
case UINT32_C(0x17812): { /* add esp, 4 */ tick(s,UINT32_C(0x17812),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17815): { /* mov ebx, eax */ tick(s,UINT32_C(0x17815),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x17817): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x17817),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1781b): { /* jne 0x17830 */ tick(s,UINT32_C(0x1781b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17830);return;} }
case UINT32_C(0x1781d): { /* push dword ptr [0x6ccec] */ tick(s,UINT32_C(0x1781d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccec))),32),32); }
case UINT32_C(0x17823): { /* call 0x16424 */ tick(s,UINT32_C(0x17823),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x17828),32);s->ip=target;return; }
case UINT32_C(0x17828): { /* add esp, 4 */ tick(s,UINT32_C(0x17828),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1782b): { /* mov dword ptr [ebp + 0x10], eax */ tick(s,UINT32_C(0x1782b),3); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1782e): { /* mov ebx, eax */ tick(s,UINT32_C(0x1782e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x17830): { /* push ebx */ tick(s,UINT32_C(0x17830),1); push(s,s->r[3],32); }
case UINT32_C(0x17831): { /* push esi */ tick(s,UINT32_C(0x17831),1); push(s,s->r[6],32); }
case UINT32_C(0x17832): { /* call 0x4961c */ tick(s,UINT32_C(0x17832),5); uint32_t target=UINT32_C(0x4961c);push(s,UINT32_C(0x17837),32);s->ip=target;return; }
case UINT32_C(0x17837): { /* mov byte ptr [esp + 0xc], al */ tick(s,UINT32_C(0x17837),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1783b): { /* add esp, 8 */ tick(s,UINT32_C(0x1783b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1783e): { /* mov dl, al */ tick(s,UINT32_C(0x1783e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17840): { /* test al, al */ tick(s,UINT32_C(0x17840),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x17842): { /* je 0x178c8 */ tick(s,UINT32_C(0x17842),6); if((s->flags&ZF)){s->ip=UINT32_C(0x178c8);return;} }
case UINT32_C(0x17848): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x17848),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1784f): { /* je 0x178a1 */ tick(s,UINT32_C(0x1784f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x178a1);return;} }
case UINT32_C(0x17851): { /* cmp byte ptr [esi + 0xe], 0 */ tick(s,UINT32_C(0x17851),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17855): { /* je 0x178a1 */ tick(s,UINT32_C(0x17855),2); if((s->flags&ZF)){s->ip=UINT32_C(0x178a1);return;} }
case UINT32_C(0x17857): { /* cmp byte ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x17857),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1785b): { /* jne 0x178a1 */ tick(s,UINT32_C(0x1785b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x178a1);return;} }
case UINT32_C(0x1785d): { /* cmp dword ptr [ebx + 6], 0 */ tick(s,UINT32_C(0x1785d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17861): { /* je 0x178a1 */ tick(s,UINT32_C(0x17861),2); if((s->flags&ZF)){s->ip=UINT32_C(0x178a1);return;} }
case UINT32_C(0x17863): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x17863),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x17866): { /* cmp eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x17866),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1786c): { /* je 0x178a1 */ tick(s,UINT32_C(0x1786c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x178a1);return;} }
case UINT32_C(0x1786e): { /* mov byte ptr [ebx + 0xe], 1 */ tick(s,UINT32_C(0x1786e),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x17872): { /* push ebx */ tick(s,UINT32_C(0x17872),1); push(s,s->r[3],32); }
case UINT32_C(0x17873): { /* push esi */ tick(s,UINT32_C(0x17873),1); push(s,s->r[6],32); }
case UINT32_C(0x17874): { /* call 0x4961c */ tick(s,UINT32_C(0x17874),5); uint32_t target=UINT32_C(0x4961c);push(s,UINT32_C(0x17879),32);s->ip=target;return; }
case UINT32_C(0x17879): { /* add esp, 8 */ tick(s,UINT32_C(0x17879),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1787c): { /* test al, al */ tick(s,UINT32_C(0x1787c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1787e): { /* jne 0x17899 */ tick(s,UINT32_C(0x1787e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17899);return;} }
case UINT32_C(0x17880): { /* cmp byte ptr [edi + 0xd], 0 */ tick(s,UINT32_C(0x17880),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17884): { /* je 0x17895 */ tick(s,UINT32_C(0x17884),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17895);return;} }
case UINT32_C(0x17886): { /* push edi */ tick(s,UINT32_C(0x17886),1); push(s,s->r[7],32); }
case UINT32_C(0x17887): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x17887),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x1788c): { /* push eax */ tick(s,UINT32_C(0x1788c),1); push(s,s->r[0],32); }
case UINT32_C(0x1788d): { /* call 0x1519c */ tick(s,UINT32_C(0x1788d),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x17892),32);s->ip=target;return; }
case UINT32_C(0x17892): { /* add esp, 8 */ tick(s,UINT32_C(0x17892),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17895): { /* mov dl, 0x49 */ tick(s,UINT32_C(0x17895),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x49)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17897): { /* jmp 0x178a1 */ tick(s,UINT32_C(0x17897),2); s->ip=UINT32_C(0x178a1);return; }
case UINT32_C(0x17899): { /* mov dl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x17899),4); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1789d): { /* mov byte ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x1789d),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x178a1): { /* test dl, dl */ tick(s,UINT32_C(0x178a1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x178a3): { /* je 0x178c8 */ tick(s,UINT32_C(0x178a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x178c8);return;} }
case UINT32_C(0x178a5): { /* movsx eax, dl */ tick(s,UINT32_C(0x178a5),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x178a8): { /* push eax */ tick(s,UINT32_C(0x178a8),1); push(s,s->r[0],32); }
case UINT32_C(0x178a9): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x178a9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x178ae): { /* push eax */ tick(s,UINT32_C(0x178ae),1); push(s,s->r[0],32); }
case UINT32_C(0x178af): { /* call 0x30558 */ tick(s,UINT32_C(0x178af),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x178b4),32);s->ip=target;return; }
case UINT32_C(0x178b4): { /* add esp, 8 */ tick(s,UINT32_C(0x178b4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x178b7): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x178b7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x178ba): { /* mov dword ptr [esi + 6], eax */ tick(s,UINT32_C(0x178ba),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),s->r[0],32); }
case UINT32_C(0x178bd): { /* mov eax, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x178bd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x178c0): { /* mov dword ptr [esi + 0xa], eax */ tick(s,UINT32_C(0x178c0),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),s->r[0],32); }
case UINT32_C(0x178c3): { /* jmp 0x179b0 */ tick(s,UINT32_C(0x178c3),5); s->ip=UINT32_C(0x179b0);return; }
case UINT32_C(0x178c8): { /* movsx edx, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x178c8),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8),8)); }
case UINT32_C(0x178cc): { /* movsx eax, byte ptr [esi + 0x10] */ tick(s,UINT32_C(0x178cc),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),8),8)); }
case UINT32_C(0x178d0): { /* xor eax, edx */ tick(s,UINT32_C(0x178d0),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x178d2): { /* jne 0x17900 */ tick(s,UINT32_C(0x178d2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17900);return;} }
case UINT32_C(0x178d4): { /* movsx edx, byte ptr [ebx + 0x11] */ tick(s,UINT32_C(0x178d4),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),8),8)); }
case UINT32_C(0x178d8): { /* movsx eax, byte ptr [esi + 0x11] */ tick(s,UINT32_C(0x178d8),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[6])),8),8)); }
case UINT32_C(0x178dc): { /* xor eax, edx */ tick(s,UINT32_C(0x178dc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x178de): { /* jne 0x17900 */ tick(s,UINT32_C(0x178de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17900);return;} }
case UINT32_C(0x178e0): { /* push ebp */ tick(s,UINT32_C(0x178e0),1); push(s,s->r[5],32); }
case UINT32_C(0x178e1): { /* call 0x34ee0 */ tick(s,UINT32_C(0x178e1),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x178e6),32);s->ip=target;return; }
case UINT32_C(0x178e6): { /* add esp, 4 */ tick(s,UINT32_C(0x178e6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x178e9): { /* cbw  */ tick(s,UINT32_C(0x178e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x178eb): { /* cwde  */ tick(s,UINT32_C(0x178eb),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x178ec): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x178ec),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x178ef): { /* push edi */ tick(s,UINT32_C(0x178ef),1); push(s,s->r[7],32); }
case UINT32_C(0x178f0): { /* call 0x34ee0 */ tick(s,UINT32_C(0x178f0),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x178f5),32);s->ip=target;return; }
case UINT32_C(0x178f5): { /* add esp, 4 */ tick(s,UINT32_C(0x178f5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x178f8): { /* cbw  */ tick(s,UINT32_C(0x178f8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x178fa): { /* cwde  */ tick(s,UINT32_C(0x178fa),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x178fb): { /* xor eax, dword ptr [esp] */ tick(s,UINT32_C(0x178fb),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x178fe): { /* je 0x17910 */ tick(s,UINT32_C(0x178fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17910);return;} }
case UINT32_C(0x17900): { /* push 0x45 */ tick(s,UINT32_C(0x17900),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x17902): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x17902),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x17907): { /* push eax */ tick(s,UINT32_C(0x17907),1); push(s,s->r[0],32); }
case UINT32_C(0x17908): { /* call 0x30558 */ tick(s,UINT32_C(0x17908),5); uint32_t target=UINT32_C(0x30558);push(s,UINT32_C(0x1790d),32);s->ip=target;return; }
case UINT32_C(0x1790d): { /* add esp, 8 */ tick(s,UINT32_C(0x1790d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17910): { /* cmp byte ptr [ebp + 0x16], 3 */ tick(s,UINT32_C(0x17910),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x16) + s->r[5])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x17914): { /* jne 0x1791a */ tick(s,UINT32_C(0x17914),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1791a);return;} }
case UINT32_C(0x17916): { /* mov byte ptr [edi + 0x16], 3 */ tick(s,UINT32_C(0x17916),4); wr(s,(sb(s,3)+(UINT32_C(0x16) + s->r[7])),UINT32_C(0x3),8); }
case UINT32_C(0x1791a): { /* cmp dword ptr [ebx + 6], 0 */ tick(s,UINT32_C(0x1791a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1791e): { /* je 0x17934 */ tick(s,UINT32_C(0x1791e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17934);return;} }
case UINT32_C(0x17920): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x17920),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x17923): { /* cmp eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x17923),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17929): { /* je 0x17934 */ tick(s,UINT32_C(0x17929),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17934);return;} }
case UINT32_C(0x1792b): { /* mov dword ptr [esi + 6], eax */ tick(s,UINT32_C(0x1792b),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1792e): { /* mov al, byte ptr [ebx + 0xf] */ tick(s,UINT32_C(0x1792e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xf) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17931): { /* mov byte ptr [esi + 0xf], al */ tick(s,UINT32_C(0x17931),3); wr(s,(sb(s,3)+(UINT32_C(0xf) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x17934): { /* cmp byte ptr [esi + 0xe], 0 */ tick(s,UINT32_C(0x17934),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17938): { /* jne 0x1795f */ tick(s,UINT32_C(0x17938),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1795f);return;} }
case UINT32_C(0x1793a): { /* cmp byte ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x1793a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1793e): { /* je 0x1795f */ tick(s,UINT32_C(0x1793e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1795f);return;} }
case UINT32_C(0x17940): { /* mov byte ptr [esi + 0xe], 1 */ tick(s,UINT32_C(0x17940),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),UINT32_C(0x1),8); }
case UINT32_C(0x17944): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x17944),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x17947): { /* mov dword ptr [esi + 6], eax */ tick(s,UINT32_C(0x17947),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1794a): { /* cmp byte ptr [edi + 0xd], 0 */ tick(s,UINT32_C(0x1794a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1794e): { /* je 0x1795f */ tick(s,UINT32_C(0x1794e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1795f);return;} }
case UINT32_C(0x17950): { /* push edi */ tick(s,UINT32_C(0x17950),1); push(s,s->r[7],32); }
case UINT32_C(0x17951): { /* movzx eax, word ptr [esp + 0x20] */ tick(s,UINT32_C(0x17951),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),16)); }
case UINT32_C(0x17956): { /* push eax */ tick(s,UINT32_C(0x17956),1); push(s,s->r[0],32); }
case UINT32_C(0x17957): { /* call 0x1519c */ tick(s,UINT32_C(0x17957),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x1795c),32);s->ip=target;return; }
case UINT32_C(0x1795c): { /* add esp, 8 */ tick(s,UINT32_C(0x1795c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1795f): { /* cmp byte ptr [ebp + 0x17], 0 */ tick(s,UINT32_C(0x1795f),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x17) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17963): { /* je 0x17985 */ tick(s,UINT32_C(0x17963),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17985);return;} }
case UINT32_C(0x17965): { /* mov al, byte ptr [ebx + 0xe] */ tick(s,UINT32_C(0x17965),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17968): { /* mov byte ptr [esi + 0xe], al */ tick(s,UINT32_C(0x17968),3); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1796b): { /* cmp byte ptr [edi + 0x17], 0 */ tick(s,UINT32_C(0x1796b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x17) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1796f): { /* je 0x17981 */ tick(s,UINT32_C(0x1796f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17981);return;} }
case UINT32_C(0x17971): { /* movzx eax, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x17971),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x17976): { /* push eax */ tick(s,UINT32_C(0x17976),1); push(s,s->r[0],32); }
case UINT32_C(0x17977): { /* call 0x305f8 */ tick(s,UINT32_C(0x17977),5); uint32_t target=UINT32_C(0x305f8);push(s,UINT32_C(0x1797c),32);s->ip=target;return; }
case UINT32_C(0x1797c): { /* add esp, 4 */ tick(s,UINT32_C(0x1797c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1797f): { /* jmp 0x17985 */ tick(s,UINT32_C(0x1797f),2); s->ip=UINT32_C(0x17985);return; }
case UINT32_C(0x17981): { /* mov byte ptr [edi + 0x17], 1 */ tick(s,UINT32_C(0x17981),4); wr(s,(sb(s,3)+(UINT32_C(0x17) + s->r[7])),UINT32_C(0x1),8); }
case UINT32_C(0x17985): { /* cmp word ptr [ebp + 2], 0 */ tick(s,UINT32_C(0x17985),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2) + s->r[5])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1798a): { /* je 0x179b0 */ tick(s,UINT32_C(0x1798a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x179b0);return;} }
case UINT32_C(0x1798c): { /* movzx ebx, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x1798c),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x17991): { /* push ebx */ tick(s,UINT32_C(0x17991),1); push(s,s->r[3],32); }
case UINT32_C(0x17992): { /* call 0x12970 */ tick(s,UINT32_C(0x17992),5); uint32_t target=UINT32_C(0x12970);push(s,UINT32_C(0x17997),32);s->ip=target;return; }
case UINT32_C(0x17997): { /* mov esi, eax */ tick(s,UINT32_C(0x17997),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x17999): { /* add esp, 4 */ tick(s,UINT32_C(0x17999),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1799c): { /* push eax */ tick(s,UINT32_C(0x1799c),1); push(s,s->r[0],32); }
case UINT32_C(0x1799d): { /* push ebx */ tick(s,UINT32_C(0x1799d),1); push(s,s->r[3],32); }
case UINT32_C(0x1799e): { /* call 0x12774 */ tick(s,UINT32_C(0x1799e),5); uint32_t target=UINT32_C(0x12774);push(s,UINT32_C(0x179a3),32);s->ip=target;return; }
case UINT32_C(0x179a3): { /* add esp, 8 */ tick(s,UINT32_C(0x179a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x179a6): { /* push esi */ tick(s,UINT32_C(0x179a6),1); push(s,s->r[6],32); }
case UINT32_C(0x179a7): { /* push ebx */ tick(s,UINT32_C(0x179a7),1); push(s,s->r[3],32); }
case UINT32_C(0x179a8): { /* call 0x12b68 */ tick(s,UINT32_C(0x179a8),5); uint32_t target=UINT32_C(0x12b68);push(s,UINT32_C(0x179ad),32);s->ip=target;return; }
case UINT32_C(0x179ad): { /* add esp, 8 */ tick(s,UINT32_C(0x179ad),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x179b0): { /* add esp, 8 */ tick(s,UINT32_C(0x179b0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x179b3): { /* pop ebp */ tick(s,UINT32_C(0x179b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x179b4): { /* pop edi */ tick(s,UINT32_C(0x179b4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x179b5): { /* pop esi */ tick(s,UINT32_C(0x179b5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x179b6): { /* pop ebx */ tick(s,UINT32_C(0x179b6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x179b7): { /* ret  */ tick(s,UINT32_C(0x179b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x179b8): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x179b8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x179bc): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x179bc),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x179c0): { /* mov dword ptr [edx + 6], eax */ tick(s,UINT32_C(0x179c0),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),s->r[0],32); }
case UINT32_C(0x179c3): { /* ret  */ tick(s,UINT32_C(0x179c3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x179d0): { /* mov dword ptr [0x6d874], 0x14 */ tick(s,UINT32_C(0x179d0),10); wr(s,(sb(s,3)+(UINT32_C(0x6d874))),UINT32_C(0x14),32); }
case UINT32_C(0x179da): { /* mov dword ptr [0x6d878], 0xc */ tick(s,UINT32_C(0x179da),10); wr(s,(sb(s,3)+(UINT32_C(0x6d878))),UINT32_C(0xc),32); }
case UINT32_C(0x179e4): { /* mov dword ptr [0x6d87c], 0x1c */ tick(s,UINT32_C(0x179e4),10); wr(s,(sb(s,3)+(UINT32_C(0x6d87c))),UINT32_C(0x1c),32); }
case UINT32_C(0x179ee): { /* mov dword ptr [0x6d880], 0x20 */ tick(s,UINT32_C(0x179ee),10); wr(s,(sb(s,3)+(UINT32_C(0x6d880))),UINT32_C(0x20),32); }
case UINT32_C(0x179f8): { /* mov dword ptr [0x6d884], 0x20 */ tick(s,UINT32_C(0x179f8),10); wr(s,(sb(s,3)+(UINT32_C(0x6d884))),UINT32_C(0x20),32); }
case UINT32_C(0x17a02): { /* mov dword ptr [0x6d888], 0x1c */ tick(s,UINT32_C(0x17a02),10); wr(s,(sb(s,3)+(UINT32_C(0x6d888))),UINT32_C(0x1c),32); }
case UINT32_C(0x17a0c): { /* mov dword ptr [0x6d848], 0xc */ tick(s,UINT32_C(0x17a0c),10); wr(s,(sb(s,3)+(UINT32_C(0x6d848))),UINT32_C(0xc),32); }
case UINT32_C(0x17a16): { /* mov dword ptr [0x6d84c], 8 */ tick(s,UINT32_C(0x17a16),10); wr(s,(sb(s,3)+(UINT32_C(0x6d84c))),UINT32_C(0x8),32); }
case UINT32_C(0x17a20): { /* mov dword ptr [0x6d850], 0x10 */ tick(s,UINT32_C(0x17a20),10); wr(s,(sb(s,3)+(UINT32_C(0x6d850))),UINT32_C(0x10),32); }
case UINT32_C(0x17a2a): { /* mov dword ptr [0x6d854], 0xc */ tick(s,UINT32_C(0x17a2a),10); wr(s,(sb(s,3)+(UINT32_C(0x6d854))),UINT32_C(0xc),32); }
case UINT32_C(0x17a34): { /* mov dword ptr [0x6d858], 0x10 */ tick(s,UINT32_C(0x17a34),10); wr(s,(sb(s,3)+(UINT32_C(0x6d858))),UINT32_C(0x10),32); }
case UINT32_C(0x17a3e): { /* mov dword ptr [0x6d85c], 0x14 */ tick(s,UINT32_C(0x17a3e),10); wr(s,(sb(s,3)+(UINT32_C(0x6d85c))),UINT32_C(0x14),32); }
case UINT32_C(0x17a48): { /* mov dword ptr [0x6d860], 0x14 */ tick(s,UINT32_C(0x17a48),10); wr(s,(sb(s,3)+(UINT32_C(0x6d860))),UINT32_C(0x14),32); }
case UINT32_C(0x17a52): { /* mov dword ptr [0x6d864], 0x18 */ tick(s,UINT32_C(0x17a52),10); wr(s,(sb(s,3)+(UINT32_C(0x6d864))),UINT32_C(0x18),32); }
case UINT32_C(0x17a5c): { /* mov dword ptr [0x6d868], 0x18 */ tick(s,UINT32_C(0x17a5c),10); wr(s,(sb(s,3)+(UINT32_C(0x6d868))),UINT32_C(0x18),32); }
case UINT32_C(0x17a66): { /* mov dword ptr [0x6d86c], 0x18 */ tick(s,UINT32_C(0x17a66),10); wr(s,(sb(s,3)+(UINT32_C(0x6d86c))),UINT32_C(0x18),32); }
case UINT32_C(0x17a70): { /* mov dword ptr [0x6d870], 0x10 */ tick(s,UINT32_C(0x17a70),10); wr(s,(sb(s,3)+(UINT32_C(0x6d870))),UINT32_C(0x10),32); }
case UINT32_C(0x17a7a): { /* mov dword ptr [0x6d88c], 0x18 */ tick(s,UINT32_C(0x17a7a),10); wr(s,(sb(s,3)+(UINT32_C(0x6d88c))),UINT32_C(0x18),32); }
case UINT32_C(0x17a84): { /* mov dword ptr [0x6d890], 0x14 */ tick(s,UINT32_C(0x17a84),10); wr(s,(sb(s,3)+(UINT32_C(0x6d890))),UINT32_C(0x14),32); }
case UINT32_C(0x17a8e): { /* mov dword ptr [0x6d894], 0xc */ tick(s,UINT32_C(0x17a8e),10); wr(s,(sb(s,3)+(UINT32_C(0x6d894))),UINT32_C(0xc),32); }
case UINT32_C(0x17a98): { /* mov dword ptr [0x6d898], 0x10 */ tick(s,UINT32_C(0x17a98),10); wr(s,(sb(s,3)+(UINT32_C(0x6d898))),UINT32_C(0x10),32); }
case UINT32_C(0x17aa2): { /* mov dword ptr [0x6d89c], 0x10 */ tick(s,UINT32_C(0x17aa2),10); wr(s,(sb(s,3)+(UINT32_C(0x6d89c))),UINT32_C(0x10),32); }
case UINT32_C(0x17aac): { /* mov dword ptr [0x6d8a0], 0x10 */ tick(s,UINT32_C(0x17aac),10); wr(s,(sb(s,3)+(UINT32_C(0x6d8a0))),UINT32_C(0x10),32); }
case UINT32_C(0x17ab6): { /* mov dword ptr [0x6d8a4], 0x10 */ tick(s,UINT32_C(0x17ab6),10); wr(s,(sb(s,3)+(UINT32_C(0x6d8a4))),UINT32_C(0x10),32); }
case UINT32_C(0x17ac0): { /* mov dword ptr [0x6d8a8], 0x10 */ tick(s,UINT32_C(0x17ac0),10); wr(s,(sb(s,3)+(UINT32_C(0x6d8a8))),UINT32_C(0x10),32); }
case UINT32_C(0x17aca): { /* ret  */ tick(s,UINT32_C(0x17aca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17acc): { /* push ebx */ tick(s,UINT32_C(0x17acc),1); push(s,s->r[3],32); }
case UINT32_C(0x17acd): { /* push esi */ tick(s,UINT32_C(0x17acd),1); push(s,s->r[6],32); }
case UINT32_C(0x17ace): { /* push edi */ tick(s,UINT32_C(0x17ace),1); push(s,s->r[7],32); }
case UINT32_C(0x17acf): { /* push ebp */ tick(s,UINT32_C(0x17acf),1); push(s,s->r[5],32); }
case UINT32_C(0x17ad0): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x17ad0),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x17ad4): { /* mov edi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x17ad4),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x17ad8): { /* movzx edi, word ptr [edi] */ tick(s,UINT32_C(0x17ad8),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)); }
case UINT32_C(0x17adb): { /* mov edi, dword ptr [edi*4 + 0x6d848] */ tick(s,UINT32_C(0x17adb),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6d848) + (s->r[7] * 4u))),32)); }
case UINT32_C(0x17ae2): { /* cmp edi, dword ptr [ebx + 9] */ tick(s,UINT32_C(0x17ae2),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17ae5): { /* jbe 0x17b20 */ tick(s,UINT32_C(0x17ae5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x17b20);return;} }
case UINT32_C(0x17ae7): { /* push 8 */ tick(s,UINT32_C(0x17ae7),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x17ae9): { /* call 0x20050 */ tick(s,UINT32_C(0x17ae9),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x17aee),32);s->ip=target;return; }
case UINT32_C(0x17aee): { /* mov esi, eax */ tick(s,UINT32_C(0x17aee),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x17af0): { /* add esp, 4 */ tick(s,UINT32_C(0x17af0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17af3): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x17af3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x17af6): { /* jne 0x17aff */ tick(s,UINT32_C(0x17af6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17aff);return;} }
case UINT32_C(0x17af8): { /* mov ebp, 0x100 */ tick(s,UINT32_C(0x17af8),5); s->r[5]=(UINT32_C(0x100)); }
case UINT32_C(0x17afd): { /* jmp 0x17b04 */ tick(s,UINT32_C(0x17afd),2); s->ip=UINT32_C(0x17b04);return; }
case UINT32_C(0x17aff): { /* mov ebp, 0x800 */ tick(s,UINT32_C(0x17aff),5); s->r[5]=(UINT32_C(0x800)); }
case UINT32_C(0x17b04): { /* push ebp */ tick(s,UINT32_C(0x17b04),1); push(s,s->r[5],32); }
case UINT32_C(0x17b05): { /* call 0x20050 */ tick(s,UINT32_C(0x17b05),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x17b0a),32);s->ip=target;return; }
case UINT32_C(0x17b0a): { /* add esp, 4 */ tick(s,UINT32_C(0x17b0a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17b0d): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x17b0d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x17b0f): { /* mov eax, dword ptr [ebx + 1] */ tick(s,UINT32_C(0x17b0f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32)); }
case UINT32_C(0x17b12): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x17b12),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x17b15): { /* mov dword ptr [ebx + 1], esi */ tick(s,UINT32_C(0x17b15),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),s->r[6],32); }
case UINT32_C(0x17b18): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x17b18),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x17b1a): { /* mov dword ptr [ebx + 5], eax */ tick(s,UINT32_C(0x17b1a),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),s->r[0],32); }
case UINT32_C(0x17b1d): { /* mov dword ptr [ebx + 9], ebp */ tick(s,UINT32_C(0x17b1d),3); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),s->r[5],32); }
case UINT32_C(0x17b20): { /* mov esi, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x17b20),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x17b23): { /* lea eax, [esi + edi] */ tick(s,UINT32_C(0x17b23),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[7] * 1u))); }
case UINT32_C(0x17b26): { /* mov dword ptr [ebx + 5], eax */ tick(s,UINT32_C(0x17b26),3); wr(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),s->r[0],32); }
case UINT32_C(0x17b29): { /* sub dword ptr [ebx + 9], edi */ tick(s,UINT32_C(0x17b29),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),32),b=s->r[7],v=alu(s,2,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),v,32); }
case UINT32_C(0x17b2c): { /* push edi */ tick(s,UINT32_C(0x17b2c),1); push(s,s->r[7],32); }
case UINT32_C(0x17b2d): { /* push dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x17b2d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),32); }
case UINT32_C(0x17b31): { /* push esi */ tick(s,UINT32_C(0x17b31),1); push(s,s->r[6],32); }
case UINT32_C(0x17b32): { /* call 0x49d99 */ tick(s,UINT32_C(0x17b32),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x17b37),32);s->ip=target;return; }
case UINT32_C(0x17b37): { /* add esp, 0xc */ tick(s,UINT32_C(0x17b37),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17b3a): { /* mov eax, esi */ tick(s,UINT32_C(0x17b3a),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x17b3c): { /* pop ebp */ tick(s,UINT32_C(0x17b3c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x17b3d): { /* pop edi */ tick(s,UINT32_C(0x17b3d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17b3e): { /* pop esi */ tick(s,UINT32_C(0x17b3e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17b3f): { /* pop ebx */ tick(s,UINT32_C(0x17b3f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17b40): { /* ret  */ tick(s,UINT32_C(0x17b40),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17b44): { /* push ebx */ tick(s,UINT32_C(0x17b44),1); push(s,s->r[3],32); }
case UINT32_C(0x17b45): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x17b45),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x17b49): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x17b49),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17b4d): { /* je 0x17b3f */ tick(s,UINT32_C(0x17b4d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17b3f);return;} }
case UINT32_C(0x17b4f): { /* mov eax, dword ptr [ebx + 1] */ tick(s,UINT32_C(0x17b4f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32)); }
case UINT32_C(0x17b52): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x17b52),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x17b55): { /* mov dword ptr [ebx + 1], edx */ tick(s,UINT32_C(0x17b55),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),s->r[2],32); }
case UINT32_C(0x17b58): { /* push eax */ tick(s,UINT32_C(0x17b58),1); push(s,s->r[0],32); }
case UINT32_C(0x17b59): { /* call 0x2008c */ tick(s,UINT32_C(0x17b59),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x17b5e),32);s->ip=target;return; }
case UINT32_C(0x17b5e): { /* add esp, 4 */ tick(s,UINT32_C(0x17b5e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17b61): { /* jmp 0x17b49 */ tick(s,UINT32_C(0x17b61),2); s->ip=UINT32_C(0x17b49);return; }
case UINT32_C(0x17b70): { /* mov dword ptr [0x6d904], 0x100 */ tick(s,UINT32_C(0x17b70),10); wr(s,(sb(s,3)+(UINT32_C(0x6d904))),UINT32_C(0x100),32); }
case UINT32_C(0x17b7a): { /* mov dword ptr [0x6d908], 0 */ tick(s,UINT32_C(0x17b7a),10); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),UINT32_C(0x0),32); }
case UINT32_C(0x17b84): { /* push 0x100 */ tick(s,UINT32_C(0x17b84),5); push(s,UINT32_C(0x100),32); }
case UINT32_C(0x17b89): { /* call 0x20050 */ tick(s,UINT32_C(0x17b89),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x17b8e),32);s->ip=target;return; }
case UINT32_C(0x17b8e): { /* add esp, 4 */ tick(s,UINT32_C(0x17b8e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17b91): { /* mov dword ptr [0x6d90c], eax */ tick(s,UINT32_C(0x17b91),5); wr(s,(sb(s,3)+(UINT32_C(0x6d90c))),s->r[0],32); }
case UINT32_C(0x17b96): { /* ret  */ tick(s,UINT32_C(0x17b96),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17b98): { /* add dword ptr [0x6d904], 0x100 */ tick(s,UINT32_C(0x17b98),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),b=UINT32_C(0x100),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6d904))),v,32); }
case UINT32_C(0x17ba2): { /* push dword ptr [0x6d904] */ tick(s,UINT32_C(0x17ba2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),32); }
case UINT32_C(0x17ba8): { /* push dword ptr [0x6d90c] */ tick(s,UINT32_C(0x17ba8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32),32); }
case UINT32_C(0x17bae): { /* call 0x2006c */ tick(s,UINT32_C(0x17bae),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x17bb3),32);s->ip=target;return; }
case UINT32_C(0x17bb3): { /* add esp, 8 */ tick(s,UINT32_C(0x17bb3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17bb6): { /* mov dword ptr [0x6d90c], eax */ tick(s,UINT32_C(0x17bb6),5); wr(s,(sb(s,3)+(UINT32_C(0x6d90c))),s->r[0],32); }
case UINT32_C(0x17bbb): { /* ret  */ tick(s,UINT32_C(0x17bbb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17bbc): { /* mov dword ptr [0x6d908], 0 */ tick(s,UINT32_C(0x17bbc),10); wr(s,(sb(s,3)+(UINT32_C(0x6d908))),UINT32_C(0x0),32); }
case UINT32_C(0x17bc6): { /* cmp dword ptr [0x6d904], 0x200 */ tick(s,UINT32_C(0x17bc6),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6d904))),32),b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x17bd0): { /* jbe 0x17bbb */ tick(s,UINT32_C(0x17bd0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x17bbb);return;} }
case UINT32_C(0x17bd2): { /* push dword ptr [0x6d90c] */ tick(s,UINT32_C(0x17bd2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32),32); }
case UINT32_C(0x17bd8): { /* call 0x2008c */ tick(s,UINT32_C(0x17bd8),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x17bdd),32);s->ip=target;return; }
case UINT32_C(0x17bdd): { /* add esp, 4 */ tick(s,UINT32_C(0x17bdd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17be0): { /* jmp 0x17b70 */ tick(s,UINT32_C(0x17be0),2); s->ip=UINT32_C(0x17b70);return; }
case UINT32_C(0x17c08): { /* push esi */ tick(s,UINT32_C(0x17c08),1); push(s,s->r[6],32); }
case UINT32_C(0x17c09): { /* push edi */ tick(s,UINT32_C(0x17c09),1); push(s,s->r[7],32); }
case UINT32_C(0x17c0a): { /* sub esp, 0xc */ tick(s,UINT32_C(0x17c0a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17c0d): { /* mov edi, esp */ tick(s,UINT32_C(0x17c0d),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x17c0f): { /* mov esi, 0x6d904 */ tick(s,UINT32_C(0x17c0f),5); s->r[6]=(UINT32_C(0x6d904)); }
case UINT32_C(0x17c14): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c14),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c15): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c15),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c16): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c16),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c17): { /* mov edi, 0x6d904 */ tick(s,UINT32_C(0x17c17),5); s->r[7]=(UINT32_C(0x6d904)); }
case UINT32_C(0x17c1c): { /* mov esi, 0x66c08 */ tick(s,UINT32_C(0x17c1c),5); s->r[6]=(UINT32_C(0x66c08)); }
case UINT32_C(0x17c21): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c21),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c22): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c22),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c23): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c23),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c24): { /* mov edi, 0x66c08 */ tick(s,UINT32_C(0x17c24),5); s->r[7]=(UINT32_C(0x66c08)); }
case UINT32_C(0x17c29): { /* mov esi, esp */ tick(s,UINT32_C(0x17c29),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x17c2b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c2b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c2c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c2c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c2d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c2d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c2e): { /* cmp dword ptr [0x6d90c], 0 */ tick(s,UINT32_C(0x17c2e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6d90c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17c35): { /* jne 0x17c3c */ tick(s,UINT32_C(0x17c35),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17c3c);return;} }
case UINT32_C(0x17c37): { /* call 0x17b70 */ tick(s,UINT32_C(0x17c37),5); uint32_t target=UINT32_C(0x17b70);push(s,UINT32_C(0x17c3c),32);s->ip=target;return; }
case UINT32_C(0x17c3c): { /* add esp, 0xc */ tick(s,UINT32_C(0x17c3c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17c3f): { /* pop edi */ tick(s,UINT32_C(0x17c3f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17c40): { /* pop esi */ tick(s,UINT32_C(0x17c40),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17c41): { /* ret  */ tick(s,UINT32_C(0x17c41),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17c44): { /* push esi */ tick(s,UINT32_C(0x17c44),1); push(s,s->r[6],32); }
case UINT32_C(0x17c45): { /* push edi */ tick(s,UINT32_C(0x17c45),1); push(s,s->r[7],32); }
case UINT32_C(0x17c46): { /* sub esp, 0xc */ tick(s,UINT32_C(0x17c46),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17c49): { /* mov edi, esp */ tick(s,UINT32_C(0x17c49),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x17c4b): { /* mov esi, 0x6d904 */ tick(s,UINT32_C(0x17c4b),5); s->r[6]=(UINT32_C(0x6d904)); }
case UINT32_C(0x17c50): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c50),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c51): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c51),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c52): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c52),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c53): { /* mov edi, 0x6d904 */ tick(s,UINT32_C(0x17c53),5); s->r[7]=(UINT32_C(0x6d904)); }
case UINT32_C(0x17c58): { /* mov esi, 0x66c08 */ tick(s,UINT32_C(0x17c58),5); s->r[6]=(UINT32_C(0x66c08)); }
case UINT32_C(0x17c5d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c5d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c5e): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c5e),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c5f): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c5f),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c60): { /* mov edi, 0x66c08 */ tick(s,UINT32_C(0x17c60),5); s->r[7]=(UINT32_C(0x66c08)); }
case UINT32_C(0x17c65): { /* mov esi, esp */ tick(s,UINT32_C(0x17c65),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x17c67): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c67),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c68): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c68),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c69): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17c69),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17c6a): { /* add esp, 0xc */ tick(s,UINT32_C(0x17c6a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17c6d): { /* pop edi */ tick(s,UINT32_C(0x17c6d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17c6e): { /* pop esi */ tick(s,UINT32_C(0x17c6e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17c6f): { /* ret  */ tick(s,UINT32_C(0x17c6f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17c70): { /* mov dword ptr [0x66c24], 0x10 */ tick(s,UINT32_C(0x17c70),10); wr(s,(sb(s,3)+(UINT32_C(0x66c24))),UINT32_C(0x10),32); }
case UINT32_C(0x17c7a): { /* mov dword ptr [0x66c28], 1 */ tick(s,UINT32_C(0x17c7a),10); wr(s,(sb(s,3)+(UINT32_C(0x66c28))),UINT32_C(0x1),32); }
case UINT32_C(0x17c84): { /* push 0x40 */ tick(s,UINT32_C(0x17c84),2); push(s,UINT32_C(0x40),32); }
case UINT32_C(0x17c86): { /* call 0x20050 */ tick(s,UINT32_C(0x17c86),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x17c8b),32);s->ip=target;return; }
case UINT32_C(0x17c8b): { /* add esp, 4 */ tick(s,UINT32_C(0x17c8b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17c8e): { /* mov dword ptr [0x66c2c], eax */ tick(s,UINT32_C(0x17c8e),5); wr(s,(sb(s,3)+(UINT32_C(0x66c2c))),s->r[0],32); }
case UINT32_C(0x17c93): { /* ret  */ tick(s,UINT32_C(0x17c93),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17c94): { /* cmp dword ptr [0x66c2c], 0 */ tick(s,UINT32_C(0x17c94),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c2c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17c9b): { /* jne 0x17ca2 */ tick(s,UINT32_C(0x17c9b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17ca2);return;} }
case UINT32_C(0x17c9d): { /* call 0x17c70 */ tick(s,UINT32_C(0x17c9d),5); uint32_t target=UINT32_C(0x17c70);push(s,UINT32_C(0x17ca2),32);s->ip=target;return; }
case UINT32_C(0x17ca2): { /* mov eax, dword ptr [0x66c28] */ tick(s,UINT32_C(0x17ca2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c28))),32)); }
case UINT32_C(0x17ca7): { /* cmp eax, dword ptr [0x66c24] */ tick(s,UINT32_C(0x17ca7),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66c24))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x17cad): { /* jb 0x17cd6 */ tick(s,UINT32_C(0x17cad),2); if((s->flags&CF)){s->ip=UINT32_C(0x17cd6);return;} }
case UINT32_C(0x17caf): { /* add dword ptr [0x66c24], 0x10 */ tick(s,UINT32_C(0x17caf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c24))),32),b=UINT32_C(0x10),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x66c24))),v,32); }
case UINT32_C(0x17cb6): { /* mov eax, dword ptr [0x66c24] */ tick(s,UINT32_C(0x17cb6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c24))),32)); }
case UINT32_C(0x17cbb): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x17cbb),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x17cc2): { /* push eax */ tick(s,UINT32_C(0x17cc2),1); push(s,s->r[0],32); }
case UINT32_C(0x17cc3): { /* push dword ptr [0x66c2c] */ tick(s,UINT32_C(0x17cc3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c2c))),32),32); }
case UINT32_C(0x17cc9): { /* call 0x2006c */ tick(s,UINT32_C(0x17cc9),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x17cce),32);s->ip=target;return; }
case UINT32_C(0x17cce): { /* add esp, 8 */ tick(s,UINT32_C(0x17cce),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17cd1): { /* mov dword ptr [0x66c2c], eax */ tick(s,UINT32_C(0x17cd1),5); wr(s,(sb(s,3)+(UINT32_C(0x66c2c))),s->r[0],32); }
case UINT32_C(0x17cd6): { /* ret  */ tick(s,UINT32_C(0x17cd6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17cd8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x17cd8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x17cdc): { /* mov edx, dword ptr [0x66c2c] */ tick(s,UINT32_C(0x17cdc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66c2c))),32)); }
case UINT32_C(0x17ce2): { /* mov eax, dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x17ce2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x17ce5): { /* ret  */ tick(s,UINT32_C(0x17ce5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17ce8): { /* call 0x17c94 */ tick(s,UINT32_C(0x17ce8),5); uint32_t target=UINT32_C(0x17c94);push(s,UINT32_C(0x17ced),32);s->ip=target;return; }
case UINT32_C(0x17ced): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x17ced),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x17cf1): { /* call 0x17d2c */ tick(s,UINT32_C(0x17cf1),5); uint32_t target=UINT32_C(0x17d2c);push(s,UINT32_C(0x17cf6),32);s->ip=target;return; }
case UINT32_C(0x17cf6): { /* add esp, 4 */ tick(s,UINT32_C(0x17cf6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17cf9): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x17cf9),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x17cfd): { /* mov dword ptr [edx*4 + 0x6da1c], eax */ tick(s,UINT32_C(0x17cfd),7); wr(s,(sb(s,3)+(UINT32_C(0x6da1c) + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x17d04): { /* cmp dword ptr [0x66c30], 0 */ tick(s,UINT32_C(0x17d04),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c30))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17d0b): { /* je 0x17d18 */ tick(s,UINT32_C(0x17d0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17d18);return;} }
case UINT32_C(0x17d0d): { /* mov dword ptr [0x66c30], 0 */ tick(s,UINT32_C(0x17d0d),10); wr(s,(sb(s,3)+(UINT32_C(0x66c30))),UINT32_C(0x0),32); }
case UINT32_C(0x17d17): { /* ret  */ tick(s,UINT32_C(0x17d17),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17d18): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x17d18),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x17d1c): { /* call 0x34104 */ tick(s,UINT32_C(0x17d1c),5); uint32_t target=UINT32_C(0x34104);push(s,UINT32_C(0x17d21),32);s->ip=target;return; }
case UINT32_C(0x17d21): { /* add esp, 4 */ tick(s,UINT32_C(0x17d21),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17d24): { /* jmp 0x34150 */ tick(s,UINT32_C(0x17d24),5); s->ip=UINT32_C(0x34150);return; }
case UINT32_C(0x17d2c): { /* push ebx */ tick(s,UINT32_C(0x17d2c),1); push(s,s->r[3],32); }
case UINT32_C(0x17d2d): { /* push esi */ tick(s,UINT32_C(0x17d2d),1); push(s,s->r[6],32); }
case UINT32_C(0x17d2e): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x17d2e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x17d32): { /* mov ebx, dword ptr [0x66c28] */ tick(s,UINT32_C(0x17d32),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66c28))),32)); }
case UINT32_C(0x17d38): { /* dec ebx */ tick(s,UINT32_C(0x17d38),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x17d39): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x17d39),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x17d3c): { /* jge 0x17d52 */ tick(s,UINT32_C(0x17d3c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x17d52);return;} }
case UINT32_C(0x17d3e): { /* cmp dword ptr [0x66c28], 0x100 */ tick(s,UINT32_C(0x17d3e),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c28))),32),b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x17d48): { /* jb 0x17d6c */ tick(s,UINT32_C(0x17d48),2); if((s->flags&CF)){s->ip=UINT32_C(0x17d6c);return;} }
case UINT32_C(0x17d4a): { /* mov eax, 1 */ tick(s,UINT32_C(0x17d4a),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x17d4f): { /* pop esi */ tick(s,UINT32_C(0x17d4f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17d50): { /* pop ebx */ tick(s,UINT32_C(0x17d50),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17d51): { /* ret  */ tick(s,UINT32_C(0x17d51),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17d52): { /* push esi */ tick(s,UINT32_C(0x17d52),1); push(s,s->r[6],32); }
case UINT32_C(0x17d53): { /* mov eax, dword ptr [0x66c2c] */ tick(s,UINT32_C(0x17d53),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c2c))),32)); }
case UINT32_C(0x17d58): { /* push dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x17d58),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32),32); }
case UINT32_C(0x17d5b): { /* call 0x4a050 */ tick(s,UINT32_C(0x17d5b),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x17d60),32);s->ip=target;return; }
case UINT32_C(0x17d60): { /* add esp, 8 */ tick(s,UINT32_C(0x17d60),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17d63): { /* test eax, eax */ tick(s,UINT32_C(0x17d63),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x17d65): { /* jne 0x17d38 */ tick(s,UINT32_C(0x17d65),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17d38);return;} }
case UINT32_C(0x17d67): { /* mov eax, ebx */ tick(s,UINT32_C(0x17d67),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x17d69): { /* pop esi */ tick(s,UINT32_C(0x17d69),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17d6a): { /* pop ebx */ tick(s,UINT32_C(0x17d6a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17d6b): { /* ret  */ tick(s,UINT32_C(0x17d6b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17d6c): { /* push esi */ tick(s,UINT32_C(0x17d6c),1); push(s,s->r[6],32); }
case UINT32_C(0x17d6d): { /* push esi */ tick(s,UINT32_C(0x17d6d),1); push(s,s->r[6],32); }
case UINT32_C(0x17d6e): { /* call 0x49de3 */ tick(s,UINT32_C(0x17d6e),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x17d73),32);s->ip=target;return; }
case UINT32_C(0x17d73): { /* add esp, 4 */ tick(s,UINT32_C(0x17d73),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17d76): { /* inc eax */ tick(s,UINT32_C(0x17d76),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x17d77): { /* push eax */ tick(s,UINT32_C(0x17d77),1); push(s,s->r[0],32); }
case UINT32_C(0x17d78): { /* call 0x20050 */ tick(s,UINT32_C(0x17d78),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x17d7d),32);s->ip=target;return; }
case UINT32_C(0x17d7d): { /* add esp, 4 */ tick(s,UINT32_C(0x17d7d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17d80): { /* push eax */ tick(s,UINT32_C(0x17d80),1); push(s,s->r[0],32); }
case UINT32_C(0x17d81): { /* call 0x49dff */ tick(s,UINT32_C(0x17d81),5); uint32_t target=UINT32_C(0x49dff);push(s,UINT32_C(0x17d86),32);s->ip=target;return; }
case UINT32_C(0x17d86): { /* mov edx, eax */ tick(s,UINT32_C(0x17d86),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x17d88): { /* add esp, 8 */ tick(s,UINT32_C(0x17d88),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17d8b): { /* mov ebx, dword ptr [0x66c28] */ tick(s,UINT32_C(0x17d8b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66c28))),32)); }
case UINT32_C(0x17d91): { /* mov eax, dword ptr [0x66c2c] */ tick(s,UINT32_C(0x17d91),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c2c))),32)); }
case UINT32_C(0x17d96): { /* mov dword ptr [eax + ebx*4], edx */ tick(s,UINT32_C(0x17d96),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),s->r[2],32); }
case UINT32_C(0x17d99): { /* mov edx, dword ptr [0x66c28] */ tick(s,UINT32_C(0x17d99),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66c28))),32)); }
case UINT32_C(0x17d9f): { /* mov eax, edx */ tick(s,UINT32_C(0x17d9f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x17da1): { /* inc edx */ tick(s,UINT32_C(0x17da1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x17da2): { /* mov dword ptr [0x66c28], edx */ tick(s,UINT32_C(0x17da2),6); wr(s,(sb(s,3)+(UINT32_C(0x66c28))),s->r[2],32); }
case UINT32_C(0x17da8): { /* pop esi */ tick(s,UINT32_C(0x17da8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17da9): { /* pop ebx */ tick(s,UINT32_C(0x17da9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17daa): { /* mov eax, eax */ tick(s,UINT32_C(0x17daa),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x17dac): { /* ret  */ tick(s,UINT32_C(0x17dac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17db0): { /* push edi */ tick(s,UINT32_C(0x17db0),1); push(s,s->r[7],32); }
case UINT32_C(0x17db1): { /* sub esp, 8 */ tick(s,UINT32_C(0x17db1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17db4): { /* mov eax, esi */ tick(s,UINT32_C(0x17db4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x17db6): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x17db6),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x17dba): { /* mov word ptr [esp], dx */ tick(s,UINT32_C(0x17dba),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17dbe): { /* mov edx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x17dbe),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x17dc2): { /* mov word ptr [esp + 2], dx */ tick(s,UINT32_C(0x17dc2),5); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17dc7): { /* mov edx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x17dc7),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x17dcb): { /* mov dword ptr [esp + 4], edx */ tick(s,UINT32_C(0x17dcb),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[2],32); }
case UINT32_C(0x17dcf): { /* mov edi, esi */ tick(s,UINT32_C(0x17dcf),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x17dd1): { /* mov esi, esp */ tick(s,UINT32_C(0x17dd1),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x17dd3): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17dd3),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17dd4): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17dd4),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17dd5): { /* add esp, 8 */ tick(s,UINT32_C(0x17dd5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17dd8): { /* pop edi */ tick(s,UINT32_C(0x17dd8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17dd9): { /* ret  */ tick(s,UINT32_C(0x17dd9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17ddc): { /* push esi */ tick(s,UINT32_C(0x17ddc),1); push(s,s->r[6],32); }
case UINT32_C(0x17ddd): { /* push edi */ tick(s,UINT32_C(0x17ddd),1); push(s,s->r[7],32); }
case UINT32_C(0x17dde): { /* push 0xe */ tick(s,UINT32_C(0x17dde),2); push(s,UINT32_C(0xe),32); }
case UINT32_C(0x17de0): { /* call 0x20050 */ tick(s,UINT32_C(0x17de0),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x17de5),32);s->ip=target;return; }
case UINT32_C(0x17de5): { /* add esp, 4 */ tick(s,UINT32_C(0x17de5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17de8): { /* mov edi, eax */ tick(s,UINT32_C(0x17de8),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x17dea): { /* lea esi, [esp + 0xc] */ tick(s,UINT32_C(0x17dea),4); s->r[6]=((UINT32_C(0xc) + s->r[4])); }
case UINT32_C(0x17dee): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17dee),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17def): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17def),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17df0): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x17df0),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x17df2): { /* mov edx, dword ptr [0x66c34] */ tick(s,UINT32_C(0x17df2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66c34))),32)); }
case UINT32_C(0x17df8): { /* mov dword ptr [eax + 0xa], edx */ tick(s,UINT32_C(0x17df8),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),s->r[2],32); }
case UINT32_C(0x17dfb): { /* mov dword ptr [0x66c34], eax */ tick(s,UINT32_C(0x17dfb),5); wr(s,(sb(s,3)+(UINT32_C(0x66c34))),s->r[0],32); }
case UINT32_C(0x17e00): { /* pop edi */ tick(s,UINT32_C(0x17e00),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17e01): { /* pop esi */ tick(s,UINT32_C(0x17e01),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x17e02): { /* ret  */ tick(s,UINT32_C(0x17e02),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17e04): { /* push ebx */ tick(s,UINT32_C(0x17e04),1); push(s,s->r[3],32); }
case UINT32_C(0x17e05): { /* push edi */ tick(s,UINT32_C(0x17e05),1); push(s,s->r[7],32); }
case UINT32_C(0x17e06): { /* sub esp, 8 */ tick(s,UINT32_C(0x17e06),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17e09): { /* mov ebx, esi */ tick(s,UINT32_C(0x17e09),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x17e0b): { /* mov eax, dword ptr [0x66c34] */ tick(s,UINT32_C(0x17e0b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c34))),32)); }
case UINT32_C(0x17e10): { /* mov edi, esp */ tick(s,UINT32_C(0x17e10),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x17e12): { /* mov esi, eax */ tick(s,UINT32_C(0x17e12),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x17e14): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17e14),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17e15): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17e15),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17e16): { /* mov edx, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x17e16),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x17e19): { /* mov dword ptr [0x66c34], edx */ tick(s,UINT32_C(0x17e19),6); wr(s,(sb(s,3)+(UINT32_C(0x66c34))),s->r[2],32); }
case UINT32_C(0x17e1f): { /* push eax */ tick(s,UINT32_C(0x17e1f),1); push(s,s->r[0],32); }
case UINT32_C(0x17e20): { /* call 0x2008c */ tick(s,UINT32_C(0x17e20),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x17e25),32);s->ip=target;return; }
case UINT32_C(0x17e25): { /* add esp, 4 */ tick(s,UINT32_C(0x17e25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17e28): { /* mov edi, ebx */ tick(s,UINT32_C(0x17e28),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x17e2a): { /* mov esi, esp */ tick(s,UINT32_C(0x17e2a),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x17e2c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17e2c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17e2d): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x17e2d),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x17e2e): { /* mov eax, ebx */ tick(s,UINT32_C(0x17e2e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x17e30): { /* add esp, 8 */ tick(s,UINT32_C(0x17e30),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17e33): { /* pop edi */ tick(s,UINT32_C(0x17e33),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x17e34): { /* pop ebx */ tick(s,UINT32_C(0x17e34),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x17e35): { /* ret  */ tick(s,UINT32_C(0x17e35),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17e38): { /* cmp byte ptr [0x6f488], 0xa */ tick(s,UINT32_C(0x17e38),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f488))),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x17e3f): { /* jne 0x17e4a */ tick(s,UINT32_C(0x17e3f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x17e4a);return;} }
case UINT32_C(0x17e41): { /* cmp dword ptr [0x66c34], 0 */ tick(s,UINT32_C(0x17e41),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66c34))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x17e48): { /* je 0x17e4d */ tick(s,UINT32_C(0x17e48),2); if((s->flags&ZF)){s->ip=UINT32_C(0x17e4d);return;} }
case UINT32_C(0x17e4a): { /* mov al, 1 */ tick(s,UINT32_C(0x17e4a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17e4c): { /* ret  */ tick(s,UINT32_C(0x17e4c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17e4d): { /* xor al, al */ tick(s,UINT32_C(0x17e4d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x17e4f): { /* ret  */ tick(s,UINT32_C(0x17e4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x17e50): { /* jmp 0x315c4 */ tick(s,UINT32_C(0x17e50),5); s->ip=UINT32_C(0x315c4);return; }
case UINT32_C(0x17e58): { /* push 0x60740 */ tick(s,UINT32_C(0x17e58),5); push(s,UINT32_C(0x60740),32); }
case UINT32_C(0x17e5d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17e5d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17e62),32);s->ip=target;return; }
case UINT32_C(0x17e62): { /* add esp, 4 */ tick(s,UINT32_C(0x17e62),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17e65): { /* mov word ptr [0x6d942], ax */ tick(s,UINT32_C(0x17e65),6); wr(s,(sb(s,3)+(UINT32_C(0x6d942))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e6b): { /* mov word ptr [0x6d940], ax */ tick(s,UINT32_C(0x17e6b),6); wr(s,(sb(s,3)+(UINT32_C(0x6d940))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e71): { /* mov word ptr [0x6d93e], ax */ tick(s,UINT32_C(0x17e71),6); wr(s,(sb(s,3)+(UINT32_C(0x6d93e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e77): { /* mov word ptr [0x6d954], ax */ tick(s,UINT32_C(0x17e77),6); wr(s,(sb(s,3)+(UINT32_C(0x6d954))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e7d): { /* mov word ptr [0x6d93c], ax */ tick(s,UINT32_C(0x17e7d),6); wr(s,(sb(s,3)+(UINT32_C(0x6d93c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e83): { /* mov word ptr [0x6d93a], ax */ tick(s,UINT32_C(0x17e83),6); wr(s,(sb(s,3)+(UINT32_C(0x6d93a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e89): { /* mov word ptr [0x6d938], ax */ tick(s,UINT32_C(0x17e89),6); wr(s,(sb(s,3)+(UINT32_C(0x6d938))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e8f): { /* mov word ptr [0x6d936], ax */ tick(s,UINT32_C(0x17e8f),6); wr(s,(sb(s,3)+(UINT32_C(0x6d936))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e95): { /* mov word ptr [0x6d934], ax */ tick(s,UINT32_C(0x17e95),6); wr(s,(sb(s,3)+(UINT32_C(0x6d934))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17e9b): { /* mov word ptr [0x6d932], ax */ tick(s,UINT32_C(0x17e9b),6); wr(s,(sb(s,3)+(UINT32_C(0x6d932))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17ea1): { /* mov word ptr [0x6d930], ax */ tick(s,UINT32_C(0x17ea1),6); wr(s,(sb(s,3)+(UINT32_C(0x6d930))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17ea7): { /* push 0x60754 */ tick(s,UINT32_C(0x17ea7),5); push(s,UINT32_C(0x60754),32); }
case UINT32_C(0x17eac): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17eac),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17eb1),32);s->ip=target;return; }
case UINT32_C(0x17eb1): { /* add esp, 4 */ tick(s,UINT32_C(0x17eb1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17eb4): { /* mov word ptr [0x6d944], ax */ tick(s,UINT32_C(0x17eb4),6); wr(s,(sb(s,3)+(UINT32_C(0x6d944))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17eba): { /* mov ax, word ptr [0x66c14] */ tick(s,UINT32_C(0x17eba),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66c14))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x17ec0): { /* mov word ptr [0x6d946], ax */ tick(s,UINT32_C(0x17ec0),6); wr(s,(sb(s,3)+(UINT32_C(0x6d946))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17ec6): { /* mov word ptr [0x6d948], ax */ tick(s,UINT32_C(0x17ec6),6); wr(s,(sb(s,3)+(UINT32_C(0x6d948))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17ecc): { /* push 0x60764 */ tick(s,UINT32_C(0x17ecc),5); push(s,UINT32_C(0x60764),32); }
case UINT32_C(0x17ed1): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17ed1),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17ed6),32);s->ip=target;return; }
case UINT32_C(0x17ed6): { /* add esp, 4 */ tick(s,UINT32_C(0x17ed6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17ed9): { /* mov word ptr [0x6d94a], ax */ tick(s,UINT32_C(0x17ed9),6); wr(s,(sb(s,3)+(UINT32_C(0x6d94a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17edf): { /* push 0x60774 */ tick(s,UINT32_C(0x17edf),5); push(s,UINT32_C(0x60774),32); }
case UINT32_C(0x17ee4): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17ee4),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17ee9),32);s->ip=target;return; }
case UINT32_C(0x17ee9): { /* add esp, 4 */ tick(s,UINT32_C(0x17ee9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17eec): { /* mov word ptr [0x6d94c], ax */ tick(s,UINT32_C(0x17eec),6); wr(s,(sb(s,3)+(UINT32_C(0x6d94c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17ef2): { /* push 0x60780 */ tick(s,UINT32_C(0x17ef2),5); push(s,UINT32_C(0x60780),32); }
case UINT32_C(0x17ef7): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17ef7),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17efc),32);s->ip=target;return; }
case UINT32_C(0x17efc): { /* add esp, 4 */ tick(s,UINT32_C(0x17efc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17eff): { /* mov word ptr [0x6d94e], ax */ tick(s,UINT32_C(0x17eff),6); wr(s,(sb(s,3)+(UINT32_C(0x6d94e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f05): { /* push 0x60788 */ tick(s,UINT32_C(0x17f05),5); push(s,UINT32_C(0x60788),32); }
case UINT32_C(0x17f0a): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17f0a),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17f0f),32);s->ip=target;return; }
case UINT32_C(0x17f0f): { /* add esp, 4 */ tick(s,UINT32_C(0x17f0f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f12): { /* mov word ptr [0x6d950], ax */ tick(s,UINT32_C(0x17f12),6); wr(s,(sb(s,3)+(UINT32_C(0x6d950))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f18): { /* push 0x60790 */ tick(s,UINT32_C(0x17f18),5); push(s,UINT32_C(0x60790),32); }
case UINT32_C(0x17f1d): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17f1d),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17f22),32);s->ip=target;return; }
case UINT32_C(0x17f22): { /* add esp, 4 */ tick(s,UINT32_C(0x17f22),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f25): { /* mov word ptr [0x6d952], ax */ tick(s,UINT32_C(0x17f25),6); wr(s,(sb(s,3)+(UINT32_C(0x6d952))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f2b): { /* push 0x60798 */ tick(s,UINT32_C(0x17f2b),5); push(s,UINT32_C(0x60798),32); }
case UINT32_C(0x17f30): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17f30),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17f35),32);s->ip=target;return; }
case UINT32_C(0x17f35): { /* add esp, 4 */ tick(s,UINT32_C(0x17f35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f38): { /* mov word ptr [0x6d956], ax */ tick(s,UINT32_C(0x17f38),6); wr(s,(sb(s,3)+(UINT32_C(0x6d956))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f3e): { /* push 0x607a0 */ tick(s,UINT32_C(0x17f3e),5); push(s,UINT32_C(0x607a0),32); }
case UINT32_C(0x17f43): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17f43),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17f48),32);s->ip=target;return; }
case UINT32_C(0x17f48): { /* add esp, 4 */ tick(s,UINT32_C(0x17f48),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f4b): { /* mov word ptr [0x6d958], ax */ tick(s,UINT32_C(0x17f4b),6); wr(s,(sb(s,3)+(UINT32_C(0x6d958))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f51): { /* push 0x60740 */ tick(s,UINT32_C(0x17f51),5); push(s,UINT32_C(0x60740),32); }
case UINT32_C(0x17f56): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17f56),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17f5b),32);s->ip=target;return; }
case UINT32_C(0x17f5b): { /* add esp, 4 */ tick(s,UINT32_C(0x17f5b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f5e): { /* mov word ptr [0x6d95a], ax */ tick(s,UINT32_C(0x17f5e),6); wr(s,(sb(s,3)+(UINT32_C(0x6d95a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f64): { /* push 0x607ac */ tick(s,UINT32_C(0x17f64),5); push(s,UINT32_C(0x607ac),32); }
case UINT32_C(0x17f69): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17f69),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17f6e),32);s->ip=target;return; }
case UINT32_C(0x17f6e): { /* add esp, 4 */ tick(s,UINT32_C(0x17f6e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f71): { /* mov word ptr [0x6d95c], ax */ tick(s,UINT32_C(0x17f71),6); wr(s,(sb(s,3)+(UINT32_C(0x6d95c))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f77): { /* push 0x607b0 */ tick(s,UINT32_C(0x17f77),5); push(s,UINT32_C(0x607b0),32); }
case UINT32_C(0x17f7c): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17f7c),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17f81),32);s->ip=target;return; }
case UINT32_C(0x17f81): { /* add esp, 4 */ tick(s,UINT32_C(0x17f81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f84): { /* mov word ptr [0x6d95e], ax */ tick(s,UINT32_C(0x17f84),6); wr(s,(sb(s,3)+(UINT32_C(0x6d95e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f8a): { /* push 0x607b4 */ tick(s,UINT32_C(0x17f8a),5); push(s,UINT32_C(0x607b4),32); }
case UINT32_C(0x17f8f): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17f8f),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17f94),32);s->ip=target;return; }
case UINT32_C(0x17f94): { /* add esp, 4 */ tick(s,UINT32_C(0x17f94),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17f97): { /* mov word ptr [0x6d960], ax */ tick(s,UINT32_C(0x17f97),6); wr(s,(sb(s,3)+(UINT32_C(0x6d960))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17f9d): { /* push 0x607b8 */ tick(s,UINT32_C(0x17f9d),5); push(s,UINT32_C(0x607b8),32); }
case UINT32_C(0x17fa2): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17fa2),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17fa7),32);s->ip=target;return; }
case UINT32_C(0x17fa7): { /* add esp, 4 */ tick(s,UINT32_C(0x17fa7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17faa): { /* mov word ptr [0x6d962], ax */ tick(s,UINT32_C(0x17faa),6); wr(s,(sb(s,3)+(UINT32_C(0x6d962))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17fb0): { /* push 0x607bc */ tick(s,UINT32_C(0x17fb0),5); push(s,UINT32_C(0x607bc),32); }
case UINT32_C(0x17fb5): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17fb5),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17fba),32);s->ip=target;return; }
case UINT32_C(0x17fba): { /* add esp, 4 */ tick(s,UINT32_C(0x17fba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17fbd): { /* mov word ptr [0x6d964], ax */ tick(s,UINT32_C(0x17fbd),6); wr(s,(sb(s,3)+(UINT32_C(0x6d964))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17fc3): { /* push 0x607c0 */ tick(s,UINT32_C(0x17fc3),5); push(s,UINT32_C(0x607c0),32); }
case UINT32_C(0x17fc8): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17fc8),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17fcd),32);s->ip=target;return; }
case UINT32_C(0x17fcd): { /* add esp, 4 */ tick(s,UINT32_C(0x17fcd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17fd0): { /* mov word ptr [0x6d966], ax */ tick(s,UINT32_C(0x17fd0),6); wr(s,(sb(s,3)+(UINT32_C(0x6d966))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17fd6): { /* push 0x607c4 */ tick(s,UINT32_C(0x17fd6),5); push(s,UINT32_C(0x607c4),32); }
case UINT32_C(0x17fdb): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17fdb),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17fe0),32);s->ip=target;return; }
case UINT32_C(0x17fe0): { /* add esp, 4 */ tick(s,UINT32_C(0x17fe0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17fe3): { /* mov word ptr [0x6d968], ax */ tick(s,UINT32_C(0x17fe3),6); wr(s,(sb(s,3)+(UINT32_C(0x6d968))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17fe9): { /* push 0x607c8 */ tick(s,UINT32_C(0x17fe9),5); push(s,UINT32_C(0x607c8),32); }
case UINT32_C(0x17fee): { /* call 0x15ad8 */ tick(s,UINT32_C(0x17fee),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x17ff3),32);s->ip=target;return; }
case UINT32_C(0x17ff3): { /* add esp, 4 */ tick(s,UINT32_C(0x17ff3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x17ff6): { /* mov word ptr [0x6d96a], ax */ tick(s,UINT32_C(0x17ff6),6); wr(s,(sb(s,3)+(UINT32_C(0x6d96a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x17ffc): { /* push 0x607cc */ tick(s,UINT32_C(0x17ffc),5); push(s,UINT32_C(0x607cc),32); }
s->ip=UINT32_C(0x18001);return;
default: fail(s,"untranslated instruction address"); }}
