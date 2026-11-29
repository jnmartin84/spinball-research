static void page_3f(CPU *s) { switch(s->ip) {
case UINT32_C(0x3f000): { /* test eax, eax */ tick(s,UINT32_C(0x3f000),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f002): { /* mov ebx, dword ptr [0x6c388] */ tick(s,UINT32_C(0x3f002),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c388))),32)); }
case UINT32_C(0x3f008): { /* cmp ebx, 0x6c380 */ tick(s,UINT32_C(0x3f008),6); uint32_t a=s->r[3],b=UINT32_C(0x6c380),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f00e): { /* jne 0x3f017 */ tick(s,UINT32_C(0x3f00e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f017);return;} }
case UINT32_C(0x3f010): { /* mov esp, ebp */ tick(s,UINT32_C(0x3f010),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3f012): { /* pop ebp */ tick(s,UINT32_C(0x3f012),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f013): { /* pop edx */ tick(s,UINT32_C(0x3f013),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3f014): { /* pop ecx */ tick(s,UINT32_C(0x3f014),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3f015): { /* pop ebx */ tick(s,UINT32_C(0x3f015),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f016): { /* ret  */ tick(s,UINT32_C(0x3f016),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f017): { /* mov eax, ebx */ tick(s,UINT32_C(0x3f017),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3f019): { /* mov ecx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x3f019),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x3f01c): { /* call 0x3ed8c */ tick(s,UINT32_C(0x3f01c),5); uint32_t target=UINT32_C(0x3ed8c);push(s,UINT32_C(0x3f021),32);s->ip=target;return; }
case UINT32_C(0x3f021): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x3f021),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f024): { /* jne 0x3f037 */ tick(s,UINT32_C(0x3f024),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f037);return;} }
case UINT32_C(0x3f026): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f026),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f02b): { /* mov edx, 0x43c */ tick(s,UINT32_C(0x3f02b),5); s->r[2]=(UINT32_C(0x43c)); }
case UINT32_C(0x3f030): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f030),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f035),32);s->ip=target;return; }
case UINT32_C(0x3f035): { /* test eax, eax */ tick(s,UINT32_C(0x3f035),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f037): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3f037),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3f039): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x3f039),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f03b): { /* cmp al, 0xae */ tick(s,UINT32_C(0x3f03b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f03d): { /* jb 0x3f053 */ tick(s,UINT32_C(0x3f03d),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f053);return;} }
case UINT32_C(0x3f03f): { /* cmp al, 0xaf */ tick(s,UINT32_C(0x3f03f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xaf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f041): { /* jbe 0x3f0a6 */ tick(s,UINT32_C(0x3f041),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f0a6);return;} }
case UINT32_C(0x3f047): { /* cmp al, 0xcc */ tick(s,UINT32_C(0x3f047),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f049): { /* jb 0x3f063 */ tick(s,UINT32_C(0x3f049),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f063);return;} }
case UINT32_C(0x3f04b): { /* jbe 0x3f05d */ tick(s,UINT32_C(0x3f04b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f05d);return;} }
case UINT32_C(0x3f04d): { /* cmp al, 0xce */ tick(s,UINT32_C(0x3f04d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xce),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f04f): { /* je 0x3f05d */ tick(s,UINT32_C(0x3f04f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f05d);return;} }
case UINT32_C(0x3f051): { /* jmp 0x3f063 */ tick(s,UINT32_C(0x3f051),2); s->ip=UINT32_C(0x3f063);return; }
case UINT32_C(0x3f053): { /* cmp al, 0xaa */ tick(s,UINT32_C(0x3f053),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xaa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f055): { /* jb 0x3f063 */ tick(s,UINT32_C(0x3f055),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f063);return;} }
case UINT32_C(0x3f057): { /* cmp al, 0xab */ tick(s,UINT32_C(0x3f057),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xab),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f059): { /* jbe 0x3f0a6 */ tick(s,UINT32_C(0x3f059),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f0a6);return;} }
case UINT32_C(0x3f05b): { /* jmp 0x3f063 */ tick(s,UINT32_C(0x3f05b),2); s->ip=UINT32_C(0x3f063);return; }
case UINT32_C(0x3f05d): { /* inc dword ptr [0x6abac] */ tick(s,UINT32_C(0x3f05d),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6abac))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6abac))),v,32); }
case UINT32_C(0x3f063): { /* cmp dword ptr [0x6abac], 1 */ tick(s,UINT32_C(0x3f063),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abac))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f06a): { /* jle 0x3f07a */ tick(s,UINT32_C(0x3f06a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3f07a);return;} }
case UINT32_C(0x3f06c): { /* mov eax, 0x6c374 */ tick(s,UINT32_C(0x3f06c),5); s->r[0]=(UINT32_C(0x6c374)); }
case UINT32_C(0x3f071): { /* mov edx, ebx */ tick(s,UINT32_C(0x3f071),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3f073): { /* call 0x3ed5c */ tick(s,UINT32_C(0x3f073),5); uint32_t target=UINT32_C(0x3ed5c);push(s,UINT32_C(0x3f078),32);s->ip=target;return; }
case UINT32_C(0x3f078): { /* jmp 0x3f087 */ tick(s,UINT32_C(0x3f078),2); s->ip=UINT32_C(0x3f087);return; }
case UINT32_C(0x3f07a): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3f07a),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3f07c): { /* cmp dword ptr [eax], 0xd6 */ tick(s,UINT32_C(0x3f07c),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0xd6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f082): { /* je 0x3f087 */ tick(s,UINT32_C(0x3f082),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f087);return;} }
case UINT32_C(0x3f084): { /* call dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f084),3); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32);push(s,UINT32_C(0x3f087),32);s->ip=target;return; }
case UINT32_C(0x3f087): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3f087),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3f089): { /* cmp dword ptr [eax], 0xd6 */ tick(s,UINT32_C(0x3f089),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0xd6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f08f): { /* jne 0x3f0a6 */ tick(s,UINT32_C(0x3f08f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f0a6);return;} }
case UINT32_C(0x3f091): { /* mov eax, dword ptr [0x6abac] */ tick(s,UINT32_C(0x3f091),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6abac))),32)); }
case UINT32_C(0x3f096): { /* dec eax */ tick(s,UINT32_C(0x3f096),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3f097): { /* mov dword ptr [0x6abac], eax */ tick(s,UINT32_C(0x3f097),5); wr(s,(sb(s,3)+(UINT32_C(0x6abac))),s->r[0],32); }
case UINT32_C(0x3f09c): { /* jne 0x3f0a6 */ tick(s,UINT32_C(0x3f09c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f0a6);return;} }
case UINT32_C(0x3f09e): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f09e),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f0a1): { /* call 0x3eda0 */ tick(s,UINT32_C(0x3f0a1),5); uint32_t target=UINT32_C(0x3eda0);push(s,UINT32_C(0x3f0a6),32);s->ip=target;return; }
case UINT32_C(0x3f0a6): { /* mov ebx, ecx */ tick(s,UINT32_C(0x3f0a6),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x3f0a8): { /* cmp ebx, 0x6c380 */ tick(s,UINT32_C(0x3f0a8),6); uint32_t a=s->r[3],b=UINT32_C(0x6c380),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f0ae): { /* jne 0x3f017 */ tick(s,UINT32_C(0x3f0ae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f017);return;} }
case UINT32_C(0x3f0b4): { /* mov esp, ebp */ tick(s,UINT32_C(0x3f0b4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3f0b6): { /* pop ebp */ tick(s,UINT32_C(0x3f0b6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f0b7): { /* pop edx */ tick(s,UINT32_C(0x3f0b7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3f0b8): { /* pop ecx */ tick(s,UINT32_C(0x3f0b8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3f0b9): { /* pop ebx */ tick(s,UINT32_C(0x3f0b9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f0ba): { /* ret  */ tick(s,UINT32_C(0x3f0ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f0bc): { /* push ebx */ tick(s,UINT32_C(0x3f0bc),1); push(s,s->r[3],32); }
case UINT32_C(0x3f0bd): { /* push ecx */ tick(s,UINT32_C(0x3f0bd),1); push(s,s->r[1],32); }
case UINT32_C(0x3f0be): { /* push edx */ tick(s,UINT32_C(0x3f0be),1); push(s,s->r[2],32); }
case UINT32_C(0x3f0bf): { /* push esi */ tick(s,UINT32_C(0x3f0bf),1); push(s,s->r[6],32); }
case UINT32_C(0x3f0c0): { /* push edi */ tick(s,UINT32_C(0x3f0c0),1); push(s,s->r[7],32); }
case UINT32_C(0x3f0c1): { /* push ebp */ tick(s,UINT32_C(0x3f0c1),1); push(s,s->r[5],32); }
case UINT32_C(0x3f0c2): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f0c2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f0c4): { /* sub esp, 4 */ tick(s,UINT32_C(0x3f0c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f0c7): { /* mov edi, eax */ tick(s,UINT32_C(0x3f0c7),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3f0c9): { /* mov esi, 0x6c36c */ tick(s,UINT32_C(0x3f0c9),5); s->r[6]=(UINT32_C(0x6c36c)); }
case UINT32_C(0x3f0ce): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3f0ce),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3f0d0): { /* mov eax, edi */ tick(s,UINT32_C(0x3f0d0),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x3f0d2): { /* dec edi */ tick(s,UINT32_C(0x3f0d2),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x3f0d3): { /* test eax, eax */ tick(s,UINT32_C(0x3f0d3),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f0d5): { /* je 0x3f168 */ tick(s,UINT32_C(0x3f0d5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f168);return;} }
case UINT32_C(0x3f0db): { /* mov eax, 0xc */ tick(s,UINT32_C(0x3f0db),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x3f0e0): { /* call 0x17f98 */ tick(s,UINT32_C(0x3f0e0),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3f0e5),32);s->ip=target;return; }
case UINT32_C(0x3f0e5): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f0e5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f0e7): { /* mov dword ptr [eax + 8], eax */ tick(s,UINT32_C(0x3f0e7),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[0],32); }
case UINT32_C(0x3f0ea): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f0ea),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f0ed): { /* mov dword ptr [eax + 4], eax */ tick(s,UINT32_C(0x3f0ed),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[0],32); }
case UINT32_C(0x3f0f0): { /* mov eax, 8 */ tick(s,UINT32_C(0x3f0f0),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x3f0f5): { /* call 0x17f98 */ tick(s,UINT32_C(0x3f0f5),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3f0fa),32);s->ip=target;return; }
case UINT32_C(0x3f0fa): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x3f0fa),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3f0fc): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3f0fc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3f0ff): { /* mov esi, eax */ tick(s,UINT32_C(0x3f0ff),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f101): { /* mov ebx, dword ptr [0x6c384] */ tick(s,UINT32_C(0x3f101),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c384))),32)); }
case UINT32_C(0x3f107): { /* cmp ebx, 0x6c380 */ tick(s,UINT32_C(0x3f107),6); uint32_t a=s->r[3],b=UINT32_C(0x6c380),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f10d): { /* jne 0x3f120 */ tick(s,UINT32_C(0x3f10d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f120);return;} }
case UINT32_C(0x3f10f): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f10f),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f114): { /* mov edx, 0x47a */ tick(s,UINT32_C(0x3f114),5); s->r[2]=(UINT32_C(0x47a)); }
case UINT32_C(0x3f119): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f119),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f11e),32);s->ip=target;return; }
case UINT32_C(0x3f11e): { /* test eax, eax */ tick(s,UINT32_C(0x3f11e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f120): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x3f120),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f123): { /* jne 0x3f136 */ tick(s,UINT32_C(0x3f123),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f136);return;} }
case UINT32_C(0x3f125): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f125),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f12a): { /* mov edx, 0x47b */ tick(s,UINT32_C(0x3f12a),5); s->r[2]=(UINT32_C(0x47b)); }
case UINT32_C(0x3f12f): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f12f),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f134),32);s->ip=target;return; }
case UINT32_C(0x3f134): { /* test eax, eax */ tick(s,UINT32_C(0x3f134),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f136): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3f136),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3f138): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x3f138),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3f13a): { /* cmp edx, 0xaa */ tick(s,UINT32_C(0x3f13a),6); uint32_t a=s->r[2],b=UINT32_C(0xaa),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f140): { /* jne 0x3f145 */ tick(s,UINT32_C(0x3f140),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f145);return;} }
case UINT32_C(0x3f142): { /* dec ecx */ tick(s,UINT32_C(0x3f142),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3f143): { /* jmp 0x3f14e */ tick(s,UINT32_C(0x3f143),2); s->ip=UINT32_C(0x3f14e);return; }
case UINT32_C(0x3f145): { /* cmp edx, 0xab */ tick(s,UINT32_C(0x3f145),6); uint32_t a=s->r[2],b=UINT32_C(0xab),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f14b): { /* jne 0x3f14e */ tick(s,UINT32_C(0x3f14b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f14e);return;} }
case UINT32_C(0x3f14d): { /* inc ecx */ tick(s,UINT32_C(0x3f14d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3f14e): { /* mov eax, ebx */ tick(s,UINT32_C(0x3f14e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3f150): { /* call 0x3ed8c */ tick(s,UINT32_C(0x3f150),5); uint32_t target=UINT32_C(0x3ed8c);push(s,UINT32_C(0x3f155),32);s->ip=target;return; }
case UINT32_C(0x3f155): { /* mov edx, ebx */ tick(s,UINT32_C(0x3f155),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3f157): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3f157),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3f15a): { /* call 0x3ed74 */ tick(s,UINT32_C(0x3f15a),5); uint32_t target=UINT32_C(0x3ed74);push(s,UINT32_C(0x3f15f),32);s->ip=target;return; }
case UINT32_C(0x3f15f): { /* test ecx, ecx */ tick(s,UINT32_C(0x3f15f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f161): { /* jg 0x3f101 */ tick(s,UINT32_C(0x3f161),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x3f101);return;} }
case UINT32_C(0x3f163): { /* jmp 0x3f0d0 */ tick(s,UINT32_C(0x3f163),5); s->ip=UINT32_C(0x3f0d0);return; }
case UINT32_C(0x3f168): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x3f168),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3f16b): { /* mov esp, ebp */ tick(s,UINT32_C(0x3f16b),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3f16d): { /* pop ebp */ tick(s,UINT32_C(0x3f16d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f16e): { /* pop edi */ tick(s,UINT32_C(0x3f16e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f16f): { /* pop esi */ tick(s,UINT32_C(0x3f16f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f170): { /* pop edx */ tick(s,UINT32_C(0x3f170),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3f171): { /* pop ecx */ tick(s,UINT32_C(0x3f171),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3f172): { /* pop ebx */ tick(s,UINT32_C(0x3f172),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f173): { /* ret  */ tick(s,UINT32_C(0x3f173),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f174): { /* push ebx */ tick(s,UINT32_C(0x3f174),1); push(s,s->r[3],32); }
case UINT32_C(0x3f175): { /* push ecx */ tick(s,UINT32_C(0x3f175),1); push(s,s->r[1],32); }
case UINT32_C(0x3f176): { /* push edx */ tick(s,UINT32_C(0x3f176),1); push(s,s->r[2],32); }
case UINT32_C(0x3f177): { /* push ebp */ tick(s,UINT32_C(0x3f177),1); push(s,s->r[5],32); }
case UINT32_C(0x3f178): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f178),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f17a): { /* mov ecx, eax */ tick(s,UINT32_C(0x3f17a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3f17c): { /* mov ebx, dword ptr [0x6c370] */ tick(s,UINT32_C(0x3f17c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c370))),32)); }
case UINT32_C(0x3f182): { /* mov eax, ecx */ tick(s,UINT32_C(0x3f182),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3f184): { /* dec ecx */ tick(s,UINT32_C(0x3f184),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3f185): { /* test eax, eax */ tick(s,UINT32_C(0x3f185),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f187): { /* jle 0x3f1a3 */ tick(s,UINT32_C(0x3f187),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3f1a3);return;} }
case UINT32_C(0x3f189): { /* test ebx, ebx */ tick(s,UINT32_C(0x3f189),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f18b): { /* jne 0x3f19e */ tick(s,UINT32_C(0x3f18b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f19e);return;} }
case UINT32_C(0x3f18d): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f18d),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f192): { /* mov edx, 0x499 */ tick(s,UINT32_C(0x3f192),5); s->r[2]=(UINT32_C(0x499)); }
case UINT32_C(0x3f197): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f197),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f19c),32);s->ip=target;return; }
case UINT32_C(0x3f19c): { /* test eax, eax */ tick(s,UINT32_C(0x3f19c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f19e): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3f19e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3f1a1): { /* jmp 0x3f182 */ tick(s,UINT32_C(0x3f1a1),2); s->ip=UINT32_C(0x3f182);return; }
case UINT32_C(0x3f1a3): { /* test ebx, ebx */ tick(s,UINT32_C(0x3f1a3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f1a5): { /* jne 0x3f1b8 */ tick(s,UINT32_C(0x3f1a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f1b8);return;} }
case UINT32_C(0x3f1a7): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f1a7),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f1ac): { /* mov edx, 0x49c */ tick(s,UINT32_C(0x3f1ac),5); s->r[2]=(UINT32_C(0x49c)); }
case UINT32_C(0x3f1b1): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f1b1),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f1b6),32);s->ip=target;return; }
case UINT32_C(0x3f1b6): { /* test eax, eax */ tick(s,UINT32_C(0x3f1b6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f1b8): { /* cmp dword ptr [ebx], 0 */ tick(s,UINT32_C(0x3f1b8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f1bb): { /* jne 0x3f1ce */ tick(s,UINT32_C(0x3f1bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f1ce);return;} }
case UINT32_C(0x3f1bd): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f1bd),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f1c2): { /* mov edx, 0x49d */ tick(s,UINT32_C(0x3f1c2),5); s->r[2]=(UINT32_C(0x49d)); }
case UINT32_C(0x3f1c7): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f1c7),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f1cc),32);s->ip=target;return; }
case UINT32_C(0x3f1cc): { /* test eax, eax */ tick(s,UINT32_C(0x3f1cc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f1ce): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x3f1ce),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3f1d0): { /* mov edx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3f1d0),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3f1d3): { /* cmp edx, dword ptr [ebx] */ tick(s,UINT32_C(0x3f1d3),2); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f1d5): { /* jne 0x3f1dc */ tick(s,UINT32_C(0x3f1d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f1dc);return;} }
case UINT32_C(0x3f1d7): { /* pop ebp */ tick(s,UINT32_C(0x3f1d7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f1d8): { /* pop edx */ tick(s,UINT32_C(0x3f1d8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3f1d9): { /* pop ecx */ tick(s,UINT32_C(0x3f1d9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3f1da): { /* pop ebx */ tick(s,UINT32_C(0x3f1da),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f1db): { /* ret  */ tick(s,UINT32_C(0x3f1db),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f1dc): { /* mov eax, edx */ tick(s,UINT32_C(0x3f1dc),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x3f1de): { /* mov ecx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x3f1de),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x3f1e1): { /* call 0x3ed8c */ tick(s,UINT32_C(0x3f1e1),5); uint32_t target=UINT32_C(0x3ed8c);push(s,UINT32_C(0x3f1e6),32);s->ip=target;return; }
case UINT32_C(0x3f1e6): { /* mov eax, 0x6c380 */ tick(s,UINT32_C(0x3f1e6),5); s->r[0]=(UINT32_C(0x6c380)); }
case UINT32_C(0x3f1eb): { /* call 0x3ed5c */ tick(s,UINT32_C(0x3f1eb),5); uint32_t target=UINT32_C(0x3ed5c);push(s,UINT32_C(0x3f1f0),32);s->ip=target;return; }
case UINT32_C(0x3f1f0): { /* mov edx, ecx */ tick(s,UINT32_C(0x3f1f0),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x3f1f2): { /* cmp edx, dword ptr [ebx] */ tick(s,UINT32_C(0x3f1f2),2); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f1f4): { /* jne 0x3f1dc */ tick(s,UINT32_C(0x3f1f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f1dc);return;} }
case UINT32_C(0x3f1f6): { /* pop ebp */ tick(s,UINT32_C(0x3f1f6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f1f7): { /* pop edx */ tick(s,UINT32_C(0x3f1f7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3f1f8): { /* pop ecx */ tick(s,UINT32_C(0x3f1f8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3f1f9): { /* pop ebx */ tick(s,UINT32_C(0x3f1f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f1fa): { /* ret  */ tick(s,UINT32_C(0x3f1fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f1fc): { /* push ebx */ tick(s,UINT32_C(0x3f1fc),1); push(s,s->r[3],32); }
case UINT32_C(0x3f1fd): { /* push ecx */ tick(s,UINT32_C(0x3f1fd),1); push(s,s->r[1],32); }
case UINT32_C(0x3f1fe): { /* push edi */ tick(s,UINT32_C(0x3f1fe),1); push(s,s->r[7],32); }
case UINT32_C(0x3f1ff): { /* push ebp */ tick(s,UINT32_C(0x3f1ff),1); push(s,s->r[5],32); }
case UINT32_C(0x3f200): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f200),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f202): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f202),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f204): { /* mov ecx, edx */ tick(s,UINT32_C(0x3f204),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3f206): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x3f206),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x3f208): { /* cmp eax, 0xad */ tick(s,UINT32_C(0x3f208),5); uint32_t a=s->r[0],b=UINT32_C(0xad),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f20d): { /* jb 0x3f21a */ tick(s,UINT32_C(0x3f20d),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f21a);return;} }
case UINT32_C(0x3f20f): { /* jbe 0x3f22b */ tick(s,UINT32_C(0x3f20f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f22b);return;} }
case UINT32_C(0x3f211): { /* cmp eax, 0xaf */ tick(s,UINT32_C(0x3f211),5); uint32_t a=s->r[0],b=UINT32_C(0xaf),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f216): { /* je 0x3f235 */ tick(s,UINT32_C(0x3f216),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f235);return;} }
case UINT32_C(0x3f218): { /* jmp 0x3f255 */ tick(s,UINT32_C(0x3f218),2); s->ip=UINT32_C(0x3f255);return; }
case UINT32_C(0x3f21a): { /* cmp eax, 0xac */ tick(s,UINT32_C(0x3f21a),5); uint32_t a=s->r[0],b=UINT32_C(0xac),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f21f): { /* jne 0x3f255 */ tick(s,UINT32_C(0x3f21f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f255);return;} }
case UINT32_C(0x3f221): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3f221),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3f224): { /* call 0x3f0bc */ tick(s,UINT32_C(0x3f224),5); uint32_t target=UINT32_C(0x3f0bc);push(s,UINT32_C(0x3f229),32);s->ip=target;return; }
case UINT32_C(0x3f229): { /* jmp 0x3f268 */ tick(s,UINT32_C(0x3f229),2); s->ip=UINT32_C(0x3f268);return; }
case UINT32_C(0x3f22b): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3f22b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3f22e): { /* call 0x3f174 */ tick(s,UINT32_C(0x3f22e),5); uint32_t target=UINT32_C(0x3f174);push(s,UINT32_C(0x3f233),32);s->ip=target;return; }
case UINT32_C(0x3f233): { /* jmp 0x3f268 */ tick(s,UINT32_C(0x3f233),2); s->ip=UINT32_C(0x3f268);return; }
case UINT32_C(0x3f235): { /* cmp dword ptr [0x6aba8], 1 */ tick(s,UINT32_C(0x3f235),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6aba8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f23c): { /* je 0x3f24f */ tick(s,UINT32_C(0x3f23c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f24f);return;} }
case UINT32_C(0x3f23e): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f23e),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f243): { /* mov edx, 0x4c0 */ tick(s,UINT32_C(0x3f243),5); s->r[2]=(UINT32_C(0x4c0)); }
case UINT32_C(0x3f248): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f248),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f24d),32);s->ip=target;return; }
case UINT32_C(0x3f24d): { /* test eax, eax */ tick(s,UINT32_C(0x3f24d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f24f): { /* dec dword ptr [0x6aba8] */ tick(s,UINT32_C(0x3f24f),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6aba8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6aba8))),v,32); }
case UINT32_C(0x3f255): { /* mov eax, ebx */ tick(s,UINT32_C(0x3f255),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3f257): { /* call 0x3eeb8 */ tick(s,UINT32_C(0x3f257),5); uint32_t target=UINT32_C(0x3eeb8);push(s,UINT32_C(0x3f25c),32);s->ip=target;return; }
case UINT32_C(0x3f25c): { /* mov edx, eax */ tick(s,UINT32_C(0x3f25c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3f25e): { /* mov eax, 0x6c380 */ tick(s,UINT32_C(0x3f25e),5); s->r[0]=(UINT32_C(0x6c380)); }
case UINT32_C(0x3f263): { /* call 0x3ed5c */ tick(s,UINT32_C(0x3f263),5); uint32_t target=UINT32_C(0x3ed5c);push(s,UINT32_C(0x3f268),32);s->ip=target;return; }
case UINT32_C(0x3f268): { /* mov edi, dword ptr [0x6aba8] */ tick(s,UINT32_C(0x3f268),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6aba8))),32)); }
case UINT32_C(0x3f26e): { /* test edi, edi */ tick(s,UINT32_C(0x3f26e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f270): { /* jne 0x3f27f */ tick(s,UINT32_C(0x3f270),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f27f);return;} }
case UINT32_C(0x3f272): { /* mov eax, ecx */ tick(s,UINT32_C(0x3f272),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3f274): { /* call 0x3ef80 */ tick(s,UINT32_C(0x3f274),5); uint32_t target=UINT32_C(0x3ef80);push(s,UINT32_C(0x3f279),32);s->ip=target;return; }
case UINT32_C(0x3f279): { /* mov dword ptr [0x6c370], edi */ tick(s,UINT32_C(0x3f279),6); wr(s,(sb(s,3)+(UINT32_C(0x6c370))),s->r[7],32); }
case UINT32_C(0x3f27f): { /* pop ebp */ tick(s,UINT32_C(0x3f27f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f280): { /* pop edi */ tick(s,UINT32_C(0x3f280),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f281): { /* pop ecx */ tick(s,UINT32_C(0x3f281),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3f282): { /* pop ebx */ tick(s,UINT32_C(0x3f282),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f283): { /* ret  */ tick(s,UINT32_C(0x3f283),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f284): { /* push ecx */ tick(s,UINT32_C(0x3f284),1); push(s,s->r[1],32); }
case UINT32_C(0x3f285): { /* push esi */ tick(s,UINT32_C(0x3f285),1); push(s,s->r[6],32); }
case UINT32_C(0x3f286): { /* push edi */ tick(s,UINT32_C(0x3f286),1); push(s,s->r[7],32); }
case UINT32_C(0x3f287): { /* push ebp */ tick(s,UINT32_C(0x3f287),1); push(s,s->r[5],32); }
case UINT32_C(0x3f288): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f288),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f28a): { /* mov esi, eax */ tick(s,UINT32_C(0x3f28a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3f28c): { /* mov edi, eax */ tick(s,UINT32_C(0x3f28c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3f28e): { /* sub ecx, ecx */ tick(s,UINT32_C(0x3f28e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3f290): { /* dec ecx */ tick(s,UINT32_C(0x3f290),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3f291): { /* xor eax, eax */ tick(s,UINT32_C(0x3f291),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f293): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x3f293),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x3f295): { /* not ecx */ tick(s,UINT32_C(0x3f295),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x3f297): { /* dec ecx */ tick(s,UINT32_C(0x3f297),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3f298): { /* lea eax, [ecx + 3] */ tick(s,UINT32_C(0x3f298),3); s->r[0]=((UINT32_C(0x3) + s->r[1])); }
case UINT32_C(0x3f29b): { /* call 0x17e5c */ tick(s,UINT32_C(0x3f29b),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3f2a0),32);s->ip=target;return; }
case UINT32_C(0x3f2a0): { /* mov edi, eax */ tick(s,UINT32_C(0x3f2a0),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3f2a2): { /* push edi */ tick(s,UINT32_C(0x3f2a2),1); push(s,s->r[7],32); }
case UINT32_C(0x3f2a3): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3f2a3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f2a5): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x3f2a5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f2a7): { /* cmp al, 0 */ tick(s,UINT32_C(0x3f2a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f2a9): { /* je 0x3f2bf */ tick(s,UINT32_C(0x3f2a9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f2bf);return;} }
case UINT32_C(0x3f2af): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3f2af),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f2b2): { /* add esi, 2 */ tick(s,UINT32_C(0x3f2b2),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3f2b5): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x3f2b5),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f2b8): { /* add edi, 2 */ tick(s,UINT32_C(0x3f2b8),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3f2bb): { /* cmp al, 0 */ tick(s,UINT32_C(0x3f2bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f2bd): { /* jne 0x3f2a3 */ tick(s,UINT32_C(0x3f2bd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f2a3);return;} }
case UINT32_C(0x3f2bf): { /* pop edi */ tick(s,UINT32_C(0x3f2bf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f2c0): { /* mov dword ptr [0x6c404], edi */ tick(s,UINT32_C(0x3f2c0),6); wr(s,(sb(s,3)+(UINT32_C(0x6c404))),s->r[7],32); }
case UINT32_C(0x3f2c6): { /* pop ebp */ tick(s,UINT32_C(0x3f2c6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f2c7): { /* pop edi */ tick(s,UINT32_C(0x3f2c7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f2c8): { /* pop esi */ tick(s,UINT32_C(0x3f2c8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f2c9): { /* pop ecx */ tick(s,UINT32_C(0x3f2c9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3f2ca): { /* ret  */ tick(s,UINT32_C(0x3f2ca),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f2cc): { /* push edx */ tick(s,UINT32_C(0x3f2cc),1); push(s,s->r[2],32); }
case UINT32_C(0x3f2cd): { /* push ebp */ tick(s,UINT32_C(0x3f2cd),1); push(s,s->r[5],32); }
case UINT32_C(0x3f2ce): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f2ce),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f2d0): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3f2d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3f2d5): { /* xor edx, edx */ tick(s,UINT32_C(0x3f2d5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f2d7): { /* call 0x5433c */ tick(s,UINT32_C(0x3f2d7),5); uint32_t target=UINT32_C(0x5433c);push(s,UINT32_C(0x3f2dc),32);s->ip=target;return; }
case UINT32_C(0x3f2dc): { /* mov dword ptr [0x6c39c], edx */ tick(s,UINT32_C(0x3f2dc),6); wr(s,(sb(s,3)+(UINT32_C(0x6c39c))),s->r[2],32); }
case UINT32_C(0x3f2e2): { /* pop ebp */ tick(s,UINT32_C(0x3f2e2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f2e3): { /* pop edx */ tick(s,UINT32_C(0x3f2e3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3f2e4): { /* ret  */ tick(s,UINT32_C(0x3f2e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f2e8): { /* push edx */ tick(s,UINT32_C(0x3f2e8),1); push(s,s->r[2],32); }
case UINT32_C(0x3f2e9): { /* push esi */ tick(s,UINT32_C(0x3f2e9),1); push(s,s->r[6],32); }
case UINT32_C(0x3f2ea): { /* push edi */ tick(s,UINT32_C(0x3f2ea),1); push(s,s->r[7],32); }
case UINT32_C(0x3f2eb): { /* push ebp */ tick(s,UINT32_C(0x3f2eb),1); push(s,s->r[5],32); }
case UINT32_C(0x3f2ec): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f2ec),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f2ee): { /* mov edi, eax */ tick(s,UINT32_C(0x3f2ee),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3f2f0): { /* call 0x3f2cc */ tick(s,UINT32_C(0x3f2f0),5); uint32_t target=UINT32_C(0x3f2cc);push(s,UINT32_C(0x3f2f5),32);s->ip=target;return; }
case UINT32_C(0x3f2f5): { /* test edi, edi */ tick(s,UINT32_C(0x3f2f5),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f2f7): { /* jne 0x3f33b */ tick(s,UINT32_C(0x3f2f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f33b);return;} }
case UINT32_C(0x3f2f9): { /* mov eax, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f2f9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f2fe): { /* mov edx, 0x2e */ tick(s,UINT32_C(0x3f2fe),5); s->r[2]=(UINT32_C(0x2e)); }
case UINT32_C(0x3f303): { /* call 0x5447c */ tick(s,UINT32_C(0x3f303),5); uint32_t target=UINT32_C(0x5447c);push(s,UINT32_C(0x3f308),32);s->ip=target;return; }
case UINT32_C(0x3f308): { /* mov eax, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f308),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f30d): { /* call 0x540c4 */ tick(s,UINT32_C(0x3f30d),5); uint32_t target=UINT32_C(0x540c4);push(s,UINT32_C(0x3f312),32);s->ip=target;return; }
case UINT32_C(0x3f312): { /* mov edx, 0x659c8 */ tick(s,UINT32_C(0x3f312),5); s->r[2]=(UINT32_C(0x659c8)); }
case UINT32_C(0x3f317): { /* mov edi, eax */ tick(s,UINT32_C(0x3f317),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3f319): { /* call 0x53c60 */ tick(s,UINT32_C(0x3f319),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x3f31e),32);s->ip=target;return; }
case UINT32_C(0x3f31e): { /* test eax, eax */ tick(s,UINT32_C(0x3f31e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f320): { /* jne 0x3f329 */ tick(s,UINT32_C(0x3f320),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f329);return;} }
case UINT32_C(0x3f322): { /* mov esi, 0x659cc */ tick(s,UINT32_C(0x3f322),5); s->r[6]=(UINT32_C(0x659cc)); }
case UINT32_C(0x3f327): { /* jmp 0x3f32e */ tick(s,UINT32_C(0x3f327),2); s->ip=UINT32_C(0x3f32e);return; }
case UINT32_C(0x3f329): { /* mov esi, 0x659c8 */ tick(s,UINT32_C(0x3f329),5); s->r[6]=(UINT32_C(0x659c8)); }
case UINT32_C(0x3f32e): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x3f32e),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x3f330): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3f330),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3f331): { /* mov eax, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f331),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f336): { /* call 0x5447c */ tick(s,UINT32_C(0x3f336),5); uint32_t target=UINT32_C(0x5447c);push(s,UINT32_C(0x3f33b),32);s->ip=target;return; }
case UINT32_C(0x3f33b): { /* pop ebp */ tick(s,UINT32_C(0x3f33b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f33c): { /* pop edi */ tick(s,UINT32_C(0x3f33c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f33d): { /* pop esi */ tick(s,UINT32_C(0x3f33d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f33e): { /* pop edx */ tick(s,UINT32_C(0x3f33e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3f33f): { /* ret  */ tick(s,UINT32_C(0x3f33f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f340): { /* push ebx */ tick(s,UINT32_C(0x3f340),1); push(s,s->r[3],32); }
case UINT32_C(0x3f341): { /* push ecx */ tick(s,UINT32_C(0x3f341),1); push(s,s->r[1],32); }
case UINT32_C(0x3f342): { /* push edx */ tick(s,UINT32_C(0x3f342),1); push(s,s->r[2],32); }
case UINT32_C(0x3f343): { /* push esi */ tick(s,UINT32_C(0x3f343),1); push(s,s->r[6],32); }
case UINT32_C(0x3f344): { /* push edi */ tick(s,UINT32_C(0x3f344),1); push(s,s->r[7],32); }
case UINT32_C(0x3f345): { /* push ebp */ tick(s,UINT32_C(0x3f345),1); push(s,s->r[5],32); }
case UINT32_C(0x3f346): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f346),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f348): { /* cmp dword ptr [0x6c404], 0 */ tick(s,UINT32_C(0x3f348),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f34f): { /* jne 0x3f362 */ tick(s,UINT32_C(0x3f34f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f362);return;} }
case UINT32_C(0x3f351): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f351),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f356): { /* mov edx, 0x52f */ tick(s,UINT32_C(0x3f356),5); s->r[2]=(UINT32_C(0x52f)); }
case UINT32_C(0x3f35b): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f35b),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f360),32);s->ip=target;return; }
case UINT32_C(0x3f360): { /* test eax, eax */ tick(s,UINT32_C(0x3f360),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f362): { /* mov esi, 0x659cc */ tick(s,UINT32_C(0x3f362),5); s->r[6]=(UINT32_C(0x659cc)); }
case UINT32_C(0x3f367): { /* mov edi, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f367),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f36d): { /* mov edx, 0x659d0 */ tick(s,UINT32_C(0x3f36d),5); s->r[2]=(UINT32_C(0x659d0)); }
case UINT32_C(0x3f372): { /* push edi */ tick(s,UINT32_C(0x3f372),1); push(s,s->r[7],32); }
case UINT32_C(0x3f373): { /* sub ecx, ecx */ tick(s,UINT32_C(0x3f373),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3f375): { /* dec ecx */ tick(s,UINT32_C(0x3f375),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x3f376): { /* mov al, 0 */ tick(s,UINT32_C(0x3f376),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f378): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x3f378),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x3f37a): { /* dec edi */ tick(s,UINT32_C(0x3f37a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x3f37b): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3f37b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f37d): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x3f37d),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f37f): { /* cmp al, 0 */ tick(s,UINT32_C(0x3f37f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f381): { /* je 0x3f397 */ tick(s,UINT32_C(0x3f381),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f397);return;} }
case UINT32_C(0x3f387): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3f387),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f38a): { /* add esi, 2 */ tick(s,UINT32_C(0x3f38a),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3f38d): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x3f38d),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3f390): { /* add edi, 2 */ tick(s,UINT32_C(0x3f390),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3f393): { /* cmp al, 0 */ tick(s,UINT32_C(0x3f393),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f395): { /* jne 0x3f37b */ tick(s,UINT32_C(0x3f395),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f37b);return;} }
case UINT32_C(0x3f397): { /* pop edi */ tick(s,UINT32_C(0x3f397),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f398): { /* mov eax, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f398),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f39d): { /* call 0x542a9 */ tick(s,UINT32_C(0x3f39d),5); uint32_t target=UINT32_C(0x542a9);push(s,UINT32_C(0x3f3a2),32);s->ip=target;return; }
case UINT32_C(0x3f3a2): { /* mov dword ptr [0x6c39c], eax */ tick(s,UINT32_C(0x3f3a2),5); wr(s,(sb(s,3)+(UINT32_C(0x6c39c))),s->r[0],32); }
case UINT32_C(0x3f3a7): { /* test eax, eax */ tick(s,UINT32_C(0x3f3a7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f3a9): { /* jne 0x3f3c1 */ tick(s,UINT32_C(0x3f3a9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f3c1);return;} }
case UINT32_C(0x3f3ab): { /* push 0x659d4 */ tick(s,UINT32_C(0x3f3ab),5); push(s,UINT32_C(0x659d4),32); }
case UINT32_C(0x3f3b0): { /* mov ebx, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f3b0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f3b6): { /* push ebx */ tick(s,UINT32_C(0x3f3b6),1); push(s,s->r[3],32); }
case UINT32_C(0x3f3b7): { /* push 0x19 */ tick(s,UINT32_C(0x3f3b7),2); push(s,UINT32_C(0x19),32); }
case UINT32_C(0x3f3b9): { /* call 0x1ab84 */ tick(s,UINT32_C(0x3f3b9),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x3f3be),32);s->ip=target;return; }
case UINT32_C(0x3f3be): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f3be),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f3c1): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3f3c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3f3c6): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3f3c6),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3f3c8): { /* mov edi, dword ptr [0x6c390] */ tick(s,UINT32_C(0x3f3c8),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6c390))),32)); }
case UINT32_C(0x3f3ce): { /* mov dword ptr [0x6c3cc], ecx */ tick(s,UINT32_C(0x3f3ce),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3cc))),s->r[1],32); }
case UINT32_C(0x3f3d4): { /* mov dword ptr [0x6c3d0], ecx */ tick(s,UINT32_C(0x3f3d4),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3d0))),s->r[1],32); }
case UINT32_C(0x3f3da): { /* mov dword ptr [0x6c3d4], ecx */ tick(s,UINT32_C(0x3f3da),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3d4))),s->r[1],32); }
case UINT32_C(0x3f3e0): { /* mov dword ptr [0x6c3d8], ecx */ tick(s,UINT32_C(0x3f3e0),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3d8))),s->r[1],32); }
case UINT32_C(0x3f3e6): { /* mov dword ptr [0x6c3c8], ecx */ tick(s,UINT32_C(0x3f3e6),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3c8))),s->r[1],32); }
case UINT32_C(0x3f3ec): { /* mov dword ptr [0x6c3bc], ecx */ tick(s,UINT32_C(0x3f3ec),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3bc))),s->r[1],32); }
case UINT32_C(0x3f3f2): { /* mov dword ptr [0x6c3b8], ecx */ tick(s,UINT32_C(0x3f3f2),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3b8))),s->r[1],32); }
case UINT32_C(0x3f3f8): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x3f3f8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x3f3fb): { /* mov dword ptr [0x6c3c0], ecx */ tick(s,UINT32_C(0x3f3fb),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3c0))),s->r[1],32); }
case UINT32_C(0x3f401): { /* mov dword ptr [0x6c398], eax */ tick(s,UINT32_C(0x3f401),5); wr(s,(sb(s,3)+(UINT32_C(0x6c398))),s->r[0],32); }
case UINT32_C(0x3f406): { /* test edi, edi */ tick(s,UINT32_C(0x3f406),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f408): { /* jne 0x3f414 */ tick(s,UINT32_C(0x3f408),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f414);return;} }
case UINT32_C(0x3f40a): { /* mov dword ptr [0x6c390], 0x6c3fc */ tick(s,UINT32_C(0x3f40a),10); wr(s,(sb(s,3)+(UINT32_C(0x6c390))),UINT32_C(0x6c3fc),32); }
case UINT32_C(0x3f414): { /* mov edx, 0x6c400 */ tick(s,UINT32_C(0x3f414),5); s->r[2]=(UINT32_C(0x6c400)); }
case UINT32_C(0x3f419): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3f419),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3f41b): { /* mov dword ptr [0x6c3a8], edx */ tick(s,UINT32_C(0x3f41b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c3a8))),s->r[2],32); }
case UINT32_C(0x3f421): { /* mov dword ptr [0x6c400], ebx */ tick(s,UINT32_C(0x3f421),6); wr(s,(sb(s,3)+(UINT32_C(0x6c400))),s->r[3],32); }
case UINT32_C(0x3f427): { /* call 0x3eb84 */ tick(s,UINT32_C(0x3f427),5); uint32_t target=UINT32_C(0x3eb84);push(s,UINT32_C(0x3f42c),32);s->ip=target;return; }
case UINT32_C(0x3f42c): { /* mov ecx, dword ptr [0x6c3cc] */ tick(s,UINT32_C(0x3f42c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3cc))),32)); }
case UINT32_C(0x3f432): { /* test ecx, ecx */ tick(s,UINT32_C(0x3f432),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f434): { /* je 0x3f447 */ tick(s,UINT32_C(0x3f434),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f447);return;} }
case UINT32_C(0x3f436): { /* lea eax, [ecx*4] */ tick(s,UINT32_C(0x3f436),7); s->r[0]=((UINT32_C(0x0) + (s->r[1] * 4u))); }
case UINT32_C(0x3f43d): { /* call 0x17e5c */ tick(s,UINT32_C(0x3f43d),5); uint32_t target=UINT32_C(0x17e5c);push(s,UINT32_C(0x3f442),32);s->ip=target;return; }
case UINT32_C(0x3f442): { /* mov dword ptr [0x6c3dc], eax */ tick(s,UINT32_C(0x3f442),5); wr(s,(sb(s,3)+(UINT32_C(0x6c3dc))),s->r[0],32); }
case UINT32_C(0x3f447): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f447),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f44c),32);s->ip=target;return; }
case UINT32_C(0x3f44c): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f44c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f44e): { /* mov edx, eax */ tick(s,UINT32_C(0x3f44e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3f450): { /* cmp eax, 0xff */ tick(s,UINT32_C(0x3f450),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f455): { /* je 0x3f5af */ tick(s,UINT32_C(0x3f455),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f5af);return;} }
case UINT32_C(0x3f45b): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x3f45b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f45d): { /* jb 0x3f4b7 */ tick(s,UINT32_C(0x3f45d),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f4b7);return;} }
case UINT32_C(0x3f45f): { /* jbe 0x3f535 */ tick(s,UINT32_C(0x3f45f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f535);return;} }
case UINT32_C(0x3f465): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x3f465),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f467): { /* jb 0x3f493 */ tick(s,UINT32_C(0x3f467),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f493);return;} }
case UINT32_C(0x3f469): { /* jbe 0x3f56c */ tick(s,UINT32_C(0x3f469),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f56c);return;} }
case UINT32_C(0x3f46f): { /* cmp al, 0x70 */ tick(s,UINT32_C(0x3f46f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f471): { /* jb 0x3f486 */ tick(s,UINT32_C(0x3f471),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f486);return;} }
case UINT32_C(0x3f473): { /* jbe 0x3f585 */ tick(s,UINT32_C(0x3f473),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f585);return;} }
case UINT32_C(0x3f479): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x3f479),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f47b): { /* je 0x3f5af */ tick(s,UINT32_C(0x3f47b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f5af);return;} }
case UINT32_C(0x3f481): { /* jmp 0x3f58f */ tick(s,UINT32_C(0x3f481),5); s->ip=UINT32_C(0x3f58f);return; }
case UINT32_C(0x3f486): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x3f486),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f488): { /* je 0x3f576 */ tick(s,UINT32_C(0x3f488),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f576);return;} }
case UINT32_C(0x3f48e): { /* jmp 0x3f58f */ tick(s,UINT32_C(0x3f48e),5); s->ip=UINT32_C(0x3f58f);return; }
case UINT32_C(0x3f493): { /* cmp al, 0x54 */ tick(s,UINT32_C(0x3f493),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f495): { /* jb 0x3f4aa */ tick(s,UINT32_C(0x3f495),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f4aa);return;} }
case UINT32_C(0x3f497): { /* jbe 0x3f558 */ tick(s,UINT32_C(0x3f497),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f558);return;} }
case UINT32_C(0x3f49d): { /* cmp al, 0x58 */ tick(s,UINT32_C(0x3f49d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f49f): { /* je 0x3f562 */ tick(s,UINT32_C(0x3f49f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f562);return;} }
case UINT32_C(0x3f4a5): { /* jmp 0x3f58f */ tick(s,UINT32_C(0x3f4a5),5); s->ip=UINT32_C(0x3f58f);return; }
case UINT32_C(0x3f4aa): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x3f4aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f4ac): { /* je 0x3f54e */ tick(s,UINT32_C(0x3f4ac),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f54e);return;} }
case UINT32_C(0x3f4b2): { /* jmp 0x3f58f */ tick(s,UINT32_C(0x3f4b2),5); s->ip=UINT32_C(0x3f58f);return; }
case UINT32_C(0x3f4b7): { /* cmp al, 0x44 */ tick(s,UINT32_C(0x3f4b7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f4b9): { /* jb 0x3f4d5 */ tick(s,UINT32_C(0x3f4b9),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f4d5);return;} }
case UINT32_C(0x3f4bb): { /* jbe 0x3f4fe */ tick(s,UINT32_C(0x3f4bb),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f4fe);return;} }
case UINT32_C(0x3f4bd): { /* cmp al, 0x49 */ tick(s,UINT32_C(0x3f4bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x49),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f4bf): { /* jb 0x3f4cc */ tick(s,UINT32_C(0x3f4bf),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f4cc);return;} }
case UINT32_C(0x3f4c1): { /* jbe 0x3f512 */ tick(s,UINT32_C(0x3f4c1),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f512);return;} }
case UINT32_C(0x3f4c3): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x3f4c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f4c5): { /* je 0x3f52b */ tick(s,UINT32_C(0x3f4c5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f52b);return;} }
case UINT32_C(0x3f4c7): { /* jmp 0x3f58f */ tick(s,UINT32_C(0x3f4c7),5); s->ip=UINT32_C(0x3f58f);return; }
case UINT32_C(0x3f4cc): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x3f4cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f4ce): { /* je 0x3f508 */ tick(s,UINT32_C(0x3f4ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f508);return;} }
case UINT32_C(0x3f4d0): { /* jmp 0x3f58f */ tick(s,UINT32_C(0x3f4d0),5); s->ip=UINT32_C(0x3f58f);return; }
case UINT32_C(0x3f4d5): { /* test al, al */ tick(s,UINT32_C(0x3f4d5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3f4d7): { /* jbe 0x3f447 */ tick(s,UINT32_C(0x3f4d7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f447);return;} }
case UINT32_C(0x3f4dd): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x3f4dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f4df): { /* jne 0x3f58f */ tick(s,UINT32_C(0x3f4df),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f58f);return;} }
case UINT32_C(0x3f4e5): { /* mov ecx, 0x6c394 */ tick(s,UINT32_C(0x3f4e5),5); s->r[1]=(UINT32_C(0x6c394)); }
case UINT32_C(0x3f4ea): { /* mov ebx, 0x6c3f8 */ tick(s,UINT32_C(0x3f4ea),5); s->r[3]=(UINT32_C(0x6c3f8)); }
case UINT32_C(0x3f4ef): { /* mov edx, 0x6c3d8 */ tick(s,UINT32_C(0x3f4ef),5); s->r[2]=(UINT32_C(0x6c3d8)); }
case UINT32_C(0x3f4f4): { /* call 0x3e46c */ tick(s,UINT32_C(0x3f4f4),5); uint32_t target=UINT32_C(0x3e46c);push(s,UINT32_C(0x3f4f9),32);s->ip=target;return; }
case UINT32_C(0x3f4f9): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f4f9),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f4fe): { /* call 0x3e54c */ tick(s,UINT32_C(0x3f4fe),5); uint32_t target=UINT32_C(0x3e54c);push(s,UINT32_C(0x3f503),32);s->ip=target;return; }
case UINT32_C(0x3f503): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f503),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f508): { /* call 0x3e604 */ tick(s,UINT32_C(0x3f508),5); uint32_t target=UINT32_C(0x3e604);push(s,UINT32_C(0x3f50d),32);s->ip=target;return; }
case UINT32_C(0x3f50d): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f50d),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f512): { /* mov ecx, 0x6c3ac */ tick(s,UINT32_C(0x3f512),5); s->r[1]=(UINT32_C(0x6c3ac)); }
case UINT32_C(0x3f517): { /* mov ebx, 0x6c3f4 */ tick(s,UINT32_C(0x3f517),5); s->r[3]=(UINT32_C(0x6c3f4)); }
case UINT32_C(0x3f51c): { /* mov edx, 0x6c3d4 */ tick(s,UINT32_C(0x3f51c),5); s->r[2]=(UINT32_C(0x6c3d4)); }
case UINT32_C(0x3f521): { /* call 0x3e46c */ tick(s,UINT32_C(0x3f521),5); uint32_t target=UINT32_C(0x3e46c);push(s,UINT32_C(0x3f526),32);s->ip=target;return; }
case UINT32_C(0x3f526): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f526),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f52b): { /* call 0x3e65c */ tick(s,UINT32_C(0x3f52b),5); uint32_t target=UINT32_C(0x3e65c);push(s,UINT32_C(0x3f530),32);s->ip=target;return; }
case UINT32_C(0x3f530): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f530),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f535): { /* mov edx, 0x6c3cc */ tick(s,UINT32_C(0x3f535),5); s->r[2]=(UINT32_C(0x6c3cc)); }
case UINT32_C(0x3f53a): { /* mov ebx, 0x6c3ec */ tick(s,UINT32_C(0x3f53a),5); s->r[3]=(UINT32_C(0x6c3ec)); }
case UINT32_C(0x3f53f): { /* mov ecx, 0x6c38c */ tick(s,UINT32_C(0x3f53f),5); s->r[1]=(UINT32_C(0x6c38c)); }
case UINT32_C(0x3f544): { /* call 0x3e46c */ tick(s,UINT32_C(0x3f544),5); uint32_t target=UINT32_C(0x3e46c);push(s,UINT32_C(0x3f549),32);s->ip=target;return; }
case UINT32_C(0x3f549): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f549),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f54e): { /* call 0x3e75c */ tick(s,UINT32_C(0x3f54e),5); uint32_t target=UINT32_C(0x3e75c);push(s,UINT32_C(0x3f553),32);s->ip=target;return; }
case UINT32_C(0x3f553): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f553),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f558): { /* call 0x3e7e4 */ tick(s,UINT32_C(0x3f558),5); uint32_t target=UINT32_C(0x3e7e4);push(s,UINT32_C(0x3f55d),32);s->ip=target;return; }
case UINT32_C(0x3f55d): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f55d),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f562): { /* call 0x3ea3c */ tick(s,UINT32_C(0x3f562),5); uint32_t target=UINT32_C(0x3ea3c);push(s,UINT32_C(0x3f567),32);s->ip=target;return; }
case UINT32_C(0x3f567): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f567),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f56c): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f56c),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f571),32);s->ip=target;return; }
case UINT32_C(0x3f571): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f571),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f576): { /* call 0x3e0b0 */ tick(s,UINT32_C(0x3f576),5); uint32_t target=UINT32_C(0x3e0b0);push(s,UINT32_C(0x3f57b),32);s->ip=target;return; }
case UINT32_C(0x3f57b): { /* call 0x32534 */ tick(s,UINT32_C(0x3f57b),5); uint32_t target=UINT32_C(0x32534);push(s,UINT32_C(0x3f580),32);s->ip=target;return; }
case UINT32_C(0x3f580): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f580),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f585): { /* call 0x3eaf0 */ tick(s,UINT32_C(0x3f585),5); uint32_t target=UINT32_C(0x3eaf0);push(s,UINT32_C(0x3f58a),32);s->ip=target;return; }
case UINT32_C(0x3f58a): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f58a),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f58f): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3f58f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3f594): { /* call 0x546b4 */ tick(s,UINT32_C(0x3f594),5); uint32_t target=UINT32_C(0x546b4);push(s,UINT32_C(0x3f599),32);s->ip=target;return; }
case UINT32_C(0x3f599): { /* push eax */ tick(s,UINT32_C(0x3f599),1); push(s,s->r[0],32); }
case UINT32_C(0x3f59a): { /* push edx */ tick(s,UINT32_C(0x3f59a),1); push(s,s->r[2],32); }
case UINT32_C(0x3f59b): { /* push 0x659dc */ tick(s,UINT32_C(0x3f59b),5); push(s,UINT32_C(0x659dc),32); }
case UINT32_C(0x3f5a0): { /* push 0x1a */ tick(s,UINT32_C(0x3f5a0),2); push(s,UINT32_C(0x1a),32); }
case UINT32_C(0x3f5a2): { /* call 0x1ab84 */ tick(s,UINT32_C(0x3f5a2),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x3f5a7),32);s->ip=target;return; }
case UINT32_C(0x3f5a7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x3f5a7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f5aa): { /* jmp 0x3f447 */ tick(s,UINT32_C(0x3f5aa),5); s->ip=UINT32_C(0x3f447);return; }
case UINT32_C(0x3f5af): { /* call 0x3f2cc */ tick(s,UINT32_C(0x3f5af),5); uint32_t target=UINT32_C(0x3f2cc);push(s,UINT32_C(0x3f5b4),32);s->ip=target;return; }
case UINT32_C(0x3f5b4): { /* mov eax, dword ptr [0x6c390] */ tick(s,UINT32_C(0x3f5b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c390))),32)); }
case UINT32_C(0x3f5b9): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x3f5b9),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3f5bf): { /* mov eax, dword ptr [0x6c3a8] */ tick(s,UINT32_C(0x3f5bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3a8))),32)); }
case UINT32_C(0x3f5c4): { /* mov dword ptr [eax], 0 */ tick(s,UINT32_C(0x3f5c4),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3f5ca): { /* pop ebp */ tick(s,UINT32_C(0x3f5ca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3f5cb): { /* pop edi */ tick(s,UINT32_C(0x3f5cb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3f5cc): { /* pop esi */ tick(s,UINT32_C(0x3f5cc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3f5cd): { /* pop edx */ tick(s,UINT32_C(0x3f5cd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3f5ce): { /* pop ecx */ tick(s,UINT32_C(0x3f5ce),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3f5cf): { /* pop ebx */ tick(s,UINT32_C(0x3f5cf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3f5d0): { /* ret  */ tick(s,UINT32_C(0x3f5d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3f5d4): { /* push ebx */ tick(s,UINT32_C(0x3f5d4),1); push(s,s->r[3],32); }
case UINT32_C(0x3f5d5): { /* push ecx */ tick(s,UINT32_C(0x3f5d5),1); push(s,s->r[1],32); }
case UINT32_C(0x3f5d6): { /* push edx */ tick(s,UINT32_C(0x3f5d6),1); push(s,s->r[2],32); }
case UINT32_C(0x3f5d7): { /* push esi */ tick(s,UINT32_C(0x3f5d7),1); push(s,s->r[6],32); }
case UINT32_C(0x3f5d8): { /* push edi */ tick(s,UINT32_C(0x3f5d8),1); push(s,s->r[7],32); }
case UINT32_C(0x3f5d9): { /* push ebp */ tick(s,UINT32_C(0x3f5d9),1); push(s,s->r[5],32); }
case UINT32_C(0x3f5da): { /* mov ebp, esp */ tick(s,UINT32_C(0x3f5da),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3f5dc): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x3f5dc),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f5df): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x3f5df),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f5e2): { /* cmp dword ptr [0x6c404], 0 */ tick(s,UINT32_C(0x3f5e2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f5e9): { /* jne 0x3f5fc */ tick(s,UINT32_C(0x3f5e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f5fc);return;} }
case UINT32_C(0x3f5eb): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f5eb),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f5f0): { /* mov edx, 0x61f */ tick(s,UINT32_C(0x3f5f0),5); s->r[2]=(UINT32_C(0x61f)); }
case UINT32_C(0x3f5f5): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f5f5),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f5fa),32);s->ip=target;return; }
case UINT32_C(0x3f5fa): { /* test eax, eax */ tick(s,UINT32_C(0x3f5fa),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f5fc): { /* cmp dword ptr [0x6c39c], 0 */ tick(s,UINT32_C(0x3f5fc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f603): { /* jne 0x3f659 */ tick(s,UINT32_C(0x3f603),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f659);return;} }
case UINT32_C(0x3f605): { /* mov edx, 0x2e */ tick(s,UINT32_C(0x3f605),5); s->r[2]=(UINT32_C(0x2e)); }
case UINT32_C(0x3f60a): { /* mov eax, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f60a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f60f): { /* mov esi, 0x659c8 */ tick(s,UINT32_C(0x3f60f),5); s->r[6]=(UINT32_C(0x659c8)); }
case UINT32_C(0x3f614): { /* call 0x540c4 */ tick(s,UINT32_C(0x3f614),5); uint32_t target=UINT32_C(0x540c4);push(s,UINT32_C(0x3f619),32);s->ip=target;return; }
case UINT32_C(0x3f619): { /* mov edi, eax */ tick(s,UINT32_C(0x3f619),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x3f61b): { /* mov edx, 0x659d0 */ tick(s,UINT32_C(0x3f61b),5); s->r[2]=(UINT32_C(0x659d0)); }
case UINT32_C(0x3f620): { /* mov eax, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f620),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f625): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x3f625),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x3f627): { /* movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x3f627),1); stringop(s,0,8,0,3,32); }
case UINT32_C(0x3f628): { /* call 0x542a9 */ tick(s,UINT32_C(0x3f628),5); uint32_t target=UINT32_C(0x542a9);push(s,UINT32_C(0x3f62d),32);s->ip=target;return; }
case UINT32_C(0x3f62d): { /* mov dword ptr [0x6c39c], eax */ tick(s,UINT32_C(0x3f62d),5); wr(s,(sb(s,3)+(UINT32_C(0x6c39c))),s->r[0],32); }
case UINT32_C(0x3f632): { /* test eax, eax */ tick(s,UINT32_C(0x3f632),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f634): { /* jne 0x3f64c */ tick(s,UINT32_C(0x3f634),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f64c);return;} }
case UINT32_C(0x3f636): { /* push 0x659d4 */ tick(s,UINT32_C(0x3f636),5); push(s,UINT32_C(0x659d4),32); }
case UINT32_C(0x3f63b): { /* mov ecx, dword ptr [0x6c404] */ tick(s,UINT32_C(0x3f63b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c404))),32)); }
case UINT32_C(0x3f641): { /* push ecx */ tick(s,UINT32_C(0x3f641),1); push(s,s->r[1],32); }
case UINT32_C(0x3f642): { /* push 0x19 */ tick(s,UINT32_C(0x3f642),2); push(s,UINT32_C(0x19),32); }
case UINT32_C(0x3f644): { /* call 0x1ab84 */ tick(s,UINT32_C(0x3f644),5); uint32_t target=UINT32_C(0x1ab84);push(s,UINT32_C(0x3f649),32);s->ip=target;return; }
case UINT32_C(0x3f649): { /* add esp, 0xc */ tick(s,UINT32_C(0x3f649),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3f64c): { /* mov eax, dword ptr [0x6c39c] */ tick(s,UINT32_C(0x3f64c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c39c))),32)); }
case UINT32_C(0x3f651): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x3f651),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x3f654): { /* mov dword ptr [0x6c398], eax */ tick(s,UINT32_C(0x3f654),5); wr(s,(sb(s,3)+(UINT32_C(0x6c398))),s->r[0],32); }
case UINT32_C(0x3f659): { /* mov esi, 0x6c380 */ tick(s,UINT32_C(0x3f659),5); s->r[6]=(UINT32_C(0x6c380)); }
case UINT32_C(0x3f65e): { /* mov eax, 0x6c374 */ tick(s,UINT32_C(0x3f65e),5); s->r[0]=(UINT32_C(0x6c374)); }
case UINT32_C(0x3f663): { /* xor ebx, ebx */ tick(s,UINT32_C(0x3f663),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3f665): { /* mov dword ptr [0x6c388], esi */ tick(s,UINT32_C(0x3f665),6); wr(s,(sb(s,3)+(UINT32_C(0x6c388))),s->r[6],32); }
case UINT32_C(0x3f66b): { /* mov dword ptr [0x6c384], esi */ tick(s,UINT32_C(0x3f66b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c384))),s->r[6],32); }
case UINT32_C(0x3f671): { /* mov dword ptr [0x6c37c], eax */ tick(s,UINT32_C(0x3f671),5); wr(s,(sb(s,3)+(UINT32_C(0x6c37c))),s->r[0],32); }
case UINT32_C(0x3f676): { /* mov dword ptr [0x6c378], eax */ tick(s,UINT32_C(0x3f676),5); wr(s,(sb(s,3)+(UINT32_C(0x6c378))),s->r[0],32); }
case UINT32_C(0x3f67b): { /* mov dword ptr [0x6c370], ebx */ tick(s,UINT32_C(0x3f67b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c370))),s->r[3],32); }
case UINT32_C(0x3f681): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f681),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f686),32);s->ip=target;return; }
case UINT32_C(0x3f686): { /* mov edx, eax */ tick(s,UINT32_C(0x3f686),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3f688): { /* mov ebx, eax */ tick(s,UINT32_C(0x3f688),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3f68a): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x3f68a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f68d): { /* cmp al, 0x60 */ tick(s,UINT32_C(0x3f68d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f68f): { /* jb 0x3f764 */ tick(s,UINT32_C(0x3f68f),6); if((s->flags&CF)){s->ip=UINT32_C(0x3f764);return;} }
case UINT32_C(0x3f695): { /* cmp al, 0x61 */ tick(s,UINT32_C(0x3f695),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f697): { /* jbe 0x3f805 */ tick(s,UINT32_C(0x3f697),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f69d): { /* cmp al, 0xce */ tick(s,UINT32_C(0x3f69d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xce),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f69f): { /* jb 0x3f701 */ tick(s,UINT32_C(0x3f69f),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f701);return;} }
case UINT32_C(0x3f6a1): { /* jbe 0x3fa69 */ tick(s,UINT32_C(0x3f6a1),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa69);return;} }
case UINT32_C(0x3f6a7): { /* cmp al, 0xd3 */ tick(s,UINT32_C(0x3f6a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd3),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6a9): { /* jb 0x3f6e5 */ tick(s,UINT32_C(0x3f6a9),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f6e5);return;} }
case UINT32_C(0x3f6ab): { /* cmp al, 0xd4 */ tick(s,UINT32_C(0x3f6ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6ad): { /* jbe 0x3f938 */ tick(s,UINT32_C(0x3f6ad),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f938);return;} }
case UINT32_C(0x3f6b3): { /* cmp al, 0xf0 */ tick(s,UINT32_C(0x3f6b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6b5): { /* jb 0x3f6d8 */ tick(s,UINT32_C(0x3f6b5),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f6d8);return;} }
case UINT32_C(0x3f6b7): { /* jbe 0x3fa82 */ tick(s,UINT32_C(0x3f6b7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa82);return;} }
case UINT32_C(0x3f6bd): { /* cmp al, 0xf2 */ tick(s,UINT32_C(0x3f6bd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6bf): { /* jb 0x3fae4 */ tick(s,UINT32_C(0x3f6bf),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3f6c5): { /* jbe 0x3fa82 */ tick(s,UINT32_C(0x3f6c5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa82);return;} }
case UINT32_C(0x3f6cb): { /* cmp al, 0xf9 */ tick(s,UINT32_C(0x3f6cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf9),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6cd): { /* je 0x3fa8c */ tick(s,UINT32_C(0x3f6cd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fa8c);return;} }
case UINT32_C(0x3f6d3): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f6d3),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f6d8): { /* cmp al, 0xdc */ tick(s,UINT32_C(0x3f6d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6da): { /* je 0x3fa17 */ tick(s,UINT32_C(0x3f6da),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fa17);return;} }
case UINT32_C(0x3f6e0): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f6e0),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f6e5): { /* cmp al, 0xd1 */ tick(s,UINT32_C(0x3f6e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6e7): { /* jb 0x3f6f4 */ tick(s,UINT32_C(0x3f6e7),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f6f4);return;} }
case UINT32_C(0x3f6e9): { /* jbe 0x3fa5c */ tick(s,UINT32_C(0x3f6e9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa5c);return;} }
case UINT32_C(0x3f6ef): { /* jmp 0x3f847 */ tick(s,UINT32_C(0x3f6ef),5); s->ip=UINT32_C(0x3f847);return; }
case UINT32_C(0x3f6f4): { /* cmp al, 0xcf */ tick(s,UINT32_C(0x3f6f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f6f6): { /* je 0x3f938 */ tick(s,UINT32_C(0x3f6f6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f938);return;} }
case UINT32_C(0x3f6fc): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f6fc),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f701): { /* cmp al, 0xaa */ tick(s,UINT32_C(0x3f701),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xaa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f703): { /* jb 0x3f72e */ tick(s,UINT32_C(0x3f703),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f72e);return;} }
case UINT32_C(0x3f705): { /* cmp al, 0xab */ tick(s,UINT32_C(0x3f705),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xab),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f707): { /* jbe 0x3faca */ tick(s,UINT32_C(0x3f707),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3faca);return;} }
case UINT32_C(0x3f70d): { /* cmp al, 0xae */ tick(s,UINT32_C(0x3f70d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xae),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f70f): { /* jb 0x3fac2 */ tick(s,UINT32_C(0x3f70f),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fac2);return;} }
case UINT32_C(0x3f715): { /* jbe 0x3faa0 */ tick(s,UINT32_C(0x3f715),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3faa0);return;} }
case UINT32_C(0x3f71b): { /* cmp al, 0xcc */ tick(s,UINT32_C(0x3f71b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xcc),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f71d): { /* jb 0x3fae4 */ tick(s,UINT32_C(0x3f71d),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3f723): { /* jbe 0x3fa69 */ tick(s,UINT32_C(0x3f723),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa69);return;} }
case UINT32_C(0x3f729): { /* jmp 0x3f847 */ tick(s,UINT32_C(0x3f729),5); s->ip=UINT32_C(0x3f847);return; }
case UINT32_C(0x3f72e): { /* cmp al, 0x90 */ tick(s,UINT32_C(0x3f72e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x90),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f730): { /* jb 0x3f74f */ tick(s,UINT32_C(0x3f730),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f74f);return;} }
case UINT32_C(0x3f732): { /* cmp al, 0x91 */ tick(s,UINT32_C(0x3f732),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x91),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f734): { /* jbe 0x3fa78 */ tick(s,UINT32_C(0x3f734),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa78);return;} }
case UINT32_C(0x3f73a): { /* cmp al, 0x96 */ tick(s,UINT32_C(0x3f73a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x96),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f73c): { /* jb 0x3fae4 */ tick(s,UINT32_C(0x3f73c),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3f742): { /* cmp al, 0x97 */ tick(s,UINT32_C(0x3f742),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f744): { /* jbe 0x3fa78 */ tick(s,UINT32_C(0x3f744),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa78);return;} }
case UINT32_C(0x3f74a): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f74a),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f74f): { /* cmp al, 0x82 */ tick(s,UINT32_C(0x3f74f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x82),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f751): { /* jb 0x3fae4 */ tick(s,UINT32_C(0x3f751),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3f757): { /* cmp al, 0x85 */ tick(s,UINT32_C(0x3f757),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x85),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f759): { /* jbe 0x3fa78 */ tick(s,UINT32_C(0x3f759),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3fa78);return;} }
case UINT32_C(0x3f75f): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f75f),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f764): { /* cmp al, 0x2f */ tick(s,UINT32_C(0x3f764),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f766): { /* jb 0x3f7c9 */ tick(s,UINT32_C(0x3f766),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f7c9);return;} }
case UINT32_C(0x3f768): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x3f768),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f76a): { /* jbe 0x3f805 */ tick(s,UINT32_C(0x3f76a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f770): { /* cmp al, 0x37 */ tick(s,UINT32_C(0x3f770),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f772): { /* jb 0x3f7b6 */ tick(s,UINT32_C(0x3f772),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f7b6);return;} }
case UINT32_C(0x3f774): { /* jbe 0x3f9c0 */ tick(s,UINT32_C(0x3f774),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f9c0);return;} }
case UINT32_C(0x3f77a): { /* cmp al, 0x40 */ tick(s,UINT32_C(0x3f77a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f77c): { /* jb 0x3f7a9 */ tick(s,UINT32_C(0x3f77c),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f7a9);return;} }
case UINT32_C(0x3f77e): { /* jbe 0x3f805 */ tick(s,UINT32_C(0x3f77e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f784): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x3f784),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f786): { /* jb 0x3fae4 */ tick(s,UINT32_C(0x3f786),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3f78c): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x3f78c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f78e): { /* jbe 0x3f805 */ tick(s,UINT32_C(0x3f78e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f794): { /* cmp al, 0x50 */ tick(s,UINT32_C(0x3f794),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f796): { /* jb 0x3fae4 */ tick(s,UINT32_C(0x3f796),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3f79c): { /* cmp al, 0x5d */ tick(s,UINT32_C(0x3f79c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f79e): { /* jbe 0x3f805 */ tick(s,UINT32_C(0x3f79e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f7a4): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f7a4),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f7a9): { /* cmp al, 0x3c */ tick(s,UINT32_C(0x3f7a9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7ab): { /* jae 0x3f98d */ tick(s,UINT32_C(0x3f7ab),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x3f98d);return;} }
case UINT32_C(0x3f7b1): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f7b1),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f7b6): { /* cmp al, 0x33 */ tick(s,UINT32_C(0x3f7b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x33),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7b8): { /* jb 0x3f81a */ tick(s,UINT32_C(0x3f7b8),6); if((s->flags&CF)){s->ip=UINT32_C(0x3f81a);return;} }
case UINT32_C(0x3f7be): { /* jbe 0x3f805 */ tick(s,UINT32_C(0x3f7be),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f7c0): { /* cmp al, 0x36 */ tick(s,UINT32_C(0x3f7c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x36),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7c2): { /* je 0x3f805 */ tick(s,UINT32_C(0x3f7c2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f7c4): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f7c4),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f7c9): { /* cmp al, 4 */ tick(s,UINT32_C(0x3f7c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7cb): { /* jb 0x3f7ed */ tick(s,UINT32_C(0x3f7cb),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f7ed);return;} }
case UINT32_C(0x3f7cd): { /* cmp al, 5 */ tick(s,UINT32_C(0x3f7cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7cf): { /* jbe 0x3f805 */ tick(s,UINT32_C(0x3f7cf),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f7d1): { /* cmp al, 7 */ tick(s,UINT32_C(0x3f7d1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7d3): { /* jb 0x3f938 */ tick(s,UINT32_C(0x3f7d3),6); if((s->flags&CF)){s->ip=UINT32_C(0x3f938);return;} }
case UINT32_C(0x3f7d9): { /* jbe 0x3f9d2 */ tick(s,UINT32_C(0x3f7d9),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f9d2);return;} }
case UINT32_C(0x3f7df): { /* cmp al, 0xa */ tick(s,UINT32_C(0x3f7df),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7e1): { /* jb 0x3fae4 */ tick(s,UINT32_C(0x3f7e1),6); if((s->flags&CF)){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3f7e7): { /* cmp al, 0x2c */ tick(s,UINT32_C(0x3f7e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7e9): { /* jbe 0x3f805 */ tick(s,UINT32_C(0x3f7e9),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f805);return;} }
case UINT32_C(0x3f7eb): { /* jmp 0x3f81a */ tick(s,UINT32_C(0x3f7eb),2); s->ip=UINT32_C(0x3f81a);return; }
case UINT32_C(0x3f7ed): { /* cmp al, 2 */ tick(s,UINT32_C(0x3f7ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7ef): { /* jb 0x3f7fc */ tick(s,UINT32_C(0x3f7ef),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f7fc);return;} }
case UINT32_C(0x3f7f1): { /* jbe 0x3f938 */ tick(s,UINT32_C(0x3f7f1),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f938);return;} }
case UINT32_C(0x3f7f7): { /* jmp 0x3fa02 */ tick(s,UINT32_C(0x3f7f7),5); s->ip=UINT32_C(0x3fa02);return; }
case UINT32_C(0x3f7fc): { /* cmp al, 1 */ tick(s,UINT32_C(0x3f7fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f7fe): { /* je 0x3f847 */ tick(s,UINT32_C(0x3f7fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f847);return;} }
case UINT32_C(0x3f800): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f800),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f805): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f805),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f80a),32);s->ip=target;return; }
case UINT32_C(0x3f80a): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3f80a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f80d): { /* call 0x3e43c */ tick(s,UINT32_C(0x3f80d),5); uint32_t target=UINT32_C(0x3e43c);push(s,UINT32_C(0x3f812),32);s->ip=target;return; }
case UINT32_C(0x3f812): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3f812),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f815): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f815),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f81a): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f81a),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f81f),32);s->ip=target;return; }
case UINT32_C(0x3f81f): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3f81f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f822): { /* call 0x3e43c */ tick(s,UINT32_C(0x3f822),5); uint32_t target=UINT32_C(0x3e43c);push(s,UINT32_C(0x3f827),32);s->ip=target;return; }
case UINT32_C(0x3f827): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3f827),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f82a): { /* cmp byte ptr [0x69844], 0 */ tick(s,UINT32_C(0x3f82a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69844))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3f831): { /* je 0x3f83a */ tick(s,UINT32_C(0x3f831),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f83a);return;} }
case UINT32_C(0x3f833): { /* call 0x3e240 */ tick(s,UINT32_C(0x3f833),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3f838),32);s->ip=target;return; }
case UINT32_C(0x3f838): { /* jmp 0x3f83f */ tick(s,UINT32_C(0x3f838),2); s->ip=UINT32_C(0x3f83f);return; }
case UINT32_C(0x3f83a): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3f83a),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3f83f),32);s->ip=target;return; }
case UINT32_C(0x3f83f): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3f83f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f842): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f842),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f847): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f847),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f84c),32);s->ip=target;return; }
case UINT32_C(0x3f84c): { /* mov edx, eax */ tick(s,UINT32_C(0x3f84c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3f84e): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3f84e),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f851): { /* cmp eax, 0x80 */ tick(s,UINT32_C(0x3f851),5); uint32_t a=s->r[0],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f856): { /* jl 0x3f865 */ tick(s,UINT32_C(0x3f856),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3f865);return;} }
case UINT32_C(0x3f858): { /* call 0x3e43c */ tick(s,UINT32_C(0x3f858),5); uint32_t target=UINT32_C(0x3e43c);push(s,UINT32_C(0x3f85d),32);s->ip=target;return; }
case UINT32_C(0x3f85d): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3f85d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f860): { /* jmp 0x3f8f8 */ tick(s,UINT32_C(0x3f860),5); s->ip=UINT32_C(0x3f8f8);return; }
case UINT32_C(0x3f865): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x3f865),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f868): { /* jb 0x3f8a0 */ tick(s,UINT32_C(0x3f868),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f8a0);return;} }
case UINT32_C(0x3f86a): { /* jbe 0x3f8d5 */ tick(s,UINT32_C(0x3f86a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f8d5);return;} }
case UINT32_C(0x3f870): { /* cmp eax, 0x50 */ tick(s,UINT32_C(0x3f870),3); uint32_t a=s->r[0],b=UINT32_C(0x50),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f873): { /* jb 0x3f88e */ tick(s,UINT32_C(0x3f873),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f88e);return;} }
case UINT32_C(0x3f875): { /* jbe 0x3f8c3 */ tick(s,UINT32_C(0x3f875),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f8c3);return;} }
case UINT32_C(0x3f877): { /* cmp eax, 0x51 */ tick(s,UINT32_C(0x3f877),3); uint32_t a=s->r[0],b=UINT32_C(0x51),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f87a): { /* jbe 0x3f8cc */ tick(s,UINT32_C(0x3f87a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f8cc);return;} }
case UINT32_C(0x3f880): { /* cmp eax, 0x52 */ tick(s,UINT32_C(0x3f880),3); uint32_t a=s->r[0],b=UINT32_C(0x52),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f883): { /* je 0x3f8d5 */ tick(s,UINT32_C(0x3f883),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3f8d5);return;} }
case UINT32_C(0x3f889): { /* jmp 0x3f8e7 */ tick(s,UINT32_C(0x3f889),5); s->ip=UINT32_C(0x3f8e7);return; }
case UINT32_C(0x3f88e): { /* cmp eax, 0x24 */ tick(s,UINT32_C(0x3f88e),3); uint32_t a=s->r[0],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f891): { /* jb 0x3f8e7 */ tick(s,UINT32_C(0x3f891),6); if((s->flags&CF)){s->ip=UINT32_C(0x3f8e7);return;} }
case UINT32_C(0x3f897): { /* jbe 0x3f8d5 */ tick(s,UINT32_C(0x3f897),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f8d5);return;} }
case UINT32_C(0x3f899): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x3f899),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f89c): { /* je 0x3f8de */ tick(s,UINT32_C(0x3f89c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f8de);return;} }
case UINT32_C(0x3f89e): { /* jmp 0x3f8e7 */ tick(s,UINT32_C(0x3f89e),2); s->ip=UINT32_C(0x3f8e7);return; }
case UINT32_C(0x3f8a0): { /* cmp eax, 4 */ tick(s,UINT32_C(0x3f8a0),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f8a3): { /* jb 0x3f8b5 */ tick(s,UINT32_C(0x3f8a3),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f8b5);return;} }
case UINT32_C(0x3f8a5): { /* jbe 0x3f8d5 */ tick(s,UINT32_C(0x3f8a5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f8d5);return;} }
case UINT32_C(0x3f8a7): { /* cmp eax, 0x11 */ tick(s,UINT32_C(0x3f8a7),3); uint32_t a=s->r[0],b=UINT32_C(0x11),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f8aa): { /* jb 0x3f8e7 */ tick(s,UINT32_C(0x3f8aa),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f8e7);return;} }
case UINT32_C(0x3f8ac): { /* jbe 0x3f8c3 */ tick(s,UINT32_C(0x3f8ac),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f8c3);return;} }
case UINT32_C(0x3f8ae): { /* cmp eax, 0x12 */ tick(s,UINT32_C(0x3f8ae),3); uint32_t a=s->r[0],b=UINT32_C(0x12),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f8b1): { /* je 0x3f8cc */ tick(s,UINT32_C(0x3f8b1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f8cc);return;} }
case UINT32_C(0x3f8b3): { /* jmp 0x3f8e7 */ tick(s,UINT32_C(0x3f8b3),2); s->ip=UINT32_C(0x3f8e7);return; }
case UINT32_C(0x3f8b5): { /* cmp eax, 1 */ tick(s,UINT32_C(0x3f8b5),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f8b8): { /* jb 0x3f8e7 */ tick(s,UINT32_C(0x3f8b8),2); if((s->flags&CF)){s->ip=UINT32_C(0x3f8e7);return;} }
case UINT32_C(0x3f8ba): { /* jbe 0x3f8c3 */ tick(s,UINT32_C(0x3f8ba),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3f8c3);return;} }
case UINT32_C(0x3f8bc): { /* cmp eax, 2 */ tick(s,UINT32_C(0x3f8bc),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f8bf): { /* je 0x3f8cc */ tick(s,UINT32_C(0x3f8bf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f8cc);return;} }
case UINT32_C(0x3f8c1): { /* jmp 0x3f8e7 */ tick(s,UINT32_C(0x3f8c1),2); s->ip=UINT32_C(0x3f8e7);return; }
case UINT32_C(0x3f8c3): { /* mov dword ptr [ebp - 0x14], 1 */ tick(s,UINT32_C(0x3f8c3),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x1),32); }
case UINT32_C(0x3f8ca): { /* jmp 0x3f8f8 */ tick(s,UINT32_C(0x3f8ca),2); s->ip=UINT32_C(0x3f8f8);return; }
case UINT32_C(0x3f8cc): { /* mov dword ptr [ebp - 0x14], 2 */ tick(s,UINT32_C(0x3f8cc),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x2),32); }
case UINT32_C(0x3f8d3): { /* jmp 0x3f8f8 */ tick(s,UINT32_C(0x3f8d3),2); s->ip=UINT32_C(0x3f8f8);return; }
case UINT32_C(0x3f8d5): { /* mov dword ptr [ebp - 0x14], 4 */ tick(s,UINT32_C(0x3f8d5),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x4),32); }
case UINT32_C(0x3f8dc): { /* jmp 0x3f8f8 */ tick(s,UINT32_C(0x3f8dc),2); s->ip=UINT32_C(0x3f8f8);return; }
case UINT32_C(0x3f8de): { /* mov dword ptr [ebp - 0x14], 8 */ tick(s,UINT32_C(0x3f8de),7); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),UINT32_C(0x8),32); }
case UINT32_C(0x3f8e5): { /* jmp 0x3f8f8 */ tick(s,UINT32_C(0x3f8e5),2); s->ip=UINT32_C(0x3f8f8);return; }
case UINT32_C(0x3f8e7): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3f8e7),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3f8ec): { /* mov edx, 0x69e */ tick(s,UINT32_C(0x3f8ec),5); s->r[2]=(UINT32_C(0x69e)); }
case UINT32_C(0x3f8f1): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3f8f1),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3f8f6),32);s->ip=target;return; }
case UINT32_C(0x3f8f6): { /* test eax, eax */ tick(s,UINT32_C(0x3f8f6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3f8f8): { /* mov edx, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x3f8f8),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x3f8fb): { /* cmp edx, 0xc3 */ tick(s,UINT32_C(0x3f8fb),6); uint32_t a=s->r[2],b=UINT32_C(0xc3),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f901): { /* je 0x3f90b */ tick(s,UINT32_C(0x3f901),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f90b);return;} }
case UINT32_C(0x3f903): { /* cmp edx, 0xc2 */ tick(s,UINT32_C(0x3f903),6); uint32_t a=s->r[2],b=UINT32_C(0xc2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f909): { /* jne 0x3f928 */ tick(s,UINT32_C(0x3f909),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f928);return;} }
case UINT32_C(0x3f90b): { /* mov esi, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3f90b),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x3f90e): { /* cmp esi, 0x10 */ tick(s,UINT32_C(0x3f90e),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f911): { /* jle 0x3f91a */ tick(s,UINT32_C(0x3f911),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3f91a);return;} }
case UINT32_C(0x3f913): { /* mov eax, 4 */ tick(s,UINT32_C(0x3f913),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x3f918): { /* jmp 0x3f92b */ tick(s,UINT32_C(0x3f918),2); s->ip=UINT32_C(0x3f92b);return; }
case UINT32_C(0x3f91a): { /* cmp esi, 8 */ tick(s,UINT32_C(0x3f91a),3); uint32_t a=s->r[6],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f91d): { /* setg al */ tick(s,UINT32_C(0x3f91d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3f920): { /* and eax, 0xff */ tick(s,UINT32_C(0x3f920),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f925): { /* inc eax */ tick(s,UINT32_C(0x3f925),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3f926): { /* jmp 0x3f92b */ tick(s,UINT32_C(0x3f926),2); s->ip=UINT32_C(0x3f92b);return; }
case UINT32_C(0x3f928): { /* mov eax, dword ptr [ebp - 0x14] */ tick(s,UINT32_C(0x3f928),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),32)); }
case UINT32_C(0x3f92b): { /* call 0x3e3d8 */ tick(s,UINT32_C(0x3f92b),5); uint32_t target=UINT32_C(0x3e3d8);push(s,UINT32_C(0x3f930),32);s->ip=target;return; }
case UINT32_C(0x3f930): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3f930),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f933): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f933),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f938): { /* cmp ebx, 0xcf */ tick(s,UINT32_C(0x3f938),6); uint32_t a=s->r[3],b=UINT32_C(0xcf),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f93e): { /* je 0x3f945 */ tick(s,UINT32_C(0x3f93e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f945);return;} }
case UINT32_C(0x3f940): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x3f940),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f943): { /* jne 0x3f94c */ tick(s,UINT32_C(0x3f943),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f94c);return;} }
case UINT32_C(0x3f945): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x3f945),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x3f94a): { /* jmp 0x3f951 */ tick(s,UINT32_C(0x3f94a),2); s->ip=UINT32_C(0x3f951);return; }
case UINT32_C(0x3f94c): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f94c),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f951),32);s->ip=target;return; }
case UINT32_C(0x3f951): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3f951),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f954): { /* call 0x3e43c */ tick(s,UINT32_C(0x3f954),5); uint32_t target=UINT32_C(0x3e43c);push(s,UINT32_C(0x3f959),32);s->ip=target;return; }
case UINT32_C(0x3f959): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3f959),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f95c): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f95c),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f961),32);s->ip=target;return; }
case UINT32_C(0x3f961): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3f961),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f964): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3f964),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3f969),32);s->ip=target;return; }
case UINT32_C(0x3f969): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x3f969),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f96c): { /* cmp ebx, 0xd4 */ tick(s,UINT32_C(0x3f96c),6); uint32_t a=s->r[3],b=UINT32_C(0xd4),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f972): { /* je 0x3f97c */ tick(s,UINT32_C(0x3f972),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f97c);return;} }
case UINT32_C(0x3f974): { /* cmp ebx, 0xcf */ tick(s,UINT32_C(0x3f974),6); uint32_t a=s->r[3],b=UINT32_C(0xcf),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f97a): { /* jne 0x3f983 */ tick(s,UINT32_C(0x3f97a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f983);return;} }
case UINT32_C(0x3f97c): { /* call 0x3e240 */ tick(s,UINT32_C(0x3f97c),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3f981),32);s->ip=target;return; }
case UINT32_C(0x3f981): { /* jmp 0x3f985 */ tick(s,UINT32_C(0x3f981),2); s->ip=UINT32_C(0x3f985);return; }
case UINT32_C(0x3f983): { /* xor eax, eax */ tick(s,UINT32_C(0x3f983),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f985): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x3f985),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f988): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f988),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f98d): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f98d),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f992),32);s->ip=target;return; }
case UINT32_C(0x3f992): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3f992),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f995): { /* call 0x3e43c */ tick(s,UINT32_C(0x3f995),5); uint32_t target=UINT32_C(0x3e43c);push(s,UINT32_C(0x3f99a),32);s->ip=target;return; }
case UINT32_C(0x3f99a): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3f99a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f99d): { /* cmp edx, 0x3e */ tick(s,UINT32_C(0x3f99d),3); uint32_t a=s->r[2],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f9a0): { /* je 0x3f9a7 */ tick(s,UINT32_C(0x3f9a0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3f9a7);return;} }
case UINT32_C(0x3f9a2): { /* cmp edx, 0x3f */ tick(s,UINT32_C(0x3f9a2),3); uint32_t a=s->r[2],b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f9a5): { /* jne 0x3f9ab */ tick(s,UINT32_C(0x3f9a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f9ab);return;} }
case UINT32_C(0x3f9a7): { /* xor eax, eax */ tick(s,UINT32_C(0x3f9a7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f9a9): { /* jmp 0x3f9b0 */ tick(s,UINT32_C(0x3f9a9),2); s->ip=UINT32_C(0x3f9b0);return; }
case UINT32_C(0x3f9ab): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3f9ab),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3f9b0),32);s->ip=target;return; }
case UINT32_C(0x3f9b0): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x3f9b0),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f9b3): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f9b3),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f9b8),32);s->ip=target;return; }
case UINT32_C(0x3f9b8): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x3f9b8),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f9bb): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f9bb),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f9c0): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f9c0),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f9c5),32);s->ip=target;return; }
case UINT32_C(0x3f9c5): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3f9c5),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f9c8): { /* xor eax, eax */ tick(s,UINT32_C(0x3f9c8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3f9ca): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3f9ca),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f9cd): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f9cd),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3f9d2): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f9d2),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f9d7),32);s->ip=target;return; }
case UINT32_C(0x3f9d7): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3f9d7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f9da): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f9da),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f9df),32);s->ip=target;return; }
case UINT32_C(0x3f9df): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3f9df),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3f9e2): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x3f9e2),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3f9e5): { /* jle 0x3fae4 */ tick(s,UINT32_C(0x3f9e5),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3f9eb): { /* mov edx, eax */ tick(s,UINT32_C(0x3f9eb),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3f9ed): { /* and edx, 0x7f */ tick(s,UINT32_C(0x3f9ed),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f9f0): { /* shl edx, 8 */ tick(s,UINT32_C(0x3f9f0),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x3f9f3): { /* call 0x3e158 */ tick(s,UINT32_C(0x3f9f3),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3f9f8),32);s->ip=target;return; }
case UINT32_C(0x3f9f8): { /* add edx, eax */ tick(s,UINT32_C(0x3f9f8),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3f9fa): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x3f9fa),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3f9fd): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3f9fd),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3fa02): { /* call 0x3e158 */ tick(s,UINT32_C(0x3fa02),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3fa07),32);s->ip=target;return; }
case UINT32_C(0x3fa07): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3fa07),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3fa0a): { /* call 0x3e158 */ tick(s,UINT32_C(0x3fa0a),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3fa0f),32);s->ip=target;return; }
case UINT32_C(0x3fa0f): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3fa0f),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3fa12): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3fa12),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3fa17): { /* call 0x3e158 */ tick(s,UINT32_C(0x3fa17),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3fa1c),32);s->ip=target;return; }
case UINT32_C(0x3fa1c): { /* mov edx, eax */ tick(s,UINT32_C(0x3fa1c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3fa1e): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3fa1e),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3fa23),32);s->ip=target;return; }
case UINT32_C(0x3fa23): { /* xor ecx, ecx */ tick(s,UINT32_C(0x3fa23),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3fa25): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3fa25),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3fa28): { /* mov dword ptr [ebp - 0x14], ecx */ tick(s,UINT32_C(0x3fa28),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[1],32); }
case UINT32_C(0x3fa2b): { /* cmp edx, 0x7f */ tick(s,UINT32_C(0x3fa2b),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fa2e): { /* jle 0x3fae4 */ tick(s,UINT32_C(0x3fa2e),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3fa34): { /* call 0x3e158 */ tick(s,UINT32_C(0x3fa34),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3fa39),32);s->ip=target;return; }
case UINT32_C(0x3fa39): { /* mov edx, eax */ tick(s,UINT32_C(0x3fa39),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3fa3b): { /* mov dword ptr [ebp - 0x14], eax */ tick(s,UINT32_C(0x3fa3b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3fa3e): { /* cmp eax, 0x7f */ tick(s,UINT32_C(0x3fa3e),3); uint32_t a=s->r[0],b=UINT32_C(0x7f),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fa41): { /* jle 0x3fae4 */ tick(s,UINT32_C(0x3fa41),6); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3fa47): { /* and edx, 0x7f */ tick(s,UINT32_C(0x3fa47),3); uint32_t a=s->r[2],b=UINT32_C(0x7f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3fa4a): { /* shl edx, 8 */ tick(s,UINT32_C(0x3fa4a),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x3fa4d): { /* call 0x3e158 */ tick(s,UINT32_C(0x3fa4d),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3fa52),32);s->ip=target;return; }
case UINT32_C(0x3fa52): { /* add edx, eax */ tick(s,UINT32_C(0x3fa52),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3fa54): { /* mov dword ptr [ebp - 0x14], edx */ tick(s,UINT32_C(0x3fa54),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5])),s->r[2],32); }
case UINT32_C(0x3fa57): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3fa57),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3fa5c): { /* call 0x3e240 */ tick(s,UINT32_C(0x3fa5c),5); uint32_t target=UINT32_C(0x3e240);push(s,UINT32_C(0x3fa61),32);s->ip=target;return; }
case UINT32_C(0x3fa61): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3fa61),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3fa64): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3fa64),5); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3fa69): { /* cmp dword ptr [0x6aba8], 0 */ tick(s,UINT32_C(0x3fa69),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6aba8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fa70): { /* jne 0x3fa78 */ tick(s,UINT32_C(0x3fa70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fa78);return;} }
case UINT32_C(0x3fa72): { /* inc dword ptr [0x6abac] */ tick(s,UINT32_C(0x3fa72),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6abac))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6abac))),v,32); }
case UINT32_C(0x3fa78): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3fa78),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3fa7d),32);s->ip=target;return; }
case UINT32_C(0x3fa7d): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3fa7d),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3fa80): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3fa80),2); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3fa82): { /* call 0x3e0b0 */ tick(s,UINT32_C(0x3fa82),5); uint32_t target=UINT32_C(0x3e0b0);push(s,UINT32_C(0x3fa87),32);s->ip=target;return; }
case UINT32_C(0x3fa87): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3fa87),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3fa8a): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3fa8a),2); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3fa8c): { /* call 0x3e158 */ tick(s,UINT32_C(0x3fa8c),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3fa91),32);s->ip=target;return; }
case UINT32_C(0x3fa91): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3fa91),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3fa96),32);s->ip=target;return; }
case UINT32_C(0x3fa96): { /* call 0x3e1a4 */ tick(s,UINT32_C(0x3fa96),5); uint32_t target=UINT32_C(0x3e1a4);push(s,UINT32_C(0x3fa9b),32);s->ip=target;return; }
case UINT32_C(0x3fa9b): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3fa9b),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3fa9e): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3fa9e),2); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3faa0): { /* cmp dword ptr [0x6aba8], 0 */ tick(s,UINT32_C(0x3faa0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6aba8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3faa7): { /* je 0x3faba */ tick(s,UINT32_C(0x3faa7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3faba);return;} }
case UINT32_C(0x3faa9): { /* mov edx, 0x715 */ tick(s,UINT32_C(0x3faa9),5); s->r[2]=(UINT32_C(0x715)); }
case UINT32_C(0x3faae): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3faae),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3fab3): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3fab3),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3fab8),32);s->ip=target;return; }
case UINT32_C(0x3fab8): { /* test eax, eax */ tick(s,UINT32_C(0x3fab8),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3faba): { /* inc dword ptr [0x6aba8] */ tick(s,UINT32_C(0x3faba),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6aba8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6aba8))),v,32); }
case UINT32_C(0x3fac0): { /* jmp 0x3fae4 */ tick(s,UINT32_C(0x3fac0),2); s->ip=UINT32_C(0x3fae4);return; }
case UINT32_C(0x3fac2): { /* call 0x3e158 */ tick(s,UINT32_C(0x3fac2),5); uint32_t target=UINT32_C(0x3e158);push(s,UINT32_C(0x3fac7),32);s->ip=target;return; }
case UINT32_C(0x3fac7): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x3fac7),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x3faca): { /* cmp dword ptr [0x6aba8], 1 */ tick(s,UINT32_C(0x3faca),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6aba8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fad1): { /* je 0x3fae4 */ tick(s,UINT32_C(0x3fad1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fae4);return;} }
case UINT32_C(0x3fad3): { /* mov eax, 0x659ac */ tick(s,UINT32_C(0x3fad3),5); s->r[0]=(UINT32_C(0x659ac)); }
case UINT32_C(0x3fad8): { /* mov edx, 0x71f */ tick(s,UINT32_C(0x3fad8),5); s->r[2]=(UINT32_C(0x71f)); }
case UINT32_C(0x3fadd): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3fadd),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3fae2),32);s->ip=target;return; }
case UINT32_C(0x3fae2): { /* test eax, eax */ tick(s,UINT32_C(0x3fae2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3fae4): { /* cmp dword ptr [0x6aba8], 0 */ tick(s,UINT32_C(0x3fae4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6aba8))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3faeb): { /* jle 0x3fafa */ tick(s,UINT32_C(0x3faeb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3fafa);return;} }
case UINT32_C(0x3faed): { /* lea eax, [ebp - 0x1c] */ tick(s,UINT32_C(0x3faed),3); s->r[0]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x3faf0): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3faf0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3faf3): { /* call 0x3f1fc */ tick(s,UINT32_C(0x3faf3),5); uint32_t target=UINT32_C(0x3f1fc);push(s,UINT32_C(0x3faf8),32);s->ip=target;return; }
case UINT32_C(0x3faf8): { /* jmp 0x3fb44 */ tick(s,UINT32_C(0x3faf8),2); s->ip=UINT32_C(0x3fb44);return; }
case UINT32_C(0x3fafa): { /* cmp dword ptr [0x6abac], 1 */ tick(s,UINT32_C(0x3fafa),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abac))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fb01): { /* jle 0x3fb19 */ tick(s,UINT32_C(0x3fb01),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x3fb19);return;} }
case UINT32_C(0x3fb03): { /* lea eax, [ebp - 0x1c] */ tick(s,UINT32_C(0x3fb03),3); s->r[0]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x3fb06): { /* call 0x3eeb8 */ tick(s,UINT32_C(0x3fb06),5); uint32_t target=UINT32_C(0x3eeb8);push(s,UINT32_C(0x3fb0b),32);s->ip=target;return; }
case UINT32_C(0x3fb0b): { /* mov edx, eax */ tick(s,UINT32_C(0x3fb0b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3fb0d): { /* mov eax, 0x6c374 */ tick(s,UINT32_C(0x3fb0d),5); s->r[0]=(UINT32_C(0x6c374)); }
case UINT32_C(0x3fb12): { /* call 0x3ed5c */ tick(s,UINT32_C(0x3fb12),5); uint32_t target=UINT32_C(0x3ed5c);push(s,UINT32_C(0x3fb17),32);s->ip=target;return; }
case UINT32_C(0x3fb17): { /* jmp 0x3fb27 */ tick(s,UINT32_C(0x3fb17),2); s->ip=UINT32_C(0x3fb27);return; }
case UINT32_C(0x3fb19): { /* cmp ebx, 0xd6 */ tick(s,UINT32_C(0x3fb19),6); uint32_t a=s->r[3],b=UINT32_C(0xd6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fb1f): { /* je 0x3fb27 */ tick(s,UINT32_C(0x3fb1f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fb27);return;} }
case UINT32_C(0x3fb21): { /* lea eax, [ebp - 0x1c] */ tick(s,UINT32_C(0x3fb21),3); s->r[0]=((UINT32_C(0xffffffe4) + s->r[5])); }
case UINT32_C(0x3fb24): { /* call dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3fb24),3); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32);push(s,UINT32_C(0x3fb27),32);s->ip=target;return; }
case UINT32_C(0x3fb27): { /* cmp ebx, 0xd6 */ tick(s,UINT32_C(0x3fb27),6); uint32_t a=s->r[3],b=UINT32_C(0xd6),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fb2d): { /* jne 0x3fb44 */ tick(s,UINT32_C(0x3fb2d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fb44);return;} }
case UINT32_C(0x3fb2f): { /* mov eax, dword ptr [0x6abac] */ tick(s,UINT32_C(0x3fb2f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6abac))),32)); }
case UINT32_C(0x3fb34): { /* dec eax */ tick(s,UINT32_C(0x3fb34),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3fb35): { /* mov dword ptr [0x6abac], eax */ tick(s,UINT32_C(0x3fb35),5); wr(s,(sb(s,3)+(UINT32_C(0x6abac))),s->r[0],32); }
case UINT32_C(0x3fb3a): { /* jne 0x3fb44 */ tick(s,UINT32_C(0x3fb3a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fb44);return;} }
case UINT32_C(0x3fb3c): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x3fb3c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x3fb3f): { /* call 0x3eda0 */ tick(s,UINT32_C(0x3fb3f),5); uint32_t target=UINT32_C(0x3eda0);push(s,UINT32_C(0x3fb44),32);s->ip=target;return; }
case UINT32_C(0x3fb44): { /* cmp ebx, 0xff */ tick(s,UINT32_C(0x3fb44),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fb4a): { /* je 0x3fb58 */ tick(s,UINT32_C(0x3fb4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fb58);return;} }
case UINT32_C(0x3fb4c): { /* cmp ebx, 0x9c */ tick(s,UINT32_C(0x3fb4c),6); uint32_t a=s->r[3],b=UINT32_C(0x9c),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fb52): { /* jne 0x3f681 */ tick(s,UINT32_C(0x3fb52),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3f681);return;} }
case UINT32_C(0x3fb58): { /* cmp ebx, 0xff */ tick(s,UINT32_C(0x3fb58),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fb5e): { /* setne al */ tick(s,UINT32_C(0x3fb5e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fb61): { /* and eax, 0xff */ tick(s,UINT32_C(0x3fb61),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3fb66): { /* mov esp, ebp */ tick(s,UINT32_C(0x3fb66),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x3fb68): { /* pop ebp */ tick(s,UINT32_C(0x3fb68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fb69): { /* pop edi */ tick(s,UINT32_C(0x3fb69),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3fb6a): { /* pop esi */ tick(s,UINT32_C(0x3fb6a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3fb6b): { /* pop edx */ tick(s,UINT32_C(0x3fb6b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3fb6c): { /* pop ecx */ tick(s,UINT32_C(0x3fb6c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3fb6d): { /* pop ebx */ tick(s,UINT32_C(0x3fb6d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fb6e): { /* ret  */ tick(s,UINT32_C(0x3fb6e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fb70): { /* push ebx */ tick(s,UINT32_C(0x3fb70),1); push(s,s->r[3],32); }
case UINT32_C(0x3fb71): { /* push edx */ tick(s,UINT32_C(0x3fb71),1); push(s,s->r[2],32); }
case UINT32_C(0x3fb72): { /* push esi */ tick(s,UINT32_C(0x3fb72),1); push(s,s->r[6],32); }
case UINT32_C(0x3fb73): { /* push edi */ tick(s,UINT32_C(0x3fb73),1); push(s,s->r[7],32); }
case UINT32_C(0x3fb74): { /* push ebp */ tick(s,UINT32_C(0x3fb74),1); push(s,s->r[5],32); }
case UINT32_C(0x3fb75): { /* mov ebp, esp */ tick(s,UINT32_C(0x3fb75),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3fb77): { /* mov edx, 0x65a48 */ tick(s,UINT32_C(0x3fb77),5); s->r[2]=(UINT32_C(0x65a48)); }
case UINT32_C(0x3fb7c): { /* mov eax, dword ptr [0x6abd0] */ tick(s,UINT32_C(0x3fb7c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6abd0))),32)); }
case UINT32_C(0x3fb81): { /* mov ebx, 3 */ tick(s,UINT32_C(0x3fb81),5); s->r[3]=(UINT32_C(0x3)); }
case UINT32_C(0x3fb86): { /* inc eax */ tick(s,UINT32_C(0x3fb86),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3fb87): { /* call 0x53bd6 */ tick(s,UINT32_C(0x3fb87),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x3fb8c),32);s->ip=target;return; }
case UINT32_C(0x3fb8c): { /* test eax, eax */ tick(s,UINT32_C(0x3fb8c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3fb8e): { /* je 0x3fba1 */ tick(s,UINT32_C(0x3fb8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fba1);return;} }
case UINT32_C(0x3fb90): { /* mov eax, 0x65a4c */ tick(s,UINT32_C(0x3fb90),5); s->r[0]=(UINT32_C(0x65a4c)); }
case UINT32_C(0x3fb95): { /* mov edx, 0x39 */ tick(s,UINT32_C(0x3fb95),5); s->r[2]=(UINT32_C(0x39)); }
case UINT32_C(0x3fb9a): { /* call 0x1ab70 */ tick(s,UINT32_C(0x3fb9a),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x3fb9f),32);s->ip=target;return; }
case UINT32_C(0x3fb9f): { /* test eax, eax */ tick(s,UINT32_C(0x3fb9f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3fba1): { /* mov esi, dword ptr [0x6abc8] */ tick(s,UINT32_C(0x3fba1),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6abc8))),32)); }
case UINT32_C(0x3fba7): { /* mov edi, 0x6c414 */ tick(s,UINT32_C(0x3fba7),5); s->r[7]=(UINT32_C(0x6c414)); }
case UINT32_C(0x3fbac): { /* add esi, 4 */ tick(s,UINT32_C(0x3fbac),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fbaf): { /* push edi */ tick(s,UINT32_C(0x3fbaf),1); push(s,s->r[7],32); }
case UINT32_C(0x3fbb0): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3fbb0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fbb2): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x3fbb2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fbb4): { /* cmp al, 0 */ tick(s,UINT32_C(0x3fbb4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbb6): { /* je 0x3fbcc */ tick(s,UINT32_C(0x3fbb6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fbcc);return;} }
case UINT32_C(0x3fbbc): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3fbbc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fbbf): { /* add esi, 2 */ tick(s,UINT32_C(0x3fbbf),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fbc2): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x3fbc2),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fbc5): { /* add edi, 2 */ tick(s,UINT32_C(0x3fbc5),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3fbc8): { /* cmp al, 0 */ tick(s,UINT32_C(0x3fbc8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbca): { /* jne 0x3fbb0 */ tick(s,UINT32_C(0x3fbca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fbb0);return;} }
case UINT32_C(0x3fbcc): { /* pop edi */ tick(s,UINT32_C(0x3fbcc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3fbcd): { /* mov esi, dword ptr [0x6abcc] */ tick(s,UINT32_C(0x3fbcd),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6abcc))),32)); }
case UINT32_C(0x3fbd3): { /* mov edi, 0x6c478 */ tick(s,UINT32_C(0x3fbd3),5); s->r[7]=(UINT32_C(0x6c478)); }
case UINT32_C(0x3fbd8): { /* add esi, 4 */ tick(s,UINT32_C(0x3fbd8),3); uint32_t a=s->r[6],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fbdb): { /* mov dl, 0x2e */ tick(s,UINT32_C(0x3fbdb),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2e)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fbdd): { /* push edi */ tick(s,UINT32_C(0x3fbdd),1); push(s,s->r[7],32); }
case UINT32_C(0x3fbde): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3fbde),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fbe0): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x3fbe0),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fbe2): { /* cmp al, 0 */ tick(s,UINT32_C(0x3fbe2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbe4): { /* je 0x3fbfa */ tick(s,UINT32_C(0x3fbe4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fbfa);return;} }
case UINT32_C(0x3fbea): { /* mov al, byte ptr [esi + 1] */ tick(s,UINT32_C(0x3fbea),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fbed): { /* add esi, 2 */ tick(s,UINT32_C(0x3fbed),3); uint32_t a=s->r[6],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fbf0): { /* mov byte ptr [edi + 1], al */ tick(s,UINT32_C(0x3fbf0),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fbf3): { /* add edi, 2 */ tick(s,UINT32_C(0x3fbf3),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3fbf6): { /* cmp al, 0 */ tick(s,UINT32_C(0x3fbf6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fbf8): { /* jne 0x3fbde */ tick(s,UINT32_C(0x3fbf8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fbde);return;} }
case UINT32_C(0x3fbfa): { /* pop edi */ tick(s,UINT32_C(0x3fbfa),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3fbfb): { /* mov eax, dword ptr [0x6abd0] */ tick(s,UINT32_C(0x3fbfb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6abd0))),32)); }
case UINT32_C(0x3fc00): { /* mov ebx, 4 */ tick(s,UINT32_C(0x3fc00),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x3fc05): { /* add eax, 4 */ tick(s,UINT32_C(0x3fc05),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3fc08): { /* mov esi, edi */ tick(s,UINT32_C(0x3fc08),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x3fc0a): { /* mov dword ptr [0x6c410], eax */ tick(s,UINT32_C(0x3fc0a),5); wr(s,(sb(s,3)+(UINT32_C(0x6c410))),s->r[0],32); }
case UINT32_C(0x3fc0f): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3fc0f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fc11): { /* cmp al, dl */ tick(s,UINT32_C(0x3fc11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fc13): { /* je 0x3fc2b */ tick(s,UINT32_C(0x3fc13),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc2b);return;} }
case UINT32_C(0x3fc15): { /* cmp al, 0 */ tick(s,UINT32_C(0x3fc15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fc17): { /* je 0x3fc29 */ tick(s,UINT32_C(0x3fc17),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc29);return;} }
case UINT32_C(0x3fc1d): { /* inc esi */ tick(s,UINT32_C(0x3fc1d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3fc1e): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x3fc1e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fc20): { /* cmp al, dl */ tick(s,UINT32_C(0x3fc20),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fc22): { /* je 0x3fc2b */ tick(s,UINT32_C(0x3fc22),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3fc2b);return;} }
case UINT32_C(0x3fc24): { /* inc esi */ tick(s,UINT32_C(0x3fc24),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x3fc25): { /* cmp al, 0 */ tick(s,UINT32_C(0x3fc25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3fc27): { /* jne 0x3fc0f */ tick(s,UINT32_C(0x3fc27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fc0f);return;} }
case UINT32_C(0x3fc29): { /* sub esi, esi */ tick(s,UINT32_C(0x3fc29),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fc2b): { /* mov eax, 0x6c4dc */ tick(s,UINT32_C(0x3fc2b),5); s->r[0]=(UINT32_C(0x6c4dc)); }
case UINT32_C(0x3fc30): { /* lea edx, [esi - 1] */ tick(s,UINT32_C(0x3fc30),3); s->r[2]=((UINT32_C(0xffffffff) + s->r[6])); }
case UINT32_C(0x3fc33): { /* call 0x5409e */ tick(s,UINT32_C(0x3fc33),5); uint32_t target=UINT32_C(0x5409e);push(s,UINT32_C(0x3fc38),32);s->ip=target;return; }
case UINT32_C(0x3fc38): { /* xor ah, ah */ tick(s,UINT32_C(0x3fc38),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3fc3a): { /* mov byte ptr [0x6c4e0], ah */ tick(s,UINT32_C(0x3fc3a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c4e0))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fc40): { /* pop ebp */ tick(s,UINT32_C(0x3fc40),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fc41): { /* pop edi */ tick(s,UINT32_C(0x3fc41),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3fc42): { /* pop esi */ tick(s,UINT32_C(0x3fc42),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3fc43): { /* pop edx */ tick(s,UINT32_C(0x3fc43),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3fc44): { /* pop ebx */ tick(s,UINT32_C(0x3fc44),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fc45): { /* ret  */ tick(s,UINT32_C(0x3fc45),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc50): { /* push ebp */ tick(s,UINT32_C(0x3fc50),1); push(s,s->r[5],32); }
case UINT32_C(0x3fc51): { /* mov ebp, esp */ tick(s,UINT32_C(0x3fc51),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3fc53): { /* mov eax, 1 */ tick(s,UINT32_C(0x3fc53),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3fc58): { /* pop ebp */ tick(s,UINT32_C(0x3fc58),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fc59): { /* ret  */ tick(s,UINT32_C(0x3fc59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fc60): { /* push ebx */ tick(s,UINT32_C(0x3fc60),1); push(s,s->r[3],32); }
case UINT32_C(0x3fc61): { /* push ecx */ tick(s,UINT32_C(0x3fc61),1); push(s,s->r[1],32); }
case UINT32_C(0x3fc62): { /* push edx */ tick(s,UINT32_C(0x3fc62),1); push(s,s->r[2],32); }
case UINT32_C(0x3fc63): { /* push ebp */ tick(s,UINT32_C(0x3fc63),1); push(s,s->r[5],32); }
case UINT32_C(0x3fc64): { /* mov ebp, esp */ tick(s,UINT32_C(0x3fc64),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3fc66): { /* mov eax, 0x40 */ tick(s,UINT32_C(0x3fc66),5); s->r[0]=(UINT32_C(0x40)); }
case UINT32_C(0x3fc6b): { /* call 0x43338 */ tick(s,UINT32_C(0x3fc6b),5); uint32_t target=UINT32_C(0x43338);push(s,UINT32_C(0x3fc70),32);s->ip=target;return; }
case UINT32_C(0x3fc70): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fc70),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fc75),32);s->ip=target;return; }
case UINT32_C(0x3fc75): { /* xor edx, edx */ tick(s,UINT32_C(0x3fc75),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3fc77): { /* mov dword ptr [0x70aec], eax */ tick(s,UINT32_C(0x3fc77),5); wr(s,(sb(s,3)+(UINT32_C(0x70aec))),s->r[0],32); }
case UINT32_C(0x3fc7c): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fc7c),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fc81),32);s->ip=target;return; }
case UINT32_C(0x3fc81): { /* mov dword ptr [0x70b08], eax */ tick(s,UINT32_C(0x3fc81),5); wr(s,(sb(s,3)+(UINT32_C(0x70b08))),s->r[0],32); }
case UINT32_C(0x3fc86): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fc86),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fc8b),32);s->ip=target;return; }
case UINT32_C(0x3fc8b): { /* mov dword ptr [0x70b30], eax */ tick(s,UINT32_C(0x3fc8b),5); wr(s,(sb(s,3)+(UINT32_C(0x70b30))),s->r[0],32); }
case UINT32_C(0x3fc90): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fc90),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fc95),32);s->ip=target;return; }
case UINT32_C(0x3fc95): { /* mov dword ptr [0x70b2c], eax */ tick(s,UINT32_C(0x3fc95),5); wr(s,(sb(s,3)+(UINT32_C(0x70b2c))),s->r[0],32); }
case UINT32_C(0x3fc9a): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fc9a),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fc9f),32);s->ip=target;return; }
case UINT32_C(0x3fc9f): { /* mov dword ptr [0x70b10], eax */ tick(s,UINT32_C(0x3fc9f),5); wr(s,(sb(s,3)+(UINT32_C(0x70b10))),s->r[0],32); }
case UINT32_C(0x3fca4): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fca4),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fca9),32);s->ip=target;return; }
case UINT32_C(0x3fca9): { /* mov dword ptr [0x70afc], eax */ tick(s,UINT32_C(0x3fca9),5); wr(s,(sb(s,3)+(UINT32_C(0x70afc))),s->r[0],32); }
case UINT32_C(0x3fcae): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fcae),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fcb3),32);s->ip=target;return; }
case UINT32_C(0x3fcb3): { /* mov dword ptr [0x70b0c], eax */ tick(s,UINT32_C(0x3fcb3),5); wr(s,(sb(s,3)+(UINT32_C(0x70b0c))),s->r[0],32); }
case UINT32_C(0x3fcb8): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fcb8),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fcbd),32);s->ip=target;return; }
case UINT32_C(0x3fcbd): { /* mov dword ptr [0x70af8], eax */ tick(s,UINT32_C(0x3fcbd),5); wr(s,(sb(s,3)+(UINT32_C(0x70af8))),s->r[0],32); }
case UINT32_C(0x3fcc2): { /* call 0x43618 */ tick(s,UINT32_C(0x3fcc2),5); uint32_t target=UINT32_C(0x43618);push(s,UINT32_C(0x3fcc7),32);s->ip=target;return; }
case UINT32_C(0x3fcc7): { /* mov dword ptr [0x70b04], eax */ tick(s,UINT32_C(0x3fcc7),5); wr(s,(sb(s,3)+(UINT32_C(0x70b04))),s->r[0],32); }
case UINT32_C(0x3fccc): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fccc),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fcd1),32);s->ip=target;return; }
case UINT32_C(0x3fcd1): { /* mov dword ptr [0x70ae4], eax */ tick(s,UINT32_C(0x3fcd1),5); wr(s,(sb(s,3)+(UINT32_C(0x70ae4))),s->r[0],32); }
case UINT32_C(0x3fcd6): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fcd6),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fcdb),32);s->ip=target;return; }
case UINT32_C(0x3fcdb): { /* mov dword ptr [0x70ae8], eax */ tick(s,UINT32_C(0x3fcdb),5); wr(s,(sb(s,3)+(UINT32_C(0x70ae8))),s->r[0],32); }
case UINT32_C(0x3fce0): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fce0),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fce5),32);s->ip=target;return; }
case UINT32_C(0x3fce5): { /* mov dword ptr [0x70af4], eax */ tick(s,UINT32_C(0x3fce5),5); wr(s,(sb(s,3)+(UINT32_C(0x70af4))),s->r[0],32); }
case UINT32_C(0x3fcea): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fcea),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fcef),32);s->ip=target;return; }
case UINT32_C(0x3fcef): { /* mov dword ptr [0x70b14], eax */ tick(s,UINT32_C(0x3fcef),5); wr(s,(sb(s,3)+(UINT32_C(0x70b14))),s->r[0],32); }
case UINT32_C(0x3fcf4): { /* mov dword ptr [0x70128], edx */ tick(s,UINT32_C(0x3fcf4),6); wr(s,(sb(s,3)+(UINT32_C(0x70128))),s->r[2],32); }
case UINT32_C(0x3fcfa): { /* mov dword ptr [0x70124], edx */ tick(s,UINT32_C(0x3fcfa),6); wr(s,(sb(s,3)+(UINT32_C(0x70124))),s->r[2],32); }
case UINT32_C(0x3fd00): { /* mov dword ptr [0x6a540], edx */ tick(s,UINT32_C(0x3fd00),6); wr(s,(sb(s,3)+(UINT32_C(0x6a540))),s->r[2],32); }
case UINT32_C(0x3fd06): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fd06),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fd0b),32);s->ip=target;return; }
case UINT32_C(0x3fd0b): { /* mov ecx, eax */ tick(s,UINT32_C(0x3fd0b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3fd0d): { /* lea eax, [edx*8] */ tick(s,UINT32_C(0x3fd0d),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x3fd14): { /* lea ebx, [edx + eax] */ tick(s,UINT32_C(0x3fd14),3); s->r[3]=((UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))); }
case UINT32_C(0x3fd17): { /* shl ebx, 3 */ tick(s,UINT32_C(0x3fd17),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x3),32);s->r[3]=(v); }
case UINT32_C(0x3fd1a): { /* inc edx */ tick(s,UINT32_C(0x3fd1a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x3fd1b): { /* mov dword ptr [ebx + 0x6c808], ecx */ tick(s,UINT32_C(0x3fd1b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c808) + s->r[3])),s->r[1],32); }
case UINT32_C(0x3fd21): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fd21),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fd26),32);s->ip=target;return; }
case UINT32_C(0x3fd26): { /* mov dword ptr [ebx + 0x6c80c], eax */ tick(s,UINT32_C(0x3fd26),6); wr(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3fd2c): { /* cmp edx, 0xc8 */ tick(s,UINT32_C(0x3fd2c),6); uint32_t a=s->r[2],b=UINT32_C(0xc8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fd32): { /* jl 0x3fd06 */ tick(s,UINT32_C(0x3fd32),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3fd06);return;} }
case UINT32_C(0x3fd34): { /* pop ebp */ tick(s,UINT32_C(0x3fd34),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fd35): { /* pop edx */ tick(s,UINT32_C(0x3fd35),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3fd36): { /* pop ecx */ tick(s,UINT32_C(0x3fd36),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3fd37): { /* pop ebx */ tick(s,UINT32_C(0x3fd37),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fd38): { /* ret  */ tick(s,UINT32_C(0x3fd38),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fd3c): { /* push ebp */ tick(s,UINT32_C(0x3fd3c),1); push(s,s->r[5],32); }
case UINT32_C(0x3fd3d): { /* mov ebp, esp */ tick(s,UINT32_C(0x3fd3d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3fd3f): { /* mov eax, 8 */ tick(s,UINT32_C(0x3fd3f),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x3fd44): { /* call 0x17f98 */ tick(s,UINT32_C(0x3fd44),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3fd49),32);s->ip=target;return; }
case UINT32_C(0x3fd49): { /* mov word ptr [eax], 0xffff */ tick(s,UINT32_C(0x3fd49),5); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xffff),16); }
case UINT32_C(0x3fd4e): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x3fd4e),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x3fd55): { /* pop ebp */ tick(s,UINT32_C(0x3fd55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fd56): { /* ret  */ tick(s,UINT32_C(0x3fd56),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fd58): { /* push ebx */ tick(s,UINT32_C(0x3fd58),1); push(s,s->r[3],32); }
case UINT32_C(0x3fd59): { /* push edx */ tick(s,UINT32_C(0x3fd59),1); push(s,s->r[2],32); }
case UINT32_C(0x3fd5a): { /* push esi */ tick(s,UINT32_C(0x3fd5a),1); push(s,s->r[6],32); }
case UINT32_C(0x3fd5b): { /* push edi */ tick(s,UINT32_C(0x3fd5b),1); push(s,s->r[7],32); }
case UINT32_C(0x3fd5c): { /* push ebp */ tick(s,UINT32_C(0x3fd5c),1); push(s,s->r[5],32); }
case UINT32_C(0x3fd5d): { /* mov ebp, esp */ tick(s,UINT32_C(0x3fd5d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3fd5f): { /* mov edx, eax */ tick(s,UINT32_C(0x3fd5f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x3fd61): { /* mov ebx, edx */ tick(s,UINT32_C(0x3fd61),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x3fd63): { /* shl ebx, 3 */ tick(s,UINT32_C(0x3fd63),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x3),32);s->r[3]=(v); }
case UINT32_C(0x3fd66): { /* add ebx, edx */ tick(s,UINT32_C(0x3fd66),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3fd68): { /* shl ebx, 3 */ tick(s,UINT32_C(0x3fd68),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x3),32);s->r[3]=(v); }
case UINT32_C(0x3fd6b): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fd6b),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fd70),32);s->ip=target;return; }
case UINT32_C(0x3fd70): { /* mov dword ptr [ebx + 0x6c808], eax */ tick(s,UINT32_C(0x3fd70),6); wr(s,(sb(s,3)+(UINT32_C(0x6c808) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3fd76): { /* call 0x433c0 */ tick(s,UINT32_C(0x3fd76),5); uint32_t target=UINT32_C(0x433c0);push(s,UINT32_C(0x3fd7b),32);s->ip=target;return; }
case UINT32_C(0x3fd7b): { /* mov dword ptr [ebx + 0x6c80c], eax */ tick(s,UINT32_C(0x3fd7b),6); wr(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3fd81): { /* mov edx, dword ptr [0x70aec] */ tick(s,UINT32_C(0x3fd81),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70aec))),32)); }
case UINT32_C(0x3fd87): { /* mov eax, dword ptr [ebx + 0x6c808] */ tick(s,UINT32_C(0x3fd87),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c808) + s->r[3])),32)); }
case UINT32_C(0x3fd8d): { /* call 0x43408 */ tick(s,UINT32_C(0x3fd8d),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x3fd92),32);s->ip=target;return; }
case UINT32_C(0x3fd92): { /* mov edx, dword ptr [0x70aec] */ tick(s,UINT32_C(0x3fd92),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70aec))),32)); }
case UINT32_C(0x3fd98): { /* mov eax, dword ptr [ebx + 0x6c80c] */ tick(s,UINT32_C(0x3fd98),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[3])),32)); }
case UINT32_C(0x3fd9e): { /* call 0x43408 */ tick(s,UINT32_C(0x3fd9e),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x3fda3),32);s->ip=target;return; }
case UINT32_C(0x3fda3): { /* xor edx, edx */ tick(s,UINT32_C(0x3fda3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3fda5): { /* mov word ptr [ebx + 0x6c810], dx */ tick(s,UINT32_C(0x3fda5),7); wr(s,(sb(s,3)+(UINT32_C(0x6c810) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3fdac): { /* mov word ptr [ebx + 0x6c812], dx */ tick(s,UINT32_C(0x3fdac),7); wr(s,(sb(s,3)+(UINT32_C(0x6c812) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3fdb3): { /* call 0x3fd3c */ tick(s,UINT32_C(0x3fdb3),5); uint32_t target=UINT32_C(0x3fd3c);push(s,UINT32_C(0x3fdb8),32);s->ip=target;return; }
case UINT32_C(0x3fdb8): { /* mov dword ptr [ebx + 0x6c814], eax */ tick(s,UINT32_C(0x3fdb8),6); wr(s,(sb(s,3)+(UINT32_C(0x6c814) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3fdbe): { /* call 0x3fd3c */ tick(s,UINT32_C(0x3fdbe),5); uint32_t target=UINT32_C(0x3fd3c);push(s,UINT32_C(0x3fdc3),32);s->ip=target;return; }
case UINT32_C(0x3fdc3): { /* xor edx, edx */ tick(s,UINT32_C(0x3fdc3),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3fdc5): { /* mov dword ptr [ebx + 0x6c818], eax */ tick(s,UINT32_C(0x3fdc5),6); wr(s,(sb(s,3)+(UINT32_C(0x6c818) + s->r[3])),s->r[0],32); }
case UINT32_C(0x3fdcb): { /* mov dword ptr [ebx + 0x6c824], edx */ tick(s,UINT32_C(0x3fdcb),6); wr(s,(sb(s,3)+(UINT32_C(0x6c824) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fdd1): { /* xor esi, esi */ tick(s,UINT32_C(0x3fdd1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fdd3): { /* mov dword ptr [ebx + 0x6c82c], edx */ tick(s,UINT32_C(0x3fdd3),6); wr(s,(sb(s,3)+(UINT32_C(0x6c82c) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fdd9): { /* xor edi, edi */ tick(s,UINT32_C(0x3fdd9),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x3fddb): { /* mov dword ptr [ebx + 0x6c828], edx */ tick(s,UINT32_C(0x3fddb),6); wr(s,(sb(s,3)+(UINT32_C(0x6c828) + s->r[3])),s->r[2],32); }
case UINT32_C(0x3fde1): { /* xor esi, edx */ tick(s,UINT32_C(0x3fde1),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fde3): { /* mov word ptr [ebx + 0x6c83a], di */ tick(s,UINT32_C(0x3fde3),7); wr(s,(sb(s,3)+(UINT32_C(0x6c83a) + s->r[3])),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3fdea): { /* xor ah, ah */ tick(s,UINT32_C(0x3fdea),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3fdec): { /* mov word ptr [ebx + 0x6c838], si */ tick(s,UINT32_C(0x3fdec),7); wr(s,(sb(s,3)+(UINT32_C(0x6c838) + s->r[3])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3fdf3): { /* mov byte ptr [ebx + 0x6c81c], ah */ tick(s,UINT32_C(0x3fdf3),6); wr(s,(sb(s,3)+(UINT32_C(0x6c81c) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fdf9): { /* mov byte ptr [ebx + 0x6c81d], ah */ tick(s,UINT32_C(0x3fdf9),6); wr(s,(sb(s,3)+(UINT32_C(0x6c81d) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fdff): { /* mov byte ptr [ebx + 0x6c81e], ah */ tick(s,UINT32_C(0x3fdff),6); wr(s,(sb(s,3)+(UINT32_C(0x6c81e) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fe05): { /* mov byte ptr [ebx + 0x6c81f], ah */ tick(s,UINT32_C(0x3fe05),6); wr(s,(sb(s,3)+(UINT32_C(0x6c81f) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fe0b): { /* xor al, al */ tick(s,UINT32_C(0x3fe0b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fe0d): { /* mov byte ptr [ebx + 0x6c820], ah */ tick(s,UINT32_C(0x3fe0d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c820) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fe13): { /* mov byte ptr [ebx + 0x6c841], al */ tick(s,UINT32_C(0x3fe13),6); wr(s,(sb(s,3)+(UINT32_C(0x6c841) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fe19): { /* xor edx, edx */ tick(s,UINT32_C(0x3fe19),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3fe1b): { /* mov word ptr [ebx + 0x6c842], ax */ tick(s,UINT32_C(0x3fe1b),7); wr(s,(sb(s,3)+(UINT32_C(0x6c842) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3fe22): { /* mov word ptr [ebx + 0x6c844], dx */ tick(s,UINT32_C(0x3fe22),7); wr(s,(sb(s,3)+(UINT32_C(0x6c844) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3fe29): { /* mov word ptr [ebx + 0x6c846], dx */ tick(s,UINT32_C(0x3fe29),7); wr(s,(sb(s,3)+(UINT32_C(0x6c846) + s->r[3])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3fe30): { /* mov byte ptr [ebx + 0x6c848], ah */ tick(s,UINT32_C(0x3fe30),6); wr(s,(sb(s,3)+(UINT32_C(0x6c848) + s->r[3])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fe36): { /* pop ebp */ tick(s,UINT32_C(0x3fe36),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fe37): { /* pop edi */ tick(s,UINT32_C(0x3fe37),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x3fe38): { /* pop esi */ tick(s,UINT32_C(0x3fe38),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3fe39): { /* pop edx */ tick(s,UINT32_C(0x3fe39),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3fe3a): { /* pop ebx */ tick(s,UINT32_C(0x3fe3a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fe3b): { /* ret  */ tick(s,UINT32_C(0x3fe3b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fe3c): { /* push edx */ tick(s,UINT32_C(0x3fe3c),1); push(s,s->r[2],32); }
case UINT32_C(0x3fe3d): { /* push ebp */ tick(s,UINT32_C(0x3fe3d),1); push(s,s->r[5],32); }
case UINT32_C(0x3fe3e): { /* mov ebp, esp */ tick(s,UINT32_C(0x3fe3e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3fe40): { /* xor eax, eax */ tick(s,UINT32_C(0x3fe40),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3fe42): { /* cmp eax, dword ptr [0x70110] */ tick(s,UINT32_C(0x3fe42),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fe48): { /* jl 0x3fe4d */ tick(s,UINT32_C(0x3fe48),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3fe4d);return;} }
case UINT32_C(0x3fe4a): { /* pop ebp */ tick(s,UINT32_C(0x3fe4a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fe4b): { /* pop edx */ tick(s,UINT32_C(0x3fe4b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3fe4c): { /* ret  */ tick(s,UINT32_C(0x3fe4c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fe4d): { /* inc eax */ tick(s,UINT32_C(0x3fe4d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x3fe4e): { /* xor dl, dl */ tick(s,UINT32_C(0x3fe4e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fe50): { /* mov byte ptr [eax + 0x70043], dl */ tick(s,UINT32_C(0x3fe50),6); wr(s,(sb(s,3)+(UINT32_C(0x70043) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3fe56): { /* cmp eax, dword ptr [0x70110] */ tick(s,UINT32_C(0x3fe56),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x70110))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3fe5c): { /* jl 0x3fe4d */ tick(s,UINT32_C(0x3fe5c),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x3fe4d);return;} }
case UINT32_C(0x3fe5e): { /* pop ebp */ tick(s,UINT32_C(0x3fe5e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fe5f): { /* pop edx */ tick(s,UINT32_C(0x3fe5f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3fe60): { /* ret  */ tick(s,UINT32_C(0x3fe60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fe64): { /* push ebx */ tick(s,UINT32_C(0x3fe64),1); push(s,s->r[3],32); }
case UINT32_C(0x3fe65): { /* push ecx */ tick(s,UINT32_C(0x3fe65),1); push(s,s->r[1],32); }
case UINT32_C(0x3fe66): { /* push esi */ tick(s,UINT32_C(0x3fe66),1); push(s,s->r[6],32); }
case UINT32_C(0x3fe67): { /* push ebp */ tick(s,UINT32_C(0x3fe67),1); push(s,s->r[5],32); }
case UINT32_C(0x3fe68): { /* mov ebp, esp */ tick(s,UINT32_C(0x3fe68),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3fe6a): { /* mov ecx, eax */ tick(s,UINT32_C(0x3fe6a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x3fe6c): { /* lea esi, [edx*8] */ tick(s,UINT32_C(0x3fe6c),7); s->r[6]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x3fe73): { /* lea ecx, [eax*8] */ tick(s,UINT32_C(0x3fe73),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3fe7a): { /* add esi, edx */ tick(s,UINT32_C(0x3fe7a),2); uint32_t a=s->r[6],b=s->r[2],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3fe7c): { /* add ecx, eax */ tick(s,UINT32_C(0x3fe7c),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3fe7e): { /* mov eax, dword ptr [0x70b08] */ tick(s,UINT32_C(0x3fe7e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x3fe83): { /* shl esi, 3 */ tick(s,UINT32_C(0x3fe83),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x3),32);s->r[6]=(v); }
case UINT32_C(0x3fe86): { /* shl ecx, 3 */ tick(s,UINT32_C(0x3fe86),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x3fe89): { /* mov ebx, dword ptr [esi + 0x6c80c] */ tick(s,UINT32_C(0x3fe89),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[6])),32)); }
case UINT32_C(0x3fe8f): { /* mov edx, dword ptr [ecx + 0x6c808] */ tick(s,UINT32_C(0x3fe8f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c808) + s->r[1])),32)); }
case UINT32_C(0x3fe95): { /* call 0x43434 */ tick(s,UINT32_C(0x3fe95),5); uint32_t target=UINT32_C(0x43434);push(s,UINT32_C(0x3fe9a),32);s->ip=target;return; }
case UINT32_C(0x3fe9a): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x3fe9a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x3fea0): { /* mov eax, dword ptr [0x70aec] */ tick(s,UINT32_C(0x3fea0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70aec))),32)); }
case UINT32_C(0x3fea5): { /* call 0x43504 */ tick(s,UINT32_C(0x3fea5),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x3feaa),32);s->ip=target;return; }
case UINT32_C(0x3feaa): { /* test al, al */ tick(s,UINT32_C(0x3feaa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3feac): { /* jne 0x3feb5 */ tick(s,UINT32_C(0x3feac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3feb5);return;} }
case UINT32_C(0x3feae): { /* mov al, 1 */ tick(s,UINT32_C(0x3feae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3feb0): { /* pop ebp */ tick(s,UINT32_C(0x3feb0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3feb1): { /* pop esi */ tick(s,UINT32_C(0x3feb1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3feb2): { /* pop ecx */ tick(s,UINT32_C(0x3feb2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3feb3): { /* pop ebx */ tick(s,UINT32_C(0x3feb3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3feb4): { /* ret  */ tick(s,UINT32_C(0x3feb4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3feb5): { /* mov eax, dword ptr [0x70b08] */ tick(s,UINT32_C(0x3feb5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x3feba): { /* mov ebx, dword ptr [esi + 0x6c808] */ tick(s,UINT32_C(0x3feba),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c808) + s->r[6])),32)); }
case UINT32_C(0x3fec0): { /* mov edx, dword ptr [ecx + 0x6c80c] */ tick(s,UINT32_C(0x3fec0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[1])),32)); }
case UINT32_C(0x3fec6): { /* call 0x43434 */ tick(s,UINT32_C(0x3fec6),5); uint32_t target=UINT32_C(0x43434);push(s,UINT32_C(0x3fecb),32);s->ip=target;return; }
case UINT32_C(0x3fecb): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x3fecb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x3fed1): { /* mov eax, dword ptr [0x70aec] */ tick(s,UINT32_C(0x3fed1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70aec))),32)); }
case UINT32_C(0x3fed6): { /* call 0x43504 */ tick(s,UINT32_C(0x3fed6),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x3fedb),32);s->ip=target;return; }
case UINT32_C(0x3fedb): { /* test al, al */ tick(s,UINT32_C(0x3fedb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3fedd): { /* jne 0x3fee6 */ tick(s,UINT32_C(0x3fedd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3fee6);return;} }
case UINT32_C(0x3fedf): { /* mov al, 1 */ tick(s,UINT32_C(0x3fedf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3fee1): { /* pop ebp */ tick(s,UINT32_C(0x3fee1),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3fee2): { /* pop esi */ tick(s,UINT32_C(0x3fee2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3fee3): { /* pop ecx */ tick(s,UINT32_C(0x3fee3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3fee4): { /* pop ebx */ tick(s,UINT32_C(0x3fee4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3fee5): { /* ret  */ tick(s,UINT32_C(0x3fee5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fee6): { /* mov eax, dword ptr [0x70b08] */ tick(s,UINT32_C(0x3fee6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x3feeb): { /* mov ebx, dword ptr [esi + 0x6c80c] */ tick(s,UINT32_C(0x3feeb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[6])),32)); }
case UINT32_C(0x3fef1): { /* mov edx, dword ptr [ecx + 0x6c80c] */ tick(s,UINT32_C(0x3fef1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c80c) + s->r[1])),32)); }
case UINT32_C(0x3fef7): { /* call 0x43434 */ tick(s,UINT32_C(0x3fef7),5); uint32_t target=UINT32_C(0x43434);push(s,UINT32_C(0x3fefc),32);s->ip=target;return; }
case UINT32_C(0x3fefc): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x3fefc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x3ff02): { /* mov eax, dword ptr [0x70aec] */ tick(s,UINT32_C(0x3ff02),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70aec))),32)); }
case UINT32_C(0x3ff07): { /* call 0x43504 */ tick(s,UINT32_C(0x3ff07),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x3ff0c),32);s->ip=target;return; }
case UINT32_C(0x3ff0c): { /* test al, al */ tick(s,UINT32_C(0x3ff0c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ff0e): { /* jne 0x3ff17 */ tick(s,UINT32_C(0x3ff0e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ff17);return;} }
case UINT32_C(0x3ff10): { /* mov al, 1 */ tick(s,UINT32_C(0x3ff10),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ff12): { /* pop ebp */ tick(s,UINT32_C(0x3ff12),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ff13): { /* pop esi */ tick(s,UINT32_C(0x3ff13),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ff14): { /* pop ecx */ tick(s,UINT32_C(0x3ff14),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ff15): { /* pop ebx */ tick(s,UINT32_C(0x3ff15),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ff16): { /* ret  */ tick(s,UINT32_C(0x3ff16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ff17): { /* xor al, al */ tick(s,UINT32_C(0x3ff17),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3ff19): { /* pop ebp */ tick(s,UINT32_C(0x3ff19),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ff1a): { /* pop esi */ tick(s,UINT32_C(0x3ff1a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ff1b): { /* pop ecx */ tick(s,UINT32_C(0x3ff1b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ff1c): { /* pop ebx */ tick(s,UINT32_C(0x3ff1c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ff1d): { /* ret  */ tick(s,UINT32_C(0x3ff1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ff20): { /* push ebx */ tick(s,UINT32_C(0x3ff20),1); push(s,s->r[3],32); }
case UINT32_C(0x3ff21): { /* push ebp */ tick(s,UINT32_C(0x3ff21),1); push(s,s->r[5],32); }
case UINT32_C(0x3ff22): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ff22),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ff24): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ff24),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ff26): { /* mov eax, 8 */ tick(s,UINT32_C(0x3ff26),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x3ff2b): { /* call 0x17f98 */ tick(s,UINT32_C(0x3ff2b),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x3ff30),32);s->ip=target;return; }
case UINT32_C(0x3ff30): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x3ff30),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3ff33): { /* mov dword ptr [eax + 4], ebx */ tick(s,UINT32_C(0x3ff33),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[3],32); }
case UINT32_C(0x3ff36): { /* pop ebp */ tick(s,UINT32_C(0x3ff36),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ff37): { /* pop ebx */ tick(s,UINT32_C(0x3ff37),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ff38): { /* ret  */ tick(s,UINT32_C(0x3ff38),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ff3c): { /* push ebx */ tick(s,UINT32_C(0x3ff3c),1); push(s,s->r[3],32); }
case UINT32_C(0x3ff3d): { /* push ecx */ tick(s,UINT32_C(0x3ff3d),1); push(s,s->r[1],32); }
case UINT32_C(0x3ff3e): { /* push esi */ tick(s,UINT32_C(0x3ff3e),1); push(s,s->r[6],32); }
case UINT32_C(0x3ff3f): { /* push ebp */ tick(s,UINT32_C(0x3ff3f),1); push(s,s->r[5],32); }
case UINT32_C(0x3ff40): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ff40),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ff42): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ff42),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ff44): { /* mov ecx, edx */ tick(s,UINT32_C(0x3ff44),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x3ff46): { /* lea esi, [eax*8] */ tick(s,UINT32_C(0x3ff46),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3ff4d): { /* add esi, eax */ tick(s,UINT32_C(0x3ff4d),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x3ff4f): { /* shl esi, 3 */ tick(s,UINT32_C(0x3ff4f),3); uint32_t v=shift(s,0,s->r[6],UINT32_C(0x3),32);s->r[6]=(v); }
case UINT32_C(0x3ff52): { /* mov eax, dword ptr [esi + 0x6c814] */ tick(s,UINT32_C(0x3ff52),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c814) + s->r[6])),32)); }
case UINT32_C(0x3ff58): { /* call 0x3ff20 */ tick(s,UINT32_C(0x3ff58),5); uint32_t target=UINT32_C(0x3ff20);push(s,UINT32_C(0x3ff5d),32);s->ip=target;return; }
case UINT32_C(0x3ff5d): { /* mov dword ptr [esi + 0x6c814], eax */ tick(s,UINT32_C(0x3ff5d),6); wr(s,(sb(s,3)+(UINT32_C(0x6c814) + s->r[6])),s->r[0],32); }
case UINT32_C(0x3ff63): { /* mov eax, ecx */ tick(s,UINT32_C(0x3ff63),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x3ff65): { /* shl eax, 3 */ tick(s,UINT32_C(0x3ff65),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x3ff68): { /* add ecx, eax */ tick(s,UINT32_C(0x3ff68),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3ff6a): { /* shl ecx, 3 */ tick(s,UINT32_C(0x3ff6a),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x3),32);s->r[1]=(v); }
case UINT32_C(0x3ff6d): { /* mov edx, ebx */ tick(s,UINT32_C(0x3ff6d),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3ff6f): { /* mov eax, dword ptr [ecx + 0x6c818] */ tick(s,UINT32_C(0x3ff6f),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c818) + s->r[1])),32)); }
case UINT32_C(0x3ff75): { /* call 0x3ff20 */ tick(s,UINT32_C(0x3ff75),5); uint32_t target=UINT32_C(0x3ff20);push(s,UINT32_C(0x3ff7a),32);s->ip=target;return; }
case UINT32_C(0x3ff7a): { /* mov dword ptr [ecx + 0x6c818], eax */ tick(s,UINT32_C(0x3ff7a),6); wr(s,(sb(s,3)+(UINT32_C(0x6c818) + s->r[1])),s->r[0],32); }
case UINT32_C(0x3ff80): { /* pop ebp */ tick(s,UINT32_C(0x3ff80),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ff81): { /* pop esi */ tick(s,UINT32_C(0x3ff81),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3ff82): { /* pop ecx */ tick(s,UINT32_C(0x3ff82),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ff83): { /* pop ebx */ tick(s,UINT32_C(0x3ff83),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ff84): { /* ret  */ tick(s,UINT32_C(0x3ff84),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ff88): { /* push ebx */ tick(s,UINT32_C(0x3ff88),1); push(s,s->r[3],32); }
case UINT32_C(0x3ff89): { /* push ecx */ tick(s,UINT32_C(0x3ff89),1); push(s,s->r[1],32); }
case UINT32_C(0x3ff8a): { /* push edx */ tick(s,UINT32_C(0x3ff8a),1); push(s,s->r[2],32); }
case UINT32_C(0x3ff8b): { /* push ebp */ tick(s,UINT32_C(0x3ff8b),1); push(s,s->r[5],32); }
case UINT32_C(0x3ff8c): { /* mov ebp, esp */ tick(s,UINT32_C(0x3ff8c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3ff8e): { /* mov ebx, eax */ tick(s,UINT32_C(0x3ff8e),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3ff90): { /* shl eax, 3 */ tick(s,UINT32_C(0x3ff90),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x3ff93): { /* add eax, ebx */ tick(s,UINT32_C(0x3ff93),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3ff95): { /* mov ecx, dword ptr [eax*8 + 0x6c818] */ tick(s,UINT32_C(0x3ff95),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c818) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x3ff9c): { /* mov ebx, dword ptr [ecx - 2] */ tick(s,UINT32_C(0x3ff9c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1])),32)); }
case UINT32_C(0x3ff9f): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x3ff9f),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x3ffa2): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x3ffa2),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x3ffa5): { /* je 0x3ffe8 */ tick(s,UINT32_C(0x3ffa5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ffe8);return;} }
case UINT32_C(0x3ffa7): { /* cmp byte ptr [0x70132], 0 */ tick(s,UINT32_C(0x3ffa7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70132))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ffae): { /* jne 0x3ffe8 */ tick(s,UINT32_C(0x3ffae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ffe8);return;} }
case UINT32_C(0x3ffb0): { /* cmp byte ptr [ebx + 0x70044], 0 */ tick(s,UINT32_C(0x3ffb0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70044) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3ffb7): { /* jne 0x3ffe3 */ tick(s,UINT32_C(0x3ffb7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3ffe3);return;} }
case UINT32_C(0x3ffb9): { /* mov eax, dword ptr [0x7011c] */ tick(s,UINT32_C(0x3ffb9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7011c))),32)); }
case UINT32_C(0x3ffbe): { /* mov edx, ebx */ tick(s,UINT32_C(0x3ffbe),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x3ffc0): { /* call 0x3fe64 */ tick(s,UINT32_C(0x3ffc0),5); uint32_t target=UINT32_C(0x3fe64);push(s,UINT32_C(0x3ffc5),32);s->ip=target;return; }
case UINT32_C(0x3ffc5): { /* test al, al */ tick(s,UINT32_C(0x3ffc5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x3ffc7): { /* je 0x3ffd5 */ tick(s,UINT32_C(0x3ffc7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3ffd5);return;} }
case UINT32_C(0x3ffc9): { /* mov byte ptr [0x70132], 1 */ tick(s,UINT32_C(0x3ffc9),7); wr(s,(sb(s,3)+(UINT32_C(0x70132))),UINT32_C(0x1),8); }
case UINT32_C(0x3ffd0): { /* pop ebp */ tick(s,UINT32_C(0x3ffd0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ffd1): { /* pop edx */ tick(s,UINT32_C(0x3ffd1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ffd2): { /* pop ecx */ tick(s,UINT32_C(0x3ffd2),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ffd3): { /* pop ebx */ tick(s,UINT32_C(0x3ffd3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ffd4): { /* ret  */ tick(s,UINT32_C(0x3ffd4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3ffd5): { /* mov byte ptr [ebx + 0x70044], 1 */ tick(s,UINT32_C(0x3ffd5),7); wr(s,(sb(s,3)+(UINT32_C(0x70044) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x3ffdc): { /* mov eax, ebx */ tick(s,UINT32_C(0x3ffdc),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3ffde): { /* call 0x3ff88 */ tick(s,UINT32_C(0x3ffde),5); uint32_t target=UINT32_C(0x3ff88);push(s,UINT32_C(0x3ffe3),32);s->ip=target;return; }
case UINT32_C(0x3ffe3): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x3ffe3),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x3ffe6): { /* jmp 0x3ff9c */ tick(s,UINT32_C(0x3ffe6),2); s->ip=UINT32_C(0x3ff9c);return; }
case UINT32_C(0x3ffe8): { /* pop ebp */ tick(s,UINT32_C(0x3ffe8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x3ffe9): { /* pop edx */ tick(s,UINT32_C(0x3ffe9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x3ffea): { /* pop ecx */ tick(s,UINT32_C(0x3ffea),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x3ffeb): { /* pop ebx */ tick(s,UINT32_C(0x3ffeb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3ffec): { /* ret  */ tick(s,UINT32_C(0x3ffec),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3fff0): { /* push ebx */ tick(s,UINT32_C(0x3fff0),1); push(s,s->r[3],32); }
case UINT32_C(0x3fff1): { /* push ebp */ tick(s,UINT32_C(0x3fff1),1); push(s,s->r[5],32); }
case UINT32_C(0x3fff2): { /* mov ebp, esp */ tick(s,UINT32_C(0x3fff2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x3fff4): { /* mov ebx, eax */ tick(s,UINT32_C(0x3fff4),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3fff6): { /* call 0x3fe3c */ tick(s,UINT32_C(0x3fff6),5); uint32_t target=UINT32_C(0x3fe3c);push(s,UINT32_C(0x3fffb),32);s->ip=target;return; }
case UINT32_C(0x3fffb): { /* xor ah, ah */ tick(s,UINT32_C(0x3fffb),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3fffd): { /* mov byte ptr [0x70132], ah */ tick(s,UINT32_C(0x3fffd),6); wr(s,(sb(s,3)+(UINT32_C(0x70132))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x40003);return;
default: fail(s,"untranslated instruction address"); }}
