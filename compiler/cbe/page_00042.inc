static void page_42(CPU *s) { switch(s->ip) {
case UINT32_C(0x42000): { /* jne 0x42007 */ tick(s,UINT32_C(0x42000),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42007);return;} }
case UINT32_C(0x42002): { /* call 0x41fe4 */ tick(s,UINT32_C(0x42002),5); uint32_t target=UINT32_C(0x41fe4);push(s,UINT32_C(0x42007),32);s->ip=target;return; }
case UINT32_C(0x42007): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x42007),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x4200a): { /* jmp 0x41ff2 */ tick(s,UINT32_C(0x4200a),2); s->ip=UINT32_C(0x41ff2);return; }
case UINT32_C(0x4200c): { /* mov eax, dword ptr [0x70bcc] */ tick(s,UINT32_C(0x4200c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70bcc))),32)); }
case UINT32_C(0x42011): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x42011),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x42014): { /* dec eax */ tick(s,UINT32_C(0x42014),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x42015): { /* mov dword ptr [0x70bcc], eax */ tick(s,UINT32_C(0x42015),5); wr(s,(sb(s,3)+(UINT32_C(0x70bcc))),s->r[0],32); }
case UINT32_C(0x4201a): { /* mov eax, edx */ tick(s,UINT32_C(0x4201a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4201c): { /* call 0x41eac */ tick(s,UINT32_C(0x4201c),5); uint32_t target=UINT32_C(0x41eac);push(s,UINT32_C(0x42021),32);s->ip=target;return; }
case UINT32_C(0x42021): { /* pop ebp */ tick(s,UINT32_C(0x42021),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42022): { /* pop edx */ tick(s,UINT32_C(0x42022),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42023): { /* pop ebx */ tick(s,UINT32_C(0x42023),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42024): { /* ret  */ tick(s,UINT32_C(0x42024),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42028): { /* push ebp */ tick(s,UINT32_C(0x42028),1); push(s,s->r[5],32); }
case UINT32_C(0x42029): { /* mov ebp, esp */ tick(s,UINT32_C(0x42029),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4202b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x4202b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x4202d): { /* call 0x41fe4 */ tick(s,UINT32_C(0x4202d),5); uint32_t target=UINT32_C(0x41fe4);push(s,UINT32_C(0x42032),32);s->ip=target;return; }
case UINT32_C(0x42032): { /* pop ebp */ tick(s,UINT32_C(0x42032),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42033): { /* ret  */ tick(s,UINT32_C(0x42033),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42034): { /* push ecx */ tick(s,UINT32_C(0x42034),1); push(s,s->r[1],32); }
case UINT32_C(0x42035): { /* push esi */ tick(s,UINT32_C(0x42035),1); push(s,s->r[6],32); }
case UINT32_C(0x42036): { /* push edi */ tick(s,UINT32_C(0x42036),1); push(s,s->r[7],32); }
case UINT32_C(0x42037): { /* push ebp */ tick(s,UINT32_C(0x42037),1); push(s,s->r[5],32); }
case UINT32_C(0x42038): { /* mov ebp, esp */ tick(s,UINT32_C(0x42038),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4203a): { /* sub esp, 4 */ tick(s,UINT32_C(0x4203a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4203d): { /* mov esi, eax */ tick(s,UINT32_C(0x4203d),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4203f): { /* mov edi, edx */ tick(s,UINT32_C(0x4203f),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x42041): { /* mov ecx, ebx */ tick(s,UINT32_C(0x42041),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x42043): { /* test ebx, ebx */ tick(s,UINT32_C(0x42043),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x42045): { /* je 0x42142 */ tick(s,UINT32_C(0x42045),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42142);return;} }
case UINT32_C(0x4204b): { /* mov edx, dword ptr [eax + 0x24] */ tick(s,UINT32_C(0x4204b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),32)); }
case UINT32_C(0x4204e): { /* mov eax, dword ptr [0x70af4] */ tick(s,UINT32_C(0x4204e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x42053): { /* call 0x43408 */ tick(s,UINT32_C(0x42053),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x42058),32);s->ip=target;return; }
case UINT32_C(0x42058): { /* test ecx, ecx */ tick(s,UINT32_C(0x42058),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4205a): { /* je 0x420e6 */ tick(s,UINT32_C(0x4205a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x420e6);return;} }
case UINT32_C(0x42060): { /* cmp ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x42060),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x42063): { /* je 0x420e6 */ tick(s,UINT32_C(0x42063),6); if((s->flags&ZF)){s->ip=UINT32_C(0x420e6);return;} }
case UINT32_C(0x42069): { /* mov eax, ecx */ tick(s,UINT32_C(0x42069),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x4206b): { /* call 0x41298 */ tick(s,UINT32_C(0x4206b),5); uint32_t target=UINT32_C(0x41298);push(s,UINT32_C(0x42070),32);s->ip=target;return; }
case UINT32_C(0x42070): { /* test al, al */ tick(s,UINT32_C(0x42070),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42072): { /* jne 0x420de */ tick(s,UINT32_C(0x42072),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x420de);return;} }
case UINT32_C(0x42074): { /* mov ebx, dword ptr [0x70ae8] */ tick(s,UINT32_C(0x42074),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae8))),32)); }
case UINT32_C(0x4207a): { /* mov edx, dword ptr [0x70ae4] */ tick(s,UINT32_C(0x4207a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae4))),32)); }
case UINT32_C(0x42080): { /* mov eax, ecx */ tick(s,UINT32_C(0x42080),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x42082): { /* call 0x41280 */ tick(s,UINT32_C(0x42082),5); uint32_t target=UINT32_C(0x41280);push(s,UINT32_C(0x42087),32);s->ip=target;return; }
case UINT32_C(0x42087): { /* mov eax, dword ptr [0x70ae4] */ tick(s,UINT32_C(0x42087),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae4))),32)); }
case UINT32_C(0x4208c): { /* call 0x43574 */ tick(s,UINT32_C(0x4208c),5); uint32_t target=UINT32_C(0x43574);push(s,UINT32_C(0x42091),32);s->ip=target;return; }
case UINT32_C(0x42091): { /* test al, al */ tick(s,UINT32_C(0x42091),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42093): { /* je 0x420cb */ tick(s,UINT32_C(0x42093),2); if((s->flags&ZF)){s->ip=UINT32_C(0x420cb);return;} }
case UINT32_C(0x42095): { /* mov edx, dword ptr [0x70ae4] */ tick(s,UINT32_C(0x42095),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae4))),32)); }
case UINT32_C(0x4209b): { /* mov eax, dword ptr [0x70b08] */ tick(s,UINT32_C(0x4209b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x420a0): { /* call 0x43544 */ tick(s,UINT32_C(0x420a0),5); uint32_t target=UINT32_C(0x43544);push(s,UINT32_C(0x420a5),32);s->ip=target;return; }
case UINT32_C(0x420a5): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x420a5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x420ab): { /* mov ebx, dword ptr [0x70af4] */ tick(s,UINT32_C(0x420ab),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x420b1): { /* mov eax, edx */ tick(s,UINT32_C(0x420b1),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x420b3): { /* call 0x43434 */ tick(s,UINT32_C(0x420b3),5); uint32_t target=UINT32_C(0x43434);push(s,UINT32_C(0x420b8),32);s->ip=target;return; }
case UINT32_C(0x420b8): { /* mov ebx, dword ptr [0x70ae8] */ tick(s,UINT32_C(0x420b8),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae8))),32)); }
case UINT32_C(0x420be): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x420be),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x420c4): { /* mov eax, dword ptr [0x70af4] */ tick(s,UINT32_C(0x420c4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x420c9): { /* jmp 0x420d9 */ tick(s,UINT32_C(0x420c9),2); s->ip=UINT32_C(0x420d9);return; }
case UINT32_C(0x420cb): { /* mov edx, dword ptr [0x70af4] */ tick(s,UINT32_C(0x420cb),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x420d1): { /* mov ebx, dword ptr [0x70ae8] */ tick(s,UINT32_C(0x420d1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae8))),32)); }
case UINT32_C(0x420d7): { /* mov eax, edx */ tick(s,UINT32_C(0x420d7),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x420d9): { /* call 0x4346c */ tick(s,UINT32_C(0x420d9),5); uint32_t target=UINT32_C(0x4346c);push(s,UINT32_C(0x420de),32);s->ip=target;return; }
case UINT32_C(0x420de): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x420de),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x420e1): { /* jmp 0x42058 */ tick(s,UINT32_C(0x420e1),5); s->ip=UINT32_C(0x42058);return; }
case UINT32_C(0x420e6): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x420e6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x420e9): { /* mov edi, dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x420e9),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32)); }
case UINT32_C(0x420ec): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x420ec),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x420ef): { /* test edi, edi */ tick(s,UINT32_C(0x420ef),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x420f1): { /* je 0x42142 */ tick(s,UINT32_C(0x420f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42142);return;} }
case UINT32_C(0x420f3): { /* mov ecx, dword ptr [edi] */ tick(s,UINT32_C(0x420f3),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x420f5): { /* test ecx, ecx */ tick(s,UINT32_C(0x420f5),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x420f7): { /* je 0x42142 */ tick(s,UINT32_C(0x420f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42142);return;} }
case UINT32_C(0x420f9): { /* mov ebx, dword ptr [0x70af4] */ tick(s,UINT32_C(0x420f9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x420ff): { /* mov esi, dword ptr [ecx + 0x24] */ tick(s,UINT32_C(0x420ff),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[1])),32)); }
case UINT32_C(0x42102): { /* mov eax, dword ptr [0x70b08] */ tick(s,UINT32_C(0x42102),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x42107): { /* mov edx, esi */ tick(s,UINT32_C(0x42107),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x42109): { /* call 0x4346c */ tick(s,UINT32_C(0x42109),5); uint32_t target=UINT32_C(0x4346c);push(s,UINT32_C(0x4210e),32);s->ip=target;return; }
case UINT32_C(0x4210e): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x4210e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x42114): { /* mov eax, esi */ tick(s,UINT32_C(0x42114),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x42116): { /* call 0x43504 */ tick(s,UINT32_C(0x42116),5); uint32_t target=UINT32_C(0x43504);push(s,UINT32_C(0x4211b),32);s->ip=target;return; }
case UINT32_C(0x4211b): { /* test al, al */ tick(s,UINT32_C(0x4211b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4211d): { /* jne 0x4213d */ tick(s,UINT32_C(0x4211d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4213d);return;} }
case UINT32_C(0x4211f): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x4211f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x42125): { /* mov eax, dword ptr [ecx + 0x24] */ tick(s,UINT32_C(0x42125),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[1])),32)); }
case UINT32_C(0x42128): { /* call 0x43408 */ tick(s,UINT32_C(0x42128),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x4212d),32);s->ip=target;return; }
case UINT32_C(0x4212d): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x4212d),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x42130): { /* cmp eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x42130),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x42133): { /* jge 0x4213d */ tick(s,UINT32_C(0x42133),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4213d);return;} }
case UINT32_C(0x42135): { /* xor ah, ah */ tick(s,UINT32_C(0x42135),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x42137): { /* mov byte ptr [0x707a8], ah */ tick(s,UINT32_C(0x42137),6); wr(s,(sb(s,3)+(UINT32_C(0x707a8))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4213d): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x4213d),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x42140): { /* jmp 0x420ef */ tick(s,UINT32_C(0x42140),2); s->ip=UINT32_C(0x420ef);return; }
case UINT32_C(0x42142): { /* mov esp, ebp */ tick(s,UINT32_C(0x42142),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x42144): { /* pop ebp */ tick(s,UINT32_C(0x42144),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42145): { /* pop edi */ tick(s,UINT32_C(0x42145),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x42146): { /* pop esi */ tick(s,UINT32_C(0x42146),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42147): { /* pop ecx */ tick(s,UINT32_C(0x42147),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42148): { /* ret  */ tick(s,UINT32_C(0x42148),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4214c): { /* push ebx */ tick(s,UINT32_C(0x4214c),1); push(s,s->r[3],32); }
case UINT32_C(0x4214d): { /* push ecx */ tick(s,UINT32_C(0x4214d),1); push(s,s->r[1],32); }
case UINT32_C(0x4214e): { /* push edx */ tick(s,UINT32_C(0x4214e),1); push(s,s->r[2],32); }
case UINT32_C(0x4214f): { /* push esi */ tick(s,UINT32_C(0x4214f),1); push(s,s->r[6],32); }
case UINT32_C(0x42150): { /* push ebp */ tick(s,UINT32_C(0x42150),1); push(s,s->r[5],32); }
case UINT32_C(0x42151): { /* mov ebp, esp */ tick(s,UINT32_C(0x42151),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42153): { /* mov esi, eax */ tick(s,UINT32_C(0x42153),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x42155): { /* xor ah, ah */ tick(s,UINT32_C(0x42155),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x42157): { /* mov byte ptr [0x707a8], ah */ tick(s,UINT32_C(0x42157),6); wr(s,(sb(s,3)+(UINT32_C(0x707a8))),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x4215d): { /* cmp byte ptr [0x707a8], 0 */ tick(s,UINT32_C(0x4215d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x707a8))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42164): { /* jne 0x4218a */ tick(s,UINT32_C(0x42164),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4218a);return;} }
case UINT32_C(0x42166): { /* mov dh, 1 */ tick(s,UINT32_C(0x42166),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x42168): { /* mov ecx, esi */ tick(s,UINT32_C(0x42168),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x4216a): { /* mov byte ptr [0x707a8], dh */ tick(s,UINT32_C(0x4216a),6); wr(s,(sb(s,3)+(UINT32_C(0x707a8))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x42170): { /* test ecx, ecx */ tick(s,UINT32_C(0x42170),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x42172): { /* je 0x4215d */ tick(s,UINT32_C(0x42172),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4215d);return;} }
case UINT32_C(0x42174): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x42174),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x42176): { /* test eax, eax */ tick(s,UINT32_C(0x42176),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42178): { /* je 0x4215d */ tick(s,UINT32_C(0x42178),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4215d);return;} }
case UINT32_C(0x4217a): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x4217a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4217d): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x4217d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x42180): { /* call 0x42034 */ tick(s,UINT32_C(0x42180),5); uint32_t target=UINT32_C(0x42034);push(s,UINT32_C(0x42185),32);s->ip=target;return; }
case UINT32_C(0x42185): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x42185),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x42188): { /* jmp 0x42170 */ tick(s,UINT32_C(0x42188),2); s->ip=UINT32_C(0x42170);return; }
case UINT32_C(0x4218a): { /* pop ebp */ tick(s,UINT32_C(0x4218a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4218b): { /* pop esi */ tick(s,UINT32_C(0x4218b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4218c): { /* pop edx */ tick(s,UINT32_C(0x4218c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4218d): { /* pop ecx */ tick(s,UINT32_C(0x4218d),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4218e): { /* pop ebx */ tick(s,UINT32_C(0x4218e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4218f): { /* ret  */ tick(s,UINT32_C(0x4218f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x422a0): { /* push ecx */ tick(s,UINT32_C(0x422a0),1); push(s,s->r[1],32); }
case UINT32_C(0x422a1): { /* push esi */ tick(s,UINT32_C(0x422a1),1); push(s,s->r[6],32); }
case UINT32_C(0x422a2): { /* push edi */ tick(s,UINT32_C(0x422a2),1); push(s,s->r[7],32); }
case UINT32_C(0x422a3): { /* push ebp */ tick(s,UINT32_C(0x422a3),1); push(s,s->r[5],32); }
case UINT32_C(0x422a4): { /* mov ebp, esp */ tick(s,UINT32_C(0x422a4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x422a6): { /* mov esi, eax */ tick(s,UINT32_C(0x422a6),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x422a8): { /* mov edi, edx */ tick(s,UINT32_C(0x422a8),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x422aa): { /* mov ecx, ebx */ tick(s,UINT32_C(0x422aa),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x422ac): { /* test ebx, ebx */ tick(s,UINT32_C(0x422ac),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x422ae): { /* je 0x4235d */ tick(s,UINT32_C(0x422ae),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4235d);return;} }
case UINT32_C(0x422b4): { /* mov edx, dword ptr [eax + 0x24] */ tick(s,UINT32_C(0x422b4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x24) + s->r[0])),32)); }
case UINT32_C(0x422b7): { /* mov eax, dword ptr [0x70af4] */ tick(s,UINT32_C(0x422b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x422bc): { /* call 0x43408 */ tick(s,UINT32_C(0x422bc),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x422c1),32);s->ip=target;return; }
case UINT32_C(0x422c1): { /* test ecx, ecx */ tick(s,UINT32_C(0x422c1),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x422c3): { /* je 0x4234f */ tick(s,UINT32_C(0x422c3),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4234f);return;} }
case UINT32_C(0x422c9): { /* cmp ecx, dword ptr [edi + 4] */ tick(s,UINT32_C(0x422c9),3); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x422cc): { /* je 0x4234f */ tick(s,UINT32_C(0x422cc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4234f);return;} }
case UINT32_C(0x422d2): { /* mov eax, ecx */ tick(s,UINT32_C(0x422d2),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x422d4): { /* call 0x41298 */ tick(s,UINT32_C(0x422d4),5); uint32_t target=UINT32_C(0x41298);push(s,UINT32_C(0x422d9),32);s->ip=target;return; }
case UINT32_C(0x422d9): { /* test al, al */ tick(s,UINT32_C(0x422d9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x422db): { /* jne 0x42347 */ tick(s,UINT32_C(0x422db),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42347);return;} }
case UINT32_C(0x422dd): { /* mov ebx, dword ptr [0x70ae8] */ tick(s,UINT32_C(0x422dd),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae8))),32)); }
case UINT32_C(0x422e3): { /* mov edx, dword ptr [0x70ae4] */ tick(s,UINT32_C(0x422e3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae4))),32)); }
case UINT32_C(0x422e9): { /* mov eax, ecx */ tick(s,UINT32_C(0x422e9),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x422eb): { /* call 0x41280 */ tick(s,UINT32_C(0x422eb),5); uint32_t target=UINT32_C(0x41280);push(s,UINT32_C(0x422f0),32);s->ip=target;return; }
case UINT32_C(0x422f0): { /* mov eax, dword ptr [0x70ae4] */ tick(s,UINT32_C(0x422f0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae4))),32)); }
case UINT32_C(0x422f5): { /* call 0x43574 */ tick(s,UINT32_C(0x422f5),5); uint32_t target=UINT32_C(0x43574);push(s,UINT32_C(0x422fa),32);s->ip=target;return; }
case UINT32_C(0x422fa): { /* test al, al */ tick(s,UINT32_C(0x422fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x422fc): { /* je 0x42334 */ tick(s,UINT32_C(0x422fc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42334);return;} }
case UINT32_C(0x422fe): { /* mov edx, dword ptr [0x70ae4] */ tick(s,UINT32_C(0x422fe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae4))),32)); }
case UINT32_C(0x42304): { /* mov eax, dword ptr [0x70b08] */ tick(s,UINT32_C(0x42304),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x42309): { /* call 0x43544 */ tick(s,UINT32_C(0x42309),5); uint32_t target=UINT32_C(0x43544);push(s,UINT32_C(0x4230e),32);s->ip=target;return; }
case UINT32_C(0x4230e): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x4230e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x42314): { /* mov ebx, dword ptr [0x70af4] */ tick(s,UINT32_C(0x42314),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x4231a): { /* mov eax, edx */ tick(s,UINT32_C(0x4231a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4231c): { /* call 0x43434 */ tick(s,UINT32_C(0x4231c),5); uint32_t target=UINT32_C(0x43434);push(s,UINT32_C(0x42321),32);s->ip=target;return; }
case UINT32_C(0x42321): { /* mov ebx, dword ptr [0x70ae8] */ tick(s,UINT32_C(0x42321),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae8))),32)); }
case UINT32_C(0x42327): { /* mov edx, dword ptr [0x70b08] */ tick(s,UINT32_C(0x42327),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b08))),32)); }
case UINT32_C(0x4232d): { /* mov eax, dword ptr [0x70af4] */ tick(s,UINT32_C(0x4232d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x42332): { /* jmp 0x42342 */ tick(s,UINT32_C(0x42332),2); s->ip=UINT32_C(0x42342);return; }
case UINT32_C(0x42334): { /* mov edx, dword ptr [0x70af4] */ tick(s,UINT32_C(0x42334),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x4233a): { /* mov ebx, dword ptr [0x70ae8] */ tick(s,UINT32_C(0x4233a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70ae8))),32)); }
case UINT32_C(0x42340): { /* mov eax, edx */ tick(s,UINT32_C(0x42340),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42342): { /* call 0x4346c */ tick(s,UINT32_C(0x42342),5); uint32_t target=UINT32_C(0x4346c);push(s,UINT32_C(0x42347),32);s->ip=target;return; }
case UINT32_C(0x42347): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x42347),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x4234a): { /* jmp 0x422c1 */ tick(s,UINT32_C(0x4234a),5); s->ip=UINT32_C(0x422c1);return; }
case UINT32_C(0x4234f): { /* mov edx, dword ptr [0x70af4] */ tick(s,UINT32_C(0x4234f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70af4))),32)); }
case UINT32_C(0x42355): { /* mov eax, dword ptr [esi + 0x20] */ tick(s,UINT32_C(0x42355),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x20) + s->r[6])),32)); }
case UINT32_C(0x42358): { /* call 0x43408 */ tick(s,UINT32_C(0x42358),5); uint32_t target=UINT32_C(0x43408);push(s,UINT32_C(0x4235d),32);s->ip=target;return; }
case UINT32_C(0x4235d): { /* pop ebp */ tick(s,UINT32_C(0x4235d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4235e): { /* pop edi */ tick(s,UINT32_C(0x4235e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4235f): { /* pop esi */ tick(s,UINT32_C(0x4235f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42360): { /* pop ecx */ tick(s,UINT32_C(0x42360),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42361): { /* ret  */ tick(s,UINT32_C(0x42361),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42364): { /* push ebx */ tick(s,UINT32_C(0x42364),1); push(s,s->r[3],32); }
case UINT32_C(0x42365): { /* push ecx */ tick(s,UINT32_C(0x42365),1); push(s,s->r[1],32); }
case UINT32_C(0x42366): { /* push edx */ tick(s,UINT32_C(0x42366),1); push(s,s->r[2],32); }
case UINT32_C(0x42367): { /* push ebp */ tick(s,UINT32_C(0x42367),1); push(s,s->r[5],32); }
case UINT32_C(0x42368): { /* mov ebp, esp */ tick(s,UINT32_C(0x42368),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4236a): { /* mov ecx, eax */ tick(s,UINT32_C(0x4236a),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4236c): { /* test ecx, ecx */ tick(s,UINT32_C(0x4236c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x4236e): { /* je 0x42386 */ tick(s,UINT32_C(0x4236e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42386);return;} }
case UINT32_C(0x42370): { /* mov eax, dword ptr [ecx] */ tick(s,UINT32_C(0x42370),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x42372): { /* test eax, eax */ tick(s,UINT32_C(0x42372),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42374): { /* je 0x42386 */ tick(s,UINT32_C(0x42374),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42386);return;} }
case UINT32_C(0x42376): { /* mov ebx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x42376),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x42379): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x42379),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4237c): { /* call 0x422a0 */ tick(s,UINT32_C(0x4237c),5); uint32_t target=UINT32_C(0x422a0);push(s,UINT32_C(0x42381),32);s->ip=target;return; }
case UINT32_C(0x42381): { /* mov ecx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x42381),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x42384): { /* jmp 0x4236c */ tick(s,UINT32_C(0x42384),2); s->ip=UINT32_C(0x4236c);return; }
case UINT32_C(0x42386): { /* pop ebp */ tick(s,UINT32_C(0x42386),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42387): { /* pop edx */ tick(s,UINT32_C(0x42387),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42388): { /* pop ecx */ tick(s,UINT32_C(0x42388),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42389): { /* pop ebx */ tick(s,UINT32_C(0x42389),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4238a): { /* ret  */ tick(s,UINT32_C(0x4238a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4238c): { /* push edx */ tick(s,UINT32_C(0x4238c),1); push(s,s->r[2],32); }
case UINT32_C(0x4238d): { /* push ebp */ tick(s,UINT32_C(0x4238d),1); push(s,s->r[5],32); }
case UINT32_C(0x4238e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4238e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42390): { /* mov edx, eax */ tick(s,UINT32_C(0x42390),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42392): { /* call 0x4214c */ tick(s,UINT32_C(0x42392),5); uint32_t target=UINT32_C(0x4214c);push(s,UINT32_C(0x42397),32);s->ip=target;return; }
case UINT32_C(0x42397): { /* mov eax, edx */ tick(s,UINT32_C(0x42397),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42399): { /* call 0x42364 */ tick(s,UINT32_C(0x42399),5); uint32_t target=UINT32_C(0x42364);push(s,UINT32_C(0x4239e),32);s->ip=target;return; }
case UINT32_C(0x4239e): { /* pop ebp */ tick(s,UINT32_C(0x4239e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4239f): { /* pop edx */ tick(s,UINT32_C(0x4239f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x423a0): { /* ret  */ tick(s,UINT32_C(0x423a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x423a4): { /* push ebx */ tick(s,UINT32_C(0x423a4),1); push(s,s->r[3],32); }
case UINT32_C(0x423a5): { /* push ecx */ tick(s,UINT32_C(0x423a5),1); push(s,s->r[1],32); }
case UINT32_C(0x423a6): { /* push esi */ tick(s,UINT32_C(0x423a6),1); push(s,s->r[6],32); }
case UINT32_C(0x423a7): { /* push edi */ tick(s,UINT32_C(0x423a7),1); push(s,s->r[7],32); }
case UINT32_C(0x423a8): { /* push ebp */ tick(s,UINT32_C(0x423a8),1); push(s,s->r[5],32); }
case UINT32_C(0x423a9): { /* mov ebp, esp */ tick(s,UINT32_C(0x423a9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x423ab): { /* test dl, dl */ tick(s,UINT32_C(0x423ab),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x423ad): { /* je 0x423b6 */ tick(s,UINT32_C(0x423ad),2); if((s->flags&ZF)){s->ip=UINT32_C(0x423b6);return;} }
case UINT32_C(0x423af): { /* mov byte ptr [0x6a59d], 1 */ tick(s,UINT32_C(0x423af),7); wr(s,(sb(s,3)+(UINT32_C(0x6a59d))),UINT32_C(0x1),8); }
case UINT32_C(0x423b6): { /* mov esi, dword ptr [0x70c04] */ tick(s,UINT32_C(0x423b6),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x70c04))),32)); }
case UINT32_C(0x423bc): { /* test esi, esi */ tick(s,UINT32_C(0x423bc),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x423be): { /* je 0x4241b */ tick(s,UINT32_C(0x423be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4241b);return;} }
case UINT32_C(0x423c0): { /* mov edx, dword ptr [esi] */ tick(s,UINT32_C(0x423c0),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x423c2): { /* test edx, edx */ tick(s,UINT32_C(0x423c2),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x423c4): { /* je 0x4241b */ tick(s,UINT32_C(0x423c4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4241b);return;} }
case UINT32_C(0x423c6): { /* cmp byte ptr [0x6a59d], 0 */ tick(s,UINT32_C(0x423c6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a59d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x423cd): { /* jne 0x423e3 */ tick(s,UINT32_C(0x423cd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x423e3);return;} }
case UINT32_C(0x423cf): { /* mov ebx, dword ptr [edx + 4] */ tick(s,UINT32_C(0x423cf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x423d2): { /* push ebx */ tick(s,UINT32_C(0x423d2),1); push(s,s->r[3],32); }
case UINT32_C(0x423d3): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x423d3),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x423d5): { /* push ecx */ tick(s,UINT32_C(0x423d5),1); push(s,s->r[1],32); }
case UINT32_C(0x423d6): { /* push 0x65d88 */ tick(s,UINT32_C(0x423d6),5); push(s,UINT32_C(0x65d88),32); }
case UINT32_C(0x423db): { /* call 0x53b9b */ tick(s,UINT32_C(0x423db),5); uint32_t target=UINT32_C(0x53b9b);push(s,UINT32_C(0x423e0),32);s->ip=target;return; }
case UINT32_C(0x423e0): { /* add esp, 0xc */ tick(s,UINT32_C(0x423e0),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x423e3): { /* mov bx, word ptr [edx + 0x30] */ tick(s,UINT32_C(0x423e3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x30) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x423e7): { /* cmp bx, 1 */ tick(s,UINT32_C(0x423e7),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x423eb): { /* jle 0x42416 */ tick(s,UINT32_C(0x423eb),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x42416);return;} }
case UINT32_C(0x423ed): { /* cmp bx, 0xc8 */ tick(s,UINT32_C(0x423ed),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc8),v=alu(s,2,a,b,16); }
case UINT32_C(0x423f2): { /* jge 0x42416 */ tick(s,UINT32_C(0x423f2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x42416);return;} }
case UINT32_C(0x423f4): { /* cmp byte ptr [edx + 0x33], 0 */ tick(s,UINT32_C(0x423f4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x33) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x423f8): { /* je 0x42416 */ tick(s,UINT32_C(0x423f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42416);return;} }
case UINT32_C(0x423fa): { /* lea ecx, [edx + 0xc] */ tick(s,UINT32_C(0x423fa),3); s->r[1]=((UINT32_C(0xc) + s->r[2])); }
case UINT32_C(0x423fd): { /* mov eax, dword ptr [edx + 0x2f] */ tick(s,UINT32_C(0x423fd),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x2f) + s->r[2])),32)); }
case UINT32_C(0x42400): { /* lea edi, [edx + 8] */ tick(s,UINT32_C(0x42400),3); s->r[7]=((UINT32_C(0x8) + s->r[2])); }
case UINT32_C(0x42403): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x42403),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x42406): { /* mov ebx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x42406),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x42409): { /* push eax */ tick(s,UINT32_C(0x42409),1); push(s,s->r[0],32); }
case UINT32_C(0x4240a): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4240a),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4240d): { /* mov edx, ebx */ tick(s,UINT32_C(0x4240d),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x4240f): { /* mov ebx, edi */ tick(s,UINT32_C(0x4240f),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x42411): { /* call 0x41aa0 */ tick(s,UINT32_C(0x42411),5); uint32_t target=UINT32_C(0x41aa0);push(s,UINT32_C(0x42416),32);s->ip=target;return; }
case UINT32_C(0x42416): { /* mov esi, dword ptr [esi + 4] */ tick(s,UINT32_C(0x42416),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x42419): { /* jmp 0x423bc */ tick(s,UINT32_C(0x42419),2); s->ip=UINT32_C(0x423bc);return; }
case UINT32_C(0x4241b): { /* pop ebp */ tick(s,UINT32_C(0x4241b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4241c): { /* pop edi */ tick(s,UINT32_C(0x4241c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4241d): { /* pop esi */ tick(s,UINT32_C(0x4241d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4241e): { /* pop ecx */ tick(s,UINT32_C(0x4241e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4241f): { /* pop ebx */ tick(s,UINT32_C(0x4241f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42420): { /* ret  */ tick(s,UINT32_C(0x42420),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42430): { /* push ebx */ tick(s,UINT32_C(0x42430),1); push(s,s->r[3],32); }
case UINT32_C(0x42431): { /* push edx */ tick(s,UINT32_C(0x42431),1); push(s,s->r[2],32); }
case UINT32_C(0x42432): { /* push ebp */ tick(s,UINT32_C(0x42432),1); push(s,s->r[5],32); }
case UINT32_C(0x42433): { /* mov ebp, esp */ tick(s,UINT32_C(0x42433),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42435): { /* mov ebx, eax */ tick(s,UINT32_C(0x42435),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x42437): { /* mov eax, 0xa4 */ tick(s,UINT32_C(0x42437),5); s->r[0]=(UINT32_C(0xa4)); }
case UINT32_C(0x4243c): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x4243c),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x42441): { /* call 0x181dc */ tick(s,UINT32_C(0x42441),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42446),32);s->ip=target;return; }
case UINT32_C(0x42446): { /* mov byte ptr [eax], 0xa4 */ tick(s,UINT32_C(0x42446),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa4),8); }
case UINT32_C(0x42449): { /* mov word ptr [eax + 4], bx */ tick(s,UINT32_C(0x42449),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4244d): { /* pop ebp */ tick(s,UINT32_C(0x4244d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4244e): { /* pop edx */ tick(s,UINT32_C(0x4244e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4244f): { /* pop ebx */ tick(s,UINT32_C(0x4244f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42450): { /* ret  */ tick(s,UINT32_C(0x42450),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42454): { /* push ebp */ tick(s,UINT32_C(0x42454),1); push(s,s->r[5],32); }
case UINT32_C(0x42455): { /* mov ebp, esp */ tick(s,UINT32_C(0x42455),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42457): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x42457),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x4245a): { /* je 0x4253e */ tick(s,UINT32_C(0x4245a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42460): { /* cmp eax, 0x19 */ tick(s,UINT32_C(0x42460),3); uint32_t a=s->r[0],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x42463): { /* je 0x4253e */ tick(s,UINT32_C(0x42463),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42469): { /* cmp eax, 0x7a */ tick(s,UINT32_C(0x42469),3); uint32_t a=s->r[0],b=UINT32_C(0x7a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4246c): { /* je 0x4253e */ tick(s,UINT32_C(0x4246c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42472): { /* cmp eax, 0x7b */ tick(s,UINT32_C(0x42472),3); uint32_t a=s->r[0],b=UINT32_C(0x7b),v=alu(s,2,a,b,32); }
case UINT32_C(0x42475): { /* je 0x4253e */ tick(s,UINT32_C(0x42475),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x4247b): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x4247b),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x4247e): { /* je 0x4253e */ tick(s,UINT32_C(0x4247e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42484): { /* cmp eax, 0x1b */ tick(s,UINT32_C(0x42484),3); uint32_t a=s->r[0],b=UINT32_C(0x1b),v=alu(s,2,a,b,32); }
case UINT32_C(0x42487): { /* je 0x4253e */ tick(s,UINT32_C(0x42487),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x4248d): { /* cmp eax, 0x7c */ tick(s,UINT32_C(0x4248d),3); uint32_t a=s->r[0],b=UINT32_C(0x7c),v=alu(s,2,a,b,32); }
case UINT32_C(0x42490): { /* je 0x4253e */ tick(s,UINT32_C(0x42490),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42496): { /* cmp eax, 0x7d */ tick(s,UINT32_C(0x42496),3); uint32_t a=s->r[0],b=UINT32_C(0x7d),v=alu(s,2,a,b,32); }
case UINT32_C(0x42499): { /* je 0x4253e */ tick(s,UINT32_C(0x42499),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x4249f): { /* cmp eax, 0x1f */ tick(s,UINT32_C(0x4249f),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x424a2): { /* je 0x4253e */ tick(s,UINT32_C(0x424a2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424a8): { /* cmp eax, 0x21 */ tick(s,UINT32_C(0x424a8),3); uint32_t a=s->r[0],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x424ab): { /* je 0x4253e */ tick(s,UINT32_C(0x424ab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424b1): { /* cmp eax, 0x23 */ tick(s,UINT32_C(0x424b1),3); uint32_t a=s->r[0],b=UINT32_C(0x23),v=alu(s,2,a,b,32); }
case UINT32_C(0x424b4): { /* je 0x4253e */ tick(s,UINT32_C(0x424b4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424ba): { /* cmp eax, 0x25 */ tick(s,UINT32_C(0x424ba),3); uint32_t a=s->r[0],b=UINT32_C(0x25),v=alu(s,2,a,b,32); }
case UINT32_C(0x424bd): { /* je 0x4253e */ tick(s,UINT32_C(0x424bd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424c3): { /* cmp eax, 0x27 */ tick(s,UINT32_C(0x424c3),3); uint32_t a=s->r[0],b=UINT32_C(0x27),v=alu(s,2,a,b,32); }
case UINT32_C(0x424c6): { /* je 0x4253e */ tick(s,UINT32_C(0x424c6),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424cc): { /* cmp eax, 0x29 */ tick(s,UINT32_C(0x424cc),3); uint32_t a=s->r[0],b=UINT32_C(0x29),v=alu(s,2,a,b,32); }
case UINT32_C(0x424cf): { /* je 0x4253e */ tick(s,UINT32_C(0x424cf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424d5): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x424d5),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x424d8): { /* je 0x4253e */ tick(s,UINT32_C(0x424d8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424de): { /* cmp eax, 0x2f */ tick(s,UINT32_C(0x424de),3); uint32_t a=s->r[0],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x424e1): { /* je 0x4253e */ tick(s,UINT32_C(0x424e1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424e7): { /* cmp eax, 0x31 */ tick(s,UINT32_C(0x424e7),3); uint32_t a=s->r[0],b=UINT32_C(0x31),v=alu(s,2,a,b,32); }
case UINT32_C(0x424ea): { /* je 0x4253e */ tick(s,UINT32_C(0x424ea),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424f0): { /* cmp eax, 0x33 */ tick(s,UINT32_C(0x424f0),3); uint32_t a=s->r[0],b=UINT32_C(0x33),v=alu(s,2,a,b,32); }
case UINT32_C(0x424f3): { /* je 0x4253e */ tick(s,UINT32_C(0x424f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424f5): { /* cmp eax, 0x2b */ tick(s,UINT32_C(0x424f5),3); uint32_t a=s->r[0],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x424f8): { /* je 0x4253e */ tick(s,UINT32_C(0x424f8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424fa): { /* cmp eax, 0x65 */ tick(s,UINT32_C(0x424fa),3); uint32_t a=s->r[0],b=UINT32_C(0x65),v=alu(s,2,a,b,32); }
case UINT32_C(0x424fd): { /* je 0x4253e */ tick(s,UINT32_C(0x424fd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x424ff): { /* cmp eax, 0x67 */ tick(s,UINT32_C(0x424ff),3); uint32_t a=s->r[0],b=UINT32_C(0x67),v=alu(s,2,a,b,32); }
case UINT32_C(0x42502): { /* je 0x4253e */ tick(s,UINT32_C(0x42502),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42504): { /* cmp eax, 0x69 */ tick(s,UINT32_C(0x42504),3); uint32_t a=s->r[0],b=UINT32_C(0x69),v=alu(s,2,a,b,32); }
case UINT32_C(0x42507): { /* je 0x4253e */ tick(s,UINT32_C(0x42507),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42509): { /* cmp eax, 0x6b */ tick(s,UINT32_C(0x42509),3); uint32_t a=s->r[0],b=UINT32_C(0x6b),v=alu(s,2,a,b,32); }
case UINT32_C(0x4250c): { /* je 0x4253e */ tick(s,UINT32_C(0x4250c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x4250e): { /* cmp eax, 0x6f */ tick(s,UINT32_C(0x4250e),3); uint32_t a=s->r[0],b=UINT32_C(0x6f),v=alu(s,2,a,b,32); }
case UINT32_C(0x42511): { /* je 0x4253e */ tick(s,UINT32_C(0x42511),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42513): { /* cmp eax, 0x70 */ tick(s,UINT32_C(0x42513),3); uint32_t a=s->r[0],b=UINT32_C(0x70),v=alu(s,2,a,b,32); }
case UINT32_C(0x42516): { /* je 0x4253e */ tick(s,UINT32_C(0x42516),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42518): { /* cmp eax, 0x71 */ tick(s,UINT32_C(0x42518),3); uint32_t a=s->r[0],b=UINT32_C(0x71),v=alu(s,2,a,b,32); }
case UINT32_C(0x4251b): { /* je 0x4253e */ tick(s,UINT32_C(0x4251b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x4251d): { /* cmp eax, 0x72 */ tick(s,UINT32_C(0x4251d),3); uint32_t a=s->r[0],b=UINT32_C(0x72),v=alu(s,2,a,b,32); }
case UINT32_C(0x42520): { /* je 0x4253e */ tick(s,UINT32_C(0x42520),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42522): { /* cmp eax, 0x81 */ tick(s,UINT32_C(0x42522),5); uint32_t a=s->r[0],b=UINT32_C(0x81),v=alu(s,2,a,b,32); }
case UINT32_C(0x42527): { /* je 0x4253e */ tick(s,UINT32_C(0x42527),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42529): { /* cmp eax, 0x83 */ tick(s,UINT32_C(0x42529),5); uint32_t a=s->r[0],b=UINT32_C(0x83),v=alu(s,2,a,b,32); }
case UINT32_C(0x4252e): { /* je 0x4253e */ tick(s,UINT32_C(0x4252e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42530): { /* cmp eax, 0x85 */ tick(s,UINT32_C(0x42530),5); uint32_t a=s->r[0],b=UINT32_C(0x85),v=alu(s,2,a,b,32); }
case UINT32_C(0x42535): { /* je 0x4253e */ tick(s,UINT32_C(0x42535),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4253e);return;} }
case UINT32_C(0x42537): { /* cmp eax, 0x87 */ tick(s,UINT32_C(0x42537),5); uint32_t a=s->r[0],b=UINT32_C(0x87),v=alu(s,2,a,b,32); }
case UINT32_C(0x4253c): { /* jne 0x42542 */ tick(s,UINT32_C(0x4253c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42542);return;} }
case UINT32_C(0x4253e): { /* mov al, 1 */ tick(s,UINT32_C(0x4253e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42540): { /* pop ebp */ tick(s,UINT32_C(0x42540),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42541): { /* ret  */ tick(s,UINT32_C(0x42541),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42542): { /* xor al, al */ tick(s,UINT32_C(0x42542),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42544): { /* pop ebp */ tick(s,UINT32_C(0x42544),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42545): { /* ret  */ tick(s,UINT32_C(0x42545),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42548): { /* push ebp */ tick(s,UINT32_C(0x42548),1); push(s,s->r[5],32); }
case UINT32_C(0x42549): { /* mov ebp, esp */ tick(s,UINT32_C(0x42549),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4254b): { /* cmp byte ptr [eax + 3], 0xc */ tick(s,UINT32_C(0x4254b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x4254f): { /* sete al */ tick(s,UINT32_C(0x4254f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42552): { /* pop ebp */ tick(s,UINT32_C(0x42552),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42553): { /* ret  */ tick(s,UINT32_C(0x42553),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42554): { /* push edx */ tick(s,UINT32_C(0x42554),1); push(s,s->r[2],32); }
case UINT32_C(0x42555): { /* push ebp */ tick(s,UINT32_C(0x42555),1); push(s,s->r[5],32); }
case UINT32_C(0x42556): { /* mov ebp, esp */ tick(s,UINT32_C(0x42556),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42558): { /* xor edx, edx */ tick(s,UINT32_C(0x42558),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4255a): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4255a),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4255c): { /* test byte ptr [edx + 0x6a3b8], 8 */ tick(s,UINT32_C(0x4255c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[2])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x42563): { /* je 0x4256a */ tick(s,UINT32_C(0x42563),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4256a);return;} }
case UINT32_C(0x42565): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x42565),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x42568): { /* jmp 0x42558 */ tick(s,UINT32_C(0x42568),2); s->ip=UINT32_C(0x42558);return; }
case UINT32_C(0x4256a): { /* pop ebp */ tick(s,UINT32_C(0x4256a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4256b): { /* pop edx */ tick(s,UINT32_C(0x4256b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4256c): { /* ret  */ tick(s,UINT32_C(0x4256c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42570): { /* push ebx */ tick(s,UINT32_C(0x42570),1); push(s,s->r[3],32); }
case UINT32_C(0x42571): { /* push edx */ tick(s,UINT32_C(0x42571),1); push(s,s->r[2],32); }
case UINT32_C(0x42572): { /* push ebp */ tick(s,UINT32_C(0x42572),1); push(s,s->r[5],32); }
case UINT32_C(0x42573): { /* mov ebp, esp */ tick(s,UINT32_C(0x42573),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42575): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x42575),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42577): { /* cmp dl, 2 */ tick(s,UINT32_C(0x42577),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4257a): { /* je 0x42581 */ tick(s,UINT32_C(0x4257a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42581);return;} }
case UINT32_C(0x4257c): { /* cmp dl, 1 */ tick(s,UINT32_C(0x4257c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4257f): { /* jne 0x425bf */ tick(s,UINT32_C(0x4257f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x425bf);return;} }
case UINT32_C(0x42581): { /* mov bl, byte ptr [eax + 3] */ tick(s,UINT32_C(0x42581),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42584): { /* cmp bl, 0xb */ tick(s,UINT32_C(0x42584),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x42587): { /* je 0x42598 */ tick(s,UINT32_C(0x42587),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42598);return;} }
case UINT32_C(0x42589): { /* cmp bl, 0xe */ tick(s,UINT32_C(0x42589),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x4258c): { /* je 0x42598 */ tick(s,UINT32_C(0x4258c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42598);return;} }
case UINT32_C(0x4258e): { /* cmp bl, 0x10 */ tick(s,UINT32_C(0x4258e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x42591): { /* je 0x42598 */ tick(s,UINT32_C(0x42591),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42598);return;} }
case UINT32_C(0x42593): { /* cmp bl, 0x19 */ tick(s,UINT32_C(0x42593),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x42596): { /* jne 0x425a4 */ tick(s,UINT32_C(0x42596),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x425a4);return;} }
case UINT32_C(0x42598): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x42598),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x4259b): { /* call 0x5094c */ tick(s,UINT32_C(0x4259b),5); uint32_t target=UINT32_C(0x5094c);push(s,UINT32_C(0x425a0),32);s->ip=target;return; }
case UINT32_C(0x425a0): { /* pop ebp */ tick(s,UINT32_C(0x425a0),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x425a1): { /* pop edx */ tick(s,UINT32_C(0x425a1),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x425a2): { /* pop ebx */ tick(s,UINT32_C(0x425a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x425a3): { /* ret  */ tick(s,UINT32_C(0x425a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x425a4): { /* cmp bl, 0xd */ tick(s,UINT32_C(0x425a4),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x425a7): { /* je 0x425b3 */ tick(s,UINT32_C(0x425a7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x425b3);return;} }
case UINT32_C(0x425a9): { /* cmp bl, 0xc */ tick(s,UINT32_C(0x425a9),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x425ac): { /* je 0x425b3 */ tick(s,UINT32_C(0x425ac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x425b3);return;} }
case UINT32_C(0x425ae): { /* cmp bl, 0x17 */ tick(s,UINT32_C(0x425ae),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x17),v=alu(s,2,a,b,8); }
case UINT32_C(0x425b1): { /* jne 0x425bf */ tick(s,UINT32_C(0x425b1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x425bf);return;} }
case UINT32_C(0x425b3): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x425b3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x425b6): { /* call 0x5094c */ tick(s,UINT32_C(0x425b6),5); uint32_t target=UINT32_C(0x5094c);push(s,UINT32_C(0x425bb),32);s->ip=target;return; }
case UINT32_C(0x425bb): { /* pop ebp */ tick(s,UINT32_C(0x425bb),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x425bc): { /* pop edx */ tick(s,UINT32_C(0x425bc),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x425bd): { /* pop ebx */ tick(s,UINT32_C(0x425bd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x425be): { /* ret  */ tick(s,UINT32_C(0x425be),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x425bf): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x425bf),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x425c4): { /* pop ebp */ tick(s,UINT32_C(0x425c4),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x425c5): { /* pop edx */ tick(s,UINT32_C(0x425c5),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x425c6): { /* pop ebx */ tick(s,UINT32_C(0x425c6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x425c7): { /* ret  */ tick(s,UINT32_C(0x425c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x425c8): { /* push ebx */ tick(s,UINT32_C(0x425c8),1); push(s,s->r[3],32); }
case UINT32_C(0x425c9): { /* push edx */ tick(s,UINT32_C(0x425c9),1); push(s,s->r[2],32); }
case UINT32_C(0x425ca): { /* push ebp */ tick(s,UINT32_C(0x425ca),1); push(s,s->r[5],32); }
case UINT32_C(0x425cb): { /* mov ebp, esp */ tick(s,UINT32_C(0x425cb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x425cd): { /* xor edx, edx */ tick(s,UINT32_C(0x425cd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x425cf): { /* cmp al, 0xb */ tick(s,UINT32_C(0x425cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x425d1): { /* je 0x425e6 */ tick(s,UINT32_C(0x425d1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x425e6);return;} }
case UINT32_C(0x425d3): { /* cmp al, 0x19 */ tick(s,UINT32_C(0x425d3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x425d5): { /* je 0x425e6 */ tick(s,UINT32_C(0x425d5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x425e6);return;} }
case UINT32_C(0x425d7): { /* cmp al, 0xe */ tick(s,UINT32_C(0x425d7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe),v=alu(s,2,a,b,8); }
case UINT32_C(0x425d9): { /* jne 0x425e2 */ tick(s,UINT32_C(0x425d9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x425e2);return;} }
case UINT32_C(0x425db): { /* mov edx, 0xc8 */ tick(s,UINT32_C(0x425db),5); s->r[2]=(UINT32_C(0xc8)); }
case UINT32_C(0x425e0): { /* jmp 0x425eb */ tick(s,UINT32_C(0x425e0),2); s->ip=UINT32_C(0x425eb);return; }
case UINT32_C(0x425e2): { /* cmp al, 0x10 */ tick(s,UINT32_C(0x425e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,2,a,b,8); }
case UINT32_C(0x425e4): { /* jne 0x425eb */ tick(s,UINT32_C(0x425e4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x425eb);return;} }
case UINT32_C(0x425e6): { /* mov edx, 1 */ tick(s,UINT32_C(0x425e6),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x425eb): { /* cmp byte ptr [0x70c34], 0 */ tick(s,UINT32_C(0x425eb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70c34))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x425f2): { /* je 0x4260d */ tick(s,UINT32_C(0x425f2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4260d);return;} }
case UINT32_C(0x425f4): { /* mov ebx, dword ptr [0x70aa4] */ tick(s,UINT32_C(0x425f4),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70aa4))),32)); }
case UINT32_C(0x425fa): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x425fa),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x42601): { /* sub eax, ebx */ tick(s,UINT32_C(0x42601),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42603): { /* shl eax, 3 */ tick(s,UINT32_C(0x42603),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x42606): { /* add eax, ebx */ tick(s,UINT32_C(0x42606),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42608): { /* shl eax, 2 */ tick(s,UINT32_C(0x42608),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x4260b): { /* add edx, eax */ tick(s,UINT32_C(0x4260b),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x4260d): { /* mov eax, edx */ tick(s,UINT32_C(0x4260d),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4260f): { /* pop ebp */ tick(s,UINT32_C(0x4260f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42610): { /* pop edx */ tick(s,UINT32_C(0x42610),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42611): { /* pop ebx */ tick(s,UINT32_C(0x42611),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42612): { /* ret  */ tick(s,UINT32_C(0x42612),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42614): { /* push ebp */ tick(s,UINT32_C(0x42614),1); push(s,s->r[5],32); }
case UINT32_C(0x42615): { /* mov ebp, esp */ tick(s,UINT32_C(0x42615),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42617): { /* cmp al, 0xc */ tick(s,UINT32_C(0x42617),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x42619): { /* jne 0x42622 */ tick(s,UINT32_C(0x42619),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42622);return;} }
case UINT32_C(0x4261b): { /* mov eax, 8 */ tick(s,UINT32_C(0x4261b),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x42620): { /* pop ebp */ tick(s,UINT32_C(0x42620),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42621): { /* ret  */ tick(s,UINT32_C(0x42621),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42622): { /* cmp al, 8 */ tick(s,UINT32_C(0x42622),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x42624): { /* jb 0x42631 */ tick(s,UINT32_C(0x42624),2); if((s->flags&CF)){s->ip=UINT32_C(0x42631);return;} }
case UINT32_C(0x42626): { /* cmp al, 0xa */ tick(s,UINT32_C(0x42626),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x42628): { /* ja 0x42631 */ tick(s,UINT32_C(0x42628),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x42631);return;} }
case UINT32_C(0x4262a): { /* mov eax, 2 */ tick(s,UINT32_C(0x4262a),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x4262f): { /* pop ebp */ tick(s,UINT32_C(0x4262f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42630): { /* ret  */ tick(s,UINT32_C(0x42630),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42631): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x42631),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x42633): { /* je 0x42639 */ tick(s,UINT32_C(0x42633),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42639);return;} }
case UINT32_C(0x42635): { /* cmp al, 0x22 */ tick(s,UINT32_C(0x42635),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x42637): { /* jne 0x42640 */ tick(s,UINT32_C(0x42637),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42640);return;} }
case UINT32_C(0x42639): { /* mov eax, 1 */ tick(s,UINT32_C(0x42639),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x4263e): { /* pop ebp */ tick(s,UINT32_C(0x4263e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4263f): { /* ret  */ tick(s,UINT32_C(0x4263f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42640): { /* xor eax, eax */ tick(s,UINT32_C(0x42640),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42642): { /* pop ebp */ tick(s,UINT32_C(0x42642),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42643): { /* ret  */ tick(s,UINT32_C(0x42643),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42644): { /* push ebp */ tick(s,UINT32_C(0x42644),1); push(s,s->r[5],32); }
case UINT32_C(0x42645): { /* mov ebp, esp */ tick(s,UINT32_C(0x42645),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42647): { /* test eax, eax */ tick(s,UINT32_C(0x42647),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42649): { /* je 0x42660 */ tick(s,UINT32_C(0x42649),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42660);return;} }
case UINT32_C(0x4264b): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4264b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4264d): { /* and eax, 0xff */ tick(s,UINT32_C(0x4264d),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42652): { /* cmp eax, 0xac */ tick(s,UINT32_C(0x42652),5); uint32_t a=s->r[0],b=UINT32_C(0xac),v=alu(s,2,a,b,32); }
case UINT32_C(0x42657): { /* jge 0x4265e */ tick(s,UINT32_C(0x42657),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x4265e);return;} }
case UINT32_C(0x42659): { /* cmp eax, 0x14 */ tick(s,UINT32_C(0x42659),3); uint32_t a=s->r[0],b=UINT32_C(0x14),v=alu(s,2,a,b,32); }
case UINT32_C(0x4265c): { /* jne 0x42660 */ tick(s,UINT32_C(0x4265c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42660);return;} }
case UINT32_C(0x4265e): { /* xor eax, eax */ tick(s,UINT32_C(0x4265e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42660): { /* pop ebp */ tick(s,UINT32_C(0x42660),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42661): { /* ret  */ tick(s,UINT32_C(0x42661),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42664): { /* push ecx */ tick(s,UINT32_C(0x42664),1); push(s,s->r[1],32); }
case UINT32_C(0x42665): { /* push ebp */ tick(s,UINT32_C(0x42665),1); push(s,s->r[5],32); }
case UINT32_C(0x42666): { /* mov ebp, esp */ tick(s,UINT32_C(0x42666),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42668): { /* test byte ptr [eax + 0x6a3b8], 0x24 */ tick(s,UINT32_C(0x42668),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x24),v=alu(s,4,a,b,8); }
case UINT32_C(0x4266f): { /* je 0x42697 */ tick(s,UINT32_C(0x4266f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42697);return;} }
case UINT32_C(0x42671): { /* mov eax, edx */ tick(s,UINT32_C(0x42671),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42673): { /* call 0x4849c */ tick(s,UINT32_C(0x42673),5); uint32_t target=UINT32_C(0x4849c);push(s,UINT32_C(0x42678),32);s->ip=target;return; }
case UINT32_C(0x42678): { /* mov ecx, eax */ tick(s,UINT32_C(0x42678),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4267a): { /* mov eax, ebx */ tick(s,UINT32_C(0x4267a),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x4267c): { /* call 0x4849c */ tick(s,UINT32_C(0x4267c),5); uint32_t target=UINT32_C(0x4849c);push(s,UINT32_C(0x42681),32);s->ip=target;return; }
case UINT32_C(0x42681): { /* cmp ecx, eax */ tick(s,UINT32_C(0x42681),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x42683): { /* jl 0x42692 */ tick(s,UINT32_C(0x42683),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x42692);return;} }
case UINT32_C(0x42685): { /* jne 0x42697 */ tick(s,UINT32_C(0x42685),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42697);return;} }
case UINT32_C(0x42687): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x42687),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x42689): { /* cmp ch, 0xd */ tick(s,UINT32_C(0x42689),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x4268c): { /* jne 0x42697 */ tick(s,UINT32_C(0x4268c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42697);return;} }
case UINT32_C(0x4268e): { /* cmp ch, byte ptr [ebx] */ tick(s,UINT32_C(0x4268e),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x42690): { /* je 0x42697 */ tick(s,UINT32_C(0x42690),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42697);return;} }
case UINT32_C(0x42692): { /* mov al, 1 */ tick(s,UINT32_C(0x42692),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42694): { /* pop ebp */ tick(s,UINT32_C(0x42694),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42695): { /* pop ecx */ tick(s,UINT32_C(0x42695),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42696): { /* ret  */ tick(s,UINT32_C(0x42696),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42697): { /* xor al, al */ tick(s,UINT32_C(0x42697),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42699): { /* pop ebp */ tick(s,UINT32_C(0x42699),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4269a): { /* pop ecx */ tick(s,UINT32_C(0x4269a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4269b): { /* ret  */ tick(s,UINT32_C(0x4269b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4269c): { /* push edx */ tick(s,UINT32_C(0x4269c),1); push(s,s->r[2],32); }
case UINT32_C(0x4269d): { /* push ebp */ tick(s,UINT32_C(0x4269d),1); push(s,s->r[5],32); }
case UINT32_C(0x4269e): { /* mov ebp, esp */ tick(s,UINT32_C(0x4269e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x426a0): { /* call 0x42554 */ tick(s,UINT32_C(0x426a0),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x426a5),32);s->ip=target;return; }
case UINT32_C(0x426a5): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x426a5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426a7): { /* cmp dl, 3 */ tick(s,UINT32_C(0x426a7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x426aa): { /* jb 0x426b6 */ tick(s,UINT32_C(0x426aa),2); if((s->flags&CF)){s->ip=UINT32_C(0x426b6);return;} }
case UINT32_C(0x426ac): { /* cmp dl, 7 */ tick(s,UINT32_C(0x426ac),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x426af): { /* ja 0x426b6 */ tick(s,UINT32_C(0x426af),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x426b6);return;} }
case UINT32_C(0x426b1): { /* mov al, 1 */ tick(s,UINT32_C(0x426b1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426b3): { /* pop ebp */ tick(s,UINT32_C(0x426b3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x426b4): { /* pop edx */ tick(s,UINT32_C(0x426b4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x426b5): { /* ret  */ tick(s,UINT32_C(0x426b5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x426b6): { /* xor al, al */ tick(s,UINT32_C(0x426b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426b8): { /* pop ebp */ tick(s,UINT32_C(0x426b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x426b9): { /* pop edx */ tick(s,UINT32_C(0x426b9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x426ba): { /* ret  */ tick(s,UINT32_C(0x426ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x426bc): { /* push edx */ tick(s,UINT32_C(0x426bc),1); push(s,s->r[2],32); }
case UINT32_C(0x426bd): { /* push ebp */ tick(s,UINT32_C(0x426bd),1); push(s,s->r[5],32); }
case UINT32_C(0x426be): { /* mov ebp, esp */ tick(s,UINT32_C(0x426be),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x426c0): { /* call 0x42554 */ tick(s,UINT32_C(0x426c0),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x426c5),32);s->ip=target;return; }
case UINT32_C(0x426c5): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x426c5),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426c7): { /* cmp dl, 3 */ tick(s,UINT32_C(0x426c7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x426ca): { /* je 0x426d1 */ tick(s,UINT32_C(0x426ca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x426d1);return;} }
case UINT32_C(0x426cc): { /* cmp dl, 4 */ tick(s,UINT32_C(0x426cc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x426cf): { /* jne 0x426d6 */ tick(s,UINT32_C(0x426cf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x426d6);return;} }
case UINT32_C(0x426d1): { /* mov al, 1 */ tick(s,UINT32_C(0x426d1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426d3): { /* pop ebp */ tick(s,UINT32_C(0x426d3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x426d4): { /* pop edx */ tick(s,UINT32_C(0x426d4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x426d5): { /* ret  */ tick(s,UINT32_C(0x426d5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x426d6): { /* xor al, al */ tick(s,UINT32_C(0x426d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426d8): { /* pop ebp */ tick(s,UINT32_C(0x426d8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x426d9): { /* pop edx */ tick(s,UINT32_C(0x426d9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x426da): { /* ret  */ tick(s,UINT32_C(0x426da),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x426dc): { /* push ebx */ tick(s,UINT32_C(0x426dc),1); push(s,s->r[3],32); }
case UINT32_C(0x426dd): { /* push edx */ tick(s,UINT32_C(0x426dd),1); push(s,s->r[2],32); }
case UINT32_C(0x426de): { /* push ebp */ tick(s,UINT32_C(0x426de),1); push(s,s->r[5],32); }
case UINT32_C(0x426df): { /* mov ebp, esp */ tick(s,UINT32_C(0x426df),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x426e1): { /* call 0x42554 */ tick(s,UINT32_C(0x426e1),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x426e6),32);s->ip=target;return; }
case UINT32_C(0x426e6): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x426e6),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426e8): { /* mov edx, eax */ tick(s,UINT32_C(0x426e8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x426ea): { /* cmp bl, 3 */ tick(s,UINT32_C(0x426ea),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x426ed): { /* jne 0x426f5 */ tick(s,UINT32_C(0x426ed),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x426f5);return;} }
case UINT32_C(0x426ef): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x426ef),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x426f3): { /* je 0x42700 */ tick(s,UINT32_C(0x426f3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42700);return;} }
case UINT32_C(0x426f5): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x426f5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x426f8): { /* jne 0x42706 */ tick(s,UINT32_C(0x426f8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42706);return;} }
case UINT32_C(0x426fa): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x426fa),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x426fe): { /* jne 0x42706 */ tick(s,UINT32_C(0x426fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42706);return;} }
case UINT32_C(0x42700): { /* mov al, 1 */ tick(s,UINT32_C(0x42700),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42702): { /* pop ebp */ tick(s,UINT32_C(0x42702),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42703): { /* pop edx */ tick(s,UINT32_C(0x42703),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42704): { /* pop ebx */ tick(s,UINT32_C(0x42704),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42705): { /* ret  */ tick(s,UINT32_C(0x42705),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42706): { /* xor al, al */ tick(s,UINT32_C(0x42706),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42708): { /* pop ebp */ tick(s,UINT32_C(0x42708),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42709): { /* pop edx */ tick(s,UINT32_C(0x42709),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4270a): { /* pop ebx */ tick(s,UINT32_C(0x4270a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4270b): { /* ret  */ tick(s,UINT32_C(0x4270b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4270c): { /* push ebx */ tick(s,UINT32_C(0x4270c),1); push(s,s->r[3],32); }
case UINT32_C(0x4270d): { /* push edx */ tick(s,UINT32_C(0x4270d),1); push(s,s->r[2],32); }
case UINT32_C(0x4270e): { /* push ebp */ tick(s,UINT32_C(0x4270e),1); push(s,s->r[5],32); }
case UINT32_C(0x4270f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4270f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42711): { /* call 0x42554 */ tick(s,UINT32_C(0x42711),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x42716),32);s->ip=target;return; }
case UINT32_C(0x42716): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x42716),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42718): { /* mov edx, eax */ tick(s,UINT32_C(0x42718),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4271a): { /* cmp bl, 3 */ tick(s,UINT32_C(0x4271a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4271d): { /* jne 0x42725 */ tick(s,UINT32_C(0x4271d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42725);return;} }
case UINT32_C(0x4271f): { /* cmp dword ptr [eax + 4], 1 */ tick(s,UINT32_C(0x4271f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x42723): { /* je 0x42730 */ tick(s,UINT32_C(0x42723),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42730);return;} }
case UINT32_C(0x42725): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x42725),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x42728): { /* jne 0x42736 */ tick(s,UINT32_C(0x42728),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42736);return;} }
case UINT32_C(0x4272a): { /* cmp dword ptr [eax + 4], 1 */ tick(s,UINT32_C(0x4272a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x4272e): { /* jne 0x42736 */ tick(s,UINT32_C(0x4272e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42736);return;} }
case UINT32_C(0x42730): { /* mov al, 1 */ tick(s,UINT32_C(0x42730),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42732): { /* pop ebp */ tick(s,UINT32_C(0x42732),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42733): { /* pop edx */ tick(s,UINT32_C(0x42733),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42734): { /* pop ebx */ tick(s,UINT32_C(0x42734),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42735): { /* ret  */ tick(s,UINT32_C(0x42735),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42736): { /* xor al, al */ tick(s,UINT32_C(0x42736),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42738): { /* pop ebp */ tick(s,UINT32_C(0x42738),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42739): { /* pop edx */ tick(s,UINT32_C(0x42739),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4273a): { /* pop ebx */ tick(s,UINT32_C(0x4273a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4273b): { /* ret  */ tick(s,UINT32_C(0x4273b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4273c): { /* push ebx */ tick(s,UINT32_C(0x4273c),1); push(s,s->r[3],32); }
case UINT32_C(0x4273d): { /* push edx */ tick(s,UINT32_C(0x4273d),1); push(s,s->r[2],32); }
case UINT32_C(0x4273e): { /* push ebp */ tick(s,UINT32_C(0x4273e),1); push(s,s->r[5],32); }
case UINT32_C(0x4273f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4273f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42741): { /* call 0x42554 */ tick(s,UINT32_C(0x42741),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x42746),32);s->ip=target;return; }
case UINT32_C(0x42746): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x42746),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42748): { /* mov edx, eax */ tick(s,UINT32_C(0x42748),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4274a): { /* cmp bl, 3 */ tick(s,UINT32_C(0x4274a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4274d): { /* jne 0x42755 */ tick(s,UINT32_C(0x4274d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42755);return;} }
case UINT32_C(0x4274f): { /* cmp dword ptr [eax + 4], 3 */ tick(s,UINT32_C(0x4274f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x42753): { /* je 0x42760 */ tick(s,UINT32_C(0x42753),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42760);return;} }
case UINT32_C(0x42755): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x42755),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x42758): { /* jne 0x42766 */ tick(s,UINT32_C(0x42758),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42766);return;} }
case UINT32_C(0x4275a): { /* cmp dword ptr [eax + 4], 3 */ tick(s,UINT32_C(0x4275a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x3),v=alu(s,2,a,b,32); }
case UINT32_C(0x4275e): { /* jne 0x42766 */ tick(s,UINT32_C(0x4275e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42766);return;} }
case UINT32_C(0x42760): { /* mov al, 1 */ tick(s,UINT32_C(0x42760),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42762): { /* pop ebp */ tick(s,UINT32_C(0x42762),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42763): { /* pop edx */ tick(s,UINT32_C(0x42763),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42764): { /* pop ebx */ tick(s,UINT32_C(0x42764),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42765): { /* ret  */ tick(s,UINT32_C(0x42765),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42766): { /* xor al, al */ tick(s,UINT32_C(0x42766),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42768): { /* pop ebp */ tick(s,UINT32_C(0x42768),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42769): { /* pop edx */ tick(s,UINT32_C(0x42769),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4276a): { /* pop ebx */ tick(s,UINT32_C(0x4276a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4276b): { /* ret  */ tick(s,UINT32_C(0x4276b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4276c): { /* push ebx */ tick(s,UINT32_C(0x4276c),1); push(s,s->r[3],32); }
case UINT32_C(0x4276d): { /* push edx */ tick(s,UINT32_C(0x4276d),1); push(s,s->r[2],32); }
case UINT32_C(0x4276e): { /* push ebp */ tick(s,UINT32_C(0x4276e),1); push(s,s->r[5],32); }
case UINT32_C(0x4276f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4276f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42771): { /* call 0x42554 */ tick(s,UINT32_C(0x42771),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x42776),32);s->ip=target;return; }
case UINT32_C(0x42776): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x42776),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42778): { /* mov edx, eax */ tick(s,UINT32_C(0x42778),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4277a): { /* cmp bl, 3 */ tick(s,UINT32_C(0x4277a),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x4277d): { /* jne 0x42785 */ tick(s,UINT32_C(0x4277d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42785);return;} }
case UINT32_C(0x4277f): { /* cmp dword ptr [eax + 4], 2 */ tick(s,UINT32_C(0x4277f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x42783): { /* je 0x42790 */ tick(s,UINT32_C(0x42783),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42790);return;} }
case UINT32_C(0x42785): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x42785),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x42788): { /* jne 0x42796 */ tick(s,UINT32_C(0x42788),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42796);return;} }
case UINT32_C(0x4278a): { /* cmp dword ptr [eax + 4], 2 */ tick(s,UINT32_C(0x4278a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x2),v=alu(s,2,a,b,32); }
case UINT32_C(0x4278e): { /* jne 0x42796 */ tick(s,UINT32_C(0x4278e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42796);return;} }
case UINT32_C(0x42790): { /* mov al, 1 */ tick(s,UINT32_C(0x42790),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42792): { /* pop ebp */ tick(s,UINT32_C(0x42792),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42793): { /* pop edx */ tick(s,UINT32_C(0x42793),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42794): { /* pop ebx */ tick(s,UINT32_C(0x42794),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42795): { /* ret  */ tick(s,UINT32_C(0x42795),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42796): { /* xor al, al */ tick(s,UINT32_C(0x42796),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42798): { /* pop ebp */ tick(s,UINT32_C(0x42798),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42799): { /* pop edx */ tick(s,UINT32_C(0x42799),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4279a): { /* pop ebx */ tick(s,UINT32_C(0x4279a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4279b): { /* ret  */ tick(s,UINT32_C(0x4279b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4279c): { /* push ebx */ tick(s,UINT32_C(0x4279c),1); push(s,s->r[3],32); }
case UINT32_C(0x4279d): { /* push edx */ tick(s,UINT32_C(0x4279d),1); push(s,s->r[2],32); }
case UINT32_C(0x4279e): { /* push ebp */ tick(s,UINT32_C(0x4279e),1); push(s,s->r[5],32); }
case UINT32_C(0x4279f): { /* mov ebp, esp */ tick(s,UINT32_C(0x4279f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x427a1): { /* call 0x42554 */ tick(s,UINT32_C(0x427a1),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x427a6),32);s->ip=target;return; }
case UINT32_C(0x427a6): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x427a6),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x427a8): { /* mov edx, eax */ tick(s,UINT32_C(0x427a8),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x427aa): { /* cmp bl, 3 */ tick(s,UINT32_C(0x427aa),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x427ad): { /* jne 0x427b5 */ tick(s,UINT32_C(0x427ad),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x427b5);return;} }
case UINT32_C(0x427af): { /* cmp dword ptr [eax + 4], 4 */ tick(s,UINT32_C(0x427af),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x427b3): { /* je 0x427c0 */ tick(s,UINT32_C(0x427b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x427c0);return;} }
case UINT32_C(0x427b5): { /* cmp byte ptr [eax], 4 */ tick(s,UINT32_C(0x427b5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x427b8): { /* jne 0x427c6 */ tick(s,UINT32_C(0x427b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x427c6);return;} }
case UINT32_C(0x427ba): { /* cmp dword ptr [eax + 4], 4 */ tick(s,UINT32_C(0x427ba),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x4),v=alu(s,2,a,b,32); }
case UINT32_C(0x427be): { /* jne 0x427c6 */ tick(s,UINT32_C(0x427be),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x427c6);return;} }
case UINT32_C(0x427c0): { /* mov al, 1 */ tick(s,UINT32_C(0x427c0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x427c2): { /* pop ebp */ tick(s,UINT32_C(0x427c2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x427c3): { /* pop edx */ tick(s,UINT32_C(0x427c3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x427c4): { /* pop ebx */ tick(s,UINT32_C(0x427c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x427c5): { /* ret  */ tick(s,UINT32_C(0x427c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x427c6): { /* xor al, al */ tick(s,UINT32_C(0x427c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x427c8): { /* pop ebp */ tick(s,UINT32_C(0x427c8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x427c9): { /* pop edx */ tick(s,UINT32_C(0x427c9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x427ca): { /* pop ebx */ tick(s,UINT32_C(0x427ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x427cb): { /* ret  */ tick(s,UINT32_C(0x427cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x427fc): { /* push edx */ tick(s,UINT32_C(0x427fc),1); push(s,s->r[2],32); }
case UINT32_C(0x427fd): { /* push ebp */ tick(s,UINT32_C(0x427fd),1); push(s,s->r[5],32); }
case UINT32_C(0x427fe): { /* mov ebp, esp */ tick(s,UINT32_C(0x427fe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42800): { /* mov edx, eax */ tick(s,UINT32_C(0x42800),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42802): { /* call 0x4270c */ tick(s,UINT32_C(0x42802),5); uint32_t target=UINT32_C(0x4270c);push(s,UINT32_C(0x42807),32);s->ip=target;return; }
case UINT32_C(0x42807): { /* test al, al */ tick(s,UINT32_C(0x42807),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42809): { /* jne 0x42821 */ tick(s,UINT32_C(0x42809),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42821);return;} }
case UINT32_C(0x4280b): { /* mov eax, edx */ tick(s,UINT32_C(0x4280b),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4280d): { /* call 0x4276c */ tick(s,UINT32_C(0x4280d),5); uint32_t target=UINT32_C(0x4276c);push(s,UINT32_C(0x42812),32);s->ip=target;return; }
case UINT32_C(0x42812): { /* test al, al */ tick(s,UINT32_C(0x42812),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42814): { /* jne 0x42821 */ tick(s,UINT32_C(0x42814),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42821);return;} }
case UINT32_C(0x42816): { /* mov eax, edx */ tick(s,UINT32_C(0x42816),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42818): { /* call 0x4279c */ tick(s,UINT32_C(0x42818),5); uint32_t target=UINT32_C(0x4279c);push(s,UINT32_C(0x4281d),32);s->ip=target;return; }
case UINT32_C(0x4281d): { /* test al, al */ tick(s,UINT32_C(0x4281d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4281f): { /* je 0x42823 */ tick(s,UINT32_C(0x4281f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42823);return;} }
case UINT32_C(0x42821): { /* mov al, 1 */ tick(s,UINT32_C(0x42821),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42823): { /* pop ebp */ tick(s,UINT32_C(0x42823),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42824): { /* pop edx */ tick(s,UINT32_C(0x42824),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42825): { /* ret  */ tick(s,UINT32_C(0x42825),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42828): { /* push edx */ tick(s,UINT32_C(0x42828),1); push(s,s->r[2],32); }
case UINT32_C(0x42829): { /* push ebp */ tick(s,UINT32_C(0x42829),1); push(s,s->r[5],32); }
case UINT32_C(0x4282a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4282a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4282c): { /* call 0x42554 */ tick(s,UINT32_C(0x4282c),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x42831),32);s->ip=target;return; }
case UINT32_C(0x42831): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x42831),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42833): { /* cmp dl, 3 */ tick(s,UINT32_C(0x42833),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x42836): { /* jne 0x4283e */ tick(s,UINT32_C(0x42836),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4283e);return;} }
case UINT32_C(0x42838): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x42838),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x4283b): { /* pop ebp */ tick(s,UINT32_C(0x4283b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4283c): { /* pop edx */ tick(s,UINT32_C(0x4283c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4283d): { /* ret  */ tick(s,UINT32_C(0x4283d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4283e): { /* cmp dl, 4 */ tick(s,UINT32_C(0x4283e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x42841): { /* jne 0x42849 */ tick(s,UINT32_C(0x42841),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42849);return;} }
case UINT32_C(0x42843): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x42843),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x42846): { /* pop ebp */ tick(s,UINT32_C(0x42846),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42847): { /* pop edx */ tick(s,UINT32_C(0x42847),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42848): { /* ret  */ tick(s,UINT32_C(0x42848),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42849): { /* xor eax, eax */ tick(s,UINT32_C(0x42849),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4284b): { /* pop ebp */ tick(s,UINT32_C(0x4284b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4284c): { /* pop edx */ tick(s,UINT32_C(0x4284c),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4284d): { /* ret  */ tick(s,UINT32_C(0x4284d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42850): { /* push ebx */ tick(s,UINT32_C(0x42850),1); push(s,s->r[3],32); }
case UINT32_C(0x42851): { /* push edx */ tick(s,UINT32_C(0x42851),1); push(s,s->r[2],32); }
case UINT32_C(0x42852): { /* push ebp */ tick(s,UINT32_C(0x42852),1); push(s,s->r[5],32); }
case UINT32_C(0x42853): { /* mov ebp, esp */ tick(s,UINT32_C(0x42853),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42855): { /* mov edx, eax */ tick(s,UINT32_C(0x42855),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42857): { /* cmp byte ptr [eax], 0x22 */ tick(s,UINT32_C(0x42857),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x22),v=alu(s,2,a,b,8); }
case UINT32_C(0x4285a): { /* je 0x42868 */ tick(s,UINT32_C(0x4285a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42868);return;} }
case UINT32_C(0x4285c): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x4285c),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4285e): { /* cmp bl, 0x1e */ tick(s,UINT32_C(0x4285e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x42861): { /* je 0x42868 */ tick(s,UINT32_C(0x42861),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42868);return;} }
case UINT32_C(0x42863): { /* cmp bl, 0x20 */ tick(s,UINT32_C(0x42863),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x42866): { /* jne 0x42886 */ tick(s,UINT32_C(0x42866),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42886);return;} }
case UINT32_C(0x42868): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x42868),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4286b): { /* call 0x42850 */ tick(s,UINT32_C(0x4286b),5); uint32_t target=UINT32_C(0x42850);push(s,UINT32_C(0x42870),32);s->ip=target;return; }
case UINT32_C(0x42870): { /* test al, al */ tick(s,UINT32_C(0x42870),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42872): { /* je 0x42880 */ tick(s,UINT32_C(0x42872),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42880);return;} }
case UINT32_C(0x42874): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x42874),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x42877): { /* call 0x42850 */ tick(s,UINT32_C(0x42877),5); uint32_t target=UINT32_C(0x42850);push(s,UINT32_C(0x4287c),32);s->ip=target;return; }
case UINT32_C(0x4287c): { /* test al, al */ tick(s,UINT32_C(0x4287c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4287e): { /* jne 0x42891 */ tick(s,UINT32_C(0x4287e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42891);return;} }
case UINT32_C(0x42880): { /* xor al, al */ tick(s,UINT32_C(0x42880),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42882): { /* pop ebp */ tick(s,UINT32_C(0x42882),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42883): { /* pop edx */ tick(s,UINT32_C(0x42883),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42884): { /* pop ebx */ tick(s,UINT32_C(0x42884),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42885): { /* ret  */ tick(s,UINT32_C(0x42885),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42886): { /* mov eax, edx */ tick(s,UINT32_C(0x42886),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42888): { /* call 0x4269c */ tick(s,UINT32_C(0x42888),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x4288d),32);s->ip=target;return; }
case UINT32_C(0x4288d): { /* test al, al */ tick(s,UINT32_C(0x4288d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4288f): { /* je 0x42893 */ tick(s,UINT32_C(0x4288f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42893);return;} }
case UINT32_C(0x42891): { /* mov al, 1 */ tick(s,UINT32_C(0x42891),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42893): { /* pop ebp */ tick(s,UINT32_C(0x42893),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42894): { /* pop edx */ tick(s,UINT32_C(0x42894),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42895): { /* pop ebx */ tick(s,UINT32_C(0x42895),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42896): { /* ret  */ tick(s,UINT32_C(0x42896),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42898): { /* push edx */ tick(s,UINT32_C(0x42898),1); push(s,s->r[2],32); }
case UINT32_C(0x42899): { /* push ebp */ tick(s,UINT32_C(0x42899),1); push(s,s->r[5],32); }
case UINT32_C(0x4289a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4289a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4289c): { /* mov edx, eax */ tick(s,UINT32_C(0x4289c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x4289e): { /* xor eax, eax */ tick(s,UINT32_C(0x4289e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x428a0): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x428a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x428a2): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x428a2),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x428a5): { /* je 0x428b6 */ tick(s,UINT32_C(0x428a5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x428b6);return;} }
case UINT32_C(0x428a7): { /* cmp eax, 0x19 */ tick(s,UINT32_C(0x428a7),3); uint32_t a=s->r[0],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x428aa): { /* je 0x428b6 */ tick(s,UINT32_C(0x428aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x428b6);return;} }
case UINT32_C(0x428ac): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x428ac),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x428af): { /* je 0x428b6 */ tick(s,UINT32_C(0x428af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x428b6);return;} }
case UINT32_C(0x428b1): { /* cmp eax, 0x1b */ tick(s,UINT32_C(0x428b1),3); uint32_t a=s->r[0],b=UINT32_C(0x1b),v=alu(s,2,a,b,32); }
case UINT32_C(0x428b4): { /* jne 0x428bb */ tick(s,UINT32_C(0x428b4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x428bb);return;} }
case UINT32_C(0x428b6): { /* mov al, 1 */ tick(s,UINT32_C(0x428b6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x428b8): { /* pop ebp */ tick(s,UINT32_C(0x428b8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x428b9): { /* pop edx */ tick(s,UINT32_C(0x428b9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x428ba): { /* ret  */ tick(s,UINT32_C(0x428ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x428bb): { /* cmp eax, 0x1f */ tick(s,UINT32_C(0x428bb),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x428be): { /* je 0x428c5 */ tick(s,UINT32_C(0x428be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x428c5);return;} }
case UINT32_C(0x428c0): { /* cmp eax, 0x21 */ tick(s,UINT32_C(0x428c0),3); uint32_t a=s->r[0],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x428c3): { /* jne 0x428d0 */ tick(s,UINT32_C(0x428c3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x428d0);return;} }
case UINT32_C(0x428c5): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x428c5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x428c8): { /* call 0x47e50 */ tick(s,UINT32_C(0x428c8),5); uint32_t target=UINT32_C(0x47e50);push(s,UINT32_C(0x428cd),32);s->ip=target;return; }
case UINT32_C(0x428cd): { /* pop ebp */ tick(s,UINT32_C(0x428cd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x428ce): { /* pop edx */ tick(s,UINT32_C(0x428ce),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x428cf): { /* ret  */ tick(s,UINT32_C(0x428cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x428d0): { /* xor al, al */ tick(s,UINT32_C(0x428d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x428d2): { /* pop ebp */ tick(s,UINT32_C(0x428d2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x428d3): { /* pop edx */ tick(s,UINT32_C(0x428d3),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x428d4): { /* ret  */ tick(s,UINT32_C(0x428d4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x428d8): { /* push ebp */ tick(s,UINT32_C(0x428d8),1); push(s,s->r[5],32); }
case UINT32_C(0x428d9): { /* mov ebp, esp */ tick(s,UINT32_C(0x428d9),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x428db): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x428db),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x428dd): { /* and eax, 0xff */ tick(s,UINT32_C(0x428dd),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x428e2): { /* cmp eax, 0x18 */ tick(s,UINT32_C(0x428e2),3); uint32_t a=s->r[0],b=UINT32_C(0x18),v=alu(s,2,a,b,32); }
case UINT32_C(0x428e5): { /* je 0x428f1 */ tick(s,UINT32_C(0x428e5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x428f1);return;} }
case UINT32_C(0x428e7): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x428e7),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x428ea): { /* je 0x428f1 */ tick(s,UINT32_C(0x428ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x428f1);return;} }
case UINT32_C(0x428ec): { /* cmp eax, 0x1f */ tick(s,UINT32_C(0x428ec),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x428ef): { /* jne 0x428f5 */ tick(s,UINT32_C(0x428ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x428f5);return;} }
case UINT32_C(0x428f1): { /* mov al, 1 */ tick(s,UINT32_C(0x428f1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x428f3): { /* pop ebp */ tick(s,UINT32_C(0x428f3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x428f4): { /* ret  */ tick(s,UINT32_C(0x428f4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x428f5): { /* xor al, al */ tick(s,UINT32_C(0x428f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x428f7): { /* pop ebp */ tick(s,UINT32_C(0x428f7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x428f8): { /* ret  */ tick(s,UINT32_C(0x428f8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x428fc): { /* push ebp */ tick(s,UINT32_C(0x428fc),1); push(s,s->r[5],32); }
case UINT32_C(0x428fd): { /* mov ebp, esp */ tick(s,UINT32_C(0x428fd),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x428ff): { /* test byte ptr [eax + 0x6a3b8], 8 */ tick(s,UINT32_C(0x428ff),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x42906): { /* jne 0x42917 */ tick(s,UINT32_C(0x42906),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42917);return;} }
case UINT32_C(0x42908): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x42908),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x4290b): { /* je 0x42917 */ tick(s,UINT32_C(0x4290b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42917);return;} }
case UINT32_C(0x4290d): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x4290d),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x42910): { /* je 0x42917 */ tick(s,UINT32_C(0x42910),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42917);return;} }
case UINT32_C(0x42912): { /* cmp eax, 0x22 */ tick(s,UINT32_C(0x42912),3); uint32_t a=s->r[0],b=UINT32_C(0x22),v=alu(s,2,a,b,32); }
case UINT32_C(0x42915): { /* jne 0x4291b */ tick(s,UINT32_C(0x42915),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4291b);return;} }
case UINT32_C(0x42917): { /* mov al, 1 */ tick(s,UINT32_C(0x42917),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42919): { /* pop ebp */ tick(s,UINT32_C(0x42919),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4291a): { /* ret  */ tick(s,UINT32_C(0x4291a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4291b): { /* xor al, al */ tick(s,UINT32_C(0x4291b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4291d): { /* pop ebp */ tick(s,UINT32_C(0x4291d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4291e): { /* ret  */ tick(s,UINT32_C(0x4291e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42920): { /* push ebx */ tick(s,UINT32_C(0x42920),1); push(s,s->r[3],32); }
case UINT32_C(0x42921): { /* push ecx */ tick(s,UINT32_C(0x42921),1); push(s,s->r[1],32); }
case UINT32_C(0x42922): { /* push edx */ tick(s,UINT32_C(0x42922),1); push(s,s->r[2],32); }
case UINT32_C(0x42923): { /* push esi */ tick(s,UINT32_C(0x42923),1); push(s,s->r[6],32); }
case UINT32_C(0x42924): { /* push ebp */ tick(s,UINT32_C(0x42924),1); push(s,s->r[5],32); }
case UINT32_C(0x42925): { /* mov ebp, esp */ tick(s,UINT32_C(0x42925),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42927): { /* mov edx, eax */ tick(s,UINT32_C(0x42927),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42929): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x42929),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x4292c): { /* call 0x4269c */ tick(s,UINT32_C(0x4292c),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x42931),32);s->ip=target;return; }
case UINT32_C(0x42931): { /* test al, al */ tick(s,UINT32_C(0x42931),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42933): { /* je 0x42979 */ tick(s,UINT32_C(0x42933),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42979);return;} }
case UINT32_C(0x42935): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x42935),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x42938): { /* call 0x4269c */ tick(s,UINT32_C(0x42938),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x4293d),32);s->ip=target;return; }
case UINT32_C(0x4293d): { /* test al, al */ tick(s,UINT32_C(0x4293d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4293f): { /* je 0x42979 */ tick(s,UINT32_C(0x4293f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42979);return;} }
case UINT32_C(0x42941): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x42941),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x42944): { /* xor ebx, ebx */ tick(s,UINT32_C(0x42944),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x42946): { /* mov bl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x42946),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42949): { /* push ebx */ tick(s,UINT32_C(0x42949),1); push(s,s->r[3],32); }
case UINT32_C(0x4294a): { /* mov ebx, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4294a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x4294d): { /* mov bl, byte ptr [ebx + 1] */ tick(s,UINT32_C(0x4294d),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42950): { /* and ebx, 0xff */ tick(s,UINT32_C(0x42950),6); uint32_t a=s->r[3],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[3]=(v); }
case UINT32_C(0x42956): { /* push ebx */ tick(s,UINT32_C(0x42956),1); push(s,s->r[3],32); }
case UINT32_C(0x42957): { /* call 0x42828 */ tick(s,UINT32_C(0x42957),5); uint32_t target=UINT32_C(0x42828);push(s,UINT32_C(0x4295c),32);s->ip=target;return; }
case UINT32_C(0x4295c): { /* mov ecx, eax */ tick(s,UINT32_C(0x4295c),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x4295e): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x4295e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x42961): { /* call 0x42828 */ tick(s,UINT32_C(0x42961),5); uint32_t target=UINT32_C(0x42828);push(s,UINT32_C(0x42966),32);s->ip=target;return; }
case UINT32_C(0x42966): { /* mov ebx, eax */ tick(s,UINT32_C(0x42966),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x42968): { /* xor eax, eax */ tick(s,UINT32_C(0x42968),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4296a): { /* movzx esi, byte ptr [edx + 1] */ tick(s,UINT32_C(0x4296a),4); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)); }
case UINT32_C(0x4296e): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x4296e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42970): { /* mov edx, esi */ tick(s,UINT32_C(0x42970),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x42972): { /* call 0x3c310 */ tick(s,UINT32_C(0x42972),5); uint32_t target=UINT32_C(0x3c310);push(s,UINT32_C(0x42977),32);s->ip=target;return; }
case UINT32_C(0x42977): { /* jmp 0x4297b */ tick(s,UINT32_C(0x42977),2); s->ip=UINT32_C(0x4297b);return; }
case UINT32_C(0x42979): { /* mov eax, edx */ tick(s,UINT32_C(0x42979),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x4297b): { /* pop ebp */ tick(s,UINT32_C(0x4297b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4297c): { /* pop esi */ tick(s,UINT32_C(0x4297c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4297d): { /* pop edx */ tick(s,UINT32_C(0x4297d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x4297e): { /* pop ecx */ tick(s,UINT32_C(0x4297e),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x4297f): { /* pop ebx */ tick(s,UINT32_C(0x4297f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42980): { /* ret  */ tick(s,UINT32_C(0x42980),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42984): { /* push ebx */ tick(s,UINT32_C(0x42984),1); push(s,s->r[3],32); }
case UINT32_C(0x42985): { /* push ecx */ tick(s,UINT32_C(0x42985),1); push(s,s->r[1],32); }
case UINT32_C(0x42986): { /* push edx */ tick(s,UINT32_C(0x42986),1); push(s,s->r[2],32); }
case UINT32_C(0x42987): { /* push esi */ tick(s,UINT32_C(0x42987),1); push(s,s->r[6],32); }
case UINT32_C(0x42988): { /* push edi */ tick(s,UINT32_C(0x42988),1); push(s,s->r[7],32); }
case UINT32_C(0x42989): { /* push ebp */ tick(s,UINT32_C(0x42989),1); push(s,s->r[5],32); }
case UINT32_C(0x4298a): { /* mov ebp, esp */ tick(s,UINT32_C(0x4298a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x4298c): { /* xor cl, cl */ tick(s,UINT32_C(0x4298c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4298e): { /* xor edx, edx */ tick(s,UINT32_C(0x4298e),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42990): { /* jmp 0x429a0 */ tick(s,UINT32_C(0x42990),2); s->ip=UINT32_C(0x429a0);return; }
case UINT32_C(0x42992): { /* cmp eax, dword ptr [edx*4 + 0x707ac] */ tick(s,UINT32_C(0x42992),7); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x707ac) + (s->r[2] * 4u))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x42999): { /* jne 0x4299f */ tick(s,UINT32_C(0x42999),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4299f);return;} }
case UINT32_C(0x4299b): { /* mov cl, 1 */ tick(s,UINT32_C(0x4299b),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4299d): { /* jmp 0x429b4 */ tick(s,UINT32_C(0x4299d),2); s->ip=UINT32_C(0x429b4);return; }
case UINT32_C(0x4299f): { /* inc edx */ tick(s,UINT32_C(0x4299f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x429a0): { /* mov ebx, dword ptr [0x70c32] */ tick(s,UINT32_C(0x429a0),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70c32))),32)); }
case UINT32_C(0x429a6): { /* mov esi, 0x50 */ tick(s,UINT32_C(0x429a6),5); s->r[6]=(UINT32_C(0x50)); }
case UINT32_C(0x429ab): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x429ab),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x429ae): { /* sub esi, ebx */ tick(s,UINT32_C(0x429ae),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x429b0): { /* cmp edx, esi */ tick(s,UINT32_C(0x429b0),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x429b2): { /* jl 0x42992 */ tick(s,UINT32_C(0x429b2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x42992);return;} }
case UINT32_C(0x429b4): { /* test cl, cl */ tick(s,UINT32_C(0x429b4),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x429b6): { /* je 0x429fa */ tick(s,UINT32_C(0x429b6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x429fa);return;} }
case UINT32_C(0x429b8): { /* cmp edx, dword ptr [0x70ae0] */ tick(s,UINT32_C(0x429b8),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x70ae0))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x429be): { /* jg 0x429d7 */ tick(s,UINT32_C(0x429be),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x429d7);return;} }
case UINT32_C(0x429c0): { /* cmp byte ptr [0x6a552], 0 */ tick(s,UINT32_C(0x429c0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a552))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x429c7): { /* je 0x429d7 */ tick(s,UINT32_C(0x429c7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x429d7);return;} }
case UINT32_C(0x429c9): { /* push 0x65d9c */ tick(s,UINT32_C(0x429c9),5); push(s,UINT32_C(0x65d9c),32); }
case UINT32_C(0x429ce): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x429ce),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x429d4): { /* push esi */ tick(s,UINT32_C(0x429d4),1); push(s,s->r[6],32); }
case UINT32_C(0x429d5): { /* jmp 0x429e3 */ tick(s,UINT32_C(0x429d5),2); s->ip=UINT32_C(0x429e3);return; }
case UINT32_C(0x429d7): { /* push 0x65da4 */ tick(s,UINT32_C(0x429d7),5); push(s,UINT32_C(0x65da4),32); }
case UINT32_C(0x429dc): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x429dc),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x429e2): { /* push edi */ tick(s,UINT32_C(0x429e2),1); push(s,s->r[7],32); }
case UINT32_C(0x429e3): { /* call 0x53ae0 */ tick(s,UINT32_C(0x429e3),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x429e8),32);s->ip=target;return; }
case UINT32_C(0x429e8): { /* add esp, 8 */ tick(s,UINT32_C(0x429e8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x429eb): { /* inc edx */ tick(s,UINT32_C(0x429eb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x429ec): { /* push edx */ tick(s,UINT32_C(0x429ec),1); push(s,s->r[2],32); }
case UINT32_C(0x429ed): { /* push 0x65dac */ tick(s,UINT32_C(0x429ed),5); push(s,UINT32_C(0x65dac),32); }
case UINT32_C(0x429f2): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x429f2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x429f7): { /* push eax */ tick(s,UINT32_C(0x429f7),1); push(s,s->r[0],32); }
case UINT32_C(0x429f8): { /* jmp 0x42a1f */ tick(s,UINT32_C(0x429f8),2); s->ip=UINT32_C(0x42a1f);return; }
case UINT32_C(0x429fa): { /* xor ebx, ebx */ tick(s,UINT32_C(0x429fa),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x429fc): { /* mov edx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x429fc),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x42a02): { /* mov bl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x42a02),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42a05): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x42a05),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42a08): { /* and eax, 0xffff */ tick(s,UINT32_C(0x42a08),5); uint32_t a=s->r[0],b=UINT32_C(0xffff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42a0d): { /* mov edx, dword ptr [edx + ebx*4] */ tick(s,UINT32_C(0x42a0d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x42a10): { /* add eax, edx */ tick(s,UINT32_C(0x42a10),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42a12): { /* push eax */ tick(s,UINT32_C(0x42a12),1); push(s,s->r[0],32); }
case UINT32_C(0x42a13): { /* push 0x65db4 */ tick(s,UINT32_C(0x42a13),5); push(s,UINT32_C(0x65db4),32); }
case UINT32_C(0x42a18): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x42a18),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x42a1e): { /* push edx */ tick(s,UINT32_C(0x42a1e),1); push(s,s->r[2],32); }
case UINT32_C(0x42a1f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x42a1f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x42a24),32);s->ip=target;return; }
case UINT32_C(0x42a24): { /* add esp, 0xc */ tick(s,UINT32_C(0x42a24),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42a27): { /* pop ebp */ tick(s,UINT32_C(0x42a27),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42a28): { /* pop edi */ tick(s,UINT32_C(0x42a28),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x42a29): { /* pop esi */ tick(s,UINT32_C(0x42a29),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42a2a): { /* pop edx */ tick(s,UINT32_C(0x42a2a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42a2b): { /* pop ecx */ tick(s,UINT32_C(0x42a2b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42a2c): { /* pop ebx */ tick(s,UINT32_C(0x42a2c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42a2d): { /* ret  */ tick(s,UINT32_C(0x42a2d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42a30): { /* push ebx */ tick(s,UINT32_C(0x42a30),1); push(s,s->r[3],32); }
case UINT32_C(0x42a31): { /* push edx */ tick(s,UINT32_C(0x42a31),1); push(s,s->r[2],32); }
case UINT32_C(0x42a32): { /* push esi */ tick(s,UINT32_C(0x42a32),1); push(s,s->r[6],32); }
case UINT32_C(0x42a33): { /* push ebp */ tick(s,UINT32_C(0x42a33),1); push(s,s->r[5],32); }
case UINT32_C(0x42a34): { /* mov ebp, esp */ tick(s,UINT32_C(0x42a34),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42a36): { /* mov bl, al */ tick(s,UINT32_C(0x42a36),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42a38): { /* mov eax, dword ptr [0x70c32] */ tick(s,UINT32_C(0x42a38),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c32))),32)); }
case UINT32_C(0x42a3d): { /* mov edx, 0x50 */ tick(s,UINT32_C(0x42a3d),5); s->r[2]=(UINT32_C(0x50)); }
case UINT32_C(0x42a42): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x42a42),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x42a45): { /* sub edx, eax */ tick(s,UINT32_C(0x42a45),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42a47): { /* mov eax, edx */ tick(s,UINT32_C(0x42a47),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42a49): { /* mov edx, dword ptr [0x70b18] */ tick(s,UINT32_C(0x42a49),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b18))),32)); }
case UINT32_C(0x42a4f): { /* cmp eax, edx */ tick(s,UINT32_C(0x42a4f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x42a51): { /* jg 0x42a5a */ tick(s,UINT32_C(0x42a51),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x42a5a);return;} }
case UINT32_C(0x42a53): { /* xor eax, eax */ tick(s,UINT32_C(0x42a53),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42a55): { /* pop ebp */ tick(s,UINT32_C(0x42a55),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42a56): { /* pop esi */ tick(s,UINT32_C(0x42a56),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42a57): { /* pop edx */ tick(s,UINT32_C(0x42a57),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42a58): { /* pop ebx */ tick(s,UINT32_C(0x42a58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42a59): { /* ret  */ tick(s,UINT32_C(0x42a59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42a5a): { /* cmp dword ptr [0x70bf4], 0x100 */ tick(s,UINT32_C(0x42a5a),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32),b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x42a64): { /* jne 0x42a6d */ tick(s,UINT32_C(0x42a64),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42a6d);return;} }
case UINT32_C(0x42a66): { /* xor eax, eax */ tick(s,UINT32_C(0x42a66),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42a68): { /* pop ebp */ tick(s,UINT32_C(0x42a68),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42a69): { /* pop esi */ tick(s,UINT32_C(0x42a69),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42a6a): { /* pop edx */ tick(s,UINT32_C(0x42a6a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42a6b): { /* pop ebx */ tick(s,UINT32_C(0x42a6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42a6c): { /* ret  */ tick(s,UINT32_C(0x42a6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42a6d): { /* lea esi, [edx + 1] */ tick(s,UINT32_C(0x42a6d),3); s->r[6]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x42a70): { /* mov dword ptr [0x70b18], esi */ tick(s,UINT32_C(0x42a70),6); wr(s,(sb(s,3)+(UINT32_C(0x70b18))),s->r[6],32); }
case UINT32_C(0x42a76): { /* call 0x1a638 */ tick(s,UINT32_C(0x42a76),5); uint32_t target=UINT32_C(0x1a638);push(s,UINT32_C(0x42a7b),32);s->ip=target;return; }
case UINT32_C(0x42a7b): { /* mov edx, eax */ tick(s,UINT32_C(0x42a7b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42a7d): { /* test eax, eax */ tick(s,UINT32_C(0x42a7d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42a7f): { /* je 0x42a91 */ tick(s,UINT32_C(0x42a7f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42a91);return;} }
case UINT32_C(0x42a81): { /* mov byte ptr [eax + 3], bl */ tick(s,UINT32_C(0x42a81),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42a84): { /* mov ebx, dword ptr [0x70b18] */ tick(s,UINT32_C(0x42a84),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b18))),32)); }
case UINT32_C(0x42a8a): { /* mov dword ptr [ebx*4 + 0x707ac], eax */ tick(s,UINT32_C(0x42a8a),7); wr(s,(sb(s,3)+(UINT32_C(0x707ac) + (s->r[3] * 4u))),s->r[0],32); }
case UINT32_C(0x42a91): { /* pop ebp */ tick(s,UINT32_C(0x42a91),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42a92): { /* pop esi */ tick(s,UINT32_C(0x42a92),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42a93): { /* pop edx */ tick(s,UINT32_C(0x42a93),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42a94): { /* pop ebx */ tick(s,UINT32_C(0x42a94),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42a95): { /* ret  */ tick(s,UINT32_C(0x42a95),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42a98): { /* push ebx */ tick(s,UINT32_C(0x42a98),1); push(s,s->r[3],32); }
case UINT32_C(0x42a99): { /* push esi */ tick(s,UINT32_C(0x42a99),1); push(s,s->r[6],32); }
case UINT32_C(0x42a9a): { /* push ebp */ tick(s,UINT32_C(0x42a9a),1); push(s,s->r[5],32); }
case UINT32_C(0x42a9b): { /* mov ebp, esp */ tick(s,UINT32_C(0x42a9b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42a9d): { /* mov bl, al */ tick(s,UINT32_C(0x42a9d),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42a9f): { /* mov eax, dword ptr [0x70c32] */ tick(s,UINT32_C(0x42a9f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70c32))),32)); }
case UINT32_C(0x42aa4): { /* mov edx, 0x50 */ tick(s,UINT32_C(0x42aa4),5); s->r[2]=(UINT32_C(0x50)); }
case UINT32_C(0x42aa9): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x42aa9),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x42aac): { /* sub edx, eax */ tick(s,UINT32_C(0x42aac),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42aae): { /* mov eax, edx */ tick(s,UINT32_C(0x42aae),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42ab0): { /* mov edx, dword ptr [0x70b18] */ tick(s,UINT32_C(0x42ab0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70b18))),32)); }
case UINT32_C(0x42ab6): { /* cmp eax, edx */ tick(s,UINT32_C(0x42ab6),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x42ab8): { /* jg 0x42ac0 */ tick(s,UINT32_C(0x42ab8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x42ac0);return;} }
case UINT32_C(0x42aba): { /* xor eax, eax */ tick(s,UINT32_C(0x42aba),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42abc): { /* pop ebp */ tick(s,UINT32_C(0x42abc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42abd): { /* pop esi */ tick(s,UINT32_C(0x42abd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42abe): { /* pop ebx */ tick(s,UINT32_C(0x42abe),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42abf): { /* ret  */ tick(s,UINT32_C(0x42abf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42ac0): { /* cmp dword ptr [0x70bf4], 0x100 */ tick(s,UINT32_C(0x42ac0),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70bf4))),32),b=UINT32_C(0x100),v=alu(s,2,a,b,32); }
case UINT32_C(0x42aca): { /* jne 0x42ad2 */ tick(s,UINT32_C(0x42aca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42ad2);return;} }
case UINT32_C(0x42acc): { /* xor eax, eax */ tick(s,UINT32_C(0x42acc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42ace): { /* pop ebp */ tick(s,UINT32_C(0x42ace),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42acf): { /* pop esi */ tick(s,UINT32_C(0x42acf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42ad0): { /* pop ebx */ tick(s,UINT32_C(0x42ad0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42ad1): { /* ret  */ tick(s,UINT32_C(0x42ad1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42ad2): { /* lea esi, [edx + 1] */ tick(s,UINT32_C(0x42ad2),3); s->r[6]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x42ad5): { /* mov dword ptr [0x70b18], esi */ tick(s,UINT32_C(0x42ad5),6); wr(s,(sb(s,3)+(UINT32_C(0x70b18))),s->r[6],32); }
case UINT32_C(0x42adb): { /* call 0x1a638 */ tick(s,UINT32_C(0x42adb),5); uint32_t target=UINT32_C(0x1a638);push(s,UINT32_C(0x42ae0),32);s->ip=target;return; }
case UINT32_C(0x42ae0): { /* mov edx, eax */ tick(s,UINT32_C(0x42ae0),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42ae2): { /* test eax, eax */ tick(s,UINT32_C(0x42ae2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42ae4): { /* je 0x42af6 */ tick(s,UINT32_C(0x42ae4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42af6);return;} }
case UINT32_C(0x42ae6): { /* mov byte ptr [eax + 3], bl */ tick(s,UINT32_C(0x42ae6),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42ae9): { /* mov ebx, dword ptr [0x70b18] */ tick(s,UINT32_C(0x42ae9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x70b18))),32)); }
case UINT32_C(0x42aef): { /* mov dword ptr [ebx*4 + 0x707ac], eax */ tick(s,UINT32_C(0x42aef),7); wr(s,(sb(s,3)+(UINT32_C(0x707ac) + (s->r[3] * 4u))),s->r[0],32); }
case UINT32_C(0x42af6): { /* pop ebp */ tick(s,UINT32_C(0x42af6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42af7): { /* pop esi */ tick(s,UINT32_C(0x42af7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42af8): { /* pop ebx */ tick(s,UINT32_C(0x42af8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42af9): { /* ret  */ tick(s,UINT32_C(0x42af9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42afc): { /* push ebx */ tick(s,UINT32_C(0x42afc),1); push(s,s->r[3],32); }
case UINT32_C(0x42afd): { /* push edx */ tick(s,UINT32_C(0x42afd),1); push(s,s->r[2],32); }
case UINT32_C(0x42afe): { /* push ebp */ tick(s,UINT32_C(0x42afe),1); push(s,s->r[5],32); }
case UINT32_C(0x42aff): { /* mov ebp, esp */ tick(s,UINT32_C(0x42aff),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42b01): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x42b01),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b03): { /* mov edx, eax */ tick(s,UINT32_C(0x42b03),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42b05): { /* cmp bl, 3 */ tick(s,UINT32_C(0x42b05),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x42b08): { /* jne 0x42b1c */ tick(s,UINT32_C(0x42b08),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42b1c);return;} }
case UINT32_C(0x42b0a): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x42b0a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x42b0d): { /* mov al, byte ptr [eax + 1] */ tick(s,UINT32_C(0x42b0d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b10): { /* and eax, 0xff */ tick(s,UINT32_C(0x42b10),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42b15): { /* call 0x182e0 */ tick(s,UINT32_C(0x42b15),5); uint32_t target=UINT32_C(0x182e0);push(s,UINT32_C(0x42b1a),32);s->ip=target;return; }
case UINT32_C(0x42b1a): { /* mov edx, eax */ tick(s,UINT32_C(0x42b1a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42b1c): { /* mov eax, edx */ tick(s,UINT32_C(0x42b1c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42b1e): { /* pop ebp */ tick(s,UINT32_C(0x42b1e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42b1f): { /* pop edx */ tick(s,UINT32_C(0x42b1f),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42b20): { /* pop ebx */ tick(s,UINT32_C(0x42b20),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42b21): { /* ret  */ tick(s,UINT32_C(0x42b21),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42b24): { /* push ebx */ tick(s,UINT32_C(0x42b24),1); push(s,s->r[3],32); }
case UINT32_C(0x42b25): { /* push edx */ tick(s,UINT32_C(0x42b25),1); push(s,s->r[2],32); }
case UINT32_C(0x42b26): { /* push ebp */ tick(s,UINT32_C(0x42b26),1); push(s,s->r[5],32); }
case UINT32_C(0x42b27): { /* mov ebp, esp */ tick(s,UINT32_C(0x42b27),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42b29): { /* call 0x42554 */ tick(s,UINT32_C(0x42b29),5); uint32_t target=UINT32_C(0x42554);push(s,UINT32_C(0x42b2e),32);s->ip=target;return; }
case UINT32_C(0x42b2e): { /* mov bl, byte ptr [eax] */ tick(s,UINT32_C(0x42b2e),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b30): { /* mov edx, eax */ tick(s,UINT32_C(0x42b30),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42b32): { /* cmp bl, 3 */ tick(s,UINT32_C(0x42b32),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x42b35): { /* je 0x42b3c */ tick(s,UINT32_C(0x42b35),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42b3c);return;} }
case UINT32_C(0x42b37): { /* cmp bl, 4 */ tick(s,UINT32_C(0x42b37),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x42b3a): { /* jne 0x42b47 */ tick(s,UINT32_C(0x42b3a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42b47);return;} }
case UINT32_C(0x42b3c): { /* test byte ptr [eax + 4], 1 */ tick(s,UINT32_C(0x42b3c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x42b40): { /* sete al */ tick(s,UINT32_C(0x42b40),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b43): { /* pop ebp */ tick(s,UINT32_C(0x42b43),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42b44): { /* pop edx */ tick(s,UINT32_C(0x42b44),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42b45): { /* pop ebx */ tick(s,UINT32_C(0x42b45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42b46): { /* ret  */ tick(s,UINT32_C(0x42b46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42b47): { /* xor al, al */ tick(s,UINT32_C(0x42b47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b49): { /* pop ebp */ tick(s,UINT32_C(0x42b49),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42b4a): { /* pop edx */ tick(s,UINT32_C(0x42b4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42b4b): { /* pop ebx */ tick(s,UINT32_C(0x42b4b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42b4c): { /* ret  */ tick(s,UINT32_C(0x42b4c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42b50): { /* push ebp */ tick(s,UINT32_C(0x42b50),1); push(s,s->r[5],32); }
case UINT32_C(0x42b51): { /* mov ebp, esp */ tick(s,UINT32_C(0x42b51),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42b53): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x42b53),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42b56): { /* sete al */ tick(s,UINT32_C(0x42b56),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b59): { /* pop ebp */ tick(s,UINT32_C(0x42b59),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42b5a): { /* ret  */ tick(s,UINT32_C(0x42b5a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42b5c): { /* push edx */ tick(s,UINT32_C(0x42b5c),1); push(s,s->r[2],32); }
case UINT32_C(0x42b5d): { /* push ebp */ tick(s,UINT32_C(0x42b5d),1); push(s,s->r[5],32); }
case UINT32_C(0x42b5e): { /* mov ebp, esp */ tick(s,UINT32_C(0x42b5e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42b60): { /* mov edx, eax */ tick(s,UINT32_C(0x42b60),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42b62): { /* xor eax, eax */ tick(s,UINT32_C(0x42b62),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42b64): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x42b64),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b66): { /* cmp eax, 0xc */ tick(s,UINT32_C(0x42b66),3); uint32_t a=s->r[0],b=UINT32_C(0xc),v=alu(s,2,a,b,32); }
case UINT32_C(0x42b69): { /* jne 0x42b8a */ tick(s,UINT32_C(0x42b69),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42b8a);return;} }
case UINT32_C(0x42b6b): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x42b6b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x42b6e): { /* cmp byte ptr [eax], 2 */ tick(s,UINT32_C(0x42b6e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x42b71): { /* jne 0x42b79 */ tick(s,UINT32_C(0x42b71),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42b79);return;} }
case UINT32_C(0x42b73): { /* cmp byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x42b73),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),8),b=UINT32_C(0x19),v=alu(s,2,a,b,8); }
case UINT32_C(0x42b77): { /* je 0x42b80 */ tick(s,UINT32_C(0x42b77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42b80);return;} }
case UINT32_C(0x42b79): { /* mov eax, 1 */ tick(s,UINT32_C(0x42b79),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x42b7e): { /* jmp 0x42b82 */ tick(s,UINT32_C(0x42b7e),2); s->ip=UINT32_C(0x42b82);return; }
case UINT32_C(0x42b80): { /* xor eax, eax */ tick(s,UINT32_C(0x42b80),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42b82): { /* test eax, eax */ tick(s,UINT32_C(0x42b82),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42b84): { /* setne al */ tick(s,UINT32_C(0x42b84),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b87): { /* pop ebp */ tick(s,UINT32_C(0x42b87),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42b88): { /* pop edx */ tick(s,UINT32_C(0x42b88),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42b89): { /* ret  */ tick(s,UINT32_C(0x42b89),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42b8a): { /* cmp eax, 0x1e */ tick(s,UINT32_C(0x42b8a),3); uint32_t a=s->r[0],b=UINT32_C(0x1e),v=alu(s,2,a,b,32); }
case UINT32_C(0x42b8d): { /* je 0x42b94 */ tick(s,UINT32_C(0x42b8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42b94);return;} }
case UINT32_C(0x42b8f): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x42b8f),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x42b92): { /* jne 0x42bb1 */ tick(s,UINT32_C(0x42b92),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42bb1);return;} }
case UINT32_C(0x42b94): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x42b94),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x42b97): { /* call 0x42b5c */ tick(s,UINT32_C(0x42b97),5); uint32_t target=UINT32_C(0x42b5c);push(s,UINT32_C(0x42b9c),32);s->ip=target;return; }
case UINT32_C(0x42b9c): { /* test al, al */ tick(s,UINT32_C(0x42b9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42b9e): { /* je 0x42bb1 */ tick(s,UINT32_C(0x42b9e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42bb1);return;} }
case UINT32_C(0x42ba0): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x42ba0),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x42ba3): { /* call 0x426bc */ tick(s,UINT32_C(0x42ba3),5); uint32_t target=UINT32_C(0x426bc);push(s,UINT32_C(0x42ba8),32);s->ip=target;return; }
case UINT32_C(0x42ba8): { /* test al, al */ tick(s,UINT32_C(0x42ba8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42baa): { /* je 0x42bb1 */ tick(s,UINT32_C(0x42baa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42bb1);return;} }
case UINT32_C(0x42bac): { /* mov al, 1 */ tick(s,UINT32_C(0x42bac),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bae): { /* pop ebp */ tick(s,UINT32_C(0x42bae),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42baf): { /* pop edx */ tick(s,UINT32_C(0x42baf),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42bb0): { /* ret  */ tick(s,UINT32_C(0x42bb0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42bb1): { /* xor al, al */ tick(s,UINT32_C(0x42bb1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bb3): { /* pop ebp */ tick(s,UINT32_C(0x42bb3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42bb4): { /* pop edx */ tick(s,UINT32_C(0x42bb4),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42bb5): { /* ret  */ tick(s,UINT32_C(0x42bb5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42bb8): { /* push ebx */ tick(s,UINT32_C(0x42bb8),1); push(s,s->r[3],32); }
case UINT32_C(0x42bb9): { /* push ebp */ tick(s,UINT32_C(0x42bb9),1); push(s,s->r[5],32); }
case UINT32_C(0x42bba): { /* mov ebp, esp */ tick(s,UINT32_C(0x42bba),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42bbc): { /* mov ebx, edx */ tick(s,UINT32_C(0x42bbc),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x42bbe): { /* xor edx, edx */ tick(s,UINT32_C(0x42bbe),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42bc0): { /* mov dl, al */ tick(s,UINT32_C(0x42bc0),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bc2): { /* mov eax, 2 */ tick(s,UINT32_C(0x42bc2),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x42bc7): { /* call 0x181dc */ tick(s,UINT32_C(0x42bc7),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42bcc),32);s->ip=target;return; }
case UINT32_C(0x42bcc): { /* mov byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x42bcc),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x19),8); }
case UINT32_C(0x42bd0): { /* mov byte ptr [eax + 4], 0 */ tick(s,UINT32_C(0x42bd0),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x42bd4): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x42bd4),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x42bdb): { /* mov byte ptr [eax + 0x11], 0 */ tick(s,UINT32_C(0x42bdb),4); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x42bdf): { /* mov byte ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x42bdf),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x42be3): { /* mov dword ptr [eax + 0xc], ebx */ tick(s,UINT32_C(0x42be3),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[3],32); }
case UINT32_C(0x42be6): { /* mov edx, eax */ tick(s,UINT32_C(0x42be6),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42be8): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x42be8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x42beb): { /* call 0x5094c */ tick(s,UINT32_C(0x42beb),5); uint32_t target=UINT32_C(0x5094c);push(s,UINT32_C(0x42bf0),32);s->ip=target;return; }
case UINT32_C(0x42bf0): { /* mov word ptr [edx + 0x12], ax */ tick(s,UINT32_C(0x42bf0),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42bf4): { /* mov eax, edx */ tick(s,UINT32_C(0x42bf4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42bf6): { /* pop ebp */ tick(s,UINT32_C(0x42bf6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42bf7): { /* pop ebx */ tick(s,UINT32_C(0x42bf7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42bf8): { /* ret  */ tick(s,UINT32_C(0x42bf8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42bfc): { /* push ecx */ tick(s,UINT32_C(0x42bfc),1); push(s,s->r[1],32); }
case UINT32_C(0x42bfd): { /* push ebp */ tick(s,UINT32_C(0x42bfd),1); push(s,s->r[5],32); }
case UINT32_C(0x42bfe): { /* mov ebp, esp */ tick(s,UINT32_C(0x42bfe),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42c00): { /* mov ecx, edx */ tick(s,UINT32_C(0x42c00),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x42c02): { /* xor edx, edx */ tick(s,UINT32_C(0x42c02),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42c04): { /* mov dl, al */ tick(s,UINT32_C(0x42c04),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c06): { /* mov eax, 2 */ tick(s,UINT32_C(0x42c06),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x42c0b): { /* call 0x181dc */ tick(s,UINT32_C(0x42c0b),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42c10),32);s->ip=target;return; }
case UINT32_C(0x42c10): { /* mov byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x42c10),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x19),8); }
case UINT32_C(0x42c14): { /* mov byte ptr [eax + 4], 0 */ tick(s,UINT32_C(0x42c14),4); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x42c18): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x42c18),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x42c1f): { /* mov byte ptr [eax + 0x11], 0 */ tick(s,UINT32_C(0x42c1f),4); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x42c23): { /* mov byte ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x42c23),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x42c27): { /* mov dword ptr [eax + 0xc], ecx */ tick(s,UINT32_C(0x42c27),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[1],32); }
case UINT32_C(0x42c2a): { /* mov edx, eax */ tick(s,UINT32_C(0x42c2a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42c2c): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x42c2c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x42c2f): { /* call 0x5094c */ tick(s,UINT32_C(0x42c2f),5); uint32_t target=UINT32_C(0x5094c);push(s,UINT32_C(0x42c34),32);s->ip=target;return; }
case UINT32_C(0x42c34): { /* mov word ptr [edx + 0x12], ax */ tick(s,UINT32_C(0x42c34),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42c38): { /* mov eax, edx */ tick(s,UINT32_C(0x42c38),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42c3a): { /* pop ebp */ tick(s,UINT32_C(0x42c3a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42c3b): { /* pop ecx */ tick(s,UINT32_C(0x42c3b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42c3c): { /* ret  */ tick(s,UINT32_C(0x42c3c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42c40): { /* push ebx */ tick(s,UINT32_C(0x42c40),1); push(s,s->r[3],32); }
case UINT32_C(0x42c41): { /* push edx */ tick(s,UINT32_C(0x42c41),1); push(s,s->r[2],32); }
case UINT32_C(0x42c42): { /* push ebp */ tick(s,UINT32_C(0x42c42),1); push(s,s->r[5],32); }
case UINT32_C(0x42c43): { /* mov ebp, esp */ tick(s,UINT32_C(0x42c43),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42c45): { /* mov ebx, eax */ tick(s,UINT32_C(0x42c45),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x42c47): { /* xor edx, edx */ tick(s,UINT32_C(0x42c47),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42c49): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x42c49),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c4c): { /* mov eax, 2 */ tick(s,UINT32_C(0x42c4c),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x42c51): { /* call 0x181dc */ tick(s,UINT32_C(0x42c51),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42c56),32);s->ip=target;return; }
case UINT32_C(0x42c56): { /* mov dl, byte ptr [ebx + 3] */ tick(s,UINT32_C(0x42c56),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c59): { /* mov byte ptr [eax + 3], dl */ tick(s,UINT32_C(0x42c59),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42c5c): { /* mov dl, byte ptr [ebx + 4] */ tick(s,UINT32_C(0x42c5c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c5f): { /* mov byte ptr [eax + 4], dl */ tick(s,UINT32_C(0x42c5f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42c62): { /* mov edx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x42c62),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x42c65): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x42c65),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x42c68): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x42c68),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x42c6b): { /* mov dword ptr [eax + 0xc], edx */ tick(s,UINT32_C(0x42c6b),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[2],32); }
case UINT32_C(0x42c6e): { /* mov dl, byte ptr [ebx + 2] */ tick(s,UINT32_C(0x42c6e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c71): { /* mov byte ptr [eax + 2], dl */ tick(s,UINT32_C(0x42c71),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42c74): { /* mov dl, byte ptr [ebx + 0x11] */ tick(s,UINT32_C(0x42c74),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x11) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c77): { /* mov byte ptr [eax + 0x11], dl */ tick(s,UINT32_C(0x42c77),3); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42c7a): { /* mov dl, byte ptr [ebx + 0x10] */ tick(s,UINT32_C(0x42c7a),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c7d): { /* mov byte ptr [eax + 0x10], dl */ tick(s,UINT32_C(0x42c7d),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42c80): { /* mov dx, word ptr [ebx + 0x12] */ tick(s,UINT32_C(0x42c80),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x42c84): { /* mov word ptr [eax + 0x12], dx */ tick(s,UINT32_C(0x42c84),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42c88): { /* pop ebp */ tick(s,UINT32_C(0x42c88),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42c89): { /* pop edx */ tick(s,UINT32_C(0x42c89),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42c8a): { /* pop ebx */ tick(s,UINT32_C(0x42c8a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42c8b): { /* ret  */ tick(s,UINT32_C(0x42c8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42c8c): { /* push ecx */ tick(s,UINT32_C(0x42c8c),1); push(s,s->r[1],32); }
case UINT32_C(0x42c8d): { /* push ebp */ tick(s,UINT32_C(0x42c8d),1); push(s,s->r[5],32); }
case UINT32_C(0x42c8e): { /* mov ebp, esp */ tick(s,UINT32_C(0x42c8e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42c90): { /* mov ecx, edx */ tick(s,UINT32_C(0x42c90),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x42c92): { /* xor edx, edx */ tick(s,UINT32_C(0x42c92),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42c94): { /* mov dl, al */ tick(s,UINT32_C(0x42c94),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c96): { /* mov eax, 2 */ tick(s,UINT32_C(0x42c96),5); s->r[0]=(UINT32_C(0x2)); }
case UINT32_C(0x42c9b): { /* call 0x181dc */ tick(s,UINT32_C(0x42c9b),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42ca0),32);s->ip=target;return; }
case UINT32_C(0x42ca0): { /* mov byte ptr [eax + 3], 0x19 */ tick(s,UINT32_C(0x42ca0),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x19),8); }
case UINT32_C(0x42ca4): { /* mov dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x42ca4),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x42cab): { /* mov byte ptr [eax + 0x11], 0 */ tick(s,UINT32_C(0x42cab),4); wr(s,(sb(s,3)+(UINT32_C(0x11) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x42caf): { /* mov byte ptr [eax + 0x10], 0 */ tick(s,UINT32_C(0x42caf),4); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x42cb3): { /* mov byte ptr [eax + 4], bl */ tick(s,UINT32_C(0x42cb3),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42cb6): { /* mov dword ptr [eax + 0xc], ecx */ tick(s,UINT32_C(0x42cb6),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),s->r[1],32); }
case UINT32_C(0x42cb9): { /* mov edx, eax */ tick(s,UINT32_C(0x42cb9),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42cbb): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x42cbb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x42cbe): { /* call 0x5094c */ tick(s,UINT32_C(0x42cbe),5); uint32_t target=UINT32_C(0x5094c);push(s,UINT32_C(0x42cc3),32);s->ip=target;return; }
case UINT32_C(0x42cc3): { /* mov word ptr [edx + 0x12], ax */ tick(s,UINT32_C(0x42cc3),4); wr(s,(sb(s,3)+(UINT32_C(0x12) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42cc7): { /* mov ah, byte ptr [ecx + 8] */ tick(s,UINT32_C(0x42cc7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x42cca): { /* mov word ptr [ecx + 0xe], bx */ tick(s,UINT32_C(0x42cca),4); wr(s,(sb(s,3)+(UINT32_C(0xe) + s->r[1])),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x42cce): { /* or ah, 1 */ tick(s,UINT32_C(0x42cce),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x42cd1): { /* mov byte ptr [ecx + 8], ah */ tick(s,UINT32_C(0x42cd1),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x42cd4): { /* mov eax, edx */ tick(s,UINT32_C(0x42cd4),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42cd6): { /* pop ebp */ tick(s,UINT32_C(0x42cd6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42cd7): { /* pop ecx */ tick(s,UINT32_C(0x42cd7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42cd8): { /* ret  */ tick(s,UINT32_C(0x42cd8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42cdc): { /* push ebx */ tick(s,UINT32_C(0x42cdc),1); push(s,s->r[3],32); }
case UINT32_C(0x42cdd): { /* push ebp */ tick(s,UINT32_C(0x42cdd),1); push(s,s->r[5],32); }
case UINT32_C(0x42cde): { /* mov ebp, esp */ tick(s,UINT32_C(0x42cde),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42ce0): { /* mov ebx, eax */ tick(s,UINT32_C(0x42ce0),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x42ce2): { /* mov eax, 8 */ tick(s,UINT32_C(0x42ce2),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x42ce7): { /* call 0x17f98 */ tick(s,UINT32_C(0x42ce7),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x42cec),32);s->ip=target;return; }
case UINT32_C(0x42cec): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x42cec),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x42cef): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x42cef),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x42cf1): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x42cf1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x42cf3): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x42cf3),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x42cf5): { /* pop ebp */ tick(s,UINT32_C(0x42cf5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42cf6): { /* pop ebx */ tick(s,UINT32_C(0x42cf6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42cf7): { /* ret  */ tick(s,UINT32_C(0x42cf7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42cf8): { /* push ebx */ tick(s,UINT32_C(0x42cf8),1); push(s,s->r[3],32); }
case UINT32_C(0x42cf9): { /* push ecx */ tick(s,UINT32_C(0x42cf9),1); push(s,s->r[1],32); }
case UINT32_C(0x42cfa): { /* push ebp */ tick(s,UINT32_C(0x42cfa),1); push(s,s->r[5],32); }
case UINT32_C(0x42cfb): { /* mov ebp, esp */ tick(s,UINT32_C(0x42cfb),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42cfd): { /* mov ebx, eax */ tick(s,UINT32_C(0x42cfd),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x42cff): { /* mov eax, 8 */ tick(s,UINT32_C(0x42cff),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x42d04): { /* call 0x17f98 */ tick(s,UINT32_C(0x42d04),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x42d09),32);s->ip=target;return; }
case UINT32_C(0x42d09): { /* mov ecx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x42d09),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x42d0c): { /* mov dword ptr [eax + 4], ecx */ tick(s,UINT32_C(0x42d0c),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[1],32); }
case UINT32_C(0x42d0f): { /* mov ecx, dword ptr [ebx] */ tick(s,UINT32_C(0x42d0f),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x42d11): { /* mov dword ptr [eax], ecx */ tick(s,UINT32_C(0x42d11),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[1],32); }
case UINT32_C(0x42d13): { /* mov dword ptr [ebx + 4], edx */ tick(s,UINT32_C(0x42d13),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[2],32); }
case UINT32_C(0x42d16): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x42d16),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x42d18): { /* pop ebp */ tick(s,UINT32_C(0x42d18),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42d19): { /* pop ecx */ tick(s,UINT32_C(0x42d19),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42d1a): { /* pop ebx */ tick(s,UINT32_C(0x42d1a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42d1b): { /* ret  */ tick(s,UINT32_C(0x42d1b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42d3c): { /* push edx */ tick(s,UINT32_C(0x42d3c),1); push(s,s->r[2],32); }
case UINT32_C(0x42d3d): { /* push ebp */ tick(s,UINT32_C(0x42d3d),1); push(s,s->r[5],32); }
case UINT32_C(0x42d3e): { /* mov ebp, esp */ tick(s,UINT32_C(0x42d3e),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42d40): { /* mov edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x42d40),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x42d43): { /* cmp edx, -0x7f */ tick(s,UINT32_C(0x42d43),3); uint32_t a=s->r[2],b=UINT32_C(0xffffff81),v=alu(s,2,a,b,32); }
case UINT32_C(0x42d46): { /* jl 0x42d5b */ tick(s,UINT32_C(0x42d46),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x42d5b);return;} }
case UINT32_C(0x42d48): { /* cmp edx, 0x80 */ tick(s,UINT32_C(0x42d48),6); uint32_t a=s->r[2],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x42d4e): { /* jg 0x42d5b */ tick(s,UINT32_C(0x42d4e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x42d5b);return;} }
case UINT32_C(0x42d50): { /* cmp byte ptr [eax + 1], 0 */ tick(s,UINT32_C(0x42d50),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42d54): { /* je 0x42d5b */ tick(s,UINT32_C(0x42d54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42d5b);return;} }
case UINT32_C(0x42d56): { /* mov al, 1 */ tick(s,UINT32_C(0x42d56),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42d58): { /* pop ebp */ tick(s,UINT32_C(0x42d58),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42d59): { /* pop edx */ tick(s,UINT32_C(0x42d59),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42d5a): { /* ret  */ tick(s,UINT32_C(0x42d5a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42d5b): { /* xor al, al */ tick(s,UINT32_C(0x42d5b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42d5d): { /* pop ebp */ tick(s,UINT32_C(0x42d5d),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42d5e): { /* pop edx */ tick(s,UINT32_C(0x42d5e),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42d5f): { /* ret  */ tick(s,UINT32_C(0x42d5f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42d60): { /* push edx */ tick(s,UINT32_C(0x42d60),1); push(s,s->r[2],32); }
case UINT32_C(0x42d61): { /* push ebp */ tick(s,UINT32_C(0x42d61),1); push(s,s->r[5],32); }
case UINT32_C(0x42d62): { /* mov ebp, esp */ tick(s,UINT32_C(0x42d62),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42d64): { /* mov edx, eax */ tick(s,UINT32_C(0x42d64),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42d66): { /* test edx, edx */ tick(s,UINT32_C(0x42d66),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x42d68): { /* je 0x42d81 */ tick(s,UINT32_C(0x42d68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42d81);return;} }
case UINT32_C(0x42d6a): { /* mov eax, edx */ tick(s,UINT32_C(0x42d6a),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42d6c): { /* call 0x4269c */ tick(s,UINT32_C(0x42d6c),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x42d71),32);s->ip=target;return; }
case UINT32_C(0x42d71): { /* test al, al */ tick(s,UINT32_C(0x42d71),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42d73): { /* jne 0x42d81 */ tick(s,UINT32_C(0x42d73),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42d81);return;} }
case UINT32_C(0x42d75): { /* cmp byte ptr [edx], 0x1d */ tick(s,UINT32_C(0x42d75),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x1d),v=alu(s,2,a,b,8); }
case UINT32_C(0x42d78): { /* jne 0x42d7f */ tick(s,UINT32_C(0x42d78),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42d7f);return;} }
case UINT32_C(0x42d7a): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x42d7a),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x42d7d): { /* jmp 0x42d66 */ tick(s,UINT32_C(0x42d7d),2); s->ip=UINT32_C(0x42d66);return; }
case UINT32_C(0x42d7f): { /* xor edx, edx */ tick(s,UINT32_C(0x42d7f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42d81): { /* mov eax, edx */ tick(s,UINT32_C(0x42d81),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42d83): { /* pop ebp */ tick(s,UINT32_C(0x42d83),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42d84): { /* pop edx */ tick(s,UINT32_C(0x42d84),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42d85): { /* ret  */ tick(s,UINT32_C(0x42d85),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42d88): { /* push ebx */ tick(s,UINT32_C(0x42d88),1); push(s,s->r[3],32); }
case UINT32_C(0x42d89): { /* push ecx */ tick(s,UINT32_C(0x42d89),1); push(s,s->r[1],32); }
case UINT32_C(0x42d8a): { /* push edx */ tick(s,UINT32_C(0x42d8a),1); push(s,s->r[2],32); }
case UINT32_C(0x42d8b): { /* push ebp */ tick(s,UINT32_C(0x42d8b),1); push(s,s->r[5],32); }
case UINT32_C(0x42d8c): { /* mov ebp, esp */ tick(s,UINT32_C(0x42d8c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42d8e): { /* mov edx, eax */ tick(s,UINT32_C(0x42d8e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42d90): { /* test edx, edx */ tick(s,UINT32_C(0x42d90),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x42d92): { /* je 0x42e18 */ tick(s,UINT32_C(0x42d92),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42e18);return;} }
case UINT32_C(0x42d98): { /* xor ebx, ebx */ tick(s,UINT32_C(0x42d98),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x42d9a): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x42d9a),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42d9c): { /* test byte ptr [ebx + 0x6abe4], 2 */ tick(s,UINT32_C(0x42d9c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6abe4) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x42da3): { /* je 0x42dcd */ tick(s,UINT32_C(0x42da3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42dcd);return;} }
case UINT32_C(0x42da5): { /* mov eax, dword ptr [edx + 8] */ tick(s,UINT32_C(0x42da5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),32)); }
case UINT32_C(0x42da8): { /* call 0x42d88 */ tick(s,UINT32_C(0x42da8),5); uint32_t target=UINT32_C(0x42d88);push(s,UINT32_C(0x42dad),32);s->ip=target;return; }
case UINT32_C(0x42dad): { /* test eax, eax */ tick(s,UINT32_C(0x42dad),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42daf): { /* je 0x42dc2 */ tick(s,UINT32_C(0x42daf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42dc2);return;} }
case UINT32_C(0x42db1): { /* test byte ptr [ebx + 0x6a3b8], 2 */ tick(s,UINT32_C(0x42db1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x42db8): { /* je 0x42dc2 */ tick(s,UINT32_C(0x42db8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42dc2);return;} }
case UINT32_C(0x42dba): { /* mov eax, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x42dba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x42dbd): { /* call 0x42d88 */ tick(s,UINT32_C(0x42dbd),5); uint32_t target=UINT32_C(0x42d88);push(s,UINT32_C(0x42dc2),32);s->ip=target;return; }
case UINT32_C(0x42dc2): { /* test eax, eax */ tick(s,UINT32_C(0x42dc2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42dc4): { /* je 0x42e1a */ tick(s,UINT32_C(0x42dc4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42e1a);return;} }
case UINT32_C(0x42dc6): { /* mov eax, edx */ tick(s,UINT32_C(0x42dc6),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42dc8): { /* pop ebp */ tick(s,UINT32_C(0x42dc8),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42dc9): { /* pop edx */ tick(s,UINT32_C(0x42dc9),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42dca): { /* pop ecx */ tick(s,UINT32_C(0x42dca),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42dcb): { /* pop ebx */ tick(s,UINT32_C(0x42dcb),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42dcc): { /* ret  */ tick(s,UINT32_C(0x42dcc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42dcd): { /* mov eax, edx */ tick(s,UINT32_C(0x42dcd),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42dcf): { /* call 0x4269c */ tick(s,UINT32_C(0x42dcf),5); uint32_t target=UINT32_C(0x4269c);push(s,UINT32_C(0x42dd4),32);s->ip=target;return; }
case UINT32_C(0x42dd4): { /* test al, al */ tick(s,UINT32_C(0x42dd4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42dd6): { /* je 0x42ddf */ tick(s,UINT32_C(0x42dd6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42ddf);return;} }
case UINT32_C(0x42dd8): { /* mov eax, edx */ tick(s,UINT32_C(0x42dd8),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x42dda): { /* pop ebp */ tick(s,UINT32_C(0x42dda),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42ddb): { /* pop edx */ tick(s,UINT32_C(0x42ddb),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42ddc): { /* pop ecx */ tick(s,UINT32_C(0x42ddc),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42ddd): { /* pop ebx */ tick(s,UINT32_C(0x42ddd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42dde): { /* ret  */ tick(s,UINT32_C(0x42dde),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42ddf): { /* cmp ebx, 0x1d */ tick(s,UINT32_C(0x42ddf),3); uint32_t a=s->r[3],b=UINT32_C(0x1d),v=alu(s,2,a,b,32); }
case UINT32_C(0x42de2): { /* jne 0x42de9 */ tick(s,UINT32_C(0x42de2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42de9);return;} }
case UINT32_C(0x42de4): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x42de4),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x42de7): { /* jmp 0x42d90 */ tick(s,UINT32_C(0x42de7),2); s->ip=UINT32_C(0x42d90);return; }
case UINT32_C(0x42de9): { /* mov ch, byte ptr [edx] */ tick(s,UINT32_C(0x42de9),2); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x42deb): { /* cmp ch, 2 */ tick(s,UINT32_C(0x42deb),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x42dee): { /* je 0x42df5 */ tick(s,UINT32_C(0x42dee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42df5);return;} }
case UINT32_C(0x42df0): { /* cmp ch, 1 */ tick(s,UINT32_C(0x42df0),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x42df3): { /* jne 0x42dfd */ tick(s,UINT32_C(0x42df3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42dfd);return;} }
case UINT32_C(0x42df5): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x42df5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x42df8): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x42df8),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x42dfb): { /* jmp 0x42e02 */ tick(s,UINT32_C(0x42dfb),2); s->ip=UINT32_C(0x42e02);return; }
case UINT32_C(0x42dfd): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x42dfd),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x42e02): { /* cwde  */ tick(s,UINT32_C(0x42e02),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x42e03): { /* cmp eax, -1 */ tick(s,UINT32_C(0x42e03),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x42e06): { /* je 0x42e18 */ tick(s,UINT32_C(0x42e06),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42e18);return;} }
case UINT32_C(0x42e08): { /* call 0x51154 */ tick(s,UINT32_C(0x42e08),5); uint32_t target=UINT32_C(0x51154);push(s,UINT32_C(0x42e0d),32);s->ip=target;return; }
case UINT32_C(0x42e0d): { /* test eax, eax */ tick(s,UINT32_C(0x42e0d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42e0f): { /* je 0x42e18 */ tick(s,UINT32_C(0x42e0f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42e18);return;} }
case UINT32_C(0x42e11): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x42e11),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x42e13): { /* pop ebp */ tick(s,UINT32_C(0x42e13),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42e14): { /* pop edx */ tick(s,UINT32_C(0x42e14),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42e15): { /* pop ecx */ tick(s,UINT32_C(0x42e15),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42e16): { /* pop ebx */ tick(s,UINT32_C(0x42e16),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42e17): { /* ret  */ tick(s,UINT32_C(0x42e17),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42e18): { /* xor eax, eax */ tick(s,UINT32_C(0x42e18),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42e1a): { /* pop ebp */ tick(s,UINT32_C(0x42e1a),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42e1b): { /* pop edx */ tick(s,UINT32_C(0x42e1b),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42e1c): { /* pop ecx */ tick(s,UINT32_C(0x42e1c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42e1d): { /* pop ebx */ tick(s,UINT32_C(0x42e1d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42e1e): { /* ret  */ tick(s,UINT32_C(0x42e1e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42e20): { /* push ebp */ tick(s,UINT32_C(0x42e20),1); push(s,s->r[5],32); }
case UINT32_C(0x42e21): { /* mov ebp, esp */ tick(s,UINT32_C(0x42e21),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42e23): { /* mov byte ptr [eax], 0xdc */ tick(s,UINT32_C(0x42e23),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xdc),8); }
case UINT32_C(0x42e26): { /* mov byte ptr [eax + 1], dl */ tick(s,UINT32_C(0x42e26),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42e29): { /* mov dword ptr [eax + 8], ebx */ tick(s,UINT32_C(0x42e29),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[3],32); }
case UINT32_C(0x42e2c): { /* pop ebp */ tick(s,UINT32_C(0x42e2c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42e2d): { /* ret  */ tick(s,UINT32_C(0x42e2d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42e30): { /* push ebx */ tick(s,UINT32_C(0x42e30),1); push(s,s->r[3],32); }
case UINT32_C(0x42e31): { /* push ecx */ tick(s,UINT32_C(0x42e31),1); push(s,s->r[1],32); }
case UINT32_C(0x42e32): { /* push edx */ tick(s,UINT32_C(0x42e32),1); push(s,s->r[2],32); }
case UINT32_C(0x42e33): { /* push esi */ tick(s,UINT32_C(0x42e33),1); push(s,s->r[6],32); }
case UINT32_C(0x42e34): { /* push edi */ tick(s,UINT32_C(0x42e34),1); push(s,s->r[7],32); }
case UINT32_C(0x42e35): { /* push ebp */ tick(s,UINT32_C(0x42e35),1); push(s,s->r[5],32); }
case UINT32_C(0x42e36): { /* mov ebp, esp */ tick(s,UINT32_C(0x42e36),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x42e38): { /* sub esp, 4 */ tick(s,UINT32_C(0x42e38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42e3b): { /* mov esi, eax */ tick(s,UINT32_C(0x42e3b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x42e3d): { /* test eax, eax */ tick(s,UINT32_C(0x42e3d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42e3f): { /* je 0x42fe1 */ tick(s,UINT32_C(0x42e3f),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42fe1);return;} }
case UINT32_C(0x42e45): { /* cmp byte ptr [eax], 0x14 */ tick(s,UINT32_C(0x42e45),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x14),v=alu(s,2,a,b,8); }
case UINT32_C(0x42e48): { /* jne 0x42e6e */ tick(s,UINT32_C(0x42e48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42e6e);return;} }
case UINT32_C(0x42e4a): { /* mov eax, 0x14 */ tick(s,UINT32_C(0x42e4a),5); s->r[0]=(UINT32_C(0x14)); }
case UINT32_C(0x42e4f): { /* xor edx, edx */ tick(s,UINT32_C(0x42e4f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42e51): { /* xor ebx, ebx */ tick(s,UINT32_C(0x42e51),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x42e53): { /* xor ecx, ecx */ tick(s,UINT32_C(0x42e53),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x42e55): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x42e55),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42e58): { /* call 0x18228 */ tick(s,UINT32_C(0x42e58),5); uint32_t target=UINT32_C(0x18228);push(s,UINT32_C(0x42e5d),32);s->ip=target;return; }
case UINT32_C(0x42e5d): { /* mov edx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x42e5d),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x42e60): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x42e60),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x42e63): { /* mov dl, byte ptr [esi + 3] */ tick(s,UINT32_C(0x42e63),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42e66): { /* mov byte ptr [eax + 3], dl */ tick(s,UINT32_C(0x42e66),3); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42e69): { /* jmp 0x42fe1 */ tick(s,UINT32_C(0x42e69),5); s->ip=UINT32_C(0x42fe1);return; }
case UINT32_C(0x42e6e): { /* mov dl, byte ptr [esi] */ tick(s,UINT32_C(0x42e6e),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42e70): { /* cmp dl, 7 */ tick(s,UINT32_C(0x42e70),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x42e73): { /* jbe 0x42e8e */ tick(s,UINT32_C(0x42e73),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42e8e);return;} }
case UINT32_C(0x42e75): { /* cmp dl, 0xaa */ tick(s,UINT32_C(0x42e75),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xaa),v=alu(s,2,a,b,8); }
case UINT32_C(0x42e78): { /* je 0x42e8e */ tick(s,UINT32_C(0x42e78),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42e8e);return;} }
case UINT32_C(0x42e7a): { /* cmp dl, 0xa9 */ tick(s,UINT32_C(0x42e7a),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa9),v=alu(s,2,a,b,8); }
case UINT32_C(0x42e7d): { /* je 0x42e8e */ tick(s,UINT32_C(0x42e7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42e8e);return;} }
case UINT32_C(0x42e7f): { /* cmp dl, 0xab */ tick(s,UINT32_C(0x42e7f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xab),v=alu(s,2,a,b,8); }
case UINT32_C(0x42e82): { /* je 0x42e8e */ tick(s,UINT32_C(0x42e82),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42e8e);return;} }
case UINT32_C(0x42e84): { /* cmp dl, 0xa4 */ tick(s,UINT32_C(0x42e84),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa4),v=alu(s,2,a,b,8); }
case UINT32_C(0x42e87): { /* je 0x42e8e */ tick(s,UINT32_C(0x42e87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42e8e);return;} }
case UINT32_C(0x42e89): { /* cmp dl, 0xa5 */ tick(s,UINT32_C(0x42e89),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa5),v=alu(s,2,a,b,8); }
case UINT32_C(0x42e8c): { /* jne 0x42eb1 */ tick(s,UINT32_C(0x42e8c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42eb1);return;} }
case UINT32_C(0x42e8e): { /* xor eax, eax */ tick(s,UINT32_C(0x42e8e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42e90): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x42e90),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x42e95): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x42e95),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42e97): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x42e97),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x42e9c): { /* call 0x181dc */ tick(s,UINT32_C(0x42e9c),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42ea1),32);s->ip=target;return; }
case UINT32_C(0x42ea1): { /* mov edx, esi */ tick(s,UINT32_C(0x42ea1),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x42ea3): { /* call 0x53bfb */ tick(s,UINT32_C(0x42ea3),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x42ea8),32);s->ip=target;return; }
case UINT32_C(0x42ea8): { /* mov esp, ebp */ tick(s,UINT32_C(0x42ea8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x42eaa): { /* pop ebp */ tick(s,UINT32_C(0x42eaa),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42eab): { /* pop edi */ tick(s,UINT32_C(0x42eab),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x42eac): { /* pop esi */ tick(s,UINT32_C(0x42eac),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42ead): { /* pop edx */ tick(s,UINT32_C(0x42ead),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42eae): { /* pop ecx */ tick(s,UINT32_C(0x42eae),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42eaf): { /* pop ebx */ tick(s,UINT32_C(0x42eaf),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42eb0): { /* ret  */ tick(s,UINT32_C(0x42eb0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42eb1): { /* cmp dl, 0xa7 */ tick(s,UINT32_C(0x42eb1),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa7),v=alu(s,2,a,b,8); }
case UINT32_C(0x42eb4): { /* jne 0x42f26 */ tick(s,UINT32_C(0x42eb4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42f26);return;} }
case UINT32_C(0x42eb6): { /* mov eax, 0xa7 */ tick(s,UINT32_C(0x42eb6),5); s->r[0]=(UINT32_C(0xa7)); }
case UINT32_C(0x42ebb): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x42ebb),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x42ec0): { /* call 0x181dc */ tick(s,UINT32_C(0x42ec0),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42ec5),32);s->ip=target;return; }
case UINT32_C(0x42ec5): { /* mov edx, eax */ tick(s,UINT32_C(0x42ec5),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42ec7): { /* mov byte ptr [eax], 0xa7 */ tick(s,UINT32_C(0x42ec7),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa7),8); }
case UINT32_C(0x42eca): { /* mov ecx, eax */ tick(s,UINT32_C(0x42eca),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x42ecc): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x42ecc),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x42ecf): { /* call 0x42e30 */ tick(s,UINT32_C(0x42ecf),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x42ed4),32);s->ip=target;return; }
case UINT32_C(0x42ed4): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x42ed4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x42ed7): { /* mov eax, 0xc */ tick(s,UINT32_C(0x42ed7),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x42edc): { /* call 0x17f98 */ tick(s,UINT32_C(0x42edc),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x42ee1),32);s->ip=target;return; }
case UINT32_C(0x42ee1): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x42ee1),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x42ee4): { /* mov edx, eax */ tick(s,UINT32_C(0x42ee4),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42ee6): { /* mov esi, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x42ee6),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x42ee9): { /* jmp 0x42f07 */ tick(s,UINT32_C(0x42ee9),2); s->ip=UINT32_C(0x42f07);return; }
case UINT32_C(0x42eeb): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x42eeb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x42eee): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x42eee),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x42ef1): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x42ef1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x42ef4): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x42ef4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x42ef7): { /* mov eax, 0xc */ tick(s,UINT32_C(0x42ef7),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x42efc): { /* call 0x17f98 */ tick(s,UINT32_C(0x42efc),5); uint32_t target=UINT32_C(0x17f98);push(s,UINT32_C(0x42f01),32);s->ip=target;return; }
case UINT32_C(0x42f01): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x42f01),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x42f03): { /* mov edx, eax */ tick(s,UINT32_C(0x42f03),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x42f05): { /* mov esi, dword ptr [esi] */ tick(s,UINT32_C(0x42f05),2); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x42f07): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x42f07),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x42f09): { /* test ebx, ebx */ tick(s,UINT32_C(0x42f09),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x42f0b): { /* jne 0x42eeb */ tick(s,UINT32_C(0x42f0b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42eeb);return;} }
case UINT32_C(0x42f0d): { /* mov eax, dword ptr [esi + 4] */ tick(s,UINT32_C(0x42f0d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32)); }
case UINT32_C(0x42f10): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x42f10),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x42f13): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x42f13),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x42f16): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x42f16),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x42f19): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x42f19),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x42f1b): { /* mov eax, ecx */ tick(s,UINT32_C(0x42f1b),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x42f1d): { /* mov esp, ebp */ tick(s,UINT32_C(0x42f1d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x42f1f): { /* pop ebp */ tick(s,UINT32_C(0x42f1f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42f20): { /* pop edi */ tick(s,UINT32_C(0x42f20),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x42f21): { /* pop esi */ tick(s,UINT32_C(0x42f21),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42f22): { /* pop edx */ tick(s,UINT32_C(0x42f22),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42f23): { /* pop ecx */ tick(s,UINT32_C(0x42f23),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42f24): { /* pop ebx */ tick(s,UINT32_C(0x42f24),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42f25): { /* ret  */ tick(s,UINT32_C(0x42f25),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42f26): { /* cmp dl, 0xac */ tick(s,UINT32_C(0x42f26),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xac),v=alu(s,2,a,b,8); }
case UINT32_C(0x42f29): { /* jb 0x42f4e */ tick(s,UINT32_C(0x42f29),2); if((s->flags&CF)){s->ip=UINT32_C(0x42f4e);return;} }
case UINT32_C(0x42f2b): { /* xor eax, eax */ tick(s,UINT32_C(0x42f2b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42f2d): { /* mov al, dl */ tick(s,UINT32_C(0x42f2d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->r[2] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42f2f): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x42f2f),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x42f34): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x42f34),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x42f39): { /* call 0x181dc */ tick(s,UINT32_C(0x42f39),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42f3e),32);s->ip=target;return; }
case UINT32_C(0x42f3e): { /* mov edx, esi */ tick(s,UINT32_C(0x42f3e),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x42f40): { /* call 0x53bfb */ tick(s,UINT32_C(0x42f40),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x42f45),32);s->ip=target;return; }
case UINT32_C(0x42f45): { /* mov esp, ebp */ tick(s,UINT32_C(0x42f45),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x42f47): { /* pop ebp */ tick(s,UINT32_C(0x42f47),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42f48): { /* pop edi */ tick(s,UINT32_C(0x42f48),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x42f49): { /* pop esi */ tick(s,UINT32_C(0x42f49),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42f4a): { /* pop edx */ tick(s,UINT32_C(0x42f4a),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42f4b): { /* pop ecx */ tick(s,UINT32_C(0x42f4b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42f4c): { /* pop ebx */ tick(s,UINT32_C(0x42f4c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42f4d): { /* ret  */ tick(s,UINT32_C(0x42f4d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42f4e): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x42f4e),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42f51): { /* cmp dl, 0xc */ tick(s,UINT32_C(0x42f51),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc),v=alu(s,2,a,b,8); }
case UINT32_C(0x42f54): { /* setne al */ tick(s,UINT32_C(0x42f54),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42f57): { /* and eax, 0xff */ tick(s,UINT32_C(0x42f57),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42f5c): { /* je 0x42f81 */ tick(s,UINT32_C(0x42f5c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42f81);return;} }
case UINT32_C(0x42f5e): { /* test dl, 0xc0 */ tick(s,UINT32_C(0x42f5e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x42f61): { /* jne 0x42f81 */ tick(s,UINT32_C(0x42f61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42f81);return;} }
case UINT32_C(0x42f63): { /* xor eax, eax */ tick(s,UINT32_C(0x42f63),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42f65): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x42f65),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42f67): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x42f67),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x42f6e): { /* je 0x42f77 */ tick(s,UINT32_C(0x42f6e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42f77);return;} }
case UINT32_C(0x42f70): { /* mov eax, 0x10 */ tick(s,UINT32_C(0x42f70),5); s->r[0]=(UINT32_C(0x10)); }
case UINT32_C(0x42f75): { /* jmp 0x42f7c */ tick(s,UINT32_C(0x42f75),2); s->ip=UINT32_C(0x42f7c);return; }
case UINT32_C(0x42f77): { /* mov eax, 0xc */ tick(s,UINT32_C(0x42f77),5); s->r[0]=(UINT32_C(0xc)); }
case UINT32_C(0x42f7c): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x42f7c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x42f7f): { /* jmp 0x42f88 */ tick(s,UINT32_C(0x42f7f),2); s->ip=UINT32_C(0x42f88);return; }
case UINT32_C(0x42f81): { /* mov dword ptr [ebp - 4], 0x14 */ tick(s,UINT32_C(0x42f81),7); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),UINT32_C(0x14),32); }
case UINT32_C(0x42f88): { /* xor edx, edx */ tick(s,UINT32_C(0x42f88),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x42f8a): { /* xor eax, eax */ tick(s,UINT32_C(0x42f8a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42f8c): { /* mov dl, byte ptr [esi + 1] */ tick(s,UINT32_C(0x42f8c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42f8f): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x42f8f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42f91): { /* mov ebx, 0x14 */ tick(s,UINT32_C(0x42f91),5); s->r[3]=(UINT32_C(0x14)); }
case UINT32_C(0x42f96): { /* call 0x181dc */ tick(s,UINT32_C(0x42f96),5); uint32_t target=UINT32_C(0x181dc);push(s,UINT32_C(0x42f9b),32);s->ip=target;return; }
case UINT32_C(0x42f9b): { /* mov ecx, eax */ tick(s,UINT32_C(0x42f9b),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x42f9d): { /* mov edx, esi */ tick(s,UINT32_C(0x42f9d),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x42f9f): { /* mov edi, eax */ tick(s,UINT32_C(0x42f9f),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x42fa1): { /* call 0x53bfb */ tick(s,UINT32_C(0x42fa1),5); uint32_t target=UINT32_C(0x53bfb);push(s,UINT32_C(0x42fa6),32);s->ip=target;return; }
case UINT32_C(0x42fa6): { /* mov eax, dword ptr [esi + 8] */ tick(s,UINT32_C(0x42fa6),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x42fa9): { /* call 0x42e30 */ tick(s,UINT32_C(0x42fa9),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x42fae),32);s->ip=target;return; }
case UINT32_C(0x42fae): { /* mov dword ptr [ecx + 8], eax */ tick(s,UINT32_C(0x42fae),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),s->r[0],32); }
case UINT32_C(0x42fb1): { /* cmp dword ptr [ebp - 4], 0x10 */ tick(s,UINT32_C(0x42fb1),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x42fb5): { /* jb 0x42fdf */ tick(s,UINT32_C(0x42fb5),2); if((s->flags&CF)){s->ip=UINT32_C(0x42fdf);return;} }
case UINT32_C(0x42fb7): { /* xor eax, eax */ tick(s,UINT32_C(0x42fb7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42fb9): { /* mov al, byte ptr [esi] */ tick(s,UINT32_C(0x42fb9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42fbb): { /* test byte ptr [eax + 0x6a3b8], 2 */ tick(s,UINT32_C(0x42fbb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a3b8) + s->r[0])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x42fc2): { /* je 0x42fdf */ tick(s,UINT32_C(0x42fc2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42fdf);return;} }
case UINT32_C(0x42fc4): { /* cmp al, 0xd */ tick(s,UINT32_C(0x42fc4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x42fc6): { /* je 0x42fdf */ tick(s,UINT32_C(0x42fc6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42fdf);return;} }
case UINT32_C(0x42fc8): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x42fc8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x42fca): { /* je 0x42fdf */ tick(s,UINT32_C(0x42fca),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42fdf);return;} }
case UINT32_C(0x42fcc): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x42fcc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x42fce): { /* je 0x42fdf */ tick(s,UINT32_C(0x42fce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42fdf);return;} }
case UINT32_C(0x42fd0): { /* cmp al, 0x62 */ tick(s,UINT32_C(0x42fd0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x42fd2): { /* je 0x42fdf */ tick(s,UINT32_C(0x42fd2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42fdf);return;} }
case UINT32_C(0x42fd4): { /* mov eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x42fd4),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x42fd7): { /* call 0x42e30 */ tick(s,UINT32_C(0x42fd7),5); uint32_t target=UINT32_C(0x42e30);push(s,UINT32_C(0x42fdc),32);s->ip=target;return; }
case UINT32_C(0x42fdc): { /* mov dword ptr [ecx + 0xc], eax */ tick(s,UINT32_C(0x42fdc),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1])),s->r[0],32); }
case UINT32_C(0x42fdf): { /* mov eax, edi */ tick(s,UINT32_C(0x42fdf),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x42fe1): { /* mov esp, ebp */ tick(s,UINT32_C(0x42fe1),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x42fe3): { /* pop ebp */ tick(s,UINT32_C(0x42fe3),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42fe4): { /* pop edi */ tick(s,UINT32_C(0x42fe4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x42fe5): { /* pop esi */ tick(s,UINT32_C(0x42fe5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42fe6): { /* pop edx */ tick(s,UINT32_C(0x42fe6),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x42fe7): { /* pop ecx */ tick(s,UINT32_C(0x42fe7),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x42fe8): { /* pop ebx */ tick(s,UINT32_C(0x42fe8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42fe9): { /* ret  */ tick(s,UINT32_C(0x42fe9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
default: fail(s,"untranslated instruction address"); }}
