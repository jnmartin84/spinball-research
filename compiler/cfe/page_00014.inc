static void page_14(CPU *s) { switch(s->ip) {
case UINT32_C(0x14000): { /* movzx eax, si */ tick(s,UINT32_C(0x14000),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x14003): { /* push eax */ tick(s,UINT32_C(0x14003),1); push(s,s->r[0],32); }
case UINT32_C(0x14004): { /* call 0x15ed0 */ tick(s,UINT32_C(0x14004),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x14009),32);s->ip=target;return; }
case UINT32_C(0x14009): { /* add esp, 4 */ tick(s,UINT32_C(0x14009),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1400c): { /* jmp 0x14013 */ tick(s,UINT32_C(0x1400c),2); s->ip=UINT32_C(0x14013);return; }
case UINT32_C(0x1400e): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x1400e),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x14013): { /* push eax */ tick(s,UINT32_C(0x14013),1); push(s,s->r[0],32); }
case UINT32_C(0x14014): { /* call 0x13a1c */ tick(s,UINT32_C(0x14014),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x14019),32);s->ip=target;return; }
case UINT32_C(0x14019): { /* add esp, 4 */ tick(s,UINT32_C(0x14019),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1401c): { /* push eax */ tick(s,UINT32_C(0x1401c),1); push(s,s->r[0],32); }
case UINT32_C(0x1401d): { /* call 0x134b4 */ tick(s,UINT32_C(0x1401d),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14022),32);s->ip=target;return; }
case UINT32_C(0x14022): { /* add esp, 4 */ tick(s,UINT32_C(0x14022),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14025): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x14025),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x1402a): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x1402a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x1402e): { /* push eax */ tick(s,UINT32_C(0x1402e),1); push(s,s->r[0],32); }
case UINT32_C(0x1402f): { /* call 0x13454 */ tick(s,UINT32_C(0x1402f),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14034),32);s->ip=target;return; }
case UINT32_C(0x14034): { /* add esp, 4 */ tick(s,UINT32_C(0x14034),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14037): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x14037),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1403a): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x1403a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x1403e): { /* jb 0x140d3 */ tick(s,UINT32_C(0x1403e),6); if((s->flags&CF)){s->ip=UINT32_C(0x140d3);return;} }
case UINT32_C(0x14044): { /* jbe 0x14055 */ tick(s,UINT32_C(0x14044),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x14055);return;} }
case UINT32_C(0x14046): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x14046),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x1404a): { /* je 0x140af */ tick(s,UINT32_C(0x1404a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x140af);return;} }
case UINT32_C(0x14050): { /* jmp 0x140d3 */ tick(s,UINT32_C(0x14050),5); s->ip=UINT32_C(0x140d3);return; }
case UINT32_C(0x14055): { /* mov esi, ebx */ tick(s,UINT32_C(0x14055),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x14057): { /* mov al, byte ptr [ebx + 0x18] */ tick(s,UINT32_C(0x14057),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1405a): { /* cmp al, 3 */ tick(s,UINT32_C(0x1405a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1405c): { /* jb 0x14066 */ tick(s,UINT32_C(0x1405c),2); if((s->flags&CF)){s->ip=UINT32_C(0x14066);return;} }
case UINT32_C(0x1405e): { /* jbe 0x14072 */ tick(s,UINT32_C(0x1405e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x14072);return;} }
case UINT32_C(0x14060): { /* cmp al, 5 */ tick(s,UINT32_C(0x14060),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x14062): { /* jbe 0x1406a */ tick(s,UINT32_C(0x14062),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1406a);return;} }
case UINT32_C(0x14064): { /* jmp 0x14093 */ tick(s,UINT32_C(0x14064),2); s->ip=UINT32_C(0x14093);return; }
case UINT32_C(0x14066): { /* test al, al */ tick(s,UINT32_C(0x14066),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x14068): { /* jne 0x14093 */ tick(s,UINT32_C(0x14068),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14093);return;} }
case UINT32_C(0x1406a): { /* push ebx */ tick(s,UINT32_C(0x1406a),1); push(s,s->r[3],32); }
case UINT32_C(0x1406b): { /* call 0x13740 */ tick(s,UINT32_C(0x1406b),5); uint32_t target=UINT32_C(0x13740);push(s,UINT32_C(0x14070),32);s->ip=target;return; }
case UINT32_C(0x14070): { /* jmp 0x14090 */ tick(s,UINT32_C(0x14070),2); s->ip=UINT32_C(0x14090);return; }
case UINT32_C(0x14072): { /* push 0 */ tick(s,UINT32_C(0x14072),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x14074): { /* call 0x13454 */ tick(s,UINT32_C(0x14074),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14079),32);s->ip=target;return; }
case UINT32_C(0x14079): { /* add esp, 4 */ tick(s,UINT32_C(0x14079),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1407c): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x1407c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x14080): { /* push eax */ tick(s,UINT32_C(0x14080),1); push(s,s->r[0],32); }
case UINT32_C(0x14081): { /* call 0x134b4 */ tick(s,UINT32_C(0x14081),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14086),32);s->ip=target;return; }
case UINT32_C(0x14086): { /* add esp, 4 */ tick(s,UINT32_C(0x14086),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14089): { /* push 0 */ tick(s,UINT32_C(0x14089),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1408b): { /* call 0x134b4 */ tick(s,UINT32_C(0x1408b),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14090),32);s->ip=target;return; }
case UINT32_C(0x14090): { /* add esp, 4 */ tick(s,UINT32_C(0x14090),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14093): { /* cmp byte ptr [esi + 0x18], 3 */ tick(s,UINT32_C(0x14093),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x14097): { /* jne 0x1409d */ tick(s,UINT32_C(0x14097),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1409d);return;} }
case UINT32_C(0x14099): { /* or byte ptr [esp], 0x10 */ tick(s,UINT32_C(0x14099),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,8); }
case UINT32_C(0x1409d): { /* cmp byte ptr [esi + 0x18], 4 */ tick(s,UINT32_C(0x1409d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[6])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x140a1): { /* jne 0x140a7 */ tick(s,UINT32_C(0x140a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x140a7);return;} }
case UINT32_C(0x140a3): { /* or byte ptr [esp], 1 */ tick(s,UINT32_C(0x140a3),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,8); }
case UINT32_C(0x140a7): { /* cmp byte ptr [esi + 0x1a], 0 */ tick(s,UINT32_C(0x140a7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x140ab): { /* je 0x140d3 */ tick(s,UINT32_C(0x140ab),2); if((s->flags&ZF)){s->ip=UINT32_C(0x140d3);return;} }
case UINT32_C(0x140ad): { /* jmp 0x140ce */ tick(s,UINT32_C(0x140ad),2); s->ip=UINT32_C(0x140ce);return; }
case UINT32_C(0x140af): { /* mov esi, ebx */ tick(s,UINT32_C(0x140af),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x140b1): { /* push ebx */ tick(s,UINT32_C(0x140b1),1); push(s,s->r[3],32); }
case UINT32_C(0x140b2): { /* call 0x13740 */ tick(s,UINT32_C(0x140b2),5); uint32_t target=UINT32_C(0x13740);push(s,UINT32_C(0x140b7),32);s->ip=target;return; }
case UINT32_C(0x140b7): { /* add esp, 4 */ tick(s,UINT32_C(0x140b7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x140ba): { /* or byte ptr [esp], 8 */ tick(s,UINT32_C(0x140ba),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,8); }
case UINT32_C(0x140be): { /* cmp byte ptr [ebx + 0x18], 4 */ tick(s,UINT32_C(0x140be),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x140c2): { /* jne 0x140c8 */ tick(s,UINT32_C(0x140c2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x140c8);return;} }
case UINT32_C(0x140c4): { /* or byte ptr [esp], 1 */ tick(s,UINT32_C(0x140c4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,8); }
case UINT32_C(0x140c8): { /* cmp byte ptr [esi + 0x19], 0 */ tick(s,UINT32_C(0x140c8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[6])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x140cc): { /* je 0x140d3 */ tick(s,UINT32_C(0x140cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x140d3);return;} }
case UINT32_C(0x140ce): { /* or byte ptr [esp + 1], 1 */ tick(s,UINT32_C(0x140ce),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x1) + s->r[4])),v,8); }
case UINT32_C(0x140d3): { /* push ebx */ tick(s,UINT32_C(0x140d3),1); push(s,s->r[3],32); }
case UINT32_C(0x140d4): { /* call 0x48e10 */ tick(s,UINT32_C(0x140d4),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x140d9),32);s->ip=target;return; }
case UINT32_C(0x140d9): { /* add esp, 4 */ tick(s,UINT32_C(0x140d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x140dc): { /* test al, al */ tick(s,UINT32_C(0x140dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x140de): { /* je 0x140e4 */ tick(s,UINT32_C(0x140de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x140e4);return;} }
case UINT32_C(0x140e0): { /* or byte ptr [esp], 0x20 */ tick(s,UINT32_C(0x140e0),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,8); }
case UINT32_C(0x140e4): { /* push ebx */ tick(s,UINT32_C(0x140e4),1); push(s,s->r[3],32); }
case UINT32_C(0x140e5): { /* call 0x48e24 */ tick(s,UINT32_C(0x140e5),5); uint32_t target=UINT32_C(0x48e24);push(s,UINT32_C(0x140ea),32);s->ip=target;return; }
case UINT32_C(0x140ea): { /* add esp, 4 */ tick(s,UINT32_C(0x140ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x140ed): { /* test al, al */ tick(s,UINT32_C(0x140ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x140ef): { /* je 0x140f5 */ tick(s,UINT32_C(0x140ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x140f5);return;} }
case UINT32_C(0x140f1): { /* or byte ptr [esp], 0x40 */ tick(s,UINT32_C(0x140f1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,8); }
case UINT32_C(0x140f5): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x140f5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x140fc): { /* je 0x1411a */ tick(s,UINT32_C(0x140fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1411a);return;} }
case UINT32_C(0x140fe): { /* push ebx */ tick(s,UINT32_C(0x140fe),1); push(s,s->r[3],32); }
case UINT32_C(0x140ff): { /* call 0x34ee0 */ tick(s,UINT32_C(0x140ff),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x14104),32);s->ip=target;return; }
case UINT32_C(0x14104): { /* add esp, 4 */ tick(s,UINT32_C(0x14104),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14107): { /* test al, al */ tick(s,UINT32_C(0x14107),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x14109): { /* je 0x14112 */ tick(s,UINT32_C(0x14109),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14112);return;} }
case UINT32_C(0x1410b): { /* mov eax, 2 */ tick(s,UINT32_C(0x1410b),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x14110): { /* jmp 0x14117 */ tick(s,UINT32_C(0x14110),2); s->ip=UINT32_C(0x14117);return; }
case UINT32_C(0x14112): { /* mov eax, 4 */ tick(s,UINT32_C(0x14112),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x14117): { /* or dword ptr [esp], eax */ tick(s,UINT32_C(0x14117),3); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=s->r[0],v=alu(s,5,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x1411a): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x1411a),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x1411d): { /* call 0x134b4 */ tick(s,UINT32_C(0x1411d),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14122),32);s->ip=target;return; }
case UINT32_C(0x14122): { /* add esp, 4 */ tick(s,UINT32_C(0x14122),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14125): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x14125),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1412c): { /* je 0x14168 */ tick(s,UINT32_C(0x1412c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14168);return;} }
case UINT32_C(0x1412e): { /* push ebx */ tick(s,UINT32_C(0x1412e),1); push(s,s->r[3],32); }
case UINT32_C(0x1412f): { /* call 0x167dc */ tick(s,UINT32_C(0x1412f),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x14134),32);s->ip=target;return; }
case UINT32_C(0x14134): { /* add esp, 4 */ tick(s,UINT32_C(0x14134),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14137): { /* movzx eax, ax */ tick(s,UINT32_C(0x14137),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1413a): { /* push eax */ tick(s,UINT32_C(0x1413a),1); push(s,s->r[0],32); }
case UINT32_C(0x1413b): { /* call 0x134b4 */ tick(s,UINT32_C(0x1413b),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14140),32);s->ip=target;return; }
case UINT32_C(0x14140): { /* add esp, 4 */ tick(s,UINT32_C(0x14140),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14143): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x14143),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14146): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x14146),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x1414a): { /* jb 0x14168 */ tick(s,UINT32_C(0x1414a),2); if((s->flags&CF)){s->ip=UINT32_C(0x14168);return;} }
case UINT32_C(0x1414c): { /* jbe 0x14156 */ tick(s,UINT32_C(0x1414c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x14156);return;} }
case UINT32_C(0x1414e): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x1414e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x14152): { /* je 0x1415e */ tick(s,UINT32_C(0x14152),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1415e);return;} }
case UINT32_C(0x14154): { /* jmp 0x14168 */ tick(s,UINT32_C(0x14154),2); s->ip=UINT32_C(0x14168);return; }
case UINT32_C(0x14156): { /* movzx eax, word ptr [ebx + 2] */ tick(s,UINT32_C(0x14156),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16)); }
case UINT32_C(0x1415a): { /* dec eax */ tick(s,UINT32_C(0x1415a),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1415b): { /* push eax */ tick(s,UINT32_C(0x1415b),1); push(s,s->r[0],32); }
case UINT32_C(0x1415c): { /* jmp 0x14160 */ tick(s,UINT32_C(0x1415c),2); s->ip=UINT32_C(0x14160);return; }
case UINT32_C(0x1415e): { /* push 0 */ tick(s,UINT32_C(0x1415e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x14160): { /* call 0x134b4 */ tick(s,UINT32_C(0x14160),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14165),32);s->ip=target;return; }
case UINT32_C(0x14165): { /* add esp, 4 */ tick(s,UINT32_C(0x14165),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14168): { /* add esp, 4 */ tick(s,UINT32_C(0x14168),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1416b): { /* pop esi */ tick(s,UINT32_C(0x1416b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1416c): { /* pop ebx */ tick(s,UINT32_C(0x1416c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1416d): { /* ret  */ tick(s,UINT32_C(0x1416d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14170): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14170),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14177): { /* jne 0x141dc */ tick(s,UINT32_C(0x14177),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x141dc);return;} }
case UINT32_C(0x14179): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x14179),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14180): { /* jne 0x141dc */ tick(s,UINT32_C(0x14180),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x141dc);return;} }
case UINT32_C(0x14182): { /* push 0x44 */ tick(s,UINT32_C(0x14182),2); push(s,UINT32_C(0x44),32); }
case UINT32_C(0x14184): { /* call 0x13454 */ tick(s,UINT32_C(0x14184),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14189),32);s->ip=target;return; }
case UINT32_C(0x14189): { /* add esp, 4 */ tick(s,UINT32_C(0x14189),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1418c): { /* push 0x45 */ tick(s,UINT32_C(0x1418c),2); push(s,UINT32_C(0x45),32); }
case UINT32_C(0x1418e): { /* call 0x13454 */ tick(s,UINT32_C(0x1418e),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14193),32);s->ip=target;return; }
case UINT32_C(0x14193): { /* add esp, 4 */ tick(s,UINT32_C(0x14193),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14196): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x14196),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x1419c): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1419c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x141a0): { /* call 0x49de3 */ tick(s,UINT32_C(0x141a0),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x141a5),32);s->ip=target;return; }
case UINT32_C(0x141a5): { /* add esp, 4 */ tick(s,UINT32_C(0x141a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x141a8): { /* inc eax */ tick(s,UINT32_C(0x141a8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x141a9): { /* push eax */ tick(s,UINT32_C(0x141a9),1); push(s,s->r[0],32); }
case UINT32_C(0x141aa): { /* push 1 */ tick(s,UINT32_C(0x141aa),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x141ac): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x141ac),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x141b0): { /* call 0x4a0fc */ tick(s,UINT32_C(0x141b0),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x141b5),32);s->ip=target;return; }
case UINT32_C(0x141b5): { /* add esp, 0x10 */ tick(s,UINT32_C(0x141b5),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x141b8): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x141b8),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x141be): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x141be),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x141c2): { /* call 0x49de3 */ tick(s,UINT32_C(0x141c2),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x141c7),32);s->ip=target;return; }
case UINT32_C(0x141c7): { /* add esp, 4 */ tick(s,UINT32_C(0x141c7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x141ca): { /* inc eax */ tick(s,UINT32_C(0x141ca),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x141cb): { /* push eax */ tick(s,UINT32_C(0x141cb),1); push(s,s->r[0],32); }
case UINT32_C(0x141cc): { /* push 1 */ tick(s,UINT32_C(0x141cc),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x141ce): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x141ce),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x141d2): { /* call 0x4a0fc */ tick(s,UINT32_C(0x141d2),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x141d7),32);s->ip=target;return; }
case UINT32_C(0x141d7): { /* add esp, 0x10 */ tick(s,UINT32_C(0x141d7),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x141da): { /* mov eax, eax */ tick(s,UINT32_C(0x141da),2); s->r[0]=(s->r[0]); }
case UINT32_C(0x141dc): { /* ret  */ tick(s,UINT32_C(0x141dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x141e0): { /* push 0x54 */ tick(s,UINT32_C(0x141e0),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x141e2): { /* call 0x13454 */ tick(s,UINT32_C(0x141e2),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x141e7),32);s->ip=target;return; }
case UINT32_C(0x141e7): { /* add esp, 4 */ tick(s,UINT32_C(0x141e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x141ea): { /* push 0x3f */ tick(s,UINT32_C(0x141ea),2); push(s,UINT32_C(0x3f),32); }
case UINT32_C(0x141ec): { /* call 0x13454 */ tick(s,UINT32_C(0x141ec),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x141f1),32);s->ip=target;return; }
case UINT32_C(0x141f1): { /* add esp, 4 */ tick(s,UINT32_C(0x141f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x141f4): { /* push dword ptr [0x66b10] */ tick(s,UINT32_C(0x141f4),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32),32); }
case UINT32_C(0x141fa): { /* call 0x134b4 */ tick(s,UINT32_C(0x141fa),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x141ff),32);s->ip=target;return; }
case UINT32_C(0x141ff): { /* add esp, 4 */ tick(s,UINT32_C(0x141ff),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14202): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x14202),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x14206): { /* call 0x13a1c */ tick(s,UINT32_C(0x14206),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x1420b),32);s->ip=target;return; }
case UINT32_C(0x1420b): { /* add esp, 4 */ tick(s,UINT32_C(0x1420b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1420e): { /* push eax */ tick(s,UINT32_C(0x1420e),1); push(s,s->r[0],32); }
case UINT32_C(0x1420f): { /* call 0x134b4 */ tick(s,UINT32_C(0x1420f),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14214),32);s->ip=target;return; }
case UINT32_C(0x14214): { /* add esp, 4 */ tick(s,UINT32_C(0x14214),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14217): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x14217),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x1421c): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x1421c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x14220): { /* push eax */ tick(s,UINT32_C(0x14220),1); push(s,s->r[0],32); }
case UINT32_C(0x14221): { /* call 0x13454 */ tick(s,UINT32_C(0x14221),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14226),32);s->ip=target;return; }
case UINT32_C(0x14226): { /* add esp, 4 */ tick(s,UINT32_C(0x14226),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14229): { /* mov eax, dword ptr [0x66b10] */ tick(s,UINT32_C(0x14229),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x1422e): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x1422e),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x14231): { /* mov dword ptr [0x66b10], edx */ tick(s,UINT32_C(0x14231),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[2],32); }
case UINT32_C(0x14237): { /* ret  */ tick(s,UINT32_C(0x14237),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14238): { /* push 0x54 */ tick(s,UINT32_C(0x14238),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x1423a): { /* call 0x13454 */ tick(s,UINT32_C(0x1423a),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1423f),32);s->ip=target;return; }
case UINT32_C(0x1423f): { /* add esp, 4 */ tick(s,UINT32_C(0x1423f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14242): { /* push 0x56 */ tick(s,UINT32_C(0x14242),2); push(s,UINT32_C(0x56),32); }
case UINT32_C(0x14244): { /* call 0x13454 */ tick(s,UINT32_C(0x14244),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14249),32);s->ip=target;return; }
case UINT32_C(0x14249): { /* add esp, 4 */ tick(s,UINT32_C(0x14249),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1424c): { /* push dword ptr [0x66b10] */ tick(s,UINT32_C(0x1424c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32),32); }
case UINT32_C(0x14252): { /* call 0x134b4 */ tick(s,UINT32_C(0x14252),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14257),32);s->ip=target;return; }
case UINT32_C(0x14257): { /* add esp, 4 */ tick(s,UINT32_C(0x14257),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1425a): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1425a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1425e): { /* call 0x13a1c */ tick(s,UINT32_C(0x1425e),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x14263),32);s->ip=target;return; }
case UINT32_C(0x14263): { /* add esp, 4 */ tick(s,UINT32_C(0x14263),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14266): { /* push eax */ tick(s,UINT32_C(0x14266),1); push(s,s->r[0],32); }
case UINT32_C(0x14267): { /* call 0x134b4 */ tick(s,UINT32_C(0x14267),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x1426c),32);s->ip=target;return; }
case UINT32_C(0x1426c): { /* add esp, 4 */ tick(s,UINT32_C(0x1426c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1426f): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x1426f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x14274): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x14274),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x14278): { /* push eax */ tick(s,UINT32_C(0x14278),1); push(s,s->r[0],32); }
case UINT32_C(0x14279): { /* call 0x13454 */ tick(s,UINT32_C(0x14279),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1427e),32);s->ip=target;return; }
case UINT32_C(0x1427e): { /* add esp, 4 */ tick(s,UINT32_C(0x1427e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14281): { /* mov eax, dword ptr [0x66b10] */ tick(s,UINT32_C(0x14281),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x14286): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x14286),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x14289): { /* mov dword ptr [0x66b10], edx */ tick(s,UINT32_C(0x14289),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[2],32); }
case UINT32_C(0x1428f): { /* ret  */ tick(s,UINT32_C(0x1428f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14290): { /* int 0x42 */ tick(s,UINT32_C(0x14290),2); interrupt_guest(s,rd(s,UINT32_C(0x14291),8));if(s->halted)return; }
case UINT32_C(0x14292): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x14292),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x14294): { /* rol dword ptr [edx + 1], cl */ tick(s,UINT32_C(0x14294),3); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),32),((s->r[1] >> 0) & UINT32_C(0xff)),32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),v,32); }
case UINT32_C(0x14297): { /* add cl, bl */ tick(s,UINT32_C(0x14297),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14299): { /* inc edx */ tick(s,UINT32_C(0x14299),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1429a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1429a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1429c): { /* fild word ptr [edx + 1] */ tick(s,UINT32_C(0x1429c),3); fp_push(s,(long double)sx(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),16),16)); }
case UINT32_C(0x1429f): { /* add al, bh */ tick(s,UINT32_C(0x1429f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x142a1);return;
case UINT32_C(0x142a0): { /* clc  */ tick(s,UINT32_C(0x142a0),1); s->flags&=~CF; }
case UINT32_C(0x142a1): { /* inc edx */ tick(s,UINT32_C(0x142a1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x142a2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x142a2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x142a4): { /* inc byte ptr [edx + 1] */ tick(s,UINT32_C(0x142a4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),v,8); }
case UINT32_C(0x142a7): { /* add byte ptr [ebx + eax*2], al */ tick(s,UINT32_C(0x142a7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),v,8); }
case UINT32_C(0x142aa): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x142aa),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x142ac): { /* or al, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x142ac),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x142af): { /* add byte ptr [ebx - 0x7ffbdbac], cl */ tick(s,UINT32_C(0x142af),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x80042454) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x80042454) + s->r[3])),v,8); }
s->ip=UINT32_C(0x142b5);return;
case UINT32_C(0x142b0): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x142b0),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x142b4): { /* cmp byte ptr [edx + 0xb], 0 */ tick(s,UINT32_C(0x142b4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x142b8);return;
case UINT32_C(0x142b5): { /* jp 0x142c2 */ tick(s,UINT32_C(0x142b5),2); if((s->flags&PF)){s->ip=UINT32_C(0x142c2);return;} }
case UINT32_C(0x142b7): { /* add byte ptr [ebx + ebp - 0x76], dh */ tick(s,UINT32_C(0x142b7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xffffff8a) + s->r[3] + (s->r[5] * 1u))),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xffffff8a) + s->r[3] + (s->r[5] * 1u))),v,8); }
s->ip=UINT32_C(0x142bb);return;
case UINT32_C(0x142b8): { /* je 0x142e5 */ tick(s,UINT32_C(0x142b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x142e5);return;} }
case UINT32_C(0x142ba): { /* mov dl, byte ptr [edx + 6] */ tick(s,UINT32_C(0x142ba),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x142bd);return;
case UINT32_C(0x142bb): { /* push edx */ tick(s,UINT32_C(0x142bb),1); push(s,s->r[2],32); }
case UINT32_C(0x142bc): { /* push es */ tick(s,UINT32_C(0x142bc),1); push(s,s->seg[0],32); }
case UINT32_C(0x142bd): { /* cmp dl, 3 */ tick(s,UINT32_C(0x142bd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x142c0): { /* ja 0x1430f */ tick(s,UINT32_C(0x142c0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1430f);return;} }
case UINT32_C(0x142c2): { /* movzx edx, dl */ tick(s,UINT32_C(0x142c2),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x142c5): { /* jmp dword ptr cs:[edx*4 + 0x14290] */ tick(s,UINT32_C(0x142c5),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x14290) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x142cd): { /* mov eax, 0x13 */ tick(s,UINT32_C(0x142cd),5); s->r[0]=(UINT32_C(0x13)); }
case UINT32_C(0x142d2): { /* ret  */ tick(s,UINT32_C(0x142d2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x142d3): { /* mov eax, 0x17 */ tick(s,UINT32_C(0x142d3),5); s->r[0]=(UINT32_C(0x17)); }
case UINT32_C(0x142d8): { /* ret  */ tick(s,UINT32_C(0x142d8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x142d9): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x142d9),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x142de): { /* ret  */ tick(s,UINT32_C(0x142de),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x142df): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x142df),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x142e4): { /* ret  */ tick(s,UINT32_C(0x142e4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x142e5): { /* mov dl, byte ptr [edx + 6] */ tick(s,UINT32_C(0x142e5),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x142e8): { /* cmp dl, 3 */ tick(s,UINT32_C(0x142e8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x142eb): { /* ja 0x1430f */ tick(s,UINT32_C(0x142eb),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1430f);return;} }
case UINT32_C(0x142ed): { /* movzx edx, dl */ tick(s,UINT32_C(0x142ed),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x142f0): { /* jmp dword ptr cs:[edx*4 + 0x142a0] */ tick(s,UINT32_C(0x142f0),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x142a0) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x142f8): { /* mov eax, 3 */ tick(s,UINT32_C(0x142f8),5); s->r[0]=(UINT32_C(0x3)); }
case UINT32_C(0x142fd): { /* ret  */ tick(s,UINT32_C(0x142fd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x142fe): { /* mov eax, 5 */ tick(s,UINT32_C(0x142fe),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x14303): { /* ret  */ tick(s,UINT32_C(0x14303),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14304): { /* mov eax, 0x12 */ tick(s,UINT32_C(0x14304),5); s->r[0]=(UINT32_C(0x12)); }
case UINT32_C(0x14309): { /* ret  */ tick(s,UINT32_C(0x14309),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1430a): { /* mov eax, 7 */ tick(s,UINT32_C(0x1430a),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x1430f): { /* ret  */ tick(s,UINT32_C(0x1430f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14310): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x14310),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x14314): { /* mov dl, byte ptr [edx + 6] */ tick(s,UINT32_C(0x14314),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x14317): { /* cmp dl, 5 */ tick(s,UINT32_C(0x14317),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x1431a): { /* jb 0x14324 */ tick(s,UINT32_C(0x1431a),2); if((s->flags&CF)){s->ip=UINT32_C(0x14324);return;} }
case UINT32_C(0x1431c): { /* jbe 0x1432f */ tick(s,UINT32_C(0x1431c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1432f);return;} }
case UINT32_C(0x1431e): { /* cmp dl, 6 */ tick(s,UINT32_C(0x1431e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x14321): { /* je 0x14335 */ tick(s,UINT32_C(0x14321),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14335);return;} }
case UINT32_C(0x14323): { /* ret  */ tick(s,UINT32_C(0x14323),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14324): { /* cmp dl, 4 */ tick(s,UINT32_C(0x14324),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x14327): { /* jne 0x1433a */ tick(s,UINT32_C(0x14327),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1433a);return;} }
case UINT32_C(0x14329): { /* mov eax, 0xa */ tick(s,UINT32_C(0x14329),5); s->r[0]=(UINT32_C(0xa)); }
case UINT32_C(0x1432e): { /* ret  */ tick(s,UINT32_C(0x1432e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1432f): { /* mov eax, 0xb */ tick(s,UINT32_C(0x1432f),5); s->r[0]=(UINT32_C(0xb)); }
case UINT32_C(0x14334): { /* ret  */ tick(s,UINT32_C(0x14334),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14335): { /* mov eax, 0xc */ tick(s,UINT32_C(0x14335),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x1433a): { /* ret  */ tick(s,UINT32_C(0x1433a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1433c): { /* push ebx */ tick(s,UINT32_C(0x1433c),1); push(s,s->r[3],32); }
case UINT32_C(0x1433d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1433d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x14341): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14341),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14348): { /* jne 0x14353 */ tick(s,UINT32_C(0x14348),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14353);return;} }
case UINT32_C(0x1434a): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x1434a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14351): { /* je 0x14357 */ tick(s,UINT32_C(0x14351),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14357);return;} }
case UINT32_C(0x14353): { /* xor eax, eax */ tick(s,UINT32_C(0x14353),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14355): { /* pop ebx */ tick(s,UINT32_C(0x14355),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14356): { /* ret  */ tick(s,UINT32_C(0x14356),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14357): { /* push 0x54 */ tick(s,UINT32_C(0x14357),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x14359): { /* call 0x13454 */ tick(s,UINT32_C(0x14359),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1435e),32);s->ip=target;return; }
case UINT32_C(0x1435e): { /* add esp, 4 */ tick(s,UINT32_C(0x1435e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14361): { /* push 0x54 */ tick(s,UINT32_C(0x14361),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x14363): { /* call 0x13454 */ tick(s,UINT32_C(0x14363),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14368),32);s->ip=target;return; }
case UINT32_C(0x14368): { /* add esp, 4 */ tick(s,UINT32_C(0x14368),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1436b): { /* push dword ptr [0x66b10] */ tick(s,UINT32_C(0x1436b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32),32); }
case UINT32_C(0x14371): { /* call 0x134b4 */ tick(s,UINT32_C(0x14371),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14376),32);s->ip=target;return; }
case UINT32_C(0x14376): { /* add esp, 4 */ tick(s,UINT32_C(0x14376),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14379): { /* cmp word ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x14379),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1437e): { /* je 0x1438f */ tick(s,UINT32_C(0x1437e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1438f);return;} }
case UINT32_C(0x14380): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x14380),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x14384): { /* push eax */ tick(s,UINT32_C(0x14384),1); push(s,s->r[0],32); }
case UINT32_C(0x14385): { /* call 0x15ed0 */ tick(s,UINT32_C(0x14385),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x1438a),32);s->ip=target;return; }
case UINT32_C(0x1438a): { /* add esp, 4 */ tick(s,UINT32_C(0x1438a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1438d): { /* jmp 0x14394 */ tick(s,UINT32_C(0x1438d),2); s->ip=UINT32_C(0x14394);return; }
case UINT32_C(0x1438f): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x1438f),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x14394): { /* push eax */ tick(s,UINT32_C(0x14394),1); push(s,s->r[0],32); }
case UINT32_C(0x14395): { /* call 0x13a1c */ tick(s,UINT32_C(0x14395),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x1439a),32);s->ip=target;return; }
case UINT32_C(0x1439a): { /* add esp, 4 */ tick(s,UINT32_C(0x1439a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1439d): { /* push eax */ tick(s,UINT32_C(0x1439d),1); push(s,s->r[0],32); }
case UINT32_C(0x1439e): { /* call 0x134b4 */ tick(s,UINT32_C(0x1439e),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x143a3),32);s->ip=target;return; }
case UINT32_C(0x143a3): { /* add esp, 4 */ tick(s,UINT32_C(0x143a3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x143a6): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x143a6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x143ab): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x143ab),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x143af): { /* push eax */ tick(s,UINT32_C(0x143af),1); push(s,s->r[0],32); }
case UINT32_C(0x143b0): { /* call 0x13454 */ tick(s,UINT32_C(0x143b0),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x143b5),32);s->ip=target;return; }
case UINT32_C(0x143b5): { /* add esp, 4 */ tick(s,UINT32_C(0x143b5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x143b8): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x143b8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x143bb): { /* call 0x167dc */ tick(s,UINT32_C(0x143bb),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x143c0),32);s->ip=target;return; }
case UINT32_C(0x143c0): { /* add esp, 4 */ tick(s,UINT32_C(0x143c0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x143c3): { /* movzx eax, ax */ tick(s,UINT32_C(0x143c3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x143c6): { /* push eax */ tick(s,UINT32_C(0x143c6),1); push(s,s->r[0],32); }
case UINT32_C(0x143c7): { /* call 0x134b4 */ tick(s,UINT32_C(0x143c7),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x143cc),32);s->ip=target;return; }
case UINT32_C(0x143cc): { /* add esp, 4 */ tick(s,UINT32_C(0x143cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x143cf): { /* mov ebx, dword ptr [0x66b10] */ tick(s,UINT32_C(0x143cf),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x143d5): { /* mov eax, ebx */ tick(s,UINT32_C(0x143d5),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x143d7): { /* inc ebx */ tick(s,UINT32_C(0x143d7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x143d8): { /* mov dword ptr [0x66b10], ebx */ tick(s,UINT32_C(0x143d8),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[3],32); }
case UINT32_C(0x143de): { /* pop ebx */ tick(s,UINT32_C(0x143de),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x143df): { /* ret  */ tick(s,UINT32_C(0x143df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x143e0): { /* push ebx */ tick(s,UINT32_C(0x143e0),1); push(s,s->r[3],32); }
case UINT32_C(0x143e1): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x143e1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x143e5): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x143e5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x143ec): { /* jne 0x14461 */ tick(s,UINT32_C(0x143ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14461);return;} }
case UINT32_C(0x143ee): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x143ee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x143f5): { /* jne 0x14461 */ tick(s,UINT32_C(0x143f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14461);return;} }
case UINT32_C(0x143f7): { /* push 0x54 */ tick(s,UINT32_C(0x143f7),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x143f9): { /* call 0x13454 */ tick(s,UINT32_C(0x143f9),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x143fe),32);s->ip=target;return; }
case UINT32_C(0x143fe): { /* add esp, 4 */ tick(s,UINT32_C(0x143fe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14401): { /* push 0x5a */ tick(s,UINT32_C(0x14401),2); push(s,UINT32_C(0x5a),32); }
case UINT32_C(0x14403): { /* call 0x13454 */ tick(s,UINT32_C(0x14403),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14408),32);s->ip=target;return; }
case UINT32_C(0x14408): { /* add esp, 4 */ tick(s,UINT32_C(0x14408),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1440b): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x1440b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x1440f): { /* push eax */ tick(s,UINT32_C(0x1440f),1); push(s,s->r[0],32); }
case UINT32_C(0x14410): { /* call 0x134b4 */ tick(s,UINT32_C(0x14410),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14415),32);s->ip=target;return; }
case UINT32_C(0x14415): { /* add esp, 4 */ tick(s,UINT32_C(0x14415),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14418): { /* push 0 */ tick(s,UINT32_C(0x14418),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1441a): { /* call 0x13a1c */ tick(s,UINT32_C(0x1441a),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x1441f),32);s->ip=target;return; }
case UINT32_C(0x1441f): { /* add esp, 4 */ tick(s,UINT32_C(0x1441f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14422): { /* push eax */ tick(s,UINT32_C(0x14422),1); push(s,s->r[0],32); }
case UINT32_C(0x14423): { /* call 0x134b4 */ tick(s,UINT32_C(0x14423),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14428),32);s->ip=target;return; }
case UINT32_C(0x14428): { /* add esp, 4 */ tick(s,UINT32_C(0x14428),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1442b): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x1442b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x14430): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x14430),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x14434): { /* push eax */ tick(s,UINT32_C(0x14434),1); push(s,s->r[0],32); }
case UINT32_C(0x14435): { /* call 0x13454 */ tick(s,UINT32_C(0x14435),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1443a),32);s->ip=target;return; }
case UINT32_C(0x1443a): { /* add esp, 4 */ tick(s,UINT32_C(0x1443a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1443d): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x1443d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x14440): { /* call 0x167dc */ tick(s,UINT32_C(0x14440),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x14445),32);s->ip=target;return; }
case UINT32_C(0x14445): { /* add esp, 4 */ tick(s,UINT32_C(0x14445),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14448): { /* movzx eax, ax */ tick(s,UINT32_C(0x14448),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1444b): { /* push eax */ tick(s,UINT32_C(0x1444b),1); push(s,s->r[0],32); }
case UINT32_C(0x1444c): { /* call 0x134b4 */ tick(s,UINT32_C(0x1444c),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14451),32);s->ip=target;return; }
case UINT32_C(0x14451): { /* add esp, 4 */ tick(s,UINT32_C(0x14451),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14454): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x14454),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x14457): { /* dec eax */ tick(s,UINT32_C(0x14457),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x14458): { /* push eax */ tick(s,UINT32_C(0x14458),1); push(s,s->r[0],32); }
case UINT32_C(0x14459): { /* call 0x13584 */ tick(s,UINT32_C(0x14459),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x1445e),32);s->ip=target;return; }
case UINT32_C(0x1445e): { /* add esp, 4 */ tick(s,UINT32_C(0x1445e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14461): { /* pop ebx */ tick(s,UINT32_C(0x14461),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14462): { /* ret  */ tick(s,UINT32_C(0x14462),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14464): { /* push ebx */ tick(s,UINT32_C(0x14464),1); push(s,s->r[3],32); }
case UINT32_C(0x14465): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x14465),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x14469): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14469),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14470): { /* jne 0x14505 */ tick(s,UINT32_C(0x14470),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14505);return;} }
case UINT32_C(0x14476): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x14476),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1447d): { /* jne 0x14505 */ tick(s,UINT32_C(0x1447d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14505);return;} }
case UINT32_C(0x14483): { /* push 0x54 */ tick(s,UINT32_C(0x14483),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x14485): { /* call 0x13454 */ tick(s,UINT32_C(0x14485),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1448a),32);s->ip=target;return; }
case UINT32_C(0x1448a): { /* add esp, 4 */ tick(s,UINT32_C(0x1448a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1448d): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x1448d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14494): { /* je 0x144b2 */ tick(s,UINT32_C(0x14494),2); if((s->flags&ZF)){s->ip=UINT32_C(0x144b2);return;} }
case UINT32_C(0x14496): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x14496),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x1449d): { /* cmp eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x1449d),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x144a0): { /* jne 0x144a6 */ tick(s,UINT32_C(0x144a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x144a6);return;} }
case UINT32_C(0x144a2): { /* push 0x4f */ tick(s,UINT32_C(0x144a2),2); push(s,UINT32_C(0x4f),32); }
case UINT32_C(0x144a4): { /* jmp 0x144b4 */ tick(s,UINT32_C(0x144a4),2); s->ip=UINT32_C(0x144b4);return; }
case UINT32_C(0x144a6): { /* movsx eax, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x144a6),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x144ad): { /* cmp eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x144ad),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x144b0): { /* jne 0x144bc */ tick(s,UINT32_C(0x144b0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x144bc);return;} }
case UINT32_C(0x144b2): { /* push 0x50 */ tick(s,UINT32_C(0x144b2),2); push(s,UINT32_C(0x50),32); }
case UINT32_C(0x144b4): { /* call 0x13454 */ tick(s,UINT32_C(0x144b4),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x144b9),32);s->ip=target;return; }
case UINT32_C(0x144b9): { /* add esp, 4 */ tick(s,UINT32_C(0x144b9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x144bc): { /* movzx eax, word ptr [ebx + 8] */ tick(s,UINT32_C(0x144bc),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)); }
case UINT32_C(0x144c0): { /* push eax */ tick(s,UINT32_C(0x144c0),1); push(s,s->r[0],32); }
case UINT32_C(0x144c1): { /* call 0x134b4 */ tick(s,UINT32_C(0x144c1),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x144c6),32);s->ip=target;return; }
case UINT32_C(0x144c6): { /* add esp, 4 */ tick(s,UINT32_C(0x144c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x144c9): { /* push 0 */ tick(s,UINT32_C(0x144c9),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x144cb): { /* call 0x13a1c */ tick(s,UINT32_C(0x144cb),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x144d0),32);s->ip=target;return; }
case UINT32_C(0x144d0): { /* add esp, 4 */ tick(s,UINT32_C(0x144d0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x144d3): { /* push eax */ tick(s,UINT32_C(0x144d3),1); push(s,s->r[0],32); }
case UINT32_C(0x144d4): { /* call 0x134b4 */ tick(s,UINT32_C(0x144d4),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x144d9),32);s->ip=target;return; }
case UINT32_C(0x144d9): { /* add esp, 4 */ tick(s,UINT32_C(0x144d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x144dc): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x144dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x144e1): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x144e1),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x144e5): { /* push eax */ tick(s,UINT32_C(0x144e5),1); push(s,s->r[0],32); }
case UINT32_C(0x144e6): { /* call 0x13454 */ tick(s,UINT32_C(0x144e6),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x144eb),32);s->ip=target;return; }
case UINT32_C(0x144eb): { /* add esp, 4 */ tick(s,UINT32_C(0x144eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x144ee): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x144ee),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x144f1): { /* call 0x167dc */ tick(s,UINT32_C(0x144f1),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x144f6),32);s->ip=target;return; }
case UINT32_C(0x144f6): { /* add esp, 4 */ tick(s,UINT32_C(0x144f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x144f9): { /* movzx eax, ax */ tick(s,UINT32_C(0x144f9),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x144fc): { /* push eax */ tick(s,UINT32_C(0x144fc),1); push(s,s->r[0],32); }
case UINT32_C(0x144fd): { /* call 0x134b4 */ tick(s,UINT32_C(0x144fd),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14502),32);s->ip=target;return; }
case UINT32_C(0x14502): { /* add esp, 4 */ tick(s,UINT32_C(0x14502),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14505): { /* pop ebx */ tick(s,UINT32_C(0x14505),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14506): { /* ret  */ tick(s,UINT32_C(0x14506),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14508): { /* push ebx */ tick(s,UINT32_C(0x14508),1); push(s,s->r[3],32); }
case UINT32_C(0x14509): { /* push esi */ tick(s,UINT32_C(0x14509),1); push(s,s->r[6],32); }
case UINT32_C(0x1450a): { /* push edi */ tick(s,UINT32_C(0x1450a),1); push(s,s->r[7],32); }
case UINT32_C(0x1450b): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1450b),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1450f): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1450f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x14513): { /* xor esi, esi */ tick(s,UINT32_C(0x14513),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14515): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14515),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1451c): { /* jne 0x14527 */ tick(s,UINT32_C(0x1451c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14527);return;} }
case UINT32_C(0x1451e): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x1451e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14525): { /* je 0x1452d */ tick(s,UINT32_C(0x14525),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1452d);return;} }
case UINT32_C(0x14527): { /* xor eax, eax */ tick(s,UINT32_C(0x14527),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14529): { /* pop edi */ tick(s,UINT32_C(0x14529),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1452a): { /* pop esi */ tick(s,UINT32_C(0x1452a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1452b): { /* pop ebx */ tick(s,UINT32_C(0x1452b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1452c): { /* ret  */ tick(s,UINT32_C(0x1452c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1452d): { /* push 0x54 */ tick(s,UINT32_C(0x1452d),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x1452f): { /* call 0x13454 */ tick(s,UINT32_C(0x1452f),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14534),32);s->ip=target;return; }
case UINT32_C(0x14534): { /* add esp, 4 */ tick(s,UINT32_C(0x14534),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14537): { /* push 0x78 */ tick(s,UINT32_C(0x14537),2); push(s,UINT32_C(0x78),32); }
case UINT32_C(0x14539): { /* call 0x13454 */ tick(s,UINT32_C(0x14539),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1453e),32);s->ip=target;return; }
case UINT32_C(0x1453e): { /* add esp, 4 */ tick(s,UINT32_C(0x1453e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14541): { /* push dword ptr [0x66b10] */ tick(s,UINT32_C(0x14541),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32),32); }
case UINT32_C(0x14547): { /* call 0x134b4 */ tick(s,UINT32_C(0x14547),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x1454c),32);s->ip=target;return; }
case UINT32_C(0x1454c): { /* add esp, 4 */ tick(s,UINT32_C(0x1454c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1454f): { /* test bx, bx */ tick(s,UINT32_C(0x1454f),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x14552): { /* je 0x1456c */ tick(s,UINT32_C(0x14552),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1456c);return;} }
case UINT32_C(0x14554): { /* je 0x14564 */ tick(s,UINT32_C(0x14554),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14564);return;} }
case UINT32_C(0x14556): { /* movzx eax, bx */ tick(s,UINT32_C(0x14556),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x14559): { /* push eax */ tick(s,UINT32_C(0x14559),1); push(s,s->r[0],32); }
case UINT32_C(0x1455a): { /* call 0x15ed0 */ tick(s,UINT32_C(0x1455a),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x1455f),32);s->ip=target;return; }
case UINT32_C(0x1455f): { /* add esp, 4 */ tick(s,UINT32_C(0x1455f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14562): { /* jmp 0x14569 */ tick(s,UINT32_C(0x14562),2); s->ip=UINT32_C(0x14569);return; }
case UINT32_C(0x14564): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x14564),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x14569): { /* push eax */ tick(s,UINT32_C(0x14569),1); push(s,s->r[0],32); }
case UINT32_C(0x1456a): { /* jmp 0x1456d */ tick(s,UINT32_C(0x1456a),2); s->ip=UINT32_C(0x1456d);return; }
case UINT32_C(0x1456c): { /* push esi */ tick(s,UINT32_C(0x1456c),1); push(s,s->r[6],32); }
case UINT32_C(0x1456d): { /* call 0x13a1c */ tick(s,UINT32_C(0x1456d),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x14572),32);s->ip=target;return; }
case UINT32_C(0x14572): { /* add esp, 4 */ tick(s,UINT32_C(0x14572),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14575): { /* push eax */ tick(s,UINT32_C(0x14575),1); push(s,s->r[0],32); }
case UINT32_C(0x14576): { /* call 0x134b4 */ tick(s,UINT32_C(0x14576),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x1457b),32);s->ip=target;return; }
case UINT32_C(0x1457b): { /* add esp, 4 */ tick(s,UINT32_C(0x1457b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1457e): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x1457e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x14583): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x14583),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x14587): { /* push eax */ tick(s,UINT32_C(0x14587),1); push(s,s->r[0],32); }
case UINT32_C(0x14588): { /* call 0x13454 */ tick(s,UINT32_C(0x14588),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1458d),32);s->ip=target;return; }
case UINT32_C(0x1458d): { /* add esp, 4 */ tick(s,UINT32_C(0x1458d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14590): { /* mov ebx, dword ptr [edi + 6] */ tick(s,UINT32_C(0x14590),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x14593): { /* jmp 0x14599 */ tick(s,UINT32_C(0x14593),2); s->ip=UINT32_C(0x14599);return; }
case UINT32_C(0x14595): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x14595),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x14598): { /* inc esi */ tick(s,UINT32_C(0x14598),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x14599): { /* test ebx, ebx */ tick(s,UINT32_C(0x14599),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1459b): { /* je 0x145a5 */ tick(s,UINT32_C(0x1459b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x145a5);return;} }
case UINT32_C(0x1459d): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x1459d),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x145a3): { /* jne 0x14595 */ tick(s,UINT32_C(0x145a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14595);return;} }
case UINT32_C(0x145a5): { /* cmp byte ptr [edi + 0xe], 0 */ tick(s,UINT32_C(0x145a5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[7])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x145a9): { /* je 0x145bc */ tick(s,UINT32_C(0x145a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x145bc);return;} }
case UINT32_C(0x145ab): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x145ab),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x145b1): { /* sete al */ tick(s,UINT32_C(0x145b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x145b4): { /* movzx eax, al */ tick(s,UINT32_C(0x145b4),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x145b7): { /* add eax, esi */ tick(s,UINT32_C(0x145b7),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x145b9): { /* push eax */ tick(s,UINT32_C(0x145b9),1); push(s,s->r[0],32); }
case UINT32_C(0x145ba): { /* jmp 0x145cc */ tick(s,UINT32_C(0x145ba),2); s->ip=UINT32_C(0x145cc);return; }
case UINT32_C(0x145bc): { /* mov eax, dword ptr [edi + 6] */ tick(s,UINT32_C(0x145bc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x145bf): { /* cmp eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x145bf),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x145c5): { /* jne 0x145cb */ tick(s,UINT32_C(0x145c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x145cb);return;} }
case UINT32_C(0x145c7): { /* push -1 */ tick(s,UINT32_C(0x145c7),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x145c9): { /* jmp 0x145cc */ tick(s,UINT32_C(0x145c9),2); s->ip=UINT32_C(0x145cc);return; }
case UINT32_C(0x145cb): { /* push esi */ tick(s,UINT32_C(0x145cb),1); push(s,s->r[6],32); }
case UINT32_C(0x145cc): { /* call 0x134b4 */ tick(s,UINT32_C(0x145cc),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x145d1),32);s->ip=target;return; }
case UINT32_C(0x145d1): { /* add esp, 4 */ tick(s,UINT32_C(0x145d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x145d4): { /* mov eax, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x145d4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x145d7): { /* push dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x145d7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),32); }
case UINT32_C(0x145da): { /* call 0x167dc */ tick(s,UINT32_C(0x145da),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x145df),32);s->ip=target;return; }
case UINT32_C(0x145df): { /* add esp, 4 */ tick(s,UINT32_C(0x145df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x145e2): { /* movzx eax, ax */ tick(s,UINT32_C(0x145e2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x145e5): { /* push eax */ tick(s,UINT32_C(0x145e5),1); push(s,s->r[0],32); }
case UINT32_C(0x145e6): { /* call 0x134b4 */ tick(s,UINT32_C(0x145e6),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x145eb),32);s->ip=target;return; }
case UINT32_C(0x145eb): { /* add esp, 4 */ tick(s,UINT32_C(0x145eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x145ee): { /* mov ebx, 0x41 */ tick(s,UINT32_C(0x145ee),5); s->r[3]=(UINT32_C(0x41)); }
case UINT32_C(0x145f3): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x145f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x145fa): { /* je 0x14617 */ tick(s,UINT32_C(0x145fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14617);return;} }
case UINT32_C(0x145fc): { /* push edi */ tick(s,UINT32_C(0x145fc),1); push(s,s->r[7],32); }
case UINT32_C(0x145fd): { /* call 0x34ee0 */ tick(s,UINT32_C(0x145fd),5); uint32_t target=UINT32_C(0x34ee0);push(s,UINT32_C(0x14602),32);s->ip=target;return; }
case UINT32_C(0x14602): { /* add esp, 4 */ tick(s,UINT32_C(0x14602),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14605): { /* test al, al */ tick(s,UINT32_C(0x14605),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x14607): { /* je 0x14610 */ tick(s,UINT32_C(0x14607),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14610);return;} }
case UINT32_C(0x14609): { /* mov eax, 2 */ tick(s,UINT32_C(0x14609),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x1460e): { /* jmp 0x14615 */ tick(s,UINT32_C(0x1460e),2); s->ip=UINT32_C(0x14615);return; }
case UINT32_C(0x14610): { /* mov eax, 4 */ tick(s,UINT32_C(0x14610),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x14615): { /* or ebx, eax */ tick(s,UINT32_C(0x14615),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,5,a,b,32);s->r[3]=(v); }
case UINT32_C(0x14617): { /* push ebx */ tick(s,UINT32_C(0x14617),1); push(s,s->r[3],32); }
case UINT32_C(0x14618): { /* call 0x13454 */ tick(s,UINT32_C(0x14618),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1461d),32);s->ip=target;return; }
case UINT32_C(0x1461d): { /* add esp, 4 */ tick(s,UINT32_C(0x1461d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14620): { /* push 0 */ tick(s,UINT32_C(0x14620),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x14622): { /* call 0x13454 */ tick(s,UINT32_C(0x14622),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14627),32);s->ip=target;return; }
case UINT32_C(0x14627): { /* add esp, 4 */ tick(s,UINT32_C(0x14627),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1462a): { /* push 0 */ tick(s,UINT32_C(0x1462a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1462c): { /* call 0x134b4 */ tick(s,UINT32_C(0x1462c),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14631),32);s->ip=target;return; }
case UINT32_C(0x14631): { /* add esp, 4 */ tick(s,UINT32_C(0x14631),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14634): { /* mov ebx, dword ptr [edi + 6] */ tick(s,UINT32_C(0x14634),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[7])),32)); }
case UINT32_C(0x14637): { /* jmp 0x14653 */ tick(s,UINT32_C(0x14637),2); s->ip=UINT32_C(0x14653);return; }
case UINT32_C(0x14639): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x14639),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x1463c): { /* call 0x167dc */ tick(s,UINT32_C(0x1463c),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x14641),32);s->ip=target;return; }
case UINT32_C(0x14641): { /* add esp, 4 */ tick(s,UINT32_C(0x14641),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14644): { /* movzx esi, ax */ tick(s,UINT32_C(0x14644),3); s->r[6]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x14647): { /* push esi */ tick(s,UINT32_C(0x14647),1); push(s,s->r[6],32); }
case UINT32_C(0x14648): { /* call 0x134b4 */ tick(s,UINT32_C(0x14648),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x1464d),32);s->ip=target;return; }
case UINT32_C(0x1464d): { /* add esp, 4 */ tick(s,UINT32_C(0x1464d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14650): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x14650),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x14653): { /* test ebx, ebx */ tick(s,UINT32_C(0x14653),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x14655): { /* je 0x1465f */ tick(s,UINT32_C(0x14655),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1465f);return;} }
case UINT32_C(0x14657): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x14657),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1465d): { /* jne 0x14639 */ tick(s,UINT32_C(0x1465d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14639);return;} }
case UINT32_C(0x1465f): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x1465f),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x14665): { /* jne 0x14671 */ tick(s,UINT32_C(0x14665),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14671);return;} }
case UINT32_C(0x14667): { /* push 0x21 */ tick(s,UINT32_C(0x14667),2); push(s,UINT32_C(0x21),32); }
case UINT32_C(0x14669): { /* call 0x134b4 */ tick(s,UINT32_C(0x14669),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x1466e),32);s->ip=target;return; }
case UINT32_C(0x1466e): { /* add esp, 4 */ tick(s,UINT32_C(0x1466e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14671): { /* push 0 */ tick(s,UINT32_C(0x14671),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x14673): { /* call 0x134b4 */ tick(s,UINT32_C(0x14673),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14678),32);s->ip=target;return; }
case UINT32_C(0x14678): { /* add esp, 4 */ tick(s,UINT32_C(0x14678),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1467b): { /* mov ebx, dword ptr [0x66b10] */ tick(s,UINT32_C(0x1467b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x14681): { /* mov eax, ebx */ tick(s,UINT32_C(0x14681),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x14683): { /* inc ebx */ tick(s,UINT32_C(0x14683),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x14684): { /* mov dword ptr [0x66b10], ebx */ tick(s,UINT32_C(0x14684),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[3],32); }
case UINT32_C(0x1468a): { /* pop edi */ tick(s,UINT32_C(0x1468a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1468b): { /* pop esi */ tick(s,UINT32_C(0x1468b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1468c): { /* pop ebx */ tick(s,UINT32_C(0x1468c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1468d): { /* ret  */ tick(s,UINT32_C(0x1468d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14690): { /* push ebx */ tick(s,UINT32_C(0x14690),1); push(s,s->r[3],32); }
case UINT32_C(0x14691): { /* push esi */ tick(s,UINT32_C(0x14691),1); push(s,s->r[6],32); }
case UINT32_C(0x14692): { /* push edi */ tick(s,UINT32_C(0x14692),1); push(s,s->r[7],32); }
case UINT32_C(0x14693): { /* push ebp */ tick(s,UINT32_C(0x14693),1); push(s,s->r[5],32); }
case UINT32_C(0x14694): { /* mov ebp, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x14694),4); s->r[5]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x14698): { /* xor esi, esi */ tick(s,UINT32_C(0x14698),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1469a): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x1469a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x146a1): { /* jne 0x147e3 */ tick(s,UINT32_C(0x146a1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x147e3);return;} }
case UINT32_C(0x146a7): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x146a7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x146ae): { /* jne 0x147e3 */ tick(s,UINT32_C(0x146ae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x147e3);return;} }
case UINT32_C(0x146b4): { /* push 0x54 */ tick(s,UINT32_C(0x146b4),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x146b6): { /* call 0x13454 */ tick(s,UINT32_C(0x146b6),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x146bb),32);s->ip=target;return; }
case UINT32_C(0x146bb): { /* add esp, 4 */ tick(s,UINT32_C(0x146bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x146be): { /* push 0x4e */ tick(s,UINT32_C(0x146be),2); push(s,UINT32_C(0x4e),32); }
case UINT32_C(0x146c0): { /* call 0x13454 */ tick(s,UINT32_C(0x146c0),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x146c5),32);s->ip=target;return; }
case UINT32_C(0x146c5): { /* add esp, 4 */ tick(s,UINT32_C(0x146c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x146c8): { /* movzx eax, word ptr [ebp + 8] */ tick(s,UINT32_C(0x146c8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),16)); }
case UINT32_C(0x146cc): { /* push eax */ tick(s,UINT32_C(0x146cc),1); push(s,s->r[0],32); }
case UINT32_C(0x146cd): { /* call 0x134b4 */ tick(s,UINT32_C(0x146cd),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x146d2),32);s->ip=target;return; }
case UINT32_C(0x146d2): { /* add esp, 4 */ tick(s,UINT32_C(0x146d2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x146d5): { /* cmp word ptr [ebp + 0xa], 0 */ tick(s,UINT32_C(0x146d5),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x146da): { /* je 0x146f5 */ tick(s,UINT32_C(0x146da),2); if((s->flags&ZF)){s->ip=UINT32_C(0x146f5);return;} }
case UINT32_C(0x146dc): { /* je 0x146ed */ tick(s,UINT32_C(0x146dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x146ed);return;} }
case UINT32_C(0x146de): { /* movzx eax, word ptr [ebp + 0xa] */ tick(s,UINT32_C(0x146de),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),16)); }
case UINT32_C(0x146e2): { /* push eax */ tick(s,UINT32_C(0x146e2),1); push(s,s->r[0],32); }
case UINT32_C(0x146e3): { /* call 0x15ed0 */ tick(s,UINT32_C(0x146e3),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x146e8),32);s->ip=target;return; }
case UINT32_C(0x146e8): { /* add esp, 4 */ tick(s,UINT32_C(0x146e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x146eb): { /* jmp 0x146f2 */ tick(s,UINT32_C(0x146eb),2); s->ip=UINT32_C(0x146f2);return; }
case UINT32_C(0x146ed): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x146ed),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x146f2): { /* push eax */ tick(s,UINT32_C(0x146f2),1); push(s,s->r[0],32); }
case UINT32_C(0x146f3): { /* jmp 0x146f6 */ tick(s,UINT32_C(0x146f3),2); s->ip=UINT32_C(0x146f6);return; }
case UINT32_C(0x146f5): { /* push esi */ tick(s,UINT32_C(0x146f5),1); push(s,s->r[6],32); }
case UINT32_C(0x146f6): { /* call 0x13a1c */ tick(s,UINT32_C(0x146f6),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x146fb),32);s->ip=target;return; }
case UINT32_C(0x146fb): { /* add esp, 4 */ tick(s,UINT32_C(0x146fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x146fe): { /* push eax */ tick(s,UINT32_C(0x146fe),1); push(s,s->r[0],32); }
case UINT32_C(0x146ff): { /* call 0x134b4 */ tick(s,UINT32_C(0x146ff),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14704),32);s->ip=target;return; }
case UINT32_C(0x14704): { /* add esp, 4 */ tick(s,UINT32_C(0x14704),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14707): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x14707),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x1470c): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x1470c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x14710): { /* push eax */ tick(s,UINT32_C(0x14710),1); push(s,s->r[0],32); }
case UINT32_C(0x14711): { /* call 0x13454 */ tick(s,UINT32_C(0x14711),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14716),32);s->ip=target;return; }
case UINT32_C(0x14716): { /* add esp, 4 */ tick(s,UINT32_C(0x14716),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14719): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x14719),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x1471c): { /* jmp 0x14723 */ tick(s,UINT32_C(0x1471c),2); s->ip=UINT32_C(0x14723);return; }
case UINT32_C(0x1471e): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x1471e),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x14721): { /* mov esi, edi */ tick(s,UINT32_C(0x14721),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x14723): { /* lea edi, [esi + 1] */ tick(s,UINT32_C(0x14723),3); s->r[7]=((UINT32_C(0x1) + s->r[6])); }
case UINT32_C(0x14726): { /* test ebx, ebx */ tick(s,UINT32_C(0x14726),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x14728): { /* jne 0x1471e */ tick(s,UINT32_C(0x14728),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1471e);return;} }
case UINT32_C(0x1472a): { /* movsx ebx, byte ptr [0x66cde] */ tick(s,UINT32_C(0x1472a),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66cde))),8),8)); }
case UINT32_C(0x14731): { /* push ebp */ tick(s,UINT32_C(0x14731),1); push(s,s->r[5],32); }
case UINT32_C(0x14732): { /* call 0x16880 */ tick(s,UINT32_C(0x14732),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x14737),32);s->ip=target;return; }
case UINT32_C(0x14737): { /* add esp, 4 */ tick(s,UINT32_C(0x14737),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1473a): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1473a),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1473c): { /* je 0x1477d */ tick(s,UINT32_C(0x1473c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1477d);return;} }
case UINT32_C(0x1473e): { /* push edi */ tick(s,UINT32_C(0x1473e),1); push(s,s->r[7],32); }
case UINT32_C(0x1473f): { /* call 0x134b4 */ tick(s,UINT32_C(0x1473f),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14744),32);s->ip=target;return; }
case UINT32_C(0x14744): { /* add esp, 4 */ tick(s,UINT32_C(0x14744),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14747): { /* push 0 */ tick(s,UINT32_C(0x14747),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x14749): { /* call 0x13a1c */ tick(s,UINT32_C(0x14749),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x1474e),32);s->ip=target;return; }
case UINT32_C(0x1474e): { /* add esp, 4 */ tick(s,UINT32_C(0x1474e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14751): { /* push eax */ tick(s,UINT32_C(0x14751),1); push(s,s->r[0],32); }
case UINT32_C(0x14752): { /* call 0x134b4 */ tick(s,UINT32_C(0x14752),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14757),32);s->ip=target;return; }
case UINT32_C(0x14757): { /* add esp, 4 */ tick(s,UINT32_C(0x14757),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1475a): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x1475a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x1475f): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x1475f),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x14763): { /* push eax */ tick(s,UINT32_C(0x14763),1); push(s,s->r[0],32); }
case UINT32_C(0x14764): { /* call 0x13454 */ tick(s,UINT32_C(0x14764),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14769),32);s->ip=target;return; }
case UINT32_C(0x14769): { /* add esp, 4 */ tick(s,UINT32_C(0x14769),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1476c): { /* push ebp */ tick(s,UINT32_C(0x1476c),1); push(s,s->r[5],32); }
case UINT32_C(0x1476d): { /* call 0x16880 */ tick(s,UINT32_C(0x1476d),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x14772),32);s->ip=target;return; }
case UINT32_C(0x14772): { /* add esp, 4 */ tick(s,UINT32_C(0x14772),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14775): { /* push eax */ tick(s,UINT32_C(0x14775),1); push(s,s->r[0],32); }
case UINT32_C(0x14776): { /* call 0x13584 */ tick(s,UINT32_C(0x14776),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x1477b),32);s->ip=target;return; }
case UINT32_C(0x1477b): { /* jmp 0x14783 */ tick(s,UINT32_C(0x1477b),2); s->ip=UINT32_C(0x14783);return; }
case UINT32_C(0x1477d): { /* push esi */ tick(s,UINT32_C(0x1477d),1); push(s,s->r[6],32); }
case UINT32_C(0x1477e): { /* call 0x134b4 */ tick(s,UINT32_C(0x1477e),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14783),32);s->ip=target;return; }
case UINT32_C(0x14783): { /* add esp, 4 */ tick(s,UINT32_C(0x14783),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14786): { /* mov ebx, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x14786),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x14789): { /* test ebx, ebx */ tick(s,UINT32_C(0x14789),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1478b): { /* jne 0x14792 */ tick(s,UINT32_C(0x1478b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14792);return;} }
case UINT32_C(0x1478d): { /* pop ebp */ tick(s,UINT32_C(0x1478d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1478e): { /* pop edi */ tick(s,UINT32_C(0x1478e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1478f): { /* pop esi */ tick(s,UINT32_C(0x1478f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14790): { /* pop ebx */ tick(s,UINT32_C(0x14790),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14791): { /* ret  */ tick(s,UINT32_C(0x14791),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14792): { /* cmp word ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x14792),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x14797): { /* je 0x147a8 */ tick(s,UINT32_C(0x14797),2); if((s->flags&ZF)){s->ip=UINT32_C(0x147a8);return;} }
case UINT32_C(0x14799): { /* movzx eax, word ptr [ebx + 8] */ tick(s,UINT32_C(0x14799),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)); }
case UINT32_C(0x1479d): { /* push eax */ tick(s,UINT32_C(0x1479d),1); push(s,s->r[0],32); }
case UINT32_C(0x1479e): { /* call 0x15ed0 */ tick(s,UINT32_C(0x1479e),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x147a3),32);s->ip=target;return; }
case UINT32_C(0x147a3): { /* add esp, 4 */ tick(s,UINT32_C(0x147a3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x147a6): { /* jmp 0x147ad */ tick(s,UINT32_C(0x147a6),2); s->ip=UINT32_C(0x147ad);return; }
case UINT32_C(0x147a8): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x147a8),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x147ad): { /* push eax */ tick(s,UINT32_C(0x147ad),1); push(s,s->r[0],32); }
case UINT32_C(0x147ae): { /* call 0x13a1c */ tick(s,UINT32_C(0x147ae),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x147b3),32);s->ip=target;return; }
case UINT32_C(0x147b3): { /* add esp, 4 */ tick(s,UINT32_C(0x147b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x147b6): { /* push eax */ tick(s,UINT32_C(0x147b6),1); push(s,s->r[0],32); }
case UINT32_C(0x147b7): { /* call 0x134b4 */ tick(s,UINT32_C(0x147b7),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x147bc),32);s->ip=target;return; }
case UINT32_C(0x147bc): { /* add esp, 4 */ tick(s,UINT32_C(0x147bc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x147bf): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x147bf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x147c4): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x147c4),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x147c8): { /* push eax */ tick(s,UINT32_C(0x147c8),1); push(s,s->r[0],32); }
case UINT32_C(0x147c9): { /* call 0x13454 */ tick(s,UINT32_C(0x147c9),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x147ce),32);s->ip=target;return; }
case UINT32_C(0x147ce): { /* add esp, 4 */ tick(s,UINT32_C(0x147ce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x147d1): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x147d1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x147d4): { /* call 0x13584 */ tick(s,UINT32_C(0x147d4),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x147d9),32);s->ip=target;return; }
case UINT32_C(0x147d9): { /* add esp, 4 */ tick(s,UINT32_C(0x147d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x147dc): { /* mov ebx, dword ptr [ebx + 0x12] */ tick(s,UINT32_C(0x147dc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),32)); }
case UINT32_C(0x147df): { /* test ebx, ebx */ tick(s,UINT32_C(0x147df),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x147e1): { /* jne 0x14792 */ tick(s,UINT32_C(0x147e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14792);return;} }
case UINT32_C(0x147e3): { /* pop ebp */ tick(s,UINT32_C(0x147e3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x147e4): { /* pop edi */ tick(s,UINT32_C(0x147e4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x147e5): { /* pop esi */ tick(s,UINT32_C(0x147e5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x147e6): { /* pop ebx */ tick(s,UINT32_C(0x147e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x147e7): { /* ret  */ tick(s,UINT32_C(0x147e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x147e8): { /* push ebx */ tick(s,UINT32_C(0x147e8),1); push(s,s->r[3],32); }
case UINT32_C(0x147e9): { /* push esi */ tick(s,UINT32_C(0x147e9),1); push(s,s->r[6],32); }
case UINT32_C(0x147ea): { /* push edi */ tick(s,UINT32_C(0x147ea),1); push(s,s->r[7],32); }
case UINT32_C(0x147eb): { /* push ebp */ tick(s,UINT32_C(0x147eb),1); push(s,s->r[5],32); }
case UINT32_C(0x147ec): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x147ec),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x147ef): { /* xor edi, edi */ tick(s,UINT32_C(0x147ef),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x147f1): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x147f1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x147f8): { /* jne 0x14af9 */ tick(s,UINT32_C(0x147f8),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14af9);return;} }
case UINT32_C(0x147fe): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x147fe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14805): { /* jne 0x14af9 */ tick(s,UINT32_C(0x14805),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14af9);return;} }
case UINT32_C(0x1480b): { /* mov dword ptr [esp + 4], edi */ tick(s,UINT32_C(0x1480b),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[7],32); }
case UINT32_C(0x1480f): { /* cmp dword ptr [esp + 4], 1 */ tick(s,UINT32_C(0x1480f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x14814): { /* jbe 0x1481e */ tick(s,UINT32_C(0x14814),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1481e);return;} }
case UINT32_C(0x14816): { /* add esp, 0x10 */ tick(s,UINT32_C(0x14816),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14819): { /* pop ebp */ tick(s,UINT32_C(0x14819),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1481a): { /* pop edi */ tick(s,UINT32_C(0x1481a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1481b): { /* pop esi */ tick(s,UINT32_C(0x1481b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1481c): { /* pop ebx */ tick(s,UINT32_C(0x1481c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1481d): { /* ret  */ tick(s,UINT32_C(0x1481d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1481e): { /* jne 0x148e0 */ tick(s,UINT32_C(0x1481e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x148e0);return;} }
case UINT32_C(0x14824): { /* push 0x54 */ tick(s,UINT32_C(0x14824),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x14826): { /* call 0x13454 */ tick(s,UINT32_C(0x14826),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1482b),32);s->ip=target;return; }
case UINT32_C(0x1482b): { /* add esp, 4 */ tick(s,UINT32_C(0x1482b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1482e): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1482e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x14832): { /* cmp word ptr [eax], 8 */ tick(s,UINT32_C(0x14832),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x14836): { /* jne 0x1483f */ tick(s,UINT32_C(0x14836),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1483f);return;} }
case UINT32_C(0x14838): { /* mov eax, 0x53 */ tick(s,UINT32_C(0x14838),5); s->r[0]=(UINT32_C(0x53)); }
case UINT32_C(0x1483d): { /* jmp 0x14844 */ tick(s,UINT32_C(0x1483d),2); s->ip=UINT32_C(0x14844);return; }
case UINT32_C(0x1483f): { /* mov eax, 0x55 */ tick(s,UINT32_C(0x1483f),5); s->r[0]=(UINT32_C(0x55)); }
case UINT32_C(0x14844): { /* push eax */ tick(s,UINT32_C(0x14844),1); push(s,s->r[0],32); }
case UINT32_C(0x14845): { /* call 0x13454 */ tick(s,UINT32_C(0x14845),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x1484a),32);s->ip=target;return; }
case UINT32_C(0x1484a): { /* add esp, 4 */ tick(s,UINT32_C(0x1484a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1484d): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1484d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x14851): { /* cmp word ptr [eax + 8], 0 */ tick(s,UINT32_C(0x14851),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x14856): { /* jne 0x1486e */ tick(s,UINT32_C(0x14856),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1486e);return;} }
case UINT32_C(0x14858): { /* mov eax, dword ptr [0x66b10] */ tick(s,UINT32_C(0x14858),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x1485d): { /* lea ebx, [eax + 1] */ tick(s,UINT32_C(0x1485d),3); s->r[3]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x14860): { /* mov dword ptr [0x66b10], ebx */ tick(s,UINT32_C(0x14860),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[3],32); }
case UINT32_C(0x14866): { /* mov ebx, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x14866),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x1486a): { /* mov word ptr [ebx + 8], ax */ tick(s,UINT32_C(0x1486a),4); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1486e): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1486e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x14872): { /* movzx eax, word ptr [eax + 8] */ tick(s,UINT32_C(0x14872),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)); }
case UINT32_C(0x14876): { /* push eax */ tick(s,UINT32_C(0x14876),1); push(s,s->r[0],32); }
case UINT32_C(0x14877): { /* call 0x134b4 */ tick(s,UINT32_C(0x14877),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x1487c),32);s->ip=target;return; }
case UINT32_C(0x1487c): { /* add esp, 4 */ tick(s,UINT32_C(0x1487c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1487f): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x1487f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x14883): { /* cmp word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x14883),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x14888): { /* je 0x148a3 */ tick(s,UINT32_C(0x14888),2); if((s->flags&ZF)){s->ip=UINT32_C(0x148a3);return;} }
case UINT32_C(0x1488a): { /* je 0x1489b */ tick(s,UINT32_C(0x1488a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1489b);return;} }
case UINT32_C(0x1488c): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x1488c),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x14890): { /* push eax */ tick(s,UINT32_C(0x14890),1); push(s,s->r[0],32); }
case UINT32_C(0x14891): { /* call 0x15ed0 */ tick(s,UINT32_C(0x14891),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x14896),32);s->ip=target;return; }
case UINT32_C(0x14896): { /* add esp, 4 */ tick(s,UINT32_C(0x14896),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14899): { /* jmp 0x148a0 */ tick(s,UINT32_C(0x14899),2); s->ip=UINT32_C(0x148a0);return; }
case UINT32_C(0x1489b): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x1489b),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x148a0): { /* push eax */ tick(s,UINT32_C(0x148a0),1); push(s,s->r[0],32); }
case UINT32_C(0x148a1): { /* jmp 0x148a5 */ tick(s,UINT32_C(0x148a1),2); s->ip=UINT32_C(0x148a5);return; }
case UINT32_C(0x148a3): { /* push 0 */ tick(s,UINT32_C(0x148a3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x148a5): { /* call 0x13a1c */ tick(s,UINT32_C(0x148a5),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x148aa),32);s->ip=target;return; }
case UINT32_C(0x148aa): { /* add esp, 4 */ tick(s,UINT32_C(0x148aa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x148ad): { /* push eax */ tick(s,UINT32_C(0x148ad),1); push(s,s->r[0],32); }
case UINT32_C(0x148ae): { /* call 0x134b4 */ tick(s,UINT32_C(0x148ae),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x148b3),32);s->ip=target;return; }
case UINT32_C(0x148b3): { /* add esp, 4 */ tick(s,UINT32_C(0x148b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x148b6): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x148b6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x148bb): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x148bb),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x148bf): { /* push eax */ tick(s,UINT32_C(0x148bf),1); push(s,s->r[0],32); }
case UINT32_C(0x148c0): { /* call 0x13454 */ tick(s,UINT32_C(0x148c0),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x148c5),32);s->ip=target;return; }
case UINT32_C(0x148c5): { /* add esp, 4 */ tick(s,UINT32_C(0x148c5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x148c8): { /* push edi */ tick(s,UINT32_C(0x148c8),1); push(s,s->r[7],32); }
case UINT32_C(0x148c9): { /* call 0x134b4 */ tick(s,UINT32_C(0x148c9),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x148ce),32);s->ip=target;return; }
case UINT32_C(0x148ce): { /* add esp, 4 */ tick(s,UINT32_C(0x148ce),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x148d1): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x148d1),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x148d5): { /* push dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x148d5),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),32); }
case UINT32_C(0x148d8): { /* call 0x13584 */ tick(s,UINT32_C(0x148d8),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x148dd),32);s->ip=target;return; }
case UINT32_C(0x148dd): { /* add esp, 4 */ tick(s,UINT32_C(0x148dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x148e0): { /* mov dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x148e0),8); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x148e8): { /* mov ebx, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x148e8),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x148ec): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x148ec),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x148ef): { /* jmp 0x14ae2 */ tick(s,UINT32_C(0x148ef),5); s->ip=UINT32_C(0x14ae2);return; }
case UINT32_C(0x148f4): { /* push ebx */ tick(s,UINT32_C(0x148f4),1); push(s,s->r[3],32); }
case UINT32_C(0x148f5): { /* call 0x16908 */ tick(s,UINT32_C(0x148f5),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x148fa),32);s->ip=target;return; }
case UINT32_C(0x148fa): { /* add esp, 4 */ tick(s,UINT32_C(0x148fa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x148fd): { /* test eax, eax */ tick(s,UINT32_C(0x148fd),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x148ff): { /* je 0x14adf */ tick(s,UINT32_C(0x148ff),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14adf);return;} }
case UINT32_C(0x14905): { /* push ebx */ tick(s,UINT32_C(0x14905),1); push(s,s->r[3],32); }
case UINT32_C(0x14906): { /* call 0x16a54 */ tick(s,UINT32_C(0x14906),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x1490b),32);s->ip=target;return; }
case UINT32_C(0x1490b): { /* add esp, 4 */ tick(s,UINT32_C(0x1490b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1490e): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1490e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14911): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x14911),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x14915): { /* je 0x1491b */ tick(s,UINT32_C(0x14915),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1491b);return;} }
case UINT32_C(0x14917): { /* xor esi, esi */ tick(s,UINT32_C(0x14917),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14919): { /* jmp 0x14928 */ tick(s,UINT32_C(0x14919),2); s->ip=UINT32_C(0x14928);return; }
case UINT32_C(0x1491b): { /* push ebx */ tick(s,UINT32_C(0x1491b),1); push(s,s->r[3],32); }
case UINT32_C(0x1491c): { /* call 0x16a54 */ tick(s,UINT32_C(0x1491c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x14921),32);s->ip=target;return; }
case UINT32_C(0x14921): { /* add esp, 4 */ tick(s,UINT32_C(0x14921),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14924): { /* mov si, word ptr [eax + 4] */ tick(s,UINT32_C(0x14924),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14928): { /* mov eax, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x14928),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x1492c): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1492c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1492f): { /* cmp ax, 8 */ tick(s,UINT32_C(0x1492f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x14933): { /* jb 0x14956 */ tick(s,UINT32_C(0x14933),2); if((s->flags&CF)){s->ip=UINT32_C(0x14956);return;} }
case UINT32_C(0x14935): { /* jbe 0x1493f */ tick(s,UINT32_C(0x14935),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1493f);return;} }
case UINT32_C(0x14937): { /* cmp ax, 9 */ tick(s,UINT32_C(0x14937),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x1493b): { /* je 0x1494e */ tick(s,UINT32_C(0x1493b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1494e);return;} }
case UINT32_C(0x1493d): { /* jmp 0x14956 */ tick(s,UINT32_C(0x1493d),2); s->ip=UINT32_C(0x14956);return; }
case UINT32_C(0x1493f): { /* push ebx */ tick(s,UINT32_C(0x1493f),1); push(s,s->r[3],32); }
case UINT32_C(0x14940): { /* call 0x16908 */ tick(s,UINT32_C(0x14940),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x14945),32);s->ip=target;return; }
case UINT32_C(0x14945): { /* add esp, 4 */ tick(s,UINT32_C(0x14945),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14948): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x14948),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1494c): { /* jmp 0x14956 */ tick(s,UINT32_C(0x1494c),2); s->ip=UINT32_C(0x14956);return; }
case UINT32_C(0x1494e): { /* mov dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x1494e),8); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x14956): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x14956),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x14959): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x14959),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x14960): { /* movzx esi, si */ tick(s,UINT32_C(0x14960),3); s->r[6]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x14963): { /* add eax, esi */ tick(s,UINT32_C(0x14963),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14965): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x14965),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x14968): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14968),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1496c): { /* cmp eax, dword ptr [esp] */ tick(s,UINT32_C(0x1496c),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1496f): { /* jae 0x14a1a */ tick(s,UINT32_C(0x1496f),6); if(!(s->flags&CF)){s->ip=UINT32_C(0x14a1a);return;} }
case UINT32_C(0x14975): { /* test byte ptr [esp + 0xc], 7 */ tick(s,UINT32_C(0x14975),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x1497a): { /* jne 0x14986 */ tick(s,UINT32_C(0x1497a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14986);return;} }
case UINT32_C(0x1497c): { /* test byte ptr [esp], 7 */ tick(s,UINT32_C(0x1497c),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x14980): { /* je 0x14a1a */ tick(s,UINT32_C(0x14980),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14a1a);return;} }
case UINT32_C(0x14986): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x14986),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x14989): { /* sub eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14989),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1498d): { /* lea esi, [eax*2] */ tick(s,UINT32_C(0x1498d),7); s->r[6]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x14994): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x14994),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14999): { /* jne 0x149cf */ tick(s,UINT32_C(0x14999),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x149cf);return;} }
case UINT32_C(0x1499b): { /* mov ebp, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x1499b),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x149a1): { /* mov dword ptr [0x66ba0], ebp */ tick(s,UINT32_C(0x149a1),6); wr(s,(sb(s,3)+(UINT32_C(0x66ba0))),s->r[5],32); }
case UINT32_C(0x149a7): { /* mov word ptr [0x66b9e], ax */ tick(s,UINT32_C(0x149a7),6); wr(s,(sb(s,3)+(UINT32_C(0x66b9e))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x149ad): { /* cmp word ptr [esi + 0x66b14], 0 */ tick(s,UINT32_C(0x149ad),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b14) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x149b5): { /* jne 0x14a10 */ tick(s,UINT32_C(0x149b5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14a10);return;} }
case UINT32_C(0x149b7): { /* push 1 */ tick(s,UINT32_C(0x149b7),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x149b9): { /* push 0x66b98 */ tick(s,UINT32_C(0x149b9),5); push(s,UINT32_C(0x66b98),32); }
case UINT32_C(0x149be): { /* call 0x14b04 */ tick(s,UINT32_C(0x149be),5); uint32_t target=UINT32_C(0x14b04);push(s,UINT32_C(0x149c3),32);s->ip=target;return; }
case UINT32_C(0x149c3): { /* add esp, 8 */ tick(s,UINT32_C(0x149c3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x149c6): { /* mov word ptr [esi + 0x66b14], ax */ tick(s,UINT32_C(0x149c6),7); wr(s,(sb(s,3)+(UINT32_C(0x66b14) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x149cd): { /* jmp 0x14a10 */ tick(s,UINT32_C(0x149cd),2); s->ip=UINT32_C(0x14a10);return; }
case UINT32_C(0x149cf): { /* push 0 */ tick(s,UINT32_C(0x149cf),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x149d1): { /* call 0x13a1c */ tick(s,UINT32_C(0x149d1),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x149d6),32);s->ip=target;return; }
case UINT32_C(0x149d6): { /* add esp, 4 */ tick(s,UINT32_C(0x149d6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x149d9): { /* push eax */ tick(s,UINT32_C(0x149d9),1); push(s,s->r[0],32); }
case UINT32_C(0x149da): { /* call 0x134b4 */ tick(s,UINT32_C(0x149da),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x149df),32);s->ip=target;return; }
case UINT32_C(0x149df): { /* add esp, 4 */ tick(s,UINT32_C(0x149df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x149e2): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x149e2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x149e7): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x149e7),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x149eb): { /* push eax */ tick(s,UINT32_C(0x149eb),1); push(s,s->r[0],32); }
case UINT32_C(0x149ec): { /* call 0x13454 */ tick(s,UINT32_C(0x149ec),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x149f1),32);s->ip=target;return; }
case UINT32_C(0x149f1): { /* add esp, 4 */ tick(s,UINT32_C(0x149f1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x149f4): { /* movzx eax, word ptr [esi + 0x66b14] */ tick(s,UINT32_C(0x149f4),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b14) + s->r[6])),16)); }
case UINT32_C(0x149fb): { /* push eax */ tick(s,UINT32_C(0x149fb),1); push(s,s->r[0],32); }
case UINT32_C(0x149fc): { /* call 0x134b4 */ tick(s,UINT32_C(0x149fc),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14a01),32);s->ip=target;return; }
case UINT32_C(0x14a01): { /* add esp, 4 */ tick(s,UINT32_C(0x14a01),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a04): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14a04),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x14a08): { /* call 0x13584 */ tick(s,UINT32_C(0x14a08),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x14a0d),32);s->ip=target;return; }
case UINT32_C(0x14a0d): { /* add esp, 4 */ tick(s,UINT32_C(0x14a0d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a10): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x14a10),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x14a13): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x14a13),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x14a17): { /* inc edi */ tick(s,UINT32_C(0x14a17),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x14a18): { /* jmp 0x14a21 */ tick(s,UINT32_C(0x14a18),2); s->ip=UINT32_C(0x14a21);return; }
case UINT32_C(0x14a1a): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x14a1a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x14a1d): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x14a1d),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x14a21): { /* push ebx */ tick(s,UINT32_C(0x14a21),1); push(s,s->r[3],32); }
case UINT32_C(0x14a22): { /* call 0x16a54 */ tick(s,UINT32_C(0x14a22),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x14a27),32);s->ip=target;return; }
case UINT32_C(0x14a27): { /* mov esi, eax */ tick(s,UINT32_C(0x14a27),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x14a29): { /* add esp, 4 */ tick(s,UINT32_C(0x14a29),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a2c): { /* mov ebp, eax */ tick(s,UINT32_C(0x14a2c),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x14a2e): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x14a2e),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14a33): { /* jne 0x14a53 */ tick(s,UINT32_C(0x14a33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14a53);return;} }
case UINT32_C(0x14a35): { /* cmp word ptr [eax], 0xa */ tick(s,UINT32_C(0x14a35),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x14a39): { /* jne 0x14ad6 */ tick(s,UINT32_C(0x14a39),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14ad6);return;} }
case UINT32_C(0x14a3f): { /* push 0 */ tick(s,UINT32_C(0x14a3f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x14a41): { /* push eax */ tick(s,UINT32_C(0x14a41),1); push(s,s->r[0],32); }
case UINT32_C(0x14a42): { /* call 0x14b04 */ tick(s,UINT32_C(0x14a42),5); uint32_t target=UINT32_C(0x14b04);push(s,UINT32_C(0x14a47),32);s->ip=target;return; }
case UINT32_C(0x14a47): { /* add esp, 8 */ tick(s,UINT32_C(0x14a47),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a4a): { /* mov word ptr [esi + 0xc], ax */ tick(s,UINT32_C(0x14a4a),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14a4e): { /* jmp 0x14ad6 */ tick(s,UINT32_C(0x14a4e),5); s->ip=UINT32_C(0x14ad6);return; }
case UINT32_C(0x14a53): { /* cmp word ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x14a53),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x14a58): { /* je 0x14a69 */ tick(s,UINT32_C(0x14a58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14a69);return;} }
case UINT32_C(0x14a5a): { /* movzx eax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x14a5a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)); }
case UINT32_C(0x14a5e): { /* push eax */ tick(s,UINT32_C(0x14a5e),1); push(s,s->r[0],32); }
case UINT32_C(0x14a5f): { /* call 0x15ed0 */ tick(s,UINT32_C(0x14a5f),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x14a64),32);s->ip=target;return; }
case UINT32_C(0x14a64): { /* add esp, 4 */ tick(s,UINT32_C(0x14a64),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a67): { /* jmp 0x14a6e */ tick(s,UINT32_C(0x14a67),2); s->ip=UINT32_C(0x14a6e);return; }
case UINT32_C(0x14a69): { /* mov eax, 0x60558 */ tick(s,UINT32_C(0x14a69),5); s->r[0]=(UINT32_C(0x60558)); }
case UINT32_C(0x14a6e): { /* push eax */ tick(s,UINT32_C(0x14a6e),1); push(s,s->r[0],32); }
case UINT32_C(0x14a6f): { /* call 0x13a1c */ tick(s,UINT32_C(0x14a6f),5); uint32_t target=UINT32_C(0x13a1c);push(s,UINT32_C(0x14a74),32);s->ip=target;return; }
case UINT32_C(0x14a74): { /* add esp, 4 */ tick(s,UINT32_C(0x14a74),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a77): { /* push eax */ tick(s,UINT32_C(0x14a77),1); push(s,s->r[0],32); }
case UINT32_C(0x14a78): { /* call 0x134b4 */ tick(s,UINT32_C(0x14a78),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14a7d),32);s->ip=target;return; }
case UINT32_C(0x14a7d): { /* add esp, 4 */ tick(s,UINT32_C(0x14a7d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a80): { /* mov eax, dword ptr [0x66b04] */ tick(s,UINT32_C(0x14a80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x14a85): { /* movzx eax, byte ptr [eax + 0xc] */ tick(s,UINT32_C(0x14a85),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8)); }
case UINT32_C(0x14a89): { /* push eax */ tick(s,UINT32_C(0x14a89),1); push(s,s->r[0],32); }
case UINT32_C(0x14a8a): { /* call 0x13454 */ tick(s,UINT32_C(0x14a8a),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14a8f),32);s->ip=target;return; }
case UINT32_C(0x14a8f): { /* add esp, 4 */ tick(s,UINT32_C(0x14a8f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14a92): { /* cmp word ptr [ebp], 0xa */ tick(s,UINT32_C(0x14a92),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[5])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x14a97): { /* jne 0x14ab4 */ tick(s,UINT32_C(0x14a97),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14ab4);return;} }
case UINT32_C(0x14a99): { /* push ebp */ tick(s,UINT32_C(0x14a99),1); push(s,s->r[5],32); }
case UINT32_C(0x14a9a): { /* call 0x167dc */ tick(s,UINT32_C(0x14a9a),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x14a9f),32);s->ip=target;return; }
case UINT32_C(0x14a9f): { /* add esp, 4 */ tick(s,UINT32_C(0x14a9f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14aa2): { /* movzx eax, ax */ tick(s,UINT32_C(0x14aa2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x14aa5): { /* push eax */ tick(s,UINT32_C(0x14aa5),1); push(s,s->r[0],32); }
case UINT32_C(0x14aa6): { /* call 0x134b4 */ tick(s,UINT32_C(0x14aa6),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14aab),32);s->ip=target;return; }
case UINT32_C(0x14aab): { /* add esp, 4 */ tick(s,UINT32_C(0x14aab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14aae): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14aae),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x14ab2): { /* jmp 0x14ace */ tick(s,UINT32_C(0x14ab2),2); s->ip=UINT32_C(0x14ace);return; }
case UINT32_C(0x14ab4): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x14ab4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x14ab7): { /* call 0x167dc */ tick(s,UINT32_C(0x14ab7),5); uint32_t target=UINT32_C(0x167dc);push(s,UINT32_C(0x14abc),32);s->ip=target;return; }
case UINT32_C(0x14abc): { /* add esp, 4 */ tick(s,UINT32_C(0x14abc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14abf): { /* movzx eax, ax */ tick(s,UINT32_C(0x14abf),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x14ac2): { /* push eax */ tick(s,UINT32_C(0x14ac2),1); push(s,s->r[0],32); }
case UINT32_C(0x14ac3): { /* call 0x134b4 */ tick(s,UINT32_C(0x14ac3),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14ac8),32);s->ip=target;return; }
case UINT32_C(0x14ac8): { /* add esp, 4 */ tick(s,UINT32_C(0x14ac8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14acb): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x14acb),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x14ace): { /* call 0x13584 */ tick(s,UINT32_C(0x14ace),5); uint32_t target=UINT32_C(0x13584);push(s,UINT32_C(0x14ad3),32);s->ip=target;return; }
case UINT32_C(0x14ad3): { /* add esp, 4 */ tick(s,UINT32_C(0x14ad3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14ad6): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x14ad6),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x14ada): { /* add dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x14ada),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),v,32); }
case UINT32_C(0x14ade): { /* inc edi */ tick(s,UINT32_C(0x14ade),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x14adf): { /* mov ebx, dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x14adf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32)); }
case UINT32_C(0x14ae2): { /* test ebx, ebx */ tick(s,UINT32_C(0x14ae2),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x14ae4): { /* jne 0x148f4 */ tick(s,UINT32_C(0x14ae4),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x148f4);return;} }
case UINT32_C(0x14aea): { /* inc dword ptr [esp + 4] */ tick(s,UINT32_C(0x14aea),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),v,32); }
case UINT32_C(0x14aee): { /* cmp dword ptr [esp + 4], 1 */ tick(s,UINT32_C(0x14aee),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x14af3): { /* jbe 0x1481e */ tick(s,UINT32_C(0x14af3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1481e);return;} }
case UINT32_C(0x14af9): { /* add esp, 0x10 */ tick(s,UINT32_C(0x14af9),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14afc): { /* pop ebp */ tick(s,UINT32_C(0x14afc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x14afd): { /* pop edi */ tick(s,UINT32_C(0x14afd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x14afe): { /* pop esi */ tick(s,UINT32_C(0x14afe),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14aff): { /* pop ebx */ tick(s,UINT32_C(0x14aff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14b00): { /* ret  */ tick(s,UINT32_C(0x14b00),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14b04): { /* push 0x54 */ tick(s,UINT32_C(0x14b04),2); push(s,UINT32_C(0x54),32); }
case UINT32_C(0x14b06): { /* call 0x13454 */ tick(s,UINT32_C(0x14b06),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14b0b),32);s->ip=target;return; }
case UINT32_C(0x14b0b): { /* add esp, 4 */ tick(s,UINT32_C(0x14b0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b0e): { /* push 0x67 */ tick(s,UINT32_C(0x14b0e),2); push(s,UINT32_C(0x67),32); }
case UINT32_C(0x14b10): { /* call 0x13454 */ tick(s,UINT32_C(0x14b10),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14b15),32);s->ip=target;return; }
case UINT32_C(0x14b15): { /* add esp, 4 */ tick(s,UINT32_C(0x14b15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b18): { /* push dword ptr [0x66b10] */ tick(s,UINT32_C(0x14b18),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32),32); }
case UINT32_C(0x14b1e): { /* call 0x134b4 */ tick(s,UINT32_C(0x14b1e),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14b23),32);s->ip=target;return; }
case UINT32_C(0x14b23): { /* add esp, 4 */ tick(s,UINT32_C(0x14b23),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b26): { /* cmp byte ptr [esp + 8], 0 */ tick(s,UINT32_C(0x14b26),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14b2b): { /* je 0x14b31 */ tick(s,UINT32_C(0x14b2b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14b31);return;} }
case UINT32_C(0x14b2d): { /* push 2 */ tick(s,UINT32_C(0x14b2d),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x14b2f): { /* jmp 0x14b45 */ tick(s,UINT32_C(0x14b2f),2); s->ip=UINT32_C(0x14b45);return; }
case UINT32_C(0x14b31): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x14b31),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x14b35): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x14b35),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x14b38): { /* call 0x16a54 */ tick(s,UINT32_C(0x14b38),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x14b3d),32);s->ip=target;return; }
case UINT32_C(0x14b3d): { /* add esp, 4 */ tick(s,UINT32_C(0x14b3d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b40): { /* movsx eax, byte ptr [eax + 0xb] */ tick(s,UINT32_C(0x14b40),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[0])),8),8)); }
case UINT32_C(0x14b44): { /* push eax */ tick(s,UINT32_C(0x14b44),1); push(s,s->r[0],32); }
case UINT32_C(0x14b45): { /* call 0x13454 */ tick(s,UINT32_C(0x14b45),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14b4a),32);s->ip=target;return; }
case UINT32_C(0x14b4a): { /* add esp, 4 */ tick(s,UINT32_C(0x14b4a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b4d): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x14b4d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x14b51): { /* movzx eax, word ptr [eax + 6] */ tick(s,UINT32_C(0x14b51),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),16)); }
case UINT32_C(0x14b55): { /* push eax */ tick(s,UINT32_C(0x14b55),1); push(s,s->r[0],32); }
case UINT32_C(0x14b56): { /* call 0x13454 */ tick(s,UINT32_C(0x14b56),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14b5b),32);s->ip=target;return; }
case UINT32_C(0x14b5b): { /* add esp, 4 */ tick(s,UINT32_C(0x14b5b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b5e): { /* mov eax, dword ptr [0x66b10] */ tick(s,UINT32_C(0x14b5e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b10))),32)); }
case UINT32_C(0x14b63): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x14b63),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x14b66): { /* mov dword ptr [0x66b10], edx */ tick(s,UINT32_C(0x14b66),6); wr(s,(sb(s,3)+(UINT32_C(0x66b10))),s->r[2],32); }
case UINT32_C(0x14b6c): { /* ret  */ tick(s,UINT32_C(0x14b6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14b70): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14b70),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14b77): { /* jne 0x14ba4 */ tick(s,UINT32_C(0x14b77),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14ba4);return;} }
case UINT32_C(0x14b79): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x14b79),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14b80): { /* jne 0x14ba4 */ tick(s,UINT32_C(0x14b80),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14ba4);return;} }
case UINT32_C(0x14b82): { /* push 0x70 */ tick(s,UINT32_C(0x14b82),2); push(s,UINT32_C(0x70),32); }
case UINT32_C(0x14b84): { /* call 0x13454 */ tick(s,UINT32_C(0x14b84),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14b89),32);s->ip=target;return; }
case UINT32_C(0x14b89): { /* add esp, 4 */ tick(s,UINT32_C(0x14b89),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b8c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x14b8c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x14b90): { /* call 0x13454 */ tick(s,UINT32_C(0x14b90),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14b95),32);s->ip=target;return; }
case UINT32_C(0x14b95): { /* add esp, 4 */ tick(s,UINT32_C(0x14b95),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14b98): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x14b98),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x14b9c): { /* call 0x134b4 */ tick(s,UINT32_C(0x14b9c),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14ba1),32);s->ip=target;return; }
case UINT32_C(0x14ba1): { /* add esp, 4 */ tick(s,UINT32_C(0x14ba1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14ba4): { /* ret  */ tick(s,UINT32_C(0x14ba4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14ba8): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14ba8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14baf): { /* jne 0x14bdc */ tick(s,UINT32_C(0x14baf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14bdc);return;} }
case UINT32_C(0x14bb1): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x14bb1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14bb8): { /* jne 0x14bdc */ tick(s,UINT32_C(0x14bb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14bdc);return;} }
case UINT32_C(0x14bba): { /* push 0x73 */ tick(s,UINT32_C(0x14bba),2); push(s,UINT32_C(0x73),32); }
case UINT32_C(0x14bbc): { /* call 0x13454 */ tick(s,UINT32_C(0x14bbc),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14bc1),32);s->ip=target;return; }
case UINT32_C(0x14bc1): { /* add esp, 4 */ tick(s,UINT32_C(0x14bc1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14bc4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x14bc4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x14bc8): { /* call 0x13454 */ tick(s,UINT32_C(0x14bc8),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14bcd),32);s->ip=target;return; }
case UINT32_C(0x14bcd): { /* add esp, 4 */ tick(s,UINT32_C(0x14bcd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14bd0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x14bd0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x14bd4): { /* call 0x134b4 */ tick(s,UINT32_C(0x14bd4),5); uint32_t target=UINT32_C(0x134b4);push(s,UINT32_C(0x14bd9),32);s->ip=target;return; }
case UINT32_C(0x14bd9): { /* add esp, 4 */ tick(s,UINT32_C(0x14bd9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14bdc): { /* ret  */ tick(s,UINT32_C(0x14bdc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14be0): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14be0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14be7): { /* jne 0x14c3f */ tick(s,UINT32_C(0x14be7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14c3f);return;} }
case UINT32_C(0x14be9): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x14be9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14bf0): { /* jne 0x14c3f */ tick(s,UINT32_C(0x14bf0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14c3f);return;} }
case UINT32_C(0x14bf2): { /* push 0x6f */ tick(s,UINT32_C(0x14bf2),2); push(s,UINT32_C(0x6f),32); }
case UINT32_C(0x14bf4): { /* call 0x13454 */ tick(s,UINT32_C(0x14bf4),5); uint32_t target=UINT32_C(0x13454);push(s,UINT32_C(0x14bf9),32);s->ip=target;return; }
case UINT32_C(0x14bf9): { /* add esp, 4 */ tick(s,UINT32_C(0x14bf9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14bfc): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x14bfc),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x14c02): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x14c02),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x14c06): { /* call 0x49de3 */ tick(s,UINT32_C(0x14c06),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x14c0b),32);s->ip=target;return; }
case UINT32_C(0x14c0b): { /* add esp, 4 */ tick(s,UINT32_C(0x14c0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14c0e): { /* push eax */ tick(s,UINT32_C(0x14c0e),1); push(s,s->r[0],32); }
case UINT32_C(0x14c0f): { /* push 1 */ tick(s,UINT32_C(0x14c0f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x14c11): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x14c11),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x14c15): { /* call 0x4a0fc */ tick(s,UINT32_C(0x14c15),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x14c1a),32);s->ip=target;return; }
case UINT32_C(0x14c1a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x14c1a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14c1d): { /* push dword ptr [0x6cd5c] */ tick(s,UINT32_C(0x14c1d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cd5c))),32),32); }
case UINT32_C(0x14c23): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14c23),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x14c27): { /* call 0x49de3 */ tick(s,UINT32_C(0x14c27),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x14c2c),32);s->ip=target;return; }
case UINT32_C(0x14c2c): { /* add esp, 4 */ tick(s,UINT32_C(0x14c2c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14c2f): { /* inc eax */ tick(s,UINT32_C(0x14c2f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x14c30): { /* push eax */ tick(s,UINT32_C(0x14c30),1); push(s,s->r[0],32); }
case UINT32_C(0x14c31): { /* push 1 */ tick(s,UINT32_C(0x14c31),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x14c33): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x14c33),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x14c37): { /* call 0x4a0fc */ tick(s,UINT32_C(0x14c37),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x14c3c),32);s->ip=target;return; }
case UINT32_C(0x14c3c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x14c3c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14c3f): { /* ret  */ tick(s,UINT32_C(0x14c3f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14c40): { /* push ebx */ tick(s,UINT32_C(0x14c40),1); push(s,s->r[3],32); }
case UINT32_C(0x14c41): { /* push esi */ tick(s,UINT32_C(0x14c41),1); push(s,s->r[6],32); }
case UINT32_C(0x14c42): { /* push edi */ tick(s,UINT32_C(0x14c42),1); push(s,s->r[7],32); }
case UINT32_C(0x14c43): { /* sub esp, 4 */ tick(s,UINT32_C(0x14c43),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14c46): { /* xor edi, edi */ tick(s,UINT32_C(0x14c46),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x14c48): { /* xor esi, esi */ tick(s,UINT32_C(0x14c48),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14c4a): { /* jmp 0x14cf1 */ tick(s,UINT32_C(0x14c4a),5); s->ip=UINT32_C(0x14cf1);return; }
case UINT32_C(0x14c4f): { /* imul eax, esi, 0xb */ tick(s,UINT32_C(0x14c4f),3); uint32_t a=s->r[6],b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x14c52): { /* mov ebx, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x14c52),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x14c58): { /* mov ebx, dword ptr [ebx + eax + 7] */ tick(s,UINT32_C(0x14c58),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x14c5c): { /* cmp word ptr [ebx], 0xe */ tick(s,UINT32_C(0x14c5c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x14c60): { /* je 0x14c6c */ tick(s,UINT32_C(0x14c60),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14c6c);return;} }
case UINT32_C(0x14c62): { /* cmp word ptr [ebx], 0xf */ tick(s,UINT32_C(0x14c62),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x14c66): { /* jne 0x14cf0 */ tick(s,UINT32_C(0x14c66),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14cf0);return;} }
case UINT32_C(0x14c6c): { /* push ebx */ tick(s,UINT32_C(0x14c6c),1); push(s,s->r[3],32); }
case UINT32_C(0x14c6d): { /* call 0x165e0 */ tick(s,UINT32_C(0x14c6d),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x14c72),32);s->ip=target;return; }
case UINT32_C(0x14c72): { /* add esp, 4 */ tick(s,UINT32_C(0x14c72),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14c75): { /* cmp al, 2 */ tick(s,UINT32_C(0x14c75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x14c77): { /* je 0x14cf0 */ tick(s,UINT32_C(0x14c77),6); if((s->flags&ZF)){s->ip=UINT32_C(0x14cf0);return;} }
case UINT32_C(0x14c7d): { /* cmp word ptr [ebx], 0xf */ tick(s,UINT32_C(0x14c7d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x14c81): { /* je 0x14c8a */ tick(s,UINT32_C(0x14c81),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14c8a);return;} }
case UINT32_C(0x14c83): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x14c83),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x14c88): { /* je 0x14c91 */ tick(s,UINT32_C(0x14c88),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14c91);return;} }
case UINT32_C(0x14c8a): { /* mov eax, 1 */ tick(s,UINT32_C(0x14c8a),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x14c8f): { /* jmp 0x14c93 */ tick(s,UINT32_C(0x14c8f),2); s->ip=UINT32_C(0x14c93);return; }
case UINT32_C(0x14c91): { /* xor eax, eax */ tick(s,UINT32_C(0x14c91),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14c93): { /* test eax, eax */ tick(s,UINT32_C(0x14c93),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x14c95): { /* je 0x14cf0 */ tick(s,UINT32_C(0x14c95),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14cf0);return;} }
case UINT32_C(0x14c97): { /* imul eax, esi, 0xb */ tick(s,UINT32_C(0x14c97),3); uint32_t a=s->r[6],b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x14c9a): { /* mov edx, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x14c9a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x14ca0): { /* cmp byte ptr [edx + eax + 6], 0 */ tick(s,UINT32_C(0x14ca0),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14ca5): { /* jne 0x14cf0 */ tick(s,UINT32_C(0x14ca5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14cf0);return;} }
case UINT32_C(0x14ca7): { /* inc edi */ tick(s,UINT32_C(0x14ca7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x14ca8): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x14ca8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14caf): { /* je 0x14cf0 */ tick(s,UINT32_C(0x14caf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14cf0);return;} }
case UINT32_C(0x14cb1): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x14cb1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14cb4): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x14cb4),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x14cb8): { /* jb 0x14cc9 */ tick(s,UINT32_C(0x14cb8),2); if((s->flags&CF)){s->ip=UINT32_C(0x14cc9);return;} }
case UINT32_C(0x14cba): { /* jbe 0x14cc2 */ tick(s,UINT32_C(0x14cba),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x14cc2);return;} }
case UINT32_C(0x14cbc): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x14cbc),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x14cc0): { /* jne 0x14cc9 */ tick(s,UINT32_C(0x14cc0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14cc9);return;} }
case UINT32_C(0x14cc2): { /* mov ax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x14cc2),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14cc6): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x14cc6),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x14cc9): { /* movzx eax, word ptr [esp] */ tick(s,UINT32_C(0x14cc9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),16)); }
case UINT32_C(0x14ccd): { /* push eax */ tick(s,UINT32_C(0x14ccd),1); push(s,s->r[0],32); }
case UINT32_C(0x14cce): { /* call 0x15ed0 */ tick(s,UINT32_C(0x14cce),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x14cd3),32);s->ip=target;return; }
case UINT32_C(0x14cd3): { /* add esp, 4 */ tick(s,UINT32_C(0x14cd3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14cd6): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x14cd6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x14cd9): { /* je 0x14cf0 */ tick(s,UINT32_C(0x14cd9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14cf0);return;} }
case UINT32_C(0x14cdb): { /* imul eax, esi, 0xb */ tick(s,UINT32_C(0x14cdb),3); uint32_t a=s->r[6],b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x14cde): { /* mov edx, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x14cde),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x14ce4): { /* push dword ptr [edx + eax + 7] */ tick(s,UINT32_C(0x14ce4),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[2] + (s->r[0] * 1u))),32),32); }
case UINT32_C(0x14ce8): { /* call 0x1558c */ tick(s,UINT32_C(0x14ce8),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x14ced),32);s->ip=target;return; }
case UINT32_C(0x14ced): { /* add esp, 4 */ tick(s,UINT32_C(0x14ced),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14cf0): { /* inc esi */ tick(s,UINT32_C(0x14cf0),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x14cf1): { /* cmp esi, dword ptr [0x66ad8] */ tick(s,UINT32_C(0x14cf1),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66ad8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x14cf7): { /* jb 0x14c4f */ tick(s,UINT32_C(0x14cf7),6); if((s->flags&CF)){s->ip=UINT32_C(0x14c4f);return;} }
case UINT32_C(0x14cfd): { /* push edi */ tick(s,UINT32_C(0x14cfd),1); push(s,s->r[7],32); }
case UINT32_C(0x14cfe): { /* call 0x13f10 */ tick(s,UINT32_C(0x14cfe),5); uint32_t target=UINT32_C(0x13f10);push(s,UINT32_C(0x14d03),32);s->ip=target;return; }
case UINT32_C(0x14d03): { /* add esp, 4 */ tick(s,UINT32_C(0x14d03),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14d06): { /* xor esi, esi */ tick(s,UINT32_C(0x14d06),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x14d08): { /* jmp 0x14d68 */ tick(s,UINT32_C(0x14d08),2); s->ip=UINT32_C(0x14d68);return; }
case UINT32_C(0x14d0a): { /* imul ebx, esi, 0xb */ tick(s,UINT32_C(0x14d0a),3); uint32_t a=s->r[6],b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x14d0d): { /* mov eax, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x14d0d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x14d12): { /* mov ebx, dword ptr [ebx + eax + 7] */ tick(s,UINT32_C(0x14d12),4); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x14d16): { /* cmp word ptr [ebx], 0xe */ tick(s,UINT32_C(0x14d16),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x14d1a): { /* je 0x14d22 */ tick(s,UINT32_C(0x14d1a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14d22);return;} }
case UINT32_C(0x14d1c): { /* cmp word ptr [ebx], 0xf */ tick(s,UINT32_C(0x14d1c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x14d20): { /* jne 0x14d67 */ tick(s,UINT32_C(0x14d20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14d67);return;} }
case UINT32_C(0x14d22): { /* push ebx */ tick(s,UINT32_C(0x14d22),1); push(s,s->r[3],32); }
case UINT32_C(0x14d23): { /* call 0x165e0 */ tick(s,UINT32_C(0x14d23),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x14d28),32);s->ip=target;return; }
case UINT32_C(0x14d28): { /* add esp, 4 */ tick(s,UINT32_C(0x14d28),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14d2b): { /* cmp al, 2 */ tick(s,UINT32_C(0x14d2b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x14d2d): { /* je 0x14d67 */ tick(s,UINT32_C(0x14d2d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14d67);return;} }
case UINT32_C(0x14d2f): { /* cmp word ptr [ebx], 0xf */ tick(s,UINT32_C(0x14d2f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x14d33): { /* je 0x14d3c */ tick(s,UINT32_C(0x14d33),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14d3c);return;} }
case UINT32_C(0x14d35): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x14d35),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x14d3a): { /* je 0x14d43 */ tick(s,UINT32_C(0x14d3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14d43);return;} }
case UINT32_C(0x14d3c): { /* mov eax, 1 */ tick(s,UINT32_C(0x14d3c),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x14d41): { /* jmp 0x14d45 */ tick(s,UINT32_C(0x14d41),2); s->ip=UINT32_C(0x14d45);return; }
case UINT32_C(0x14d43): { /* xor eax, eax */ tick(s,UINT32_C(0x14d43),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14d45): { /* test eax, eax */ tick(s,UINT32_C(0x14d45),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x14d47): { /* je 0x14d67 */ tick(s,UINT32_C(0x14d47),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14d67);return;} }
case UINT32_C(0x14d49): { /* imul eax, esi, 0xb */ tick(s,UINT32_C(0x14d49),3); uint32_t a=s->r[6],b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x14d4c): { /* mov edx, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x14d4c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x14d52): { /* add eax, edx */ tick(s,UINT32_C(0x14d52),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x14d54): { /* cmp byte ptr [eax + 6], 0 */ tick(s,UINT32_C(0x14d54),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14d58): { /* jne 0x14d67 */ tick(s,UINT32_C(0x14d58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14d67);return;} }
case UINT32_C(0x14d5a): { /* push ebx */ tick(s,UINT32_C(0x14d5a),1); push(s,s->r[3],32); }
case UINT32_C(0x14d5b): { /* movzx eax, word ptr [eax] */ tick(s,UINT32_C(0x14d5b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)); }
case UINT32_C(0x14d5e): { /* push eax */ tick(s,UINT32_C(0x14d5e),1); push(s,s->r[0],32); }
case UINT32_C(0x14d5f): { /* call 0x13f4c */ tick(s,UINT32_C(0x14d5f),5); uint32_t target=UINT32_C(0x13f4c);push(s,UINT32_C(0x14d64),32);s->ip=target;return; }
case UINT32_C(0x14d64): { /* add esp, 8 */ tick(s,UINT32_C(0x14d64),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14d67): { /* inc esi */ tick(s,UINT32_C(0x14d67),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x14d68): { /* cmp esi, dword ptr [0x66ad8] */ tick(s,UINT32_C(0x14d68),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x66ad8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x14d6e): { /* jb 0x14d0a */ tick(s,UINT32_C(0x14d6e),2); if((s->flags&CF)){s->ip=UINT32_C(0x14d0a);return;} }
case UINT32_C(0x14d70): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x14d70),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14d77): { /* je 0x14d85 */ tick(s,UINT32_C(0x14d77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14d85);return;} }
case UINT32_C(0x14d79): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x14d79),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x14d7d): { /* call 0x1558c */ tick(s,UINT32_C(0x14d7d),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x14d82),32);s->ip=target;return; }
case UINT32_C(0x14d82): { /* add esp, 4 */ tick(s,UINT32_C(0x14d82),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14d85): { /* push dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x14d85),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32),32); }
case UINT32_C(0x14d89): { /* movzx eax, word ptr [esp + 0x18] */ tick(s,UINT32_C(0x14d89),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),16)); }
case UINT32_C(0x14d8e): { /* push eax */ tick(s,UINT32_C(0x14d8e),1); push(s,s->r[0],32); }
case UINT32_C(0x14d8f): { /* call 0x13c7c */ tick(s,UINT32_C(0x14d8f),5); uint32_t target=UINT32_C(0x13c7c);push(s,UINT32_C(0x14d94),32);s->ip=target;return; }
case UINT32_C(0x14d94): { /* add esp, 8 */ tick(s,UINT32_C(0x14d94),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14d97): { /* call 0x13b0c */ tick(s,UINT32_C(0x14d97),5); uint32_t target=UINT32_C(0x13b0c);push(s,UINT32_C(0x14d9c),32);s->ip=target;return; }
case UINT32_C(0x14d9c): { /* mov dword ptr [0x66bb8], 0 */ tick(s,UINT32_C(0x14d9c),10); wr(s,(sb(s,3)+(UINT32_C(0x66bb8))),UINT32_C(0x0),32); }
case UINT32_C(0x14da6): { /* add esp, 4 */ tick(s,UINT32_C(0x14da6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14da9): { /* pop edi */ tick(s,UINT32_C(0x14da9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x14daa): { /* pop esi */ tick(s,UINT32_C(0x14daa),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14dab): { /* pop ebx */ tick(s,UINT32_C(0x14dab),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14dac): { /* ret  */ tick(s,UINT32_C(0x14dac),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14db0): { /* push ebx */ tick(s,UINT32_C(0x14db0),1); push(s,s->r[3],32); }
case UINT32_C(0x14db1): { /* sub esp, 4 */ tick(s,UINT32_C(0x14db1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14db4): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x14db4),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x14db8): { /* mov ebx, dword ptr [0x66b04] */ tick(s,UINT32_C(0x14db8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b04))),32)); }
case UINT32_C(0x14dbe): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14dbe),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14dc5): { /* jne 0x14e43 */ tick(s,UINT32_C(0x14dc5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14e43);return;} }
case UINT32_C(0x14dcb): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x14dcb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14dd2): { /* jne 0x14e43 */ tick(s,UINT32_C(0x14dd2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14e43);return;} }
case UINT32_C(0x14dd4): { /* test ebx, ebx */ tick(s,UINT32_C(0x14dd4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x14dd6): { /* je 0x14dee */ tick(s,UINT32_C(0x14dd6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14dee);return;} }
case UINT32_C(0x14dd8): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x14dd8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x14ddb): { /* push 0x53 */ tick(s,UINT32_C(0x14ddb),2); push(s,UINT32_C(0x53),32); }
case UINT32_C(0x14ddd): { /* inc byte ptr [esp + 8] */ tick(s,UINT32_C(0x14ddd),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),v,8); }
case UINT32_C(0x14de1): { /* call 0x14ba8 */ tick(s,UINT32_C(0x14de1),5); uint32_t target=UINT32_C(0x14ba8);push(s,UINT32_C(0x14de6),32);s->ip=target;return; }
case UINT32_C(0x14de6): { /* add esp, 8 */ tick(s,UINT32_C(0x14de6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14de9): { /* mov ebx, dword ptr [ebx + 0x11] */ tick(s,UINT32_C(0x14de9),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),32)); }
case UINT32_C(0x14dec): { /* jmp 0x14dd4 */ tick(s,UINT32_C(0x14dec),2); s->ip=UINT32_C(0x14dd4);return; }
case UINT32_C(0x14dee): { /* cmp byte ptr [esp], 1 */ tick(s,UINT32_C(0x14dee),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x14df2): { /* jbe 0x14e03 */ tick(s,UINT32_C(0x14df2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x14e03);return;} }
case UINT32_C(0x14df4): { /* movzx ebx, byte ptr [esp] */ tick(s,UINT32_C(0x14df4),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)); }
case UINT32_C(0x14df8): { /* push ebx */ tick(s,UINT32_C(0x14df8),1); push(s,s->r[3],32); }
case UINT32_C(0x14df9): { /* push 0x4d */ tick(s,UINT32_C(0x14df9),2); push(s,UINT32_C(0x4d),32); }
case UINT32_C(0x14dfb): { /* call 0x14ba8 */ tick(s,UINT32_C(0x14dfb),5); uint32_t target=UINT32_C(0x14ba8);push(s,UINT32_C(0x14e00),32);s->ip=target;return; }
case UINT32_C(0x14e00): { /* add esp, 8 */ tick(s,UINT32_C(0x14e00),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14e03): { /* push dword ptr [0x66ba8] */ tick(s,UINT32_C(0x14e03),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66ba8))),32),32); }
case UINT32_C(0x14e09): { /* push 0x58 */ tick(s,UINT32_C(0x14e09),2); push(s,UINT32_C(0x58),32); }
case UINT32_C(0x14e0b): { /* call 0x14ba8 */ tick(s,UINT32_C(0x14e0b),5); uint32_t target=UINT32_C(0x14ba8);push(s,UINT32_C(0x14e10),32);s->ip=target;return; }
case UINT32_C(0x14e10): { /* add esp, 8 */ tick(s,UINT32_C(0x14e10),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14e13): { /* push dword ptr [0x66bac] */ tick(s,UINT32_C(0x14e13),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66bac))),32),32); }
case UINT32_C(0x14e19): { /* push 0x50 */ tick(s,UINT32_C(0x14e19),2); push(s,UINT32_C(0x50),32); }
case UINT32_C(0x14e1b): { /* call 0x14ba8 */ tick(s,UINT32_C(0x14e1b),5); uint32_t target=UINT32_C(0x14ba8);push(s,UINT32_C(0x14e20),32);s->ip=target;return; }
case UINT32_C(0x14e20): { /* add esp, 8 */ tick(s,UINT32_C(0x14e20),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14e23): { /* push dword ptr [0x66bb0] */ tick(s,UINT32_C(0x14e23),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66bb0))),32),32); }
case UINT32_C(0x14e29): { /* push 0x43 */ tick(s,UINT32_C(0x14e29),2); push(s,UINT32_C(0x43),32); }
case UINT32_C(0x14e2b): { /* call 0x14ba8 */ tick(s,UINT32_C(0x14e2b),5); uint32_t target=UINT32_C(0x14ba8);push(s,UINT32_C(0x14e30),32);s->ip=target;return; }
case UINT32_C(0x14e30): { /* add esp, 8 */ tick(s,UINT32_C(0x14e30),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14e33): { /* push dword ptr [0x66bb4] */ tick(s,UINT32_C(0x14e33),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66bb4))),32),32); }
case UINT32_C(0x14e39): { /* push 0x49 */ tick(s,UINT32_C(0x14e39),2); push(s,UINT32_C(0x49),32); }
case UINT32_C(0x14e3b): { /* call 0x14ba8 */ tick(s,UINT32_C(0x14e3b),5); uint32_t target=UINT32_C(0x14ba8);push(s,UINT32_C(0x14e40),32);s->ip=target;return; }
case UINT32_C(0x14e40): { /* add esp, 8 */ tick(s,UINT32_C(0x14e40),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14e43): { /* add esp, 4 */ tick(s,UINT32_C(0x14e43),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14e46): { /* pop ebx */ tick(s,UINT32_C(0x14e46),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14e47): { /* ret  */ tick(s,UINT32_C(0x14e47),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14e48): { /* push ebx */ tick(s,UINT32_C(0x14e48),1); push(s,s->r[3],32); }
case UINT32_C(0x14e49): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14e49),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x14e4d): { /* mov byte ptr [eax + 0xc], 0xd */ tick(s,UINT32_C(0x14e4d),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0xd),8); }
case UINT32_C(0x14e51): { /* mov edx, dword ptr [0x66ba8] */ tick(s,UINT32_C(0x14e51),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66ba8))),32)); }
case UINT32_C(0x14e57): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x14e57),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x14e5a): { /* mov dword ptr [0x66ba8], ebx */ tick(s,UINT32_C(0x14e5a),6); wr(s,(sb(s,3)+(UINT32_C(0x66ba8))),s->r[3],32); }
case UINT32_C(0x14e60): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x14e60),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14e64): { /* mov byte ptr [eax + 0xd], 1 */ tick(s,UINT32_C(0x14e64),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x14e68): { /* push eax */ tick(s,UINT32_C(0x14e68),1); push(s,s->r[0],32); }
case UINT32_C(0x14e69): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x14e69),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x14e6e): { /* push eax */ tick(s,UINT32_C(0x14e6e),1); push(s,s->r[0],32); }
case UINT32_C(0x14e6f): { /* call 0x13b8c */ tick(s,UINT32_C(0x14e6f),5); uint32_t target=UINT32_C(0x13b8c);push(s,UINT32_C(0x14e74),32);s->ip=target;return; }
case UINT32_C(0x14e74): { /* add esp, 8 */ tick(s,UINT32_C(0x14e74),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14e77): { /* pop ebx */ tick(s,UINT32_C(0x14e77),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14e78): { /* ret  */ tick(s,UINT32_C(0x14e78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14e7c): { /* mov eax, dword ptr [0x66bac] */ tick(s,UINT32_C(0x14e7c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66bac))),32)); }
case UINT32_C(0x14e81): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x14e81),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x14e84): { /* mov dword ptr [0x66bac], edx */ tick(s,UINT32_C(0x14e84),6); wr(s,(sb(s,3)+(UINT32_C(0x66bac))),s->r[2],32); }
case UINT32_C(0x14e8a): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x14e8a),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x14e8e): { /* mov word ptr [edx + 0x14], ax */ tick(s,UINT32_C(0x14e8e),4); wr(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14e92): { /* ret  */ tick(s,UINT32_C(0x14e92),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14e94): { /* push ebx */ tick(s,UINT32_C(0x14e94),1); push(s,s->r[3],32); }
case UINT32_C(0x14e95): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14e95),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x14e99): { /* mov byte ptr [eax + 0xc], 2 */ tick(s,UINT32_C(0x14e99),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x2),8); }
case UINT32_C(0x14e9d): { /* mov edx, dword ptr [0x66bb0] */ tick(s,UINT32_C(0x14e9d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bb0))),32)); }
case UINT32_C(0x14ea3): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x14ea3),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x14ea6): { /* mov dword ptr [0x66bb0], ebx */ tick(s,UINT32_C(0x14ea6),6); wr(s,(sb(s,3)+(UINT32_C(0x66bb0))),s->r[3],32); }
case UINT32_C(0x14eac): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x14eac),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14eb0): { /* mov byte ptr [eax + 0xd], 1 */ tick(s,UINT32_C(0x14eb0),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x14eb4): { /* push eax */ tick(s,UINT32_C(0x14eb4),1); push(s,s->r[0],32); }
case UINT32_C(0x14eb5): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x14eb5),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x14eba): { /* push eax */ tick(s,UINT32_C(0x14eba),1); push(s,s->r[0],32); }
case UINT32_C(0x14ebb): { /* call 0x13dcc */ tick(s,UINT32_C(0x14ebb),5); uint32_t target=UINT32_C(0x13dcc);push(s,UINT32_C(0x14ec0),32);s->ip=target;return; }
case UINT32_C(0x14ec0): { /* add esp, 8 */ tick(s,UINT32_C(0x14ec0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14ec3): { /* pop ebx */ tick(s,UINT32_C(0x14ec3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14ec4): { /* ret  */ tick(s,UINT32_C(0x14ec4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14ec8): { /* push ebx */ tick(s,UINT32_C(0x14ec8),1); push(s,s->r[3],32); }
case UINT32_C(0x14ec9): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14ec9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x14ecd): { /* mov byte ptr [eax + 0xc], 3 */ tick(s,UINT32_C(0x14ecd),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x3),8); }
case UINT32_C(0x14ed1): { /* mov edx, dword ptr [0x66bb4] */ tick(s,UINT32_C(0x14ed1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bb4))),32)); }
case UINT32_C(0x14ed7): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x14ed7),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x14eda): { /* mov dword ptr [0x66bb4], ebx */ tick(s,UINT32_C(0x14eda),6); wr(s,(sb(s,3)+(UINT32_C(0x66bb4))),s->r[3],32); }
case UINT32_C(0x14ee0): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x14ee0),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14ee4): { /* mov byte ptr [eax + 0xd], 1 */ tick(s,UINT32_C(0x14ee4),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x14ee8): { /* push eax */ tick(s,UINT32_C(0x14ee8),1); push(s,s->r[0],32); }
case UINT32_C(0x14ee9): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x14ee9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x14eee): { /* push eax */ tick(s,UINT32_C(0x14eee),1); push(s,s->r[0],32); }
case UINT32_C(0x14eef): { /* call 0x13dcc */ tick(s,UINT32_C(0x14eef),5); uint32_t target=UINT32_C(0x13dcc);push(s,UINT32_C(0x14ef4),32);s->ip=target;return; }
case UINT32_C(0x14ef4): { /* add esp, 8 */ tick(s,UINT32_C(0x14ef4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14ef7): { /* pop ebx */ tick(s,UINT32_C(0x14ef7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14ef8): { /* ret  */ tick(s,UINT32_C(0x14ef8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14efc): { /* push ebx */ tick(s,UINT32_C(0x14efc),1); push(s,s->r[3],32); }
case UINT32_C(0x14efd): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14efd),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x14f01): { /* mov byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x14f01),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x4),8); }
case UINT32_C(0x14f05): { /* mov edx, dword ptr [0x66bb8] */ tick(s,UINT32_C(0x14f05),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bb8))),32)); }
case UINT32_C(0x14f0b): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x14f0b),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x14f0e): { /* mov dword ptr [0x66bb8], ebx */ tick(s,UINT32_C(0x14f0e),6); wr(s,(sb(s,3)+(UINT32_C(0x66bb8))),s->r[3],32); }
case UINT32_C(0x14f14): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x14f14),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14f18): { /* mov byte ptr [eax + 0xd], 1 */ tick(s,UINT32_C(0x14f18),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x14f1c): { /* pop ebx */ tick(s,UINT32_C(0x14f1c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14f1d): { /* ret  */ tick(s,UINT32_C(0x14f1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14f20): { /* push ebx */ tick(s,UINT32_C(0x14f20),1); push(s,s->r[3],32); }
case UINT32_C(0x14f21): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14f21),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x14f25): { /* mov byte ptr [eax + 0xc], 5 */ tick(s,UINT32_C(0x14f25),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x5),8); }
case UINT32_C(0x14f29): { /* mov edx, dword ptr [0x66bb8] */ tick(s,UINT32_C(0x14f29),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bb8))),32)); }
case UINT32_C(0x14f2f): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x14f2f),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x14f32): { /* mov dword ptr [0x66bb8], ebx */ tick(s,UINT32_C(0x14f32),6); wr(s,(sb(s,3)+(UINT32_C(0x66bb8))),s->r[3],32); }
case UINT32_C(0x14f38): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x14f38),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14f3c): { /* mov byte ptr [eax + 0xd], 1 */ tick(s,UINT32_C(0x14f3c),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x14f40): { /* pop ebx */ tick(s,UINT32_C(0x14f40),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14f41): { /* ret  */ tick(s,UINT32_C(0x14f41),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14f44): { /* push ebx */ tick(s,UINT32_C(0x14f44),1); push(s,s->r[3],32); }
case UINT32_C(0x14f45): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14f45),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x14f49): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x14f49),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14f4c): { /* cmp dx, 0xe */ tick(s,UINT32_C(0x14f4c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x14f50): { /* jb 0x14f75 */ tick(s,UINT32_C(0x14f50),2); if((s->flags&CF)){s->ip=UINT32_C(0x14f75);return;} }
case UINT32_C(0x14f52): { /* jbe 0x14f5a */ tick(s,UINT32_C(0x14f52),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x14f5a);return;} }
case UINT32_C(0x14f54): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x14f54),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x14f58): { /* jne 0x14f75 */ tick(s,UINT32_C(0x14f58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14f75);return;} }
case UINT32_C(0x14f5a): { /* mov byte ptr [eax + 0xc], 9 */ tick(s,UINT32_C(0x14f5a),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x9),8); }
case UINT32_C(0x14f5e): { /* mov edx, dword ptr [0x66bb8] */ tick(s,UINT32_C(0x14f5e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66bb8))),32)); }
case UINT32_C(0x14f64): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x14f64),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x14f67): { /* mov dword ptr [0x66bb8], ebx */ tick(s,UINT32_C(0x14f67),6); wr(s,(sb(s,3)+(UINT32_C(0x66bb8))),s->r[3],32); }
case UINT32_C(0x14f6d): { /* mov word ptr [eax + 0xe], dx */ tick(s,UINT32_C(0x14f6d),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x14f71): { /* mov byte ptr [eax + 0xd], 1 */ tick(s,UINT32_C(0x14f71),4); wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x14f75): { /* pop ebx */ tick(s,UINT32_C(0x14f75),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14f76): { /* ret  */ tick(s,UINT32_C(0x14f76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14f78): { /* adc dword ptr [eax + 1], 0x150d300 */ tick(s,UINT32_C(0x14f78),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),32),b=UINT32_C(0x150d300),v=alu(s,1,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),v,32); }
case UINT32_C(0x14f7f): { /* add byte ptr [eax + edx*2 + 1], al */ tick(s,UINT32_C(0x14f7f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0] + (s->r[2] * 2u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0] + (s->r[2] * 2u))),v,8); }
case UINT32_C(0x14f83): { /* add byte ptr [eax + edx*2 + 1], dl */ tick(s,UINT32_C(0x14f83),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0] + (s->r[2] * 2u))),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0] + (s->r[2] * 2u))),v,8); }
case UINT32_C(0x14f87): { /* add byte ptr [esi + 0x71000150], dh */ tick(s,UINT32_C(0x14f87),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x71000150) + s->r[6])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x71000150) + s->r[6])),v,8); }
case UINT32_C(0x14f8d): { /* push eax */ tick(s,UINT32_C(0x14f8d),1); push(s,s->r[0],32); }
case UINT32_C(0x14f8e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x14f8e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x14f90): { /* push ebx */ tick(s,UINT32_C(0x14f90),1); push(s,s->r[3],32); }
case UINT32_C(0x14f91): { /* push esi */ tick(s,UINT32_C(0x14f91),1); push(s,s->r[6],32); }
case UINT32_C(0x14f92): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x14f92),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x14f96): { /* mov ebx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x14f96),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x14f9a): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x14f9a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14fa1): { /* jne 0x150d3 */ tick(s,UINT32_C(0x14fa1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x150d3);return;} }
case UINT32_C(0x14fa7): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x14fa7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x14fae): { /* jne 0x150d3 */ tick(s,UINT32_C(0x14fae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x150d3);return;} }
case UINT32_C(0x14fb4): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x14fb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x14fb7): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x14fb7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x14fbb): { /* jb 0x14fcc */ tick(s,UINT32_C(0x14fbb),2); if((s->flags&CF)){s->ip=UINT32_C(0x14fcc);return;} }
case UINT32_C(0x14fbd): { /* jbe 0x15001 */ tick(s,UINT32_C(0x14fbd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15001);return;} }
case UINT32_C(0x14fbf): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x14fbf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x14fc3): { /* je 0x15098 */ tick(s,UINT32_C(0x14fc3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x15098);return;} }
case UINT32_C(0x14fc9): { /* pop esi */ tick(s,UINT32_C(0x14fc9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x14fca): { /* pop ebx */ tick(s,UINT32_C(0x14fca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x14fcb): { /* ret  */ tick(s,UINT32_C(0x14fcb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x14fcc): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x14fcc),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x14fd0): { /* jne 0x150d3 */ tick(s,UINT32_C(0x14fd0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x150d3);return;} }
case UINT32_C(0x14fd6): { /* cmp byte ptr [ebx + 0xd], 0 */ tick(s,UINT32_C(0x14fd6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14fda): { /* jne 0x150d3 */ tick(s,UINT32_C(0x14fda),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x150d3);return;} }
case UINT32_C(0x14fe0): { /* cmp byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x14fe0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d59))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x14fe7): { /* je 0x14ff2 */ tick(s,UINT32_C(0x14fe7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x14ff2);return;} }
case UINT32_C(0x14fe9): { /* push ebx */ tick(s,UINT32_C(0x14fe9),1); push(s,s->r[3],32); }
case UINT32_C(0x14fea): { /* call 0x1558c */ tick(s,UINT32_C(0x14fea),5); uint32_t target=UINT32_C(0x1558c);push(s,UINT32_C(0x14fef),32);s->ip=target;return; }
case UINT32_C(0x14fef): { /* add esp, 4 */ tick(s,UINT32_C(0x14fef),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x14ff2): { /* push ebx */ tick(s,UINT32_C(0x14ff2),1); push(s,s->r[3],32); }
case UINT32_C(0x14ff3): { /* movzx eax, si */ tick(s,UINT32_C(0x14ff3),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x14ff6): { /* push eax */ tick(s,UINT32_C(0x14ff6),1); push(s,s->r[0],32); }
case UINT32_C(0x14ff7): { /* call 0x14e48 */ tick(s,UINT32_C(0x14ff7),5); uint32_t target=UINT32_C(0x14e48);push(s,UINT32_C(0x14ffc),32);s->ip=target;return; }
case UINT32_C(0x14ffc): { /* jmp 0x150d0 */ tick(s,UINT32_C(0x14ffc),5); s->ip=UINT32_C(0x150d0);return; }
default: fail(s,"untranslated instruction address"); }}
