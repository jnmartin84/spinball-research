static void page_13(CPU *s) { switch(s->ip) {
case UINT32_C(0x13006): { /* jne 0x1301a */ tick(s,UINT32_C(0x13006),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1301a);return;} }
case UINT32_C(0x13008): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x13008),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1300f): { /* jne 0x1301a */ tick(s,UINT32_C(0x1300f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1301a);return;} }
case UINT32_C(0x13011): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x13011),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13018): { /* je 0x1307d */ tick(s,UINT32_C(0x13018),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1307d);return;} }
case UINT32_C(0x1301a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1301a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1301c): { /* call 0x12e84 */ tick(s,UINT32_C(0x1301c),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x13021),32);s->ip=target;return; }
case UINT32_C(0x13021): { /* mov edx, eax */ tick(s,UINT32_C(0x13021),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x13023): { /* mov ebx, eax */ tick(s,UINT32_C(0x13023),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x13025): { /* test eax, eax */ tick(s,UINT32_C(0x13025),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x13027): { /* jle 0x13064 */ tick(s,UINT32_C(0x13027),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x13064);return;} }
case UINT32_C(0x13029): { /* cmp byte ptr [0x6a585], 0 */ tick(s,UINT32_C(0x13029),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13030): { /* je 0x13046 */ tick(s,UINT32_C(0x13030),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13046);return;} }
case UINT32_C(0x13032): { /* push 0x60308 */ tick(s,UINT32_C(0x13032),5); push(s,UINT32_C(0x60308),32); }
case UINT32_C(0x13037): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13037),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1303d): { /* push edx */ tick(s,UINT32_C(0x1303d),1); push(s,s->r[2],32); }
case UINT32_C(0x1303e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1303e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13043),32);s->ip=target;return; }
case UINT32_C(0x13043): { /* add esp, 8 */ tick(s,UINT32_C(0x13043),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13046): { /* mov ecx, dword ptr [ebx*4 + 0x66b9c] */ tick(s,UINT32_C(0x13046),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x1304d): { /* push ecx */ tick(s,UINT32_C(0x1304d),1); push(s,s->r[1],32); }
case UINT32_C(0x1304e): { /* push 0x6030c */ tick(s,UINT32_C(0x1304e),5); push(s,UINT32_C(0x6030c),32); }
case UINT32_C(0x13053): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13053),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13059): { /* push esi */ tick(s,UINT32_C(0x13059),1); push(s,s->r[6],32); }
case UINT32_C(0x1305a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1305a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1305f),32);s->ip=target;return; }
case UINT32_C(0x1305f): { /* add esp, 0xc */ tick(s,UINT32_C(0x1305f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13062): { /* jmp 0x1307d */ tick(s,UINT32_C(0x13062),2); s->ip=UINT32_C(0x1307d);return; }
case UINT32_C(0x13064): { /* cmp eax, -1 */ tick(s,UINT32_C(0x13064),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x13067): { /* jne 0x1307d */ tick(s,UINT32_C(0x13067),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1307d);return;} }
case UINT32_C(0x13069): { /* push 0x60314 */ tick(s,UINT32_C(0x13069),5); push(s,UINT32_C(0x60314),32); }
case UINT32_C(0x1306e): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1306e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13074): { /* push edi */ tick(s,UINT32_C(0x13074),1); push(s,s->r[7],32); }
case UINT32_C(0x13075): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13075),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1307a),32);s->ip=target;return; }
case UINT32_C(0x1307a): { /* add esp, 8 */ tick(s,UINT32_C(0x1307a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1307d): { /* pop ebp */ tick(s,UINT32_C(0x1307d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1307e): { /* pop edi */ tick(s,UINT32_C(0x1307e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1307f): { /* pop esi */ tick(s,UINT32_C(0x1307f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13080): { /* pop ecx */ tick(s,UINT32_C(0x13080),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13081): { /* pop ebx */ tick(s,UINT32_C(0x13081),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13082): { /* ret  */ tick(s,UINT32_C(0x13082),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13084): { /* push esi */ tick(s,UINT32_C(0x13084),1); push(s,s->r[6],32); }
case UINT32_C(0x13085): { /* push edi */ tick(s,UINT32_C(0x13085),1); push(s,s->r[7],32); }
case UINT32_C(0x13086): { /* push ebp */ tick(s,UINT32_C(0x13086),1); push(s,s->r[5],32); }
case UINT32_C(0x13087): { /* mov ebp, esp */ tick(s,UINT32_C(0x13087),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x13089): { /* sub esp, 0xc */ tick(s,UINT32_C(0x13089),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1308c): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1308c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1308f): { /* mov esi, edx */ tick(s,UINT32_C(0x1308f),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x13091): { /* mov edi, ebx */ tick(s,UINT32_C(0x13091),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x13093): { /* mov byte ptr [ebp - 4], cl */ tick(s,UINT32_C(0x13093),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13096): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x13096),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13099): { /* xor al, al */ tick(s,UINT32_C(0x13099),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1309b): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1309b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1309d): { /* mov cx, ax */ tick(s,UINT32_C(0x1309d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x130a0): { /* cmp ecx, 0x2000 */ tick(s,UINT32_C(0x130a0),6); uint32_t a=s->r[1],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x130a6): { /* jb 0x13514 */ tick(s,UINT32_C(0x130a6),6); if((s->flags&CF)){s->ip=UINT32_C(0x13514);return;} }
case UINT32_C(0x130ac): { /* test ah, 0x80 */ tick(s,UINT32_C(0x130ac),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x130af): { /* je 0x132e2 */ tick(s,UINT32_C(0x130af),6); if((s->flags&ZF)){s->ip=UINT32_C(0x132e2);return;} }
case UINT32_C(0x130b5): { /* cmp ecx, 0x8000 */ tick(s,UINT32_C(0x130b5),6); uint32_t a=s->r[1],b=UINT32_C(0x8000),v=alu(s,2,a,b,32); }
case UINT32_C(0x130bb): { /* jne 0x13108 */ tick(s,UINT32_C(0x130bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13108);return;} }
case UINT32_C(0x130bd): { /* push ebx */ tick(s,UINT32_C(0x130bd),1); push(s,s->r[3],32); }
case UINT32_C(0x130be): { /* push 0x6024c */ tick(s,UINT32_C(0x130be),5); push(s,UINT32_C(0x6024c),32); }
case UINT32_C(0x130c3): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x130c3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x130c9): { /* push edx */ tick(s,UINT32_C(0x130c9),1); push(s,s->r[2],32); }
case UINT32_C(0x130ca): { /* call 0x53ae0 */ tick(s,UINT32_C(0x130ca),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x130cf),32);s->ip=target;return; }
case UINT32_C(0x130cf): { /* mov ah, byte ptr [0x6998c] */ tick(s,UINT32_C(0x130cf),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6998c))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x130d5): { /* add esp, 0xc */ tick(s,UINT32_C(0x130d5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x130d8): { /* test ah, ah */ tick(s,UINT32_C(0x130d8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x130da): { /* je 0x13650 */ tick(s,UINT32_C(0x130da),6); if((s->flags&ZF)){s->ip=UINT32_C(0x13650);return;} }
case UINT32_C(0x130e0): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x130e0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x130e7): { /* je 0x13650 */ tick(s,UINT32_C(0x130e7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x13650);return;} }
case UINT32_C(0x130ed): { /* cmp byte ptr [ebp + 0x10], 0x35 */ tick(s,UINT32_C(0x130ed),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8),b=UINT32_C(0x35),v=alu(s,2,a,b,8); }
case UINT32_C(0x130f1): { /* jne 0x13650 */ tick(s,UINT32_C(0x130f1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13650);return;} }
case UINT32_C(0x130f7): { /* push 0x6031c */ tick(s,UINT32_C(0x130f7),5); push(s,UINT32_C(0x6031c),32); }
case UINT32_C(0x130fc): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x130fc),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13102): { /* push ebx */ tick(s,UINT32_C(0x13102),1); push(s,s->r[3],32); }
case UINT32_C(0x13103): { /* jmp 0x13648 */ tick(s,UINT32_C(0x13103),5); s->ip=UINT32_C(0x13648);return; }
case UINT32_C(0x13108): { /* cmp ecx, 0x9000 */ tick(s,UINT32_C(0x13108),6); uint32_t a=s->r[1],b=UINT32_C(0x9000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1310e): { /* jne 0x13197 */ tick(s,UINT32_C(0x1310e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13197);return;} }
case UINT32_C(0x13114): { /* cmp byte ptr [0x6a585], 0 */ tick(s,UINT32_C(0x13114),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1311b): { /* je 0x13140 */ tick(s,UINT32_C(0x1311b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13140);return;} }
case UINT32_C(0x1311d): { /* mov eax, edx */ tick(s,UINT32_C(0x1311d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1311f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1311f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13121): { /* mov edx, ecx */ tick(s,UINT32_C(0x13121),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x13123): { /* call 0x12e84 */ tick(s,UINT32_C(0x13123),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x13128),32);s->ip=target;return; }
case UINT32_C(0x13128): { /* test eax, eax */ tick(s,UINT32_C(0x13128),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1312a): { /* je 0x13140 */ tick(s,UINT32_C(0x1312a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13140);return;} }
case UINT32_C(0x1312c): { /* push 0x60324 */ tick(s,UINT32_C(0x1312c),5); push(s,UINT32_C(0x60324),32); }
case UINT32_C(0x13131): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13131),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13137): { /* push ecx */ tick(s,UINT32_C(0x13137),1); push(s,s->r[1],32); }
case UINT32_C(0x13138): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13138),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1313d),32);s->ip=target;return; }
case UINT32_C(0x1313d): { /* add esp, 8 */ tick(s,UINT32_C(0x1313d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13140): { /* mov edx, dword ptr [0x6ba0c] */ tick(s,UINT32_C(0x13140),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba0c))),32)); }
case UINT32_C(0x13146): { /* mov eax, esi */ tick(s,UINT32_C(0x13146),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x13148): { /* sub eax, edx */ tick(s,UINT32_C(0x13148),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1314a): { /* mov ebx, dword ptr [eax*4 + 0x67294] */ tick(s,UINT32_C(0x1314a),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x67294) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x13151): { /* push ebx */ tick(s,UINT32_C(0x13151),1); push(s,s->r[3],32); }
case UINT32_C(0x13152): { /* push 0x60328 */ tick(s,UINT32_C(0x13152),5); push(s,UINT32_C(0x60328),32); }
case UINT32_C(0x13157): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13157),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1315d): { /* push ecx */ tick(s,UINT32_C(0x1315d),1); push(s,s->r[1],32); }
case UINT32_C(0x1315e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1315e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13163),32);s->ip=target;return; }
case UINT32_C(0x13163): { /* add esp, 0xc */ tick(s,UINT32_C(0x13163),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13166): { /* test edi, edi */ tick(s,UINT32_C(0x13166),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x13168): { /* je 0x13171 */ tick(s,UINT32_C(0x13168),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13171);return;} }
case UINT32_C(0x1316a): { /* mov eax, edi */ tick(s,UINT32_C(0x1316a),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1316c): { /* call 0x13658 */ tick(s,UINT32_C(0x1316c),5); uint32_t target=UINT32_C(0x13658);push(s,UINT32_C(0x13171),32);s->ip=target;return; }
case UINT32_C(0x13171): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x13171),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13175): { /* jne 0x13650 */ tick(s,UINT32_C(0x13175),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13650);return;} }
case UINT32_C(0x1317b): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1317b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1317e): { /* xor edx, edx */ tick(s,UINT32_C(0x1317e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13180): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x13180),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13183): { /* xor al, al */ tick(s,UINT32_C(0x13183),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13185): { /* mov dx, ax */ tick(s,UINT32_C(0x13185),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13188): { /* mov eax, esi */ tick(s,UINT32_C(0x13188),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1318a): { /* call 0x12ff8 */ tick(s,UINT32_C(0x1318a),5); uint32_t target=UINT32_C(0x12ff8);push(s,UINT32_C(0x1318f),32);s->ip=target;return; }
case UINT32_C(0x1318f): { /* mov esp, ebp */ tick(s,UINT32_C(0x1318f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x13191): { /* pop ebp */ tick(s,UINT32_C(0x13191),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13192): { /* pop edi */ tick(s,UINT32_C(0x13192),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13193): { /* pop esi */ tick(s,UINT32_C(0x13193),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13194): { /* ret 4 */ tick(s,UINT32_C(0x13194),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x13197): { /* cmp ecx, 0xc000 */ tick(s,UINT32_C(0x13197),6); uint32_t a=s->r[1],b=UINT32_C(0xc000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1319d): { /* jne 0x13292 */ tick(s,UINT32_C(0x1319d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13292);return;} }
case UINT32_C(0x131a3): { /* cmp byte ptr [0x6a585], 0 */ tick(s,UINT32_C(0x131a3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x131aa): { /* je 0x131ce */ tick(s,UINT32_C(0x131aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x131ce);return;} }
case UINT32_C(0x131ac): { /* mov eax, edx */ tick(s,UINT32_C(0x131ac),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x131ae): { /* xor ebx, ebx */ tick(s,UINT32_C(0x131ae),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x131b0): { /* mov edx, ecx */ tick(s,UINT32_C(0x131b0),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x131b2): { /* call 0x12e84 */ tick(s,UINT32_C(0x131b2),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x131b7),32);s->ip=target;return; }
case UINT32_C(0x131b7): { /* test eax, eax */ tick(s,UINT32_C(0x131b7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x131b9): { /* je 0x131ce */ tick(s,UINT32_C(0x131b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x131ce);return;} }
case UINT32_C(0x131bb): { /* push 0x60324 */ tick(s,UINT32_C(0x131bb),5); push(s,UINT32_C(0x60324),32); }
case UINT32_C(0x131c0): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x131c0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x131c5): { /* push eax */ tick(s,UINT32_C(0x131c5),1); push(s,s->r[0],32); }
case UINT32_C(0x131c6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x131c6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x131cb),32);s->ip=target;return; }
case UINT32_C(0x131cb): { /* add esp, 8 */ tick(s,UINT32_C(0x131cb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x131ce): { /* mov ah, byte ptr [0x6a5d3] */ tick(s,UINT32_C(0x131ce),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x131d4): { /* mov ebx, esi */ tick(s,UINT32_C(0x131d4),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x131d6): { /* test ah, ah */ tick(s,UINT32_C(0x131d6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x131d8): { /* je 0x13254 */ tick(s,UINT32_C(0x131d8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x13254);return;} }
case UINT32_C(0x131de): { /* cmp byte ptr [ebp + 0x10], 0x80 */ tick(s,UINT32_C(0x131de),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x131e2): { /* jb 0x13254 */ tick(s,UINT32_C(0x131e2),6); if((s->flags&CF)){s->ip=UINT32_C(0x13254);return;} }
case UINT32_C(0x131e8): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x131e8),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x131ee): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x131ee),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x131f2): { /* jne 0x131ff */ tick(s,UINT32_C(0x131f2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x131ff);return;} }
case UINT32_C(0x131f4): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x131f4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x131f7): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x131f7),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x131fa): { /* cmp eax, 1 */ tick(s,UINT32_C(0x131fa),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x131fd): { /* ja 0x13211 */ tick(s,UINT32_C(0x131fd),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x13211);return;} }
case UINT32_C(0x131ff): { /* mov eax, 0x23 */ tick(s,UINT32_C(0x131ff),5); s->r[0]=(UINT32_C(0x23)); }
case UINT32_C(0x13204): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13204),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1320a): { /* call 0x53b02 */ tick(s,UINT32_C(0x1320a),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1320f),32);s->ip=target;return; }
case UINT32_C(0x1320f): { /* jmp 0x1323d */ tick(s,UINT32_C(0x1320f),2); s->ip=UINT32_C(0x1323d);return; }
case UINT32_C(0x13211): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x13211),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13213): { /* mov byte ptr [eax], 0x23 */ tick(s,UINT32_C(0x13213),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x23),8); }
case UINT32_C(0x13216): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x13216),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13218): { /* cmp al, 0xa */ tick(s,UINT32_C(0x13218),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x1321a): { /* jne 0x13228 */ tick(s,UINT32_C(0x1321a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13228);return;} }
case UINT32_C(0x1321c): { /* mov eax, 0xa */ tick(s,UINT32_C(0x1321c),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x13221): { /* call 0x53b02 */ tick(s,UINT32_C(0x13221),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x13226),32);s->ip=target;return; }
case UINT32_C(0x13226): { /* jmp 0x1323d */ tick(s,UINT32_C(0x13226),2); s->ip=UINT32_C(0x1323d);return; }
case UINT32_C(0x13228): { /* mov ch, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x13228),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1322b): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x1322b),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x1322e): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x1322e),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13230): { /* or ch, 0x10 */ tick(s,UINT32_C(0x13230),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13233): { /* inc esi */ tick(s,UINT32_C(0x13233),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x13234): { /* mov byte ptr [edx + 0xd], ch */ tick(s,UINT32_C(0x13234),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x13237): { /* inc edi */ tick(s,UINT32_C(0x13237),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x13238): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x13238),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x1323b): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x1323b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x1323d): { /* xor edx, edx */ tick(s,UINT32_C(0x1323d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1323f): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x1323f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x13242): { /* mov dl, byte ptr [ebx + 8] */ tick(s,UINT32_C(0x13242),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13245): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13245),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13247): { /* call 0x13730 */ tick(s,UINT32_C(0x13247),5); uint32_t target=UINT32_C(0x13730);push(s,UINT32_C(0x1324c),32);s->ip=target;return; }
case UINT32_C(0x1324c): { /* mov esp, ebp */ tick(s,UINT32_C(0x1324c),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1324e): { /* pop ebp */ tick(s,UINT32_C(0x1324e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1324f): { /* pop edi */ tick(s,UINT32_C(0x1324f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13250): { /* pop esi */ tick(s,UINT32_C(0x13250),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13251): { /* ret 4 */ tick(s,UINT32_C(0x13251),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x13254): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x13254),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x13257): { /* push eax */ tick(s,UINT32_C(0x13257),1); push(s,s->r[0],32); }
case UINT32_C(0x13258): { /* push 0x66aef */ tick(s,UINT32_C(0x13258),5); push(s,UINT32_C(0x66aef),32); }
case UINT32_C(0x1325d): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1325d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13263): { /* push edx */ tick(s,UINT32_C(0x13263),1); push(s,s->r[2],32); }
case UINT32_C(0x13264): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13264),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13269),32);s->ip=target;return; }
case UINT32_C(0x13269): { /* add esp, 0xc */ tick(s,UINT32_C(0x13269),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1326c): { /* test edi, edi */ tick(s,UINT32_C(0x1326c),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x1326e): { /* je 0x13277 */ tick(s,UINT32_C(0x1326e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13277);return;} }
case UINT32_C(0x13270): { /* mov eax, edi */ tick(s,UINT32_C(0x13270),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x13272): { /* call 0x13658 */ tick(s,UINT32_C(0x13272),5); uint32_t target=UINT32_C(0x13658);push(s,UINT32_C(0x13277),32);s->ip=target;return; }
case UINT32_C(0x13277): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x13277),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1327b): { /* jne 0x13650 */ tick(s,UINT32_C(0x1327b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13650);return;} }
case UINT32_C(0x13281): { /* mov eax, esi */ tick(s,UINT32_C(0x13281),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x13283): { /* mov edx, ecx */ tick(s,UINT32_C(0x13283),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x13285): { /* call 0x12ff8 */ tick(s,UINT32_C(0x13285),5); uint32_t target=UINT32_C(0x12ff8);push(s,UINT32_C(0x1328a),32);s->ip=target;return; }
case UINT32_C(0x1328a): { /* mov esp, ebp */ tick(s,UINT32_C(0x1328a),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1328c): { /* pop ebp */ tick(s,UINT32_C(0x1328c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1328d): { /* pop edi */ tick(s,UINT32_C(0x1328d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1328e): { /* pop esi */ tick(s,UINT32_C(0x1328e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1328f): { /* ret 4 */ tick(s,UINT32_C(0x1328f),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x13292): { /* cmp ecx, 0xe000 */ tick(s,UINT32_C(0x13292),6); uint32_t a=s->r[1],b=UINT32_C(0xe000),v=alu(s,2,a,b,32); }
case UINT32_C(0x13298): { /* je 0x132a2 */ tick(s,UINT32_C(0x13298),2); if((s->flags&ZF)){s->ip=UINT32_C(0x132a2);return;} }
case UINT32_C(0x1329a): { /* cmp ecx, 0xf000 */ tick(s,UINT32_C(0x1329a),6); uint32_t a=s->r[1],b=UINT32_C(0xf000),v=alu(s,2,a,b,32); }
case UINT32_C(0x132a0): { /* jne 0x132e2 */ tick(s,UINT32_C(0x132a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x132e2);return;} }
case UINT32_C(0x132a2): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x132a2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x132a5): { /* and al, 0x1f */ tick(s,UINT32_C(0x132a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x132a7): { /* xor ah, ah */ tick(s,UINT32_C(0x132a7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x132a9): { /* and eax, 0xffff */ tick(s,UINT32_C(0x132a9),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x132ae): { /* mov ebx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x132ae),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x132b5): { /* push ebx */ tick(s,UINT32_C(0x132b5),1); push(s,s->r[3],32); }
case UINT32_C(0x132b6): { /* cmp ecx, 0xe000 */ tick(s,UINT32_C(0x132b6),6); uint32_t a=s->r[1],b=UINT32_C(0xe000),v=alu(s,2,a,b,32); }
case UINT32_C(0x132bc): { /* jne 0x132c5 */ tick(s,UINT32_C(0x132bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x132c5);return;} }
case UINT32_C(0x132be): { /* mov eax, 0x60330 */ tick(s,UINT32_C(0x132be),5); s->r[0]=(UINT32_C(0x60330)); }
case UINT32_C(0x132c3): { /* jmp 0x132ca */ tick(s,UINT32_C(0x132c3),2); s->ip=UINT32_C(0x132ca);return; }
case UINT32_C(0x132c5): { /* mov eax, 0x60338 */ tick(s,UINT32_C(0x132c5),5); s->r[0]=(UINT32_C(0x60338)); }
case UINT32_C(0x132ca): { /* push eax */ tick(s,UINT32_C(0x132ca),1); push(s,s->r[0],32); }
case UINT32_C(0x132cb): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x132cb),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x132d1): { /* push ecx */ tick(s,UINT32_C(0x132d1),1); push(s,s->r[1],32); }
case UINT32_C(0x132d2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x132d2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x132d7),32);s->ip=target;return; }
case UINT32_C(0x132d7): { /* add esp, 0xc */ tick(s,UINT32_C(0x132d7),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x132da): { /* mov esp, ebp */ tick(s,UINT32_C(0x132da),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x132dc): { /* pop ebp */ tick(s,UINT32_C(0x132dc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x132dd): { /* pop edi */ tick(s,UINT32_C(0x132dd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x132de): { /* pop esi */ tick(s,UINT32_C(0x132de),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x132df): { /* ret 4 */ tick(s,UINT32_C(0x132df),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x132e2): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x132e2),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x132e6): { /* jne 0x13313 */ tick(s,UINT32_C(0x132e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13313);return;} }
case UINT32_C(0x132e8): { /* cmp byte ptr [0x6a585], 0 */ tick(s,UINT32_C(0x132e8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a585))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x132ef): { /* je 0x13313 */ tick(s,UINT32_C(0x132ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13313);return;} }
case UINT32_C(0x132f1): { /* mov eax, esi */ tick(s,UINT32_C(0x132f1),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x132f3): { /* mov edx, ecx */ tick(s,UINT32_C(0x132f3),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x132f5): { /* xor ebx, ebx */ tick(s,UINT32_C(0x132f5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x132f7): { /* call 0x12e84 */ tick(s,UINT32_C(0x132f7),5); uint32_t target=UINT32_C(0x12e84);push(s,UINT32_C(0x132fc),32);s->ip=target;return; }
case UINT32_C(0x132fc): { /* test eax, eax */ tick(s,UINT32_C(0x132fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x132fe): { /* je 0x13313 */ tick(s,UINT32_C(0x132fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13313);return;} }
case UINT32_C(0x13300): { /* push 0x60324 */ tick(s,UINT32_C(0x13300),5); push(s,UINT32_C(0x60324),32); }
case UINT32_C(0x13305): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13305),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1330a): { /* push eax */ tick(s,UINT32_C(0x1330a),1); push(s,s->r[0],32); }
case UINT32_C(0x1330b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1330b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13310),32);s->ip=target;return; }
case UINT32_C(0x13310): { /* add esp, 8 */ tick(s,UINT32_C(0x13310),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13313): { /* cmp ecx, 0x3000 */ tick(s,UINT32_C(0x13313),6); uint32_t a=s->r[1],b=UINT32_C(0x3000),v=alu(s,2,a,b,32); }
case UINT32_C(0x13319): { /* jne 0x1335e */ tick(s,UINT32_C(0x13319),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1335e);return;} }
case UINT32_C(0x1331b): { /* mov edx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x1331b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x13321): { /* push edx */ tick(s,UINT32_C(0x13321),1); push(s,s->r[2],32); }
case UINT32_C(0x13322): { /* push esi */ tick(s,UINT32_C(0x13322),1); push(s,s->r[6],32); }
case UINT32_C(0x13323): { /* push 0x60340 */ tick(s,UINT32_C(0x13323),5); push(s,UINT32_C(0x60340),32); }
case UINT32_C(0x13328): { /* mov ebx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x13328),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x1332e): { /* push ebx */ tick(s,UINT32_C(0x1332e),1); push(s,s->r[3],32); }
case UINT32_C(0x1332f): { /* push 0x60344 */ tick(s,UINT32_C(0x1332f),5); push(s,UINT32_C(0x60344),32); }
case UINT32_C(0x13334): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13334),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13339): { /* push eax */ tick(s,UINT32_C(0x13339),1); push(s,s->r[0],32); }
case UINT32_C(0x1333a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1333a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1333f),32);s->ip=target;return; }
case UINT32_C(0x1333f): { /* add esp, 0x18 */ tick(s,UINT32_C(0x1333f),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13342): { /* test edi, edi */ tick(s,UINT32_C(0x13342),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x13344): { /* je 0x1334d */ tick(s,UINT32_C(0x13344),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1334d);return;} }
case UINT32_C(0x13346): { /* mov eax, edi */ tick(s,UINT32_C(0x13346),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x13348): { /* call 0x13658 */ tick(s,UINT32_C(0x13348),5); uint32_t target=UINT32_C(0x13658);push(s,UINT32_C(0x1334d),32);s->ip=target;return; }
case UINT32_C(0x1334d): { /* mov eax, esi */ tick(s,UINT32_C(0x1334d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1334f): { /* mov edx, ecx */ tick(s,UINT32_C(0x1334f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x13351): { /* call 0x12ff8 */ tick(s,UINT32_C(0x13351),5); uint32_t target=UINT32_C(0x12ff8);push(s,UINT32_C(0x13356),32);s->ip=target;return; }
case UINT32_C(0x13356): { /* mov esp, ebp */ tick(s,UINT32_C(0x13356),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x13358): { /* pop ebp */ tick(s,UINT32_C(0x13358),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13359): { /* pop edi */ tick(s,UINT32_C(0x13359),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1335a): { /* pop esi */ tick(s,UINT32_C(0x1335a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1335b): { /* ret 4 */ tick(s,UINT32_C(0x1335b),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x1335e): { /* cmp ecx, 0x6000 */ tick(s,UINT32_C(0x1335e),6); uint32_t a=s->r[1],b=UINT32_C(0x6000),v=alu(s,2,a,b,32); }
case UINT32_C(0x13364): { /* jne 0x13380 */ tick(s,UINT32_C(0x13364),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13380);return;} }
case UINT32_C(0x13366): { /* push esi */ tick(s,UINT32_C(0x13366),1); push(s,s->r[6],32); }
case UINT32_C(0x13367): { /* push 0x66af7 */ tick(s,UINT32_C(0x13367),5); push(s,UINT32_C(0x66af7),32); }
case UINT32_C(0x1336c): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1336c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13372): { /* push edx */ tick(s,UINT32_C(0x13372),1); push(s,s->r[2],32); }
case UINT32_C(0x13373): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13373),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13378),32);s->ip=target;return; }
case UINT32_C(0x13378): { /* add esp, 0xc */ tick(s,UINT32_C(0x13378),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1337b): { /* jmp 0x13449 */ tick(s,UINT32_C(0x1337b),5); s->ip=UINT32_C(0x13449);return; }
case UINT32_C(0x13380): { /* xor edx, edx */ tick(s,UINT32_C(0x13380),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13382): { /* mov dl, byte ptr [esi + 2] */ tick(s,UINT32_C(0x13382),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13385): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x13385),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x1338b): { /* shl edx, 2 */ tick(s,UINT32_C(0x1338b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x1338e): { /* add edx, ebx */ tick(s,UINT32_C(0x1338e),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13390): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13390),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13392): { /* mov eax, esi */ tick(s,UINT32_C(0x13392),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x13394): { /* mov bx, word ptr [esi] */ tick(s,UINT32_C(0x13394),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13397): { /* mov edx, dword ptr [edx] */ tick(s,UINT32_C(0x13397),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13399): { /* add edx, ebx */ tick(s,UINT32_C(0x13399),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1339b): { /* cmp ecx, 0x4000 */ tick(s,UINT32_C(0x1339b),6); uint32_t a=s->r[1],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x133a1): { /* je 0x133ab */ tick(s,UINT32_C(0x133a1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x133ab);return;} }
case UINT32_C(0x133a3): { /* cmp ecx, 0x2000 */ tick(s,UINT32_C(0x133a3),6); uint32_t a=s->r[1],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x133a9): { /* jne 0x133b1 */ tick(s,UINT32_C(0x133a9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x133b1);return;} }
case UINT32_C(0x133ab): { /* test byte ptr [eax + 8], 0xc */ tick(s,UINT32_C(0x133ab),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,4,a,b,8); }
case UINT32_C(0x133af): { /* je 0x133b9 */ tick(s,UINT32_C(0x133af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x133b9);return;} }
case UINT32_C(0x133b1): { /* xor bh, bh */ tick(s,UINT32_C(0x133b1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x133b3): { /* mov byte ptr [0x66b4e], bh */ tick(s,UINT32_C(0x133b3),6); wr(s,(sb(s,3)+(UINT32_C(0x66b4e))),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x133b9): { /* cmp ecx, 0x4000 */ tick(s,UINT32_C(0x133b9),6); uint32_t a=s->r[1],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x133bf): { /* jne 0x13427 */ tick(s,UINT32_C(0x133bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13427);return;} }
case UINT32_C(0x133c1): { /* mov ebx, eax */ tick(s,UINT32_C(0x133c1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x133c3): { /* sub ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x133c3),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x133c9): { /* shr ebx, 4 */ tick(s,UINT32_C(0x133c9),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x133cc): { /* mov dword ptr [ebp - 0xc], ebx */ tick(s,UINT32_C(0x133cc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[3],32); }
case UINT32_C(0x133cf): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x133cf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x133d2): { /* je 0x133ef */ tick(s,UINT32_C(0x133d2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x133ef);return;} }
case UINT32_C(0x133d4): { /* push edx */ tick(s,UINT32_C(0x133d4),1); push(s,s->r[2],32); }
case UINT32_C(0x133d5): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x133d5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x133d8): { /* push eax */ tick(s,UINT32_C(0x133d8),1); push(s,s->r[0],32); }
case UINT32_C(0x133d9): { /* push 0x66aff */ tick(s,UINT32_C(0x133d9),5); push(s,UINT32_C(0x66aff),32); }
case UINT32_C(0x133de): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x133de),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x133e4): { /* push edx */ tick(s,UINT32_C(0x133e4),1); push(s,s->r[2],32); }
case UINT32_C(0x133e5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x133e5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x133ea),32);s->ip=target;return; }
case UINT32_C(0x133ea): { /* add esp, 0x10 */ tick(s,UINT32_C(0x133ea),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x133ed): { /* jmp 0x13449 */ tick(s,UINT32_C(0x133ed),2); s->ip=UINT32_C(0x13449);return; }
case UINT32_C(0x133ef): { /* test byte ptr [eax + 8], 0x80 */ tick(s,UINT32_C(0x133ef),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x133f3): { /* je 0x1340d */ tick(s,UINT32_C(0x133f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1340d);return;} }
case UINT32_C(0x133f5): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x133f5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x133f8): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x133f8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x133fb): { /* sar eax, 8 */ tick(s,UINT32_C(0x133fb),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x133fe): { /* push eax */ tick(s,UINT32_C(0x133fe),1); push(s,s->r[0],32); }
case UINT32_C(0x133ff): { /* push 0x66b0e */ tick(s,UINT32_C(0x133ff),5); push(s,UINT32_C(0x66b0e),32); }
case UINT32_C(0x13404): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13404),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1340a): { /* push ebx */ tick(s,UINT32_C(0x1340a),1); push(s,s->r[3],32); }
case UINT32_C(0x1340b): { /* jmp 0x1341d */ tick(s,UINT32_C(0x1340b),2); s->ip=UINT32_C(0x1341d);return; }
case UINT32_C(0x1340d): { /* mov eax, dword ptr [ebp - 0xc] */ tick(s,UINT32_C(0x1340d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),32)); }
case UINT32_C(0x13410): { /* push eax */ tick(s,UINT32_C(0x13410),1); push(s,s->r[0],32); }
case UINT32_C(0x13411): { /* push 0x66b08 */ tick(s,UINT32_C(0x13411),5); push(s,UINT32_C(0x66b08),32); }
case UINT32_C(0x13416): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13416),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1341c): { /* push edx */ tick(s,UINT32_C(0x1341c),1); push(s,s->r[2],32); }
case UINT32_C(0x1341d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1341d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13422),32);s->ip=target;return; }
case UINT32_C(0x13422): { /* add esp, 0xc */ tick(s,UINT32_C(0x13422),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13425): { /* jmp 0x13449 */ tick(s,UINT32_C(0x13425),2); s->ip=UINT32_C(0x13449);return; }
case UINT32_C(0x13427): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x13427),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x1342d): { /* push ebx */ tick(s,UINT32_C(0x1342d),1); push(s,s->r[3],32); }
case UINT32_C(0x1342e): { /* push edx */ tick(s,UINT32_C(0x1342e),1); push(s,s->r[2],32); }
case UINT32_C(0x1342f): { /* mov eax, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x1342f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x13434): { /* push eax */ tick(s,UINT32_C(0x13434),1); push(s,s->r[0],32); }
case UINT32_C(0x13435): { /* push 0x60350 */ tick(s,UINT32_C(0x13435),5); push(s,UINT32_C(0x60350),32); }
case UINT32_C(0x1343a): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1343a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13440): { /* push edx */ tick(s,UINT32_C(0x13440),1); push(s,s->r[2],32); }
case UINT32_C(0x13441): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13441),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13446),32);s->ip=target;return; }
case UINT32_C(0x13446): { /* add esp, 0x14 */ tick(s,UINT32_C(0x13446),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13449): { /* test edi, edi */ tick(s,UINT32_C(0x13449),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x1344b): { /* je 0x13454 */ tick(s,UINT32_C(0x1344b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13454);return;} }
case UINT32_C(0x1344d): { /* mov eax, edi */ tick(s,UINT32_C(0x1344d),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x1344f): { /* call 0x13658 */ tick(s,UINT32_C(0x1344f),5); uint32_t target=UINT32_C(0x13658);push(s,UINT32_C(0x13454),32);s->ip=target;return; }
case UINT32_C(0x13454): { /* mov al, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x13454),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13457): { /* xor edi, edi */ tick(s,UINT32_C(0x13457),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x13459): { /* test al, al */ tick(s,UINT32_C(0x13459),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1345b): { /* jne 0x13466 */ tick(s,UINT32_C(0x1345b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13466);return;} }
case UINT32_C(0x1345d): { /* mov eax, esi */ tick(s,UINT32_C(0x1345d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1345f): { /* mov edx, ecx */ tick(s,UINT32_C(0x1345f),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x13461): { /* call 0x12ff8 */ tick(s,UINT32_C(0x13461),5); uint32_t target=UINT32_C(0x12ff8);push(s,UINT32_C(0x13466),32);s->ip=target;return; }
case UINT32_C(0x13466): { /* cmp ecx, 0xa000 */ tick(s,UINT32_C(0x13466),6); uint32_t a=s->r[1],b=UINT32_C(0xa000),v=alu(s,2,a,b,32); }
case UINT32_C(0x1346c): { /* jae 0x13650 */ tick(s,UINT32_C(0x1346c),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x13650);return;} }
case UINT32_C(0x13472): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x13472),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x13475): { /* xor ecx, ecx */ tick(s,UINT32_C(0x13475),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x13477): { /* and al, 0x1f */ tick(s,UINT32_C(0x13477),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13479): { /* xor ah, ah */ tick(s,UINT32_C(0x13479),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1347b): { /* mov cx, ax */ tick(s,UINT32_C(0x1347b),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1347e): { /* test ecx, ecx */ tick(s,UINT32_C(0x1347e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x13480): { /* je 0x13650 */ tick(s,UINT32_C(0x13480),6); if((s->flags&ZF)){s->ip=UINT32_C(0x13650);return;} }
case UINT32_C(0x13486): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x13486),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x13489): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x13489),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1348c): { /* xor al, al */ tick(s,UINT32_C(0x1348c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1348e): { /* cmp ax, 0x1000 */ tick(s,UINT32_C(0x1348e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1000),v=alu(s,2,a,b,16); }
case UINT32_C(0x13492): { /* jne 0x134ba */ tick(s,UINT32_C(0x13492),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x134ba);return;} }
case UINT32_C(0x13494): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x13494),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1349b): { /* jne 0x134a6 */ tick(s,UINT32_C(0x1349b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x134a6);return;} }
case UINT32_C(0x1349d): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x1349d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x134a4): { /* je 0x134ba */ tick(s,UINT32_C(0x134a4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x134ba);return;} }
case UINT32_C(0x134a6): { /* push 0x60294 */ tick(s,UINT32_C(0x134a6),5); push(s,UINT32_C(0x60294),32); }
case UINT32_C(0x134ab): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x134ab),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x134b1): { /* push esi */ tick(s,UINT32_C(0x134b1),1); push(s,s->r[6],32); }
case UINT32_C(0x134b2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x134b2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x134b7),32);s->ip=target;return; }
case UINT32_C(0x134b7): { /* add esp, 8 */ tick(s,UINT32_C(0x134b7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x134ba): { /* test edi, edi */ tick(s,UINT32_C(0x134ba),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x134bc): { /* je 0x134d3 */ tick(s,UINT32_C(0x134bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x134d3);return;} }
case UINT32_C(0x134be): { /* push edi */ tick(s,UINT32_C(0x134be),1); push(s,s->r[7],32); }
case UINT32_C(0x134bf): { /* push 0x600fc */ tick(s,UINT32_C(0x134bf),5); push(s,UINT32_C(0x600fc),32); }
case UINT32_C(0x134c4): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x134c4),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x134ca): { /* push edi */ tick(s,UINT32_C(0x134ca),1); push(s,s->r[7],32); }
case UINT32_C(0x134cb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x134cb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x134d0),32);s->ip=target;return; }
case UINT32_C(0x134d0): { /* add esp, 0xc */ tick(s,UINT32_C(0x134d0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x134d3): { /* push 0x60324 */ tick(s,UINT32_C(0x134d3),5); push(s,UINT32_C(0x60324),32); }
case UINT32_C(0x134d8): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x134d8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x134dd): { /* push eax */ tick(s,UINT32_C(0x134dd),1); push(s,s->r[0],32); }
case UINT32_C(0x134de): { /* call 0x53ae0 */ tick(s,UINT32_C(0x134de),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x134e3),32);s->ip=target;return; }
case UINT32_C(0x134e3): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x134e3),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x134e6): { /* xor edx, edx */ tick(s,UINT32_C(0x134e6),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x134e8): { /* and ah, 0xf0 */ tick(s,UINT32_C(0x134e8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x134eb): { /* xor al, al */ tick(s,UINT32_C(0x134eb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x134ed): { /* mov dx, ax */ tick(s,UINT32_C(0x134ed),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x134f0): { /* add esp, 8 */ tick(s,UINT32_C(0x134f0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x134f3): { /* cmp edx, 0x1000 */ tick(s,UINT32_C(0x134f3),6); uint32_t a=s->r[2],b=UINT32_C(0x1000),v=alu(s,2,a,b,32); }
case UINT32_C(0x134f9): { /* jne 0x1353c */ tick(s,UINT32_C(0x134f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1353c);return;} }
case UINT32_C(0x134fb): { /* push 0x60358 */ tick(s,UINT32_C(0x134fb),5); push(s,UINT32_C(0x60358),32); }
case UINT32_C(0x13500): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13500),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13506): { /* push ebx */ tick(s,UINT32_C(0x13506),1); push(s,s->r[3],32); }
case UINT32_C(0x13507): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13507),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1350c),32);s->ip=target;return; }
case UINT32_C(0x1350c): { /* add esp, 8 */ tick(s,UINT32_C(0x1350c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1350f): { /* jmp 0x13595 */ tick(s,UINT32_C(0x1350f),5); s->ip=UINT32_C(0x13595);return; }
case UINT32_C(0x13514): { /* cmp word ptr [ebp - 8], 0 */ tick(s,UINT32_C(0x13514),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x13519): { /* jne 0x13472 */ tick(s,UINT32_C(0x13519),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13472);return;} }
case UINT32_C(0x1351f): { /* push ebx */ tick(s,UINT32_C(0x1351f),1); push(s,s->r[3],32); }
case UINT32_C(0x13520): { /* push 0x600fc */ tick(s,UINT32_C(0x13520),5); push(s,UINT32_C(0x600fc),32); }
case UINT32_C(0x13525): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13525),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1352b): { /* push ebx */ tick(s,UINT32_C(0x1352b),1); push(s,s->r[3],32); }
case UINT32_C(0x1352c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1352c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13531),32);s->ip=target;return; }
case UINT32_C(0x13531): { /* add esp, 0xc */ tick(s,UINT32_C(0x13531),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13534): { /* mov esp, ebp */ tick(s,UINT32_C(0x13534),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x13536): { /* pop ebp */ tick(s,UINT32_C(0x13536),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13537): { /* pop edi */ tick(s,UINT32_C(0x13537),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13538): { /* pop esi */ tick(s,UINT32_C(0x13538),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13539): { /* ret 4 */ tick(s,UINT32_C(0x13539),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x1353c): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1353c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1353f): { /* xor edx, edx */ tick(s,UINT32_C(0x1353f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13541): { /* and al, 0xe0 */ tick(s,UINT32_C(0x13541),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13543): { /* xor ah, ah */ tick(s,UINT32_C(0x13543),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13545): { /* mov dx, ax */ tick(s,UINT32_C(0x13545),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13548): { /* test edx, edx */ tick(s,UINT32_C(0x13548),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1354a): { /* je 0x13595 */ tick(s,UINT32_C(0x1354a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13595);return;} }
case UINT32_C(0x1354c): { /* mov eax, edx */ tick(s,UINT32_C(0x1354c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1354e): { /* sar eax, 5 */ tick(s,UINT32_C(0x1354e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x13551): { /* cmp eax, 7 */ tick(s,UINT32_C(0x13551),3); uint32_t a=s->r[0],b=UINT32_C(0x7),v=alu(s,2,a,b,32); }
case UINT32_C(0x13554): { /* jne 0x13574 */ tick(s,UINT32_C(0x13554),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13574);return;} }
case UINT32_C(0x13556): { /* cmp byte ptr [0x6bb74], 1 */ tick(s,UINT32_C(0x13556),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb74))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1355d): { /* jne 0x13574 */ tick(s,UINT32_C(0x1355d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13574);return;} }
case UINT32_C(0x1355f): { /* mov esi, dword ptr [0x66bbc] */ tick(s,UINT32_C(0x1355f),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66bbc))),32)); }
case UINT32_C(0x13565): { /* push esi */ tick(s,UINT32_C(0x13565),1); push(s,s->r[6],32); }
case UINT32_C(0x13566): { /* push 0x60068 */ tick(s,UINT32_C(0x13566),5); push(s,UINT32_C(0x60068),32); }
case UINT32_C(0x1356b): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1356b),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13571): { /* push edi */ tick(s,UINT32_C(0x13571),1); push(s,s->r[7],32); }
case UINT32_C(0x13572): { /* jmp 0x1358d */ tick(s,UINT32_C(0x13572),2); s->ip=UINT32_C(0x1358d);return; }
case UINT32_C(0x13574): { /* mov eax, edx */ tick(s,UINT32_C(0x13574),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x13576): { /* sar eax, 5 */ tick(s,UINT32_C(0x13576),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x13579): { /* mov ebx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x13579),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x13580): { /* push ebx */ tick(s,UINT32_C(0x13580),1); push(s,s->r[3],32); }
case UINT32_C(0x13581): { /* push 0x60068 */ tick(s,UINT32_C(0x13581),5); push(s,UINT32_C(0x60068),32); }
case UINT32_C(0x13586): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13586),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1358c): { /* push esi */ tick(s,UINT32_C(0x1358c),1); push(s,s->r[6],32); }
case UINT32_C(0x1358d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1358d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13592),32);s->ip=target;return; }
case UINT32_C(0x13592): { /* add esp, 0xc */ tick(s,UINT32_C(0x13592),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13595): { /* mov edi, dword ptr [ecx*4 + 0x66b9c] */ tick(s,UINT32_C(0x13595),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[1] * 4u))),32)); }
case UINT32_C(0x1359c): { /* push edi */ tick(s,UINT32_C(0x1359c),1); push(s,s->r[7],32); }
case UINT32_C(0x1359d): { /* push 0x600ec */ tick(s,UINT32_C(0x1359d),5); push(s,UINT32_C(0x600ec),32); }
case UINT32_C(0x135a2): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x135a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x135a7): { /* push eax */ tick(s,UINT32_C(0x135a7),1); push(s,s->r[0],32); }
case UINT32_C(0x135a8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x135a8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x135ad),32);s->ip=target;return; }
case UINT32_C(0x135ad): { /* add esp, 0xc */ tick(s,UINT32_C(0x135ad),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x135b0): { /* test edx, edx */ tick(s,UINT32_C(0x135b0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x135b2): { /* jne 0x135cd */ tick(s,UINT32_C(0x135b2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x135cd);return;} }
case UINT32_C(0x135b4): { /* cmp ecx, 9 */ tick(s,UINT32_C(0x135b4),3); uint32_t a=s->r[1],b=UINT32_C(0x9),v=alu(s,2,a,b,32); }
case UINT32_C(0x135b7): { /* jb 0x135cd */ tick(s,UINT32_C(0x135b7),2); if((s->flags&CF)){s->ip=UINT32_C(0x135cd);return;} }
case UINT32_C(0x135b9): { /* push 0x6009c */ tick(s,UINT32_C(0x135b9),5); push(s,UINT32_C(0x6009c),32); }
case UINT32_C(0x135be): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x135be),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x135c4): { /* push ebx */ tick(s,UINT32_C(0x135c4),1); push(s,s->r[3],32); }
case UINT32_C(0x135c5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x135c5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x135ca),32);s->ip=target;return; }
case UINT32_C(0x135ca): { /* add esp, 8 */ tick(s,UINT32_C(0x135ca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x135cd): { /* test edx, edx */ tick(s,UINT32_C(0x135cd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x135cf): { /* je 0x1360c */ tick(s,UINT32_C(0x135cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1360c);return;} }
case UINT32_C(0x135d1): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x135d1),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x135d4): { /* and ah, 3 */ tick(s,UINT32_C(0x135d4),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x135d7): { /* xor al, al */ tick(s,UINT32_C(0x135d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x135d9): { /* and eax, 0xffff */ tick(s,UINT32_C(0x135d9),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x135de): { /* mov dl, 0x6c */ tick(s,UINT32_C(0x135de),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x135e0): { /* cmp eax, 0x200 */ tick(s,UINT32_C(0x135e0),5); uint32_t a=s->r[0],b=UINT32_C(0x200),v=alu(s,2,a,b,32); }
case UINT32_C(0x135e5): { /* jne 0x135eb */ tick(s,UINT32_C(0x135e5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x135eb);return;} }
case UINT32_C(0x135e7): { /* mov dl, 0x77 */ tick(s,UINT32_C(0x135e7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x77)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x135e9): { /* jmp 0x135f4 */ tick(s,UINT32_C(0x135e9),2); s->ip=UINT32_C(0x135f4);return; }
case UINT32_C(0x135eb): { /* cmp eax, 0x100 */ tick(s,UINT32_C(0x135eb),5); uint32_t a=s->r[0],b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x135f0): { /* jne 0x135f4 */ tick(s,UINT32_C(0x135f0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x135f4);return;} }
case UINT32_C(0x135f2): { /* mov dl, 0x62 */ tick(s,UINT32_C(0x135f2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x62)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x135f4): { /* movsx eax, dl */ tick(s,UINT32_C(0x135f4),3); s->r[0]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x135f7): { /* push eax */ tick(s,UINT32_C(0x135f7),1); push(s,s->r[0],32); }
case UINT32_C(0x135f8): { /* push 0x60094 */ tick(s,UINT32_C(0x135f8),5); push(s,UINT32_C(0x60094),32); }
case UINT32_C(0x135fd): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x135fd),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13603): { /* push ecx */ tick(s,UINT32_C(0x13603),1); push(s,s->r[1],32); }
case UINT32_C(0x13604): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13604),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13609),32);s->ip=target;return; }
case UINT32_C(0x13609): { /* add esp, 0xc */ tick(s,UINT32_C(0x13609),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1360c): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1360c),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1360f): { /* xor ecx, ecx */ tick(s,UINT32_C(0x1360f),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x13611): { /* and ah, 0xc */ tick(s,UINT32_C(0x13611),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13614): { /* xor al, al */ tick(s,UINT32_C(0x13614),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13616): { /* mov cx, ax */ tick(s,UINT32_C(0x13616),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13619): { /* test ecx, ecx */ tick(s,UINT32_C(0x13619),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1361b): { /* je 0x1363c */ tick(s,UINT32_C(0x1361b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1363c);return;} }
case UINT32_C(0x1361d): { /* mov eax, 1 */ tick(s,UINT32_C(0x1361d),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x13622): { /* sar ecx, 0xa */ tick(s,UINT32_C(0x13622),3); uint32_t v=shift(s,2,s->r[1],UINT32_C(0xa),32);s->r[1]=(v); }
case UINT32_C(0x13625): { /* shl eax, cl */ tick(s,UINT32_C(0x13625),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x13627): { /* push eax */ tick(s,UINT32_C(0x13627),1); push(s,s->r[0],32); }
case UINT32_C(0x13628): { /* push 0x6035c */ tick(s,UINT32_C(0x13628),5); push(s,UINT32_C(0x6035c),32); }
case UINT32_C(0x1362d): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1362d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13633): { /* push esi */ tick(s,UINT32_C(0x13633),1); push(s,s->r[6],32); }
case UINT32_C(0x13634): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13634),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13639),32);s->ip=target;return; }
case UINT32_C(0x13639): { /* add esp, 0xc */ tick(s,UINT32_C(0x13639),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1363c): { /* push 0x60360 */ tick(s,UINT32_C(0x1363c),5); push(s,UINT32_C(0x60360),32); }
case UINT32_C(0x13641): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13641),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13647): { /* push edi */ tick(s,UINT32_C(0x13647),1); push(s,s->r[7],32); }
case UINT32_C(0x13648): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13648),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1364d),32);s->ip=target;return; }
case UINT32_C(0x1364d): { /* add esp, 8 */ tick(s,UINT32_C(0x1364d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13650): { /* mov esp, ebp */ tick(s,UINT32_C(0x13650),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x13652): { /* pop ebp */ tick(s,UINT32_C(0x13652),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13653): { /* pop edi */ tick(s,UINT32_C(0x13653),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13654): { /* pop esi */ tick(s,UINT32_C(0x13654),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13655): { /* ret 4 */ tick(s,UINT32_C(0x13655),3); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,4);return; }
case UINT32_C(0x13658): { /* push ebx */ tick(s,UINT32_C(0x13658),1); push(s,s->r[3],32); }
case UINT32_C(0x13659): { /* push ecx */ tick(s,UINT32_C(0x13659),1); push(s,s->r[1],32); }
case UINT32_C(0x1365a): { /* push edx */ tick(s,UINT32_C(0x1365a),1); push(s,s->r[2],32); }
case UINT32_C(0x1365b): { /* push esi */ tick(s,UINT32_C(0x1365b),1); push(s,s->r[6],32); }
case UINT32_C(0x1365c): { /* push edi */ tick(s,UINT32_C(0x1365c),1); push(s,s->r[7],32); }
case UINT32_C(0x1365d): { /* push ebp */ tick(s,UINT32_C(0x1365d),1); push(s,s->r[5],32); }
case UINT32_C(0x1365e): { /* mov ebp, esp */ tick(s,UINT32_C(0x1365e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x13660): { /* mov ebx, eax */ tick(s,UINT32_C(0x13660),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x13662): { /* test eax, eax */ tick(s,UINT32_C(0x13662),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x13664): { /* jle 0x136bb */ tick(s,UINT32_C(0x13664),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x136bb);return;} }
case UINT32_C(0x13666): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13666),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1366c): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x1366c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x13670): { /* jne 0x1367d */ tick(s,UINT32_C(0x13670),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1367d);return;} }
case UINT32_C(0x13672): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x13672),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x13675): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x13675),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13678): { /* cmp eax, 1 */ tick(s,UINT32_C(0x13678),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1367b): { /* ja 0x1368f */ tick(s,UINT32_C(0x1367b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1368f);return;} }
case UINT32_C(0x1367d): { /* mov eax, 0x2b */ tick(s,UINT32_C(0x1367d),5); s->r[0]=(UINT32_C(0x2b)); }
case UINT32_C(0x13682): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13682),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13688): { /* call 0x53b02 */ tick(s,UINT32_C(0x13688),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1368d),32);s->ip=target;return; }
case UINT32_C(0x1368d): { /* jmp 0x136bb */ tick(s,UINT32_C(0x1368d),2); s->ip=UINT32_C(0x136bb);return; }
case UINT32_C(0x1368f): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1368f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13691): { /* mov byte ptr [eax], 0x2b */ tick(s,UINT32_C(0x13691),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x2b),8); }
case UINT32_C(0x13694): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x13694),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13696): { /* cmp al, 0xa */ tick(s,UINT32_C(0x13696),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x13698): { /* jne 0x136a6 */ tick(s,UINT32_C(0x13698),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x136a6);return;} }
case UINT32_C(0x1369a): { /* mov eax, 0xa */ tick(s,UINT32_C(0x1369a),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1369f): { /* call 0x53b02 */ tick(s,UINT32_C(0x1369f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x136a4),32);s->ip=target;return; }
case UINT32_C(0x136a4): { /* jmp 0x136bb */ tick(s,UINT32_C(0x136a4),2); s->ip=UINT32_C(0x136bb);return; }
case UINT32_C(0x136a6): { /* mov cl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x136a6),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x136a9): { /* mov esi, dword ptr [edx + 4] */ tick(s,UINT32_C(0x136a9),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x136ac): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x136ac),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x136ae): { /* or cl, 0x10 */ tick(s,UINT32_C(0x136ae),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x136b1): { /* inc esi */ tick(s,UINT32_C(0x136b1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x136b2): { /* mov byte ptr [edx + 0xd], cl */ tick(s,UINT32_C(0x136b2),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x136b5): { /* inc edi */ tick(s,UINT32_C(0x136b5),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x136b6): { /* mov dword ptr [edx + 4], esi */ tick(s,UINT32_C(0x136b6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[6],32); }
case UINT32_C(0x136b9): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x136b9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x136bb): { /* push ebx */ tick(s,UINT32_C(0x136bb),1); push(s,s->r[3],32); }
case UINT32_C(0x136bc): { /* push 0x600fc */ tick(s,UINT32_C(0x136bc),5); push(s,UINT32_C(0x600fc),32); }
case UINT32_C(0x136c1): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x136c1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x136c6): { /* push eax */ tick(s,UINT32_C(0x136c6),1); push(s,s->r[0],32); }
case UINT32_C(0x136c7): { /* call 0x53ae0 */ tick(s,UINT32_C(0x136c7),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x136cc),32);s->ip=target;return; }
case UINT32_C(0x136cc): { /* add esp, 0xc */ tick(s,UINT32_C(0x136cc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x136cf): { /* pop ebp */ tick(s,UINT32_C(0x136cf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x136d0): { /* pop edi */ tick(s,UINT32_C(0x136d0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x136d1): { /* pop esi */ tick(s,UINT32_C(0x136d1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x136d2): { /* pop edx */ tick(s,UINT32_C(0x136d2),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x136d3): { /* pop ecx */ tick(s,UINT32_C(0x136d3),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x136d4): { /* pop ebx */ tick(s,UINT32_C(0x136d4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x136d5): { /* ret  */ tick(s,UINT32_C(0x136d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x136d8): { /* push ebx */ tick(s,UINT32_C(0x136d8),1); push(s,s->r[3],32); }
case UINT32_C(0x136d9): { /* push edx */ tick(s,UINT32_C(0x136d9),1); push(s,s->r[2],32); }
case UINT32_C(0x136da): { /* push ebp */ tick(s,UINT32_C(0x136da),1); push(s,s->r[5],32); }
case UINT32_C(0x136db): { /* mov ebp, esp */ tick(s,UINT32_C(0x136db),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x136dd): { /* mov ebx, eax */ tick(s,UINT32_C(0x136dd),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x136df): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x136df),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x136e6): { /* jne 0x136f4 */ tick(s,UINT32_C(0x136e6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x136f4);return;} }
case UINT32_C(0x136e8): { /* mov edx, 1 */ tick(s,UINT32_C(0x136e8),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x136ed): { /* xor eax, eax */ tick(s,UINT32_C(0x136ed),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x136ef): { /* call 0x2a6c0 */ tick(s,UINT32_C(0x136ef),5); uint32_t target=UINT32_C(0x2a6c0);push(s,UINT32_C(0x136f4),32);s->ip=target;return; }
case UINT32_C(0x136f4): { /* mov byte ptr [0x66b98], 1 */ tick(s,UINT32_C(0x136f4),7); wr(s,(sb(s,3)+(UINT32_C(0x66b98))),UINT32_C(0x1),8); }
case UINT32_C(0x136fb): { /* inc dword ptr [ebx*4 + 0x69910] */ tick(s,UINT32_C(0x136fb),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[3] * 4u))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[3] * 4u))),v,32); }
case UINT32_C(0x13702): { /* pop ebp */ tick(s,UINT32_C(0x13702),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13703): { /* pop edx */ tick(s,UINT32_C(0x13703),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x13704): { /* pop ebx */ tick(s,UINT32_C(0x13704),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13705): { /* ret  */ tick(s,UINT32_C(0x13705),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13708): { /* push edx */ tick(s,UINT32_C(0x13708),1); push(s,s->r[2],32); }
case UINT32_C(0x13709): { /* push ebp */ tick(s,UINT32_C(0x13709),1); push(s,s->r[5],32); }
case UINT32_C(0x1370a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1370a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1370c): { /* call 0x18754 */ tick(s,UINT32_C(0x1370c),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x13711),32);s->ip=target;return; }
case UINT32_C(0x13711): { /* push 0x66ade */ tick(s,UINT32_C(0x13711),5); push(s,UINT32_C(0x66ade),32); }
case UINT32_C(0x13716): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13716),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1371c): { /* push edx */ tick(s,UINT32_C(0x1371c),1); push(s,s->r[2],32); }
case UINT32_C(0x1371d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1371d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13722),32);s->ip=target;return; }
case UINT32_C(0x13722): { /* xor ah, ah */ tick(s,UINT32_C(0x13722),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13724): { /* add esp, 8 */ tick(s,UINT32_C(0x13724),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13727): { /* mov byte ptr [0x66b98], ah */ tick(s,UINT32_C(0x13727),6); wr(s,(sb(s,3)+(UINT32_C(0x66b98))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x1372d): { /* pop ebp */ tick(s,UINT32_C(0x1372d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1372e): { /* pop edx */ tick(s,UINT32_C(0x1372e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1372f): { /* ret  */ tick(s,UINT32_C(0x1372f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13730): { /* push ecx */ tick(s,UINT32_C(0x13730),1); push(s,s->r[1],32); }
case UINT32_C(0x13731): { /* push esi */ tick(s,UINT32_C(0x13731),1); push(s,s->r[6],32); }
case UINT32_C(0x13732): { /* push edi */ tick(s,UINT32_C(0x13732),1); push(s,s->r[7],32); }
case UINT32_C(0x13733): { /* push ebp */ tick(s,UINT32_C(0x13733),1); push(s,s->r[5],32); }
case UINT32_C(0x13734): { /* mov ebp, esp */ tick(s,UINT32_C(0x13734),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x13736): { /* mov esi, eax */ tick(s,UINT32_C(0x13736),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x13738): { /* mov ecx, edx */ tick(s,UINT32_C(0x13738),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1373a): { /* lea eax, [edx - 1] */ tick(s,UINT32_C(0x1373a),3); s->r[0]=((UINT32_C(0xffffffff) + s->r[2])); }
case UINT32_C(0x1373d): { /* add esi, eax */ tick(s,UINT32_C(0x1373d),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1373f): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1373f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13744): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x13744),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x13748): { /* jne 0x13755 */ tick(s,UINT32_C(0x13748),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13755);return;} }
case UINT32_C(0x1374a): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x1374a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x1374d): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1374d),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13750): { /* cmp edx, 1 */ tick(s,UINT32_C(0x13750),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x13753): { /* ja 0x13772 */ tick(s,UINT32_C(0x13753),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x13772);return;} }
case UINT32_C(0x13755): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13755),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1375b): { /* test ebx, ebx */ tick(s,UINT32_C(0x1375b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1375d): { /* jne 0x13766 */ tick(s,UINT32_C(0x1375d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13766);return;} }
case UINT32_C(0x1375f): { /* mov eax, 0x3a */ tick(s,UINT32_C(0x1375f),5); s->r[0]=(UINT32_C(0x3a)); }
case UINT32_C(0x13764): { /* jmp 0x1376b */ tick(s,UINT32_C(0x13764),2); s->ip=UINT32_C(0x1376b);return; }
case UINT32_C(0x13766): { /* mov eax, 0x24 */ tick(s,UINT32_C(0x13766),5); s->r[0]=(UINT32_C(0x24)); }
case UINT32_C(0x1376b): { /* call 0x53b02 */ tick(s,UINT32_C(0x1376b),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x13770),32);s->ip=target;return; }
case UINT32_C(0x13770): { /* jmp 0x137b0 */ tick(s,UINT32_C(0x13770),2); s->ip=UINT32_C(0x137b0);return; }
case UINT32_C(0x13772): { /* test ebx, ebx */ tick(s,UINT32_C(0x13772),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x13774): { /* jne 0x1377d */ tick(s,UINT32_C(0x13774),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1377d);return;} }
case UINT32_C(0x13776): { /* mov eax, 0x3a */ tick(s,UINT32_C(0x13776),5); s->r[0]=(UINT32_C(0x3a)); }
case UINT32_C(0x1377b): { /* jmp 0x13782 */ tick(s,UINT32_C(0x1377b),2); s->ip=UINT32_C(0x13782);return; }
case UINT32_C(0x1377d): { /* mov eax, 0x24 */ tick(s,UINT32_C(0x1377d),5); s->r[0]=(UINT32_C(0x24)); }
case UINT32_C(0x13782): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13782),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13788): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x13788),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1378a): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x1378a),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1378c): { /* cmp al, 0xa */ tick(s,UINT32_C(0x1378c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x1378e): { /* jne 0x1379c */ tick(s,UINT32_C(0x1378e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1379c);return;} }
case UINT32_C(0x13790): { /* mov eax, 0xa */ tick(s,UINT32_C(0x13790),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x13795): { /* call 0x53b02 */ tick(s,UINT32_C(0x13795),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1379a),32);s->ip=target;return; }
case UINT32_C(0x1379a): { /* jmp 0x137b0 */ tick(s,UINT32_C(0x1379a),2); s->ip=UINT32_C(0x137b0);return; }
case UINT32_C(0x1379c): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x1379c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1379f): { /* or al, 0x10 */ tick(s,UINT32_C(0x1379f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x137a1): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x137a1),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x137a3): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x137a3),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x137a6): { /* inc edi */ tick(s,UINT32_C(0x137a6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x137a7): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x137a7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x137aa): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x137aa),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x137ac): { /* inc eax */ tick(s,UINT32_C(0x137ac),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x137ad): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x137ad),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x137b0): { /* mov eax, dword ptr [esi - 3] */ tick(s,UINT32_C(0x137b0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[6])),32)); }
case UINT32_C(0x137b3): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x137b3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x137b6): { /* and eax, 0xe0 */ tick(s,UINT32_C(0x137b6),5); uint32_t a=s->r[0],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x137bb): { /* cmp eax, 0xa0 */ tick(s,UINT32_C(0x137bb),5); uint32_t a=s->r[0],b=UINT32_C(0xa0),v=alu(s,2,a,b,32); }
case UINT32_C(0x137c0): { /* jl 0x1387d */ tick(s,UINT32_C(0x137c0),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1387d);return;} }
case UINT32_C(0x137c6): { /* test ebx, ebx */ tick(s,UINT32_C(0x137c6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x137c8): { /* je 0x1387d */ tick(s,UINT32_C(0x137c8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1387d);return;} }
case UINT32_C(0x137ce): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x137ce),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x137d4): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x137d4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x137d8): { /* jne 0x137e5 */ tick(s,UINT32_C(0x137d8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x137e5);return;} }
case UINT32_C(0x137da): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x137da),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x137dd): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x137dd),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x137e0): { /* cmp eax, 1 */ tick(s,UINT32_C(0x137e0),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x137e3): { /* ja 0x137fa */ tick(s,UINT32_C(0x137e3),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x137fa);return;} }
case UINT32_C(0x137e5): { /* mov eax, 0x30 */ tick(s,UINT32_C(0x137e5),5); s->r[0]=(UINT32_C(0x30)); }
case UINT32_C(0x137ea): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x137ea),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x137f0): { /* call 0x53b02 */ tick(s,UINT32_C(0x137f0),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x137f5),32);s->ip=target;return; }
case UINT32_C(0x137f5): { /* jmp 0x1387d */ tick(s,UINT32_C(0x137f5),5); s->ip=UINT32_C(0x1387d);return; }
case UINT32_C(0x137fa): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x137fa),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x137fc): { /* mov byte ptr [edi], 0x30 */ tick(s,UINT32_C(0x137fc),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),UINT32_C(0x30),8); }
case UINT32_C(0x137ff): { /* mov al, byte ptr [edi] */ tick(s,UINT32_C(0x137ff),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13801): { /* cmp al, 0xa */ tick(s,UINT32_C(0x13801),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x13803): { /* jne 0x13819 */ tick(s,UINT32_C(0x13803),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13819);return;} }
case UINT32_C(0x13805): { /* mov eax, 0xa */ tick(s,UINT32_C(0x13805),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1380a): { /* call 0x53b02 */ tick(s,UINT32_C(0x1380a),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x1380f),32);s->ip=target;return; }
case UINT32_C(0x1380f): { /* dec ecx */ tick(s,UINT32_C(0x1380f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x13810): { /* test ecx, ecx */ tick(s,UINT32_C(0x13810),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x13812): { /* jge 0x13837 */ tick(s,UINT32_C(0x13812),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x13837);return;} }
case UINT32_C(0x13814): { /* pop ebp */ tick(s,UINT32_C(0x13814),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13815): { /* pop edi */ tick(s,UINT32_C(0x13815),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13816): { /* pop esi */ tick(s,UINT32_C(0x13816),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13817): { /* pop ecx */ tick(s,UINT32_C(0x13817),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13818): { /* ret  */ tick(s,UINT32_C(0x13818),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13819): { /* mov al, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x13819),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1381c): { /* or al, 0x10 */ tick(s,UINT32_C(0x1381c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1381e): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x1381e),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13820): { /* mov byte ptr [edx + 0xd], al */ tick(s,UINT32_C(0x13820),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13823): { /* inc edi */ tick(s,UINT32_C(0x13823),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x13824): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x13824),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x13827): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x13827),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x13829): { /* inc eax */ tick(s,UINT32_C(0x13829),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1382a): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x1382a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x1382d): { /* dec ecx */ tick(s,UINT32_C(0x1382d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1382e): { /* test ecx, ecx */ tick(s,UINT32_C(0x1382e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x13830): { /* jge 0x13837 */ tick(s,UINT32_C(0x13830),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x13837);return;} }
case UINT32_C(0x13832): { /* pop ebp */ tick(s,UINT32_C(0x13832),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13833): { /* pop edi */ tick(s,UINT32_C(0x13833),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13834): { /* pop esi */ tick(s,UINT32_C(0x13834),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13835): { /* pop ecx */ tick(s,UINT32_C(0x13835),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13836): { /* ret  */ tick(s,UINT32_C(0x13836),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13837): { /* mov eax, dword ptr [esi - 3] */ tick(s,UINT32_C(0x13837),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[6])),32)); }
case UINT32_C(0x1383a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1383a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1383d): { /* and eax, 0xff */ tick(s,UINT32_C(0x1383d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13842): { /* push eax */ tick(s,UINT32_C(0x13842),1); push(s,s->r[0],32); }
case UINT32_C(0x13843): { /* push 0x60364 */ tick(s,UINT32_C(0x13843),5); push(s,UINT32_C(0x60364),32); }
case UINT32_C(0x13848): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13848),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1384d): { /* push eax */ tick(s,UINT32_C(0x1384d),1); push(s,s->r[0],32); }
case UINT32_C(0x1384e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1384e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13853),32);s->ip=target;return; }
case UINT32_C(0x13853): { /* add esp, 0xc */ tick(s,UINT32_C(0x13853),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13856): { /* test ebx, ebx */ tick(s,UINT32_C(0x13856),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x13858): { /* je 0x1385f */ tick(s,UINT32_C(0x13858),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1385f);return;} }
case UINT32_C(0x1385a): { /* cmp ecx, 4 */ tick(s,UINT32_C(0x1385a),3); uint32_t a=s->r[1],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x1385d): { /* je 0x13868 */ tick(s,UINT32_C(0x1385d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13868);return;} }
case UINT32_C(0x1385f): { /* cmp ebx, 2 */ tick(s,UINT32_C(0x1385f),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x13862): { /* jne 0x1387c */ tick(s,UINT32_C(0x13862),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1387c);return;} }
case UINT32_C(0x13864): { /* test ecx, ecx */ tick(s,UINT32_C(0x13864),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x13866): { /* jle 0x1387c */ tick(s,UINT32_C(0x13866),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1387c);return;} }
case UINT32_C(0x13868): { /* push 0x6036c */ tick(s,UINT32_C(0x13868),5); push(s,UINT32_C(0x6036c),32); }
case UINT32_C(0x1386d): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1386d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13873): { /* push edx */ tick(s,UINT32_C(0x13873),1); push(s,s->r[2],32); }
case UINT32_C(0x13874): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13874),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13879),32);s->ip=target;return; }
case UINT32_C(0x13879): { /* add esp, 8 */ tick(s,UINT32_C(0x13879),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1387c): { /* dec esi */ tick(s,UINT32_C(0x1387c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1387d): { /* dec ecx */ tick(s,UINT32_C(0x1387d),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x1387e): { /* test ecx, ecx */ tick(s,UINT32_C(0x1387e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x13880): { /* jge 0x13837 */ tick(s,UINT32_C(0x13880),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x13837);return;} }
case UINT32_C(0x13882): { /* pop ebp */ tick(s,UINT32_C(0x13882),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13883): { /* pop edi */ tick(s,UINT32_C(0x13883),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13884): { /* pop esi */ tick(s,UINT32_C(0x13884),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13885): { /* pop ecx */ tick(s,UINT32_C(0x13885),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13886): { /* ret  */ tick(s,UINT32_C(0x13886),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13888): { /* push ecx */ tick(s,UINT32_C(0x13888),1); push(s,s->r[1],32); }
case UINT32_C(0x13889): { /* push esi */ tick(s,UINT32_C(0x13889),1); push(s,s->r[6],32); }
case UINT32_C(0x1388a): { /* push edi */ tick(s,UINT32_C(0x1388a),1); push(s,s->r[7],32); }
case UINT32_C(0x1388b): { /* push ebp */ tick(s,UINT32_C(0x1388b),1); push(s,s->r[5],32); }
case UINT32_C(0x1388c): { /* mov ebp, esp */ tick(s,UINT32_C(0x1388c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1388e): { /* mov ecx, eax */ tick(s,UINT32_C(0x1388e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x13890): { /* mov esi, edx */ tick(s,UINT32_C(0x13890),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x13892): { /* mov edx, ebx */ tick(s,UINT32_C(0x13892),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x13894): { /* cmp byte ptr [0x66b98], 0 */ tick(s,UINT32_C(0x13894),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b98))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1389b): { /* je 0x138a2 */ tick(s,UINT32_C(0x1389b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x138a2);return;} }
case UINT32_C(0x1389d): { /* call 0x13708 */ tick(s,UINT32_C(0x1389d),5); uint32_t target=UINT32_C(0x13708);push(s,UINT32_C(0x138a2),32);s->ip=target;return; }
case UINT32_C(0x138a2): { /* mov ebx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x138a2),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x138a8): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x138a8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x138ad): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x138ad),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x138b0): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x138b0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x138b3): { /* test ebx, eax */ tick(s,UINT32_C(0x138b3),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x138b5): { /* je 0x138e5 */ tick(s,UINT32_C(0x138b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x138e5);return;} }
case UINT32_C(0x138b7): { /* test ecx, ecx */ tick(s,UINT32_C(0x138b7),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x138b9): { /* je 0x138e5 */ tick(s,UINT32_C(0x138b9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x138e5);return;} }
case UINT32_C(0x138bb): { /* cmp dword ptr [ecx + 0xc], -1 */ tick(s,UINT32_C(0x138bb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x138bf): { /* jne 0x138e5 */ tick(s,UINT32_C(0x138bf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x138e5);return;} }
case UINT32_C(0x138c1): { /* cmp esi, 0xb4 */ tick(s,UINT32_C(0x138c1),6); uint32_t a=s->r[6],b=UINT32_C(0xb4),v=alu(s,2,a,b,32); }
case UINT32_C(0x138c7): { /* jne 0x138d2 */ tick(s,UINT32_C(0x138c7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x138d2);return;} }
case UINT32_C(0x138c9): { /* mov eax, ecx */ tick(s,UINT32_C(0x138c9),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x138cb): { /* call 0x149dc */ tick(s,UINT32_C(0x138cb),5); uint32_t target=UINT32_C(0x149dc);push(s,UINT32_C(0x138d0),32);s->ip=target;return; }
case UINT32_C(0x138d0): { /* jmp 0x138e5 */ tick(s,UINT32_C(0x138d0),2); s->ip=UINT32_C(0x138e5);return; }
case UINT32_C(0x138d2): { /* test byte ptr [ecx + 8], 0x10 */ tick(s,UINT32_C(0x138d2),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x138d6): { /* jne 0x138e5 */ tick(s,UINT32_C(0x138d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x138e5);return;} }
case UINT32_C(0x138d8): { /* cmp word ptr [ecx], 1 */ tick(s,UINT32_C(0x138d8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x138dc): { /* je 0x138e5 */ tick(s,UINT32_C(0x138dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x138e5);return;} }
case UINT32_C(0x138de): { /* mov eax, ecx */ tick(s,UINT32_C(0x138de),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x138e0): { /* call 0x1492c */ tick(s,UINT32_C(0x138e0),5); uint32_t target=UINT32_C(0x1492c);push(s,UINT32_C(0x138e5),32);s->ip=target;return; }
case UINT32_C(0x138e5): { /* call 0x18754 */ tick(s,UINT32_C(0x138e5),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x138ea),32);s->ip=target;return; }
case UINT32_C(0x138ea): { /* test ecx, ecx */ tick(s,UINT32_C(0x138ea),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x138ec): { /* je 0x13a23 */ tick(s,UINT32_C(0x138ec),6); if((s->flags&ZF)){s->ip=UINT32_C(0x13a23);return;} }
case UINT32_C(0x138f2): { /* cmp byte ptr [0x6bb14], 0 */ tick(s,UINT32_C(0x138f2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb14))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x138f9): { /* je 0x1392d */ tick(s,UINT32_C(0x138f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1392d);return;} }
case UINT32_C(0x138fb): { /* cmp byte ptr [0x6bb16], 0 */ tick(s,UINT32_C(0x138fb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb16))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13902): { /* jne 0x1392d */ tick(s,UINT32_C(0x13902),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1392d);return;} }
case UINT32_C(0x13904): { /* cmp dword ptr [ecx + 0xc], -1 */ tick(s,UINT32_C(0x13904),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x13908): { /* jne 0x1392d */ tick(s,UINT32_C(0x13908),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1392d);return;} }
case UINT32_C(0x1390a): { /* mov ebx, 4 */ tick(s,UINT32_C(0x1390a),5); s->r[3]=(UINT32_C(0x4)); }
case UINT32_C(0x1390f): { /* mov eax, edx */ tick(s,UINT32_C(0x1390f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x13911): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x13911),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x13914): { /* idiv ebx */ tick(s,UINT32_C(0x13914),2); divide_guest(s,s->r[3],32,1); }
case UINT32_C(0x13916): { /* test edx, edx */ tick(s,UINT32_C(0x13916),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x13918): { /* jne 0x1392d */ tick(s,UINT32_C(0x13918),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1392d);return;} }
case UINT32_C(0x1391a): { /* push 0x66ae5 */ tick(s,UINT32_C(0x1391a),5); push(s,UINT32_C(0x66ae5),32); }
case UINT32_C(0x1391f): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1391f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13924): { /* push eax */ tick(s,UINT32_C(0x13924),1); push(s,s->r[0],32); }
case UINT32_C(0x13925): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13925),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1392a),32);s->ip=target;return; }
case UINT32_C(0x1392a): { /* add esp, 8 */ tick(s,UINT32_C(0x1392a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1392d): { /* xor edx, edx */ tick(s,UINT32_C(0x1392d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1392f): { /* mov dl, byte ptr [ecx + 2] */ tick(s,UINT32_C(0x1392f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13932): { /* xor eax, eax */ tick(s,UINT32_C(0x13932),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13934): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x13934),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x1393b): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x1393b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x13941): { /* mov ax, word ptr [ecx] */ tick(s,UINT32_C(0x13941),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13944): { /* mov edx, dword ptr [edx + ebx] */ tick(s,UINT32_C(0x13944),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x13947): { /* add edx, eax */ tick(s,UINT32_C(0x13947),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13949): { /* je 0x139dd */ tick(s,UINT32_C(0x13949),6); if((s->flags&ZF)){s->ip=UINT32_C(0x139dd);return;} }
case UINT32_C(0x1394f): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x1394f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13952): { /* je 0x139dd */ tick(s,UINT32_C(0x13952),6); if((s->flags&ZF)){s->ip=UINT32_C(0x139dd);return;} }
case UINT32_C(0x13958): { /* cmp dword ptr [ecx + 0xc], -1 */ tick(s,UINT32_C(0x13958),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1395c): { /* jne 0x13a3e */ tick(s,UINT32_C(0x1395c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13a3e);return;} }
case UINT32_C(0x13962): { /* cmp esi, 0xb4 */ tick(s,UINT32_C(0x13962),6); uint32_t a=s->r[6],b=UINT32_C(0xb4),v=alu(s,2,a,b,32); }
case UINT32_C(0x13968): { /* jne 0x139b9 */ tick(s,UINT32_C(0x13968),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x139b9);return;} }
case UINT32_C(0x1396a): { /* mov ecx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x1396a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x13970): { /* push ecx */ tick(s,UINT32_C(0x13970),1); push(s,s->r[1],32); }
case UINT32_C(0x13971): { /* push edx */ tick(s,UINT32_C(0x13971),1); push(s,s->r[2],32); }
case UINT32_C(0x13972): { /* mov esi, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x13972),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x13978): { /* push esi */ tick(s,UINT32_C(0x13978),1); push(s,s->r[6],32); }
case UINT32_C(0x13979): { /* push 0x66a4d */ tick(s,UINT32_C(0x13979),5); push(s,UINT32_C(0x66a4d),32); }
case UINT32_C(0x1397e): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1397e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13984): { /* push edi */ tick(s,UINT32_C(0x13984),1); push(s,s->r[7],32); }
case UINT32_C(0x13985): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13985),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1398a),32);s->ip=target;return; }
case UINT32_C(0x1398a): { /* add esp, 0x14 */ tick(s,UINT32_C(0x1398a),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1398d): { /* call 0x18754 */ tick(s,UINT32_C(0x1398d),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x13992),32);s->ip=target;return; }
case UINT32_C(0x13992): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x13992),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x13997): { /* push eax */ tick(s,UINT32_C(0x13997),1); push(s,s->r[0],32); }
case UINT32_C(0x13998): { /* push edx */ tick(s,UINT32_C(0x13998),1); push(s,s->r[2],32); }
case UINT32_C(0x13999): { /* mov edx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x13999),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x1399f): { /* push edx */ tick(s,UINT32_C(0x1399f),1); push(s,s->r[2],32); }
case UINT32_C(0x139a0): { /* push 0x60350 */ tick(s,UINT32_C(0x139a0),5); push(s,UINT32_C(0x60350),32); }
case UINT32_C(0x139a5): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x139a5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x139ab): { /* push ebx */ tick(s,UINT32_C(0x139ab),1); push(s,s->r[3],32); }
case UINT32_C(0x139ac): { /* call 0x53ae0 */ tick(s,UINT32_C(0x139ac),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x139b1),32);s->ip=target;return; }
case UINT32_C(0x139b1): { /* add esp, 0x14 */ tick(s,UINT32_C(0x139b1),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x139b4): { /* pop ebp */ tick(s,UINT32_C(0x139b4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x139b5): { /* pop edi */ tick(s,UINT32_C(0x139b5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x139b6): { /* pop esi */ tick(s,UINT32_C(0x139b6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x139b7): { /* pop ecx */ tick(s,UINT32_C(0x139b7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x139b8): { /* ret  */ tick(s,UINT32_C(0x139b8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x139b9): { /* sub ecx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x139b9),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x139bf): { /* push edx */ tick(s,UINT32_C(0x139bf),1); push(s,s->r[2],32); }
case UINT32_C(0x139c0): { /* shr ecx, 4 */ tick(s,UINT32_C(0x139c0),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x139c3): { /* push ecx */ tick(s,UINT32_C(0x139c3),1); push(s,s->r[1],32); }
case UINT32_C(0x139c4): { /* push 0x66aff */ tick(s,UINT32_C(0x139c4),5); push(s,UINT32_C(0x66aff),32); }
case UINT32_C(0x139c9): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x139c9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x139cf): { /* push edi */ tick(s,UINT32_C(0x139cf),1); push(s,s->r[7],32); }
case UINT32_C(0x139d0): { /* call 0x53ae0 */ tick(s,UINT32_C(0x139d0),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x139d5),32);s->ip=target;return; }
case UINT32_C(0x139d5): { /* add esp, 0x10 */ tick(s,UINT32_C(0x139d5),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x139d8): { /* pop ebp */ tick(s,UINT32_C(0x139d8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x139d9): { /* pop edi */ tick(s,UINT32_C(0x139d9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x139da): { /* pop esi */ tick(s,UINT32_C(0x139da),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x139db): { /* pop ecx */ tick(s,UINT32_C(0x139db),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x139dc): { /* ret  */ tick(s,UINT32_C(0x139dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x139dd): { /* test byte ptr [ecx + 8], 0x80 */ tick(s,UINT32_C(0x139dd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x139e1): { /* je 0x139fa */ tick(s,UINT32_C(0x139e1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x139fa);return;} }
case UINT32_C(0x139e3): { /* mov edx, dword ptr [ecx + 6] */ tick(s,UINT32_C(0x139e3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[1])),32)); }
case UINT32_C(0x139e6): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x139e6),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x139e9): { /* sar edx, 8 */ tick(s,UINT32_C(0x139e9),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x8),32);s->r[2]=(v); }
case UINT32_C(0x139ec): { /* push edx */ tick(s,UINT32_C(0x139ec),1); push(s,s->r[2],32); }
case UINT32_C(0x139ed): { /* push 0x66b0e */ tick(s,UINT32_C(0x139ed),5); push(s,UINT32_C(0x66b0e),32); }
case UINT32_C(0x139f2): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x139f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x139f7): { /* push eax */ tick(s,UINT32_C(0x139f7),1); push(s,s->r[0],32); }
case UINT32_C(0x139f8): { /* jmp 0x13a36 */ tick(s,UINT32_C(0x139f8),2); s->ip=UINT32_C(0x13a36);return; }
case UINT32_C(0x139fa): { /* cmp dword ptr [ecx + 0xc], -1 */ tick(s,UINT32_C(0x139fa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x139fe): { /* jne 0x13a3e */ tick(s,UINT32_C(0x139fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13a3e);return;} }
case UINT32_C(0x13a00): { /* sub ecx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x13a00),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32),v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x13a06): { /* shr ecx, 4 */ tick(s,UINT32_C(0x13a06),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x4),32);s->r[1]=(v); }
case UINT32_C(0x13a09): { /* push ecx */ tick(s,UINT32_C(0x13a09),1); push(s,s->r[1],32); }
case UINT32_C(0x13a0a): { /* push 0x66b08 */ tick(s,UINT32_C(0x13a0a),5); push(s,UINT32_C(0x66b08),32); }
case UINT32_C(0x13a0f): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13a0f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13a15): { /* push ecx */ tick(s,UINT32_C(0x13a15),1); push(s,s->r[1],32); }
case UINT32_C(0x13a16): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13a16),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13a1b),32);s->ip=target;return; }
case UINT32_C(0x13a1b): { /* add esp, 0xc */ tick(s,UINT32_C(0x13a1b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13a1e): { /* pop ebp */ tick(s,UINT32_C(0x13a1e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13a1f): { /* pop edi */ tick(s,UINT32_C(0x13a1f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13a20): { /* pop esi */ tick(s,UINT32_C(0x13a20),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13a21): { /* pop ecx */ tick(s,UINT32_C(0x13a21),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13a22): { /* ret  */ tick(s,UINT32_C(0x13a22),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13a23): { /* mov esi, dword ptr [0x69918] */ tick(s,UINT32_C(0x13a23),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69918))),32)); }
case UINT32_C(0x13a29): { /* push esi */ tick(s,UINT32_C(0x13a29),1); push(s,s->r[6],32); }
case UINT32_C(0x13a2a): { /* push 0x66af7 */ tick(s,UINT32_C(0x13a2a),5); push(s,UINT32_C(0x66af7),32); }
case UINT32_C(0x13a2f): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13a2f),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13a35): { /* push edi */ tick(s,UINT32_C(0x13a35),1); push(s,s->r[7],32); }
case UINT32_C(0x13a36): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13a36),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13a3b),32);s->ip=target;return; }
case UINT32_C(0x13a3b): { /* add esp, 0xc */ tick(s,UINT32_C(0x13a3b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13a3e): { /* pop ebp */ tick(s,UINT32_C(0x13a3e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13a3f): { /* pop edi */ tick(s,UINT32_C(0x13a3f),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13a40): { /* pop esi */ tick(s,UINT32_C(0x13a40),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13a41): { /* pop ecx */ tick(s,UINT32_C(0x13a41),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13a42): { /* ret  */ tick(s,UINT32_C(0x13a42),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13a44): { /* push ebx */ tick(s,UINT32_C(0x13a44),1); push(s,s->r[3],32); }
case UINT32_C(0x13a45): { /* push ecx */ tick(s,UINT32_C(0x13a45),1); push(s,s->r[1],32); }
case UINT32_C(0x13a46): { /* push esi */ tick(s,UINT32_C(0x13a46),1); push(s,s->r[6],32); }
case UINT32_C(0x13a47): { /* push edi */ tick(s,UINT32_C(0x13a47),1); push(s,s->r[7],32); }
case UINT32_C(0x13a48): { /* push ebp */ tick(s,UINT32_C(0x13a48),1); push(s,s->r[5],32); }
case UINT32_C(0x13a49): { /* mov ebp, esp */ tick(s,UINT32_C(0x13a49),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x13a4b): { /* sub esp, 4 */ tick(s,UINT32_C(0x13a4b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13a4e): { /* mov ecx, eax */ tick(s,UINT32_C(0x13a4e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x13a50): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x13a50),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x13a53): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x13a53),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13a5a): { /* jne 0x13a65 */ tick(s,UINT32_C(0x13a5a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13a65);return;} }
case UINT32_C(0x13a5c): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x13a5c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13a63): { /* je 0x13a72 */ tick(s,UINT32_C(0x13a63),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13a72);return;} }
case UINT32_C(0x13a65): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x13a65),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13a6c): { /* jne 0x13cc8 */ tick(s,UINT32_C(0x13a6c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13cc8);return;} }
case UINT32_C(0x13a72): { /* mov edx, dword ptr [0x69890] */ tick(s,UINT32_C(0x13a72),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x13a78): { /* test edx, edx */ tick(s,UINT32_C(0x13a78),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x13a7a): { /* je 0x13acc */ tick(s,UINT32_C(0x13a7a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13acc);return;} }
case UINT32_C(0x13a7c): { /* cmp byte ptr [0x6996e], 0 */ tick(s,UINT32_C(0x13a7c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13a83): { /* je 0x13acc */ tick(s,UINT32_C(0x13a83),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13acc);return;} }
case UINT32_C(0x13a85): { /* cmp byte ptr [0x6a54f], 0 */ tick(s,UINT32_C(0x13a85),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13a8c): { /* je 0x13acc */ tick(s,UINT32_C(0x13a8c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13acc);return;} }
case UINT32_C(0x13a8e): { /* mov eax, edx */ tick(s,UINT32_C(0x13a8e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x13a90): { /* xor edx, edx */ tick(s,UINT32_C(0x13a90),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13a92): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x13a92),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x13a98): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x13a98),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13a9b): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x13a9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13a9e): { /* and eax, 0xffff */ tick(s,UINT32_C(0x13a9e),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13aa3): { /* mov edx, dword ptr [ebx + edx*4] */ tick(s,UINT32_C(0x13aa3),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[2] * 4u))),32)); }
case UINT32_C(0x13aa6): { /* add edx, eax */ tick(s,UINT32_C(0x13aa6),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13aa8): { /* je 0x13acc */ tick(s,UINT32_C(0x13aa8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13acc);return;} }
case UINT32_C(0x13aaa): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x13aaa),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13aad): { /* je 0x13acc */ tick(s,UINT32_C(0x13aad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13acc);return;} }
case UINT32_C(0x13aaf): { /* mov eax, 0x60370 */ tick(s,UINT32_C(0x13aaf),5); s->r[0]=(UINT32_C(0x60370)); }
case UINT32_C(0x13ab4): { /* mov ebx, 5 */ tick(s,UINT32_C(0x13ab4),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x13ab9): { /* call 0x53bd6 */ tick(s,UINT32_C(0x13ab9),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x13abe),32);s->ip=target;return; }
case UINT32_C(0x13abe): { /* test eax, eax */ tick(s,UINT32_C(0x13abe),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x13ac0): { /* jne 0x13acc */ tick(s,UINT32_C(0x13ac0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13acc);return;} }
case UINT32_C(0x13ac2): { /* mov dword ptr [0x69894], 0xa */ tick(s,UINT32_C(0x13ac2),10); wr(s,(sb(s,3)+(UINT32_C(0x69894))),UINT32_C(0xa),32); }
case UINT32_C(0x13acc): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x13acc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x13ad1): { /* mov ebx, 1 */ tick(s,UINT32_C(0x13ad1),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x13ad6): { /* call 0x14418 */ tick(s,UINT32_C(0x13ad6),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x13adb),32);s->ip=target;return; }
case UINT32_C(0x13adb): { /* mov edx, dword ptr [0x6988c] */ tick(s,UINT32_C(0x13adb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32)); }
case UINT32_C(0x13ae1): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x13ae1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x13ae6): { /* call 0x13888 */ tick(s,UINT32_C(0x13ae6),5); uint32_t target=UINT32_C(0x13888);push(s,UINT32_C(0x13aeb),32);s->ip=target;return; }
case UINT32_C(0x13aeb): { /* push 0x60378 */ tick(s,UINT32_C(0x13aeb),5); push(s,UINT32_C(0x60378),32); }
case UINT32_C(0x13af0): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13af0),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13af6): { /* push esi */ tick(s,UINT32_C(0x13af6),1); push(s,s->r[6],32); }
case UINT32_C(0x13af7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13af7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13af9): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13af9),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13afe),32);s->ip=target;return; }
case UINT32_C(0x13afe): { /* add esp, 8 */ tick(s,UINT32_C(0x13afe),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13b01): { /* xor esi, esi */ tick(s,UINT32_C(0x13b01),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x13b03): { /* jmp 0x13ca0 */ tick(s,UINT32_C(0x13b03),5); s->ip=UINT32_C(0x13ca0);return; }
case UINT32_C(0x13b08): { /* cmp ebx, 0x3c */ tick(s,UINT32_C(0x13b08),3); uint32_t a=s->r[3],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x13b0b): { /* jl 0x13b8c */ tick(s,UINT32_C(0x13b0b),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x13b8c);return;} }
case UINT32_C(0x13b11): { /* test esi, esi */ tick(s,UINT32_C(0x13b11),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x13b13): { /* je 0x13b6a */ tick(s,UINT32_C(0x13b13),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13b6a);return;} }
case UINT32_C(0x13b15): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13b15),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13b1b): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x13b1b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x13b1f): { /* jne 0x13b2c */ tick(s,UINT32_C(0x13b1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13b2c);return;} }
case UINT32_C(0x13b21): { /* mov ebx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x13b21),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x13b24): { /* sub ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x13b24),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13b27): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x13b27),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x13b2a): { /* ja 0x13b3e */ tick(s,UINT32_C(0x13b2a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x13b3e);return;} }
case UINT32_C(0x13b2c): { /* mov eax, 0x27 */ tick(s,UINT32_C(0x13b2c),5); s->r[0]=(UINT32_C(0x27)); }
case UINT32_C(0x13b31): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13b31),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13b37): { /* call 0x53b02 */ tick(s,UINT32_C(0x13b37),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x13b3c),32);s->ip=target;return; }
case UINT32_C(0x13b3c): { /* jmp 0x13b6a */ tick(s,UINT32_C(0x13b3c),2); s->ip=UINT32_C(0x13b6a);return; }
case UINT32_C(0x13b3e): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x13b3e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13b40): { /* mov byte ptr [eax], 0x27 */ tick(s,UINT32_C(0x13b40),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x27),8); }
case UINT32_C(0x13b43): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x13b43),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13b45): { /* cmp al, 0xa */ tick(s,UINT32_C(0x13b45),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x13b47): { /* jne 0x13b55 */ tick(s,UINT32_C(0x13b47),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13b55);return;} }
case UINT32_C(0x13b49): { /* mov eax, 0xa */ tick(s,UINT32_C(0x13b49),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x13b4e): { /* call 0x53b02 */ tick(s,UINT32_C(0x13b4e),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x13b53),32);s->ip=target;return; }
case UINT32_C(0x13b53): { /* jmp 0x13b6a */ tick(s,UINT32_C(0x13b53),2); s->ip=UINT32_C(0x13b6a);return; }
case UINT32_C(0x13b55): { /* mov bl, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x13b55),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13b58): { /* or bl, 0x10 */ tick(s,UINT32_C(0x13b58),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13b5b): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x13b5b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x13b5e): { /* mov byte ptr [edx + 0xd], bl */ tick(s,UINT32_C(0x13b5e),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13b61): { /* inc eax */ tick(s,UINT32_C(0x13b61),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x13b62): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x13b62),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13b64): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x13b64),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x13b67): { /* inc ebx */ tick(s,UINT32_C(0x13b67),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x13b68): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x13b68),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x13b6a): { /* call 0x113dc */ tick(s,UINT32_C(0x13b6a),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x13b6f),32);s->ip=target;return; }
case UINT32_C(0x13b6f): { /* call 0x18754 */ tick(s,UINT32_C(0x13b6f),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x13b74),32);s->ip=target;return; }
case UINT32_C(0x13b74): { /* push 0x60380 */ tick(s,UINT32_C(0x13b74),5); push(s,UINT32_C(0x60380),32); }
case UINT32_C(0x13b79): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13b79),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13b7f): { /* push esi */ tick(s,UINT32_C(0x13b7f),1); push(s,s->r[6],32); }
case UINT32_C(0x13b80): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13b80),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13b82): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13b82),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13b87),32);s->ip=target;return; }
case UINT32_C(0x13b87): { /* add esp, 8 */ tick(s,UINT32_C(0x13b87),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13b8a): { /* xor esi, esi */ tick(s,UINT32_C(0x13b8a),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x13b8c): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x13b8c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13b8e): { /* test al, 0x80 */ tick(s,UINT32_C(0x13b8e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x13b90): { /* jne 0x13c48 */ tick(s,UINT32_C(0x13b90),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13c48);return;} }
case UINT32_C(0x13b96): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x13b96),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x13b98): { /* jl 0x13c48 */ tick(s,UINT32_C(0x13b98),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x13c48);return;} }
case UINT32_C(0x13b9e): { /* test esi, esi */ tick(s,UINT32_C(0x13b9e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x13ba0): { /* jne 0x13bd6 */ tick(s,UINT32_C(0x13ba0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13bd6);return;} }
case UINT32_C(0x13ba2): { /* test ebx, ebx */ tick(s,UINT32_C(0x13ba2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x13ba4): { /* jle 0x13bbc */ tick(s,UINT32_C(0x13ba4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x13bbc);return;} }
case UINT32_C(0x13ba6): { /* push 0x60120 */ tick(s,UINT32_C(0x13ba6),5); push(s,UINT32_C(0x60120),32); }
case UINT32_C(0x13bab): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13bab),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13bb1): { /* push edi */ tick(s,UINT32_C(0x13bb1),1); push(s,s->r[7],32); }
case UINT32_C(0x13bb2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13bb2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13bb7),32);s->ip=target;return; }
case UINT32_C(0x13bb7): { /* add esp, 8 */ tick(s,UINT32_C(0x13bb7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13bba): { /* add ebx, eax */ tick(s,UINT32_C(0x13bba),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13bbc): { /* push 0x60388 */ tick(s,UINT32_C(0x13bbc),5); push(s,UINT32_C(0x60388),32); }
case UINT32_C(0x13bc1): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13bc1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13bc6): { /* push eax */ tick(s,UINT32_C(0x13bc6),1); push(s,s->r[0],32); }
case UINT32_C(0x13bc7): { /* mov esi, 1 */ tick(s,UINT32_C(0x13bc7),5); s->r[6]=(UINT32_C(0x1)); }
case UINT32_C(0x13bcc): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13bcc),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13bd1),32);s->ip=target;return; }
case UINT32_C(0x13bd1): { /* add esp, 8 */ tick(s,UINT32_C(0x13bd1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13bd4): { /* add ebx, eax */ tick(s,UINT32_C(0x13bd4),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13bd6): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13bd6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13bdc): { /* test byte ptr [edx + 0xd], 4 */ tick(s,UINT32_C(0x13bdc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x13be0): { /* jne 0x13bed */ tick(s,UINT32_C(0x13be0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13bed);return;} }
case UINT32_C(0x13be2): { /* mov eax, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x13be2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x13be5): { /* sub eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x13be5),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13be8): { /* cmp eax, 1 */ tick(s,UINT32_C(0x13be8),3); uint32_t a=s->r[0],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x13beb): { /* ja 0x13c00 */ tick(s,UINT32_C(0x13beb),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x13c00);return;} }
case UINT32_C(0x13bed): { /* mov eax, dword ptr [ecx - 3] */ tick(s,UINT32_C(0x13bed),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[1])),32)); }
case UINT32_C(0x13bf0): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13bf0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13bf6): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x13bf6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x13bf9): { /* call 0x53b02 */ tick(s,UINT32_C(0x13bf9),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x13bfe),32);s->ip=target;return; }
case UINT32_C(0x13bfe): { /* jmp 0x13c2b */ tick(s,UINT32_C(0x13bfe),2); s->ip=UINT32_C(0x13c2b);return; }
case UINT32_C(0x13c00): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x13c00),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13c02): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x13c02),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13c04): { /* mov byte ptr [edi], al */ tick(s,UINT32_C(0x13c04),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13c06): { /* cmp al, 0xa */ tick(s,UINT32_C(0x13c06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x13c08): { /* jne 0x13c16 */ tick(s,UINT32_C(0x13c08),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13c16);return;} }
case UINT32_C(0x13c0a): { /* mov eax, 0xa */ tick(s,UINT32_C(0x13c0a),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x13c0f): { /* call 0x53b02 */ tick(s,UINT32_C(0x13c0f),5); uint32_t target=UINT32_C(0x53b02);push(s,UINT32_C(0x13c14),32);s->ip=target;return; }
case UINT32_C(0x13c14): { /* jmp 0x13c2b */ tick(s,UINT32_C(0x13c14),2); s->ip=UINT32_C(0x13c2b);return; }
case UINT32_C(0x13c16): { /* mov ah, byte ptr [edx + 0xd] */ tick(s,UINT32_C(0x13c16),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13c19): { /* or ah, 0x10 */ tick(s,UINT32_C(0x13c19),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x13c1c): { /* mov edi, dword ptr [edx] */ tick(s,UINT32_C(0x13c1c),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x13c1e): { /* mov byte ptr [edx + 0xd], ah */ tick(s,UINT32_C(0x13c1e),3); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[2])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x13c21): { /* inc edi */ tick(s,UINT32_C(0x13c21),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x13c22): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x13c22),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x13c25): { /* mov dword ptr [edx], edi */ tick(s,UINT32_C(0x13c25),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[7],32); }
case UINT32_C(0x13c27): { /* inc eax */ tick(s,UINT32_C(0x13c27),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x13c28): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x13c28),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x13c2b): { /* mov dl, byte ptr [ecx] */ tick(s,UINT32_C(0x13c2b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13c2d): { /* inc ebx */ tick(s,UINT32_C(0x13c2d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x13c2e): { /* cmp dl, 0x27 */ tick(s,UINT32_C(0x13c2e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x13c31): { /* jne 0x13c9f */ tick(s,UINT32_C(0x13c31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13c9f);return;} }
case UINT32_C(0x13c33): { /* push 0x60388 */ tick(s,UINT32_C(0x13c33),5); push(s,UINT32_C(0x60388),32); }
case UINT32_C(0x13c38): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13c38),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13c3d): { /* push eax */ tick(s,UINT32_C(0x13c3d),1); push(s,s->r[0],32); }
case UINT32_C(0x13c3e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13c3e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13c43),32);s->ip=target;return; }
case UINT32_C(0x13c43): { /* add esp, 8 */ tick(s,UINT32_C(0x13c43),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c46): { /* jmp 0x13c9d */ tick(s,UINT32_C(0x13c46),2); s->ip=UINT32_C(0x13c9d);return; }
case UINT32_C(0x13c48): { /* test esi, esi */ tick(s,UINT32_C(0x13c48),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x13c4a): { /* je 0x13c64 */ tick(s,UINT32_C(0x13c4a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13c64);return;} }
case UINT32_C(0x13c4c): { /* push 0x60388 */ tick(s,UINT32_C(0x13c4c),5); push(s,UINT32_C(0x60388),32); }
case UINT32_C(0x13c51): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13c51),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13c57): { /* push edx */ tick(s,UINT32_C(0x13c57),1); push(s,s->r[2],32); }
case UINT32_C(0x13c58): { /* xor esi, esi */ tick(s,UINT32_C(0x13c58),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x13c5a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13c5a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13c5f),32);s->ip=target;return; }
case UINT32_C(0x13c5f): { /* add esp, 8 */ tick(s,UINT32_C(0x13c5f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c62): { /* add ebx, eax */ tick(s,UINT32_C(0x13c62),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13c64): { /* test ebx, ebx */ tick(s,UINT32_C(0x13c64),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x13c66): { /* jle 0x13c7e */ tick(s,UINT32_C(0x13c66),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x13c7e);return;} }
case UINT32_C(0x13c68): { /* push 0x60120 */ tick(s,UINT32_C(0x13c68),5); push(s,UINT32_C(0x60120),32); }
case UINT32_C(0x13c6d): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13c6d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13c73): { /* push edi */ tick(s,UINT32_C(0x13c73),1); push(s,s->r[7],32); }
case UINT32_C(0x13c74): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13c74),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13c79),32);s->ip=target;return; }
case UINT32_C(0x13c79): { /* add esp, 8 */ tick(s,UINT32_C(0x13c79),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c7c): { /* add ebx, eax */ tick(s,UINT32_C(0x13c7c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13c7e): { /* mov eax, dword ptr [ecx - 3] */ tick(s,UINT32_C(0x13c7e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[1])),32)); }
case UINT32_C(0x13c81): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x13c81),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x13c84): { /* and eax, 0xff */ tick(s,UINT32_C(0x13c84),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13c89): { /* push eax */ tick(s,UINT32_C(0x13c89),1); push(s,s->r[0],32); }
case UINT32_C(0x13c8a): { /* push 0x6038c */ tick(s,UINT32_C(0x13c8a),5); push(s,UINT32_C(0x6038c),32); }
case UINT32_C(0x13c8f): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13c8f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13c94): { /* push eax */ tick(s,UINT32_C(0x13c94),1); push(s,s->r[0],32); }
case UINT32_C(0x13c95): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13c95),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13c9a),32);s->ip=target;return; }
case UINT32_C(0x13c9a): { /* add esp, 0xc */ tick(s,UINT32_C(0x13c9a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13c9d): { /* add ebx, eax */ tick(s,UINT32_C(0x13c9d),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13c9f): { /* inc ecx */ tick(s,UINT32_C(0x13c9f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x13ca0): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x13ca0),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x13ca3): { /* dec edx */ tick(s,UINT32_C(0x13ca3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x13ca4): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x13ca4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x13ca7): { /* test edx, edx */ tick(s,UINT32_C(0x13ca7),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x13ca9): { /* jge 0x13b08 */ tick(s,UINT32_C(0x13ca9),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x13b08);return;} }
case UINT32_C(0x13caf): { /* mov eax, 0x60390 */ tick(s,UINT32_C(0x13caf),5); s->r[0]=(UINT32_C(0x60390)); }
case UINT32_C(0x13cb4): { /* test esi, esi */ tick(s,UINT32_C(0x13cb4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x13cb6): { /* jne 0x13cb9 */ tick(s,UINT32_C(0x13cb6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13cb9);return;} }
case UINT32_C(0x13cb8): { /* inc eax */ tick(s,UINT32_C(0x13cb8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x13cb9): { /* push eax */ tick(s,UINT32_C(0x13cb9),1); push(s,s->r[0],32); }
case UINT32_C(0x13cba): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13cba),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13cbf): { /* push eax */ tick(s,UINT32_C(0x13cbf),1); push(s,s->r[0],32); }
case UINT32_C(0x13cc0): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13cc0),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13cc5),32);s->ip=target;return; }
case UINT32_C(0x13cc5): { /* add esp, 8 */ tick(s,UINT32_C(0x13cc5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13cc8): { /* mov esp, ebp */ tick(s,UINT32_C(0x13cc8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x13cca): { /* pop ebp */ tick(s,UINT32_C(0x13cca),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13ccb): { /* pop edi */ tick(s,UINT32_C(0x13ccb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13ccc): { /* pop esi */ tick(s,UINT32_C(0x13ccc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13ccd): { /* pop ecx */ tick(s,UINT32_C(0x13ccd),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13cce): { /* pop ebx */ tick(s,UINT32_C(0x13cce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13ccf): { /* ret  */ tick(s,UINT32_C(0x13ccf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13cd0): { /* push ebx */ tick(s,UINT32_C(0x13cd0),1); push(s,s->r[3],32); }
case UINT32_C(0x13cd1): { /* push ecx */ tick(s,UINT32_C(0x13cd1),1); push(s,s->r[1],32); }
case UINT32_C(0x13cd2): { /* push esi */ tick(s,UINT32_C(0x13cd2),1); push(s,s->r[6],32); }
case UINT32_C(0x13cd3): { /* push edi */ tick(s,UINT32_C(0x13cd3),1); push(s,s->r[7],32); }
case UINT32_C(0x13cd4): { /* push ebp */ tick(s,UINT32_C(0x13cd4),1); push(s,s->r[5],32); }
case UINT32_C(0x13cd5): { /* mov ebp, esp */ tick(s,UINT32_C(0x13cd5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x13cd7): { /* mov esi, eax */ tick(s,UINT32_C(0x13cd7),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x13cd9): { /* mov ecx, edx */ tick(s,UINT32_C(0x13cd9),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x13cdb): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x13cdb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13ce2): { /* jne 0x13ced */ tick(s,UINT32_C(0x13ce2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13ced);return;} }
case UINT32_C(0x13ce4): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x13ce4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13ceb): { /* je 0x13cfa */ tick(s,UINT32_C(0x13ceb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13cfa);return;} }
case UINT32_C(0x13ced): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x13ced),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13cf4): { /* jne 0x13e0d */ tick(s,UINT32_C(0x13cf4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13e0d);return;} }
case UINT32_C(0x13cfa): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x13cfa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x13cff): { /* call 0x14418 */ tick(s,UINT32_C(0x13cff),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x13d04),32);s->ip=target;return; }
case UINT32_C(0x13d04): { /* mov edx, dword ptr [0x69890] */ tick(s,UINT32_C(0x13d04),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x13d0a): { /* test edx, edx */ tick(s,UINT32_C(0x13d0a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x13d0c): { /* je 0x13d25 */ tick(s,UINT32_C(0x13d0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d25);return;} }
case UINT32_C(0x13d0e): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x13d0e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x13d11): { /* mov eax, edx */ tick(s,UINT32_C(0x13d11),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x13d13): { /* cmp ebx, -1 */ tick(s,UINT32_C(0x13d13),3); uint32_t a=s->r[3],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x13d16): { /* jne 0x13d25 */ tick(s,UINT32_C(0x13d16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13d25);return;} }
case UINT32_C(0x13d18): { /* mov edx, dword ptr [0x6988c] */ tick(s,UINT32_C(0x13d18),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32)); }
case UINT32_C(0x13d1e): { /* mov ebx, ecx */ tick(s,UINT32_C(0x13d1e),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x13d20): { /* call 0x13888 */ tick(s,UINT32_C(0x13d20),5); uint32_t target=UINT32_C(0x13888);push(s,UINT32_C(0x13d25),32);s->ip=target;return; }
case UINT32_C(0x13d25): { /* test esi, esi */ tick(s,UINT32_C(0x13d25),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x13d27): { /* je 0x13df3 */ tick(s,UINT32_C(0x13d27),6); if((s->flags&ZF)){s->ip=UINT32_C(0x13df3);return;} }
case UINT32_C(0x13d2d): { /* mov edi, dword ptr [0x69890] */ tick(s,UINT32_C(0x13d2d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x13d33): { /* test edi, edi */ tick(s,UINT32_C(0x13d33),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x13d35): { /* je 0x13d8c */ tick(s,UINT32_C(0x13d35),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d8c);return;} }
case UINT32_C(0x13d37): { /* cmp byte ptr [0x6996e], 0 */ tick(s,UINT32_C(0x13d37),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d3e): { /* je 0x13d8c */ tick(s,UINT32_C(0x13d3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d8c);return;} }
case UINT32_C(0x13d40): { /* cmp byte ptr [0x6a54f], 0 */ tick(s,UINT32_C(0x13d40),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d47): { /* je 0x13d8c */ tick(s,UINT32_C(0x13d47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d8c);return;} }
case UINT32_C(0x13d49): { /* xor edx, edx */ tick(s,UINT32_C(0x13d49),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13d4b): { /* mov dl, byte ptr [edi + 2] */ tick(s,UINT32_C(0x13d4b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[7])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13d4e): { /* mov ax, word ptr [edi] */ tick(s,UINT32_C(0x13d4e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13d51): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x13d51),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x13d58): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x13d58),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x13d5e): { /* and eax, 0xffff */ tick(s,UINT32_C(0x13d5e),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13d63): { /* mov edx, dword ptr [edx + ebx] */ tick(s,UINT32_C(0x13d63),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 1u))),32)); }
case UINT32_C(0x13d66): { /* add edx, eax */ tick(s,UINT32_C(0x13d66),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x13d68): { /* je 0x13d8c */ tick(s,UINT32_C(0x13d68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d8c);return;} }
case UINT32_C(0x13d6a): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x13d6a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13d6d): { /* je 0x13d8c */ tick(s,UINT32_C(0x13d6d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13d8c);return;} }
case UINT32_C(0x13d6f): { /* mov eax, 0x60370 */ tick(s,UINT32_C(0x13d6f),5); s->r[0]=(UINT32_C(0x60370)); }
case UINT32_C(0x13d74): { /* mov ebx, 5 */ tick(s,UINT32_C(0x13d74),5); s->r[3]=(UINT32_C(0x5)); }
case UINT32_C(0x13d79): { /* call 0x53bd6 */ tick(s,UINT32_C(0x13d79),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x13d7e),32);s->ip=target;return; }
case UINT32_C(0x13d7e): { /* test eax, eax */ tick(s,UINT32_C(0x13d7e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x13d80): { /* jne 0x13d8c */ tick(s,UINT32_C(0x13d80),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13d8c);return;} }
case UINT32_C(0x13d82): { /* mov dword ptr [0x69894], 0xa */ tick(s,UINT32_C(0x13d82),10); wr(s,(sb(s,3)+(UINT32_C(0x69894))),UINT32_C(0xa),32); }
case UINT32_C(0x13d8c): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x13d8c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x13d91): { /* test byte ptr [eax*4 + 0x69910], 1 */ tick(s,UINT32_C(0x13d91),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x13d99): { /* je 0x13da7 */ tick(s,UINT32_C(0x13d99),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13da7);return;} }
case UINT32_C(0x13d9b): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x13d9b),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x13d9e): { /* je 0x13da7 */ tick(s,UINT32_C(0x13d9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13da7);return;} }
case UINT32_C(0x13da0): { /* mov eax, 2 */ tick(s,UINT32_C(0x13da0),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x13da5): { /* jmp 0x13dac */ tick(s,UINT32_C(0x13da5),2); s->ip=UINT32_C(0x13dac);return; }
case UINT32_C(0x13da7): { /* mov eax, 1 */ tick(s,UINT32_C(0x13da7),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x13dac): { /* mov dl, al */ tick(s,UINT32_C(0x13dac),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13dae): { /* cmp al, 2 */ tick(s,UINT32_C(0x13dae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x13db0): { /* jne 0x13db9 */ tick(s,UINT32_C(0x13db0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13db9);return;} }
case UINT32_C(0x13db2): { /* mov eax, 0x42 */ tick(s,UINT32_C(0x13db2),5); s->r[0]=(UINT32_C(0x42)); }
case UINT32_C(0x13db7): { /* jmp 0x13dc6 */ tick(s,UINT32_C(0x13db7),2); s->ip=UINT32_C(0x13dc6);return; }
case UINT32_C(0x13db9): { /* mov eax, ecx */ tick(s,UINT32_C(0x13db9),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x13dbb): { /* call 0x12e4c */ tick(s,UINT32_C(0x13dbb),5); uint32_t target=UINT32_C(0x12e4c);push(s,UINT32_C(0x13dc0),32);s->ip=target;return; }
case UINT32_C(0x13dc0): { /* mov eax, dword ptr [eax - 3] */ tick(s,UINT32_C(0x13dc0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[0])),32)); }
case UINT32_C(0x13dc3): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x13dc3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x13dc6): { /* push eax */ tick(s,UINT32_C(0x13dc6),1); push(s,s->r[0],32); }
case UINT32_C(0x13dc7): { /* push 0x60394 */ tick(s,UINT32_C(0x13dc7),5); push(s,UINT32_C(0x60394),32); }
case UINT32_C(0x13dcc): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13dcc),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13dd2): { /* push ebx */ tick(s,UINT32_C(0x13dd2),1); push(s,s->r[3],32); }
case UINT32_C(0x13dd3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13dd3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13dd8),32);s->ip=target;return; }
case UINT32_C(0x13dd8): { /* add esp, 0xc */ tick(s,UINT32_C(0x13dd8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13ddb): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13ddb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13ddd): { /* mov eax, esi */ tick(s,UINT32_C(0x13ddd),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x13ddf): { /* mov bl, dl */ tick(s,UINT32_C(0x13ddf),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13de1): { /* mov edx, ecx */ tick(s,UINT32_C(0x13de1),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x13de3): { /* call 0x13730 */ tick(s,UINT32_C(0x13de3),5); uint32_t target=UINT32_C(0x13730);push(s,UINT32_C(0x13de8),32);s->ip=target;return; }
case UINT32_C(0x13de8): { /* call 0x113dc */ tick(s,UINT32_C(0x13de8),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x13ded),32);s->ip=target;return; }
case UINT32_C(0x13ded): { /* pop ebp */ tick(s,UINT32_C(0x13ded),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13dee): { /* pop edi */ tick(s,UINT32_C(0x13dee),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13def): { /* pop esi */ tick(s,UINT32_C(0x13def),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13df0): { /* pop ecx */ tick(s,UINT32_C(0x13df0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13df1): { /* pop ebx */ tick(s,UINT32_C(0x13df1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13df2): { /* ret  */ tick(s,UINT32_C(0x13df2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13df3): { /* call 0x18754 */ tick(s,UINT32_C(0x13df3),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x13df8),32);s->ip=target;return; }
case UINT32_C(0x13df8): { /* push ecx */ tick(s,UINT32_C(0x13df8),1); push(s,s->r[1],32); }
case UINT32_C(0x13df9): { /* push 0x66a74 */ tick(s,UINT32_C(0x13df9),5); push(s,UINT32_C(0x66a74),32); }
case UINT32_C(0x13dfe): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13dfe),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13e04): { /* push ecx */ tick(s,UINT32_C(0x13e04),1); push(s,s->r[1],32); }
case UINT32_C(0x13e05): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13e05),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13e0a),32);s->ip=target;return; }
case UINT32_C(0x13e0a): { /* add esp, 0xc */ tick(s,UINT32_C(0x13e0a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e0d): { /* pop ebp */ tick(s,UINT32_C(0x13e0d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13e0e): { /* pop edi */ tick(s,UINT32_C(0x13e0e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13e0f): { /* pop esi */ tick(s,UINT32_C(0x13e0f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13e10): { /* pop ecx */ tick(s,UINT32_C(0x13e10),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13e11): { /* pop ebx */ tick(s,UINT32_C(0x13e11),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13e12): { /* ret  */ tick(s,UINT32_C(0x13e12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13e14): { /* push ebx */ tick(s,UINT32_C(0x13e14),1); push(s,s->r[3],32); }
case UINT32_C(0x13e15): { /* push ecx */ tick(s,UINT32_C(0x13e15),1); push(s,s->r[1],32); }
case UINT32_C(0x13e16): { /* push edx */ tick(s,UINT32_C(0x13e16),1); push(s,s->r[2],32); }
case UINT32_C(0x13e17): { /* push esi */ tick(s,UINT32_C(0x13e17),1); push(s,s->r[6],32); }
case UINT32_C(0x13e18): { /* push edi */ tick(s,UINT32_C(0x13e18),1); push(s,s->r[7],32); }
case UINT32_C(0x13e19): { /* push ebp */ tick(s,UINT32_C(0x13e19),1); push(s,s->r[5],32); }
case UINT32_C(0x13e1a): { /* mov ebp, esp */ tick(s,UINT32_C(0x13e1a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x13e1c): { /* sub esp, 0x24 */ tick(s,UINT32_C(0x13e1c),3); uint32_t a=s->r[4],b=UINT32_C(0x24),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13e1f): { /* mov ecx, eax */ tick(s,UINT32_C(0x13e1f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x13e21): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x13e21),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e28): { /* jne 0x13e33 */ tick(s,UINT32_C(0x13e28),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13e33);return;} }
case UINT32_C(0x13e2a): { /* cmp byte ptr [0x6a553], 0 */ tick(s,UINT32_C(0x13e2a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a553))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e31): { /* je 0x13e40 */ tick(s,UINT32_C(0x13e31),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13e40);return;} }
case UINT32_C(0x13e33): { /* cmp byte ptr [0x6ba41], 0 */ tick(s,UINT32_C(0x13e33),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ba41))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e3a): { /* jne 0x13fe2 */ tick(s,UINT32_C(0x13e3a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13fe2);return;} }
case UINT32_C(0x13e40): { /* mov al, byte ptr [ecx + 3] */ tick(s,UINT32_C(0x13e40),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13e43): { /* cmp al, 0x1c */ tick(s,UINT32_C(0x13e43),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e45): { /* jb 0x13e53 */ tick(s,UINT32_C(0x13e45),2); if((s->flags&CF)){s->ip=UINT32_C(0x13e53);return;} }
case UINT32_C(0x13e47): { /* jbe 0x13e7b */ tick(s,UINT32_C(0x13e47),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x13e7b);return;} }
case UINT32_C(0x13e49): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x13e49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e4b): { /* jbe 0x13e74 */ tick(s,UINT32_C(0x13e4b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x13e74);return;} }
case UINT32_C(0x13e4d): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x13e4d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e4f): { /* je 0x13e6d */ tick(s,UINT32_C(0x13e4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13e6d);return;} }
case UINT32_C(0x13e51): { /* jmp 0x13e80 */ tick(s,UINT32_C(0x13e51),2); s->ip=UINT32_C(0x13e80);return; }
case UINT32_C(0x13e53): { /* cmp al, 0xc */ tick(s,UINT32_C(0x13e53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e55): { /* jb 0x13e80 */ tick(s,UINT32_C(0x13e55),2); if((s->flags&CF)){s->ip=UINT32_C(0x13e80);return;} }
case UINT32_C(0x13e57): { /* jbe 0x13e5f */ tick(s,UINT32_C(0x13e57),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x13e5f);return;} }
case UINT32_C(0x13e59): { /* cmp al, 0xd */ tick(s,UINT32_C(0x13e59),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e5b): { /* je 0x13e66 */ tick(s,UINT32_C(0x13e5b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13e66);return;} }
case UINT32_C(0x13e5d): { /* jmp 0x13e80 */ tick(s,UINT32_C(0x13e5d),2); s->ip=UINT32_C(0x13e80);return; }
case UINT32_C(0x13e5f): { /* mov esi, 0x2000 */ tick(s,UINT32_C(0x13e5f),5); s->r[6]=(UINT32_C(0x2000)); }
case UINT32_C(0x13e64): { /* jmp 0x13e80 */ tick(s,UINT32_C(0x13e64),2); s->ip=UINT32_C(0x13e80);return; }
case UINT32_C(0x13e66): { /* mov esi, 0x4000 */ tick(s,UINT32_C(0x13e66),5); s->r[6]=(UINT32_C(0x4000)); }
case UINT32_C(0x13e6b): { /* jmp 0x13e80 */ tick(s,UINT32_C(0x13e6b),2); s->ip=UINT32_C(0x13e80);return; }
case UINT32_C(0x13e6d): { /* mov esi, 0x6000 */ tick(s,UINT32_C(0x13e6d),5); s->r[6]=(UINT32_C(0x6000)); }
case UINT32_C(0x13e72): { /* jmp 0x13e80 */ tick(s,UINT32_C(0x13e72),2); s->ip=UINT32_C(0x13e80);return; }
case UINT32_C(0x13e74): { /* mov esi, 0xa000 */ tick(s,UINT32_C(0x13e74),5); s->r[6]=(UINT32_C(0xa000)); }
case UINT32_C(0x13e79): { /* jmp 0x13e80 */ tick(s,UINT32_C(0x13e79),2); s->ip=UINT32_C(0x13e80);return; }
case UINT32_C(0x13e7b): { /* mov esi, 0xb000 */ tick(s,UINT32_C(0x13e7b),5); s->r[6]=(UINT32_C(0xb000)); }
case UINT32_C(0x13e80): { /* mov bl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x13e80),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13e83): { /* mov edi, 2 */ tick(s,UINT32_C(0x13e83),5); s->r[7]=(UINT32_C(0x2)); }
case UINT32_C(0x13e88): { /* cmp bl, 0xff */ tick(s,UINT32_C(0x13e88),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x13e8b): { /* je 0x13e98 */ tick(s,UINT32_C(0x13e8b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13e98);return;} }
case UINT32_C(0x13e8d): { /* mov eax, ecx */ tick(s,UINT32_C(0x13e8d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x13e8f): { /* call 0x1840c */ tick(s,UINT32_C(0x13e8f),5); uint32_t target=UINT32_C(0x1840c);push(s,UINT32_C(0x13e94),32);s->ip=target;return; }
case UINT32_C(0x13e94): { /* mov edi, eax */ tick(s,UINT32_C(0x13e94),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x13e96): { /* jmp 0x13ebf */ tick(s,UINT32_C(0x13e96),2); s->ip=UINT32_C(0x13ebf);return; }
case UINT32_C(0x13e98): { /* cmp esi, 0xa000 */ tick(s,UINT32_C(0x13e98),6); uint32_t a=s->r[6],b=UINT32_C(0xa000),v=alu(s,2,a,b,32); }
case UINT32_C(0x13e9e): { /* jl 0x13ea9 */ tick(s,UINT32_C(0x13e9e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x13ea9);return;} }
case UINT32_C(0x13ea0): { /* cmp byte ptr [0x6a55c], 0 */ tick(s,UINT32_C(0x13ea0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a55c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13ea7): { /* jne 0x13eba */ tick(s,UINT32_C(0x13ea7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13eba);return;} }
case UINT32_C(0x13ea9): { /* cmp esi, 0xa000 */ tick(s,UINT32_C(0x13ea9),6); uint32_t a=s->r[6],b=UINT32_C(0xa000),v=alu(s,2,a,b,32); }
case UINT32_C(0x13eaf): { /* jge 0x13ebf */ tick(s,UINT32_C(0x13eaf),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x13ebf);return;} }
case UINT32_C(0x13eb1): { /* cmp byte ptr [0x697d8], 0 */ tick(s,UINT32_C(0x13eb1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697d8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13eb8): { /* je 0x13ebf */ tick(s,UINT32_C(0x13eb8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13ebf);return;} }
case UINT32_C(0x13eba): { /* mov edi, 4 */ tick(s,UINT32_C(0x13eba),5); s->r[7]=(UINT32_C(0x4)); }
case UINT32_C(0x13ebf): { /* cmp byte ptr [0x6a523], 0 */ tick(s,UINT32_C(0x13ebf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a523))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13ec6): { /* jne 0x13efd */ tick(s,UINT32_C(0x13ec6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13efd);return;} }
case UINT32_C(0x13ec8): { /* mov dl, 4 */ tick(s,UINT32_C(0x13ec8),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13eca): { /* mov word ptr [ebp - 0x16], si */ tick(s,UINT32_C(0x13eca),4); wr(s,(sb(s,2)+(UINT32_C(0xffffffea) + s->r[5])),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x13ece): { /* mov byte ptr [ebp - 0x19], dl */ tick(s,UINT32_C(0x13ece),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe7) + s->r[5])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13ed1): { /* mov eax, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x13ed1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x13ed4): { /* mov dword ptr [ebp - 0x10], eax */ tick(s,UINT32_C(0x13ed4),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),s->r[0],32); }
case UINT32_C(0x13ed7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x13ed7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x13ed9): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x13ed9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x13edc): { /* mov edx, 4 */ tick(s,UINT32_C(0x13edc),5); s->r[2]=(UINT32_C(0x4)); }
case UINT32_C(0x13ee1): { /* mov dword ptr [ebp - 0xc], eax */ tick(s,UINT32_C(0x13ee1),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x13ee4): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x13ee4),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x13ee7): { /* call 0x110d8 */ tick(s,UINT32_C(0x13ee7),5); uint32_t target=UINT32_C(0x110d8);push(s,UINT32_C(0x13eec),32);s->ip=target;return; }
case UINT32_C(0x13eec): { /* lea eax, [ebp - 0x24] */ tick(s,UINT32_C(0x13eec),3); s->r[0]=((UINT32_C(0xffffffdc) + s->r[5])); }
case UINT32_C(0x13eef): { /* mov edx, edi */ tick(s,UINT32_C(0x13eef),2); s->r[2]=(s->r[7]); }
case UINT32_C(0x13ef1): { /* call 0x2a6cc */ tick(s,UINT32_C(0x13ef1),5); uint32_t target=UINT32_C(0x2a6cc);push(s,UINT32_C(0x13ef6),32);s->ip=target;return; }
case UINT32_C(0x13ef6): { /* mov eax, ecx */ tick(s,UINT32_C(0x13ef6),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x13ef8): { /* call 0x26ae0 */ tick(s,UINT32_C(0x13ef8),5); uint32_t target=UINT32_C(0x26ae0);push(s,UINT32_C(0x13efd),32);s->ip=target;return; }
case UINT32_C(0x13efd): { /* cmp byte ptr [0x6a528], 0 */ tick(s,UINT32_C(0x13efd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a528))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13f04): { /* je 0x13fbb */ tick(s,UINT32_C(0x13f04),6); if((s->flags&ZF)){s->ip=UINT32_C(0x13fbb);return;} }
case UINT32_C(0x13f0a): { /* cmp byte ptr [0x6996e], 0 */ tick(s,UINT32_C(0x13f0a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x13f11): { /* je 0x13f37 */ tick(s,UINT32_C(0x13f11),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13f37);return;} }
case UINT32_C(0x13f13): { /* cmp dword ptr [0x69894], 0xa */ tick(s,UINT32_C(0x13f13),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69894))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x13f1a): { /* jne 0x13f37 */ tick(s,UINT32_C(0x13f1a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13f37);return;} }
case UINT32_C(0x13f1c): { /* cmp esi, 0x4000 */ tick(s,UINT32_C(0x13f1c),6); uint32_t a=s->r[6],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x13f22): { /* jne 0x13f37 */ tick(s,UINT32_C(0x13f22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13f37);return;} }
case UINT32_C(0x13f24): { /* mov ebx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x13f24),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x13f2a): { /* mov eax, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x13f2a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x13f2d): { /* sub eax, ebx */ tick(s,UINT32_C(0x13f2d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13f2f): { /* sar eax, 4 */ tick(s,UINT32_C(0x13f2f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x13f32): { /* call 0x15720 */ tick(s,UINT32_C(0x13f32),5); uint32_t target=UINT32_C(0x15720);push(s,UINT32_C(0x13f37),32);s->ip=target;return; }
case UINT32_C(0x13f37): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x13f37),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x13f3c): { /* call 0x14418 */ tick(s,UINT32_C(0x13f3c),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x13f41),32);s->ip=target;return; }
case UINT32_C(0x13f41): { /* mov ebx, edi */ tick(s,UINT32_C(0x13f41),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x13f43): { /* mov edx, dword ptr [0x6988c] */ tick(s,UINT32_C(0x13f43),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6988c))),32)); }
case UINT32_C(0x13f49): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x13f49),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x13f4e): { /* call 0x13888 */ tick(s,UINT32_C(0x13f4e),5); uint32_t target=UINT32_C(0x13888);push(s,UINT32_C(0x13f53),32);s->ip=target;return; }
case UINT32_C(0x13f53): { /* cmp edi, 2 */ tick(s,UINT32_C(0x13f53),3); uint32_t a=s->r[7],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x13f56): { /* jne 0x13f5f */ tick(s,UINT32_C(0x13f56),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13f5f);return;} }
case UINT32_C(0x13f58): { /* mov eax, 0x57 */ tick(s,UINT32_C(0x13f58),5); s->r[0]=(UINT32_C(0x57)); }
case UINT32_C(0x13f5d): { /* jmp 0x13f7a */ tick(s,UINT32_C(0x13f5d),2); s->ip=UINT32_C(0x13f7a);return; }
case UINT32_C(0x13f5f): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x13f5f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x13f64): { /* test byte ptr [eax*4 + 0x69910], 1 */ tick(s,UINT32_C(0x13f64),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x13f6c): { /* je 0x13f75 */ tick(s,UINT32_C(0x13f6c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x13f75);return;} }
case UINT32_C(0x13f6e): { /* mov eax, 0x4e */ tick(s,UINT32_C(0x13f6e),5); s->r[0]=(UINT32_C(0x4e)); }
case UINT32_C(0x13f73): { /* jmp 0x13f7a */ tick(s,UINT32_C(0x13f73),2); s->ip=UINT32_C(0x13f7a);return; }
case UINT32_C(0x13f75): { /* mov eax, 0x4c */ tick(s,UINT32_C(0x13f75),5); s->r[0]=(UINT32_C(0x4c)); }
case UINT32_C(0x13f7a): { /* push eax */ tick(s,UINT32_C(0x13f7a),1); push(s,s->r[0],32); }
case UINT32_C(0x13f7b): { /* push 0x60394 */ tick(s,UINT32_C(0x13f7b),5); push(s,UINT32_C(0x60394),32); }
case UINT32_C(0x13f80): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x13f80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x13f85): { /* push eax */ tick(s,UINT32_C(0x13f85),1); push(s,s->r[0],32); }
case UINT32_C(0x13f86): { /* call 0x53ae0 */ tick(s,UINT32_C(0x13f86),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x13f8b),32);s->ip=target;return; }
case UINT32_C(0x13f8b): { /* add esp, 0xc */ tick(s,UINT32_C(0x13f8b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x13f8e): { /* mov ebx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x13f8e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x13f91): { /* xor eax, eax */ tick(s,UINT32_C(0x13f91),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13f93): { /* mov edx, dword ptr [ecx + 0xc] */ tick(s,UINT32_C(0x13f93),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),32)); }
case UINT32_C(0x13f96): { /* mov al, byte ptr [ecx] */ tick(s,UINT32_C(0x13f96),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13f98): { /* mov cl, byte ptr [0x66b4e] */ tick(s,UINT32_C(0x13f98),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66b4e))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13f9e): { /* push eax */ tick(s,UINT32_C(0x13f9e),1); push(s,s->r[0],32); }
case UINT32_C(0x13f9f): { /* xor eax, eax */ tick(s,UINT32_C(0x13f9f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x13fa1): { /* inc cl */ tick(s,UINT32_C(0x13fa1),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x13fa3): { /* mov ax, si */ tick(s,UINT32_C(0x13fa3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x13fa6): { /* mov byte ptr [0x66b4e], cl */ tick(s,UINT32_C(0x13fa6),6); wr(s,(sb(s,3)+(UINT32_C(0x66b4e))),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x13fac): { /* mov ecx, 1 */ tick(s,UINT32_C(0x13fac),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x13fb1): { /* call 0x13084 */ tick(s,UINT32_C(0x13fb1),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x13fb6),32);s->ip=target;return; }
case UINT32_C(0x13fb6): { /* call 0x113dc */ tick(s,UINT32_C(0x13fb6),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x13fbb),32);s->ip=target;return; }
case UINT32_C(0x13fbb): { /* mov eax, dword ptr [0x69890] */ tick(s,UINT32_C(0x13fbb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69890))),32)); }
case UINT32_C(0x13fc0): { /* cmp dword ptr [eax + 0xc], -1 */ tick(s,UINT32_C(0x13fc0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x13fc4): { /* jne 0x13fd6 */ tick(s,UINT32_C(0x13fc4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x13fd6);return;} }
case UINT32_C(0x13fc6): { /* mov edx, dword ptr [0x69894] */ tick(s,UINT32_C(0x13fc6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x13fcc): { /* mov edx, dword ptr [edx*4 + 0x69910] */ tick(s,UINT32_C(0x13fcc),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x13fd3): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x13fd3),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x13fd6): { /* mov eax, dword ptr [0x69894] */ tick(s,UINT32_C(0x13fd6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69894))),32)); }
case UINT32_C(0x13fdb): { /* add dword ptr [eax*4 + 0x69910], edi */ tick(s,UINT32_C(0x13fdb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),32),b=s->r[7],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x69910) + (s->r[0] * 4u))),v,32); }
case UINT32_C(0x13fe2): { /* mov esp, ebp */ tick(s,UINT32_C(0x13fe2),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x13fe4): { /* pop ebp */ tick(s,UINT32_C(0x13fe4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x13fe5): { /* pop edi */ tick(s,UINT32_C(0x13fe5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x13fe6): { /* pop esi */ tick(s,UINT32_C(0x13fe6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x13fe7): { /* pop edx */ tick(s,UINT32_C(0x13fe7),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x13fe8): { /* pop ecx */ tick(s,UINT32_C(0x13fe8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x13fe9): { /* pop ebx */ tick(s,UINT32_C(0x13fe9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x13fea): { /* ret  */ tick(s,UINT32_C(0x13fea),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x13fec): { /* push ebx */ tick(s,UINT32_C(0x13fec),1); push(s,s->r[3],32); }
case UINT32_C(0x13fed): { /* push ecx */ tick(s,UINT32_C(0x13fed),1); push(s,s->r[1],32); }
case UINT32_C(0x13fee): { /* push edx */ tick(s,UINT32_C(0x13fee),1); push(s,s->r[2],32); }
case UINT32_C(0x13fef): { /* push esi */ tick(s,UINT32_C(0x13fef),1); push(s,s->r[6],32); }
case UINT32_C(0x13ff0): { /* push edi */ tick(s,UINT32_C(0x13ff0),1); push(s,s->r[7],32); }
case UINT32_C(0x13ff1): { /* push ebp */ tick(s,UINT32_C(0x13ff1),1); push(s,s->r[5],32); }
case UINT32_C(0x13ff2): { /* mov ebp, esp */ tick(s,UINT32_C(0x13ff2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x13ff4): { /* mov ecx, dword ptr [0x6ba14] */ tick(s,UINT32_C(0x13ff4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba14))),32)); }
case UINT32_C(0x13ffa): { /* test ecx, ecx */ tick(s,UINT32_C(0x13ffa),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x13ffc): { /* je 0x140a7 */ tick(s,UINT32_C(0x13ffc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x140a7);return;} }
s->ip=UINT32_C(0x14002);return;
default: fail(s,"untranslated instruction address"); }}
