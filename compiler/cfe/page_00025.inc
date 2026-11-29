static void page_25(CPU *s) { switch(s->ip) {
case UINT32_C(0x25001): { /* mov dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x25001),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x25008): { /* jmp 0x24fe1 */ tick(s,UINT32_C(0x25008),2); s->ip=UINT32_C(0x24fe1);return; }
case UINT32_C(0x2500a): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x2500a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x2500d): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x2500d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x25010): { /* mov dword ptr [esi + 0xa], eax */ tick(s,UINT32_C(0x25010),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),s->r[0],32); }
case UINT32_C(0x25013): { /* jmp 0x24fe1 */ tick(s,UINT32_C(0x25013),2); s->ip=UINT32_C(0x24fe1);return; }
case UINT32_C(0x25015): { /* cmp dword ptr [esi + 0xa], 0 */ tick(s,UINT32_C(0x25015),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25019): { /* je 0x25030 */ tick(s,UINT32_C(0x25019),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25030);return;} }
case UINT32_C(0x2501b): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x2501b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x2501e): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x2501e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x25021): { /* call 0x16a54 */ tick(s,UINT32_C(0x25021),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x25026),32);s->ip=target;return; }
case UINT32_C(0x25026): { /* add esp, 4 */ tick(s,UINT32_C(0x25026),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25029): { /* mov ebx, eax */ tick(s,UINT32_C(0x25029),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2502b): { /* jmp 0x24ef2 */ tick(s,UINT32_C(0x2502b),5); s->ip=UINT32_C(0x24ef2);return; }
case UINT32_C(0x25030): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25030),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x25033): { /* call 0x16a54 */ tick(s,UINT32_C(0x25033),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x25038),32);s->ip=target;return; }
case UINT32_C(0x25038): { /* add esp, 4 */ tick(s,UINT32_C(0x25038),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2503b): { /* mov ebx, eax */ tick(s,UINT32_C(0x2503b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2503d): { /* mov byte ptr [esp + 0x10], 1 */ tick(s,UINT32_C(0x2503d),5); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x25042): { /* jmp 0x24ef2 */ tick(s,UINT32_C(0x25042),5); s->ip=UINT32_C(0x24ef2);return; }
case UINT32_C(0x25047): { /* mov dword ptr [esi + 1], 0 */ tick(s,UINT32_C(0x25047),7); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),UINT32_C(0x0),32); }
case UINT32_C(0x2504e): { /* pop esi */ tick(s,UINT32_C(0x2504e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2504f): { /* pop ebx */ tick(s,UINT32_C(0x2504f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25050): { /* ret  */ tick(s,UINT32_C(0x25050),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25054): { /* push ebx */ tick(s,UINT32_C(0x25054),1); push(s,s->r[3],32); }
case UINT32_C(0x25055): { /* push esi */ tick(s,UINT32_C(0x25055),1); push(s,s->r[6],32); }
case UINT32_C(0x25056): { /* call 0x24964 */ tick(s,UINT32_C(0x25056),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x2505b),32);s->ip=target;return; }
case UINT32_C(0x2505b): { /* test al, al */ tick(s,UINT32_C(0x2505b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2505d): { /* jne 0x2504e */ tick(s,UINT32_C(0x2505d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x2505f): { /* call 0x248f8 */ tick(s,UINT32_C(0x2505f),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x25064),32);s->ip=target;return; }
case UINT32_C(0x25064): { /* imul eax, eax, 0x12 */ tick(s,UINT32_C(0x25064),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x25067): { /* mov ebx, dword ptr [0x6790c] */ tick(s,UINT32_C(0x25067),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x2506d): { /* add ebx, eax */ tick(s,UINT32_C(0x2506d),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x2506f): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x2506f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25073): { /* je 0x25084 */ tick(s,UINT32_C(0x25073),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25084);return;} }
case UINT32_C(0x25075): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x25075),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2507a): { /* je 0x25084 */ tick(s,UINT32_C(0x2507a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25084);return;} }
case UINT32_C(0x2507c): { /* mov byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x2507c),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x25081): { /* dec dword ptr [ebx + 1] */ tick(s,UINT32_C(0x25081),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),v,32); }
case UINT32_C(0x25084): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x25084),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25088): { /* jne 0x2504e */ tick(s,UINT32_C(0x25088),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x2508a): { /* call 0x24900 */ tick(s,UINT32_C(0x2508a),5); uint32_t target=UINT32_C(0x24900);push(s,UINT32_C(0x2508f),32);s->ip=target;return; }
case UINT32_C(0x2508f): { /* sub ebx, 0x12 */ tick(s,UINT32_C(0x2508f),3); uint32_t a=s->r[3],b=UINT32_C(0x12),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x25092): { /* call 0x24964 */ tick(s,UINT32_C(0x25092),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x25097),32);s->ip=target;return; }
case UINT32_C(0x25097): { /* test al, al */ tick(s,UINT32_C(0x25097),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25099): { /* jne 0x2504e */ tick(s,UINT32_C(0x25099),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x2509b): { /* mov esi, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x2509b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x2509e): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x2509e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x250a1): { /* cmp ax, 7 */ tick(s,UINT32_C(0x250a1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x250a5): { /* jb 0x250b6 */ tick(s,UINT32_C(0x250a5),2); if((s->flags&CF)){s->ip=UINT32_C(0x250b6);return;} }
case UINT32_C(0x250a7): { /* jbe 0x2504e */ tick(s,UINT32_C(0x250a7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x250a9): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x250a9),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x250ad): { /* jb 0x251f7 */ tick(s,UINT32_C(0x250ad),6); if((s->flags&CF)){s->ip=UINT32_C(0x251f7);return;} }
case UINT32_C(0x250b3): { /* pop esi */ tick(s,UINT32_C(0x250b3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x250b4): { /* pop ebx */ tick(s,UINT32_C(0x250b4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x250b5): { /* ret  */ tick(s,UINT32_C(0x250b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x250b6): { /* cmp ax, 4 */ tick(s,UINT32_C(0x250b6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x250ba): { /* jb 0x2504e */ tick(s,UINT32_C(0x250ba),2); if((s->flags&CF)){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x250bc): { /* ja 0x2504e */ tick(s,UINT32_C(0x250bc),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x250be): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x250be),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x250c3): { /* jne 0x251a4 */ tick(s,UINT32_C(0x250c3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x251a4);return;} }
case UINT32_C(0x250c9): { /* cmp dword ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x250c9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x250cd): { /* jbe 0x250fb */ tick(s,UINT32_C(0x250cd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x250fb);return;} }
case UINT32_C(0x250cf): { /* dec dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x250cf),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),v,32); }
case UINT32_C(0x250d2): { /* cmp dword ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x250d2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x250d6): { /* jbe 0x250fb */ tick(s,UINT32_C(0x250d6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x250fb);return;} }
case UINT32_C(0x250d8): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x250d8),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x250e2): { /* push 0 */ tick(s,UINT32_C(0x250e2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x250e4): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x250e4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x250e7): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x250e7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x250ea): { /* call 0x16a54 */ tick(s,UINT32_C(0x250ea),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x250ef),32);s->ip=target;return; }
case UINT32_C(0x250ef): { /* add esp, 4 */ tick(s,UINT32_C(0x250ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x250f2): { /* push eax */ tick(s,UINT32_C(0x250f2),1); push(s,s->r[0],32); }
case UINT32_C(0x250f3): { /* call 0x24eec */ tick(s,UINT32_C(0x250f3),5); uint32_t target=UINT32_C(0x24eec);push(s,UINT32_C(0x250f8),32);s->ip=target;return; }
case UINT32_C(0x250f8): { /* add esp, 8 */ tick(s,UINT32_C(0x250f8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x250fb): { /* cmp dword ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x250fb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x250ff): { /* jne 0x2504e */ tick(s,UINT32_C(0x250ff),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x25105): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x25105),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25109): { /* je 0x2515d */ tick(s,UINT32_C(0x25109),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2515d);return;} }
case UINT32_C(0x2510b): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x2510b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x2510e): { /* cmp dword ptr [eax + 6], 0 */ tick(s,UINT32_C(0x2510e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25112): { /* jne 0x2513d */ tick(s,UINT32_C(0x25112),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2513d);return;} }
case UINT32_C(0x25114): { /* inc dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x25114),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),v,32); }
case UINT32_C(0x25117): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x25117),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x25121): { /* push 0 */ tick(s,UINT32_C(0x25121),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x25123): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x25123),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x25126): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x25126),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x25129): { /* call 0x16a54 */ tick(s,UINT32_C(0x25129),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2512e),32);s->ip=target;return; }
case UINT32_C(0x2512e): { /* add esp, 4 */ tick(s,UINT32_C(0x2512e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25131): { /* push eax */ tick(s,UINT32_C(0x25131),1); push(s,s->r[0],32); }
case UINT32_C(0x25132): { /* call 0x24eec */ tick(s,UINT32_C(0x25132),5); uint32_t target=UINT32_C(0x24eec);push(s,UINT32_C(0x25137),32);s->ip=target;return; }
case UINT32_C(0x25137): { /* add esp, 8 */ tick(s,UINT32_C(0x25137),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2513a): { /* pop esi */ tick(s,UINT32_C(0x2513a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2513b): { /* pop ebx */ tick(s,UINT32_C(0x2513b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2513c): { /* ret  */ tick(s,UINT32_C(0x2513c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2513d): { /* mov byte ptr [ebx + 9], 1 */ tick(s,UINT32_C(0x2513d),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x25141): { /* push 1 */ tick(s,UINT32_C(0x25141),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x25143): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x25143),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x25146): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x25146),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x25149): { /* call 0x16a54 */ tick(s,UINT32_C(0x25149),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x2514e),32);s->ip=target;return; }
case UINT32_C(0x2514e): { /* add esp, 4 */ tick(s,UINT32_C(0x2514e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25151): { /* push eax */ tick(s,UINT32_C(0x25151),1); push(s,s->r[0],32); }
case UINT32_C(0x25152): { /* call 0x24eec */ tick(s,UINT32_C(0x25152),5); uint32_t target=UINT32_C(0x24eec);push(s,UINT32_C(0x25157),32);s->ip=target;return; }
case UINT32_C(0x25157): { /* add esp, 8 */ tick(s,UINT32_C(0x25157),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2515a): { /* pop esi */ tick(s,UINT32_C(0x2515a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2515b): { /* pop ebx */ tick(s,UINT32_C(0x2515b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2515c): { /* ret  */ tick(s,UINT32_C(0x2515c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2515d): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x2515d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x25160): { /* cmp dword ptr [eax + 6], 0 */ tick(s,UINT32_C(0x25160),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25164): { /* jne 0x25188 */ tick(s,UINT32_C(0x25164),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25188);return;} }
case UINT32_C(0x25166): { /* inc dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x25166),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),v,32); }
case UINT32_C(0x25169): { /* movsx eax, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x25169),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),8)); }
case UINT32_C(0x2516d): { /* push eax */ tick(s,UINT32_C(0x2516d),1); push(s,s->r[0],32); }
case UINT32_C(0x2516e): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x2516e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x25171): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x25171),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x25174): { /* call 0x16a54 */ tick(s,UINT32_C(0x25174),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x25179),32);s->ip=target;return; }
case UINT32_C(0x25179): { /* add esp, 4 */ tick(s,UINT32_C(0x25179),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2517c): { /* push eax */ tick(s,UINT32_C(0x2517c),1); push(s,s->r[0],32); }
case UINT32_C(0x2517d): { /* call 0x24eec */ tick(s,UINT32_C(0x2517d),5); uint32_t target=UINT32_C(0x24eec);push(s,UINT32_C(0x25182),32);s->ip=target;return; }
case UINT32_C(0x25182): { /* add esp, 8 */ tick(s,UINT32_C(0x25182),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25185): { /* pop esi */ tick(s,UINT32_C(0x25185),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25186): { /* pop ebx */ tick(s,UINT32_C(0x25186),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25187): { /* ret  */ tick(s,UINT32_C(0x25187),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25188): { /* call 0x24a08 */ tick(s,UINT32_C(0x25188),5); uint32_t target=UINT32_C(0x24a08);push(s,UINT32_C(0x2518d),32);s->ip=target;return; }
case UINT32_C(0x2518d): { /* push 0 */ tick(s,UINT32_C(0x2518d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x2518f): { /* call 0x25054 */ tick(s,UINT32_C(0x2518f),5); uint32_t target=UINT32_C(0x25054);push(s,UINT32_C(0x25194),32);s->ip=target;return; }
case UINT32_C(0x25194): { /* add esp, 4 */ tick(s,UINT32_C(0x25194),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25197): { /* mov dword ptr [0x67914], 0 */ tick(s,UINT32_C(0x25197),10); wr(s,(sb(s,3)+(UINT32_C(0x67914))),UINT32_C(0x0),32); }
case UINT32_C(0x251a1): { /* pop esi */ tick(s,UINT32_C(0x251a1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x251a2): { /* pop ebx */ tick(s,UINT32_C(0x251a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x251a3): { /* ret  */ tick(s,UINT32_C(0x251a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x251a4): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x251a4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x251a8): { /* jle 0x251b2 */ tick(s,UINT32_C(0x251a8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x251b2);return;} }
case UINT32_C(0x251aa): { /* mov byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x251aa),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x251af): { /* dec dword ptr [ebx + 1] */ tick(s,UINT32_C(0x251af),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),v,32); }
case UINT32_C(0x251b2): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x251b2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x251b6): { /* jne 0x2504e */ tick(s,UINT32_C(0x251b6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x251bc): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x251bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x251bf): { /* cmp dword ptr [eax + 6], 0 */ tick(s,UINT32_C(0x251bf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x251c3): { /* jne 0x251e4 */ tick(s,UINT32_C(0x251c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x251e4);return;} }
case UINT32_C(0x251c5): { /* push 0 */ tick(s,UINT32_C(0x251c5),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x251c7): { /* call 0x25358 */ tick(s,UINT32_C(0x251c7),5); uint32_t target=UINT32_C(0x25358);push(s,UINT32_C(0x251cc),32);s->ip=target;return; }
case UINT32_C(0x251cc): { /* add esp, 4 */ tick(s,UINT32_C(0x251cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x251cf): { /* test al, al */ tick(s,UINT32_C(0x251cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x251d1): { /* je 0x251d6 */ tick(s,UINT32_C(0x251d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x251d6);return;} }
case UINT32_C(0x251d3): { /* dec dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x251d3),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),v,32); }
case UINT32_C(0x251d6): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x251d6),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x251d9): { /* push dword ptr [ebx + 5] */ tick(s,UINT32_C(0x251d9),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32),32); }
case UINT32_C(0x251dc): { /* call 0x179b8 */ tick(s,UINT32_C(0x251dc),5); uint32_t target=UINT32_C(0x179b8);push(s,UINT32_C(0x251e1),32);s->ip=target;return; }
case UINT32_C(0x251e1): { /* add esp, 8 */ tick(s,UINT32_C(0x251e1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x251e4): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x251e4),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x251e9): { /* push eax */ tick(s,UINT32_C(0x251e9),1); push(s,s->r[0],32); }
case UINT32_C(0x251ea): { /* call 0x24d84 */ tick(s,UINT32_C(0x251ea),5); uint32_t target=UINT32_C(0x24d84);push(s,UINT32_C(0x251ef),32);s->ip=target;return; }
case UINT32_C(0x251ef): { /* add esp, 4 */ tick(s,UINT32_C(0x251ef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x251f2): { /* jmp 0x25056 */ tick(s,UINT32_C(0x251f2),5); s->ip=UINT32_C(0x25056);return; }
case UINT32_C(0x251f7): { /* cmp byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x251f7),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x251fc): { /* jne 0x252a3 */ tick(s,UINT32_C(0x251fc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x252a3);return;} }
case UINT32_C(0x25202): { /* cmp dword ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x25202),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25206): { /* je 0x25225 */ tick(s,UINT32_C(0x25206),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25225);return;} }
case UINT32_C(0x25208): { /* call 0x24a4c */ tick(s,UINT32_C(0x25208),5); uint32_t target=UINT32_C(0x24a4c);push(s,UINT32_C(0x2520d),32);s->ip=target;return; }
case UINT32_C(0x2520d): { /* cmp word ptr [esi], 9 */ tick(s,UINT32_C(0x2520d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x25211): { /* jne 0x2521c */ tick(s,UINT32_C(0x25211),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2521c);return;} }
case UINT32_C(0x25213): { /* mov dword ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x25213),7); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x2521a): { /* jmp 0x25225 */ tick(s,UINT32_C(0x2521a),2); s->ip=UINT32_C(0x25225);return; }
case UINT32_C(0x2521c): { /* mov eax, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x2521c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x2521f): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x2521f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x25222): { /* mov dword ptr [ebx + 0xa], eax */ tick(s,UINT32_C(0x25222),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),s->r[0],32); }
case UINT32_C(0x25225): { /* cmp dword ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x25225),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25229): { /* je 0x2523c */ tick(s,UINT32_C(0x25229),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2523c);return;} }
case UINT32_C(0x2522b): { /* mov eax, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x2522b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x2522e): { /* cmp word ptr [eax + 4], 0 */ tick(s,UINT32_C(0x2522e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x25233): { /* jne 0x2523c */ tick(s,UINT32_C(0x25233),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2523c);return;} }
case UINT32_C(0x25235): { /* call 0x24a4c */ tick(s,UINT32_C(0x25235),5); uint32_t target=UINT32_C(0x24a4c);push(s,UINT32_C(0x2523a),32);s->ip=target;return; }
case UINT32_C(0x2523a): { /* jmp 0x2521c */ tick(s,UINT32_C(0x2523a),2); s->ip=UINT32_C(0x2521c);return; }
case UINT32_C(0x2523c): { /* cmp dword ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x2523c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25240): { /* je 0x25261 */ tick(s,UINT32_C(0x25240),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25261);return;} }
case UINT32_C(0x25242): { /* movsx eax, byte ptr [ebx + 9] */ tick(s,UINT32_C(0x25242),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),8)); }
case UINT32_C(0x25246): { /* push eax */ tick(s,UINT32_C(0x25246),1); push(s,s->r[0],32); }
case UINT32_C(0x25247): { /* mov eax, dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x25247),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32)); }
case UINT32_C(0x2524a): { /* push dword ptr [eax + 6] */ tick(s,UINT32_C(0x2524a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),32); }
case UINT32_C(0x2524d): { /* call 0x16a54 */ tick(s,UINT32_C(0x2524d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x25252),32);s->ip=target;return; }
case UINT32_C(0x25252): { /* add esp, 4 */ tick(s,UINT32_C(0x25252),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25255): { /* push eax */ tick(s,UINT32_C(0x25255),1); push(s,s->r[0],32); }
case UINT32_C(0x25256): { /* call 0x24eec */ tick(s,UINT32_C(0x25256),5); uint32_t target=UINT32_C(0x24eec);push(s,UINT32_C(0x2525b),32);s->ip=target;return; }
case UINT32_C(0x2525b): { /* add esp, 8 */ tick(s,UINT32_C(0x2525b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2525e): { /* pop esi */ tick(s,UINT32_C(0x2525e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2525f): { /* pop ebx */ tick(s,UINT32_C(0x2525f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25260): { /* ret  */ tick(s,UINT32_C(0x25260),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25261): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x25261),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25265): { /* jne 0x2527f */ tick(s,UINT32_C(0x25265),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2527f);return;} }
case UINT32_C(0x25267): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x25267),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x2526c): { /* push eax */ tick(s,UINT32_C(0x2526c),1); push(s,s->r[0],32); }
case UINT32_C(0x2526d): { /* call 0x24d84 */ tick(s,UINT32_C(0x2526d),5); uint32_t target=UINT32_C(0x24d84);push(s,UINT32_C(0x25272),32);s->ip=target;return; }
case UINT32_C(0x25272): { /* add esp, 4 */ tick(s,UINT32_C(0x25272),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25275): { /* mov byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x25275),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x2527a): { /* jmp 0x25056 */ tick(s,UINT32_C(0x2527a),5); s->ip=UINT32_C(0x25056);return; }
case UINT32_C(0x2527f): { /* mov byte ptr [ebx + 9], 1 */ tick(s,UINT32_C(0x2527f),4); wr(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x25283): { /* mov eax, dword ptr [ebx + 5] */ tick(s,UINT32_C(0x25283),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[3])),32)); }
case UINT32_C(0x25286): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x25286),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x25289): { /* mov dword ptr [ebx + 0xa], eax */ tick(s,UINT32_C(0x25289),3); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),s->r[0],32); }
case UINT32_C(0x2528c): { /* push 1 */ tick(s,UINT32_C(0x2528c),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x2528e): { /* push eax */ tick(s,UINT32_C(0x2528e),1); push(s,s->r[0],32); }
case UINT32_C(0x2528f): { /* call 0x16a54 */ tick(s,UINT32_C(0x2528f),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x25294),32);s->ip=target;return; }
case UINT32_C(0x25294): { /* add esp, 4 */ tick(s,UINT32_C(0x25294),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25297): { /* push eax */ tick(s,UINT32_C(0x25297),1); push(s,s->r[0],32); }
case UINT32_C(0x25298): { /* call 0x24eec */ tick(s,UINT32_C(0x25298),5); uint32_t target=UINT32_C(0x24eec);push(s,UINT32_C(0x2529d),32);s->ip=target;return; }
case UINT32_C(0x2529d): { /* add esp, 8 */ tick(s,UINT32_C(0x2529d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x252a0): { /* pop esi */ tick(s,UINT32_C(0x252a0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x252a1): { /* pop ebx */ tick(s,UINT32_C(0x252a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x252a2): { /* ret  */ tick(s,UINT32_C(0x252a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x252a3): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x252a3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x252a7): { /* jle 0x252b1 */ tick(s,UINT32_C(0x252a7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x252b1);return;} }
case UINT32_C(0x252a9): { /* mov byte ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x252a9),5); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x252ae): { /* dec dword ptr [ebx + 1] */ tick(s,UINT32_C(0x252ae),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),v,32); }
case UINT32_C(0x252b1): { /* cmp dword ptr [ebx + 1], 0 */ tick(s,UINT32_C(0x252b1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x252b5): { /* jne 0x2504e */ tick(s,UINT32_C(0x252b5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2504e);return;} }
case UINT32_C(0x252bb): { /* movsx eax, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x252bb),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),8)); }
case UINT32_C(0x252c0): { /* push eax */ tick(s,UINT32_C(0x252c0),1); push(s,s->r[0],32); }
case UINT32_C(0x252c1): { /* call 0x24d84 */ tick(s,UINT32_C(0x252c1),5); uint32_t target=UINT32_C(0x24d84);push(s,UINT32_C(0x252c6),32);s->ip=target;return; }
case UINT32_C(0x252c6): { /* add esp, 4 */ tick(s,UINT32_C(0x252c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x252c9): { /* jmp 0x25056 */ tick(s,UINT32_C(0x252c9),5); s->ip=UINT32_C(0x25056);return; }
case UINT32_C(0x252d0): { /* push ebx */ tick(s,UINT32_C(0x252d0),1); push(s,s->r[3],32); }
case UINT32_C(0x252d1): { /* sub esp, 4 */ tick(s,UINT32_C(0x252d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x252d4): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x252d4),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x252d8): { /* call 0x249ec */ tick(s,UINT32_C(0x252d8),5); uint32_t target=UINT32_C(0x249ec);push(s,UINT32_C(0x252dd),32);s->ip=target;return; }
case UINT32_C(0x252dd): { /* test al, al */ tick(s,UINT32_C(0x252dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x252df): { /* je 0x25327 */ tick(s,UINT32_C(0x252df),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25327);return;} }
case UINT32_C(0x252e1): { /* call 0x248f8 */ tick(s,UINT32_C(0x252e1),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x252e6),32);s->ip=target;return; }
case UINT32_C(0x252e6): { /* mov edx, eax */ tick(s,UINT32_C(0x252e6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x252e8): { /* dec edx */ tick(s,UINT32_C(0x252e8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x252e9): { /* je 0x25327 */ tick(s,UINT32_C(0x252e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25327);return;} }
case UINT32_C(0x252eb): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x252eb),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x252ef): { /* jne 0x25327 */ tick(s,UINT32_C(0x252ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25327);return;} }
case UINT32_C(0x252f1): { /* imul eax, edx, 0x12 */ tick(s,UINT32_C(0x252f1),3); uint32_t a=s->r[2],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x252f4): { /* mov ebx, dword ptr [0x6790c] */ tick(s,UINT32_C(0x252f4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x252fa): { /* add eax, ebx */ tick(s,UINT32_C(0x252fa),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x252fc): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x252fc),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x252fe): { /* cmp bl, 1 */ tick(s,UINT32_C(0x252fe),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x25301): { /* jb 0x252e8 */ tick(s,UINT32_C(0x25301),2); if((s->flags&CF)){s->ip=UINT32_C(0x252e8);return;} }
case UINT32_C(0x25303): { /* jbe 0x2531b */ tick(s,UINT32_C(0x25303),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2531b);return;} }
case UINT32_C(0x25305): { /* cmp bl, 2 */ tick(s,UINT32_C(0x25305),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x25308): { /* jne 0x252e8 */ tick(s,UINT32_C(0x25308),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x252e8);return;} }
case UINT32_C(0x2530a): { /* mov ebx, dword ptr [eax + 5] */ tick(s,UINT32_C(0x2530a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32)); }
case UINT32_C(0x2530d): { /* mov ebx, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x2530d),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x25310): { /* cmp ebx, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x25310),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x25313): { /* je 0x252e8 */ tick(s,UINT32_C(0x25313),2); if((s->flags&ZF)){s->ip=UINT32_C(0x252e8);return;} }
case UINT32_C(0x25315): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x25315),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x25319): { /* jmp 0x252e8 */ tick(s,UINT32_C(0x25319),2); s->ip=UINT32_C(0x252e8);return; }
case UINT32_C(0x2531b): { /* cmp dword ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x2531b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2531f): { /* jbe 0x252e8 */ tick(s,UINT32_C(0x2531f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x252e8);return;} }
case UINT32_C(0x25321): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x25321),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x25325): { /* jmp 0x252e8 */ tick(s,UINT32_C(0x25325),2); s->ip=UINT32_C(0x252e8);return; }
case UINT32_C(0x25327): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x25327),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2532e): { /* jne 0x25350 */ tick(s,UINT32_C(0x2532e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25350);return;} }
case UINT32_C(0x25330): { /* cmp byte ptr [esp], 0 */ tick(s,UINT32_C(0x25330),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25334): { /* je 0x2533f */ tick(s,UINT32_C(0x25334),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2533f);return;} }
case UINT32_C(0x25336): { /* cmp byte ptr [0x67919], 0 */ tick(s,UINT32_C(0x25336),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67919))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2533d): { /* jne 0x25350 */ tick(s,UINT32_C(0x2533d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25350);return;} }
case UINT32_C(0x2533f): { /* mov byte ptr [0x67918], 1 */ tick(s,UINT32_C(0x2533f),7); wr(s,(sb(s,3)+(UINT32_C(0x67918))),UINT32_C(0x1),8); }
case UINT32_C(0x25346): { /* call 0x31e58 */ tick(s,UINT32_C(0x25346),5); uint32_t target=UINT32_C(0x31e58);push(s,UINT32_C(0x2534b),32);s->ip=target;return; }
case UINT32_C(0x2534b): { /* call 0x341f0 */ tick(s,UINT32_C(0x2534b),5); uint32_t target=UINT32_C(0x341f0);push(s,UINT32_C(0x25350),32);s->ip=target;return; }
case UINT32_C(0x25350): { /* add esp, 4 */ tick(s,UINT32_C(0x25350),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25353): { /* pop ebx */ tick(s,UINT32_C(0x25353),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25354): { /* ret  */ tick(s,UINT32_C(0x25354),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25358): { /* cmp byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x25358),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67918))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2535f): { /* jne 0x25364 */ tick(s,UINT32_C(0x2535f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25364);return;} }
case UINT32_C(0x25361): { /* xor al, al */ tick(s,UINT32_C(0x25361),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25363): { /* ret  */ tick(s,UINT32_C(0x25363),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25364): { /* mov byte ptr [0x67918], 0 */ tick(s,UINT32_C(0x25364),7); wr(s,(sb(s,3)+(UINT32_C(0x67918))),UINT32_C(0x0),8); }
case UINT32_C(0x2536b): { /* call 0x34210 */ tick(s,UINT32_C(0x2536b),5); uint32_t target=UINT32_C(0x34210);push(s,UINT32_C(0x25370),32);s->ip=target;return; }
case UINT32_C(0x25370): { /* push 1 */ tick(s,UINT32_C(0x25370),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x25372): { /* call 0x34230 */ tick(s,UINT32_C(0x25372),5); uint32_t target=UINT32_C(0x34230);push(s,UINT32_C(0x25377),32);s->ip=target;return; }
case UINT32_C(0x25377): { /* add esp, 4 */ tick(s,UINT32_C(0x25377),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2537a): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x2537a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2537f): { /* je 0x2538b */ tick(s,UINT32_C(0x2537f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2538b);return;} }
case UINT32_C(0x25381): { /* push 0 */ tick(s,UINT32_C(0x25381),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x25383): { /* call 0x3425c */ tick(s,UINT32_C(0x25383),5); uint32_t target=UINT32_C(0x3425c);push(s,UINT32_C(0x25388),32);s->ip=target;return; }
case UINT32_C(0x25388): { /* add esp, 4 */ tick(s,UINT32_C(0x25388),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2538b): { /* call 0x31e70 */ tick(s,UINT32_C(0x2538b),5); uint32_t target=UINT32_C(0x31e70);push(s,UINT32_C(0x25390),32);s->ip=target;return; }
case UINT32_C(0x25390): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x25390),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25395): { /* sete al */ tick(s,UINT32_C(0x25395),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25398): { /* ret  */ tick(s,UINT32_C(0x25398),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2539c): { /* push ebx */ tick(s,UINT32_C(0x2539c),1); push(s,s->r[3],32); }
case UINT32_C(0x2539d): { /* push esi */ tick(s,UINT32_C(0x2539d),1); push(s,s->r[6],32); }
case UINT32_C(0x2539e): { /* xor esi, esi */ tick(s,UINT32_C(0x2539e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x253a0): { /* call 0x24964 */ tick(s,UINT32_C(0x253a0),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x253a5),32);s->ip=target;return; }
case UINT32_C(0x253a5): { /* test al, al */ tick(s,UINT32_C(0x253a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x253a7): { /* jne 0x25420 */ tick(s,UINT32_C(0x253a7),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25420);return;} }
case UINT32_C(0x253ad): { /* call 0x248f8 */ tick(s,UINT32_C(0x253ad),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x253b2),32);s->ip=target;return; }
case UINT32_C(0x253b2): { /* mov ebx, eax */ tick(s,UINT32_C(0x253b2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x253b4): { /* test ebx, ebx */ tick(s,UINT32_C(0x253b4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x253b6): { /* jge 0x253be */ tick(s,UINT32_C(0x253b6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x253be);return;} }
case UINT32_C(0x253b8): { /* inc dword ptr [esi + 1] */ tick(s,UINT32_C(0x253b8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x253bb): { /* pop esi */ tick(s,UINT32_C(0x253bb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x253bc): { /* pop ebx */ tick(s,UINT32_C(0x253bc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x253bd): { /* ret  */ tick(s,UINT32_C(0x253bd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x253be): { /* push ebx */ tick(s,UINT32_C(0x253be),1); push(s,s->r[3],32); }
case UINT32_C(0x253bf): { /* call 0x249a4 */ tick(s,UINT32_C(0x253bf),5); uint32_t target=UINT32_C(0x249a4);push(s,UINT32_C(0x253c4),32);s->ip=target;return; }
case UINT32_C(0x253c4): { /* add esp, 4 */ tick(s,UINT32_C(0x253c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x253c7): { /* mov edx, eax */ tick(s,UINT32_C(0x253c7),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x253c9): { /* imul esi, ebx, 0x12 */ tick(s,UINT32_C(0x253c9),3); uint32_t a=s->r[3],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x253cc): { /* mov ecx, dword ptr [0x6790c] */ tick(s,UINT32_C(0x253cc),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x253d2): { /* add esi, ecx */ tick(s,UINT32_C(0x253d2),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x253d4): { /* test eax, eax */ tick(s,UINT32_C(0x253d4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x253d6): { /* je 0x2541d */ tick(s,UINT32_C(0x253d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2541d);return;} }
case UINT32_C(0x253d8): { /* cmp dword ptr [eax + 1], 0 */ tick(s,UINT32_C(0x253d8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x253dc): { /* jne 0x2541d */ tick(s,UINT32_C(0x253dc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2541d);return;} }
case UINT32_C(0x253de): { /* mov cl, byte ptr [eax] */ tick(s,UINT32_C(0x253de),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x253e0): { /* cmp cl, 1 */ tick(s,UINT32_C(0x253e0),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x253e3): { /* jb 0x25418 */ tick(s,UINT32_C(0x253e3),2); if((s->flags&CF)){s->ip=UINT32_C(0x25418);return;} }
case UINT32_C(0x253e5): { /* jbe 0x253fd */ tick(s,UINT32_C(0x253e5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x253fd);return;} }
case UINT32_C(0x253e7): { /* cmp cl, 2 */ tick(s,UINT32_C(0x253e7),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x253ea): { /* jne 0x25418 */ tick(s,UINT32_C(0x253ea),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25418);return;} }
case UINT32_C(0x253ec): { /* cmp dword ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x253ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x253f0): { /* jne 0x2541d */ tick(s,UINT32_C(0x253f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2541d);return;} }
case UINT32_C(0x253f2): { /* mov edx, dword ptr [eax + 5] */ tick(s,UINT32_C(0x253f2),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32)); }
case UINT32_C(0x253f5): { /* mov edx, dword ptr [edx + 6] */ tick(s,UINT32_C(0x253f5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),32)); }
case UINT32_C(0x253f8): { /* cmp edx, dword ptr [eax + 0xe] */ tick(s,UINT32_C(0x253f8),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x253fb): { /* jmp 0x25416 */ tick(s,UINT32_C(0x253fb),2); s->ip=UINT32_C(0x25416);return; }
case UINT32_C(0x253fd): { /* mov eax, dword ptr [eax + 5] */ tick(s,UINT32_C(0x253fd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32)); }
case UINT32_C(0x25400): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x25400),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x25403): { /* jmp 0x2540f */ tick(s,UINT32_C(0x25403),2); s->ip=UINT32_C(0x2540f);return; }
case UINT32_C(0x25405): { /* cmp word ptr [eax + 4], 0 */ tick(s,UINT32_C(0x25405),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2540a): { /* jne 0x25413 */ tick(s,UINT32_C(0x2540a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25413);return;} }
case UINT32_C(0x2540c): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x2540c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x2540f): { /* test eax, eax */ tick(s,UINT32_C(0x2540f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25411): { /* jne 0x25405 */ tick(s,UINT32_C(0x25411),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25405);return;} }
case UINT32_C(0x25413): { /* cmp eax, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x25413),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x25416): { /* jne 0x2541d */ tick(s,UINT32_C(0x25416),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2541d);return;} }
case UINT32_C(0x25418): { /* dec ebx */ tick(s,UINT32_C(0x25418),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x25419): { /* test ebx, ebx */ tick(s,UINT32_C(0x25419),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x2541b): { /* jge 0x253be */ tick(s,UINT32_C(0x2541b),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x253be);return;} }
case UINT32_C(0x2541d): { /* inc dword ptr [esi + 1] */ tick(s,UINT32_C(0x2541d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x25420): { /* pop esi */ tick(s,UINT32_C(0x25420),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25421): { /* pop ebx */ tick(s,UINT32_C(0x25421),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25422): { /* ret  */ tick(s,UINT32_C(0x25422),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25424): { /* push 1 */ tick(s,UINT32_C(0x25424),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x25426): { /* call 0x25054 */ tick(s,UINT32_C(0x25426),5); uint32_t target=UINT32_C(0x25054);push(s,UINT32_C(0x2542b),32);s->ip=target;return; }
case UINT32_C(0x2542b): { /* add esp, 4 */ tick(s,UINT32_C(0x2542b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2542e): { /* ret  */ tick(s,UINT32_C(0x2542e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25430): { /* push ebx */ tick(s,UINT32_C(0x25430),1); push(s,s->r[3],32); }
case UINT32_C(0x25431): { /* call 0x24964 */ tick(s,UINT32_C(0x25431),5); uint32_t target=UINT32_C(0x24964);push(s,UINT32_C(0x25436),32);s->ip=target;return; }
case UINT32_C(0x25436): { /* test al, al */ tick(s,UINT32_C(0x25436),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25438): { /* je 0x2543e */ tick(s,UINT32_C(0x25438),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2543e);return;} }
case UINT32_C(0x2543a): { /* mov al, 1 */ tick(s,UINT32_C(0x2543a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2543c): { /* pop ebx */ tick(s,UINT32_C(0x2543c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2543d): { /* ret  */ tick(s,UINT32_C(0x2543d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2543e): { /* call 0x248f8 */ tick(s,UINT32_C(0x2543e),5); uint32_t target=UINT32_C(0x248f8);push(s,UINT32_C(0x25443),32);s->ip=target;return; }
case UINT32_C(0x25443): { /* mov ebx, eax */ tick(s,UINT32_C(0x25443),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25445): { /* imul edx, eax, 0x12 */ tick(s,UINT32_C(0x25445),3); uint32_t a=s->r[0],b=UINT32_C(0x12);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x25448): { /* mov eax, dword ptr [0x6790c] */ tick(s,UINT32_C(0x25448),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6790c))),32)); }
case UINT32_C(0x2544d): { /* add eax, edx */ tick(s,UINT32_C(0x2544d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2544f): { /* test eax, eax */ tick(s,UINT32_C(0x2544f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25451): { /* je 0x254bf */ tick(s,UINT32_C(0x25451),6); if((s->flags&ZF)){s->ip=UINT32_C(0x254bf);return;} }
case UINT32_C(0x25457): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x25457),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25459): { /* cmp dl, 1 */ tick(s,UINT32_C(0x25459),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2545c): { /* jb 0x25467 */ tick(s,UINT32_C(0x2545c),2); if((s->flags&CF)){s->ip=UINT32_C(0x25467);return;} }
case UINT32_C(0x2545e): { /* jbe 0x25499 */ tick(s,UINT32_C(0x2545e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25499);return;} }
case UINT32_C(0x25460): { /* cmp dl, 2 */ tick(s,UINT32_C(0x25460),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x25463): { /* je 0x25476 */ tick(s,UINT32_C(0x25463),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25476);return;} }
case UINT32_C(0x25465): { /* jmp 0x254b3 */ tick(s,UINT32_C(0x25465),2); s->ip=UINT32_C(0x254b3);return; }
case UINT32_C(0x25467): { /* test dl, dl */ tick(s,UINT32_C(0x25467),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25469): { /* jne 0x254b3 */ tick(s,UINT32_C(0x25469),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x254b3);return;} }
case UINT32_C(0x2546b): { /* cmp dword ptr [eax + 1], 0 */ tick(s,UINT32_C(0x2546b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2546f): { /* je 0x254b3 */ tick(s,UINT32_C(0x2546f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x254b3);return;} }
case UINT32_C(0x25471): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x25471),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25474): { /* pop ebx */ tick(s,UINT32_C(0x25474),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25475): { /* ret  */ tick(s,UINT32_C(0x25475),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25476): { /* cmp dword ptr [eax + 1], 0 */ tick(s,UINT32_C(0x25476),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2547a): { /* je 0x254b3 */ tick(s,UINT32_C(0x2547a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x254b3);return;} }
case UINT32_C(0x2547c): { /* cmp dword ptr [eax + 0xe], 0 */ tick(s,UINT32_C(0x2547c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25480): { /* je 0x25488 */ tick(s,UINT32_C(0x25480),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25488);return;} }
case UINT32_C(0x25482): { /* cmp byte ptr [eax + 9], 0 */ tick(s,UINT32_C(0x25482),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25486): { /* je 0x25495 */ tick(s,UINT32_C(0x25486),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25495);return;} }
case UINT32_C(0x25488): { /* mov eax, dword ptr [eax + 5] */ tick(s,UINT32_C(0x25488),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),32)); }
case UINT32_C(0x2548b): { /* cmp dword ptr [eax + 6], 0 */ tick(s,UINT32_C(0x2548b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2548f): { /* je 0x25495 */ tick(s,UINT32_C(0x2548f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25495);return;} }
case UINT32_C(0x25491): { /* mov al, 1 */ tick(s,UINT32_C(0x25491),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25493): { /* pop ebx */ tick(s,UINT32_C(0x25493),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25494): { /* ret  */ tick(s,UINT32_C(0x25494),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25495): { /* xor al, al */ tick(s,UINT32_C(0x25495),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25497): { /* pop ebx */ tick(s,UINT32_C(0x25497),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25498): { /* ret  */ tick(s,UINT32_C(0x25498),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25499): { /* cmp dword ptr [eax + 1], 0 */ tick(s,UINT32_C(0x25499),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x2549d): { /* je 0x254b3 */ tick(s,UINT32_C(0x2549d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x254b3);return;} }
case UINT32_C(0x2549f): { /* cmp dword ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x2549f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x254a3): { /* je 0x254ab */ tick(s,UINT32_C(0x254a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x254ab);return;} }
case UINT32_C(0x254a5): { /* cmp byte ptr [eax + 9], 0 */ tick(s,UINT32_C(0x254a5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x254a9): { /* je 0x254af */ tick(s,UINT32_C(0x254a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x254af);return;} }
case UINT32_C(0x254ab): { /* mov al, 1 */ tick(s,UINT32_C(0x254ab),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x254ad): { /* pop ebx */ tick(s,UINT32_C(0x254ad),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x254ae): { /* ret  */ tick(s,UINT32_C(0x254ae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x254af): { /* xor al, al */ tick(s,UINT32_C(0x254af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x254b1): { /* pop ebx */ tick(s,UINT32_C(0x254b1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x254b2): { /* ret  */ tick(s,UINT32_C(0x254b2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x254b3): { /* push ebx */ tick(s,UINT32_C(0x254b3),1); push(s,s->r[3],32); }
case UINT32_C(0x254b4): { /* dec ebx */ tick(s,UINT32_C(0x254b4),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x254b5): { /* call 0x249a4 */ tick(s,UINT32_C(0x254b5),5); uint32_t target=UINT32_C(0x249a4);push(s,UINT32_C(0x254ba),32);s->ip=target;return; }
case UINT32_C(0x254ba): { /* add esp, 4 */ tick(s,UINT32_C(0x254ba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x254bd): { /* jmp 0x2544f */ tick(s,UINT32_C(0x254bd),2); s->ip=UINT32_C(0x2544f);return; }
case UINT32_C(0x254bf): { /* xor al, al */ tick(s,UINT32_C(0x254bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x254c1): { /* pop ebx */ tick(s,UINT32_C(0x254c1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x254c2): { /* ret  */ tick(s,UINT32_C(0x254c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x254c4): { /* cmp byte ptr [0x6f554], 0 */ tick(s,UINT32_C(0x254c4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6f554))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x254cb): { /* jne 0x254ea */ tick(s,UINT32_C(0x254cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x254ea);return;} }
case UINT32_C(0x254cd): { /* mov byte ptr [0x6f554], 1 */ tick(s,UINT32_C(0x254cd),7); wr(s,(sb(s,3)+(UINT32_C(0x6f554))),UINT32_C(0x1),8); }
case UINT32_C(0x254d4): { /* movzx eax, word ptr [0x6f550] */ tick(s,UINT32_C(0x254d4),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f550))),16)); }
case UINT32_C(0x254db): { /* push eax */ tick(s,UINT32_C(0x254db),1); push(s,s->r[0],32); }
case UINT32_C(0x254dc): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x254dc),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x254e1): { /* push eax */ tick(s,UINT32_C(0x254e1),1); push(s,s->r[0],32); }
case UINT32_C(0x254e2): { /* call 0x30198 */ tick(s,UINT32_C(0x254e2),5); uint32_t target=UINT32_C(0x30198);push(s,UINT32_C(0x254e7),32);s->ip=target;return; }
case UINT32_C(0x254e7): { /* add esp, 8 */ tick(s,UINT32_C(0x254e7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x254ea): { /* ret  */ tick(s,UINT32_C(0x254ea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x254ec): { /* inc dword ptr [0x6f4f4] */ tick(s,UINT32_C(0x254ec),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6f4f4))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6f4f4))),v,32); }
case UINT32_C(0x254f2): { /* push dword ptr [0x6f4f4] */ tick(s,UINT32_C(0x254f2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6f4f4))),32),32); }
case UINT32_C(0x254f8): { /* movzx eax, word ptr [0x6f550] */ tick(s,UINT32_C(0x254f8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f550))),16)); }
case UINT32_C(0x254ff): { /* push eax */ tick(s,UINT32_C(0x254ff),1); push(s,s->r[0],32); }
case UINT32_C(0x25500): { /* movzx eax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25500),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)); }
case UINT32_C(0x25507): { /* push eax */ tick(s,UINT32_C(0x25507),1); push(s,s->r[0],32); }
case UINT32_C(0x25508): { /* call 0x301dc */ tick(s,UINT32_C(0x25508),5); uint32_t target=UINT32_C(0x301dc);push(s,UINT32_C(0x2550d),32);s->ip=target;return; }
case UINT32_C(0x2550d): { /* add esp, 0xc */ tick(s,UINT32_C(0x2550d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25510): { /* ret  */ tick(s,UINT32_C(0x25510),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25514): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x25514),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x25518): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x25518),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x2551b): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x2551b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2551e): { /* cmp dx, 0xe */ tick(s,UINT32_C(0x2551e),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x25522): { /* jb 0x25551 */ tick(s,UINT32_C(0x25522),2); if((s->flags&CF)){s->ip=UINT32_C(0x25551);return;} }
case UINT32_C(0x25524): { /* jbe 0x2552f */ tick(s,UINT32_C(0x25524),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2552f);return;} }
case UINT32_C(0x25526): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x25526),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x2552a): { /* je 0x2554e */ tick(s,UINT32_C(0x2552a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2554e);return;} }
case UINT32_C(0x2552c): { /* xor al, al */ tick(s,UINT32_C(0x2552c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2552e): { /* ret  */ tick(s,UINT32_C(0x2552e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2552f): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x2552f),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x25534): { /* je 0x25551 */ tick(s,UINT32_C(0x25534),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25551);return;} }
case UINT32_C(0x25536): { /* push eax */ tick(s,UINT32_C(0x25536),1); push(s,s->r[0],32); }
case UINT32_C(0x25537): { /* call 0x165e0 */ tick(s,UINT32_C(0x25537),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x2553c),32);s->ip=target;return; }
case UINT32_C(0x2553c): { /* add esp, 4 */ tick(s,UINT32_C(0x2553c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2553f): { /* cmp al, 2 */ tick(s,UINT32_C(0x2553f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x25541): { /* jb 0x2554c */ tick(s,UINT32_C(0x25541),2); if((s->flags&CF)){s->ip=UINT32_C(0x2554c);return;} }
case UINT32_C(0x25543): { /* cmp al, 3 */ tick(s,UINT32_C(0x25543),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x25545): { /* jbe 0x25551 */ tick(s,UINT32_C(0x25545),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25551);return;} }
case UINT32_C(0x25547): { /* cmp al, 5 */ tick(s,UINT32_C(0x25547),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x25549): { /* mov al, 1 */ tick(s,UINT32_C(0x25549),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2554b): { /* ret  */ tick(s,UINT32_C(0x2554b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2554c): { /* test al, al */ tick(s,UINT32_C(0x2554c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2554e): { /* mov al, 1 */ tick(s,UINT32_C(0x2554e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25550): { /* ret  */ tick(s,UINT32_C(0x25550),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25551): { /* xor al, al */ tick(s,UINT32_C(0x25551),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25553): { /* ret  */ tick(s,UINT32_C(0x25553),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25554): { /* cmp byte ptr [0x67920], 0 */ tick(s,UINT32_C(0x25554),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67920))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2555b): { /* je 0x25581 */ tick(s,UINT32_C(0x2555b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25581);return;} }
case UINT32_C(0x2555d): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x2555d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x25561): { /* mov dword ptr [0x67928], eax */ tick(s,UINT32_C(0x25561),5); wr(s,(sb(s,3)+(UINT32_C(0x67928))),s->r[0],32); }
case UINT32_C(0x25566): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x25566),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x2556a): { /* mov dword ptr [0x6792c], eax */ tick(s,UINT32_C(0x2556a),5); wr(s,(sb(s,3)+(UINT32_C(0x6792c))),s->r[0],32); }
case UINT32_C(0x2556f): { /* push 0x67924 */ tick(s,UINT32_C(0x2556f),5); push(s,UINT32_C(0x67924),32); }
case UINT32_C(0x25574): { /* call 0x16424 */ tick(s,UINT32_C(0x25574),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x25579),32);s->ip=target;return; }
case UINT32_C(0x25579): { /* add esp, 4 */ tick(s,UINT32_C(0x25579),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2557c): { /* mov dword ptr [0x6791c], eax */ tick(s,UINT32_C(0x2557c),5); wr(s,(sb(s,3)+(UINT32_C(0x6791c))),s->r[0],32); }
case UINT32_C(0x25581): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x25581),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x25585): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x25585),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x25589): { /* call 0x34730 */ tick(s,UINT32_C(0x25589),5); uint32_t target=UINT32_C(0x34730);push(s,UINT32_C(0x2558e),32);s->ip=target;return; }
case UINT32_C(0x2558e): { /* add esp, 8 */ tick(s,UINT32_C(0x2558e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25591): { /* ret  */ tick(s,UINT32_C(0x25591),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25594): { /* push esi */ tick(s,UINT32_C(0x25594),1); push(s,s->r[6],32); }
case UINT32_C(0x25595): { /* push edi */ tick(s,UINT32_C(0x25595),1); push(s,s->r[7],32); }
case UINT32_C(0x25596): { /* cmp byte ptr [0x67920], 0 */ tick(s,UINT32_C(0x25596),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67920))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2559d): { /* je 0x255c5 */ tick(s,UINT32_C(0x2559d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x255c5);return;} }
case UINT32_C(0x2559f): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x2559f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x255a3): { /* mov dword ptr [0x67934], eax */ tick(s,UINT32_C(0x255a3),5); wr(s,(sb(s,3)+(UINT32_C(0x67934))),s->r[0],32); }
case UINT32_C(0x255a8): { /* mov edi, 0x67938 */ tick(s,UINT32_C(0x255a8),5); s->r[7]=(UINT32_C(0x67938)); }
case UINT32_C(0x255ad): { /* lea esi, [esp + 0x10] */ tick(s,UINT32_C(0x255ad),4); s->r[6]=((UINT32_C(0x10) + s->r[4])); }
case UINT32_C(0x255b1): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x255b1),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x255b2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x255b2),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x255b3): { /* push 0x67930 */ tick(s,UINT32_C(0x255b3),5); push(s,UINT32_C(0x67930),32); }
case UINT32_C(0x255b8): { /* call 0x16424 */ tick(s,UINT32_C(0x255b8),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x255bd),32);s->ip=target;return; }
case UINT32_C(0x255bd): { /* add esp, 4 */ tick(s,UINT32_C(0x255bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x255c0): { /* mov dword ptr [0x6791c], eax */ tick(s,UINT32_C(0x255c0),5); wr(s,(sb(s,3)+(UINT32_C(0x6791c))),s->r[0],32); }
case UINT32_C(0x255c5): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x255c5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x255c9): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x255c9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x255cd): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x255cd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x255d1): { /* call 0x3476c */ tick(s,UINT32_C(0x255d1),5); uint32_t target=UINT32_C(0x3476c);push(s,UINT32_C(0x255d6),32);s->ip=target;return; }
case UINT32_C(0x255d6): { /* add esp, 0xc */ tick(s,UINT32_C(0x255d6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x255d9): { /* pop edi */ tick(s,UINT32_C(0x255d9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x255da): { /* pop esi */ tick(s,UINT32_C(0x255da),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x255db): { /* ret  */ tick(s,UINT32_C(0x255db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x255dc): { /* push ebx */ tick(s,UINT32_C(0x255dc),1); push(s,s->r[3],32); }
case UINT32_C(0x255dd): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x255dd),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x255e0): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x255e0),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x255e4): { /* cmp byte ptr [0x67920], 0 */ tick(s,UINT32_C(0x255e4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x67920))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x255eb): { /* je 0x25619 */ tick(s,UINT32_C(0x255eb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25619);return;} }
case UINT32_C(0x255ed): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x255ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x255f0): { /* mov word ptr [esp], ax */ tick(s,UINT32_C(0x255f0),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x255f4): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x255f4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x255f7): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x255f7),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x255fb): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x255fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x255fe): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x255fe),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x25602): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25602),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x25605): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x25605),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x25609): { /* mov eax, esp */ tick(s,UINT32_C(0x25609),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x2560b): { /* push eax */ tick(s,UINT32_C(0x2560b),1); push(s,s->r[0],32); }
case UINT32_C(0x2560c): { /* call 0x16424 */ tick(s,UINT32_C(0x2560c),5); uint32_t target=UINT32_C(0x16424);push(s,UINT32_C(0x25611),32);s->ip=target;return; }
case UINT32_C(0x25611): { /* add esp, 4 */ tick(s,UINT32_C(0x25611),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25614): { /* mov dword ptr [0x6791c], eax */ tick(s,UINT32_C(0x25614),5); wr(s,(sb(s,3)+(UINT32_C(0x6791c))),s->r[0],32); }
case UINT32_C(0x25619): { /* push ebx */ tick(s,UINT32_C(0x25619),1); push(s,s->r[3],32); }
case UINT32_C(0x2561a): { /* call 0x347fc */ tick(s,UINT32_C(0x2561a),5); uint32_t target=UINT32_C(0x347fc);push(s,UINT32_C(0x2561f),32);s->ip=target;return; }
case UINT32_C(0x2561f): { /* add esp, 4 */ tick(s,UINT32_C(0x2561f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25622): { /* add esp, 0x10 */ tick(s,UINT32_C(0x25622),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25625): { /* pop ebx */ tick(s,UINT32_C(0x25625),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25626): { /* ret  */ tick(s,UINT32_C(0x25626),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25628): { /* push ebx */ tick(s,UINT32_C(0x25628),1); push(s,s->r[3],32); }
case UINT32_C(0x25629): { /* push esi */ tick(s,UINT32_C(0x25629),1); push(s,s->r[6],32); }
case UINT32_C(0x2562a): { /* push edi */ tick(s,UINT32_C(0x2562a),1); push(s,s->r[7],32); }
case UINT32_C(0x2562b): { /* push ebp */ tick(s,UINT32_C(0x2562b),1); push(s,s->r[5],32); }
case UINT32_C(0x2562c): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x2562c),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x25630): { /* mov edi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x25630),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x25634): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x25634),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25637): { /* cmp si, 0x14 */ tick(s,UINT32_C(0x25637),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x2563b): { /* jb 0x25654 */ tick(s,UINT32_C(0x2563b),2); if((s->flags&CF)){s->ip=UINT32_C(0x25654);return;} }
case UINT32_C(0x2563d): { /* jbe 0x25668 */ tick(s,UINT32_C(0x2563d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25668);return;} }
case UINT32_C(0x2563f): { /* cmp si, 0x16 */ tick(s,UINT32_C(0x2563f),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x25643): { /* jbe 0x25685 */ tick(s,UINT32_C(0x25643),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25685);return;} }
case UINT32_C(0x25645): { /* cmp si, 0x18 */ tick(s,UINT32_C(0x25645),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x25649): { /* jbe 0x2584a */ tick(s,UINT32_C(0x25649),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2584a);return;} }
case UINT32_C(0x2564f): { /* jmp 0x25876 */ tick(s,UINT32_C(0x2564f),5); s->ip=UINT32_C(0x25876);return; }
case UINT32_C(0x25654): { /* test si, si */ tick(s,UINT32_C(0x25654),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x25657): { /* jbe 0x2587b */ tick(s,UINT32_C(0x25657),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x2587b);return;} }
case UINT32_C(0x2565d): { /* cmp si, 0x13 */ tick(s,UINT32_C(0x2565d),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x25661): { /* je 0x25674 */ tick(s,UINT32_C(0x25661),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25674);return;} }
case UINT32_C(0x25663): { /* jmp 0x25876 */ tick(s,UINT32_C(0x25663),5); s->ip=UINT32_C(0x25876);return; }
case UINT32_C(0x25668): { /* push edi */ tick(s,UINT32_C(0x25668),1); push(s,s->r[7],32); }
case UINT32_C(0x25669): { /* push ebx */ tick(s,UINT32_C(0x25669),1); push(s,s->r[3],32); }
case UINT32_C(0x2566a): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x2566a),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2566f),32);s->ip=target;return; }
case UINT32_C(0x2566f): { /* add esp, 8 */ tick(s,UINT32_C(0x2566f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25672): { /* mov ebx, eax */ tick(s,UINT32_C(0x25672),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25674): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25674),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x25677): { /* push edi */ tick(s,UINT32_C(0x25677),1); push(s,s->r[7],32); }
case UINT32_C(0x25678): { /* call 0x25554 */ tick(s,UINT32_C(0x25678),5); uint32_t target=UINT32_C(0x25554);push(s,UINT32_C(0x2567d),32);s->ip=target;return; }
case UINT32_C(0x2567d): { /* add esp, 8 */ tick(s,UINT32_C(0x2567d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25680): { /* jmp 0x2587b */ tick(s,UINT32_C(0x25680),5); s->ip=UINT32_C(0x2587b);return; }
case UINT32_C(0x25685): { /* push ebx */ tick(s,UINT32_C(0x25685),1); push(s,s->r[3],32); }
case UINT32_C(0x25686): { /* call 0x25514 */ tick(s,UINT32_C(0x25686),5); uint32_t target=UINT32_C(0x25514);push(s,UINT32_C(0x2568b),32);s->ip=target;return; }
case UINT32_C(0x2568b): { /* add esp, 4 */ tick(s,UINT32_C(0x2568b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2568e): { /* test al, al */ tick(s,UINT32_C(0x2568e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25690): { /* je 0x2569e */ tick(s,UINT32_C(0x25690),2); if((s->flags&ZF)){s->ip=UINT32_C(0x2569e);return;} }
case UINT32_C(0x25692): { /* call 0x254ec */ tick(s,UINT32_C(0x25692),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25697),32);s->ip=target;return; }
case UINT32_C(0x25697): { /* xor eax, eax */ tick(s,UINT32_C(0x25697),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25699): { /* pop ebp */ tick(s,UINT32_C(0x25699),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2569a): { /* pop edi */ tick(s,UINT32_C(0x2569a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2569b): { /* pop esi */ tick(s,UINT32_C(0x2569b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2569c): { /* pop ebx */ tick(s,UINT32_C(0x2569c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2569d): { /* ret  */ tick(s,UINT32_C(0x2569d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2569e): { /* push ebx */ tick(s,UINT32_C(0x2569e),1); push(s,s->r[3],32); }
case UINT32_C(0x2569f): { /* call 0x40268 */ tick(s,UINT32_C(0x2569f),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x256a4),32);s->ip=target;return; }
case UINT32_C(0x256a4): { /* add esp, 4 */ tick(s,UINT32_C(0x256a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x256a7): { /* cmp al, 1 */ tick(s,UINT32_C(0x256a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x256a9): { /* jb 0x256c8 */ tick(s,UINT32_C(0x256a9),2); if((s->flags&CF)){s->ip=UINT32_C(0x256c8);return;} }
case UINT32_C(0x256ab): { /* jbe 0x256df */ tick(s,UINT32_C(0x256ab),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x256df);return;} }
case UINT32_C(0x256ad): { /* cmp al, 2 */ tick(s,UINT32_C(0x256ad),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x256af): { /* je 0x2573f */ tick(s,UINT32_C(0x256af),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2573f);return;} }
case UINT32_C(0x256b5): { /* push edi */ tick(s,UINT32_C(0x256b5),1); push(s,s->r[7],32); }
case UINT32_C(0x256b6): { /* call 0x16908 */ tick(s,UINT32_C(0x256b6),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x256bb),32);s->ip=target;return; }
case UINT32_C(0x256bb): { /* add esp, 4 */ tick(s,UINT32_C(0x256bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x256be): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x256be),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x256c3): { /* pop ebp */ tick(s,UINT32_C(0x256c3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x256c4): { /* pop edi */ tick(s,UINT32_C(0x256c4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x256c5): { /* pop esi */ tick(s,UINT32_C(0x256c5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x256c6): { /* pop ebx */ tick(s,UINT32_C(0x256c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x256c7): { /* ret  */ tick(s,UINT32_C(0x256c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x256c8): { /* test al, al */ tick(s,UINT32_C(0x256c8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x256ca): { /* je 0x256fe */ tick(s,UINT32_C(0x256ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x256fe);return;} }
case UINT32_C(0x256cc): { /* push edi */ tick(s,UINT32_C(0x256cc),1); push(s,s->r[7],32); }
case UINT32_C(0x256cd): { /* call 0x16908 */ tick(s,UINT32_C(0x256cd),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x256d2),32);s->ip=target;return; }
case UINT32_C(0x256d2): { /* add esp, 4 */ tick(s,UINT32_C(0x256d2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x256d5): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x256d5),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x256da): { /* pop ebp */ tick(s,UINT32_C(0x256da),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x256db): { /* pop edi */ tick(s,UINT32_C(0x256db),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x256dc): { /* pop esi */ tick(s,UINT32_C(0x256dc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x256dd): { /* pop ebx */ tick(s,UINT32_C(0x256dd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x256de): { /* ret  */ tick(s,UINT32_C(0x256de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x256df): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x256df),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x256e2): { /* push edi */ tick(s,UINT32_C(0x256e2),1); push(s,s->r[7],32); }
case UINT32_C(0x256e3): { /* call 0x25554 */ tick(s,UINT32_C(0x256e3),5); uint32_t target=UINT32_C(0x25554);push(s,UINT32_C(0x256e8),32);s->ip=target;return; }
case UINT32_C(0x256e8): { /* add esp, 8 */ tick(s,UINT32_C(0x256e8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x256eb): { /* push edi */ tick(s,UINT32_C(0x256eb),1); push(s,s->r[7],32); }
case UINT32_C(0x256ec): { /* call 0x16908 */ tick(s,UINT32_C(0x256ec),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x256f1),32);s->ip=target;return; }
case UINT32_C(0x256f1): { /* add esp, 4 */ tick(s,UINT32_C(0x256f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x256f4): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x256f4),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x256f9): { /* pop ebp */ tick(s,UINT32_C(0x256f9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x256fa): { /* pop edi */ tick(s,UINT32_C(0x256fa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x256fb): { /* pop esi */ tick(s,UINT32_C(0x256fb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x256fc): { /* pop ebx */ tick(s,UINT32_C(0x256fc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x256fd): { /* ret  */ tick(s,UINT32_C(0x256fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x256fe): { /* movzx eax, word ptr [0x6f550] */ tick(s,UINT32_C(0x256fe),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f550))),16)); }
case UINT32_C(0x25705): { /* push eax */ tick(s,UINT32_C(0x25705),1); push(s,s->r[0],32); }
case UINT32_C(0x25706): { /* movzx eax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25706),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)); }
case UINT32_C(0x2570d): { /* push eax */ tick(s,UINT32_C(0x2570d),1); push(s,s->r[0],32); }
case UINT32_C(0x2570e): { /* call 0x30228 */ tick(s,UINT32_C(0x2570e),5); uint32_t target=UINT32_C(0x30228);push(s,UINT32_C(0x25713),32);s->ip=target;return; }
case UINT32_C(0x25713): { /* add esp, 8 */ tick(s,UINT32_C(0x25713),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25716): { /* push edi */ tick(s,UINT32_C(0x25716),1); push(s,s->r[7],32); }
case UINT32_C(0x25717): { /* push ebx */ tick(s,UINT32_C(0x25717),1); push(s,s->r[3],32); }
case UINT32_C(0x25718): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x25718),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x2571d),32);s->ip=target;return; }
case UINT32_C(0x2571d): { /* mov ebx, eax */ tick(s,UINT32_C(0x2571d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2571f): { /* add esp, 8 */ tick(s,UINT32_C(0x2571f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25722): { /* push eax */ tick(s,UINT32_C(0x25722),1); push(s,s->r[0],32); }
case UINT32_C(0x25723): { /* call 0x49144 */ tick(s,UINT32_C(0x25723),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x25728),32);s->ip=target;return; }
case UINT32_C(0x25728): { /* add esp, 4 */ tick(s,UINT32_C(0x25728),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2572b): { /* test al, al */ tick(s,UINT32_C(0x2572b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x2572d): { /* jne 0x25634 */ tick(s,UINT32_C(0x2572d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25634);return;} }
case UINT32_C(0x25733): { /* call 0x254ec */ tick(s,UINT32_C(0x25733),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25738),32);s->ip=target;return; }
case UINT32_C(0x25738): { /* xor eax, eax */ tick(s,UINT32_C(0x25738),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2573a): { /* pop ebp */ tick(s,UINT32_C(0x2573a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2573b): { /* pop edi */ tick(s,UINT32_C(0x2573b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2573c): { /* pop esi */ tick(s,UINT32_C(0x2573c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2573d): { /* pop ebx */ tick(s,UINT32_C(0x2573d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2573e): { /* ret  */ tick(s,UINT32_C(0x2573e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2573f): { /* push edi */ tick(s,UINT32_C(0x2573f),1); push(s,s->r[7],32); }
case UINT32_C(0x25740): { /* push ebx */ tick(s,UINT32_C(0x25740),1); push(s,s->r[3],32); }
case UINT32_C(0x25741): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x25741),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x25746),32);s->ip=target;return; }
case UINT32_C(0x25746): { /* mov esi, eax */ tick(s,UINT32_C(0x25746),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x25748): { /* add esp, 8 */ tick(s,UINT32_C(0x25748),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2574b): { /* mov ebx, eax */ tick(s,UINT32_C(0x2574b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x2574d): { /* push eax */ tick(s,UINT32_C(0x2574d),1); push(s,s->r[0],32); }
case UINT32_C(0x2574e): { /* call 0x49144 */ tick(s,UINT32_C(0x2574e),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x25753),32);s->ip=target;return; }
case UINT32_C(0x25753): { /* add esp, 4 */ tick(s,UINT32_C(0x25753),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25756): { /* test al, al */ tick(s,UINT32_C(0x25756),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25758): { /* jne 0x25766 */ tick(s,UINT32_C(0x25758),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25766);return;} }
case UINT32_C(0x2575a): { /* call 0x254ec */ tick(s,UINT32_C(0x2575a),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x2575f),32);s->ip=target;return; }
case UINT32_C(0x2575f): { /* xor eax, eax */ tick(s,UINT32_C(0x2575f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25761): { /* pop ebp */ tick(s,UINT32_C(0x25761),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25762): { /* pop edi */ tick(s,UINT32_C(0x25762),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25763): { /* pop esi */ tick(s,UINT32_C(0x25763),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25764): { /* pop ebx */ tick(s,UINT32_C(0x25764),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25765): { /* ret  */ tick(s,UINT32_C(0x25765),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25766): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x25766),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2576d): { /* je 0x2582e */ tick(s,UINT32_C(0x2576d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x2582e);return;} }
case UINT32_C(0x25773): { /* cmp word ptr [esi], 0x15 */ tick(s,UINT32_C(0x25773),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x25777): { /* jne 0x25788 */ tick(s,UINT32_C(0x25777),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25788);return;} }
case UINT32_C(0x25779): { /* movsx ebp, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x25779),7); s->r[5]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x25780): { /* mov esi, dword ptr [0x6ccd8] */ tick(s,UINT32_C(0x25780),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd8))),32)); }
case UINT32_C(0x25786): { /* jmp 0x25795 */ tick(s,UINT32_C(0x25786),2); s->ip=UINT32_C(0x25795);return; }
case UINT32_C(0x25788): { /* movsx ebp, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x25788),7); s->r[5]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x2578f): { /* mov esi, dword ptr [0x6ccd4] */ tick(s,UINT32_C(0x2578f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccd4))),32)); }
case UINT32_C(0x25795): { /* push edi */ tick(s,UINT32_C(0x25795),1); push(s,s->r[7],32); }
case UINT32_C(0x25796): { /* call 0x16880 */ tick(s,UINT32_C(0x25796),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2579b),32);s->ip=target;return; }
case UINT32_C(0x2579b): { /* add esp, 4 */ tick(s,UINT32_C(0x2579b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2579e): { /* cmp eax, ebp */ tick(s,UINT32_C(0x2579e),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,2,a,b,32); }
case UINT32_C(0x257a0): { /* jbe 0x257d2 */ tick(s,UINT32_C(0x257a0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x257d2);return;} }
case UINT32_C(0x257a2): { /* mov dword ptr [ebx + 4], esi */ tick(s,UINT32_C(0x257a2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[6],32); }
case UINT32_C(0x257a5): { /* cmp byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x257a5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x257ac): { /* je 0x257ee */ tick(s,UINT32_C(0x257ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x257ee);return;} }
case UINT32_C(0x257ae): { /* xor esi, esi */ tick(s,UINT32_C(0x257ae),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x257b0): { /* jmp 0x257c3 */ tick(s,UINT32_C(0x257b0),2); s->ip=UINT32_C(0x257c3);return; }
case UINT32_C(0x257b2): { /* push 0 */ tick(s,UINT32_C(0x257b2),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x257b4): { /* push dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x257b4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),32); }
case UINT32_C(0x257ba): { /* call 0x34730 */ tick(s,UINT32_C(0x257ba),5); uint32_t target=UINT32_C(0x34730);push(s,UINT32_C(0x257bf),32);s->ip=target;return; }
case UINT32_C(0x257bf): { /* add esp, 8 */ tick(s,UINT32_C(0x257bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x257c2): { /* inc esi */ tick(s,UINT32_C(0x257c2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x257c3): { /* push edi */ tick(s,UINT32_C(0x257c3),1); push(s,s->r[7],32); }
case UINT32_C(0x257c4): { /* call 0x16880 */ tick(s,UINT32_C(0x257c4),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x257c9),32);s->ip=target;return; }
case UINT32_C(0x257c9): { /* add esp, 4 */ tick(s,UINT32_C(0x257c9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x257cc): { /* sub eax, ebp */ tick(s,UINT32_C(0x257cc),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x257ce): { /* cmp esi, eax */ tick(s,UINT32_C(0x257ce),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x257d0): { /* jb 0x257b2 */ tick(s,UINT32_C(0x257d0),2); if((s->flags&CF)){s->ip=UINT32_C(0x257b2);return;} }
case UINT32_C(0x257d2): { /* push ebx */ tick(s,UINT32_C(0x257d2),1); push(s,s->r[3],32); }
case UINT32_C(0x257d3): { /* call 0x255dc */ tick(s,UINT32_C(0x257d3),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x257d8),32);s->ip=target;return; }
case UINT32_C(0x257d8): { /* add esp, 4 */ tick(s,UINT32_C(0x257d8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x257db): { /* push edi */ tick(s,UINT32_C(0x257db),1); push(s,s->r[7],32); }
case UINT32_C(0x257dc): { /* call 0x16908 */ tick(s,UINT32_C(0x257dc),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x257e1),32);s->ip=target;return; }
case UINT32_C(0x257e1): { /* add esp, 4 */ tick(s,UINT32_C(0x257e1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x257e4): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x257e4),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x257e9): { /* pop ebp */ tick(s,UINT32_C(0x257e9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x257ea): { /* pop edi */ tick(s,UINT32_C(0x257ea),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x257eb): { /* pop esi */ tick(s,UINT32_C(0x257eb),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x257ec): { /* pop ebx */ tick(s,UINT32_C(0x257ec),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x257ed): { /* ret  */ tick(s,UINT32_C(0x257ed),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x257ee): { /* push ebx */ tick(s,UINT32_C(0x257ee),1); push(s,s->r[3],32); }
case UINT32_C(0x257ef): { /* call 0x255dc */ tick(s,UINT32_C(0x257ef),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x257f4),32);s->ip=target;return; }
case UINT32_C(0x257f4): { /* add esp, 4 */ tick(s,UINT32_C(0x257f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x257f7): { /* xor esi, esi */ tick(s,UINT32_C(0x257f7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x257f9): { /* jmp 0x2580c */ tick(s,UINT32_C(0x257f9),2); s->ip=UINT32_C(0x2580c);return; }
case UINT32_C(0x257fb): { /* push 0 */ tick(s,UINT32_C(0x257fb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x257fd): { /* push dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x257fd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32),32); }
case UINT32_C(0x25803): { /* call 0x34730 */ tick(s,UINT32_C(0x25803),5); uint32_t target=UINT32_C(0x34730);push(s,UINT32_C(0x25808),32);s->ip=target;return; }
case UINT32_C(0x25808): { /* add esp, 8 */ tick(s,UINT32_C(0x25808),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2580b): { /* inc esi */ tick(s,UINT32_C(0x2580b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x2580c): { /* push edi */ tick(s,UINT32_C(0x2580c),1); push(s,s->r[7],32); }
case UINT32_C(0x2580d): { /* call 0x16880 */ tick(s,UINT32_C(0x2580d),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x25812),32);s->ip=target;return; }
case UINT32_C(0x25812): { /* add esp, 4 */ tick(s,UINT32_C(0x25812),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25815): { /* sub eax, ebp */ tick(s,UINT32_C(0x25815),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25817): { /* cmp esi, eax */ tick(s,UINT32_C(0x25817),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x25819): { /* jb 0x257fb */ tick(s,UINT32_C(0x25819),2); if((s->flags&CF)){s->ip=UINT32_C(0x257fb);return;} }
case UINT32_C(0x2581b): { /* push edi */ tick(s,UINT32_C(0x2581b),1); push(s,s->r[7],32); }
case UINT32_C(0x2581c): { /* call 0x16908 */ tick(s,UINT32_C(0x2581c),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25821),32);s->ip=target;return; }
case UINT32_C(0x25821): { /* add esp, 4 */ tick(s,UINT32_C(0x25821),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25824): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25824),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25829): { /* pop ebp */ tick(s,UINT32_C(0x25829),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2582a): { /* pop edi */ tick(s,UINT32_C(0x2582a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2582b): { /* pop esi */ tick(s,UINT32_C(0x2582b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2582c): { /* pop ebx */ tick(s,UINT32_C(0x2582c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2582d): { /* ret  */ tick(s,UINT32_C(0x2582d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2582e): { /* push esi */ tick(s,UINT32_C(0x2582e),1); push(s,s->r[6],32); }
case UINT32_C(0x2582f): { /* call 0x255dc */ tick(s,UINT32_C(0x2582f),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x25834),32);s->ip=target;return; }
case UINT32_C(0x25834): { /* add esp, 4 */ tick(s,UINT32_C(0x25834),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25837): { /* push edi */ tick(s,UINT32_C(0x25837),1); push(s,s->r[7],32); }
case UINT32_C(0x25838): { /* call 0x16908 */ tick(s,UINT32_C(0x25838),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x2583d),32);s->ip=target;return; }
case UINT32_C(0x2583d): { /* add esp, 4 */ tick(s,UINT32_C(0x2583d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25840): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25840),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25845): { /* pop ebp */ tick(s,UINT32_C(0x25845),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25846): { /* pop edi */ tick(s,UINT32_C(0x25846),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25847): { /* pop esi */ tick(s,UINT32_C(0x25847),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25848): { /* pop ebx */ tick(s,UINT32_C(0x25848),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25849): { /* ret  */ tick(s,UINT32_C(0x25849),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x2584a): { /* push ebx */ tick(s,UINT32_C(0x2584a),1); push(s,s->r[3],32); }
case UINT32_C(0x2584b): { /* call 0x49088 */ tick(s,UINT32_C(0x2584b),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x25850),32);s->ip=target;return; }
case UINT32_C(0x25850): { /* add esp, 4 */ tick(s,UINT32_C(0x25850),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25853): { /* test al, al */ tick(s,UINT32_C(0x25853),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25855): { /* je 0x25876 */ tick(s,UINT32_C(0x25855),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25876);return;} }
case UINT32_C(0x25857): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25857),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x2585a): { /* call 0x48e98 */ tick(s,UINT32_C(0x2585a),5); uint32_t target=UINT32_C(0x48e98);push(s,UINT32_C(0x2585f),32);s->ip=target;return; }
case UINT32_C(0x2585f): { /* add esp, 4 */ tick(s,UINT32_C(0x2585f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25862): { /* test al, al */ tick(s,UINT32_C(0x25862),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25864): { /* je 0x25876 */ tick(s,UINT32_C(0x25864),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25876);return;} }
case UINT32_C(0x25866): { /* push ebx */ tick(s,UINT32_C(0x25866),1); push(s,s->r[3],32); }
case UINT32_C(0x25867): { /* call 0x3f220 */ tick(s,UINT32_C(0x25867),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x2586c),32);s->ip=target;return; }
case UINT32_C(0x2586c): { /* add esp, 4 */ tick(s,UINT32_C(0x2586c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2586f): { /* mov ebx, eax */ tick(s,UINT32_C(0x2586f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25871): { /* jmp 0x25634 */ tick(s,UINT32_C(0x25871),5); s->ip=UINT32_C(0x25634);return; }
case UINT32_C(0x25876): { /* call 0x254ec */ tick(s,UINT32_C(0x25876),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x2587b),32);s->ip=target;return; }
case UINT32_C(0x2587b): { /* push edi */ tick(s,UINT32_C(0x2587b),1); push(s,s->r[7],32); }
case UINT32_C(0x2587c): { /* call 0x16908 */ tick(s,UINT32_C(0x2587c),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25881),32);s->ip=target;return; }
case UINT32_C(0x25881): { /* add esp, 4 */ tick(s,UINT32_C(0x25881),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25884): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25884),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25889): { /* pop ebp */ tick(s,UINT32_C(0x25889),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x2588a): { /* pop edi */ tick(s,UINT32_C(0x2588a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x2588b): { /* pop esi */ tick(s,UINT32_C(0x2588b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2588c): { /* pop ebx */ tick(s,UINT32_C(0x2588c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2588d): { /* ret  */ tick(s,UINT32_C(0x2588d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25890): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x25890),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x25894): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x25894),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25897): { /* cmp dx, 0x13 */ tick(s,UINT32_C(0x25897),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x2589b): { /* jb 0x258a7 */ tick(s,UINT32_C(0x2589b),2); if((s->flags&CF)){s->ip=UINT32_C(0x258a7);return;} }
case UINT32_C(0x2589d): { /* jbe 0x258ae */ tick(s,UINT32_C(0x2589d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x258ae);return;} }
case UINT32_C(0x2589f): { /* cmp dx, 0x14 */ tick(s,UINT32_C(0x2589f),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x258a3): { /* je 0x258bb */ tick(s,UINT32_C(0x258a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x258bb);return;} }
case UINT32_C(0x258a5): { /* jmp 0x258cf */ tick(s,UINT32_C(0x258a5),2); s->ip=UINT32_C(0x258cf);return; }
case UINT32_C(0x258a7): { /* test dx, dx */ tick(s,UINT32_C(0x258a7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x258aa): { /* je 0x258d4 */ tick(s,UINT32_C(0x258aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x258d4);return;} }
case UINT32_C(0x258ac): { /* jmp 0x258cf */ tick(s,UINT32_C(0x258ac),2); s->ip=UINT32_C(0x258cf);return; }
case UINT32_C(0x258ae): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x258ae),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x258b2): { /* push eax */ tick(s,UINT32_C(0x258b2),1); push(s,s->r[0],32); }
case UINT32_C(0x258b3): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x258b3),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x258b8),32);s->ip=target;return; }
case UINT32_C(0x258b8): { /* add esp, 8 */ tick(s,UINT32_C(0x258b8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x258bb): { /* push dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x258bb),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),32); }
case UINT32_C(0x258be): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x258be),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x258c1): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x258c1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x258c5): { /* call 0x25594 */ tick(s,UINT32_C(0x258c5),5); uint32_t target=UINT32_C(0x25594);push(s,UINT32_C(0x258ca),32);s->ip=target;return; }
case UINT32_C(0x258ca): { /* add esp, 0xc */ tick(s,UINT32_C(0x258ca),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x258cd): { /* jmp 0x258d4 */ tick(s,UINT32_C(0x258cd),2); s->ip=UINT32_C(0x258d4);return; }
case UINT32_C(0x258cf): { /* call 0x254ec */ tick(s,UINT32_C(0x258cf),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x258d4),32);s->ip=target;return; }
case UINT32_C(0x258d4): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x258d4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x258d8): { /* call 0x16908 */ tick(s,UINT32_C(0x258d8),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x258dd),32);s->ip=target;return; }
case UINT32_C(0x258dd): { /* add esp, 4 */ tick(s,UINT32_C(0x258dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x258e0): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x258e0),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x258e5): { /* ret  */ tick(s,UINT32_C(0x258e5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x258e8): { /* push ebx */ tick(s,UINT32_C(0x258e8),1); push(s,s->r[3],32); }
case UINT32_C(0x258e9): { /* push esi */ tick(s,UINT32_C(0x258e9),1); push(s,s->r[6],32); }
case UINT32_C(0x258ea): { /* sub esp, 4 */ tick(s,UINT32_C(0x258ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x258ed): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x258ed),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x258f1): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x258f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x258f8): { /* je 0x25953 */ tick(s,UINT32_C(0x258f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25953);return;} }
case UINT32_C(0x258fa): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x258fa),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x25901): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x25901),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x25904): { /* push esi */ tick(s,UINT32_C(0x25904),1); push(s,s->r[6],32); }
case UINT32_C(0x25905): { /* call 0x16880 */ tick(s,UINT32_C(0x25905),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x2590a),32);s->ip=target;return; }
case UINT32_C(0x2590a): { /* add esp, 4 */ tick(s,UINT32_C(0x2590a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2590d): { /* cmp eax, dword ptr [esp] */ tick(s,UINT32_C(0x2590d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x25910): { /* jne 0x25929 */ tick(s,UINT32_C(0x25910),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25929);return;} }
case UINT32_C(0x25912): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x25912),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x25917): { /* push eax */ tick(s,UINT32_C(0x25917),1); push(s,s->r[0],32); }
case UINT32_C(0x25918): { /* push esi */ tick(s,UINT32_C(0x25918),1); push(s,s->r[6],32); }
case UINT32_C(0x25919): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x25919),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x2591d): { /* call 0x25970 */ tick(s,UINT32_C(0x2591d),5); uint32_t target=UINT32_C(0x25970);push(s,UINT32_C(0x25922),32);s->ip=target;return; }
case UINT32_C(0x25922): { /* mov ebx, eax */ tick(s,UINT32_C(0x25922),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25924): { /* add esp, 0xc */ tick(s,UINT32_C(0x25924),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25927): { /* jmp 0x25968 */ tick(s,UINT32_C(0x25927),2); s->ip=UINT32_C(0x25968);return; }
case UINT32_C(0x25929): { /* movsx eax, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x25929),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x25930): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x25930),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x25933): { /* push esi */ tick(s,UINT32_C(0x25933),1); push(s,s->r[6],32); }
case UINT32_C(0x25934): { /* call 0x16880 */ tick(s,UINT32_C(0x25934),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x25939),32);s->ip=target;return; }
case UINT32_C(0x25939): { /* add esp, 4 */ tick(s,UINT32_C(0x25939),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2593c): { /* cmp eax, dword ptr [esp] */ tick(s,UINT32_C(0x2593c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x2593f): { /* jne 0x25968 */ tick(s,UINT32_C(0x2593f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25968);return;} }
case UINT32_C(0x25941): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x25941),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x25946): { /* push eax */ tick(s,UINT32_C(0x25946),1); push(s,s->r[0],32); }
case UINT32_C(0x25947): { /* push esi */ tick(s,UINT32_C(0x25947),1); push(s,s->r[6],32); }
case UINT32_C(0x25948): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x25948),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x2594c): { /* call 0x25ad4 */ tick(s,UINT32_C(0x2594c),5); uint32_t target=UINT32_C(0x25ad4);push(s,UINT32_C(0x25951),32);s->ip=target;return; }
case UINT32_C(0x25951): { /* jmp 0x25963 */ tick(s,UINT32_C(0x25951),2); s->ip=UINT32_C(0x25963);return; }
case UINT32_C(0x25953): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x25953),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x25958): { /* push eax */ tick(s,UINT32_C(0x25958),1); push(s,s->r[0],32); }
case UINT32_C(0x25959): { /* push esi */ tick(s,UINT32_C(0x25959),1); push(s,s->r[6],32); }
case UINT32_C(0x2595a): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x2595a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x2595e): { /* call 0x25c38 */ tick(s,UINT32_C(0x2595e),5); uint32_t target=UINT32_C(0x25c38);push(s,UINT32_C(0x25963),32);s->ip=target;return; }
case UINT32_C(0x25963): { /* add esp, 0xc */ tick(s,UINT32_C(0x25963),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25966): { /* mov ebx, eax */ tick(s,UINT32_C(0x25966),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25968): { /* mov eax, ebx */ tick(s,UINT32_C(0x25968),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x2596a): { /* add esp, 4 */ tick(s,UINT32_C(0x2596a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x2596d): { /* pop esi */ tick(s,UINT32_C(0x2596d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x2596e): { /* pop ebx */ tick(s,UINT32_C(0x2596e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x2596f): { /* ret  */ tick(s,UINT32_C(0x2596f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25970): { /* push ebx */ tick(s,UINT32_C(0x25970),1); push(s,s->r[3],32); }
case UINT32_C(0x25971): { /* push esi */ tick(s,UINT32_C(0x25971),1); push(s,s->r[6],32); }
case UINT32_C(0x25972): { /* sub esp, 4 */ tick(s,UINT32_C(0x25972),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25975): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x25975),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x25979): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x25979),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x2597d): { /* mov ax, word ptr [0x6f552] */ tick(s,UINT32_C(0x2597d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25983): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x25983),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25989): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x25989),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2598c): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x2598c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x25990): { /* jb 0x259b3 */ tick(s,UINT32_C(0x25990),2); if((s->flags&CF)){s->ip=UINT32_C(0x259b3);return;} }
case UINT32_C(0x25992): { /* jbe 0x259c1 */ tick(s,UINT32_C(0x25992),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x259c1);return;} }
case UINT32_C(0x25994): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x25994),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x25998): { /* jb 0x25aba */ tick(s,UINT32_C(0x25998),6); if((s->flags&CF)){s->ip=UINT32_C(0x25aba);return;} }
case UINT32_C(0x2599e): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x2599e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x259a2): { /* jbe 0x259eb */ tick(s,UINT32_C(0x259a2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x259eb);return;} }
case UINT32_C(0x259a4): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x259a4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x259a8): { /* jbe 0x25a8e */ tick(s,UINT32_C(0x259a8),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25a8e);return;} }
case UINT32_C(0x259ae): { /* jmp 0x25aba */ tick(s,UINT32_C(0x259ae),5); s->ip=UINT32_C(0x25aba);return; }
case UINT32_C(0x259b3): { /* test ax, ax */ tick(s,UINT32_C(0x259b3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x259b6): { /* je 0x25abf */ tick(s,UINT32_C(0x259b6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25abf);return;} }
case UINT32_C(0x259bc): { /* jmp 0x25aba */ tick(s,UINT32_C(0x259bc),5); s->ip=UINT32_C(0x25aba);return; }
case UINT32_C(0x259c1): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x259c1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x259c5): { /* je 0x259df */ tick(s,UINT32_C(0x259c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x259df);return;} }
case UINT32_C(0x259c7): { /* movzx eax, word ptr [0x6f550] */ tick(s,UINT32_C(0x259c7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f550))),16)); }
case UINT32_C(0x259ce): { /* push eax */ tick(s,UINT32_C(0x259ce),1); push(s,s->r[0],32); }
case UINT32_C(0x259cf): { /* movzx eax, word ptr [0x6f552] */ tick(s,UINT32_C(0x259cf),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)); }
case UINT32_C(0x259d6): { /* push eax */ tick(s,UINT32_C(0x259d6),1); push(s,s->r[0],32); }
case UINT32_C(0x259d7): { /* call 0x3026c */ tick(s,UINT32_C(0x259d7),5); uint32_t target=UINT32_C(0x3026c);push(s,UINT32_C(0x259dc),32);s->ip=target;return; }
case UINT32_C(0x259dc): { /* add esp, 8 */ tick(s,UINT32_C(0x259dc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x259df): { /* push esi */ tick(s,UINT32_C(0x259df),1); push(s,s->r[6],32); }
case UINT32_C(0x259e0): { /* push ebx */ tick(s,UINT32_C(0x259e0),1); push(s,s->r[3],32); }
case UINT32_C(0x259e1): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x259e1),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x259e6),32);s->ip=target;return; }
case UINT32_C(0x259e6): { /* add esp, 8 */ tick(s,UINT32_C(0x259e6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x259e9): { /* mov ebx, eax */ tick(s,UINT32_C(0x259e9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x259eb): { /* push ebx */ tick(s,UINT32_C(0x259eb),1); push(s,s->r[3],32); }
case UINT32_C(0x259ec): { /* call 0x25514 */ tick(s,UINT32_C(0x259ec),5); uint32_t target=UINT32_C(0x25514);push(s,UINT32_C(0x259f1),32);s->ip=target;return; }
case UINT32_C(0x259f1): { /* add esp, 4 */ tick(s,UINT32_C(0x259f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x259f4): { /* test al, al */ tick(s,UINT32_C(0x259f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x259f6): { /* je 0x25a04 */ tick(s,UINT32_C(0x259f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25a04);return;} }
case UINT32_C(0x259f8): { /* call 0x254ec */ tick(s,UINT32_C(0x259f8),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x259fd),32);s->ip=target;return; }
case UINT32_C(0x259fd): { /* xor eax, eax */ tick(s,UINT32_C(0x259fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x259ff): { /* jmp 0x25acd */ tick(s,UINT32_C(0x259ff),5); s->ip=UINT32_C(0x25acd);return; }
case UINT32_C(0x25a04): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x25a04),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x25a09): { /* push eax */ tick(s,UINT32_C(0x25a09),1); push(s,s->r[0],32); }
case UINT32_C(0x25a0a): { /* push ebx */ tick(s,UINT32_C(0x25a0a),1); push(s,s->r[3],32); }
case UINT32_C(0x25a0b): { /* push esi */ tick(s,UINT32_C(0x25a0b),1); push(s,s->r[6],32); }
case UINT32_C(0x25a0c): { /* call 0x2e4b4 */ tick(s,UINT32_C(0x25a0c),5); uint32_t target=UINT32_C(0x2e4b4);push(s,UINT32_C(0x25a11),32);s->ip=target;return; }
case UINT32_C(0x25a11): { /* add esp, 0xc */ tick(s,UINT32_C(0x25a11),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a14): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x25a14),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x25a1b): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x25a1b),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x25a1e): { /* push ebx */ tick(s,UINT32_C(0x25a1e),1); push(s,s->r[3],32); }
case UINT32_C(0x25a1f): { /* call 0x16880 */ tick(s,UINT32_C(0x25a1f),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x25a24),32);s->ip=target;return; }
case UINT32_C(0x25a24): { /* add esp, 4 */ tick(s,UINT32_C(0x25a24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a27): { /* cmp eax, dword ptr [esp] */ tick(s,UINT32_C(0x25a27),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x25a2a): { /* jbe 0x25a34 */ tick(s,UINT32_C(0x25a2a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25a34);return;} }
case UINT32_C(0x25a2c): { /* call 0x30a70 */ tick(s,UINT32_C(0x25a2c),5); uint32_t target=UINT32_C(0x30a70);push(s,UINT32_C(0x25a31),32);s->ip=target;return; }
case UINT32_C(0x25a31): { /* mov dword ptr [ebx + 4], esi */ tick(s,UINT32_C(0x25a31),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[6],32); }
case UINT32_C(0x25a34): { /* push ebx */ tick(s,UINT32_C(0x25a34),1); push(s,s->r[3],32); }
case UINT32_C(0x25a35): { /* call 0x40268 */ tick(s,UINT32_C(0x25a35),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x25a3a),32);s->ip=target;return; }
case UINT32_C(0x25a3a): { /* add esp, 4 */ tick(s,UINT32_C(0x25a3a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a3d): { /* cmp al, 1 */ tick(s,UINT32_C(0x25a3d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x25a3f): { /* jb 0x25a4c */ tick(s,UINT32_C(0x25a3f),2); if((s->flags&CF)){s->ip=UINT32_C(0x25a4c);return;} }
case UINT32_C(0x25a41): { /* jbe 0x25a5b */ tick(s,UINT32_C(0x25a41),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25a5b);return;} }
case UINT32_C(0x25a43): { /* cmp al, 2 */ tick(s,UINT32_C(0x25a43),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x25a45): { /* je 0x25a6e */ tick(s,UINT32_C(0x25a45),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25a6e);return;} }
case UINT32_C(0x25a47): { /* jmp 0x25abf */ tick(s,UINT32_C(0x25a47),5); s->ip=UINT32_C(0x25abf);return; }
case UINT32_C(0x25a4c): { /* test al, al */ tick(s,UINT32_C(0x25a4c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25a4e): { /* jne 0x25abf */ tick(s,UINT32_C(0x25a4e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25abf);return;} }
case UINT32_C(0x25a50): { /* push ebx */ tick(s,UINT32_C(0x25a50),1); push(s,s->r[3],32); }
case UINT32_C(0x25a51): { /* call 0x255dc */ tick(s,UINT32_C(0x25a51),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x25a56),32);s->ip=target;return; }
case UINT32_C(0x25a56): { /* add esp, 4 */ tick(s,UINT32_C(0x25a56),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a59): { /* jmp 0x25abf */ tick(s,UINT32_C(0x25a59),2); s->ip=UINT32_C(0x25abf);return; }
case UINT32_C(0x25a5b): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25a5b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x25a5e): { /* push dword ptr [0x6cd08] */ tick(s,UINT32_C(0x25a5e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd08))),32),32); }
case UINT32_C(0x25a64): { /* call 0x25554 */ tick(s,UINT32_C(0x25a64),5); uint32_t target=UINT32_C(0x25554);push(s,UINT32_C(0x25a69),32);s->ip=target;return; }
case UINT32_C(0x25a69): { /* add esp, 8 */ tick(s,UINT32_C(0x25a69),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a6c): { /* jmp 0x25abf */ tick(s,UINT32_C(0x25a6c),2); s->ip=UINT32_C(0x25abf);return; }
case UINT32_C(0x25a6e): { /* mov dword ptr [ebx + 4], esi */ tick(s,UINT32_C(0x25a6e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[6],32); }
case UINT32_C(0x25a71): { /* push ebx */ tick(s,UINT32_C(0x25a71),1); push(s,s->r[3],32); }
case UINT32_C(0x25a72): { /* call 0x255dc */ tick(s,UINT32_C(0x25a72),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x25a77),32);s->ip=target;return; }
case UINT32_C(0x25a77): { /* add esp, 4 */ tick(s,UINT32_C(0x25a77),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a7a): { /* push esi */ tick(s,UINT32_C(0x25a7a),1); push(s,s->r[6],32); }
case UINT32_C(0x25a7b): { /* call 0x16908 */ tick(s,UINT32_C(0x25a7b),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25a80),32);s->ip=target;return; }
case UINT32_C(0x25a80): { /* add esp, 4 */ tick(s,UINT32_C(0x25a80),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a83): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25a83),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25a88): { /* add esp, 4 */ tick(s,UINT32_C(0x25a88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a8b): { /* pop esi */ tick(s,UINT32_C(0x25a8b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25a8c): { /* pop ebx */ tick(s,UINT32_C(0x25a8c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25a8d): { /* ret  */ tick(s,UINT32_C(0x25a8d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25a8e): { /* push ebx */ tick(s,UINT32_C(0x25a8e),1); push(s,s->r[3],32); }
case UINT32_C(0x25a8f): { /* call 0x49088 */ tick(s,UINT32_C(0x25a8f),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x25a94),32);s->ip=target;return; }
case UINT32_C(0x25a94): { /* add esp, 4 */ tick(s,UINT32_C(0x25a94),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25a97): { /* test al, al */ tick(s,UINT32_C(0x25a97),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25a99): { /* je 0x25aba */ tick(s,UINT32_C(0x25a99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25aba);return;} }
case UINT32_C(0x25a9b): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25a9b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x25a9e): { /* call 0x48e98 */ tick(s,UINT32_C(0x25a9e),5); uint32_t target=UINT32_C(0x48e98);push(s,UINT32_C(0x25aa3),32);s->ip=target;return; }
case UINT32_C(0x25aa3): { /* add esp, 4 */ tick(s,UINT32_C(0x25aa3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25aa6): { /* test al, al */ tick(s,UINT32_C(0x25aa6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25aa8): { /* je 0x25aba */ tick(s,UINT32_C(0x25aa8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25aba);return;} }
case UINT32_C(0x25aaa): { /* push ebx */ tick(s,UINT32_C(0x25aaa),1); push(s,s->r[3],32); }
case UINT32_C(0x25aab): { /* call 0x3f220 */ tick(s,UINT32_C(0x25aab),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x25ab0),32);s->ip=target;return; }
case UINT32_C(0x25ab0): { /* mov ebx, eax */ tick(s,UINT32_C(0x25ab0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25ab2): { /* add esp, 4 */ tick(s,UINT32_C(0x25ab2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ab5): { /* jmp 0x25989 */ tick(s,UINT32_C(0x25ab5),5); s->ip=UINT32_C(0x25989);return; }
case UINT32_C(0x25aba): { /* call 0x254ec */ tick(s,UINT32_C(0x25aba),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25abf),32);s->ip=target;return; }
case UINT32_C(0x25abf): { /* push esi */ tick(s,UINT32_C(0x25abf),1); push(s,s->r[6],32); }
case UINT32_C(0x25ac0): { /* call 0x16908 */ tick(s,UINT32_C(0x25ac0),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25ac5),32);s->ip=target;return; }
case UINT32_C(0x25ac5): { /* add esp, 4 */ tick(s,UINT32_C(0x25ac5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ac8): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25ac8),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25acd): { /* add esp, 4 */ tick(s,UINT32_C(0x25acd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ad0): { /* pop esi */ tick(s,UINT32_C(0x25ad0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25ad1): { /* pop ebx */ tick(s,UINT32_C(0x25ad1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25ad2): { /* ret  */ tick(s,UINT32_C(0x25ad2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25ad4): { /* push ebx */ tick(s,UINT32_C(0x25ad4),1); push(s,s->r[3],32); }
case UINT32_C(0x25ad5): { /* push esi */ tick(s,UINT32_C(0x25ad5),1); push(s,s->r[6],32); }
case UINT32_C(0x25ad6): { /* sub esp, 4 */ tick(s,UINT32_C(0x25ad6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ad9): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x25ad9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x25add): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x25add),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x25ae1): { /* mov ax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25ae1),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25ae7): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x25ae7),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25aed): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x25aed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25af0): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x25af0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x25af4): { /* jb 0x25b17 */ tick(s,UINT32_C(0x25af4),2); if((s->flags&CF)){s->ip=UINT32_C(0x25b17);return;} }
case UINT32_C(0x25af6): { /* jbe 0x25b25 */ tick(s,UINT32_C(0x25af6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25b25);return;} }
case UINT32_C(0x25af8): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x25af8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x25afc): { /* jb 0x25c1e */ tick(s,UINT32_C(0x25afc),6); if((s->flags&CF)){s->ip=UINT32_C(0x25c1e);return;} }
case UINT32_C(0x25b02): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x25b02),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x25b06): { /* jbe 0x25b4f */ tick(s,UINT32_C(0x25b06),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25b4f);return;} }
case UINT32_C(0x25b08): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x25b08),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x25b0c): { /* jbe 0x25bf2 */ tick(s,UINT32_C(0x25b0c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25bf2);return;} }
case UINT32_C(0x25b12): { /* jmp 0x25c1e */ tick(s,UINT32_C(0x25b12),5); s->ip=UINT32_C(0x25c1e);return; }
case UINT32_C(0x25b17): { /* test ax, ax */ tick(s,UINT32_C(0x25b17),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x25b1a): { /* je 0x25c23 */ tick(s,UINT32_C(0x25b1a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25c23);return;} }
case UINT32_C(0x25b20): { /* jmp 0x25c1e */ tick(s,UINT32_C(0x25b20),5); s->ip=UINT32_C(0x25c1e);return; }
case UINT32_C(0x25b25): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x25b25),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25b29): { /* je 0x25b43 */ tick(s,UINT32_C(0x25b29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25b43);return;} }
case UINT32_C(0x25b2b): { /* movzx eax, word ptr [0x6f550] */ tick(s,UINT32_C(0x25b2b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f550))),16)); }
case UINT32_C(0x25b32): { /* push eax */ tick(s,UINT32_C(0x25b32),1); push(s,s->r[0],32); }
case UINT32_C(0x25b33): { /* movzx eax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25b33),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)); }
case UINT32_C(0x25b3a): { /* push eax */ tick(s,UINT32_C(0x25b3a),1); push(s,s->r[0],32); }
case UINT32_C(0x25b3b): { /* call 0x3026c */ tick(s,UINT32_C(0x25b3b),5); uint32_t target=UINT32_C(0x3026c);push(s,UINT32_C(0x25b40),32);s->ip=target;return; }
case UINT32_C(0x25b40): { /* add esp, 8 */ tick(s,UINT32_C(0x25b40),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25b43): { /* push esi */ tick(s,UINT32_C(0x25b43),1); push(s,s->r[6],32); }
case UINT32_C(0x25b44): { /* push ebx */ tick(s,UINT32_C(0x25b44),1); push(s,s->r[3],32); }
case UINT32_C(0x25b45): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x25b45),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x25b4a),32);s->ip=target;return; }
case UINT32_C(0x25b4a): { /* add esp, 8 */ tick(s,UINT32_C(0x25b4a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25b4d): { /* mov ebx, eax */ tick(s,UINT32_C(0x25b4d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25b4f): { /* push ebx */ tick(s,UINT32_C(0x25b4f),1); push(s,s->r[3],32); }
case UINT32_C(0x25b50): { /* call 0x25514 */ tick(s,UINT32_C(0x25b50),5); uint32_t target=UINT32_C(0x25514);push(s,UINT32_C(0x25b55),32);s->ip=target;return; }
case UINT32_C(0x25b55): { /* add esp, 4 */ tick(s,UINT32_C(0x25b55),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25b58): { /* test al, al */ tick(s,UINT32_C(0x25b58),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25b5a): { /* je 0x25b68 */ tick(s,UINT32_C(0x25b5a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25b68);return;} }
case UINT32_C(0x25b5c): { /* call 0x254ec */ tick(s,UINT32_C(0x25b5c),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25b61),32);s->ip=target;return; }
case UINT32_C(0x25b61): { /* xor eax, eax */ tick(s,UINT32_C(0x25b61),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25b63): { /* jmp 0x25c31 */ tick(s,UINT32_C(0x25b63),5); s->ip=UINT32_C(0x25c31);return; }
case UINT32_C(0x25b68): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x25b68),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x25b6d): { /* push eax */ tick(s,UINT32_C(0x25b6d),1); push(s,s->r[0],32); }
case UINT32_C(0x25b6e): { /* push ebx */ tick(s,UINT32_C(0x25b6e),1); push(s,s->r[3],32); }
case UINT32_C(0x25b6f): { /* push esi */ tick(s,UINT32_C(0x25b6f),1); push(s,s->r[6],32); }
case UINT32_C(0x25b70): { /* call 0x2e4b4 */ tick(s,UINT32_C(0x25b70),5); uint32_t target=UINT32_C(0x2e4b4);push(s,UINT32_C(0x25b75),32);s->ip=target;return; }
case UINT32_C(0x25b75): { /* add esp, 0xc */ tick(s,UINT32_C(0x25b75),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25b78): { /* movsx eax, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x25b78),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x25b7f): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x25b7f),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x25b82): { /* push ebx */ tick(s,UINT32_C(0x25b82),1); push(s,s->r[3],32); }
case UINT32_C(0x25b83): { /* call 0x16880 */ tick(s,UINT32_C(0x25b83),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x25b88),32);s->ip=target;return; }
case UINT32_C(0x25b88): { /* add esp, 4 */ tick(s,UINT32_C(0x25b88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25b8b): { /* cmp eax, dword ptr [esp] */ tick(s,UINT32_C(0x25b8b),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x25b8e): { /* jae 0x25b98 */ tick(s,UINT32_C(0x25b8e),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x25b98);return;} }
case UINT32_C(0x25b90): { /* call 0x30a98 */ tick(s,UINT32_C(0x25b90),5); uint32_t target=UINT32_C(0x30a98);push(s,UINT32_C(0x25b95),32);s->ip=target;return; }
case UINT32_C(0x25b95): { /* mov dword ptr [ebx + 4], esi */ tick(s,UINT32_C(0x25b95),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[6],32); }
case UINT32_C(0x25b98): { /* push ebx */ tick(s,UINT32_C(0x25b98),1); push(s,s->r[3],32); }
case UINT32_C(0x25b99): { /* call 0x40268 */ tick(s,UINT32_C(0x25b99),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x25b9e),32);s->ip=target;return; }
case UINT32_C(0x25b9e): { /* add esp, 4 */ tick(s,UINT32_C(0x25b9e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ba1): { /* cmp al, 1 */ tick(s,UINT32_C(0x25ba1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x25ba3): { /* jb 0x25bb0 */ tick(s,UINT32_C(0x25ba3),2); if((s->flags&CF)){s->ip=UINT32_C(0x25bb0);return;} }
case UINT32_C(0x25ba5): { /* jbe 0x25bbf */ tick(s,UINT32_C(0x25ba5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25bbf);return;} }
case UINT32_C(0x25ba7): { /* cmp al, 2 */ tick(s,UINT32_C(0x25ba7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x25ba9): { /* je 0x25bd2 */ tick(s,UINT32_C(0x25ba9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25bd2);return;} }
case UINT32_C(0x25bab): { /* jmp 0x25c23 */ tick(s,UINT32_C(0x25bab),5); s->ip=UINT32_C(0x25c23);return; }
case UINT32_C(0x25bb0): { /* test al, al */ tick(s,UINT32_C(0x25bb0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25bb2): { /* jne 0x25c23 */ tick(s,UINT32_C(0x25bb2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25c23);return;} }
case UINT32_C(0x25bb4): { /* push ebx */ tick(s,UINT32_C(0x25bb4),1); push(s,s->r[3],32); }
case UINT32_C(0x25bb5): { /* call 0x255dc */ tick(s,UINT32_C(0x25bb5),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x25bba),32);s->ip=target;return; }
case UINT32_C(0x25bba): { /* add esp, 4 */ tick(s,UINT32_C(0x25bba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25bbd): { /* jmp 0x25c23 */ tick(s,UINT32_C(0x25bbd),2); s->ip=UINT32_C(0x25c23);return; }
case UINT32_C(0x25bbf): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25bbf),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x25bc2): { /* push dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x25bc2),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32),32); }
case UINT32_C(0x25bc8): { /* call 0x25554 */ tick(s,UINT32_C(0x25bc8),5); uint32_t target=UINT32_C(0x25554);push(s,UINT32_C(0x25bcd),32);s->ip=target;return; }
case UINT32_C(0x25bcd): { /* add esp, 8 */ tick(s,UINT32_C(0x25bcd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25bd0): { /* jmp 0x25c23 */ tick(s,UINT32_C(0x25bd0),2); s->ip=UINT32_C(0x25c23);return; }
case UINT32_C(0x25bd2): { /* mov dword ptr [ebx + 4], esi */ tick(s,UINT32_C(0x25bd2),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[6],32); }
case UINT32_C(0x25bd5): { /* push ebx */ tick(s,UINT32_C(0x25bd5),1); push(s,s->r[3],32); }
case UINT32_C(0x25bd6): { /* call 0x255dc */ tick(s,UINT32_C(0x25bd6),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x25bdb),32);s->ip=target;return; }
case UINT32_C(0x25bdb): { /* add esp, 4 */ tick(s,UINT32_C(0x25bdb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25bde): { /* push esi */ tick(s,UINT32_C(0x25bde),1); push(s,s->r[6],32); }
case UINT32_C(0x25bdf): { /* call 0x16908 */ tick(s,UINT32_C(0x25bdf),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25be4),32);s->ip=target;return; }
case UINT32_C(0x25be4): { /* add esp, 4 */ tick(s,UINT32_C(0x25be4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25be7): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25be7),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25bec): { /* add esp, 4 */ tick(s,UINT32_C(0x25bec),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25bef): { /* pop esi */ tick(s,UINT32_C(0x25bef),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25bf0): { /* pop ebx */ tick(s,UINT32_C(0x25bf0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25bf1): { /* ret  */ tick(s,UINT32_C(0x25bf1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25bf2): { /* push ebx */ tick(s,UINT32_C(0x25bf2),1); push(s,s->r[3],32); }
case UINT32_C(0x25bf3): { /* call 0x49088 */ tick(s,UINT32_C(0x25bf3),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x25bf8),32);s->ip=target;return; }
case UINT32_C(0x25bf8): { /* add esp, 4 */ tick(s,UINT32_C(0x25bf8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25bfb): { /* test al, al */ tick(s,UINT32_C(0x25bfb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25bfd): { /* je 0x25c1e */ tick(s,UINT32_C(0x25bfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25c1e);return;} }
case UINT32_C(0x25bff): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25bff),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x25c02): { /* call 0x48e98 */ tick(s,UINT32_C(0x25c02),5); uint32_t target=UINT32_C(0x48e98);push(s,UINT32_C(0x25c07),32);s->ip=target;return; }
case UINT32_C(0x25c07): { /* add esp, 4 */ tick(s,UINT32_C(0x25c07),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25c0a): { /* test al, al */ tick(s,UINT32_C(0x25c0a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25c0c): { /* je 0x25c1e */ tick(s,UINT32_C(0x25c0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25c1e);return;} }
case UINT32_C(0x25c0e): { /* push ebx */ tick(s,UINT32_C(0x25c0e),1); push(s,s->r[3],32); }
case UINT32_C(0x25c0f): { /* call 0x3f220 */ tick(s,UINT32_C(0x25c0f),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x25c14),32);s->ip=target;return; }
case UINT32_C(0x25c14): { /* mov ebx, eax */ tick(s,UINT32_C(0x25c14),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25c16): { /* add esp, 4 */ tick(s,UINT32_C(0x25c16),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25c19): { /* jmp 0x25aed */ tick(s,UINT32_C(0x25c19),5); s->ip=UINT32_C(0x25aed);return; }
case UINT32_C(0x25c1e): { /* call 0x254ec */ tick(s,UINT32_C(0x25c1e),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25c23),32);s->ip=target;return; }
case UINT32_C(0x25c23): { /* push esi */ tick(s,UINT32_C(0x25c23),1); push(s,s->r[6],32); }
case UINT32_C(0x25c24): { /* call 0x16908 */ tick(s,UINT32_C(0x25c24),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25c29),32);s->ip=target;return; }
case UINT32_C(0x25c29): { /* add esp, 4 */ tick(s,UINT32_C(0x25c29),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25c2c): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25c2c),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25c31): { /* add esp, 4 */ tick(s,UINT32_C(0x25c31),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25c34): { /* pop esi */ tick(s,UINT32_C(0x25c34),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25c35): { /* pop ebx */ tick(s,UINT32_C(0x25c35),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25c36): { /* ret  */ tick(s,UINT32_C(0x25c36),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25c38): { /* push ebx */ tick(s,UINT32_C(0x25c38),1); push(s,s->r[3],32); }
case UINT32_C(0x25c39): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x25c39),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x25c3d): { /* mov ax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25c3d),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25c43): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x25c43),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25c49): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x25c49),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25c4c): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x25c4c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x25c50): { /* jb 0x25c6f */ tick(s,UINT32_C(0x25c50),2); if((s->flags&CF)){s->ip=UINT32_C(0x25c6f);return;} }
case UINT32_C(0x25c52): { /* jbe 0x25c7d */ tick(s,UINT32_C(0x25c52),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25c7d);return;} }
case UINT32_C(0x25c54): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x25c54),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x25c58): { /* jb 0x25d83 */ tick(s,UINT32_C(0x25c58),6); if((s->flags&CF)){s->ip=UINT32_C(0x25d83);return;} }
case UINT32_C(0x25c5e): { /* jbe 0x25caa */ tick(s,UINT32_C(0x25c5e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25caa);return;} }
case UINT32_C(0x25c60): { /* cmp ax, 0x17 */ tick(s,UINT32_C(0x25c60),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x25c64): { /* je 0x25d57 */ tick(s,UINT32_C(0x25c64),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25d57);return;} }
case UINT32_C(0x25c6a): { /* jmp 0x25d83 */ tick(s,UINT32_C(0x25c6a),5); s->ip=UINT32_C(0x25d83);return; }
case UINT32_C(0x25c6f): { /* test ax, ax */ tick(s,UINT32_C(0x25c6f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x25c72): { /* je 0x25d88 */ tick(s,UINT32_C(0x25c72),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25d88);return;} }
case UINT32_C(0x25c78): { /* jmp 0x25d83 */ tick(s,UINT32_C(0x25c78),5); s->ip=UINT32_C(0x25d83);return; }
case UINT32_C(0x25c7d): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x25c7d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x25c81): { /* je 0x25c9b */ tick(s,UINT32_C(0x25c81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25c9b);return;} }
case UINT32_C(0x25c83): { /* movzx eax, word ptr [0x6f550] */ tick(s,UINT32_C(0x25c83),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f550))),16)); }
case UINT32_C(0x25c8a): { /* push eax */ tick(s,UINT32_C(0x25c8a),1); push(s,s->r[0],32); }
case UINT32_C(0x25c8b): { /* movzx eax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25c8b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)); }
case UINT32_C(0x25c92): { /* push eax */ tick(s,UINT32_C(0x25c92),1); push(s,s->r[0],32); }
case UINT32_C(0x25c93): { /* call 0x3026c */ tick(s,UINT32_C(0x25c93),5); uint32_t target=UINT32_C(0x3026c);push(s,UINT32_C(0x25c98),32);s->ip=target;return; }
case UINT32_C(0x25c98): { /* add esp, 8 */ tick(s,UINT32_C(0x25c98),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25c9b): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x25c9b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x25c9f): { /* push ebx */ tick(s,UINT32_C(0x25c9f),1); push(s,s->r[3],32); }
case UINT32_C(0x25ca0): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x25ca0),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x25ca5),32);s->ip=target;return; }
case UINT32_C(0x25ca5): { /* add esp, 8 */ tick(s,UINT32_C(0x25ca5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ca8): { /* mov ebx, eax */ tick(s,UINT32_C(0x25ca8),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25caa): { /* push ebx */ tick(s,UINT32_C(0x25caa),1); push(s,s->r[3],32); }
case UINT32_C(0x25cab): { /* call 0x25514 */ tick(s,UINT32_C(0x25cab),5); uint32_t target=UINT32_C(0x25514);push(s,UINT32_C(0x25cb0),32);s->ip=target;return; }
case UINT32_C(0x25cb0): { /* add esp, 4 */ tick(s,UINT32_C(0x25cb0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25cb3): { /* test al, al */ tick(s,UINT32_C(0x25cb3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25cb5): { /* je 0x25cc0 */ tick(s,UINT32_C(0x25cb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25cc0);return;} }
case UINT32_C(0x25cb7): { /* call 0x254ec */ tick(s,UINT32_C(0x25cb7),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25cbc),32);s->ip=target;return; }
case UINT32_C(0x25cbc): { /* xor eax, eax */ tick(s,UINT32_C(0x25cbc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25cbe): { /* pop ebx */ tick(s,UINT32_C(0x25cbe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25cbf): { /* ret  */ tick(s,UINT32_C(0x25cbf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25cc0): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x25cc0),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x25cc5): { /* push eax */ tick(s,UINT32_C(0x25cc5),1); push(s,s->r[0],32); }
case UINT32_C(0x25cc6): { /* push ebx */ tick(s,UINT32_C(0x25cc6),1); push(s,s->r[3],32); }
case UINT32_C(0x25cc7): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x25cc7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x25ccb): { /* call 0x2e4b4 */ tick(s,UINT32_C(0x25ccb),5); uint32_t target=UINT32_C(0x2e4b4);push(s,UINT32_C(0x25cd0),32);s->ip=target;return; }
case UINT32_C(0x25cd0): { /* add esp, 0xc */ tick(s,UINT32_C(0x25cd0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25cd3): { /* push ebx */ tick(s,UINT32_C(0x25cd3),1); push(s,s->r[3],32); }
case UINT32_C(0x25cd4): { /* call 0x40268 */ tick(s,UINT32_C(0x25cd4),5); uint32_t target=UINT32_C(0x40268);push(s,UINT32_C(0x25cd9),32);s->ip=target;return; }
case UINT32_C(0x25cd9): { /* add esp, 4 */ tick(s,UINT32_C(0x25cd9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25cdc): { /* cmp al, 1 */ tick(s,UINT32_C(0x25cdc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x25cde): { /* jb 0x25ceb */ tick(s,UINT32_C(0x25cde),2); if((s->flags&CF)){s->ip=UINT32_C(0x25ceb);return;} }
case UINT32_C(0x25ce0): { /* jbe 0x25d01 */ tick(s,UINT32_C(0x25ce0),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25d01);return;} }
case UINT32_C(0x25ce2): { /* cmp al, 2 */ tick(s,UINT32_C(0x25ce2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x25ce4): { /* je 0x25d34 */ tick(s,UINT32_C(0x25ce4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25d34);return;} }
case UINT32_C(0x25ce6): { /* jmp 0x25d88 */ tick(s,UINT32_C(0x25ce6),5); s->ip=UINT32_C(0x25d88);return; }
case UINT32_C(0x25ceb): { /* test al, al */ tick(s,UINT32_C(0x25ceb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25ced): { /* jne 0x25d88 */ tick(s,UINT32_C(0x25ced),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25d88);return;} }
case UINT32_C(0x25cf3): { /* push ebx */ tick(s,UINT32_C(0x25cf3),1); push(s,s->r[3],32); }
case UINT32_C(0x25cf4): { /* call 0x255dc */ tick(s,UINT32_C(0x25cf4),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x25cf9),32);s->ip=target;return; }
case UINT32_C(0x25cf9): { /* add esp, 4 */ tick(s,UINT32_C(0x25cf9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25cfc): { /* jmp 0x25d88 */ tick(s,UINT32_C(0x25cfc),5); s->ip=UINT32_C(0x25d88);return; }
case UINT32_C(0x25d01): { /* mov al, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x25d01),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x25d06): { /* cmp al, byte ptr [0x66cde] */ tick(s,UINT32_C(0x25d06),6); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x25d0c): { /* jne 0x25d21 */ tick(s,UINT32_C(0x25d0c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25d21);return;} }
case UINT32_C(0x25d0e): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25d0e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x25d11): { /* push dword ptr [0x6cce8] */ tick(s,UINT32_C(0x25d11),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32),32); }
case UINT32_C(0x25d17): { /* call 0x25554 */ tick(s,UINT32_C(0x25d17),5); uint32_t target=UINT32_C(0x25554);push(s,UINT32_C(0x25d1c),32);s->ip=target;return; }
case UINT32_C(0x25d1c): { /* add esp, 8 */ tick(s,UINT32_C(0x25d1c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25d1f): { /* jmp 0x25d88 */ tick(s,UINT32_C(0x25d1f),2); s->ip=UINT32_C(0x25d88);return; }
case UINT32_C(0x25d21): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25d21),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x25d24): { /* push dword ptr [0x6ccfc] */ tick(s,UINT32_C(0x25d24),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccfc))),32),32); }
case UINT32_C(0x25d2a): { /* call 0x25554 */ tick(s,UINT32_C(0x25d2a),5); uint32_t target=UINT32_C(0x25554);push(s,UINT32_C(0x25d2f),32);s->ip=target;return; }
case UINT32_C(0x25d2f): { /* add esp, 8 */ tick(s,UINT32_C(0x25d2f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25d32): { /* jmp 0x25d88 */ tick(s,UINT32_C(0x25d32),2); s->ip=UINT32_C(0x25d88);return; }
case UINT32_C(0x25d34): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x25d34),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x25d38): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x25d38),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x25d3b): { /* push ebx */ tick(s,UINT32_C(0x25d3b),1); push(s,s->r[3],32); }
case UINT32_C(0x25d3c): { /* call 0x255dc */ tick(s,UINT32_C(0x25d3c),5); uint32_t target=UINT32_C(0x255dc);push(s,UINT32_C(0x25d41),32);s->ip=target;return; }
case UINT32_C(0x25d41): { /* add esp, 4 */ tick(s,UINT32_C(0x25d41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25d44): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x25d44),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x25d48): { /* call 0x16908 */ tick(s,UINT32_C(0x25d48),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25d4d),32);s->ip=target;return; }
case UINT32_C(0x25d4d): { /* add esp, 4 */ tick(s,UINT32_C(0x25d4d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25d50): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25d50),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25d55): { /* pop ebx */ tick(s,UINT32_C(0x25d55),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25d56): { /* ret  */ tick(s,UINT32_C(0x25d56),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25d57): { /* push ebx */ tick(s,UINT32_C(0x25d57),1); push(s,s->r[3],32); }
case UINT32_C(0x25d58): { /* call 0x49088 */ tick(s,UINT32_C(0x25d58),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x25d5d),32);s->ip=target;return; }
case UINT32_C(0x25d5d): { /* add esp, 4 */ tick(s,UINT32_C(0x25d5d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25d60): { /* test al, al */ tick(s,UINT32_C(0x25d60),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25d62): { /* je 0x25d83 */ tick(s,UINT32_C(0x25d62),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25d83);return;} }
case UINT32_C(0x25d64): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25d64),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x25d67): { /* call 0x48e98 */ tick(s,UINT32_C(0x25d67),5); uint32_t target=UINT32_C(0x48e98);push(s,UINT32_C(0x25d6c),32);s->ip=target;return; }
case UINT32_C(0x25d6c): { /* add esp, 4 */ tick(s,UINT32_C(0x25d6c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25d6f): { /* test al, al */ tick(s,UINT32_C(0x25d6f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25d71): { /* je 0x25d83 */ tick(s,UINT32_C(0x25d71),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25d83);return;} }
case UINT32_C(0x25d73): { /* push ebx */ tick(s,UINT32_C(0x25d73),1); push(s,s->r[3],32); }
case UINT32_C(0x25d74): { /* call 0x3f220 */ tick(s,UINT32_C(0x25d74),5); uint32_t target=UINT32_C(0x3f220);push(s,UINT32_C(0x25d79),32);s->ip=target;return; }
case UINT32_C(0x25d79): { /* mov ebx, eax */ tick(s,UINT32_C(0x25d79),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25d7b): { /* add esp, 4 */ tick(s,UINT32_C(0x25d7b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25d7e): { /* jmp 0x25c49 */ tick(s,UINT32_C(0x25d7e),5); s->ip=UINT32_C(0x25c49);return; }
case UINT32_C(0x25d83): { /* call 0x254ec */ tick(s,UINT32_C(0x25d83),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25d88),32);s->ip=target;return; }
case UINT32_C(0x25d88): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x25d88),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x25d8c): { /* call 0x16908 */ tick(s,UINT32_C(0x25d8c),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25d91),32);s->ip=target;return; }
case UINT32_C(0x25d91): { /* add esp, 4 */ tick(s,UINT32_C(0x25d91),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25d94): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25d94),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25d99): { /* pop ebx */ tick(s,UINT32_C(0x25d99),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25d9a): { /* ret  */ tick(s,UINT32_C(0x25d9a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25d9c): { /* push ebx */ tick(s,UINT32_C(0x25d9c),1); push(s,s->r[3],32); }
case UINT32_C(0x25d9d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x25d9d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x25da1): { /* mov ax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25da1),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25da7): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x25da7),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25dad): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x25dad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25db0): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x25db0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x25db4): { /* jb 0x25dc0 */ tick(s,UINT32_C(0x25db4),2); if((s->flags&CF)){s->ip=UINT32_C(0x25dc0);return;} }
case UINT32_C(0x25db6): { /* jbe 0x25de8 */ tick(s,UINT32_C(0x25db6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25de8);return;} }
case UINT32_C(0x25db8): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x25db8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x25dbc): { /* je 0x25dc7 */ tick(s,UINT32_C(0x25dbc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25dc7);return;} }
case UINT32_C(0x25dbe): { /* jmp 0x25df9 */ tick(s,UINT32_C(0x25dbe),2); s->ip=UINT32_C(0x25df9);return; }
case UINT32_C(0x25dc0): { /* test ax, ax */ tick(s,UINT32_C(0x25dc0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x25dc3): { /* je 0x25dfe */ tick(s,UINT32_C(0x25dc3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25dfe);return;} }
case UINT32_C(0x25dc5): { /* jmp 0x25df9 */ tick(s,UINT32_C(0x25dc5),2); s->ip=UINT32_C(0x25df9);return; }
case UINT32_C(0x25dc7): { /* movzx eax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25dc7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)); }
case UINT32_C(0x25dce): { /* push eax */ tick(s,UINT32_C(0x25dce),1); push(s,s->r[0],32); }
case UINT32_C(0x25dcf): { /* call 0x31144 */ tick(s,UINT32_C(0x25dcf),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x25dd4),32);s->ip=target;return; }
case UINT32_C(0x25dd4): { /* add esp, 4 */ tick(s,UINT32_C(0x25dd4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25dd7): { /* push dword ptr [0x6cce4] */ tick(s,UINT32_C(0x25dd7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cce4))),32),32); }
case UINT32_C(0x25ddd): { /* push ebx */ tick(s,UINT32_C(0x25ddd),1); push(s,s->r[3],32); }
case UINT32_C(0x25dde): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x25dde),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x25de3),32);s->ip=target;return; }
case UINT32_C(0x25de3): { /* add esp, 8 */ tick(s,UINT32_C(0x25de3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25de6): { /* mov ebx, eax */ tick(s,UINT32_C(0x25de6),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x25de8): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x25de8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x25deb): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x25deb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x25def): { /* call 0x343a0 */ tick(s,UINT32_C(0x25def),5); uint32_t target=UINT32_C(0x343a0);push(s,UINT32_C(0x25df4),32);s->ip=target;return; }
case UINT32_C(0x25df4): { /* add esp, 8 */ tick(s,UINT32_C(0x25df4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25df7): { /* jmp 0x25dfe */ tick(s,UINT32_C(0x25df7),2); s->ip=UINT32_C(0x25dfe);return; }
case UINT32_C(0x25df9): { /* call 0x254ec */ tick(s,UINT32_C(0x25df9),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25dfe),32);s->ip=target;return; }
case UINT32_C(0x25dfe): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x25dfe),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x25e02): { /* call 0x16908 */ tick(s,UINT32_C(0x25e02),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25e07),32);s->ip=target;return; }
case UINT32_C(0x25e07): { /* add esp, 4 */ tick(s,UINT32_C(0x25e07),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25e0a): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25e0a),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25e0f): { /* pop ebx */ tick(s,UINT32_C(0x25e0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25e10): { /* ret  */ tick(s,UINT32_C(0x25e10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25e14): { /* push ebx */ tick(s,UINT32_C(0x25e14),1); push(s,s->r[3],32); }
case UINT32_C(0x25e15): { /* push esi */ tick(s,UINT32_C(0x25e15),1); push(s,s->r[6],32); }
case UINT32_C(0x25e16): { /* push edi */ tick(s,UINT32_C(0x25e16),1); push(s,s->r[7],32); }
case UINT32_C(0x25e17): { /* push ebp */ tick(s,UINT32_C(0x25e17),1); push(s,s->r[5],32); }
case UINT32_C(0x25e18): { /* sub esp, 8 */ tick(s,UINT32_C(0x25e18),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25e1b): { /* mov ebx, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x25e1b),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x25e1f): { /* mov esi, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x25e1f),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x25e23): { /* xor ebp, ebp */ tick(s,UINT32_C(0x25e23),2); uint32_t a=s->r[5],b=s->r[5],v=alu(s,6,a,b,32);s->r[5]=(v); }
case UINT32_C(0x25e25): { /* mov edi, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x25e25),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x25e28): { /* mov byte ptr [esp + 4], 1 */ tick(s,UINT32_C(0x25e28),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x25e2d): { /* movzx eax, si */ tick(s,UINT32_C(0x25e2d),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x25e30): { /* shl eax, 4 */ tick(s,UINT32_C(0x25e30),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x25e33): { /* mov ecx, dword ptr [0x66990] */ tick(s,UINT32_C(0x25e33),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x25e39): { /* add eax, ecx */ tick(s,UINT32_C(0x25e39),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x25e3b): { /* movzx edx, word ptr [eax + 4] */ tick(s,UINT32_C(0x25e3b),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)); }
case UINT32_C(0x25e3f): { /* add edx, edx */ tick(s,UINT32_C(0x25e3f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25e41): { /* mov dword ptr [esp], edx */ tick(s,UINT32_C(0x25e41),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[2],32); }
case UINT32_C(0x25e44): { /* mov edx, dword ptr [0x6cc28] */ tick(s,UINT32_C(0x25e44),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc28))),32)); }
case UINT32_C(0x25e4a): { /* add edx, dword ptr [esp] */ tick(s,UINT32_C(0x25e4a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25e4d): { /* cmp word ptr [edx], 0x44 */ tick(s,UINT32_C(0x25e4d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x44),v=alu(s,2,a,b,16); }
case UINT32_C(0x25e51): { /* jne 0x25eb0 */ tick(s,UINT32_C(0x25e51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25eb0);return;} }
case UINT32_C(0x25e53): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x25e53),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x25e56): { /* push eax */ tick(s,UINT32_C(0x25e56),1); push(s,s->r[0],32); }
case UINT32_C(0x25e57): { /* call 0x16500 */ tick(s,UINT32_C(0x25e57),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x25e5c),32);s->ip=target;return; }
case UINT32_C(0x25e5c): { /* add esp, 4 */ tick(s,UINT32_C(0x25e5c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25e5f): { /* test eax, eax */ tick(s,UINT32_C(0x25e5f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25e61): { /* jne 0x25e72 */ tick(s,UINT32_C(0x25e61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25e72);return;} }
case UINT32_C(0x25e63): { /* mov byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x25e63),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x25e68): { /* call 0x254ec */ tick(s,UINT32_C(0x25e68),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25e6d),32);s->ip=target;return; }
case UINT32_C(0x25e6d): { /* jmp 0x25f3a */ tick(s,UINT32_C(0x25e6d),5); s->ip=UINT32_C(0x25f3a);return; }
case UINT32_C(0x25e72): { /* cmp word ptr [eax], 0x10 */ tick(s,UINT32_C(0x25e72),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x25e76): { /* jne 0x25f3a */ tick(s,UINT32_C(0x25e76),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25f3a);return;} }
case UINT32_C(0x25e7c): { /* mov eax, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x25e7c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x25e7f): { /* test eax, eax */ tick(s,UINT32_C(0x25e7f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x25e81): { /* je 0x25f3a */ tick(s,UINT32_C(0x25e81),6); if((s->flags&ZF)){s->ip=UINT32_C(0x25f3a);return;} }
case UINT32_C(0x25e87): { /* movzx ebx, si */ tick(s,UINT32_C(0x25e87),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x25e8a): { /* shl ebx, 4 */ tick(s,UINT32_C(0x25e8a),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x25e8d): { /* mov edx, dword ptr [0x66990] */ tick(s,UINT32_C(0x25e8d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66990))),32)); }
case UINT32_C(0x25e93): { /* add edx, ebx */ tick(s,UINT32_C(0x25e93),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x25e95): { /* mov bx, word ptr [eax + 8] */ tick(s,UINT32_C(0x25e95),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25e99): { /* cmp bx, word ptr [edx] */ tick(s,UINT32_C(0x25e99),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x25e9c): { /* jne 0x25eab */ tick(s,UINT32_C(0x25e9c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25eab);return;} }
case UINT32_C(0x25e9e): { /* mov byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x25e9e),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x25ea3): { /* mov ebp, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x25ea3),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x25ea6): { /* jmp 0x25f3a */ tick(s,UINT32_C(0x25ea6),5); s->ip=UINT32_C(0x25f3a);return; }
case UINT32_C(0x25eab): { /* mov eax, dword ptr [eax + 0x12] */ tick(s,UINT32_C(0x25eab),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),32)); }
case UINT32_C(0x25eae): { /* jmp 0x25e7f */ tick(s,UINT32_C(0x25eae),2); s->ip=UINT32_C(0x25e7f);return; }
case UINT32_C(0x25eb0): { /* cmp word ptr [edx], 0x4e */ tick(s,UINT32_C(0x25eb0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x4e),v=alu(s,2,a,b,16); }
case UINT32_C(0x25eb4): { /* jne 0x25f3a */ tick(s,UINT32_C(0x25eb4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25f3a);return;} }
case UINT32_C(0x25eba): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x25eba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x25ebd): { /* shl eax, 4 */ tick(s,UINT32_C(0x25ebd),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x25ec0): { /* movzx eax, word ptr [ecx + eax + 0x10] */ tick(s,UINT32_C(0x25ec0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[1] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x25ec5): { /* push eax */ tick(s,UINT32_C(0x25ec5),1); push(s,s->r[0],32); }
case UINT32_C(0x25ec6): { /* call 0x16500 */ tick(s,UINT32_C(0x25ec6),5); uint32_t target=UINT32_C(0x16500);push(s,UINT32_C(0x25ecb),32);s->ip=target;return; }
case UINT32_C(0x25ecb): { /* add esp, 4 */ tick(s,UINT32_C(0x25ecb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ece): { /* push eax */ tick(s,UINT32_C(0x25ece),1); push(s,s->r[0],32); }
case UINT32_C(0x25ecf): { /* call 0x16a54 */ tick(s,UINT32_C(0x25ecf),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x25ed4),32);s->ip=target;return; }
case UINT32_C(0x25ed4): { /* add esp, 4 */ tick(s,UINT32_C(0x25ed4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ed7): { /* cmp eax, ebx */ tick(s,UINT32_C(0x25ed7),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x25ed9): { /* jne 0x25ee0 */ tick(s,UINT32_C(0x25ed9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x25ee0);return;} }
case UINT32_C(0x25edb): { /* mov byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x25edb),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x25ee0): { /* mov ax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25ee0),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25ee6): { /* mov word ptr [0x6c000], ax */ tick(s,UINT32_C(0x25ee6),6); wr(s,(sb(s,3)+(UINT32_C(0x6c000))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x25eec): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x25eec),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x25ef0): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x25ef0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x25ef3): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x25ef3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x25ef7): { /* jb 0x25f03 */ tick(s,UINT32_C(0x25ef7),2); if((s->flags&CF)){s->ip=UINT32_C(0x25f03);return;} }
case UINT32_C(0x25ef9): { /* jbe 0x25f1a */ tick(s,UINT32_C(0x25ef9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x25f1a);return;} }
case UINT32_C(0x25efb): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x25efb),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x25eff): { /* je 0x25f0a */ tick(s,UINT32_C(0x25eff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25f0a);return;} }
case UINT32_C(0x25f01): { /* jmp 0x25f30 */ tick(s,UINT32_C(0x25f01),2); s->ip=UINT32_C(0x25f30);return; }
case UINT32_C(0x25f03): { /* test ax, ax */ tick(s,UINT32_C(0x25f03),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x25f06): { /* je 0x25f35 */ tick(s,UINT32_C(0x25f06),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25f35);return;} }
case UINT32_C(0x25f08): { /* jmp 0x25f30 */ tick(s,UINT32_C(0x25f08),2); s->ip=UINT32_C(0x25f30);return; }
case UINT32_C(0x25f0a): { /* movzx eax, word ptr [0x6f552] */ tick(s,UINT32_C(0x25f0a),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f552))),16)); }
case UINT32_C(0x25f11): { /* push eax */ tick(s,UINT32_C(0x25f11),1); push(s,s->r[0],32); }
case UINT32_C(0x25f12): { /* call 0x31144 */ tick(s,UINT32_C(0x25f12),5); uint32_t target=UINT32_C(0x31144);push(s,UINT32_C(0x25f17),32);s->ip=target;return; }
case UINT32_C(0x25f17): { /* add esp, 4 */ tick(s,UINT32_C(0x25f17),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25f1a): { /* push edi */ tick(s,UINT32_C(0x25f1a),1); push(s,s->r[7],32); }
case UINT32_C(0x25f1b): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x25f1b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x25f1f): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x25f1f),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x25f24),32);s->ip=target;return; }
case UINT32_C(0x25f24): { /* add esp, 8 */ tick(s,UINT32_C(0x25f24),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25f27): { /* mov dword ptr [esp + 0x1c], eax */ tick(s,UINT32_C(0x25f27),4); wr(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),s->r[0],32); }
case UINT32_C(0x25f2b): { /* mov ebp, dword ptr [eax + 8] */ tick(s,UINT32_C(0x25f2b),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x25f2e): { /* jmp 0x25f3a */ tick(s,UINT32_C(0x25f2e),2); s->ip=UINT32_C(0x25f3a);return; }
case UINT32_C(0x25f30): { /* call 0x254ec */ tick(s,UINT32_C(0x25f30),5); uint32_t target=UINT32_C(0x254ec);push(s,UINT32_C(0x25f35),32);s->ip=target;return; }
case UINT32_C(0x25f35): { /* mov byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x25f35),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x25f3a): { /* cmp byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x25f3a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x25f3f): { /* je 0x25f4d */ tick(s,UINT32_C(0x25f3f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25f4d);return;} }
case UINT32_C(0x25f41): { /* push edi */ tick(s,UINT32_C(0x25f41),1); push(s,s->r[7],32); }
case UINT32_C(0x25f42): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x25f42),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x25f46): { /* call 0x25628 */ tick(s,UINT32_C(0x25f46),5); uint32_t target=UINT32_C(0x25628);push(s,UINT32_C(0x25f4b),32);s->ip=target;return; }
case UINT32_C(0x25f4b): { /* jmp 0x25f54 */ tick(s,UINT32_C(0x25f4b),2); s->ip=UINT32_C(0x25f54);return; }
case UINT32_C(0x25f4d): { /* push ebp */ tick(s,UINT32_C(0x25f4d),1); push(s,s->r[5],32); }
case UINT32_C(0x25f4e): { /* push edi */ tick(s,UINT32_C(0x25f4e),1); push(s,s->r[7],32); }
case UINT32_C(0x25f4f): { /* call 0x25554 */ tick(s,UINT32_C(0x25f4f),5); uint32_t target=UINT32_C(0x25554);push(s,UINT32_C(0x25f54),32);s->ip=target;return; }
case UINT32_C(0x25f54): { /* add esp, 8 */ tick(s,UINT32_C(0x25f54),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25f57): { /* push edi */ tick(s,UINT32_C(0x25f57),1); push(s,s->r[7],32); }
case UINT32_C(0x25f58): { /* call 0x16908 */ tick(s,UINT32_C(0x25f58),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x25f5d),32);s->ip=target;return; }
case UINT32_C(0x25f5d): { /* add esp, 4 */ tick(s,UINT32_C(0x25f5d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25f60): { /* mov dword ptr [0x67914], eax */ tick(s,UINT32_C(0x25f60),5); wr(s,(sb(s,3)+(UINT32_C(0x67914))),s->r[0],32); }
case UINT32_C(0x25f65): { /* add esp, 8 */ tick(s,UINT32_C(0x25f65),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25f68): { /* pop ebp */ tick(s,UINT32_C(0x25f68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25f69): { /* pop edi */ tick(s,UINT32_C(0x25f69),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25f6a): { /* pop esi */ tick(s,UINT32_C(0x25f6a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25f6b): { /* pop ebx */ tick(s,UINT32_C(0x25f6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25f6c): { /* ret  */ tick(s,UINT32_C(0x25f6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25f70): { /* push ebx */ tick(s,UINT32_C(0x25f70),1); push(s,s->r[3],32); }
case UINT32_C(0x25f71): { /* push esi */ tick(s,UINT32_C(0x25f71),1); push(s,s->r[6],32); }
case UINT32_C(0x25f72): { /* push edi */ tick(s,UINT32_C(0x25f72),1); push(s,s->r[7],32); }
case UINT32_C(0x25f73): { /* push ebp */ tick(s,UINT32_C(0x25f73),1); push(s,s->r[5],32); }
case UINT32_C(0x25f74): { /* mov ebp, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x25f74),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x25f78): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x25f78),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x25f7c): { /* push ebp */ tick(s,UINT32_C(0x25f7c),1); push(s,s->r[5],32); }
case UINT32_C(0x25f7d): { /* call 0x16a54 */ tick(s,UINT32_C(0x25f7d),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x25f82),32);s->ip=target;return; }
case UINT32_C(0x25f82): { /* mov esi, eax */ tick(s,UINT32_C(0x25f82),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x25f84): { /* add esp, 4 */ tick(s,UINT32_C(0x25f84),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25f87): { /* push ebx */ tick(s,UINT32_C(0x25f87),1); push(s,s->r[3],32); }
case UINT32_C(0x25f88): { /* push ebp */ tick(s,UINT32_C(0x25f88),1); push(s,s->r[5],32); }
case UINT32_C(0x25f89): { /* call 0x2e224 */ tick(s,UINT32_C(0x25f89),5); uint32_t target=UINT32_C(0x2e224);push(s,UINT32_C(0x25f8e),32);s->ip=target;return; }
case UINT32_C(0x25f8e): { /* add esp, 8 */ tick(s,UINT32_C(0x25f8e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25f91): { /* test al, al */ tick(s,UINT32_C(0x25f91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25f93): { /* je 0x25f9f */ tick(s,UINT32_C(0x25f93),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25f9f);return;} }
case UINT32_C(0x25f95): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x25f95),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x25f9a): { /* pop ebp */ tick(s,UINT32_C(0x25f9a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25f9b): { /* pop edi */ tick(s,UINT32_C(0x25f9b),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25f9c): { /* pop esi */ tick(s,UINT32_C(0x25f9c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25f9d): { /* pop ebx */ tick(s,UINT32_C(0x25f9d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25f9e): { /* ret  */ tick(s,UINT32_C(0x25f9e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25f9f): { /* push ebx */ tick(s,UINT32_C(0x25f9f),1); push(s,s->r[3],32); }
case UINT32_C(0x25fa0): { /* call 0x16a54 */ tick(s,UINT32_C(0x25fa0),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x25fa5),32);s->ip=target;return; }
case UINT32_C(0x25fa5): { /* add esp, 4 */ tick(s,UINT32_C(0x25fa5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25fa8): { /* movzx edi, word ptr [esp + 0x1c] */ tick(s,UINT32_C(0x25fa8),5); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),16)); }
case UINT32_C(0x25fad): { /* push edi */ tick(s,UINT32_C(0x25fad),1); push(s,s->r[7],32); }
case UINT32_C(0x25fae): { /* push eax */ tick(s,UINT32_C(0x25fae),1); push(s,s->r[0],32); }
case UINT32_C(0x25faf): { /* call 0x2eafc */ tick(s,UINT32_C(0x25faf),5); uint32_t target=UINT32_C(0x2eafc);push(s,UINT32_C(0x25fb4),32);s->ip=target;return; }
case UINT32_C(0x25fb4): { /* add esp, 8 */ tick(s,UINT32_C(0x25fb4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25fb7): { /* test al, al */ tick(s,UINT32_C(0x25fb7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25fb9): { /* je 0x25fc5 */ tick(s,UINT32_C(0x25fb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25fc5);return;} }
case UINT32_C(0x25fbb): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x25fbb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x25fc0): { /* pop ebp */ tick(s,UINT32_C(0x25fc0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25fc1): { /* pop edi */ tick(s,UINT32_C(0x25fc1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25fc2): { /* pop esi */ tick(s,UINT32_C(0x25fc2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25fc3): { /* pop ebx */ tick(s,UINT32_C(0x25fc3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25fc4): { /* ret  */ tick(s,UINT32_C(0x25fc4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25fc5): { /* cmp word ptr [esi], 4 */ tick(s,UINT32_C(0x25fc5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x25fc9): { /* jne 0x2601f */ tick(s,UINT32_C(0x25fc9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x2601f);return;} }
case UINT32_C(0x25fcb): { /* push edi */ tick(s,UINT32_C(0x25fcb),1); push(s,s->r[7],32); }
case UINT32_C(0x25fcc): { /* push ebx */ tick(s,UINT32_C(0x25fcc),1); push(s,s->r[3],32); }
case UINT32_C(0x25fcd): { /* push ebp */ tick(s,UINT32_C(0x25fcd),1); push(s,s->r[5],32); }
case UINT32_C(0x25fce): { /* call 0x2e4b4 */ tick(s,UINT32_C(0x25fce),5); uint32_t target=UINT32_C(0x2e4b4);push(s,UINT32_C(0x25fd3),32);s->ip=target;return; }
case UINT32_C(0x25fd3): { /* add esp, 0xc */ tick(s,UINT32_C(0x25fd3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25fd6): { /* test al, al */ tick(s,UINT32_C(0x25fd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x25fd8): { /* je 0x25fe4 */ tick(s,UINT32_C(0x25fd8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x25fe4);return;} }
case UINT32_C(0x25fda): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x25fda),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x25fdf): { /* pop ebp */ tick(s,UINT32_C(0x25fdf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x25fe0): { /* pop edi */ tick(s,UINT32_C(0x25fe0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x25fe1): { /* pop esi */ tick(s,UINT32_C(0x25fe1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x25fe2): { /* pop ebx */ tick(s,UINT32_C(0x25fe2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x25fe3): { /* ret  */ tick(s,UINT32_C(0x25fe3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x25fe4): { /* push esi */ tick(s,UINT32_C(0x25fe4),1); push(s,s->r[6],32); }
case UINT32_C(0x25fe5): { /* call 0x16880 */ tick(s,UINT32_C(0x25fe5),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x25fea),32);s->ip=target;return; }
case UINT32_C(0x25fea): { /* add esp, 4 */ tick(s,UINT32_C(0x25fea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25fed): { /* mov dword ptr [0x67950], eax */ tick(s,UINT32_C(0x25fed),5); wr(s,(sb(s,3)+(UINT32_C(0x67950))),s->r[0],32); }
case UINT32_C(0x25ff2): { /* push ebx */ tick(s,UINT32_C(0x25ff2),1); push(s,s->r[3],32); }
case UINT32_C(0x25ff3): { /* call 0x33c34 */ tick(s,UINT32_C(0x25ff3),5); uint32_t target=UINT32_C(0x33c34);push(s,UINT32_C(0x25ff8),32);s->ip=target;return; }
case UINT32_C(0x25ff8): { /* add esp, 4 */ tick(s,UINT32_C(0x25ff8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x25ffb): { /* push 0x67940 */ tick(s,UINT32_C(0x25ffb),5); push(s,UINT32_C(0x67940),32); }
s->ip=UINT32_C(0x26000);return;
default: fail(s,"untranslated instruction address"); }}
