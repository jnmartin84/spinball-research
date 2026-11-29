static void page_12(CPU *s) { switch(s->ip) {
case UINT32_C(0x12000): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x12000),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x12004): { /* jne 0x1200d */ tick(s,UINT32_C(0x12004),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1200d);return;} }
case UINT32_C(0x12006): { /* mov eax, 0x60080 */ tick(s,UINT32_C(0x12006),5); s->r[0]=(UINT32_C(0x60080)); }
case UINT32_C(0x1200b): { /* jmp 0x12012 */ tick(s,UINT32_C(0x1200b),2); s->ip=UINT32_C(0x12012);return; }
case UINT32_C(0x1200d): { /* mov eax, 0x60010 */ tick(s,UINT32_C(0x1200d),5); s->r[0]=(UINT32_C(0x60010)); }
case UINT32_C(0x12012): { /* push eax */ tick(s,UINT32_C(0x12012),1); push(s,s->r[0],32); }
case UINT32_C(0x12013): { /* xor eax, eax */ tick(s,UINT32_C(0x12013),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12015): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x12015),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12018): { /* push eax */ tick(s,UINT32_C(0x12018),1); push(s,s->r[0],32); }
case UINT32_C(0x12019): { /* push 0x6008c */ tick(s,UINT32_C(0x12019),5); push(s,UINT32_C(0x6008c),32); }
case UINT32_C(0x1201e): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1201e),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12024): { /* push ecx */ tick(s,UINT32_C(0x12024),1); push(s,s->r[1],32); }
case UINT32_C(0x12025): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12025),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1202a),32);s->ip=target;return; }
case UINT32_C(0x1202a): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1202a),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1202d): { /* xor eax, eax */ tick(s,UINT32_C(0x1202d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1202f): { /* mov edx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x1202f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x12035): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x12035),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12038): { /* add edx, eax */ tick(s,UINT32_C(0x12038),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1203a): { /* mov dword ptr [0x66b94], edx */ tick(s,UINT32_C(0x1203a),6); wr(s,(sb(s,3)+(UINT32_C(0x66b94))),s->r[2],32); }
case UINT32_C(0x12040): { /* call 0x113dc */ tick(s,UINT32_C(0x12040),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x12045),32);s->ip=target;return; }
case UINT32_C(0x12045): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12045),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x1204a): { /* je 0x12054 */ tick(s,UINT32_C(0x1204a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12054);return;} }
case UINT32_C(0x1204c): { /* cmp al, 0xdd */ tick(s,UINT32_C(0x1204c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x1204e): { /* jbe 0x12059 */ tick(s,UINT32_C(0x1204e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12059);return;} }
case UINT32_C(0x12050): { /* cmp al, 0xe7 */ tick(s,UINT32_C(0x12050),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe7),v=alu(s,2,a,b,8); }
case UINT32_C(0x12052): { /* jae 0x12059 */ tick(s,UINT32_C(0x12052),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x12059);return;} }
case UINT32_C(0x12054): { /* call 0x18754 */ tick(s,UINT32_C(0x12054),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12059),32);s->ip=target;return; }
case UINT32_C(0x12059): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x12059),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1205d): { /* je 0x1209b */ tick(s,UINT32_C(0x1205d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1209b);return;} }
case UINT32_C(0x1205f): { /* mov cl, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1205f),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12062): { /* cmp cl, 0xdd */ tick(s,UINT32_C(0x12062),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xdd),v=alu(s,2,a,b,8); }
case UINT32_C(0x12065): { /* je 0x1209b */ tick(s,UINT32_C(0x12065),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1209b);return;} }
case UINT32_C(0x12067): { /* cmp cl, 0xd2 */ tick(s,UINT32_C(0x12067),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1206a): { /* jb 0x1207a */ tick(s,UINT32_C(0x1206a),2); if((s->flags&CF)){s->ip=UINT32_C(0x1207a);return;} }
case UINT32_C(0x1206c): { /* cmp cl, 0xd9 */ tick(s,UINT32_C(0x1206c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd9),v=alu(s,2,a,b,8); }
case UINT32_C(0x1206f): { /* ja 0x1207a */ tick(s,UINT32_C(0x1206f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1207a);return;} }
case UINT32_C(0x12071): { /* mov eax, esi */ tick(s,UINT32_C(0x12071),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x12073): { /* call 0x110d0 */ tick(s,UINT32_C(0x12073),5); uint32_t target=UINT32_C(0x110d0);push(s,UINT32_C(0x12078),32);s->ip=target;return; }
case UINT32_C(0x12078): { /* jmp 0x1209b */ tick(s,UINT32_C(0x12078),2); s->ip=UINT32_C(0x1209b);return; }
case UINT32_C(0x1207a): { /* mov ah, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1207a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1207d): { /* cmp ah, 0xdc */ tick(s,UINT32_C(0x1207d),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xdc),v=alu(s,2,a,b,8); }
case UINT32_C(0x12080): { /* jb 0x1209b */ tick(s,UINT32_C(0x12080),2); if((s->flags&CF)){s->ip=UINT32_C(0x1209b);return;} }
case UINT32_C(0x12082): { /* cmp ah, 0xde */ tick(s,UINT32_C(0x12082),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xde),v=alu(s,2,a,b,8); }
case UINT32_C(0x12085): { /* ja 0x1209b */ tick(s,UINT32_C(0x12085),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1209b);return;} }
case UINT32_C(0x12087): { /* push 0x66a28 */ tick(s,UINT32_C(0x12087),5); push(s,UINT32_C(0x66a28),32); }
case UINT32_C(0x1208c): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1208c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12092): { /* push ebx */ tick(s,UINT32_C(0x12092),1); push(s,s->r[3],32); }
case UINT32_C(0x12093): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12093),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12098),32);s->ip=target;return; }
case UINT32_C(0x12098): { /* add esp, 8 */ tick(s,UINT32_C(0x12098),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1209b): { /* mov al, byte ptr [ebp - 0x10] */ tick(s,UINT32_C(0x1209b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1209e): { /* sub al, 0xc8 */ tick(s,UINT32_C(0x1209e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x120a0): { /* cmp al, 0x21 */ tick(s,UINT32_C(0x120a0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x120a2): { /* ja 0x12db6 */ tick(s,UINT32_C(0x120a2),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x120a8): { /* and eax, 0xff */ tick(s,UINT32_C(0x120a8),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x120ad): { /* jmp dword ptr cs:[eax*4 + 0x1149c] */ tick(s,UINT32_C(0x120ad),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1149c) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x120b5): { /* xor eax, eax */ tick(s,UINT32_C(0x120b5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x120b7): { /* mov ecx, 1 */ tick(s,UINT32_C(0x120b7),5); s->r[1]=(UINT32_C(0x1)); }
case UINT32_C(0x120bc): { /* mov dword ptr [0x6b734], eax */ tick(s,UINT32_C(0x120bc),5); wr(s,(sb(s,3)+(UINT32_C(0x6b734))),s->r[0],32); }
case UINT32_C(0x120c1): { /* mov dword ptr [0x69888], eax */ tick(s,UINT32_C(0x120c1),5); wr(s,(sb(s,3)+(UINT32_C(0x69888))),s->r[0],32); }
case UINT32_C(0x120c6): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x120c6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x120c9): { /* mov edi, dword ptr [0x66b18] */ tick(s,UINT32_C(0x120c9),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x120cf): { /* mov dword ptr [0x6b738], ecx */ tick(s,UINT32_C(0x120cf),6); wr(s,(sb(s,3)+(UINT32_C(0x6b738))),s->r[1],32); }
case UINT32_C(0x120d5): { /* mov dh, byte ptr [eax + 3] */ tick(s,UINT32_C(0x120d5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x120d8): { /* mov dword ptr [ebp - 0x18], eax */ tick(s,UINT32_C(0x120d8),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x120db): { /* test dh, 0x10 */ tick(s,UINT32_C(0x120db),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x120de): { /* je 0x120f1 */ tick(s,UINT32_C(0x120de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x120f1);return;} }
case UINT32_C(0x120e0): { /* mov bl, 0x73 */ tick(s,UINT32_C(0x120e0),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((UINT32_C(0x73)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x120e2): { /* mov eax, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x120e2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x120e7): { /* mov byte ptr [ebp - 8], bl */ tick(s,UINT32_C(0x120e7),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x120ea): { /* mov dword ptr [0x6b73c], eax */ tick(s,UINT32_C(0x120ea),5); wr(s,(sb(s,3)+(UINT32_C(0x6b73c))),s->r[0],32); }
case UINT32_C(0x120ef): { /* jmp 0x12127 */ tick(s,UINT32_C(0x120ef),2); s->ip=UINT32_C(0x12127);return; }
case UINT32_C(0x120f1): { /* mov eax, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x120f1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x120f6): { /* mov bh, 0x78 */ tick(s,UINT32_C(0x120f6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x78)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x120f8): { /* mov dword ptr [0x6b73c], eax */ tick(s,UINT32_C(0x120f8),5); wr(s,(sb(s,3)+(UINT32_C(0x6b73c))),s->r[0],32); }
case UINT32_C(0x120fd): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x120fd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x12100): { /* push edi */ tick(s,UINT32_C(0x12100),1); push(s,s->r[7],32); }
case UINT32_C(0x12101): { /* mov byte ptr [ebp - 8], bh */ tick(s,UINT32_C(0x12101),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x12104): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x12104),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x12107): { /* push ebx */ tick(s,UINT32_C(0x12107),1); push(s,s->r[3],32); }
case UINT32_C(0x12108): { /* mov ecx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x12108),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x1210e): { /* push ecx */ tick(s,UINT32_C(0x1210e),1); push(s,s->r[1],32); }
case UINT32_C(0x1210f): { /* push 0x66a4d */ tick(s,UINT32_C(0x1210f),5); push(s,UINT32_C(0x66a4d),32); }
case UINT32_C(0x12114): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12114),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12119): { /* push eax */ tick(s,UINT32_C(0x12119),1); push(s,s->r[0],32); }
case UINT32_C(0x1211a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1211a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1211f),32);s->ip=target;return; }
case UINT32_C(0x1211f): { /* add esp, 0x14 */ tick(s,UINT32_C(0x1211f),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12122): { /* call 0x18754 */ tick(s,UINT32_C(0x12122),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12127),32);s->ip=target;return; }
case UINT32_C(0x12127): { /* mov edx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x12127),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x1212d): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x1212d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x12132): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x12132),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x12135): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x12135),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x12138): { /* test edx, eax */ tick(s,UINT32_C(0x12138),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1213a): { /* je 0x121fa */ tick(s,UINT32_C(0x1213a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x121fa);return;} }
case UINT32_C(0x12140): { /* mov eax, dword ptr [0x69848] */ tick(s,UINT32_C(0x12140),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x12145): { /* mov edx, dword ptr [0x6c3dc] */ tick(s,UINT32_C(0x12145),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3dc))),32)); }
case UINT32_C(0x1214b): { /* mov edx, dword ptr [edx + eax*4 - 4] */ tick(s,UINT32_C(0x1214b),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x1214f): { /* xor eax, eax */ tick(s,UINT32_C(0x1214f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12151): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x12151),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x12157): { /* mov al, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x12157),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1215a): { /* push ebx */ tick(s,UINT32_C(0x1215a),1); push(s,s->r[3],32); }
case UINT32_C(0x1215b): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x1215b),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x12162): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x12162),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x12167): { /* add ebx, eax */ tick(s,UINT32_C(0x12167),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x12169): { /* xor eax, eax */ tick(s,UINT32_C(0x12169),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1216b): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x1216b),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1216d): { /* mov ax, word ptr [edx + 8] */ tick(s,UINT32_C(0x1216d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12171): { /* add eax, ebx */ tick(s,UINT32_C(0x12171),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12173): { /* push eax */ tick(s,UINT32_C(0x12173),1); push(s,s->r[0],32); }
case UINT32_C(0x12174): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x12174),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x12177): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x12177),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1217a): { /* push eax */ tick(s,UINT32_C(0x1217a),1); push(s,s->r[0],32); }
case UINT32_C(0x1217b): { /* push 0x66b1c */ tick(s,UINT32_C(0x1217b),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x12180): { /* push 0x60130 */ tick(s,UINT32_C(0x12180),5); push(s,UINT32_C(0x60130),32); }
case UINT32_C(0x12185): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12185),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1218b): { /* push ecx */ tick(s,UINT32_C(0x1218b),1); push(s,s->r[1],32); }
case UINT32_C(0x1218c): { /* add edx, 0x10 */ tick(s,UINT32_C(0x1218c),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1218f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1218f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12194),32);s->ip=target;return; }
case UINT32_C(0x12194): { /* mov ecx, eax */ tick(s,UINT32_C(0x12194),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x12196): { /* add esp, 0x18 */ tick(s,UINT32_C(0x12196),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12199): { /* mov ebx, dword ptr [edx - 6] */ tick(s,UINT32_C(0x12199),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffa) + s->r[2])),32)); }
case UINT32_C(0x1219c): { /* mov eax, 0x78 */ tick(s,UINT32_C(0x1219c),5); s->r[0]=(UINT32_C(0x78)); }
case UINT32_C(0x121a1): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x121a1),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x121a4): { /* call 0x152cc */ tick(s,UINT32_C(0x121a4),5); uint32_t target=UINT32_C(0x152cc);push(s,UINT32_C(0x121a9),32);s->ip=target;return; }
case UINT32_C(0x121a9): { /* call 0x18754 */ tick(s,UINT32_C(0x121a9),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x121ae),32);s->ip=target;return; }
case UINT32_C(0x121ae): { /* mov edx, dword ptr [0x69848] */ tick(s,UINT32_C(0x121ae),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x121b4): { /* mov eax, dword ptr [0x6c3ec] */ tick(s,UINT32_C(0x121b4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3ec))),32)); }
case UINT32_C(0x121b9): { /* shl edx, 4 */ tick(s,UINT32_C(0x121b9),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x121bc): { /* mov eax, dword ptr [edx + eax - 8] */ tick(s,UINT32_C(0x121bc),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffff8) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x121c0): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x121c0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x121c3): { /* push eax */ tick(s,UINT32_C(0x121c3),1); push(s,s->r[0],32); }
case UINT32_C(0x121c4): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x121c4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x121c7): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x121c7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x121ca): { /* push edx */ tick(s,UINT32_C(0x121ca),1); push(s,s->r[2],32); }
case UINT32_C(0x121cb): { /* mov ebx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x121cb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x121d1): { /* push ebx */ tick(s,UINT32_C(0x121d1),1); push(s,s->r[3],32); }
case UINT32_C(0x121d2): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x121d2),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x121d5): { /* mov eax, dword ptr [ebp - 0xb] */ tick(s,UINT32_C(0x121d5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff5) + s->r[5])),32)); }
case UINT32_C(0x121d8): { /* push ecx */ tick(s,UINT32_C(0x121d8),1); push(s,s->r[1],32); }
case UINT32_C(0x121d9): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x121d9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x121dc): { /* push eax */ tick(s,UINT32_C(0x121dc),1); push(s,s->r[0],32); }
case UINT32_C(0x121dd): { /* push 0x66b1c */ tick(s,UINT32_C(0x121dd),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x121e2): { /* push 0x60144 */ tick(s,UINT32_C(0x121e2),5); push(s,UINT32_C(0x60144),32); }
case UINT32_C(0x121e7): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x121e7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x121ec): { /* push eax */ tick(s,UINT32_C(0x121ec),1); push(s,s->r[0],32); }
case UINT32_C(0x121ed): { /* call 0x53ae0 */ tick(s,UINT32_C(0x121ed),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x121f2),32);s->ip=target;return; }
case UINT32_C(0x121f2): { /* add esp, 0x20 */ tick(s,UINT32_C(0x121f2),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x121f5): { /* call 0x18754 */ tick(s,UINT32_C(0x121f5),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x121fa),32);s->ip=target;return; }
case UINT32_C(0x121fa): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x121fa),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x121fe): { /* je 0x12214 */ tick(s,UINT32_C(0x121fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12214);return;} }
case UINT32_C(0x12200): { /* push 0x66a28 */ tick(s,UINT32_C(0x12200),5); push(s,UINT32_C(0x66a28),32); }
case UINT32_C(0x12205): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12205),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1220b): { /* push edx */ tick(s,UINT32_C(0x1220b),1); push(s,s->r[2],32); }
case UINT32_C(0x1220c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1220c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12211),32);s->ip=target;return; }
case UINT32_C(0x12211): { /* add esp, 8 */ tick(s,UINT32_C(0x12211),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12214): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x12214),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x12217): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x12217),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1221a): { /* push ebx */ tick(s,UINT32_C(0x1221a),1); push(s,s->r[3],32); }
case UINT32_C(0x1221b): { /* mov ecx, dword ptr [0x6b73c] */ tick(s,UINT32_C(0x1221b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6b73c))),32)); }
case UINT32_C(0x12221): { /* push ecx */ tick(s,UINT32_C(0x12221),1); push(s,s->r[1],32); }
case UINT32_C(0x12222): { /* push 0x60160 */ tick(s,UINT32_C(0x12222),5); push(s,UINT32_C(0x60160),32); }
case UINT32_C(0x12227): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12227),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1222c): { /* push eax */ tick(s,UINT32_C(0x1222c),1); push(s,s->r[0],32); }
case UINT32_C(0x1222d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1222d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12232),32);s->ip=target;return; }
case UINT32_C(0x12232): { /* add esp, 0x10 */ tick(s,UINT32_C(0x12232),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12235): { /* cmp edi, 0x66a2c */ tick(s,UINT32_C(0x12235),6); uint32_t a=s->r[7],b=UINT32_C(0x66a2c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1223b): { /* jne 0x1225b */ tick(s,UINT32_C(0x1223b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1225b);return;} }
case UINT32_C(0x1223d): { /* call 0x18754 */ tick(s,UINT32_C(0x1223d),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12242),32);s->ip=target;return; }
case UINT32_C(0x12242): { /* push 0x66a2e */ tick(s,UINT32_C(0x12242),5); push(s,UINT32_C(0x66a2e),32); }
case UINT32_C(0x12247): { /* push 0x60168 */ tick(s,UINT32_C(0x12247),5); push(s,UINT32_C(0x60168),32); }
case UINT32_C(0x1224c): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1224c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12252): { /* push edx */ tick(s,UINT32_C(0x12252),1); push(s,s->r[2],32); }
case UINT32_C(0x12253): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12253),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12258),32);s->ip=target;return; }
case UINT32_C(0x12258): { /* add esp, 0xc */ tick(s,UINT32_C(0x12258),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1225b): { /* mov eax, dword ptr [0x697d8] */ tick(s,UINT32_C(0x1225b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x12260): { /* mov edx, dword ptr [0x6a552] */ tick(s,UINT32_C(0x12260),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x12266): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x12266),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x12269): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x12269),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1226c): { /* test eax, edx */ tick(s,UINT32_C(0x1226c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1226e): { /* je 0x12275 */ tick(s,UINT32_C(0x1226e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12275);return;} }
case UINT32_C(0x12270): { /* call 0x14734 */ tick(s,UINT32_C(0x12270),5); uint32_t target=UINT32_C(0x14734);push(s,UINT32_C(0x12275),32);s->ip=target;return; }
case UINT32_C(0x12275): { /* cmp byte ptr [0x6a5c9], 0 */ tick(s,UINT32_C(0x12275),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1227c): { /* je 0x12db6 */ tick(s,UINT32_C(0x1227c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12282): { /* call 0x14538 */ tick(s,UINT32_C(0x12282),5); uint32_t target=UINT32_C(0x14538);push(s,UINT32_C(0x12287),32);s->ip=target;return; }
case UINT32_C(0x12287): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12287),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x1228c): { /* mov edx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x1228c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x12292): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x12292),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x12297): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x12297),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1229a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1229a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1229d): { /* test edx, eax */ tick(s,UINT32_C(0x1229d),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1229f): { /* je 0x12db6 */ tick(s,UINT32_C(0x1229f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x122a5): { /* mov ebx, dword ptr [0x6b734] */ tick(s,UINT32_C(0x122a5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b734))),32)); }
case UINT32_C(0x122ab): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x122ab),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x122ae): { /* inc ebx */ tick(s,UINT32_C(0x122ae),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x122af): { /* mov dword ptr [0x69888], eax */ tick(s,UINT32_C(0x122af),5); wr(s,(sb(s,3)+(UINT32_C(0x69888))),s->r[0],32); }
case UINT32_C(0x122b4): { /* mov dword ptr [0x6b734], ebx */ tick(s,UINT32_C(0x122b4),6); wr(s,(sb(s,3)+(UINT32_C(0x6b734))),s->r[3],32); }
case UINT32_C(0x122ba): { /* call 0x14734 */ tick(s,UINT32_C(0x122ba),5); uint32_t target=UINT32_C(0x14734);push(s,UINT32_C(0x122bf),32);s->ip=target;return; }
case UINT32_C(0x122bf): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x122bf),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x122c4): { /* mov edx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x122c4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x122ca): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x122ca),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x122cf): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x122cf),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x122d2): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x122d2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x122d5): { /* test edx, eax */ tick(s,UINT32_C(0x122d5),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x122d7): { /* je 0x12db6 */ tick(s,UINT32_C(0x122d7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x122dd): { /* push 0x60170 */ tick(s,UINT32_C(0x122dd),5); push(s,UINT32_C(0x60170),32); }
case UINT32_C(0x122e2): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x122e2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x122e8): { /* push ecx */ tick(s,UINT32_C(0x122e8),1); push(s,s->r[1],32); }
case UINT32_C(0x122e9): { /* call 0x53ae0 */ tick(s,UINT32_C(0x122e9),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x122ee),32);s->ip=target;return; }
case UINT32_C(0x122ee): { /* add esp, 8 */ tick(s,UINT32_C(0x122ee),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x122f1): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x122f1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x122f4): { /* push eax */ tick(s,UINT32_C(0x122f4),1); push(s,s->r[0],32); }
case UINT32_C(0x122f5): { /* push 0x60180 */ tick(s,UINT32_C(0x122f5),5); push(s,UINT32_C(0x60180),32); }
case UINT32_C(0x122fa): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x122fa),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12300): { /* push edx */ tick(s,UINT32_C(0x12300),1); push(s,s->r[2],32); }
case UINT32_C(0x12301): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12301),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12306),32);s->ip=target;return; }
case UINT32_C(0x12306): { /* mov ebx, dword ptr [0x6b738] */ tick(s,UINT32_C(0x12306),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b738))),32)); }
case UINT32_C(0x1230c): { /* mov eax, dword ptr [esi + 0x12] */ tick(s,UINT32_C(0x1230c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),32)); }
case UINT32_C(0x1230f): { /* add esp, 0xc */ tick(s,UINT32_C(0x1230f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12312): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x12312),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x12315): { /* inc ebx */ tick(s,UINT32_C(0x12315),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x12316): { /* mov dword ptr [0x69888], eax */ tick(s,UINT32_C(0x12316),5); wr(s,(sb(s,3)+(UINT32_C(0x69888))),s->r[0],32); }
case UINT32_C(0x1231b): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1231b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1231e): { /* mov dword ptr [0x6b738], ebx */ tick(s,UINT32_C(0x1231e),6); wr(s,(sb(s,3)+(UINT32_C(0x6b738))),s->r[3],32); }
case UINT32_C(0x12324): { /* call 0x146bc */ tick(s,UINT32_C(0x12324),5); uint32_t target=UINT32_C(0x146bc);push(s,UINT32_C(0x12329),32);s->ip=target;return; }
case UINT32_C(0x12329): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12329),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x1232e): { /* cmp byte ptr [0x6996e], 0 */ tick(s,UINT32_C(0x1232e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12335): { /* je 0x12db6 */ tick(s,UINT32_C(0x12335),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x1233b): { /* cmp byte ptr [0x6a54f], 0 */ tick(s,UINT32_C(0x1233b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12342): { /* je 0x12db6 */ tick(s,UINT32_C(0x12342),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12348): { /* cmp byte ptr [0x6985c], 0 */ tick(s,UINT32_C(0x12348),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6985c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1234f): { /* je 0x12db6 */ tick(s,UINT32_C(0x1234f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12355): { /* mov ecx, dword ptr [0x69848] */ tick(s,UINT32_C(0x12355),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x1235b): { /* push ecx */ tick(s,UINT32_C(0x1235b),1); push(s,s->r[1],32); }
case UINT32_C(0x1235c): { /* push 0x60194 */ tick(s,UINT32_C(0x1235c),5); push(s,UINT32_C(0x60194),32); }
case UINT32_C(0x12361): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12361),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12366): { /* push eax */ tick(s,UINT32_C(0x12366),1); push(s,s->r[0],32); }
case UINT32_C(0x12367): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12367),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1236c),32);s->ip=target;return; }
case UINT32_C(0x1236c): { /* add esp, 0xc */ tick(s,UINT32_C(0x1236c),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1236f): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x1236f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x12371): { /* mov bl, byte ptr [edx + 9] */ tick(s,UINT32_C(0x12371),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12374): { /* cmp bl, 0x34 */ tick(s,UINT32_C(0x12374),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x34),v=alu(s,2,a,b,8); }
case UINT32_C(0x12377): { /* je 0x1237e */ tick(s,UINT32_C(0x12377),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1237e);return;} }
case UINT32_C(0x12379): { /* cmp bl, 0x47 */ tick(s,UINT32_C(0x12379),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x1237c): { /* jne 0x123c0 */ tick(s,UINT32_C(0x1237c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x123c0);return;} }
case UINT32_C(0x1237e): { /* mov al, byte ptr [edx + 0xb] */ tick(s,UINT32_C(0x1237e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12381): { /* and al, 0xf */ tick(s,UINT32_C(0x12381),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12383): { /* cmp al, 3 */ tick(s,UINT32_C(0x12383),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x12385): { /* jb 0x12395 */ tick(s,UINT32_C(0x12385),2); if((s->flags&CF)){s->ip=UINT32_C(0x12395);return;} }
case UINT32_C(0x12387): { /* jbe 0x1239f */ tick(s,UINT32_C(0x12387),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1239f);return;} }
case UINT32_C(0x12389): { /* cmp al, 6 */ tick(s,UINT32_C(0x12389),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x1238b): { /* jb 0x123ba */ tick(s,UINT32_C(0x1238b),2); if((s->flags&CF)){s->ip=UINT32_C(0x123ba);return;} }
case UINT32_C(0x1238d): { /* jbe 0x12399 */ tick(s,UINT32_C(0x1238d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12399);return;} }
case UINT32_C(0x1238f): { /* cmp al, 0xf */ tick(s,UINT32_C(0x1238f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,2,a,b,8); }
case UINT32_C(0x12391): { /* je 0x1239f */ tick(s,UINT32_C(0x12391),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1239f);return;} }
case UINT32_C(0x12393): { /* jmp 0x123ba */ tick(s,UINT32_C(0x12393),2); s->ip=UINT32_C(0x123ba);return; }
case UINT32_C(0x12395): { /* cmp al, 1 */ tick(s,UINT32_C(0x12395),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x12397): { /* jne 0x123ba */ tick(s,UINT32_C(0x12397),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x123ba);return;} }
case UINT32_C(0x12399): { /* sub dword ptr [ebp - 0x24], 4 */ tick(s,UINT32_C(0x12399),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x1239d): { /* jmp 0x123c0 */ tick(s,UINT32_C(0x1239d),2); s->ip=UINT32_C(0x123c0);return; }
case UINT32_C(0x1239f): { /* mov eax, 1 */ tick(s,UINT32_C(0x1239f),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x123a4): { /* mov edx, dword ptr [edx + 0x14] */ tick(s,UINT32_C(0x123a4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[2])),32)); }
case UINT32_C(0x123a7): { /* test dl, 1 */ tick(s,UINT32_C(0x123a7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x123aa): { /* je 0x123b0 */ tick(s,UINT32_C(0x123aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x123b0);return;} }
case UINT32_C(0x123ac): { /* sub dword ptr [ebp - 0x24], 4 */ tick(s,UINT32_C(0x123ac),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32);wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),v,32); }
case UINT32_C(0x123b0): { /* sar edx, 1 */ tick(s,UINT32_C(0x123b0),2); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x123b2): { /* inc eax */ tick(s,UINT32_C(0x123b2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x123b3): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x123b3),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x123b6): { /* jle 0x123a7 */ tick(s,UINT32_C(0x123b6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x123a7);return;} }
case UINT32_C(0x123b8): { /* jmp 0x123c0 */ tick(s,UINT32_C(0x123b8),2); s->ip=UINT32_C(0x123c0);return; }
case UINT32_C(0x123ba): { /* mov eax, dword ptr [edx + 0x1c] */ tick(s,UINT32_C(0x123ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x1c) + s->r[2])),32)); }
case UINT32_C(0x123bd): { /* mov dword ptr [ebp - 0x24], eax */ tick(s,UINT32_C(0x123bd),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x123c0): { /* mov byte ptr [ebp - 4], 1 */ tick(s,UINT32_C(0x123c0),4); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x1),8); }
case UINT32_C(0x123c4): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x123c4),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x123c9): { /* cmp byte ptr [0x69882], 0 */ tick(s,UINT32_C(0x123c9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69882))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x123d0): { /* je 0x123ed */ tick(s,UINT32_C(0x123d0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x123ed);return;} }
case UINT32_C(0x123d2): { /* mov ecx, dword ptr [0x6ba28] */ tick(s,UINT32_C(0x123d2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba28))),32)); }
case UINT32_C(0x123d8): { /* push ecx */ tick(s,UINT32_C(0x123d8),1); push(s,s->r[1],32); }
case UINT32_C(0x123d9): { /* mov eax, dword ptr [0x66b54] */ tick(s,UINT32_C(0x123d9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b54))),32)); }
case UINT32_C(0x123de): { /* push eax */ tick(s,UINT32_C(0x123de),1); push(s,s->r[0],32); }
case UINT32_C(0x123df): { /* push 0x66aa9 */ tick(s,UINT32_C(0x123df),5); push(s,UINT32_C(0x66aa9),32); }
case UINT32_C(0x123e4): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x123e4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x123ea): { /* push edx */ tick(s,UINT32_C(0x123ea),1); push(s,s->r[2],32); }
case UINT32_C(0x123eb): { /* jmp 0x12406 */ tick(s,UINT32_C(0x123eb),2); s->ip=UINT32_C(0x12406);return; }
case UINT32_C(0x123ed): { /* mov ebx, dword ptr [0x6ba28] */ tick(s,UINT32_C(0x123ed),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba28))),32)); }
case UINT32_C(0x123f3): { /* push ebx */ tick(s,UINT32_C(0x123f3),1); push(s,s->r[3],32); }
case UINT32_C(0x123f4): { /* mov ecx, dword ptr [0x66b54] */ tick(s,UINT32_C(0x123f4),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b54))),32)); }
case UINT32_C(0x123fa): { /* push ecx */ tick(s,UINT32_C(0x123fa),1); push(s,s->r[1],32); }
case UINT32_C(0x123fb): { /* push 0x66a82 */ tick(s,UINT32_C(0x123fb),5); push(s,UINT32_C(0x66a82),32); }
case UINT32_C(0x12400): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12400),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12405): { /* push eax */ tick(s,UINT32_C(0x12405),1); push(s,s->r[0],32); }
case UINT32_C(0x12406): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12406),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1240b),32);s->ip=target;return; }
case UINT32_C(0x1240b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1240b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1240e): { /* mov eax, dword ptr [0x6ba28] */ tick(s,UINT32_C(0x1240e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba28))),32)); }
case UINT32_C(0x12413): { /* cmp eax, dword ptr [0x69830] */ tick(s,UINT32_C(0x12413),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69830))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x12419): { /* jle 0x12420 */ tick(s,UINT32_C(0x12419),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x12420);return;} }
case UINT32_C(0x1241b): { /* mov dword ptr [0x69830], eax */ tick(s,UINT32_C(0x1241b),5); wr(s,(sb(s,3)+(UINT32_C(0x69830))),s->r[0],32); }
case UINT32_C(0x12420): { /* cmp byte ptr [ebp - 0x10], 0xe1 */ tick(s,UINT32_C(0x12420),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
case UINT32_C(0x12424): { /* cmp byte ptr [0x6996e], 0 */ tick(s,UINT32_C(0x12424),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6996e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1242b): { /* je 0x12580 */ tick(s,UINT32_C(0x1242b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12580);return;} }
case UINT32_C(0x12431): { /* cmp dword ptr [0x6b738], 0 */ tick(s,UINT32_C(0x12431),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b738))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x12438): { /* je 0x125d2 */ tick(s,UINT32_C(0x12438),6); if((s->flags&ZF)){s->ip=UINT32_C(0x125d2);return;} }
case UINT32_C(0x1243e): { /* cmp dword ptr [0x6b734], 0 */ tick(s,UINT32_C(0x1243e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b734))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x12445): { /* jne 0x125d2 */ tick(s,UINT32_C(0x12445),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x125d2);return;} }
case UINT32_C(0x1244b): { /* mov edx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x1244b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x12451): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x12451),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x12456): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x12456),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x12459): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x12459),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1245c): { /* test edx, eax */ tick(s,UINT32_C(0x1245c),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1245e): { /* je 0x12485 */ tick(s,UINT32_C(0x1245e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12485);return;} }
case UINT32_C(0x12460): { /* call 0x18754 */ tick(s,UINT32_C(0x12460),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12465),32);s->ip=target;return; }
case UINT32_C(0x12465): { /* push 0x601a4 */ tick(s,UINT32_C(0x12465),5); push(s,UINT32_C(0x601a4),32); }
case UINT32_C(0x1246a): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1246a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1246f): { /* push eax */ tick(s,UINT32_C(0x1246f),1); push(s,s->r[0],32); }
case UINT32_C(0x12470): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12470),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12475),32);s->ip=target;return; }
case UINT32_C(0x12475): { /* mov edx, dword ptr [0x6b738] */ tick(s,UINT32_C(0x12475),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b738))),32)); }
case UINT32_C(0x1247b): { /* dec edx */ tick(s,UINT32_C(0x1247b),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1247c): { /* add esp, 8 */ tick(s,UINT32_C(0x1247c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1247f): { /* mov dword ptr [0x6b738], edx */ tick(s,UINT32_C(0x1247f),6); wr(s,(sb(s,3)+(UINT32_C(0x6b738))),s->r[2],32); }
case UINT32_C(0x12485): { /* cmp byte ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x12485),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12489): { /* je 0x12db6 */ tick(s,UINT32_C(0x12489),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x1248f): { /* push 0x601ac */ tick(s,UINT32_C(0x1248f),5); push(s,UINT32_C(0x601ac),32); }
case UINT32_C(0x12494): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12494),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1249a): { /* push ebx */ tick(s,UINT32_C(0x1249a),1); push(s,s->r[3],32); }
case UINT32_C(0x1249b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1249b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x124a0),32);s->ip=target;return; }
case UINT32_C(0x124a0): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x124a0),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x124a3): { /* add esp, 8 */ tick(s,UINT32_C(0x124a3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x124a6): { /* mov ecx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x124a6),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x124a9): { /* push ecx */ tick(s,UINT32_C(0x124a9),1); push(s,s->r[1],32); }
case UINT32_C(0x124aa): { /* mov eax, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x124aa),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x124af): { /* push eax */ tick(s,UINT32_C(0x124af),1); push(s,s->r[0],32); }
case UINT32_C(0x124b0): { /* push 0x601c4 */ tick(s,UINT32_C(0x124b0),5); push(s,UINT32_C(0x601c4),32); }
case UINT32_C(0x124b5): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x124b5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x124bb): { /* push edx */ tick(s,UINT32_C(0x124bb),1); push(s,s->r[2],32); }
case UINT32_C(0x124bc): { /* call 0x53ae0 */ tick(s,UINT32_C(0x124bc),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x124c1),32);s->ip=target;return; }
case UINT32_C(0x124c1): { /* add esp, 0x10 */ tick(s,UINT32_C(0x124c1),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x124c4): { /* push 0x601d0 */ tick(s,UINT32_C(0x124c4),5); push(s,UINT32_C(0x601d0),32); }
case UINT32_C(0x124c9): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x124c9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x124cf): { /* push ebx */ tick(s,UINT32_C(0x124cf),1); push(s,s->r[3],32); }
case UINT32_C(0x124d0): { /* call 0x53ae0 */ tick(s,UINT32_C(0x124d0),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x124d5),32);s->ip=target;return; }
case UINT32_C(0x124d5): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x124d5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x124d8): { /* mov ecx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x124d8),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x124de): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x124de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x124e1): { /* sub eax, ecx */ tick(s,UINT32_C(0x124e1),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x124e3): { /* sar eax, 4 */ tick(s,UINT32_C(0x124e3),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x124e6): { /* add esp, 8 */ tick(s,UINT32_C(0x124e6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x124e9): { /* mov dword ptr [0x6b72c], eax */ tick(s,UINT32_C(0x124e9),5); wr(s,(sb(s,3)+(UINT32_C(0x6b72c))),s->r[0],32); }
case UINT32_C(0x124ee): { /* test eax, eax */ tick(s,UINT32_C(0x124ee),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x124f0): { /* je 0x12529 */ tick(s,UINT32_C(0x124f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12529);return;} }
case UINT32_C(0x124f2): { /* mov eax, 0x6b72c */ tick(s,UINT32_C(0x124f2),5); s->r[0]=(UINT32_C(0x6b72c)); }
case UINT32_C(0x124f7): { /* call 0x15758 */ tick(s,UINT32_C(0x124f7),5); uint32_t target=UINT32_C(0x15758);push(s,UINT32_C(0x124fc),32);s->ip=target;return; }
case UINT32_C(0x124fc): { /* test eax, eax */ tick(s,UINT32_C(0x124fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x124fe): { /* je 0x12529 */ tick(s,UINT32_C(0x124fe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12529);return;} }
case UINT32_C(0x12500): { /* mov edx, dword ptr [0x6b730] */ tick(s,UINT32_C(0x12500),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b730))),32)); }
case UINT32_C(0x12506): { /* push edx */ tick(s,UINT32_C(0x12506),1); push(s,s->r[2],32); }
case UINT32_C(0x12507): { /* mov ebx, dword ptr [0x6b72c] */ tick(s,UINT32_C(0x12507),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b72c))),32)); }
case UINT32_C(0x1250d): { /* push ebx */ tick(s,UINT32_C(0x1250d),1); push(s,s->r[3],32); }
case UINT32_C(0x1250e): { /* push 0x601d8 */ tick(s,UINT32_C(0x1250e),5); push(s,UINT32_C(0x601d8),32); }
case UINT32_C(0x12513): { /* push 0x601dc */ tick(s,UINT32_C(0x12513),5); push(s,UINT32_C(0x601dc),32); }
case UINT32_C(0x12518): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12518),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1251e): { /* push ecx */ tick(s,UINT32_C(0x1251e),1); push(s,s->r[1],32); }
case UINT32_C(0x1251f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1251f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12524),32);s->ip=target;return; }
case UINT32_C(0x12524): { /* add esp, 0x14 */ tick(s,UINT32_C(0x12524),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12527): { /* jmp 0x1253c */ tick(s,UINT32_C(0x12527),2); s->ip=UINT32_C(0x1253c);return; }
case UINT32_C(0x12529): { /* push 0x601e8 */ tick(s,UINT32_C(0x12529),5); push(s,UINT32_C(0x601e8),32); }
case UINT32_C(0x1252e): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1252e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12533): { /* push eax */ tick(s,UINT32_C(0x12533),1); push(s,s->r[0],32); }
case UINT32_C(0x12534): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12534),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12539),32);s->ip=target;return; }
case UINT32_C(0x12539): { /* add esp, 8 */ tick(s,UINT32_C(0x12539),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1253c): { /* mov edx, dword ptr [0x69848] */ tick(s,UINT32_C(0x1253c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69848))),32)); }
case UINT32_C(0x12542): { /* push edx */ tick(s,UINT32_C(0x12542),1); push(s,s->r[2],32); }
case UINT32_C(0x12543): { /* push 0x601ec */ tick(s,UINT32_C(0x12543),5); push(s,UINT32_C(0x601ec),32); }
case UINT32_C(0x12548): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12548),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1254e): { /* push ebx */ tick(s,UINT32_C(0x1254e),1); push(s,s->r[3],32); }
case UINT32_C(0x1254f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1254f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12554),32);s->ip=target;return; }
case UINT32_C(0x12554): { /* add esp, 0xc */ tick(s,UINT32_C(0x12554),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12557): { /* mov ecx, dword ptr [ebp - 0x24] */ tick(s,UINT32_C(0x12557),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffdc) + s->r[5])),32)); }
case UINT32_C(0x1255a): { /* push ecx */ tick(s,UINT32_C(0x1255a),1); push(s,s->r[1],32); }
case UINT32_C(0x1255b): { /* push 0x60200 */ tick(s,UINT32_C(0x1255b),5); push(s,UINT32_C(0x60200),32); }
case UINT32_C(0x12560): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12560),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12565): { /* push eax */ tick(s,UINT32_C(0x12565),1); push(s,s->r[0],32); }
case UINT32_C(0x12566): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12566),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1256b),32);s->ip=target;return; }
case UINT32_C(0x1256b): { /* add esp, 0xc */ tick(s,UINT32_C(0x1256b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1256e): { /* xor dh, dh */ tick(s,UINT32_C(0x1256e),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x12570): { /* mov byte ptr [ebp - 4], dh */ tick(s,UINT32_C(0x12570),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x12573): { /* xor edx, edx */ tick(s,UINT32_C(0x12573),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12575): { /* mov dword ptr [0x66b8c], edx */ tick(s,UINT32_C(0x12575),6); wr(s,(sb(s,3)+(UINT32_C(0x66b8c))),s->r[2],32); }
case UINT32_C(0x1257b): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x1257b),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x12580): { /* mov edx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x12580),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x12586): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x12586),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x1258b): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x1258b),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1258e): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1258e),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x12591): { /* test edx, eax */ tick(s,UINT32_C(0x12591),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12593): { /* je 0x125d2 */ tick(s,UINT32_C(0x12593),2); if((s->flags&ZF)){s->ip=UINT32_C(0x125d2);return;} }
case UINT32_C(0x12595): { /* cmp dword ptr [0x6b738], 0 */ tick(s,UINT32_C(0x12595),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b738))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1259c): { /* je 0x125d2 */ tick(s,UINT32_C(0x1259c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x125d2);return;} }
case UINT32_C(0x1259e): { /* cmp dword ptr [0x6b734], 0 */ tick(s,UINT32_C(0x1259e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6b734))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x125a5): { /* jne 0x125d2 */ tick(s,UINT32_C(0x125a5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x125d2);return;} }
case UINT32_C(0x125a7): { /* call 0x18754 */ tick(s,UINT32_C(0x125a7),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x125ac),32);s->ip=target;return; }
case UINT32_C(0x125ac): { /* push 0x601a4 */ tick(s,UINT32_C(0x125ac),5); push(s,UINT32_C(0x601a4),32); }
case UINT32_C(0x125b1): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x125b1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x125b7): { /* push edx */ tick(s,UINT32_C(0x125b7),1); push(s,s->r[2],32); }
case UINT32_C(0x125b8): { /* call 0x53ae0 */ tick(s,UINT32_C(0x125b8),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x125bd),32);s->ip=target;return; }
case UINT32_C(0x125bd): { /* mov ebx, dword ptr [0x6b738] */ tick(s,UINT32_C(0x125bd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6b738))),32)); }
case UINT32_C(0x125c3): { /* dec ebx */ tick(s,UINT32_C(0x125c3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x125c4): { /* add esp, 8 */ tick(s,UINT32_C(0x125c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x125c7): { /* mov dword ptr [0x6b738], ebx */ tick(s,UINT32_C(0x125c7),6); wr(s,(sb(s,3)+(UINT32_C(0x6b738))),s->r[3],32); }
case UINT32_C(0x125cd): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x125cd),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x125d2): { /* dec dword ptr [0x6b734] */ tick(s,UINT32_C(0x125d2),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6b734))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6b734))),v,32); }
case UINT32_C(0x125d8): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x125d8),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x125dd): { /* mov bl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x125dd),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x125e0): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x125e0),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x125e2): { /* test bl, bl */ tick(s,UINT32_C(0x125e2),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x125e4): { /* je 0x125ed */ tick(s,UINT32_C(0x125e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x125ed);return;} }
case UINT32_C(0x125e6): { /* mov eax, esi */ tick(s,UINT32_C(0x125e6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x125e8): { /* call 0x110d0 */ tick(s,UINT32_C(0x125e8),5); uint32_t target=UINT32_C(0x110d0);push(s,UINT32_C(0x125ed),32);s->ip=target;return; }
case UINT32_C(0x125ed): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x125ed),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x125f4): { /* je 0x1260a */ tick(s,UINT32_C(0x125f4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1260a);return;} }
case UINT32_C(0x125f6): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x125f6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x125fb): { /* push eax */ tick(s,UINT32_C(0x125fb),1); push(s,s->r[0],32); }
case UINT32_C(0x125fc): { /* push 0x6020c */ tick(s,UINT32_C(0x125fc),5); push(s,UINT32_C(0x6020c),32); }
case UINT32_C(0x12601): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12601),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12607): { /* push edx */ tick(s,UINT32_C(0x12607),1); push(s,s->r[2],32); }
case UINT32_C(0x12608): { /* jmp 0x1261d */ tick(s,UINT32_C(0x12608),2); s->ip=UINT32_C(0x1261d);return; }
case UINT32_C(0x1260a): { /* mov edi, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x1260a),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x1260d): { /* mov edi, dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x1260d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32)); }
case UINT32_C(0x12610): { /* push edi */ tick(s,UINT32_C(0x12610),1); push(s,s->r[7],32); }
case UINT32_C(0x12611): { /* push 0x60214 */ tick(s,UINT32_C(0x12611),5); push(s,UINT32_C(0x60214),32); }
case UINT32_C(0x12616): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12616),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1261c): { /* push ebx */ tick(s,UINT32_C(0x1261c),1); push(s,s->r[3],32); }
case UINT32_C(0x1261d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1261d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12622),32);s->ip=target;return; }
case UINT32_C(0x12622): { /* add esp, 0xc */ tick(s,UINT32_C(0x12622),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12625): { /* xor eax, eax */ tick(s,UINT32_C(0x12625),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12627): { /* mov al, byte ptr [esi + 9] */ tick(s,UINT32_C(0x12627),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1262a): { /* mov ecx, dword ptr [eax*8 + 0x66c30] */ tick(s,UINT32_C(0x1262a),7); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66c30) + (s->r[0] * 8u))),32)); }
case UINT32_C(0x12631): { /* push ecx */ tick(s,UINT32_C(0x12631),1); push(s,s->r[1],32); }
case UINT32_C(0x12632): { /* push 0x60050 */ tick(s,UINT32_C(0x12632),5); push(s,UINT32_C(0x60050),32); }
case UINT32_C(0x12637): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12637),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1263c): { /* push eax */ tick(s,UINT32_C(0x1263c),1); push(s,s->r[0],32); }
case UINT32_C(0x1263d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1263d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12642),32);s->ip=target;return; }
case UINT32_C(0x12642): { /* mov cl, byte ptr [0x6a5c1] */ tick(s,UINT32_C(0x12642),6); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12648): { /* add esp, 0xc */ tick(s,UINT32_C(0x12648),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1264b): { /* test cl, cl */ tick(s,UINT32_C(0x1264b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1264d): { /* jne 0x12658 */ tick(s,UINT32_C(0x1264d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12658);return;} }
case UINT32_C(0x1264f): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x1264f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12656): { /* je 0x1266c */ tick(s,UINT32_C(0x12656),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1266c);return;} }
case UINT32_C(0x12658): { /* push 0x6006c */ tick(s,UINT32_C(0x12658),5); push(s,UINT32_C(0x6006c),32); }
case UINT32_C(0x1265d): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1265d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12663): { /* push edx */ tick(s,UINT32_C(0x12663),1); push(s,s->r[2],32); }
case UINT32_C(0x12664): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12664),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12669),32);s->ip=target;return; }
case UINT32_C(0x12669): { /* add esp, 8 */ tick(s,UINT32_C(0x12669),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1266c): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x1266c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12673): { /* je 0x12690 */ tick(s,UINT32_C(0x12673),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12690);return;} }
case UINT32_C(0x12675): { /* mov ebx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x12675),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x1267b): { /* push ebx */ tick(s,UINT32_C(0x1267b),1); push(s,s->r[3],32); }
case UINT32_C(0x1267c): { /* push 0x60070 */ tick(s,UINT32_C(0x1267c),5); push(s,UINT32_C(0x60070),32); }
case UINT32_C(0x12681): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12681),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12687): { /* push ecx */ tick(s,UINT32_C(0x12687),1); push(s,s->r[1],32); }
case UINT32_C(0x12688): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12688),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1268d),32);s->ip=target;return; }
case UINT32_C(0x1268d): { /* add esp, 0xc */ tick(s,UINT32_C(0x1268d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12690): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x12690),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12697): { /* je 0x126c5 */ tick(s,UINT32_C(0x12697),2); if((s->flags&ZF)){s->ip=UINT32_C(0x126c5);return;} }
case UINT32_C(0x12699): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x12699),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1269d): { /* jne 0x126a6 */ tick(s,UINT32_C(0x1269d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x126a6);return;} }
case UINT32_C(0x1269f): { /* mov eax, 0x60080 */ tick(s,UINT32_C(0x1269f),5); s->r[0]=(UINT32_C(0x60080)); }
case UINT32_C(0x126a4): { /* jmp 0x126ab */ tick(s,UINT32_C(0x126a4),2); s->ip=UINT32_C(0x126ab);return; }
case UINT32_C(0x126a6): { /* mov eax, 0x60010 */ tick(s,UINT32_C(0x126a6),5); s->r[0]=(UINT32_C(0x60010)); }
case UINT32_C(0x126ab): { /* push eax */ tick(s,UINT32_C(0x126ab),1); push(s,s->r[0],32); }
case UINT32_C(0x126ac): { /* xor eax, eax */ tick(s,UINT32_C(0x126ac),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x126ae): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x126ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x126b1): { /* push eax */ tick(s,UINT32_C(0x126b1),1); push(s,s->r[0],32); }
case UINT32_C(0x126b2): { /* push 0x6008c */ tick(s,UINT32_C(0x126b2),5); push(s,UINT32_C(0x6008c),32); }
case UINT32_C(0x126b7): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x126b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x126bc): { /* push eax */ tick(s,UINT32_C(0x126bc),1); push(s,s->r[0],32); }
case UINT32_C(0x126bd): { /* call 0x53ae0 */ tick(s,UINT32_C(0x126bd),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x126c2),32);s->ip=target;return; }
case UINT32_C(0x126c2): { /* add esp, 0x10 */ tick(s,UINT32_C(0x126c2),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x126c5): { /* xor eax, eax */ tick(s,UINT32_C(0x126c5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x126c7): { /* mov edx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x126c7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x126cd): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x126cd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x126d0): { /* add edx, eax */ tick(s,UINT32_C(0x126d0),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x126d2): { /* mov dword ptr [0x66b94], edx */ tick(s,UINT32_C(0x126d2),6); wr(s,(sb(s,3)+(UINT32_C(0x66b94))),s->r[2],32); }
case UINT32_C(0x126d8): { /* call 0x113dc */ tick(s,UINT32_C(0x126d8),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x126dd),32);s->ip=target;return; }
case UINT32_C(0x126dd): { /* call 0x18754 */ tick(s,UINT32_C(0x126dd),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x126e2),32);s->ip=target;return; }
case UINT32_C(0x126e2): { /* cmp byte ptr [0x6a54d], 0 */ tick(s,UINT32_C(0x126e2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x126e9): { /* je 0x12705 */ tick(s,UINT32_C(0x126e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12705);return;} }
case UINT32_C(0x126eb): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x126eb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x126f0): { /* push eax */ tick(s,UINT32_C(0x126f0),1); push(s,s->r[0],32); }
case UINT32_C(0x126f1): { /* push 0x6021c */ tick(s,UINT32_C(0x126f1),5); push(s,UINT32_C(0x6021c),32); }
case UINT32_C(0x126f6): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x126f6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x126fc): { /* inc eax */ tick(s,UINT32_C(0x126fc),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x126fd): { /* push ebx */ tick(s,UINT32_C(0x126fd),1); push(s,s->r[3],32); }
case UINT32_C(0x126fe): { /* mov dword ptr [0x69804], eax */ tick(s,UINT32_C(0x126fe),5); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[0],32); }
case UINT32_C(0x12703): { /* jmp 0x12712 */ tick(s,UINT32_C(0x12703),2); s->ip=UINT32_C(0x12712);return; }
case UINT32_C(0x12705): { /* push edi */ tick(s,UINT32_C(0x12705),1); push(s,s->r[7],32); }
case UINT32_C(0x12706): { /* push 0x6022c */ tick(s,UINT32_C(0x12706),5); push(s,UINT32_C(0x6022c),32); }
case UINT32_C(0x1270b): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1270b),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12711): { /* push ecx */ tick(s,UINT32_C(0x12711),1); push(s,s->r[1],32); }
case UINT32_C(0x12712): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12712),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12717),32);s->ip=target;return; }
case UINT32_C(0x12717): { /* add esp, 0xc */ tick(s,UINT32_C(0x12717),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1271a): { /* call 0x18754 */ tick(s,UINT32_C(0x1271a),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x1271f),32);s->ip=target;return; }
case UINT32_C(0x1271f): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x1271f),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x12724): { /* mov edx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x12724),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x1272a): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x1272a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x1272f): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x1272f),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x12732): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x12732),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x12735): { /* test edx, eax */ tick(s,UINT32_C(0x12735),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12737): { /* je 0x1276d */ tick(s,UINT32_C(0x12737),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1276d);return;} }
case UINT32_C(0x12739): { /* cmp byte ptr [ebp - 0x10], 0xe2 */ tick(s,UINT32_C(0x12739),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1273d): { /* jne 0x12755 */ tick(s,UINT32_C(0x1273d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12755);return;} }
case UINT32_C(0x1273f): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1273f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x12742): { /* call 0x18500 */ tick(s,UINT32_C(0x12742),5); uint32_t target=UINT32_C(0x18500);push(s,UINT32_C(0x12747),32);s->ip=target;return; }
case UINT32_C(0x12747): { /* push eax */ tick(s,UINT32_C(0x12747),1); push(s,s->r[0],32); }
case UINT32_C(0x12748): { /* push 0x66b1e */ tick(s,UINT32_C(0x12748),5); push(s,UINT32_C(0x66b1e),32); }
case UINT32_C(0x1274d): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1274d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12752): { /* push eax */ tick(s,UINT32_C(0x12752),1); push(s,s->r[0],32); }
case UINT32_C(0x12753): { /* jmp 0x12763 */ tick(s,UINT32_C(0x12753),2); s->ip=UINT32_C(0x12763);return; }
case UINT32_C(0x12755): { /* push 0 */ tick(s,UINT32_C(0x12755),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x12757): { /* push 0x66b29 */ tick(s,UINT32_C(0x12757),5); push(s,UINT32_C(0x66b29),32); }
case UINT32_C(0x1275c): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1275c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12762): { /* push edx */ tick(s,UINT32_C(0x12762),1); push(s,s->r[2],32); }
case UINT32_C(0x12763): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12763),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12768),32);s->ip=target;return; }
case UINT32_C(0x12768): { /* add esp, 0xc */ tick(s,UINT32_C(0x12768),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1276b): { /* jmp 0x12773 */ tick(s,UINT32_C(0x1276b),2); s->ip=UINT32_C(0x12773);return; }
case UINT32_C(0x1276d): { /* dec dword ptr [0x69808] */ tick(s,UINT32_C(0x1276d),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x69808))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69808))),v,32); }
case UINT32_C(0x12773): { /* cmp byte ptr [0x6a5d4], 0 */ tick(s,UINT32_C(0x12773),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d4))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1277a): { /* je 0x12789 */ tick(s,UINT32_C(0x1277a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12789);return;} }
case UINT32_C(0x1277c): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x1277c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x1277f): { /* call 0x187d4 */ tick(s,UINT32_C(0x1277f),5); uint32_t target=UINT32_C(0x187d4);push(s,UINT32_C(0x12784),32);s->ip=target;return; }
case UINT32_C(0x12784): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12784),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x12789): { /* cmp byte ptr [ebp - 0x10], 0xe2 */ tick(s,UINT32_C(0x12789),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1278d): { /* jne 0x1279a */ tick(s,UINT32_C(0x1278d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1279a);return;} }
case UINT32_C(0x1278f): { /* inc byte ptr [0x66b4f] */ tick(s,UINT32_C(0x1278f),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66b4f))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66b4f))),v,8); }
case UINT32_C(0x12795): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12795),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x1279a): { /* dec byte ptr [0x66b4f] */ tick(s,UINT32_C(0x1279a),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66b4f))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66b4f))),v,8); }
case UINT32_C(0x127a0): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x127a0),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x127a5): { /* cmp byte ptr [0x697dd], 0 */ tick(s,UINT32_C(0x127a5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697dd))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x127ac): { /* je 0x12db6 */ tick(s,UINT32_C(0x127ac),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x127b2): { /* cmp byte ptr [0x6a54c], 1 */ tick(s,UINT32_C(0x127b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x127b9): { /* jne 0x127e6 */ tick(s,UINT32_C(0x127b9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x127e6);return;} }
case UINT32_C(0x127bb): { /* xor edx, edx */ tick(s,UINT32_C(0x127bb),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x127bd): { /* mov ecx, dword ptr [ebp - 0x28] */ tick(s,UINT32_C(0x127bd),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),32)); }
case UINT32_C(0x127c0): { /* mov dx, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x127c0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x127c4): { /* cmp edx, ecx */ tick(s,UINT32_C(0x127c4),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x127c6): { /* jbe 0x127e6 */ tick(s,UINT32_C(0x127c6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x127e6);return;} }
case UINT32_C(0x127c8): { /* call 0x18754 */ tick(s,UINT32_C(0x127c8),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x127cd),32);s->ip=target;return; }
case UINT32_C(0x127cd): { /* push edx */ tick(s,UINT32_C(0x127cd),1); push(s,s->r[2],32); }
case UINT32_C(0x127ce): { /* push 0x60234 */ tick(s,UINT32_C(0x127ce),5); push(s,UINT32_C(0x60234),32); }
case UINT32_C(0x127d3): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x127d3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x127d8): { /* push eax */ tick(s,UINT32_C(0x127d8),1); push(s,s->r[0],32); }
case UINT32_C(0x127d9): { /* mov dword ptr [ebp - 0x28], edx */ tick(s,UINT32_C(0x127d9),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffd8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x127dc): { /* call 0x53ae0 */ tick(s,UINT32_C(0x127dc),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x127e1),32);s->ip=target;return; }
case UINT32_C(0x127e1): { /* add esp, 0xc */ tick(s,UINT32_C(0x127e1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x127e4): { /* jmp 0x1282f */ tick(s,UINT32_C(0x127e4),2); s->ip=UINT32_C(0x1282f);return; }
case UINT32_C(0x127e6): { /* mov eax, dword ptr [0x697d8] */ tick(s,UINT32_C(0x127e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x127eb): { /* mov edx, dword ptr [0x6a552] */ tick(s,UINT32_C(0x127eb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x127f1): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x127f1),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x127f4): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x127f4),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x127f7): { /* test eax, edx */ tick(s,UINT32_C(0x127f7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x127f9): { /* je 0x1282f */ tick(s,UINT32_C(0x127f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1282f);return;} }
case UINT32_C(0x127fb): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x127fb),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x127fd): { /* mov al, byte ptr [eax + 9] */ tick(s,UINT32_C(0x127fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12800): { /* cmp al, 0xe2 */ tick(s,UINT32_C(0x12800),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x12802): { /* je 0x1282f */ tick(s,UINT32_C(0x12802),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1282f);return;} }
case UINT32_C(0x12804): { /* cmp al, 0xe3 */ tick(s,UINT32_C(0x12804),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe3),v=alu(s,2,a,b,8); }
case UINT32_C(0x12806): { /* je 0x1282f */ tick(s,UINT32_C(0x12806),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1282f);return;} }
case UINT32_C(0x12808): { /* call 0x18754 */ tick(s,UINT32_C(0x12808),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x1280d),32);s->ip=target;return; }
case UINT32_C(0x1280d): { /* xor eax, eax */ tick(s,UINT32_C(0x1280d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1280f): { /* mov ax, word ptr [esi + 0xe] */ tick(s,UINT32_C(0x1280f),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12813): { /* push eax */ tick(s,UINT32_C(0x12813),1); push(s,s->r[0],32); }
case UINT32_C(0x12814): { /* xor eax, eax */ tick(s,UINT32_C(0x12814),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12816): { /* mov ax, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x12816),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1281a): { /* push eax */ tick(s,UINT32_C(0x1281a),1); push(s,s->r[0],32); }
case UINT32_C(0x1281b): { /* push 0x6023c */ tick(s,UINT32_C(0x1281b),5); push(s,UINT32_C(0x6023c),32); }
case UINT32_C(0x12820): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12820),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12826): { /* push edx */ tick(s,UINT32_C(0x12826),1); push(s,s->r[2],32); }
case UINT32_C(0x12827): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12827),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1282c),32);s->ip=target;return; }
case UINT32_C(0x1282c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1282c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1282f): { /* cmp byte ptr [0x66b4f], 0 */ tick(s,UINT32_C(0x1282f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b4f))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12836): { /* jne 0x12db6 */ tick(s,UINT32_C(0x12836),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x1283c): { /* xor eax, eax */ tick(s,UINT32_C(0x1283c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1283e): { /* mov ax, word ptr [esi + 0xc] */ tick(s,UINT32_C(0x1283e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12842): { /* call 0x188e8 */ tick(s,UINT32_C(0x12842),5); uint32_t target=UINT32_C(0x188e8);push(s,UINT32_C(0x12847),32);s->ip=target;return; }
case UINT32_C(0x12847): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12847),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x1284c): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x1284c),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x1284e): { /* mov edx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x1284e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x12851): { /* test ebx, ebx */ tick(s,UINT32_C(0x12851),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12853): { /* je 0x12892 */ tick(s,UINT32_C(0x12853),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12892);return;} }
case UINT32_C(0x12855): { /* cmp byte ptr [ebx + 9], 0xd2 */ tick(s,UINT32_C(0x12855),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[3])),8),b=UINT32_C(0xd2),v=alu(s,2,a,b,8); }
case UINT32_C(0x12859): { /* jb 0x12892 */ tick(s,UINT32_C(0x12859),2); if((s->flags&CF)){s->ip=UINT32_C(0x12892);return;} }
case UINT32_C(0x1285b): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x1285b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x1285d): { /* cmp byte ptr [eax + 9], 0xd9 */ tick(s,UINT32_C(0x1285d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[0])),8),b=UINT32_C(0xd9),v=alu(s,2,a,b,8); }
case UINT32_C(0x12861): { /* ja 0x12892 */ tick(s,UINT32_C(0x12861),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x12892);return;} }
case UINT32_C(0x12863): { /* mov cl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x12863),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12866): { /* mov edi, 0x6024c */ tick(s,UINT32_C(0x12866),5); s->r[7]=(UINT32_C(0x6024c)); }
case UINT32_C(0x1286b): { /* test cl, cl */ tick(s,UINT32_C(0x1286b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1286d): { /* je 0x128b1 */ tick(s,UINT32_C(0x1286d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x128b1);return;} }
case UINT32_C(0x1286f): { /* mov esi, eax */ tick(s,UINT32_C(0x1286f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x12871): { /* call 0x110d0 */ tick(s,UINT32_C(0x12871),5); uint32_t target=UINT32_C(0x110d0);push(s,UINT32_C(0x12876),32);s->ip=target;return; }
case UINT32_C(0x12876): { /* push edx */ tick(s,UINT32_C(0x12876),1); push(s,s->r[2],32); }
case UINT32_C(0x12877): { /* push edi */ tick(s,UINT32_C(0x12877),1); push(s,s->r[7],32); }
case UINT32_C(0x12878): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12878),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1287e): { /* push ecx */ tick(s,UINT32_C(0x1287e),1); push(s,s->r[1],32); }
case UINT32_C(0x1287f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1287f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12884),32);s->ip=target;return; }
case UINT32_C(0x12884): { /* mov al, byte ptr [esi + 9] */ tick(s,UINT32_C(0x12884),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12887): { /* add esp, 0xc */ tick(s,UINT32_C(0x12887),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1288a): { /* mov byte ptr [ebp - 0x10], al */ tick(s,UINT32_C(0x1288a),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff0) + s->r[5])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1288d): { /* jmp 0x1209b */ tick(s,UINT32_C(0x1288d),5); s->ip=UINT32_C(0x1209b);return; }
case UINT32_C(0x12892): { /* cmp byte ptr [ebp - 0xc], 0 */ tick(s,UINT32_C(0x12892),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12896): { /* je 0x128ac */ tick(s,UINT32_C(0x12896),2); if((s->flags&ZF)){s->ip=UINT32_C(0x128ac);return;} }
case UINT32_C(0x12898): { /* push 0x66a28 */ tick(s,UINT32_C(0x12898),5); push(s,UINT32_C(0x66a28),32); }
case UINT32_C(0x1289d): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1289d),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x128a3): { /* push edi */ tick(s,UINT32_C(0x128a3),1); push(s,s->r[7],32); }
case UINT32_C(0x128a4): { /* call 0x53ae0 */ tick(s,UINT32_C(0x128a4),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x128a9),32);s->ip=target;return; }
case UINT32_C(0x128a9): { /* add esp, 8 */ tick(s,UINT32_C(0x128a9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x128ac): { /* mov edi, 0x60250 */ tick(s,UINT32_C(0x128ac),5); s->r[7]=(UINT32_C(0x60250)); }
case UINT32_C(0x128b1): { /* push edx */ tick(s,UINT32_C(0x128b1),1); push(s,s->r[2],32); }
case UINT32_C(0x128b2): { /* push edi */ tick(s,UINT32_C(0x128b2),1); push(s,s->r[7],32); }
case UINT32_C(0x128b3): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x128b3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x128b8): { /* push eax */ tick(s,UINT32_C(0x128b8),1); push(s,s->r[0],32); }
case UINT32_C(0x128b9): { /* call 0x53ae0 */ tick(s,UINT32_C(0x128b9),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x128be),32);s->ip=target;return; }
case UINT32_C(0x128be): { /* add esp, 0xc */ tick(s,UINT32_C(0x128be),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x128c1): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x128c1),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x128c6): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x128c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x128c9): { /* cmp al, 4 */ tick(s,UINT32_C(0x128c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x128cb): { /* jne 0x128df */ tick(s,UINT32_C(0x128cb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x128df);return;} }
case UINT32_C(0x128cd): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x128cd),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x128d0): { /* push edx */ tick(s,UINT32_C(0x128d0),1); push(s,s->r[2],32); }
case UINT32_C(0x128d1): { /* push 0x60258 */ tick(s,UINT32_C(0x128d1),5); push(s,UINT32_C(0x60258),32); }
case UINT32_C(0x128d6): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x128d6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x128dc): { /* push ebx */ tick(s,UINT32_C(0x128dc),1); push(s,s->r[3],32); }
case UINT32_C(0x128dd): { /* jmp 0x1290a */ tick(s,UINT32_C(0x128dd),2); s->ip=UINT32_C(0x1290a);return; }
case UINT32_C(0x128df): { /* cmp al, 1 */ tick(s,UINT32_C(0x128df),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x128e1): { /* jne 0x128fa */ tick(s,UINT32_C(0x128e1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x128fa);return;} }
case UINT32_C(0x128e3): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x128e3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x128e6): { /* and eax, 0xff */ tick(s,UINT32_C(0x128e6),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x128eb): { /* push eax */ tick(s,UINT32_C(0x128eb),1); push(s,s->r[0],32); }
case UINT32_C(0x128ec): { /* push 0x60264 */ tick(s,UINT32_C(0x128ec),5); push(s,UINT32_C(0x60264),32); }
case UINT32_C(0x128f1): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x128f1),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x128f7): { /* push ecx */ tick(s,UINT32_C(0x128f7),1); push(s,s->r[1],32); }
case UINT32_C(0x128f8): { /* jmp 0x1290a */ tick(s,UINT32_C(0x128f8),2); s->ip=UINT32_C(0x1290a);return; }
case UINT32_C(0x128fa): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x128fa),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x128fd): { /* push eax */ tick(s,UINT32_C(0x128fd),1); push(s,s->r[0],32); }
case UINT32_C(0x128fe): { /* push 0x60270 */ tick(s,UINT32_C(0x128fe),5); push(s,UINT32_C(0x60270),32); }
case UINT32_C(0x12903): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12903),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12909): { /* push edx */ tick(s,UINT32_C(0x12909),1); push(s,s->r[2],32); }
case UINT32_C(0x1290a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1290a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1290f),32);s->ip=target;return; }
case UINT32_C(0x1290f): { /* add esp, 0xc */ tick(s,UINT32_C(0x1290f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12912): { /* cmp dword ptr [0x66b8c], 1 */ tick(s,UINT32_C(0x12912),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b8c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12919): { /* jne 0x129b1 */ tick(s,UINT32_C(0x12919),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x129b1);return;} }
case UINT32_C(0x1291f): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x1291f),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12926): { /* jne 0x12931 */ tick(s,UINT32_C(0x12926),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12931);return;} }
case UINT32_C(0x12928): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x12928),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1292f): { /* je 0x12945 */ tick(s,UINT32_C(0x1292f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12945);return;} }
case UINT32_C(0x12931): { /* push 0x6006c */ tick(s,UINT32_C(0x12931),5); push(s,UINT32_C(0x6006c),32); }
case UINT32_C(0x12936): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12936),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1293c): { /* push ecx */ tick(s,UINT32_C(0x1293c),1); push(s,s->r[1],32); }
case UINT32_C(0x1293d): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1293d),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12942),32);s->ip=target;return; }
case UINT32_C(0x12942): { /* add esp, 8 */ tick(s,UINT32_C(0x12942),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12945): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x12945),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1294c): { /* je 0x12968 */ tick(s,UINT32_C(0x1294c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12968);return;} }
case UINT32_C(0x1294e): { /* mov eax, dword ptr [0x66b94] */ tick(s,UINT32_C(0x1294e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x12953): { /* push eax */ tick(s,UINT32_C(0x12953),1); push(s,s->r[0],32); }
case UINT32_C(0x12954): { /* push 0x60070 */ tick(s,UINT32_C(0x12954),5); push(s,UINT32_C(0x60070),32); }
case UINT32_C(0x12959): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12959),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1295f): { /* push edx */ tick(s,UINT32_C(0x1295f),1); push(s,s->r[2],32); }
case UINT32_C(0x12960): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12960),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12965),32);s->ip=target;return; }
case UINT32_C(0x12965): { /* add esp, 0xc */ tick(s,UINT32_C(0x12965),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12968): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x12968),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1296f): { /* je 0x1299e */ tick(s,UINT32_C(0x1296f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1299e);return;} }
case UINT32_C(0x12971): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x12971),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x12975): { /* jne 0x1297e */ tick(s,UINT32_C(0x12975),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1297e);return;} }
case UINT32_C(0x12977): { /* mov eax, 0x60080 */ tick(s,UINT32_C(0x12977),5); s->r[0]=(UINT32_C(0x60080)); }
case UINT32_C(0x1297c): { /* jmp 0x12983 */ tick(s,UINT32_C(0x1297c),2); s->ip=UINT32_C(0x12983);return; }
case UINT32_C(0x1297e): { /* mov eax, 0x60010 */ tick(s,UINT32_C(0x1297e),5); s->r[0]=(UINT32_C(0x60010)); }
case UINT32_C(0x12983): { /* push eax */ tick(s,UINT32_C(0x12983),1); push(s,s->r[0],32); }
case UINT32_C(0x12984): { /* xor eax, eax */ tick(s,UINT32_C(0x12984),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12986): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x12986),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12989): { /* push eax */ tick(s,UINT32_C(0x12989),1); push(s,s->r[0],32); }
case UINT32_C(0x1298a): { /* push 0x6008c */ tick(s,UINT32_C(0x1298a),5); push(s,UINT32_C(0x6008c),32); }
case UINT32_C(0x1298f): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1298f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12995): { /* push ebx */ tick(s,UINT32_C(0x12995),1); push(s,s->r[3],32); }
case UINT32_C(0x12996): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12996),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1299b),32);s->ip=target;return; }
case UINT32_C(0x1299b): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1299b),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1299e): { /* xor eax, eax */ tick(s,UINT32_C(0x1299e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x129a0): { /* mov ecx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x129a0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x129a6): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x129a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x129a9): { /* add ecx, eax */ tick(s,UINT32_C(0x129a9),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x129ab): { /* mov dword ptr [0x66b94], ecx */ tick(s,UINT32_C(0x129ab),6); wr(s,(sb(s,3)+(UINT32_C(0x66b94))),s->r[1],32); }
case UINT32_C(0x129b1): { /* call 0x113dc */ tick(s,UINT32_C(0x129b1),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x129b6),32);s->ip=target;return; }
case UINT32_C(0x129b6): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x129b6),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x129bb): { /* mov eax, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x129bb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x129be): { /* push eax */ tick(s,UINT32_C(0x129be),1); push(s,s->r[0],32); }
case UINT32_C(0x129bf): { /* push 0x6027c */ tick(s,UINT32_C(0x129bf),5); push(s,UINT32_C(0x6027c),32); }
case UINT32_C(0x129c4): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x129c4),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x129ca): { /* push edx */ tick(s,UINT32_C(0x129ca),1); push(s,s->r[2],32); }
case UINT32_C(0x129cb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x129cb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x129d0),32);s->ip=target;return; }
case UINT32_C(0x129d0): { /* add esp, 0xc */ tick(s,UINT32_C(0x129d0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x129d3): { /* mov ebx, dword ptr [ebp - 0x20] */ tick(s,UINT32_C(0x129d3),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe0) + s->r[5])),32)); }
case UINT32_C(0x129d6): { /* test ebx, ebx */ tick(s,UINT32_C(0x129d6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x129d8): { /* je 0x129ee */ tick(s,UINT32_C(0x129d8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x129ee);return;} }
case UINT32_C(0x129da): { /* push ebx */ tick(s,UINT32_C(0x129da),1); push(s,s->r[3],32); }
case UINT32_C(0x129db): { /* push 0x60288 */ tick(s,UINT32_C(0x129db),5); push(s,UINT32_C(0x60288),32); }
case UINT32_C(0x129e0): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x129e0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x129e5): { /* push eax */ tick(s,UINT32_C(0x129e5),1); push(s,s->r[0],32); }
case UINT32_C(0x129e6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x129e6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x129eb),32);s->ip=target;return; }
case UINT32_C(0x129eb): { /* add esp, 0xc */ tick(s,UINT32_C(0x129eb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x129ee): { /* cmp dword ptr [0x66b8c], 1 */ tick(s,UINT32_C(0x129ee),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b8c))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x129f5): { /* jne 0x12a8d */ tick(s,UINT32_C(0x129f5),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12a8d);return;} }
case UINT32_C(0x129fb): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x129fb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12a02): { /* jne 0x12a0d */ tick(s,UINT32_C(0x12a02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12a0d);return;} }
case UINT32_C(0x12a04): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x12a04),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12a0b): { /* je 0x12a21 */ tick(s,UINT32_C(0x12a0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12a21);return;} }
case UINT32_C(0x12a0d): { /* push 0x6006c */ tick(s,UINT32_C(0x12a0d),5); push(s,UINT32_C(0x6006c),32); }
case UINT32_C(0x12a12): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12a12),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12a18): { /* push ebx */ tick(s,UINT32_C(0x12a18),1); push(s,s->r[3],32); }
case UINT32_C(0x12a19): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12a19),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12a1e),32);s->ip=target;return; }
case UINT32_C(0x12a1e): { /* add esp, 8 */ tick(s,UINT32_C(0x12a1e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12a21): { /* cmp byte ptr [0x6a5c1], 0 */ tick(s,UINT32_C(0x12a21),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12a28): { /* je 0x12a44 */ tick(s,UINT32_C(0x12a28),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12a44);return;} }
case UINT32_C(0x12a2a): { /* mov ecx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x12a2a),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x12a30): { /* push ecx */ tick(s,UINT32_C(0x12a30),1); push(s,s->r[1],32); }
case UINT32_C(0x12a31): { /* push 0x60070 */ tick(s,UINT32_C(0x12a31),5); push(s,UINT32_C(0x60070),32); }
case UINT32_C(0x12a36): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12a36),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12a3b): { /* push eax */ tick(s,UINT32_C(0x12a3b),1); push(s,s->r[0],32); }
case UINT32_C(0x12a3c): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12a3c),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12a41),32);s->ip=target;return; }
case UINT32_C(0x12a41): { /* add esp, 0xc */ tick(s,UINT32_C(0x12a41),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12a44): { /* cmp byte ptr [0x6a5c2], 0 */ tick(s,UINT32_C(0x12a44),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5c2))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12a4b): { /* je 0x12a7a */ tick(s,UINT32_C(0x12a4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12a7a);return;} }
case UINT32_C(0x12a4d): { /* cmp byte ptr [esi + 8], 1 */ tick(s,UINT32_C(0x12a4d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x12a51): { /* jne 0x12a5a */ tick(s,UINT32_C(0x12a51),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12a5a);return;} }
case UINT32_C(0x12a53): { /* mov eax, 0x60080 */ tick(s,UINT32_C(0x12a53),5); s->r[0]=(UINT32_C(0x60080)); }
case UINT32_C(0x12a58): { /* jmp 0x12a5f */ tick(s,UINT32_C(0x12a58),2); s->ip=UINT32_C(0x12a5f);return; }
case UINT32_C(0x12a5a): { /* mov eax, 0x60010 */ tick(s,UINT32_C(0x12a5a),5); s->r[0]=(UINT32_C(0x60010)); }
case UINT32_C(0x12a5f): { /* push eax */ tick(s,UINT32_C(0x12a5f),1); push(s,s->r[0],32); }
case UINT32_C(0x12a60): { /* xor eax, eax */ tick(s,UINT32_C(0x12a60),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12a62): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x12a62),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12a65): { /* push eax */ tick(s,UINT32_C(0x12a65),1); push(s,s->r[0],32); }
case UINT32_C(0x12a66): { /* push 0x6008c */ tick(s,UINT32_C(0x12a66),5); push(s,UINT32_C(0x6008c),32); }
case UINT32_C(0x12a6b): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12a6b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12a71): { /* push edx */ tick(s,UINT32_C(0x12a71),1); push(s,s->r[2],32); }
case UINT32_C(0x12a72): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12a72),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12a77),32);s->ip=target;return; }
case UINT32_C(0x12a77): { /* add esp, 0x10 */ tick(s,UINT32_C(0x12a77),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12a7a): { /* xor eax, eax */ tick(s,UINT32_C(0x12a7a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12a7c): { /* mov ebx, dword ptr [0x66b94] */ tick(s,UINT32_C(0x12a7c),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b94))),32)); }
case UINT32_C(0x12a82): { /* mov al, byte ptr [esi + 0xa] */ tick(s,UINT32_C(0x12a82),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12a85): { /* add ebx, eax */ tick(s,UINT32_C(0x12a85),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x12a87): { /* mov dword ptr [0x66b94], ebx */ tick(s,UINT32_C(0x12a87),6); wr(s,(sb(s,3)+(UINT32_C(0x66b94))),s->r[3],32); }
case UINT32_C(0x12a8d): { /* call 0x113dc */ tick(s,UINT32_C(0x12a8d),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x12a92),32);s->ip=target;return; }
case UINT32_C(0x12a92): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12a92),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x12a97): { /* lea eax, [esi + 0xc] */ tick(s,UINT32_C(0x12a97),3); s->r[0]=((UINT32_C(0xc) + s->r[6])); }
case UINT32_C(0x12a9a): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x12a9a),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x12a9d): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x12a9d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x12aa0): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x12aa0),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x12aa2): { /* mov dword ptr [ebp - 0x1c], eax */ tick(s,UINT32_C(0x12aa2),3); wr(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),s->r[0],32); }
case UINT32_C(0x12aa5): { /* test eax, eax */ tick(s,UINT32_C(0x12aa5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12aa7): { /* je 0x12db6 */ tick(s,UINT32_C(0x12aa7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12aad): { /* cmp byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x12aad),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x12ab1): { /* jne 0x12b6c */ tick(s,UINT32_C(0x12ab1),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12b6c);return;} }
case UINT32_C(0x12ab7): { /* mov al, byte ptr [eax + 5] */ tick(s,UINT32_C(0x12ab7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12aba): { /* cmp al, 0xd */ tick(s,UINT32_C(0x12aba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x12abc): { /* jb 0x12acc */ tick(s,UINT32_C(0x12abc),2); if((s->flags&CF)){s->ip=UINT32_C(0x12acc);return;} }
case UINT32_C(0x12abe): { /* jbe 0x12ada */ tick(s,UINT32_C(0x12abe),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12ada);return;} }
case UINT32_C(0x12ac0): { /* cmp al, 0x1c */ tick(s,UINT32_C(0x12ac0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x12ac2): { /* jb 0x12aef */ tick(s,UINT32_C(0x12ac2),2); if((s->flags&CF)){s->ip=UINT32_C(0x12aef);return;} }
case UINT32_C(0x12ac4): { /* jbe 0x12ae1 */ tick(s,UINT32_C(0x12ac4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12ae1);return;} }
case UINT32_C(0x12ac6): { /* cmp al, 0x1d */ tick(s,UINT32_C(0x12ac6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x12ac8): { /* je 0x12ae8 */ tick(s,UINT32_C(0x12ac8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12ae8);return;} }
case UINT32_C(0x12aca): { /* jmp 0x12aef */ tick(s,UINT32_C(0x12aca),2); s->ip=UINT32_C(0x12aef);return; }
case UINT32_C(0x12acc): { /* cmp al, 0xc */ tick(s,UINT32_C(0x12acc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x12ace): { /* jne 0x12aef */ tick(s,UINT32_C(0x12ace),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12aef);return;} }
case UINT32_C(0x12ad0): { /* mov edx, 0x2000 */ tick(s,UINT32_C(0x12ad0),5); s->r[2]=(UINT32_C(0x2000)); }
case UINT32_C(0x12ad5): { /* jmp 0x12b43 */ tick(s,UINT32_C(0x12ad5),5); s->ip=UINT32_C(0x12b43);return; }
case UINT32_C(0x12ada): { /* mov edx, 0x4000 */ tick(s,UINT32_C(0x12ada),5); s->r[2]=(UINT32_C(0x4000)); }
case UINT32_C(0x12adf): { /* jmp 0x12b43 */ tick(s,UINT32_C(0x12adf),2); s->ip=UINT32_C(0x12b43);return; }
case UINT32_C(0x12ae1): { /* mov edx, 0xb000 */ tick(s,UINT32_C(0x12ae1),5); s->r[2]=(UINT32_C(0xb000)); }
case UINT32_C(0x12ae6): { /* jmp 0x12b43 */ tick(s,UINT32_C(0x12ae6),2); s->ip=UINT32_C(0x12b43);return; }
case UINT32_C(0x12ae8): { /* mov edx, 0xa000 */ tick(s,UINT32_C(0x12ae8),5); s->r[2]=(UINT32_C(0xa000)); }
case UINT32_C(0x12aed): { /* jmp 0x12b43 */ tick(s,UINT32_C(0x12aed),2); s->ip=UINT32_C(0x12b43);return; }
case UINT32_C(0x12aef): { /* mov eax, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x12aef),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x12af2): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x12af2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x12af5): { /* test byte ptr [eax + 8], 1 */ tick(s,UINT32_C(0x12af5),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x12af9): { /* je 0x12b1c */ tick(s,UINT32_C(0x12af9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12b1c);return;} }
case UINT32_C(0x12afb): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x12afb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x12afe): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x12afe),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x12b01): { /* mov edx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x12b01),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x12b08): { /* push edx */ tick(s,UINT32_C(0x12b08),1); push(s,s->r[2],32); }
case UINT32_C(0x12b09): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12b09),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12b0f): { /* push ebx */ tick(s,UINT32_C(0x12b0f),1); push(s,s->r[3],32); }
case UINT32_C(0x12b10): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12b10),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12b15),32);s->ip=target;return; }
case UINT32_C(0x12b15): { /* xor edx, edx */ tick(s,UINT32_C(0x12b15),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12b17): { /* add esp, 8 */ tick(s,UINT32_C(0x12b17),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12b1a): { /* jmp 0x12b43 */ tick(s,UINT32_C(0x12b1a),2); s->ip=UINT32_C(0x12b43);return; }
case UINT32_C(0x12b1c): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x12b1c),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x12b1f): { /* mov edx, dword ptr [0x69878] */ tick(s,UINT32_C(0x12b1f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69878))),32)); }
case UINT32_C(0x12b25): { /* mov ecx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x12b25),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x12b28): { /* add ebx, 0xc */ tick(s,UINT32_C(0x12b28),3); uint32_t a=s->r[3],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x12b2b): { /* test ecx, ecx */ tick(s,UINT32_C(0x12b2b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x12b2d): { /* jge 0x12b39 */ tick(s,UINT32_C(0x12b2d),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x12b39);return;} }
case UINT32_C(0x12b2f): { /* mov eax, ecx */ tick(s,UINT32_C(0x12b2f),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x12b31): { /* sub eax, dword ptr [0x6986c] */ tick(s,UINT32_C(0x12b31),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6986c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12b37): { /* jmp 0x12b41 */ tick(s,UINT32_C(0x12b37),2); s->ip=UINT32_C(0x12b41);return; }
case UINT32_C(0x12b39): { /* mov eax, ecx */ tick(s,UINT32_C(0x12b39),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x12b3b): { /* add eax, dword ptr [0x69868] */ tick(s,UINT32_C(0x12b3b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x69868))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12b41): { /* add dword ptr [ebx], eax */ tick(s,UINT32_C(0x12b41),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x12b43): { /* test edx, edx */ tick(s,UINT32_C(0x12b43),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x12b45): { /* je 0x12a9d */ tick(s,UINT32_C(0x12b45),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12a9d);return;} }
case UINT32_C(0x12b4b): { /* push 0 */ tick(s,UINT32_C(0x12b4b),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x12b4d): { /* mov ecx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x12b4d),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x12b50): { /* xor eax, eax */ tick(s,UINT32_C(0x12b50),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12b52): { /* mov ebx, dword ptr [ebp - 0x1c] */ tick(s,UINT32_C(0x12b52),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe4) + s->r[5])),32)); }
case UINT32_C(0x12b55): { /* mov ax, dx */ tick(s,UINT32_C(0x12b55),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12b58): { /* mov ecx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x12b58),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x12b5b): { /* mov ebx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x12b5b),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x12b5e): { /* mov edx, ecx */ tick(s,UINT32_C(0x12b5e),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x12b60): { /* xor ecx, ecx */ tick(s,UINT32_C(0x12b60),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x12b62): { /* call 0x13084 */ tick(s,UINT32_C(0x12b62),5); uint32_t target=UINT32_C(0x13084);push(s,UINT32_C(0x12b67),32);s->ip=target;return; }
case UINT32_C(0x12b67): { /* jmp 0x12a9d */ tick(s,UINT32_C(0x12b67),5); s->ip=UINT32_C(0x12a9d);return; }
case UINT32_C(0x12b6c): { /* lea edx, [eax + 4] */ tick(s,UINT32_C(0x12b6c),3); s->r[2]=((UINT32_C(0x4) + s->r[0])); }
case UINT32_C(0x12b6f): { /* push edx */ tick(s,UINT32_C(0x12b6f),1); push(s,s->r[2],32); }
case UINT32_C(0x12b70): { /* push 0x600ec */ tick(s,UINT32_C(0x12b70),5); push(s,UINT32_C(0x600ec),32); }
case UINT32_C(0x12b75): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12b75),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12b7a): { /* push eax */ tick(s,UINT32_C(0x12b7a),1); push(s,s->r[0],32); }
case UINT32_C(0x12b7b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12b7b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12b80),32);s->ip=target;return; }
case UINT32_C(0x12b80): { /* add esp, 0xc */ tick(s,UINT32_C(0x12b80),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12b83): { /* mov eax, edx */ tick(s,UINT32_C(0x12b83),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12b85): { /* mov edx, 0xa */ tick(s,UINT32_C(0x12b85),5); s->r[2]=(UINT32_C(0xa)); }
case UINT32_C(0x12b8a): { /* call 0x53bbf */ tick(s,UINT32_C(0x12b8a),5); uint32_t target=UINT32_C(0x53bbf);push(s,UINT32_C(0x12b8f),32);s->ip=target;return; }
case UINT32_C(0x12b8f): { /* test eax, eax */ tick(s,UINT32_C(0x12b8f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12b91): { /* je 0x12a9d */ tick(s,UINT32_C(0x12b91),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12a9d);return;} }
case UINT32_C(0x12b97): { /* call 0x18754 */ tick(s,UINT32_C(0x12b97),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12b9c),32);s->ip=target;return; }
case UINT32_C(0x12b9c): { /* jmp 0x12a9d */ tick(s,UINT32_C(0x12b9c),5); s->ip=UINT32_C(0x12a9d);return; }
case UINT32_C(0x12ba1): { /* mov eax, dword ptr [0x697d8] */ tick(s,UINT32_C(0x12ba1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x12ba6): { /* mov edx, dword ptr [0x6a552] */ tick(s,UINT32_C(0x12ba6),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x12bac): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x12bac),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x12baf): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x12baf),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x12bb2): { /* test eax, edx */ tick(s,UINT32_C(0x12bb2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x12bb4): { /* je 0x12db6 */ tick(s,UINT32_C(0x12bb4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12bba): { /* call 0x18754 */ tick(s,UINT32_C(0x12bba),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12bbf),32);s->ip=target;return; }
case UINT32_C(0x12bbf): { /* cmp word ptr [esi + 0x14], 0 */ tick(s,UINT32_C(0x12bbf),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x12bc4): { /* jne 0x12c03 */ tick(s,UINT32_C(0x12bc4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12c03);return;} }
case UINT32_C(0x12bc6): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x12bc6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x12bc9): { /* cmp word ptr [edx], 1 */ tick(s,UINT32_C(0x12bc9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x12bcd): { /* je 0x12db6 */ tick(s,UINT32_C(0x12bcd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12bd3): { /* push 0x66b44 */ tick(s,UINT32_C(0x12bd3),5); push(s,UINT32_C(0x66b44),32); }
case UINT32_C(0x12bd8): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12bd8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12bde): { /* push ebx */ tick(s,UINT32_C(0x12bde),1); push(s,s->r[3],32); }
case UINT32_C(0x12bdf): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12bdf),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12be4),32);s->ip=target;return; }
case UINT32_C(0x12be4): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x12be4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x12bea): { /* xor eax, eax */ tick(s,UINT32_C(0x12bea),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12bec): { /* add esp, 8 */ tick(s,UINT32_C(0x12bec),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12bef): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x12bef),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12bf2): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x12bf2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12bf5): { /* and edx, 0xffff */ tick(s,UINT32_C(0x12bf5),6); uint32_t a=s->r[2],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12bfb): { /* mov eax, dword ptr [ebx + eax*4] */ tick(s,UINT32_C(0x12bfb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 4u))),32)); }
case UINT32_C(0x12bfe): { /* add eax, edx */ tick(s,UINT32_C(0x12bfe),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12c00): { /* push eax */ tick(s,UINT32_C(0x12c00),1); push(s,s->r[0],32); }
case UINT32_C(0x12c01): { /* jmp 0x12c6a */ tick(s,UINT32_C(0x12c01),2); s->ip=UINT32_C(0x12c6a);return; }
case UINT32_C(0x12c03): { /* push 0x66b44 */ tick(s,UINT32_C(0x12c03),5); push(s,UINT32_C(0x66b44),32); }
case UINT32_C(0x12c08): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12c08),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12c0d): { /* push eax */ tick(s,UINT32_C(0x12c0d),1); push(s,s->r[0],32); }
case UINT32_C(0x12c0e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12c0e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12c13),32);s->ip=target;return; }
case UINT32_C(0x12c13): { /* mov edx, dword ptr [esi + 0x12] */ tick(s,UINT32_C(0x12c13),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[6])),32)); }
case UINT32_C(0x12c16): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x12c16),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x12c19): { /* add esp, 8 */ tick(s,UINT32_C(0x12c19),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12c1c): { /* test dl, 0xe0 */ tick(s,UINT32_C(0x12c1c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8); }
case UINT32_C(0x12c1f): { /* je 0x12c5f */ tick(s,UINT32_C(0x12c1f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12c5f);return;} }
case UINT32_C(0x12c21): { /* mov eax, edx */ tick(s,UINT32_C(0x12c21),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12c23): { /* and eax, 0xe0 */ tick(s,UINT32_C(0x12c23),5); uint32_t a=s->r[0],b=UINT32_C(0xe0),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12c28): { /* sar eax, 5 */ tick(s,UINT32_C(0x12c28),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x12c2b): { /* mov ebx, dword ptr [eax*4 + 0x66b9c] */ tick(s,UINT32_C(0x12c2b),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x12c32): { /* push ebx */ tick(s,UINT32_C(0x12c32),1); push(s,s->r[3],32); }
case UINT32_C(0x12c33): { /* push 0x60290 */ tick(s,UINT32_C(0x12c33),5); push(s,UINT32_C(0x60290),32); }
case UINT32_C(0x12c38): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12c38),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12c3e): { /* push ecx */ tick(s,UINT32_C(0x12c3e),1); push(s,s->r[1],32); }
case UINT32_C(0x12c3f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12c3f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12c44),32);s->ip=target;return; }
case UINT32_C(0x12c44): { /* add esp, 0xc */ tick(s,UINT32_C(0x12c44),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12c47): { /* call 0x18754 */ tick(s,UINT32_C(0x12c47),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12c4c),32);s->ip=target;return; }
case UINT32_C(0x12c4c): { /* push 0x66b44 */ tick(s,UINT32_C(0x12c4c),5); push(s,UINT32_C(0x66b44),32); }
case UINT32_C(0x12c51): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12c51),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12c56): { /* push eax */ tick(s,UINT32_C(0x12c56),1); push(s,s->r[0],32); }
case UINT32_C(0x12c57): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12c57),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12c5c),32);s->ip=target;return; }
case UINT32_C(0x12c5c): { /* add esp, 8 */ tick(s,UINT32_C(0x12c5c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12c5f): { /* and edx, 0x1f */ tick(s,UINT32_C(0x12c5f),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12c62): { /* mov ebx, dword ptr [edx*4 + 0x66b9c] */ tick(s,UINT32_C(0x12c62),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[2] * 4u))),32)); }
case UINT32_C(0x12c69): { /* push ebx */ tick(s,UINT32_C(0x12c69),1); push(s,s->r[3],32); }
case UINT32_C(0x12c6a): { /* push 0x60290 */ tick(s,UINT32_C(0x12c6a),5); push(s,UINT32_C(0x60290),32); }
case UINT32_C(0x12c6f): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12c6f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12c75): { /* push ecx */ tick(s,UINT32_C(0x12c75),1); push(s,s->r[1],32); }
case UINT32_C(0x12c76): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12c76),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12c7b),32);s->ip=target;return; }
case UINT32_C(0x12c7b): { /* add esp, 0xc */ tick(s,UINT32_C(0x12c7b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12c7e): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12c7e),5); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x12c83): { /* call 0x18754 */ tick(s,UINT32_C(0x12c83),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12c88),32);s->ip=target;return; }
case UINT32_C(0x12c88): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x12c88),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12c8f): { /* je 0x12db6 */ tick(s,UINT32_C(0x12c8f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12c95): { /* mov eax, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x12c95),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32)); }
case UINT32_C(0x12c98): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x12c98),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x12c9b): { /* push eax */ tick(s,UINT32_C(0x12c9b),1); push(s,s->r[0],32); }
case UINT32_C(0x12c9c): { /* cmp word ptr [esi + 0x10], 0 */ tick(s,UINT32_C(0x12c9c),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x12ca1): { /* je 0x12cab */ tick(s,UINT32_C(0x12ca1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12cab);return;} }
case UINT32_C(0x12ca3): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x12ca3),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x12ca5): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x12ca5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x12ca8): { /* inc eax */ tick(s,UINT32_C(0x12ca8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x12ca9): { /* jmp 0x12cad */ tick(s,UINT32_C(0x12ca9),2); s->ip=UINT32_C(0x12cad);return; }
case UINT32_C(0x12cab): { /* xor eax, eax */ tick(s,UINT32_C(0x12cab),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12cad): { /* mov dx, word ptr [esi + 0x10] */ tick(s,UINT32_C(0x12cad),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12cb1): { /* push eax */ tick(s,UINT32_C(0x12cb1),1); push(s,s->r[0],32); }
case UINT32_C(0x12cb2): { /* test dx, dx */ tick(s,UINT32_C(0x12cb2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x12cb5): { /* je 0x12cbe */ tick(s,UINT32_C(0x12cb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12cbe);return;} }
case UINT32_C(0x12cb7): { /* mov eax, 0x60294 */ tick(s,UINT32_C(0x12cb7),5); s->r[0]=(UINT32_C(0x60294)); }
case UINT32_C(0x12cbc): { /* jmp 0x12cc3 */ tick(s,UINT32_C(0x12cbc),2); s->ip=UINT32_C(0x12cc3);return; }
case UINT32_C(0x12cbe): { /* mov eax, 0x60010 */ tick(s,UINT32_C(0x12cbe),5); s->r[0]=(UINT32_C(0x60010)); }
case UINT32_C(0x12cc3): { /* push eax */ tick(s,UINT32_C(0x12cc3),1); push(s,s->r[0],32); }
case UINT32_C(0x12cc4): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x12cc4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x12cc7): { /* push 2 */ tick(s,UINT32_C(0x12cc7),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x12cc9): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x12cc9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x12ccc): { /* push eax */ tick(s,UINT32_C(0x12ccc),1); push(s,s->r[0],32); }
case UINT32_C(0x12ccd): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x12ccd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x12cd0): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x12cd0),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x12cd3): { /* push eax */ tick(s,UINT32_C(0x12cd3),1); push(s,s->r[0],32); }
case UINT32_C(0x12cd4): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x12cd4),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x12cd6): { /* mov edx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x12cd6),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x12cd9): { /* push edx */ tick(s,UINT32_C(0x12cd9),1); push(s,s->r[2],32); }
case UINT32_C(0x12cda): { /* mov edx, dword ptr [esi + 4] */ tick(s,UINT32_C(0x12cda),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x12cdd): { /* mov dl, byte ptr [edx + 0xa] */ tick(s,UINT32_C(0x12cdd),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12ce0): { /* and edx, 0xff */ tick(s,UINT32_C(0x12ce0),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12ce6): { /* push edx */ tick(s,UINT32_C(0x12ce6),1); push(s,s->r[2],32); }
case UINT32_C(0x12ce7): { /* mov ebx, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x12ce7),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x12cea): { /* push ebx */ tick(s,UINT32_C(0x12cea),1); push(s,s->r[3],32); }
case UINT32_C(0x12ceb): { /* push 0x60298 */ tick(s,UINT32_C(0x12ceb),5); push(s,UINT32_C(0x60298),32); }
case UINT32_C(0x12cf0): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12cf0),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12cf6): { /* push ecx */ tick(s,UINT32_C(0x12cf6),1); push(s,s->r[1],32); }
case UINT32_C(0x12cf7): { /* jmp 0x12dae */ tick(s,UINT32_C(0x12cf7),5); s->ip=UINT32_C(0x12dae);return; }
case UINT32_C(0x12cfc): { /* call 0x18754 */ tick(s,UINT32_C(0x12cfc),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12d01),32);s->ip=target;return; }
case UINT32_C(0x12d01): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x12d01),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12d08): { /* je 0x12db6 */ tick(s,UINT32_C(0x12d08),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12d0e): { /* mov eax, dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x12d0e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32)); }
case UINT32_C(0x12d11): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x12d11),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x12d14): { /* push eax */ tick(s,UINT32_C(0x12d14),1); push(s,s->r[0],32); }
case UINT32_C(0x12d15): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x12d15),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x12d1a): { /* push eax */ tick(s,UINT32_C(0x12d1a),1); push(s,s->r[0],32); }
case UINT32_C(0x12d1b): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x12d1b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x12d1e): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x12d1e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x12d21): { /* push edx */ tick(s,UINT32_C(0x12d21),1); push(s,s->r[2],32); }
case UINT32_C(0x12d22): { /* mov ebx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x12d22),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x12d28): { /* push ebx */ tick(s,UINT32_C(0x12d28),1); push(s,s->r[3],32); }
case UINT32_C(0x12d29): { /* mov eax, 0x602c0 */ tick(s,UINT32_C(0x12d29),5); s->r[0]=(UINT32_C(0x602c0)); }
case UINT32_C(0x12d2e): { /* push eax */ tick(s,UINT32_C(0x12d2e),1); push(s,s->r[0],32); }
case UINT32_C(0x12d2f): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12d2f),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12d35): { /* push ecx */ tick(s,UINT32_C(0x12d35),1); push(s,s->r[1],32); }
case UINT32_C(0x12d36): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12d36),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12d3b),32);s->ip=target;return; }
case UINT32_C(0x12d3b): { /* add esp, 0x18 */ tick(s,UINT32_C(0x12d3b),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12d3e): { /* jmp 0x12db6 */ tick(s,UINT32_C(0x12d3e),2); s->ip=UINT32_C(0x12db6);return; }
case UINT32_C(0x12d40): { /* call 0x18754 */ tick(s,UINT32_C(0x12d40),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12d45),32);s->ip=target;return; }
case UINT32_C(0x12d45): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x12d45),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x12d4a): { /* push eax */ tick(s,UINT32_C(0x12d4a),1); push(s,s->r[0],32); }
case UINT32_C(0x12d4b): { /* mov eax, 0x60250 */ tick(s,UINT32_C(0x12d4b),5); s->r[0]=(UINT32_C(0x60250)); }
case UINT32_C(0x12d50): { /* push eax */ tick(s,UINT32_C(0x12d50),1); push(s,s->r[0],32); }
case UINT32_C(0x12d51): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12d51),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12d57): { /* push edx */ tick(s,UINT32_C(0x12d57),1); push(s,s->r[2],32); }
case UINT32_C(0x12d58): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12d58),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12d5d),32);s->ip=target;return; }
case UINT32_C(0x12d5d): { /* add esp, 0xc */ tick(s,UINT32_C(0x12d5d),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12d60): { /* call 0x18754 */ tick(s,UINT32_C(0x12d60),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x12d65),32);s->ip=target;return; }
case UINT32_C(0x12d65): { /* mov ebx, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x12d65),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x12d68): { /* push ebx */ tick(s,UINT32_C(0x12d68),1); push(s,s->r[3],32); }
case UINT32_C(0x12d69): { /* mov ecx, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x12d69),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x12d6c): { /* mov eax, dword ptr [esi + 9] */ tick(s,UINT32_C(0x12d6c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x9) + s->r[6])),32)); }
case UINT32_C(0x12d6f): { /* push ecx */ tick(s,UINT32_C(0x12d6f),1); push(s,s->r[1],32); }
case UINT32_C(0x12d70): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x12d70),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x12d73): { /* push eax */ tick(s,UINT32_C(0x12d73),1); push(s,s->r[0],32); }
case UINT32_C(0x12d74): { /* xor eax, eax */ tick(s,UINT32_C(0x12d74),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12d76): { /* mov al, byte ptr [esi + 0xb] */ tick(s,UINT32_C(0x12d76),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xb) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12d79): { /* push eax */ tick(s,UINT32_C(0x12d79),1); push(s,s->r[0],32); }
case UINT32_C(0x12d7a): { /* mov eax, dword ptr [0x69804] */ tick(s,UINT32_C(0x12d7a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x12d7f): { /* push eax */ tick(s,UINT32_C(0x12d7f),1); push(s,s->r[0],32); }
case UINT32_C(0x12d80): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x12d80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x12d85): { /* push eax */ tick(s,UINT32_C(0x12d85),1); push(s,s->r[0],32); }
case UINT32_C(0x12d86): { /* mov eax, dword ptr [ebp - 0x18] */ tick(s,UINT32_C(0x12d86),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffe8) + s->r[5])),32)); }
case UINT32_C(0x12d89): { /* mov edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x12d89),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x12d8c): { /* push edx */ tick(s,UINT32_C(0x12d8c),1); push(s,s->r[2],32); }
case UINT32_C(0x12d8d): { /* mov ebx, dword ptr [0x6a5cc] */ tick(s,UINT32_C(0x12d8d),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a5cc))),32)); }
case UINT32_C(0x12d93): { /* push ebx */ tick(s,UINT32_C(0x12d93),1); push(s,s->r[3],32); }
case UINT32_C(0x12d94): { /* push edx */ tick(s,UINT32_C(0x12d94),1); push(s,s->r[2],32); }
case UINT32_C(0x12d95): { /* mov eax, 0x602d8 */ tick(s,UINT32_C(0x12d95),5); s->r[0]=(UINT32_C(0x602d8)); }
case UINT32_C(0x12d9a): { /* mov edx, dword ptr [0x69804] */ tick(s,UINT32_C(0x12d9a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69804))),32)); }
case UINT32_C(0x12da0): { /* push eax */ tick(s,UINT32_C(0x12da0),1); push(s,s->r[0],32); }
case UINT32_C(0x12da1): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12da1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12da6): { /* inc edx */ tick(s,UINT32_C(0x12da6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x12da7): { /* push eax */ tick(s,UINT32_C(0x12da7),1); push(s,s->r[0],32); }
case UINT32_C(0x12da8): { /* mov dword ptr [0x69804], edx */ tick(s,UINT32_C(0x12da8),6); wr(s,(sb(s,3)+(UINT32_C(0x69804))),s->r[2],32); }
case UINT32_C(0x12dae): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12dae),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12db3),32);s->ip=target;return; }
case UINT32_C(0x12db3): { /* add esp, 0x2c */ tick(s,UINT32_C(0x12db3),3); uint32_t a=s->r[4],b=UINT32_C(0x2c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12db6): { /* cmp dword ptr [ebp - 0x2c], 0 */ tick(s,UINT32_C(0x12db6),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffd4) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x12dba): { /* je 0x12dcf */ tick(s,UINT32_C(0x12dba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12dcf);return;} }
case UINT32_C(0x12dbc): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x12dbc),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x12dbe): { /* test esi, esi */ tick(s,UINT32_C(0x12dbe),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x12dc0): { /* jne 0x1157a */ tick(s,UINT32_C(0x12dc0),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1157a);return;} }
case UINT32_C(0x12dc6): { /* mov esp, ebp */ tick(s,UINT32_C(0x12dc6),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x12dc8): { /* pop ebp */ tick(s,UINT32_C(0x12dc8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12dc9): { /* pop edi */ tick(s,UINT32_C(0x12dc9),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x12dca): { /* pop esi */ tick(s,UINT32_C(0x12dca),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12dcb): { /* pop edx */ tick(s,UINT32_C(0x12dcb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x12dcc): { /* pop ecx */ tick(s,UINT32_C(0x12dcc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12dcd): { /* pop ebx */ tick(s,UINT32_C(0x12dcd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12dce): { /* ret  */ tick(s,UINT32_C(0x12dce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12dcf): { /* xor esi, esi */ tick(s,UINT32_C(0x12dcf),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x12dd1): { /* test esi, esi */ tick(s,UINT32_C(0x12dd1),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x12dd3): { /* jne 0x1157a */ tick(s,UINT32_C(0x12dd3),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1157a);return;} }
case UINT32_C(0x12dd9): { /* mov esp, ebp */ tick(s,UINT32_C(0x12dd9),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x12ddb): { /* pop ebp */ tick(s,UINT32_C(0x12ddb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12ddc): { /* pop edi */ tick(s,UINT32_C(0x12ddc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x12ddd): { /* pop esi */ tick(s,UINT32_C(0x12ddd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12dde): { /* pop edx */ tick(s,UINT32_C(0x12dde),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x12ddf): { /* pop ecx */ tick(s,UINT32_C(0x12ddf),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12de0): { /* pop ebx */ tick(s,UINT32_C(0x12de0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12de1): { /* ret  */ tick(s,UINT32_C(0x12de1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12de4): { /* push ebx */ tick(s,UINT32_C(0x12de4),1); push(s,s->r[3],32); }
case UINT32_C(0x12de5): { /* push ecx */ tick(s,UINT32_C(0x12de5),1); push(s,s->r[1],32); }
case UINT32_C(0x12de6): { /* push edx */ tick(s,UINT32_C(0x12de6),1); push(s,s->r[2],32); }
case UINT32_C(0x12de7): { /* push esi */ tick(s,UINT32_C(0x12de7),1); push(s,s->r[6],32); }
case UINT32_C(0x12de8): { /* push edi */ tick(s,UINT32_C(0x12de8),1); push(s,s->r[7],32); }
case UINT32_C(0x12de9): { /* push ebp */ tick(s,UINT32_C(0x12de9),1); push(s,s->r[5],32); }
case UINT32_C(0x12dea): { /* mov ebp, esp */ tick(s,UINT32_C(0x12dea),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x12dec): { /* mov edx, eax */ tick(s,UINT32_C(0x12dec),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x12dee): { /* mov ebx, 1 */ tick(s,UINT32_C(0x12dee),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x12df3): { /* xor ecx, ecx */ tick(s,UINT32_C(0x12df3),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x12df5): { /* cmp ebx, 0x18 */ tick(s,UINT32_C(0x12df5),3); uint32_t a=s->r[3],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x12df8): { /* jle 0x12e01 */ tick(s,UINT32_C(0x12df8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x12e01);return;} }
case UINT32_C(0x12dfa): { /* pop ebp */ tick(s,UINT32_C(0x12dfa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12dfb): { /* pop edi */ tick(s,UINT32_C(0x12dfb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x12dfc): { /* pop esi */ tick(s,UINT32_C(0x12dfc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12dfd): { /* pop edx */ tick(s,UINT32_C(0x12dfd),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x12dfe): { /* pop ecx */ tick(s,UINT32_C(0x12dfe),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12dff): { /* pop ebx */ tick(s,UINT32_C(0x12dff),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12e00): { /* ret  */ tick(s,UINT32_C(0x12e00),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12e01): { /* test dl, 1 */ tick(s,UINT32_C(0x12e01),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x12e04): { /* je 0x12e3b */ tick(s,UINT32_C(0x12e04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12e3b);return;} }
case UINT32_C(0x12e06): { /* inc ecx */ tick(s,UINT32_C(0x12e06),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x12e07): { /* cmp ecx, 1 */ tick(s,UINT32_C(0x12e07),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12e0a): { /* jle 0x12e20 */ tick(s,UINT32_C(0x12e0a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x12e20);return;} }
case UINT32_C(0x12e0c): { /* push 0x60304 */ tick(s,UINT32_C(0x12e0c),5); push(s,UINT32_C(0x60304),32); }
case UINT32_C(0x12e11): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12e11),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12e17): { /* push esi */ tick(s,UINT32_C(0x12e17),1); push(s,s->r[6],32); }
case UINT32_C(0x12e18): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12e18),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12e1d),32);s->ip=target;return; }
case UINT32_C(0x12e1d): { /* add esp, 8 */ tick(s,UINT32_C(0x12e1d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12e20): { /* mov edi, dword ptr [ebx*4 + 0x66b9c] */ tick(s,UINT32_C(0x12e20),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66b9c) + (s->r[3] * 4u))),32)); }
case UINT32_C(0x12e27): { /* push edi */ tick(s,UINT32_C(0x12e27),1); push(s,s->r[7],32); }
case UINT32_C(0x12e28): { /* push 0x600ec */ tick(s,UINT32_C(0x12e28),5); push(s,UINT32_C(0x600ec),32); }
case UINT32_C(0x12e2d): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x12e2d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x12e32): { /* push eax */ tick(s,UINT32_C(0x12e32),1); push(s,s->r[0],32); }
case UINT32_C(0x12e33): { /* call 0x53ae0 */ tick(s,UINT32_C(0x12e33),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x12e38),32);s->ip=target;return; }
case UINT32_C(0x12e38): { /* add esp, 0xc */ tick(s,UINT32_C(0x12e38),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12e3b): { /* sar edx, 1 */ tick(s,UINT32_C(0x12e3b),2); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1),32);s->r[2]=(v); }
case UINT32_C(0x12e3d): { /* inc ebx */ tick(s,UINT32_C(0x12e3d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x12e3e): { /* cmp ebx, 0x18 */ tick(s,UINT32_C(0x12e3e),3); uint32_t a=s->r[3],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x12e41): { /* jle 0x12e01 */ tick(s,UINT32_C(0x12e41),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x12e01);return;} }
case UINT32_C(0x12e43): { /* pop ebp */ tick(s,UINT32_C(0x12e43),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12e44): { /* pop edi */ tick(s,UINT32_C(0x12e44),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x12e45): { /* pop esi */ tick(s,UINT32_C(0x12e45),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12e46): { /* pop edx */ tick(s,UINT32_C(0x12e46),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x12e47): { /* pop ecx */ tick(s,UINT32_C(0x12e47),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12e48): { /* pop ebx */ tick(s,UINT32_C(0x12e48),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12e49): { /* ret  */ tick(s,UINT32_C(0x12e49),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12e4c): { /* push edx */ tick(s,UINT32_C(0x12e4c),1); push(s,s->r[2],32); }
case UINT32_C(0x12e4d): { /* push ebp */ tick(s,UINT32_C(0x12e4d),1); push(s,s->r[5],32); }
case UINT32_C(0x12e4e): { /* mov ebp, esp */ tick(s,UINT32_C(0x12e4e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x12e50): { /* mov edx, 0x6b740 */ tick(s,UINT32_C(0x12e50),5); s->r[2]=(UINT32_C(0x6b740)); }
case UINT32_C(0x12e55): { /* cmp eax, 2 */ tick(s,UINT32_C(0x12e55),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x12e58): { /* jne 0x12e66 */ tick(s,UINT32_C(0x12e58),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12e66);return;} }
case UINT32_C(0x12e5a): { /* mov byte ptr [0x6b740], 0x57 */ tick(s,UINT32_C(0x12e5a),7); wr(s,(sb(s,3)+(UINT32_C(0x6b740))),UINT32_C(0x57),8); }
case UINT32_C(0x12e61): { /* mov eax, edx */ tick(s,UINT32_C(0x12e61),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12e63): { /* pop ebp */ tick(s,UINT32_C(0x12e63),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12e64): { /* pop edx */ tick(s,UINT32_C(0x12e64),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x12e65): { /* ret  */ tick(s,UINT32_C(0x12e65),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12e66): { /* cmp eax, 4 */ tick(s,UINT32_C(0x12e66),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x12e69): { /* je 0x12e70 */ tick(s,UINT32_C(0x12e69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12e70);return;} }
case UINT32_C(0x12e6b): { /* cmp eax, 8 */ tick(s,UINT32_C(0x12e6b),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x12e6e): { /* jne 0x12e78 */ tick(s,UINT32_C(0x12e6e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12e78);return;} }
case UINT32_C(0x12e70): { /* mov byte ptr [edx], 0x4c */ tick(s,UINT32_C(0x12e70),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),UINT32_C(0x4c),8); }
case UINT32_C(0x12e73): { /* mov eax, edx */ tick(s,UINT32_C(0x12e73),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12e75): { /* pop ebp */ tick(s,UINT32_C(0x12e75),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12e76): { /* pop edx */ tick(s,UINT32_C(0x12e76),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x12e77): { /* ret  */ tick(s,UINT32_C(0x12e77),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12e78): { /* mov byte ptr [0x6b740], 0x42 */ tick(s,UINT32_C(0x12e78),7); wr(s,(sb(s,3)+(UINT32_C(0x6b740))),UINT32_C(0x42),8); }
case UINT32_C(0x12e7f): { /* mov eax, edx */ tick(s,UINT32_C(0x12e7f),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12e81): { /* pop ebp */ tick(s,UINT32_C(0x12e81),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12e82): { /* pop edx */ tick(s,UINT32_C(0x12e82),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x12e83): { /* ret  */ tick(s,UINT32_C(0x12e83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12e84): { /* push ecx */ tick(s,UINT32_C(0x12e84),1); push(s,s->r[1],32); }
case UINT32_C(0x12e85): { /* push ebp */ tick(s,UINT32_C(0x12e85),1); push(s,s->r[5],32); }
case UINT32_C(0x12e86): { /* mov ebp, esp */ tick(s,UINT32_C(0x12e86),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x12e88): { /* sub esp, 4 */ tick(s,UINT32_C(0x12e88),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12e8b): { /* mov byte ptr [ebp - 4], bl */ tick(s,UINT32_C(0x12e8b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x12e8e): { /* test eax, eax */ tick(s,UINT32_C(0x12e8e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12e90): { /* je 0x12ead */ tick(s,UINT32_C(0x12e90),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12ead);return;} }
case UINT32_C(0x12e92): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x12e92),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12e99): { /* jne 0x12eb4 */ tick(s,UINT32_C(0x12e99),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12eb4);return;} }
case UINT32_C(0x12e9b): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x12e9b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12ea2): { /* jne 0x12eb4 */ tick(s,UINT32_C(0x12ea2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12eb4);return;} }
case UINT32_C(0x12ea4): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x12ea4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12eab): { /* jne 0x12eb4 */ tick(s,UINT32_C(0x12eab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12eb4);return;} }
case UINT32_C(0x12ead): { /* xor edx, edx */ tick(s,UINT32_C(0x12ead),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12eaf): { /* jmp 0x12fef */ tick(s,UINT32_C(0x12eaf),5); s->ip=UINT32_C(0x12fef);return; }
case UINT32_C(0x12eb4): { /* cmp edx, 0x6000 */ tick(s,UINT32_C(0x12eb4),6); uint32_t a=s->r[2],b=UINT32_C(0x6000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12eba): { /* je 0x12ee7 */ tick(s,UINT32_C(0x12eba),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12ee7);return;} }
case UINT32_C(0x12ebc): { /* cmp edx, 0x4000 */ tick(s,UINT32_C(0x12ebc),6); uint32_t a=s->r[2],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12ec2): { /* je 0x12eca */ tick(s,UINT32_C(0x12ec2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12eca);return;} }
case UINT32_C(0x12ec4): { /* cmp byte ptr [ebp - 4], 0xd */ tick(s,UINT32_C(0x12ec4),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x12ec8): { /* jne 0x12eee */ tick(s,UINT32_C(0x12ec8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12eee);return;} }
case UINT32_C(0x12eca): { /* xor ebx, ebx */ tick(s,UINT32_C(0x12eca),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x12ecc): { /* mov bl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x12ecc),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12ecf): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x12ecf),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x12ed5): { /* shl ebx, 2 */ tick(s,UINT32_C(0x12ed5),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x2),32);s->r[3]=(v); }
case UINT32_C(0x12ed8): { /* add ebx, ecx */ tick(s,UINT32_C(0x12ed8),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x12eda): { /* xor ecx, ecx */ tick(s,UINT32_C(0x12eda),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x12edc): { /* mov ebx, dword ptr [ebx] */ tick(s,UINT32_C(0x12edc),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x12ede): { /* mov cx, word ptr [eax] */ tick(s,UINT32_C(0x12ede),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12ee1): { /* cmp byte ptr [ecx + ebx], 0 */ tick(s,UINT32_C(0x12ee1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 1u))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12ee5): { /* jne 0x12eee */ tick(s,UINT32_C(0x12ee5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12eee);return;} }
case UINT32_C(0x12ee7): { /* mov al, 6 */ tick(s,UINT32_C(0x12ee7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12ee9): { /* jmp 0x12f8c */ tick(s,UINT32_C(0x12ee9),5); s->ip=UINT32_C(0x12f8c);return; }
case UINT32_C(0x12eee): { /* cmp edx, 0x9000 */ tick(s,UINT32_C(0x12eee),6); uint32_t a=s->r[2],b=UINT32_C(0x9000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12ef4): { /* je 0x12f13 */ tick(s,UINT32_C(0x12ef4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f13);return;} }
case UINT32_C(0x12ef6): { /* cmp edx, 0xa000 */ tick(s,UINT32_C(0x12ef6),6); uint32_t a=s->r[2],b=UINT32_C(0xa000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12efc): { /* je 0x12f13 */ tick(s,UINT32_C(0x12efc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f13);return;} }
case UINT32_C(0x12efe): { /* cmp edx, 0xb000 */ tick(s,UINT32_C(0x12efe),6); uint32_t a=s->r[2],b=UINT32_C(0xb000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12f04): { /* je 0x12f13 */ tick(s,UINT32_C(0x12f04),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f13);return;} }
case UINT32_C(0x12f06): { /* mov bl, byte ptr [ebp - 4] */ tick(s,UINT32_C(0x12f06),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f09): { /* cmp bl, 0x1d */ tick(s,UINT32_C(0x12f09),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x12f0c): { /* je 0x12f13 */ tick(s,UINT32_C(0x12f0c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f13);return;} }
case UINT32_C(0x12f0e): { /* cmp bl, 0x1c */ tick(s,UINT32_C(0x12f0e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8); }
case UINT32_C(0x12f11): { /* jne 0x12f1a */ tick(s,UINT32_C(0x12f11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12f1a);return;} }
case UINT32_C(0x12f13): { /* mov al, 1 */ tick(s,UINT32_C(0x12f13),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f15): { /* jmp 0x12f8c */ tick(s,UINT32_C(0x12f15),5); s->ip=UINT32_C(0x12f8c);return; }
case UINT32_C(0x12f1a): { /* cmp edx, 0xc000 */ tick(s,UINT32_C(0x12f1a),6); uint32_t a=s->r[2],b=UINT32_C(0xc000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12f20): { /* jne 0x12f38 */ tick(s,UINT32_C(0x12f20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12f38);return;} }
case UINT32_C(0x12f22): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x12f22),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12f29): { /* je 0x12f34 */ tick(s,UINT32_C(0x12f29),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f34);return;} }
case UINT32_C(0x12f2b): { /* xor edx, edx */ tick(s,UINT32_C(0x12f2b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12f2d): { /* mov eax, edx */ tick(s,UINT32_C(0x12f2d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12f2f): { /* mov esp, ebp */ tick(s,UINT32_C(0x12f2f),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x12f31): { /* pop ebp */ tick(s,UINT32_C(0x12f31),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12f32): { /* pop ecx */ tick(s,UINT32_C(0x12f32),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12f33): { /* ret  */ tick(s,UINT32_C(0x12f33),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12f34): { /* mov al, 7 */ tick(s,UINT32_C(0x12f34),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f36): { /* jmp 0x12f8c */ tick(s,UINT32_C(0x12f36),2); s->ip=UINT32_C(0x12f8c);return; }
case UINT32_C(0x12f38): { /* cmp edx, 0x2000 */ tick(s,UINT32_C(0x12f38),6); uint32_t a=s->r[2],b=UINT32_C(0x2000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12f3e): { /* je 0x12f52 */ tick(s,UINT32_C(0x12f3e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f52);return;} }
case UINT32_C(0x12f40): { /* cmp edx, 0x4000 */ tick(s,UINT32_C(0x12f40),6); uint32_t a=s->r[2],b=UINT32_C(0x4000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12f46): { /* je 0x12f52 */ tick(s,UINT32_C(0x12f46),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f52);return;} }
case UINT32_C(0x12f48): { /* cmp bl, 0xc */ tick(s,UINT32_C(0x12f48),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x12f4b): { /* je 0x12f52 */ tick(s,UINT32_C(0x12f4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f52);return;} }
case UINT32_C(0x12f4d): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x12f4d),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x12f50): { /* jne 0x12f74 */ tick(s,UINT32_C(0x12f50),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12f74);return;} }
case UINT32_C(0x12f52): { /* mov bh, byte ptr [eax + 8] */ tick(s,UINT32_C(0x12f52),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x12f55): { /* test bh, 0x20 */ tick(s,UINT32_C(0x12f55),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x12f58): { /* je 0x12f61 */ tick(s,UINT32_C(0x12f58),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f61);return;} }
case UINT32_C(0x12f5a): { /* mov eax, 5 */ tick(s,UINT32_C(0x12f5a),5); s->r[0]=(UINT32_C(0x5)); }
case UINT32_C(0x12f5f): { /* jmp 0x12f8c */ tick(s,UINT32_C(0x12f5f),2); s->ip=UINT32_C(0x12f8c);return; }
case UINT32_C(0x12f61): { /* test bh, 1 */ tick(s,UINT32_C(0x12f61),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x12f64): { /* je 0x12f6d */ tick(s,UINT32_C(0x12f64),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f6d);return;} }
case UINT32_C(0x12f66): { /* mov eax, 2 */ tick(s,UINT32_C(0x12f66),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x12f6b): { /* jmp 0x12f8c */ tick(s,UINT32_C(0x12f6b),2); s->ip=UINT32_C(0x12f8c);return; }
case UINT32_C(0x12f6d): { /* mov eax, 4 */ tick(s,UINT32_C(0x12f6d),5); s->r[0]=(UINT32_C(0x4)); }
case UINT32_C(0x12f72): { /* jmp 0x12f8c */ tick(s,UINT32_C(0x12f72),2); s->ip=UINT32_C(0x12f8c);return; }
case UINT32_C(0x12f74): { /* cmp edx, 0x3000 */ tick(s,UINT32_C(0x12f74),6); uint32_t a=s->r[2],b=UINT32_C(0x3000),v=alu(s,2,a,b,32); }
case UINT32_C(0x12f7a): { /* jne 0x12f80 */ tick(s,UINT32_C(0x12f7a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12f80);return;} }
case UINT32_C(0x12f7c): { /* mov al, 9 */ tick(s,UINT32_C(0x12f7c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f7e): { /* jmp 0x12f8c */ tick(s,UINT32_C(0x12f7e),2); s->ip=UINT32_C(0x12f8c);return; }
case UINT32_C(0x12f80): { /* mov eax, dword ptr [eax + 6] */ tick(s,UINT32_C(0x12f80),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),32)); }
case UINT32_C(0x12f83): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x12f83),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x12f86): { /* sar eax, 0xc */ tick(s,UINT32_C(0x12f86),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0xc),32);s->r[0]=(v); }
case UINT32_C(0x12f89): { /* and eax, 0xf */ tick(s,UINT32_C(0x12f89),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12f8c): { /* movsx edx, al */ tick(s,UINT32_C(0x12f8c),3); s->r[2]=((uint32_t)sx(((s->r[0] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x12f8f): { /* mov ch, byte ptr [edx + 0x69944] */ tick(s,UINT32_C(0x12f8f),6); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x69944) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x12f95): { /* cmp ch, 0x64 */ tick(s,UINT32_C(0x12f95),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x12f98): { /* jne 0x12fcc */ tick(s,UINT32_C(0x12f98),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12fcc);return;} }
case UINT32_C(0x12f9a): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x12f9a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12fa1): { /* je 0x12faf */ tick(s,UINT32_C(0x12fa1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12faf);return;} }
case UINT32_C(0x12fa3): { /* mov edx, 0x19 */ tick(s,UINT32_C(0x12fa3),5); s->r[2]=(UINT32_C(0x19)); }
case UINT32_C(0x12fa8): { /* mov eax, edx */ tick(s,UINT32_C(0x12fa8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12faa): { /* mov esp, ebp */ tick(s,UINT32_C(0x12faa),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x12fac): { /* pop ebp */ tick(s,UINT32_C(0x12fac),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12fad): { /* pop ecx */ tick(s,UINT32_C(0x12fad),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12fae): { /* ret  */ tick(s,UINT32_C(0x12fae),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12faf): { /* cmp byte ptr [0x6a544], 0 */ tick(s,UINT32_C(0x12faf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a544))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12fb6): { /* je 0x12f2b */ tick(s,UINT32_C(0x12fb6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12f2b);return;} }
case UINT32_C(0x12fbc): { /* mov edx, dword ptr [0x6a541] */ tick(s,UINT32_C(0x12fbc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a541))),32)); }
case UINT32_C(0x12fc2): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x12fc2),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x12fc5): { /* mov eax, edx */ tick(s,UINT32_C(0x12fc5),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12fc7): { /* mov esp, ebp */ tick(s,UINT32_C(0x12fc7),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x12fc9): { /* pop ebp */ tick(s,UINT32_C(0x12fc9),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12fca): { /* pop ecx */ tick(s,UINT32_C(0x12fca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12fcb): { /* ret  */ tick(s,UINT32_C(0x12fcb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12fcc): { /* cmp ch, 0x63 */ tick(s,UINT32_C(0x12fcc),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x12fcf): { /* jne 0x12fea */ tick(s,UINT32_C(0x12fcf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12fea);return;} }
case UINT32_C(0x12fd1): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x12fd1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12fd8): { /* je 0x12f2b */ tick(s,UINT32_C(0x12fd8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12f2b);return;} }
case UINT32_C(0x12fde): { /* mov edx, 0x19 */ tick(s,UINT32_C(0x12fde),5); s->r[2]=(UINT32_C(0x19)); }
case UINT32_C(0x12fe3): { /* mov eax, edx */ tick(s,UINT32_C(0x12fe3),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12fe5): { /* mov esp, ebp */ tick(s,UINT32_C(0x12fe5),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x12fe7): { /* pop ebp */ tick(s,UINT32_C(0x12fe7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12fe8): { /* pop ecx */ tick(s,UINT32_C(0x12fe8),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12fe9): { /* ret  */ tick(s,UINT32_C(0x12fe9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12fea): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x12fea),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x12fef): { /* mov eax, edx */ tick(s,UINT32_C(0x12fef),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x12ff1): { /* mov esp, ebp */ tick(s,UINT32_C(0x12ff1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x12ff3): { /* pop ebp */ tick(s,UINT32_C(0x12ff3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x12ff4): { /* pop ecx */ tick(s,UINT32_C(0x12ff4),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x12ff5): { /* ret  */ tick(s,UINT32_C(0x12ff5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12ff8): { /* push ebx */ tick(s,UINT32_C(0x12ff8),1); push(s,s->r[3],32); }
case UINT32_C(0x12ff9): { /* push ecx */ tick(s,UINT32_C(0x12ff9),1); push(s,s->r[1],32); }
case UINT32_C(0x12ffa): { /* push esi */ tick(s,UINT32_C(0x12ffa),1); push(s,s->r[6],32); }
case UINT32_C(0x12ffb): { /* push edi */ tick(s,UINT32_C(0x12ffb),1); push(s,s->r[7],32); }
case UINT32_C(0x12ffc): { /* push ebp */ tick(s,UINT32_C(0x12ffc),1); push(s,s->r[5],32); }
case UINT32_C(0x12ffd): { /* mov ebp, esp */ tick(s,UINT32_C(0x12ffd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x12fff): { /* cmp byte ptr [0x6a53d], 0 */ tick(s,UINT32_C(0x12fff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x13006);return;
default: fail(s,"untranslated instruction address"); }}
