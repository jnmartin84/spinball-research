static void page_15(CPU *s) { switch(s->ip) {
case UINT32_C(0x15001): { /* jmp 0x1525e */ tick(s,UINT32_C(0x15001),5); s->ip=UINT32_C(0x1525e);return; }
case UINT32_C(0x15006): { /* mov ah, byte ptr [0x6a555] */ tick(s,UINT32_C(0x15006),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1500c): { /* mov ebx, dword ptr [edi + 0xa] */ tick(s,UINT32_C(0x1500c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),32)); }
case UINT32_C(0x1500f): { /* lea edx, [edi + 0x10] */ tick(s,UINT32_C(0x1500f),3); s->r[2]=((UINT32_C(0x10) + s->r[7])); }
case UINT32_C(0x15012): { /* sar ebx, 0x10 */ tick(s,UINT32_C(0x15012),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x10),32);s->r[3]=(v); }
case UINT32_C(0x15015): { /* test ah, ah */ tick(s,UINT32_C(0x15015),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x15017): { /* je 0x15263 */ tick(s,UINT32_C(0x15017),6); if((s->flags&ZF)){s->ip=UINT32_C(0x15263);return;} }
case UINT32_C(0x1501d): { /* mov cl, byte ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x1501d),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15020): { /* cmp cl, 0x54 */ tick(s,UINT32_C(0x15020),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x54),v=alu(s,2,a,b,8); }
case UINT32_C(0x15023): { /* jb 0x15055 */ tick(s,UINT32_C(0x15023),2); if((s->flags&CF)){s->ip=UINT32_C(0x15055);return;} }
case UINT32_C(0x15025): { /* jbe 0x15079 */ tick(s,UINT32_C(0x15025),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15079);return;} }
case UINT32_C(0x15027): { /* cmp cl, 0x58 */ tick(s,UINT32_C(0x15027),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x1502a): { /* jb 0x1504b */ tick(s,UINT32_C(0x1502a),2); if((s->flags&CF)){s->ip=UINT32_C(0x1504b);return;} }
case UINT32_C(0x1502c): { /* jbe 0x151d6 */ tick(s,UINT32_C(0x1502c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x151d6);return;} }
case UINT32_C(0x15032): { /* cmp cl, 0x5a */ tick(s,UINT32_C(0x15032),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x15035): { /* jb 0x15263 */ tick(s,UINT32_C(0x15035),6); if((s->flags&CF)){s->ip=UINT32_C(0x15263);return;} }
case UINT32_C(0x1503b): { /* jbe 0x15092 */ tick(s,UINT32_C(0x1503b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15092);return;} }
case UINT32_C(0x1503d): { /* cmp cl, 0x78 */ tick(s,UINT32_C(0x1503d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x15040): { /* je 0x151d6 */ tick(s,UINT32_C(0x15040),6); if((s->flags&ZF)){s->ip=UINT32_C(0x151d6);return;} }
case UINT32_C(0x15046): { /* jmp 0x15263 */ tick(s,UINT32_C(0x15046),5); s->ip=UINT32_C(0x15263);return; }
case UINT32_C(0x1504b): { /* cmp cl, 0x55 */ tick(s,UINT32_C(0x1504b),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x55),v=alu(s,2,a,b,8); }
case UINT32_C(0x1504e): { /* je 0x150ae */ tick(s,UINT32_C(0x1504e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x150ae);return;} }
case UINT32_C(0x15050): { /* jmp 0x15263 */ tick(s,UINT32_C(0x15050),5); s->ip=UINT32_C(0x15263);return; }
case UINT32_C(0x15055): { /* cmp cl, 0x4e */ tick(s,UINT32_C(0x15055),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4e),v=alu(s,2,a,b,8); }
case UINT32_C(0x15058): { /* jb 0x1506f */ tick(s,UINT32_C(0x15058),2); if((s->flags&CF)){s->ip=UINT32_C(0x1506f);return;} }
case UINT32_C(0x1505a): { /* jbe 0x151e8 */ tick(s,UINT32_C(0x1505a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x151e8);return;} }
case UINT32_C(0x15060): { /* cmp cl, 0x50 */ tick(s,UINT32_C(0x15060),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x15063): { /* jbe 0x15079 */ tick(s,UINT32_C(0x15063),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15079);return;} }
case UINT32_C(0x15065): { /* cmp cl, 0x53 */ tick(s,UINT32_C(0x15065),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x15068): { /* je 0x150ae */ tick(s,UINT32_C(0x15068),2); if((s->flags&ZF)){s->ip=UINT32_C(0x150ae);return;} }
case UINT32_C(0x1506a): { /* jmp 0x15263 */ tick(s,UINT32_C(0x1506a),5); s->ip=UINT32_C(0x15263);return; }
case UINT32_C(0x1506f): { /* cmp cl, 0x47 */ tick(s,UINT32_C(0x1506f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x15072): { /* je 0x150ae */ tick(s,UINT32_C(0x15072),2); if((s->flags&ZF)){s->ip=UINT32_C(0x150ae);return;} }
case UINT32_C(0x15074): { /* jmp 0x15263 */ tick(s,UINT32_C(0x15074),5); s->ip=UINT32_C(0x15263);return; }
case UINT32_C(0x15079): { /* push ebx */ tick(s,UINT32_C(0x15079),1); push(s,s->r[3],32); }
case UINT32_C(0x1507a): { /* push 0x60510 */ tick(s,UINT32_C(0x1507a),5); push(s,UINT32_C(0x60510),32); }
case UINT32_C(0x1507f): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1507f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15084): { /* push eax */ tick(s,UINT32_C(0x15084),1); push(s,s->r[0],32); }
case UINT32_C(0x15085): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15085),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1508a),32);s->ip=target;return; }
case UINT32_C(0x1508a): { /* add esp, 0xc */ tick(s,UINT32_C(0x1508a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1508d): { /* jmp 0x15263 */ tick(s,UINT32_C(0x1508d),5); s->ip=UINT32_C(0x15263);return; }
case UINT32_C(0x15092): { /* mov ecx, dword ptr [edx] */ tick(s,UINT32_C(0x15092),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x15094): { /* push ecx */ tick(s,UINT32_C(0x15094),1); push(s,s->r[1],32); }
case UINT32_C(0x15095): { /* push ebx */ tick(s,UINT32_C(0x15095),1); push(s,s->r[3],32); }
case UINT32_C(0x15096): { /* push 0x60518 */ tick(s,UINT32_C(0x15096),5); push(s,UINT32_C(0x60518),32); }
case UINT32_C(0x1509b): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1509b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x150a0): { /* push eax */ tick(s,UINT32_C(0x150a0),1); push(s,s->r[0],32); }
case UINT32_C(0x150a1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x150a1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x150a6),32);s->ip=target;return; }
case UINT32_C(0x150a6): { /* add esp, 0x10 */ tick(s,UINT32_C(0x150a6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x150a9): { /* jmp 0x15263 */ tick(s,UINT32_C(0x150a9),5); s->ip=UINT32_C(0x15263);return; }
case UINT32_C(0x150ae): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x150ae),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x150b0): { /* mov ecx, 0x42 */ tick(s,UINT32_C(0x150b0),5); s->r[1]=(UINT32_C(0x42)); }
case UINT32_C(0x150b5): { /* push eax */ tick(s,UINT32_C(0x150b5),1); push(s,s->r[0],32); }
case UINT32_C(0x150b6): { /* mov dword ptr [ebp + 0x72], ecx */ tick(s,UINT32_C(0x150b6),3); wr(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),s->r[1],32); }
case UINT32_C(0x150b9): { /* push 0x60524 */ tick(s,UINT32_C(0x150b9),5); push(s,UINT32_C(0x60524),32); }
case UINT32_C(0x150be): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x150be),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x150c4): { /* add edx, 4 */ tick(s,UINT32_C(0x150c4),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x150c7): { /* push ecx */ tick(s,UINT32_C(0x150c7),1); push(s,s->r[1],32); }
case UINT32_C(0x150c8): { /* mov dword ptr [ebp + 0x7a], edx */ tick(s,UINT32_C(0x150c8),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),s->r[2],32); }
case UINT32_C(0x150cb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x150cb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x150d0),32);s->ip=target;return; }
case UINT32_C(0x150d0): { /* add eax, 9 */ tick(s,UINT32_C(0x150d0),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x150d3): { /* add esp, 0xc */ tick(s,UINT32_C(0x150d3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x150d6): { /* add esi, eax */ tick(s,UINT32_C(0x150d6),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x150d8): { /* dec ebx */ tick(s,UINT32_C(0x150d8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x150d9): { /* test ebx, ebx */ tick(s,UINT32_C(0x150d9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x150db): { /* jge 0x150e2 */ tick(s,UINT32_C(0x150db),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x150e2);return;} }
case UINT32_C(0x150dd): { /* jmp 0x1525e */ tick(s,UINT32_C(0x150dd),5); s->ip=UINT32_C(0x1525e);return; }
case UINT32_C(0x150e2): { /* mov edx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x150e2),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x150e5): { /* mov edx, dword ptr [edx + 2] */ tick(s,UINT32_C(0x150e5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),32)); }
case UINT32_C(0x150e8): { /* mov ch, byte ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x150e8),3); s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x150eb): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x150eb),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x150ee): { /* cmp ch, 0x47 */ tick(s,UINT32_C(0x150ee),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x150f1): { /* jne 0x15146 */ tick(s,UINT32_C(0x150f1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15146);return;} }
case UINT32_C(0x150f3): { /* cmp edx, 0x19 */ tick(s,UINT32_C(0x150f3),3); uint32_t a=s->r[2],b=UINT32_C(0x19),v=alu(s,2,a,b,32); }
case UINT32_C(0x150f6): { /* jge 0x15146 */ tick(s,UINT32_C(0x150f6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x15146);return;} }
case UINT32_C(0x150f8): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x150f8),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x150fb): { /* sete al */ tick(s,UINT32_C(0x150fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x150fe): { /* and eax, 0xff */ tick(s,UINT32_C(0x150fe),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15103): { /* lea ecx, [ebp - 0x12] */ tick(s,UINT32_C(0x15103),3); s->r[1]=((UINT32_C(0xffffffee) + s->r[5])); }
case UINT32_C(0x15106): { /* shl eax, 6 */ tick(s,UINT32_C(0x15106),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x6),32);s->r[0]=(v); }
case UINT32_C(0x15109): { /* add ecx, eax */ tick(s,UINT32_C(0x15109),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1510b): { /* cmp edx, 0x10 */ tick(s,UINT32_C(0x1510b),3); uint32_t a=s->r[2],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x1510e): { /* je 0x15115 */ tick(s,UINT32_C(0x1510e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15115);return;} }
case UINT32_C(0x15110): { /* cmp edx, 0x12 */ tick(s,UINT32_C(0x15110),3); uint32_t a=s->r[2],b=UINT32_C(0x12),v=alu(s,2,a,b,32); }
case UINT32_C(0x15113): { /* jne 0x15146 */ tick(s,UINT32_C(0x15113),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15146);return;} }
case UINT32_C(0x15115): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x15115),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x15118): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x15118),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x1511b): { /* cmp eax, 0x20 */ tick(s,UINT32_C(0x1511b),3); uint32_t a=s->r[0],b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x1511e): { /* jge 0x15146 */ tick(s,UINT32_C(0x1511e),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x15146);return;} }
case UINT32_C(0x15120): { /* add eax, eax */ tick(s,UINT32_C(0x15120),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15122): { /* add eax, ecx */ tick(s,UINT32_C(0x15122),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15124): { /* mov edx, dword ptr [eax - 2] */ tick(s,UINT32_C(0x15124),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x15127): { /* sar edx, 0x10 */ tick(s,UINT32_C(0x15127),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x10),32);s->r[2]=(v); }
case UINT32_C(0x1512a): { /* test edx, edx */ tick(s,UINT32_C(0x1512a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1512c): { /* jne 0x15146 */ tick(s,UINT32_C(0x1512c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15146);return;} }
case UINT32_C(0x1512e): { /* mov edx, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x1512e),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x15131): { /* inc edx */ tick(s,UINT32_C(0x15131),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x15132): { /* mov ecx, dword ptr [0x6c3bc] */ tick(s,UINT32_C(0x15132),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3bc))),32)); }
case UINT32_C(0x15138): { /* mov dword ptr [ebp + 0x76], edx */ tick(s,UINT32_C(0x15138),3); wr(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),s->r[2],32); }
case UINT32_C(0x1513b): { /* add edx, ecx */ tick(s,UINT32_C(0x1513b),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1513d): { /* add edx, 0xff */ tick(s,UINT32_C(0x1513d),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15143): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x15143),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x15146): { /* push 0x60120 */ tick(s,UINT32_C(0x15146),5); push(s,UINT32_C(0x60120),32); }
case UINT32_C(0x1514b): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1514b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15150): { /* push eax */ tick(s,UINT32_C(0x15150),1); push(s,s->r[0],32); }
case UINT32_C(0x15151): { /* mov ecx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x15151),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x15154): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15154),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15159),32);s->ip=target;return; }
case UINT32_C(0x15159): { /* add esi, eax */ tick(s,UINT32_C(0x15159),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x1515b): { /* xor eax, eax */ tick(s,UINT32_C(0x1515b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1515d): { /* mov al, byte ptr [ecx + 2] */ tick(s,UINT32_C(0x1515d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15160): { /* shl eax, 2 */ tick(s,UINT32_C(0x15160),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x15163): { /* mov dword ptr [ebp + 0x6e], eax */ tick(s,UINT32_C(0x15163),3); wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),s->r[0],32); }
case UINT32_C(0x15166): { /* mov ecx, dword ptr [ebp + 0x6e] */ tick(s,UINT32_C(0x15166),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32)); }
case UINT32_C(0x15169): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x15169),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x1516e): { /* add ecx, eax */ tick(s,UINT32_C(0x1516e),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15170): { /* mov dword ptr [ebp + 0x6e], ecx */ tick(s,UINT32_C(0x15170),3); wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),s->r[1],32); }
case UINT32_C(0x15173): { /* mov ecx, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x15173),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x15176): { /* xor eax, eax */ tick(s,UINT32_C(0x15176),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15178): { /* mov ax, word ptr [ecx] */ tick(s,UINT32_C(0x15178),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1517b): { /* mov ecx, dword ptr [ebp + 0x6e] */ tick(s,UINT32_C(0x1517b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32)); }
case UINT32_C(0x1517e): { /* mov ecx, dword ptr [ecx] */ tick(s,UINT32_C(0x1517e),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x15180): { /* add esp, 8 */ tick(s,UINT32_C(0x15180),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15183): { /* add ecx, eax */ tick(s,UINT32_C(0x15183),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15185): { /* mov eax, ecx */ tick(s,UINT32_C(0x15185),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x15187): { /* call 0x53c38 */ tick(s,UINT32_C(0x15187),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x1518c),32);s->ip=target;return; }
case UINT32_C(0x1518c): { /* add eax, esi */ tick(s,UINT32_C(0x1518c),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1518e): { /* cmp eax, dword ptr [ebp + 0x72] */ tick(s,UINT32_C(0x1518e),3); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x72) + s->r[5])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15191): { /* jle 0x1519a */ tick(s,UINT32_C(0x15191),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1519a);return;} }
case UINT32_C(0x15193): { /* call 0x15428 */ tick(s,UINT32_C(0x15193),5); uint32_t target=UINT32_C(0x15428);push(s,UINT32_C(0x15198),32);s->ip=target;return; }
case UINT32_C(0x15198): { /* mov esi, eax */ tick(s,UINT32_C(0x15198),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1519a): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x1519a),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x1519d): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x1519d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x151a0): { /* push edx */ tick(s,UINT32_C(0x151a0),1); push(s,s->r[2],32); }
case UINT32_C(0x151a1): { /* mov edx, dword ptr [0x66b18] */ tick(s,UINT32_C(0x151a1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x151a7): { /* push edx */ tick(s,UINT32_C(0x151a7),1); push(s,s->r[2],32); }
case UINT32_C(0x151a8): { /* push ecx */ tick(s,UINT32_C(0x151a8),1); push(s,s->r[1],32); }
case UINT32_C(0x151a9): { /* push 0x6052c */ tick(s,UINT32_C(0x151a9),5); push(s,UINT32_C(0x6052c),32); }
case UINT32_C(0x151ae): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x151ae),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x151b4): { /* push ecx */ tick(s,UINT32_C(0x151b4),1); push(s,s->r[1],32); }
case UINT32_C(0x151b5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x151b5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x151ba),32);s->ip=target;return; }
case UINT32_C(0x151ba): { /* add esi, eax */ tick(s,UINT32_C(0x151ba),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x151bc): { /* mov eax, dword ptr [ebp + 0x7a] */ tick(s,UINT32_C(0x151bc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),32)); }
case UINT32_C(0x151bf): { /* add eax, 0x10 */ tick(s,UINT32_C(0x151bf),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x151c2): { /* add esp, 0x18 */ tick(s,UINT32_C(0x151c2),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x151c5): { /* mov dword ptr [ebp + 0x7a], eax */ tick(s,UINT32_C(0x151c5),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x151c8): { /* dec ebx */ tick(s,UINT32_C(0x151c8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x151c9): { /* test ebx, ebx */ tick(s,UINT32_C(0x151c9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x151cb): { /* jge 0x150e2 */ tick(s,UINT32_C(0x151cb),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x150e2);return;} }
case UINT32_C(0x151d1): { /* jmp 0x1525e */ tick(s,UINT32_C(0x151d1),5); s->ip=UINT32_C(0x1525e);return; }
case UINT32_C(0x151d6): { /* mov eax, dword ptr [ebp + 0x7b] */ tick(s,UINT32_C(0x151d6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x7b) + s->r[5])),32)); }
case UINT32_C(0x151d9): { /* mov ecx, esi */ tick(s,UINT32_C(0x151d9),2); s->r[1]=(s->r[6]); }
case UINT32_C(0x151db): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x151db),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x151de): { /* call 0x152cc */ tick(s,UINT32_C(0x151de),5); uint32_t target=UINT32_C(0x152cc);push(s,UINT32_C(0x151e3),32);s->ip=target;return; }
case UINT32_C(0x151e3): { /* jmp 0x15263 */ tick(s,UINT32_C(0x151e3),5); s->ip=UINT32_C(0x15263);return; }
case UINT32_C(0x151e8): { /* add esi, 9 */ tick(s,UINT32_C(0x151e8),3); uint32_t a=s->r[6],b=UINT32_C(0x9),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x151eb): { /* jmp 0x15259 */ tick(s,UINT32_C(0x151eb),2); s->ip=UINT32_C(0x15259);return; }
case UINT32_C(0x151ed): { /* push 0x60120 */ tick(s,UINT32_C(0x151ed),5); push(s,UINT32_C(0x60120),32); }
case UINT32_C(0x151f2): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x151f2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x151f8): { /* push ecx */ tick(s,UINT32_C(0x151f8),1); push(s,s->r[1],32); }
case UINT32_C(0x151f9): { /* call 0x53ae0 */ tick(s,UINT32_C(0x151f9),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x151fe),32);s->ip=target;return; }
case UINT32_C(0x151fe): { /* add esi, eax */ tick(s,UINT32_C(0x151fe),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x15200): { /* xor eax, eax */ tick(s,UINT32_C(0x15200),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15202): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x15202),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15205): { /* mov ecx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x15205),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x1520b): { /* shl eax, 2 */ tick(s,UINT32_C(0x1520b),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1520e): { /* add eax, ecx */ tick(s,UINT32_C(0x1520e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15210): { /* xor ecx, ecx */ tick(s,UINT32_C(0x15210),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15212): { /* mov cx, word ptr [edx] */ tick(s,UINT32_C(0x15212),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x15215): { /* mov dword ptr [ebp + 0x6e], ecx */ tick(s,UINT32_C(0x15215),3); wr(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),s->r[1],32); }
case UINT32_C(0x15218): { /* mov ecx, dword ptr [eax] */ tick(s,UINT32_C(0x15218),2); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1521a): { /* add ecx, dword ptr [ebp + 0x6e] */ tick(s,UINT32_C(0x1521a),3); uint32_t a=s->r[1],b=rd(s,(sb(s,2)+(UINT32_C(0x6e) + s->r[5])),32),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1521d): { /* add esp, 8 */ tick(s,UINT32_C(0x1521d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15220): { /* mov eax, ecx */ tick(s,UINT32_C(0x15220),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x15222): { /* call 0x53c38 */ tick(s,UINT32_C(0x15222),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x15227),32);s->ip=target;return; }
case UINT32_C(0x15227): { /* add eax, esi */ tick(s,UINT32_C(0x15227),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15229): { /* cmp eax, 0x48 */ tick(s,UINT32_C(0x15229),3); uint32_t a=s->r[0],b=UINT32_C(0x48),v=alu(s,2,a,b,32); }
case UINT32_C(0x1522c): { /* jle 0x15235 */ tick(s,UINT32_C(0x1522c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x15235);return;} }
case UINT32_C(0x1522e): { /* call 0x15428 */ tick(s,UINT32_C(0x1522e),5); uint32_t target=UINT32_C(0x15428);push(s,UINT32_C(0x15233),32);s->ip=target;return; }
case UINT32_C(0x15233): { /* mov esi, eax */ tick(s,UINT32_C(0x15233),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x15235): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x15235),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x15238): { /* push eax */ tick(s,UINT32_C(0x15238),1); push(s,s->r[0],32); }
case UINT32_C(0x15239): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x15239),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x1523e): { /* push eax */ tick(s,UINT32_C(0x1523e),1); push(s,s->r[0],32); }
case UINT32_C(0x1523f): { /* push ecx */ tick(s,UINT32_C(0x1523f),1); push(s,s->r[1],32); }
case UINT32_C(0x15240): { /* push 0x6053c */ tick(s,UINT32_C(0x15240),5); push(s,UINT32_C(0x6053c),32); }
case UINT32_C(0x15245): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x15245),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1524b): { /* push ecx */ tick(s,UINT32_C(0x1524b),1); push(s,s->r[1],32); }
case UINT32_C(0x1524c): { /* add edx, 8 */ tick(s,UINT32_C(0x1524c),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1524f): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1524f),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15254),32);s->ip=target;return; }
case UINT32_C(0x15254): { /* add esp, 0x14 */ tick(s,UINT32_C(0x15254),3); uint32_t a=s->r[4],b=UINT32_C(0x14),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15257): { /* add esi, eax */ tick(s,UINT32_C(0x15257),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x15259): { /* dec ebx */ tick(s,UINT32_C(0x15259),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1525a): { /* test ebx, ebx */ tick(s,UINT32_C(0x1525a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1525c): { /* jge 0x151ed */ tick(s,UINT32_C(0x1525c),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x151ed);return;} }
case UINT32_C(0x1525e): { /* call 0x113dc */ tick(s,UINT32_C(0x1525e),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x15263),32);s->ip=target;return; }
case UINT32_C(0x15263): { /* mov edi, dword ptr [edi] */ tick(s,UINT32_C(0x15263),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x15265): { /* test edi, edi */ tick(s,UINT32_C(0x15265),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x15267): { /* jne 0x14ef3 */ tick(s,UINT32_C(0x15267),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x14ef3);return;} }
case UINT32_C(0x1526d): { /* cmp dword ptr [ebp + 0x76], 0 */ tick(s,UINT32_C(0x1526d),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15271): { /* je 0x152bf */ tick(s,UINT32_C(0x15271),2); if((s->flags&ZF)){s->ip=UINT32_C(0x152bf);return;} }
case UINT32_C(0x15273): { /* xor edx, edx */ tick(s,UINT32_C(0x15273),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15275): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x15275),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1527c): { /* je 0x152b9 */ tick(s,UINT32_C(0x1527c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x152b9);return;} }
case UINT32_C(0x1527e): { /* cmp word ptr [ebp + edx*2 - 0x12], 0 */ tick(s,UINT32_C(0x1527e),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xffffffee) + s->r[5] + (s->r[2] * 2u))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x15284): { /* je 0x152b9 */ tick(s,UINT32_C(0x15284),2); if((s->flags&ZF)){s->ip=UINT32_C(0x152b9);return;} }
case UINT32_C(0x15286): { /* mov eax, edx */ tick(s,UINT32_C(0x15286),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x15288): { /* and eax, 0x1f */ tick(s,UINT32_C(0x15288),3); uint32_t a=s->r[0],b=UINT32_C(0x1f),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1528b): { /* push eax */ tick(s,UINT32_C(0x1528b),1); push(s,s->r[0],32); }
case UINT32_C(0x1528c): { /* cmp edx, 0x1f */ tick(s,UINT32_C(0x1528c),3); uint32_t a=s->r[2],b=UINT32_C(0x1f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1528f): { /* setg al */ tick(s,UINT32_C(0x1528f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF))))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15292): { /* and eax, 0xff */ tick(s,UINT32_C(0x15292),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15297): { /* push eax */ tick(s,UINT32_C(0x15297),1); push(s,s->r[0],32); }
case UINT32_C(0x15298): { /* mov eax, dword ptr [ebp + edx*2 - 0x14] */ tick(s,UINT32_C(0x15298),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xffffffec) + s->r[5] + (s->r[2] * 2u))),32)); }
case UINT32_C(0x1529c): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x1529c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1529f): { /* push eax */ tick(s,UINT32_C(0x1529f),1); push(s,s->r[0],32); }
case UINT32_C(0x152a0): { /* push 0x66b1c */ tick(s,UINT32_C(0x152a0),5); push(s,UINT32_C(0x66b1c),32); }
case UINT32_C(0x152a5): { /* push 0x604e0 */ tick(s,UINT32_C(0x152a5),5); push(s,UINT32_C(0x604e0),32); }
case UINT32_C(0x152aa): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x152aa),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x152b0): { /* push edi */ tick(s,UINT32_C(0x152b0),1); push(s,s->r[7],32); }
case UINT32_C(0x152b1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x152b1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x152b6),32);s->ip=target;return; }
case UINT32_C(0x152b6): { /* add esp, 0x18 */ tick(s,UINT32_C(0x152b6),3); uint32_t a=s->r[4],b=UINT32_C(0x18),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x152b9): { /* inc edx */ tick(s,UINT32_C(0x152b9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x152ba): { /* cmp edx, 0x40 */ tick(s,UINT32_C(0x152ba),3); uint32_t a=s->r[2],b=UINT32_C(0x40),v=alu(s,2,a,b,32); }
case UINT32_C(0x152bd): { /* jl 0x15275 */ tick(s,UINT32_C(0x152bd),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x15275);return;} }
case UINT32_C(0x152bf): { /* lea esp, [ebp + 0x82] */ tick(s,UINT32_C(0x152bf),6); s->r[4]=((UINT32_C(0x82) + s->r[5])); }
case UINT32_C(0x152c5): { /* pop ebp */ tick(s,UINT32_C(0x152c5),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x152c6): { /* pop edi */ tick(s,UINT32_C(0x152c6),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x152c7): { /* pop esi */ tick(s,UINT32_C(0x152c7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x152c8): { /* pop edx */ tick(s,UINT32_C(0x152c8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x152c9): { /* pop ecx */ tick(s,UINT32_C(0x152c9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x152ca): { /* pop ebx */ tick(s,UINT32_C(0x152ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x152cb): { /* ret  */ tick(s,UINT32_C(0x152cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x152cc): { /* push esi */ tick(s,UINT32_C(0x152cc),1); push(s,s->r[6],32); }
case UINT32_C(0x152cd): { /* push edi */ tick(s,UINT32_C(0x152cd),1); push(s,s->r[7],32); }
case UINT32_C(0x152ce): { /* push ebp */ tick(s,UINT32_C(0x152ce),1); push(s,s->r[5],32); }
case UINT32_C(0x152cf): { /* mov ebp, esp */ tick(s,UINT32_C(0x152cf),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x152d1): { /* sub esp, 8 */ tick(s,UINT32_C(0x152d1),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x152d4): { /* mov esi, eax */ tick(s,UINT32_C(0x152d4),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x152d6): { /* cmp byte ptr [0x6a555], 0 */ tick(s,UINT32_C(0x152d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x152dd): { /* je 0x15420 */ tick(s,UINT32_C(0x152dd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x15420);return;} }
case UINT32_C(0x152e3): { /* cmp byte ptr [0x66b90], 0 */ tick(s,UINT32_C(0x152e3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66b90))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x152ea): { /* je 0x152f0 */ tick(s,UINT32_C(0x152ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x152f0);return;} }
case UINT32_C(0x152ec): { /* or byte ptr [edx + 2], 0x41 */ tick(s,UINT32_C(0x152ec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8),b=UINT32_C(0x41),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),v,8); }
case UINT32_C(0x152f0): { /* xor eax, eax */ tick(s,UINT32_C(0x152f0),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x152f2): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x152f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x152f5): { /* push eax */ tick(s,UINT32_C(0x152f5),1); push(s,s->r[0],32); }
case UINT32_C(0x152f6): { /* push 0x60548 */ tick(s,UINT32_C(0x152f6),5); push(s,UINT32_C(0x60548),32); }
case UINT32_C(0x152fb): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x152fb),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15301): { /* push edi */ tick(s,UINT32_C(0x15301),1); push(s,s->r[7],32); }
case UINT32_C(0x15302): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15302),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15307),32);s->ip=target;return; }
case UINT32_C(0x15307): { /* add eax, 9 */ tick(s,UINT32_C(0x15307),3); uint32_t a=s->r[0],b=UINT32_C(0x9),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1530a): { /* add esp, 0xc */ tick(s,UINT32_C(0x1530a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1530d): { /* add ecx, eax */ tick(s,UINT32_C(0x1530d),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1530f): { /* cmp esi, 0x78 */ tick(s,UINT32_C(0x1530f),3); uint32_t a=s->r[6],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x15312): { /* jne 0x15334 */ tick(s,UINT32_C(0x15312),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15334);return;} }
case UINT32_C(0x15314): { /* mov eax, dword ptr [edx + 4] */ tick(s,UINT32_C(0x15314),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),32)); }
case UINT32_C(0x15317): { /* push eax */ tick(s,UINT32_C(0x15317),1); push(s,s->r[0],32); }
case UINT32_C(0x15318): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x15318),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x1531a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1531a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1531d): { /* push eax */ tick(s,UINT32_C(0x1531d),1); push(s,s->r[0],32); }
case UINT32_C(0x1531e): { /* push 0x6054c */ tick(s,UINT32_C(0x1531e),5); push(s,UINT32_C(0x6054c),32); }
case UINT32_C(0x15323): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x15323),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15329): { /* push edi */ tick(s,UINT32_C(0x15329),1); push(s,s->r[7],32); }
case UINT32_C(0x1532a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1532a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1532f),32);s->ip=target;return; }
case UINT32_C(0x1532f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1532f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15332): { /* add ecx, eax */ tick(s,UINT32_C(0x15332),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15334): { /* mov eax, dword ptr [edx - 2] */ tick(s,UINT32_C(0x15334),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[2])),32)); }
case UINT32_C(0x15337): { /* push ebx */ tick(s,UINT32_C(0x15337),1); push(s,s->r[3],32); }
case UINT32_C(0x15338): { /* sar eax, 0x10 */ tick(s,UINT32_C(0x15338),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x10),32);s->r[0]=(v); }
case UINT32_C(0x1533b): { /* push eax */ tick(s,UINT32_C(0x1533b),1); push(s,s->r[0],32); }
case UINT32_C(0x1533c): { /* push 0x60554 */ tick(s,UINT32_C(0x1533c),5); push(s,UINT32_C(0x60554),32); }
case UINT32_C(0x15341): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x15341),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15346): { /* push eax */ tick(s,UINT32_C(0x15346),1); push(s,s->r[0],32); }
case UINT32_C(0x15347): { /* add edx, 8 */ tick(s,UINT32_C(0x15347),3); uint32_t a=s->r[2],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1534a): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1534a),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1534f),32);s->ip=target;return; }
case UINT32_C(0x1534f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1534f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15352): { /* add ecx, eax */ tick(s,UINT32_C(0x15352),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15354): { /* jmp 0x153fa */ tick(s,UINT32_C(0x15354),5); s->ip=UINT32_C(0x153fa);return; }
case UINT32_C(0x15359): { /* push 0x60120 */ tick(s,UINT32_C(0x15359),5); push(s,UINT32_C(0x60120),32); }
case UINT32_C(0x1535e): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1535e),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15364): { /* push edi */ tick(s,UINT32_C(0x15364),1); push(s,s->r[7],32); }
case UINT32_C(0x15365): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15365),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1536a),32);s->ip=target;return; }
case UINT32_C(0x1536a): { /* add esp, 8 */ tick(s,UINT32_C(0x1536a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1536d): { /* add ecx, eax */ tick(s,UINT32_C(0x1536d),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1536f): { /* cmp esi, 0x58 */ tick(s,UINT32_C(0x1536f),3); uint32_t a=s->r[6],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x15372): { /* jne 0x153a3 */ tick(s,UINT32_C(0x15372),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x153a3);return;} }
case UINT32_C(0x15374): { /* xor eax, eax */ tick(s,UINT32_C(0x15374),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15376): { /* mov al, byte ptr [edx + 2] */ tick(s,UINT32_C(0x15376),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15379): { /* shl eax, 2 */ tick(s,UINT32_C(0x15379),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x2),32);s->r[0]=(v); }
case UINT32_C(0x1537c): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x1537c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x1537f): { /* mov edi, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1537f),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x15382): { /* mov eax, dword ptr [0x6c408] */ tick(s,UINT32_C(0x15382),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x15387): { /* add eax, edi */ tick(s,UINT32_C(0x15387),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15389): { /* xor edi, edi */ tick(s,UINT32_C(0x15389),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,6,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1538b): { /* mov di, word ptr [edx] */ tick(s,UINT32_C(0x1538b),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1538e): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1538e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x15390): { /* add edi, eax */ tick(s,UINT32_C(0x15390),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x15392): { /* mov eax, edi */ tick(s,UINT32_C(0x15392),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x15394): { /* call 0x53c38 */ tick(s,UINT32_C(0x15394),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x15399),32);s->ip=target;return; }
case UINT32_C(0x15399): { /* add eax, ecx */ tick(s,UINT32_C(0x15399),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1539b): { /* mov dword ptr [ebp - 4], edi */ tick(s,UINT32_C(0x1539b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[7],32); }
case UINT32_C(0x1539e): { /* cmp eax, 0x4a */ tick(s,UINT32_C(0x1539e),3); uint32_t a=s->r[0],b=UINT32_C(0x4a),v=alu(s,2,a,b,32); }
case UINT32_C(0x153a1): { /* jg 0x153b0 */ tick(s,UINT32_C(0x153a1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x153b0);return;} }
case UINT32_C(0x153a3): { /* cmp esi, 0x78 */ tick(s,UINT32_C(0x153a3),3); uint32_t a=s->r[6],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x153a6): { /* jne 0x153b7 */ tick(s,UINT32_C(0x153a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x153b7);return;} }
case UINT32_C(0x153a8): { /* lea eax, [ecx + 3] */ tick(s,UINT32_C(0x153a8),3); s->r[0]=((UINT32_C(0x3) + s->r[1])); }
case UINT32_C(0x153ab): { /* cmp eax, 0x4a */ tick(s,UINT32_C(0x153ab),3); uint32_t a=s->r[0],b=UINT32_C(0x4a),v=alu(s,2,a,b,32); }
case UINT32_C(0x153ae): { /* jle 0x153b7 */ tick(s,UINT32_C(0x153ae),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x153b7);return;} }
case UINT32_C(0x153b0): { /* call 0x15428 */ tick(s,UINT32_C(0x153b0),5); uint32_t target=UINT32_C(0x15428);push(s,UINT32_C(0x153b5),32);s->ip=target;return; }
case UINT32_C(0x153b5): { /* mov ecx, eax */ tick(s,UINT32_C(0x153b5),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x153b7): { /* cmp esi, 0x58 */ tick(s,UINT32_C(0x153b7),3); uint32_t a=s->r[6],b=UINT32_C(0x58),v=alu(s,2,a,b,32); }
case UINT32_C(0x153ba): { /* jne 0x153db */ tick(s,UINT32_C(0x153ba),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x153db);return;} }
case UINT32_C(0x153bc): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x153bc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x153c1): { /* push eax */ tick(s,UINT32_C(0x153c1),1); push(s,s->r[0],32); }
case UINT32_C(0x153c2): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x153c2),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x153c5): { /* push edi */ tick(s,UINT32_C(0x153c5),1); push(s,s->r[7],32); }
case UINT32_C(0x153c6): { /* push 0x6055c */ tick(s,UINT32_C(0x153c6),5); push(s,UINT32_C(0x6055c),32); }
case UINT32_C(0x153cb): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x153cb),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x153d0): { /* push eax */ tick(s,UINT32_C(0x153d0),1); push(s,s->r[0],32); }
case UINT32_C(0x153d1): { /* call 0x53ae0 */ tick(s,UINT32_C(0x153d1),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x153d6),32);s->ip=target;return; }
case UINT32_C(0x153d6): { /* add esp, 0x10 */ tick(s,UINT32_C(0x153d6),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x153d9): { /* jmp 0x153f5 */ tick(s,UINT32_C(0x153d9),2); s->ip=UINT32_C(0x153f5);return; }
case UINT32_C(0x153db): { /* xor eax, eax */ tick(s,UINT32_C(0x153db),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x153dd): { /* mov ax, word ptr [edx] */ tick(s,UINT32_C(0x153dd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x153e0): { /* push eax */ tick(s,UINT32_C(0x153e0),1); push(s,s->r[0],32); }
case UINT32_C(0x153e1): { /* push 0x6038c */ tick(s,UINT32_C(0x153e1),5); push(s,UINT32_C(0x6038c),32); }
case UINT32_C(0x153e6): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x153e6),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x153ec): { /* push edi */ tick(s,UINT32_C(0x153ec),1); push(s,s->r[7],32); }
case UINT32_C(0x153ed): { /* call 0x53ae0 */ tick(s,UINT32_C(0x153ed),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x153f2),32);s->ip=target;return; }
case UINT32_C(0x153f2): { /* add esp, 0xc */ tick(s,UINT32_C(0x153f2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x153f5): { /* add ecx, eax */ tick(s,UINT32_C(0x153f5),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x153f7): { /* add edx, 4 */ tick(s,UINT32_C(0x153f7),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x153fa): { /* dec ebx */ tick(s,UINT32_C(0x153fa),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x153fb): { /* test ebx, ebx */ tick(s,UINT32_C(0x153fb),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x153fd): { /* jge 0x15359 */ tick(s,UINT32_C(0x153fd),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x15359);return;} }
case UINT32_C(0x15403): { /* cmp esi, 0x78 */ tick(s,UINT32_C(0x15403),3); uint32_t a=s->r[6],b=UINT32_C(0x78),v=alu(s,2,a,b,32); }
case UINT32_C(0x15406): { /* jne 0x1541b */ tick(s,UINT32_C(0x15406),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1541b);return;} }
case UINT32_C(0x15408): { /* push 0x60564 */ tick(s,UINT32_C(0x15408),5); push(s,UINT32_C(0x60564),32); }
case UINT32_C(0x1540d): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1540d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15412): { /* push eax */ tick(s,UINT32_C(0x15412),1); push(s,s->r[0],32); }
case UINT32_C(0x15413): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15413),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15418),32);s->ip=target;return; }
case UINT32_C(0x15418): { /* add esp, 8 */ tick(s,UINT32_C(0x15418),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1541b): { /* call 0x113dc */ tick(s,UINT32_C(0x1541b),5); uint32_t target=UINT32_C(0x113dc);push(s,UINT32_C(0x15420),32);s->ip=target;return; }
case UINT32_C(0x15420): { /* mov esp, ebp */ tick(s,UINT32_C(0x15420),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x15422): { /* pop ebp */ tick(s,UINT32_C(0x15422),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15423): { /* pop edi */ tick(s,UINT32_C(0x15423),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15424): { /* pop esi */ tick(s,UINT32_C(0x15424),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15425): { /* ret  */ tick(s,UINT32_C(0x15425),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15428): { /* push ebx */ tick(s,UINT32_C(0x15428),1); push(s,s->r[3],32); }
case UINT32_C(0x15429): { /* push edx */ tick(s,UINT32_C(0x15429),1); push(s,s->r[2],32); }
case UINT32_C(0x1542a): { /* push ebp */ tick(s,UINT32_C(0x1542a),1); push(s,s->r[5],32); }
case UINT32_C(0x1542b): { /* mov ebp, esp */ tick(s,UINT32_C(0x1542b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1542d): { /* push 0x66a24 */ tick(s,UINT32_C(0x1542d),5); push(s,UINT32_C(0x66a24),32); }
case UINT32_C(0x15432): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x15432),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15438): { /* push edx */ tick(s,UINT32_C(0x15438),1); push(s,s->r[2],32); }
case UINT32_C(0x15439): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15439),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1543e),32);s->ip=target;return; }
case UINT32_C(0x1543e): { /* add esp, 8 */ tick(s,UINT32_C(0x1543e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15441): { /* call 0x18754 */ tick(s,UINT32_C(0x15441),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x15446),32);s->ip=target;return; }
case UINT32_C(0x15446): { /* push 0x66a28 */ tick(s,UINT32_C(0x15446),5); push(s,UINT32_C(0x66a28),32); }
case UINT32_C(0x1544b): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1544b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15451): { /* push ebx */ tick(s,UINT32_C(0x15451),1); push(s,s->r[3],32); }
case UINT32_C(0x15452): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15452),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15457),32);s->ip=target;return; }
case UINT32_C(0x15457): { /* mov eax, 0x18 */ tick(s,UINT32_C(0x15457),5); s->r[0]=(UINT32_C(0x18)); }
case UINT32_C(0x1545c): { /* add esp, 8 */ tick(s,UINT32_C(0x1545c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1545f): { /* pop ebp */ tick(s,UINT32_C(0x1545f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15460): { /* pop edx */ tick(s,UINT32_C(0x15460),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x15461): { /* pop ebx */ tick(s,UINT32_C(0x15461),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15462): { /* ret  */ tick(s,UINT32_C(0x15462),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15464): { /* push ebx */ tick(s,UINT32_C(0x15464),1); push(s,s->r[3],32); }
case UINT32_C(0x15465): { /* push ecx */ tick(s,UINT32_C(0x15465),1); push(s,s->r[1],32); }
case UINT32_C(0x15466): { /* push edx */ tick(s,UINT32_C(0x15466),1); push(s,s->r[2],32); }
case UINT32_C(0x15467): { /* push esi */ tick(s,UINT32_C(0x15467),1); push(s,s->r[6],32); }
case UINT32_C(0x15468): { /* push edi */ tick(s,UINT32_C(0x15468),1); push(s,s->r[7],32); }
case UINT32_C(0x15469): { /* push ebp */ tick(s,UINT32_C(0x15469),1); push(s,s->r[5],32); }
case UINT32_C(0x1546a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1546a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1546c): { /* mov eax, dword ptr [0x6a540] */ tick(s,UINT32_C(0x1546c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x15471): { /* call 0x18500 */ tick(s,UINT32_C(0x15471),5); uint32_t target=UINT32_C(0x18500);push(s,UINT32_C(0x15476),32);s->ip=target;return; }
case UINT32_C(0x15476): { /* push eax */ tick(s,UINT32_C(0x15476),1); push(s,s->r[0],32); }
case UINT32_C(0x15477): { /* push 0x60568 */ tick(s,UINT32_C(0x15477),5); push(s,UINT32_C(0x60568),32); }
case UINT32_C(0x1547c): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1547c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15482): { /* push edx */ tick(s,UINT32_C(0x15482),1); push(s,s->r[2],32); }
case UINT32_C(0x15483): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15483),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15488),32);s->ip=target;return; }
case UINT32_C(0x15488): { /* add esp, 0xc */ tick(s,UINT32_C(0x15488),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1548b): { /* mov ebx, dword ptr [0x6a530] */ tick(s,UINT32_C(0x1548b),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6a530))),32)); }
case UINT32_C(0x15491): { /* push ebx */ tick(s,UINT32_C(0x15491),1); push(s,s->r[3],32); }
case UINT32_C(0x15492): { /* push 0x60574 */ tick(s,UINT32_C(0x15492),5); push(s,UINT32_C(0x60574),32); }
case UINT32_C(0x15497): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x15497),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1549d): { /* push ecx */ tick(s,UINT32_C(0x1549d),1); push(s,s->r[1],32); }
case UINT32_C(0x1549e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1549e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x154a3),32);s->ip=target;return; }
case UINT32_C(0x154a3): { /* mov ah, byte ptr [0x6a53d] */ tick(s,UINT32_C(0x154a3),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a53d))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x154a9): { /* add esp, 0xc */ tick(s,UINT32_C(0x154a9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x154ac): { /* test ah, ah */ tick(s,UINT32_C(0x154ac),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x154ae): { /* jne 0x154cd */ tick(s,UINT32_C(0x154ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x154cd);return;} }
case UINT32_C(0x154b0): { /* cmp byte ptr [0x6a545], 0 */ tick(s,UINT32_C(0x154b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a545))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x154b7): { /* jne 0x154cd */ tick(s,UINT32_C(0x154b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x154cd);return;} }
case UINT32_C(0x154b9): { /* push 0x60580 */ tick(s,UINT32_C(0x154b9),5); push(s,UINT32_C(0x60580),32); }
case UINT32_C(0x154be): { /* mov esi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x154be),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x154c4): { /* push esi */ tick(s,UINT32_C(0x154c4),1); push(s,s->r[6],32); }
case UINT32_C(0x154c5): { /* call 0x53ae0 */ tick(s,UINT32_C(0x154c5),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x154ca),32);s->ip=target;return; }
case UINT32_C(0x154ca): { /* add esp, 8 */ tick(s,UINT32_C(0x154ca),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x154cd): { /* push 0x60584 */ tick(s,UINT32_C(0x154cd),5); push(s,UINT32_C(0x60584),32); }
case UINT32_C(0x154d2): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x154d2),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x154d8): { /* push edi */ tick(s,UINT32_C(0x154d8),1); push(s,s->r[7],32); }
case UINT32_C(0x154d9): { /* call 0x53ae0 */ tick(s,UINT32_C(0x154d9),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x154de),32);s->ip=target;return; }
case UINT32_C(0x154de): { /* mov dh, byte ptr [0x6999f] */ tick(s,UINT32_C(0x154de),6); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6999f))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x154e4): { /* add esp, 8 */ tick(s,UINT32_C(0x154e4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x154e7): { /* test dh, dh */ tick(s,UINT32_C(0x154e7),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x154e9): { /* je 0x154fe */ tick(s,UINT32_C(0x154e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x154fe);return;} }
case UINT32_C(0x154eb): { /* push 0x60590 */ tick(s,UINT32_C(0x154eb),5); push(s,UINT32_C(0x60590),32); }
case UINT32_C(0x154f0): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x154f0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x154f5): { /* push eax */ tick(s,UINT32_C(0x154f5),1); push(s,s->r[0],32); }
case UINT32_C(0x154f6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x154f6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x154fb),32);s->ip=target;return; }
case UINT32_C(0x154fb): { /* add esp, 8 */ tick(s,UINT32_C(0x154fb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x154fe): { /* mov edx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x154fe),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x15504): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x15504),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x15509): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x15509),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x1550c): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x1550c),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x1550f): { /* test edx, eax */ tick(s,UINT32_C(0x1550f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15511): { /* jne 0x1551c */ tick(s,UINT32_C(0x15511),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1551c);return;} }
case UINT32_C(0x15513): { /* cmp byte ptr [0x6a54c], 0 */ tick(s,UINT32_C(0x15513),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a54c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1551a): { /* je 0x15530 */ tick(s,UINT32_C(0x1551a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15530);return;} }
case UINT32_C(0x1551c): { /* push 0x60598 */ tick(s,UINT32_C(0x1551c),5); push(s,UINT32_C(0x60598),32); }
case UINT32_C(0x15521): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x15521),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15527): { /* push edx */ tick(s,UINT32_C(0x15527),1); push(s,s->r[2],32); }
case UINT32_C(0x15528): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15528),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x1552d),32);s->ip=target;return; }
case UINT32_C(0x1552d): { /* add esp, 8 */ tick(s,UINT32_C(0x1552d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15530): { /* mov ebx, dword ptr [0x6ba3c] */ tick(s,UINT32_C(0x15530),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba3c))),32)); }
case UINT32_C(0x15536): { /* push ebx */ tick(s,UINT32_C(0x15536),1); push(s,s->r[3],32); }
case UINT32_C(0x15537): { /* push 0x6059c */ tick(s,UINT32_C(0x15537),5); push(s,UINT32_C(0x6059c),32); }
case UINT32_C(0x1553c): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1553c),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15542): { /* push ecx */ tick(s,UINT32_C(0x15542),1); push(s,s->r[1],32); }
case UINT32_C(0x15543): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15543),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15548),32);s->ip=target;return; }
case UINT32_C(0x15548): { /* add esp, 0xc */ tick(s,UINT32_C(0x15548),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1554b): { /* mov esi, dword ptr [0x6c120] */ tick(s,UINT32_C(0x1554b),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6c120))),32)); }
case UINT32_C(0x15551): { /* push esi */ tick(s,UINT32_C(0x15551),1); push(s,s->r[6],32); }
case UINT32_C(0x15552): { /* push 0x605a4 */ tick(s,UINT32_C(0x15552),5); push(s,UINT32_C(0x605a4),32); }
case UINT32_C(0x15557): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x15557),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1555d): { /* push edi */ tick(s,UINT32_C(0x1555d),1); push(s,s->r[7],32); }
case UINT32_C(0x1555e): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1555e),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15563),32);s->ip=target;return; }
case UINT32_C(0x15563): { /* mov edx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x15563),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x15569): { /* mov eax, dword ptr [0x6a552] */ tick(s,UINT32_C(0x15569),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x1556e): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x1556e),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x15571): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x15571),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x15574): { /* add esp, 0xc */ tick(s,UINT32_C(0x15574),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15577): { /* test edx, eax */ tick(s,UINT32_C(0x15577),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15579): { /* je 0x155a2 */ tick(s,UINT32_C(0x15579),2); if((s->flags&ZF)){s->ip=UINT32_C(0x155a2);return;} }
case UINT32_C(0x1557b): { /* push 0x6c4dc */ tick(s,UINT32_C(0x1557b),5); push(s,UINT32_C(0x6c4dc),32); }
case UINT32_C(0x15580): { /* push 0x605b4 */ tick(s,UINT32_C(0x15580),5); push(s,UINT32_C(0x605b4),32); }
case UINT32_C(0x15585): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x15585),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x1558a): { /* push eax */ tick(s,UINT32_C(0x1558a),1); push(s,s->r[0],32); }
case UINT32_C(0x1558b): { /* call 0x53ae0 */ tick(s,UINT32_C(0x1558b),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15590),32);s->ip=target;return; }
case UINT32_C(0x15590): { /* mov edx, dword ptr [0x69808] */ tick(s,UINT32_C(0x15590),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x69808))),32)); }
case UINT32_C(0x15596): { /* add edx, 4 */ tick(s,UINT32_C(0x15596),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15599): { /* add esp, 0xc */ tick(s,UINT32_C(0x15599),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1559c): { /* mov dword ptr [0x69808], edx */ tick(s,UINT32_C(0x1559c),6); wr(s,(sb(s,3)+(UINT32_C(0x69808))),s->r[2],32); }
case UINT32_C(0x155a2): { /* cmp byte ptr [0x6a587], 0 */ tick(s,UINT32_C(0x155a2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a587))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x155a9): { /* je 0x155ee */ tick(s,UINT32_C(0x155a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x155ee);return;} }
case UINT32_C(0x155ab): { /* cmp byte ptr [0x6a5d3], 0 */ tick(s,UINT32_C(0x155ab),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a5d3))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x155b2): { /* je 0x155ee */ tick(s,UINT32_C(0x155b2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x155ee);return;} }
case UINT32_C(0x155b4): { /* cmp byte ptr [0x69971], 0 */ tick(s,UINT32_C(0x155b4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69971))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x155bb): { /* je 0x155ee */ tick(s,UINT32_C(0x155bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x155ee);return;} }
case UINT32_C(0x155bd): { /* cmp byte ptr [0x6bb17], 0 */ tick(s,UINT32_C(0x155bd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6bb17))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x155c4): { /* jne 0x155ee */ tick(s,UINT32_C(0x155c4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x155ee);return;} }
case UINT32_C(0x155c6): { /* push 0x605cc */ tick(s,UINT32_C(0x155c6),5); push(s,UINT32_C(0x605cc),32); }
case UINT32_C(0x155cb): { /* mov ebx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x155cb),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x155d1): { /* push ebx */ tick(s,UINT32_C(0x155d1),1); push(s,s->r[3],32); }
case UINT32_C(0x155d2): { /* call 0x53ae0 */ tick(s,UINT32_C(0x155d2),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x155d7),32);s->ip=target;return; }
case UINT32_C(0x155d7): { /* add esp, 8 */ tick(s,UINT32_C(0x155d7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x155da): { /* push 0x605dc */ tick(s,UINT32_C(0x155da),5); push(s,UINT32_C(0x605dc),32); }
case UINT32_C(0x155df): { /* mov ecx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x155df),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x155e5): { /* push ecx */ tick(s,UINT32_C(0x155e5),1); push(s,s->r[1],32); }
case UINT32_C(0x155e6): { /* call 0x53ae0 */ tick(s,UINT32_C(0x155e6),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x155eb),32);s->ip=target;return; }
case UINT32_C(0x155eb): { /* add esp, 8 */ tick(s,UINT32_C(0x155eb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x155ee): { /* call 0x1109c */ tick(s,UINT32_C(0x155ee),5); uint32_t target=UINT32_C(0x1109c);push(s,UINT32_C(0x155f3),32);s->ip=target;return; }
case UINT32_C(0x155f3): { /* mov eax, dword ptr [0x66b18] */ tick(s,UINT32_C(0x155f3),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66b18))),32)); }
case UINT32_C(0x155f8): { /* mov byte ptr [eax], 0 */ tick(s,UINT32_C(0x155f8),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x155fb): { /* cmp byte ptr [0x697db], 0 */ tick(s,UINT32_C(0x155fb),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x697db))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x15602): { /* je 0x15654 */ tick(s,UINT32_C(0x15602),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15654);return;} }
case UINT32_C(0x15604): { /* mov esi, dword ptr [0x69808] */ tick(s,UINT32_C(0x15604),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x69808))),32)); }
case UINT32_C(0x1560a): { /* inc esi */ tick(s,UINT32_C(0x1560a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x1560b): { /* mov dl, byte ptr [0x6a555] */ tick(s,UINT32_C(0x1560b),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6a555))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15611): { /* mov dword ptr [0x69808], esi */ tick(s,UINT32_C(0x15611),6); wr(s,(sb(s,3)+(UINT32_C(0x69808))),s->r[6],32); }
case UINT32_C(0x15617): { /* test dl, dl */ tick(s,UINT32_C(0x15617),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x15619): { /* je 0x1563a */ tick(s,UINT32_C(0x15619),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1563a);return;} }
case UINT32_C(0x1561b): { /* mov eax, dword ptr [0x6a540] */ tick(s,UINT32_C(0x1561b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6a540))),32)); }
case UINT32_C(0x15620): { /* call 0x18500 */ tick(s,UINT32_C(0x15620),5); uint32_t target=UINT32_C(0x18500);push(s,UINT32_C(0x15625),32);s->ip=target;return; }
case UINT32_C(0x15625): { /* push eax */ tick(s,UINT32_C(0x15625),1); push(s,s->r[0],32); }
case UINT32_C(0x15626): { /* push 0x66b1e */ tick(s,UINT32_C(0x15626),5); push(s,UINT32_C(0x66b1e),32); }
case UINT32_C(0x1562b): { /* mov edi, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1562b),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15631): { /* push edi */ tick(s,UINT32_C(0x15631),1); push(s,s->r[7],32); }
case UINT32_C(0x15632): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15632),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15637),32);s->ip=target;return; }
case UINT32_C(0x15637): { /* add esp, 0xc */ tick(s,UINT32_C(0x15637),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1563a): { /* call 0x14e4c */ tick(s,UINT32_C(0x1563a),5); uint32_t target=UINT32_C(0x14e4c);push(s,UINT32_C(0x1563f),32);s->ip=target;return; }
case UINT32_C(0x1563f): { /* mov dh, 1 */ tick(s,UINT32_C(0x1563f),2); s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x15641): { /* xor bl, bl */ tick(s,UINT32_C(0x15641),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15643): { /* mov byte ptr [0x66b90], dh */ tick(s,UINT32_C(0x15643),6); wr(s,(sb(s,3)+(UINT32_C(0x66b90))),((s->r[2] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x15649): { /* call 0x14ec0 */ tick(s,UINT32_C(0x15649),5); uint32_t target=UINT32_C(0x14ec0);push(s,UINT32_C(0x1564e),32);s->ip=target;return; }
case UINT32_C(0x1564e): { /* mov byte ptr [0x66b90], bl */ tick(s,UINT32_C(0x1564e),6); wr(s,(sb(s,3)+(UINT32_C(0x66b90))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x15654): { /* pop ebp */ tick(s,UINT32_C(0x15654),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15655): { /* pop edi */ tick(s,UINT32_C(0x15655),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15656): { /* pop esi */ tick(s,UINT32_C(0x15656),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15657): { /* pop edx */ tick(s,UINT32_C(0x15657),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x15658): { /* pop ecx */ tick(s,UINT32_C(0x15658),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15659): { /* pop ebx */ tick(s,UINT32_C(0x15659),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1565a): { /* ret  */ tick(s,UINT32_C(0x1565a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1565c): { /* push ebx */ tick(s,UINT32_C(0x1565c),1); push(s,s->r[3],32); }
case UINT32_C(0x1565d): { /* push edx */ tick(s,UINT32_C(0x1565d),1); push(s,s->r[2],32); }
case UINT32_C(0x1565e): { /* push ebp */ tick(s,UINT32_C(0x1565e),1); push(s,s->r[5],32); }
case UINT32_C(0x1565f): { /* mov ebp, esp */ tick(s,UINT32_C(0x1565f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15661): { /* call 0x13fec */ tick(s,UINT32_C(0x15661),5); uint32_t target=UINT32_C(0x13fec);push(s,UINT32_C(0x15666),32);s->ip=target;return; }
case UINT32_C(0x15666): { /* cmp byte ptr [0x6a522], 0 */ tick(s,UINT32_C(0x15666),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a522))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1566d): { /* je 0x15674 */ tick(s,UINT32_C(0x1566d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15674);return;} }
case UINT32_C(0x1566f): { /* call 0x140b0 */ tick(s,UINT32_C(0x1566f),5); uint32_t target=UINT32_C(0x140b0);push(s,UINT32_C(0x15674),32);s->ip=target;return; }
case UINT32_C(0x15674): { /* cmp byte ptr [0x6a582], 0x2b */ tick(s,UINT32_C(0x15674),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6a582))),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x1567b): { /* jne 0x15682 */ tick(s,UINT32_C(0x1567b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15682);return;} }
case UINT32_C(0x1567d): { /* call 0x141bc */ tick(s,UINT32_C(0x1567d),5); uint32_t target=UINT32_C(0x141bc);push(s,UINT32_C(0x15682),32);s->ip=target;return; }
case UINT32_C(0x15682): { /* mov edx, 2 */ tick(s,UINT32_C(0x15682),5); s->r[2]=(UINT32_C(0x2)); }
case UINT32_C(0x15687): { /* lea ebx, [edx*4] */ tick(s,UINT32_C(0x15687),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x1568e): { /* test byte ptr [ebx + 0x69910], 1 */ tick(s,UINT32_C(0x1568e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x15695): { /* je 0x156a9 */ tick(s,UINT32_C(0x15695),2); if((s->flags&ZF)){s->ip=UINT32_C(0x156a9);return;} }
case UINT32_C(0x15697): { /* mov eax, edx */ tick(s,UINT32_C(0x15697),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x15699): { /* call 0x14418 */ tick(s,UINT32_C(0x15699),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x1569e),32);s->ip=target;return; }
case UINT32_C(0x1569e): { /* call 0x13708 */ tick(s,UINT32_C(0x1569e),5); uint32_t target=UINT32_C(0x13708);push(s,UINT32_C(0x156a3),32);s->ip=target;return; }
case UINT32_C(0x156a3): { /* inc dword ptr [ebx + 0x69910] */ tick(s,UINT32_C(0x156a3),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x69910) + s->r[3])),v,32); }
case UINT32_C(0x156a9): { /* inc edx */ tick(s,UINT32_C(0x156a9),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x156aa): { /* cmp edx, 6 */ tick(s,UINT32_C(0x156aa),3); uint32_t a=s->r[2],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x156ad): { /* jle 0x15687 */ tick(s,UINT32_C(0x156ad),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x15687);return;} }
case UINT32_C(0x156af): { /* mov edx, dword ptr [0x6992c] */ tick(s,UINT32_C(0x156af),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6992c))),32)); }
case UINT32_C(0x156b5): { /* add edx, dword ptr [0x69930] */ tick(s,UINT32_C(0x156b5),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x69930))),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x156bb): { /* test dl, 1 */ tick(s,UINT32_C(0x156bb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x156be): { /* je 0x156d5 */ tick(s,UINT32_C(0x156be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x156d5);return;} }
case UINT32_C(0x156c0): { /* mov eax, 7 */ tick(s,UINT32_C(0x156c0),5); s->r[0]=(UINT32_C(0x7)); }
case UINT32_C(0x156c5): { /* call 0x14418 */ tick(s,UINT32_C(0x156c5),5); uint32_t target=UINT32_C(0x14418);push(s,UINT32_C(0x156ca),32);s->ip=target;return; }
case UINT32_C(0x156ca): { /* call 0x13708 */ tick(s,UINT32_C(0x156ca),5); uint32_t target=UINT32_C(0x13708);push(s,UINT32_C(0x156cf),32);s->ip=target;return; }
case UINT32_C(0x156cf): { /* inc dword ptr [0x6992c] */ tick(s,UINT32_C(0x156cf),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6992c))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6992c))),v,32); }
case UINT32_C(0x156d5): { /* mov ebx, dword ptr [0x697d8] */ tick(s,UINT32_C(0x156d5),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x697d8))),32)); }
case UINT32_C(0x156db): { /* mov edx, dword ptr [0x6a552] */ tick(s,UINT32_C(0x156db),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6a552))),32)); }
case UINT32_C(0x156e1): { /* sar ebx, 0x18 */ tick(s,UINT32_C(0x156e1),3); uint32_t v=shift(s,2,s->r[3],UINT32_C(0x18),32);s->r[3]=(v); }
case UINT32_C(0x156e4): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x156e4),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x156e7): { /* test ebx, edx */ tick(s,UINT32_C(0x156e7),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x156e9): { /* je 0x15703 */ tick(s,UINT32_C(0x156e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15703);return;} }
case UINT32_C(0x156eb): { /* call 0x18754 */ tick(s,UINT32_C(0x156eb),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x156f0),32);s->ip=target;return; }
case UINT32_C(0x156f0): { /* push 0x66b29 */ tick(s,UINT32_C(0x156f0),5); push(s,UINT32_C(0x66b29),32); }
case UINT32_C(0x156f5): { /* mov eax, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x156f5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x156fa): { /* push eax */ tick(s,UINT32_C(0x156fa),1); push(s,s->r[0],32); }
case UINT32_C(0x156fb): { /* call 0x53ae0 */ tick(s,UINT32_C(0x156fb),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15700),32);s->ip=target;return; }
case UINT32_C(0x15700): { /* add esp, 8 */ tick(s,UINT32_C(0x15700),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15703): { /* call 0x18754 */ tick(s,UINT32_C(0x15703),5); uint32_t target=UINT32_C(0x18754);push(s,UINT32_C(0x15708),32);s->ip=target;return; }
case UINT32_C(0x15708): { /* push 0x66ad8 */ tick(s,UINT32_C(0x15708),5); push(s,UINT32_C(0x66ad8),32); }
case UINT32_C(0x1570d): { /* mov edx, dword ptr [0x6ba38] */ tick(s,UINT32_C(0x1570d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba38))),32)); }
case UINT32_C(0x15713): { /* push edx */ tick(s,UINT32_C(0x15713),1); push(s,s->r[2],32); }
case UINT32_C(0x15714): { /* call 0x53ae0 */ tick(s,UINT32_C(0x15714),5); uint32_t target=UINT32_C(0x53ae0);push(s,UINT32_C(0x15719),32);s->ip=target;return; }
case UINT32_C(0x15719): { /* add esp, 8 */ tick(s,UINT32_C(0x15719),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1571c): { /* pop ebp */ tick(s,UINT32_C(0x1571c),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1571d): { /* pop edx */ tick(s,UINT32_C(0x1571d),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1571e): { /* pop ebx */ tick(s,UINT32_C(0x1571e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1571f): { /* ret  */ tick(s,UINT32_C(0x1571f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15720): { /* push edx */ tick(s,UINT32_C(0x15720),1); push(s,s->r[2],32); }
case UINT32_C(0x15721): { /* push ebp */ tick(s,UINT32_C(0x15721),1); push(s,s->r[5],32); }
case UINT32_C(0x15722): { /* mov ebp, esp */ tick(s,UINT32_C(0x15722),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15724): { /* mov edx, eax */ tick(s,UINT32_C(0x15724),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x15726): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x15726),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x1572b): { /* shl edx, 4 */ tick(s,UINT32_C(0x1572b),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x1572e): { /* or byte ptr [edx + eax + 8], 8 */ tick(s,UINT32_C(0x1572e),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x8),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x15733): { /* pop ebp */ tick(s,UINT32_C(0x15733),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15734): { /* pop edx */ tick(s,UINT32_C(0x15734),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x15735): { /* ret  */ tick(s,UINT32_C(0x15735),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15738): { /* push edx */ tick(s,UINT32_C(0x15738),1); push(s,s->r[2],32); }
case UINT32_C(0x15739): { /* push ebp */ tick(s,UINT32_C(0x15739),1); push(s,s->r[5],32); }
case UINT32_C(0x1573a): { /* mov ebp, esp */ tick(s,UINT32_C(0x1573a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1573c): { /* mov edx, eax */ tick(s,UINT32_C(0x1573c),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1573e): { /* mov eax, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x1573e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x15743): { /* shl edx, 4 */ tick(s,UINT32_C(0x15743),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x4),32);s->r[2]=(v); }
case UINT32_C(0x15746): { /* test byte ptr [edx + eax + 8], 8 */ tick(s,UINT32_C(0x15746),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2] + (s->r[0] * 1u))),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x1574b): { /* setne al */ tick(s,UINT32_C(0x1574b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1574e): { /* and eax, 0xff */ tick(s,UINT32_C(0x1574e),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15753): { /* pop ebp */ tick(s,UINT32_C(0x15753),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15754): { /* pop edx */ tick(s,UINT32_C(0x15754),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x15755): { /* ret  */ tick(s,UINT32_C(0x15755),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15758): { /* push ebx */ tick(s,UINT32_C(0x15758),1); push(s,s->r[3],32); }
case UINT32_C(0x15759): { /* push ecx */ tick(s,UINT32_C(0x15759),1); push(s,s->r[1],32); }
case UINT32_C(0x1575a): { /* push edx */ tick(s,UINT32_C(0x1575a),1); push(s,s->r[2],32); }
case UINT32_C(0x1575b): { /* push esi */ tick(s,UINT32_C(0x1575b),1); push(s,s->r[6],32); }
case UINT32_C(0x1575c): { /* push ebp */ tick(s,UINT32_C(0x1575c),1); push(s,s->r[5],32); }
case UINT32_C(0x1575d): { /* mov ebp, esp */ tick(s,UINT32_C(0x1575d),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1575f): { /* mov eax, 0x605f4 */ tick(s,UINT32_C(0x1575f),5); s->r[0]=(UINT32_C(0x605f4)); }
case UINT32_C(0x15764): { /* call 0x53c38 */ tick(s,UINT32_C(0x15764),5); uint32_t target=UINT32_C(0x53c38);push(s,UINT32_C(0x15769),32);s->ip=target;return; }
case UINT32_C(0x15769): { /* xor ecx, ecx */ tick(s,UINT32_C(0x15769),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1576b): { /* mov esi, eax */ tick(s,UINT32_C(0x1576b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x1576d): { /* cmp ecx, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x1576d),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x15773): { /* jl 0x1577d */ tick(s,UINT32_C(0x15773),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1577d);return;} }
case UINT32_C(0x15775): { /* xor eax, eax */ tick(s,UINT32_C(0x15775),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15777): { /* pop ebp */ tick(s,UINT32_C(0x15777),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15778): { /* pop esi */ tick(s,UINT32_C(0x15778),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15779): { /* pop edx */ tick(s,UINT32_C(0x15779),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x1577a): { /* pop ecx */ tick(s,UINT32_C(0x1577a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x1577b): { /* pop ebx */ tick(s,UINT32_C(0x1577b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1577c): { /* ret  */ tick(s,UINT32_C(0x1577c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1577d): { /* mov eax, ecx */ tick(s,UINT32_C(0x1577d),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1577f): { /* mov edx, dword ptr [0x6c3f4] */ tick(s,UINT32_C(0x1577f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c3f4))),32)); }
case UINT32_C(0x15785): { /* shl eax, 4 */ tick(s,UINT32_C(0x15785),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x15788): { /* add eax, edx */ tick(s,UINT32_C(0x15788),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1578a): { /* xor edx, edx */ tick(s,UINT32_C(0x1578a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1578c): { /* mov dl, byte ptr [eax + 2] */ tick(s,UINT32_C(0x1578c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1578f): { /* mov ebx, dword ptr [0x6c408] */ tick(s,UINT32_C(0x1578f),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c408))),32)); }
case UINT32_C(0x15795): { /* shl edx, 2 */ tick(s,UINT32_C(0x15795),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x15798): { /* add edx, ebx */ tick(s,UINT32_C(0x15798),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1579a): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1579a),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1579c): { /* mov bx, word ptr [eax] */ tick(s,UINT32_C(0x1579c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1579f): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x1579f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x157a1): { /* mov edx, 0x605f4 */ tick(s,UINT32_C(0x157a1),5); s->r[2]=(UINT32_C(0x605f4)); }
case UINT32_C(0x157a6): { /* add eax, ebx */ tick(s,UINT32_C(0x157a6),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x157a8): { /* mov ebx, esi */ tick(s,UINT32_C(0x157a8),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x157aa): { /* mov dword ptr [0x6b730], eax */ tick(s,UINT32_C(0x157aa),5); wr(s,(sb(s,3)+(UINT32_C(0x6b730))),s->r[0],32); }
case UINT32_C(0x157af): { /* call 0x53bd6 */ tick(s,UINT32_C(0x157af),5); uint32_t target=UINT32_C(0x53bd6);push(s,UINT32_C(0x157b4),32);s->ip=target;return; }
case UINT32_C(0x157b4): { /* test eax, eax */ tick(s,UINT32_C(0x157b4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x157b6): { /* jne 0x157db */ tick(s,UINT32_C(0x157b6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x157db);return;} }
case UINT32_C(0x157b8): { /* mov eax, dword ptr [0x6b730] */ tick(s,UINT32_C(0x157b8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6b730))),32)); }
case UINT32_C(0x157bd): { /* mov edx, dword ptr [0x6ba2c] */ tick(s,UINT32_C(0x157bd),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ba2c))),32)); }
case UINT32_C(0x157c3): { /* add eax, esi */ tick(s,UINT32_C(0x157c3),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x157c5): { /* call 0x53c60 */ tick(s,UINT32_C(0x157c5),5); uint32_t target=UINT32_C(0x53c60);push(s,UINT32_C(0x157ca),32);s->ip=target;return; }
case UINT32_C(0x157ca): { /* test eax, eax */ tick(s,UINT32_C(0x157ca),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x157cc): { /* jne 0x157db */ tick(s,UINT32_C(0x157cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x157db);return;} }
case UINT32_C(0x157ce): { /* mov eax, 1 */ tick(s,UINT32_C(0x157ce),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x157d3): { /* mov dword ptr [0x6b72c], ecx */ tick(s,UINT32_C(0x157d3),6); wr(s,(sb(s,3)+(UINT32_C(0x6b72c))),s->r[1],32); }
case UINT32_C(0x157d9): { /* jmp 0x157e6 */ tick(s,UINT32_C(0x157d9),2); s->ip=UINT32_C(0x157e6);return; }
case UINT32_C(0x157db): { /* inc ecx */ tick(s,UINT32_C(0x157db),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x157dc): { /* cmp ecx, dword ptr [0x6c3d4] */ tick(s,UINT32_C(0x157dc),6); uint32_t a=s->r[1],b=rd(s,(sb(s,3)+(UINT32_C(0x6c3d4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x157e2): { /* jl 0x1577d */ tick(s,UINT32_C(0x157e2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1577d);return;} }
case UINT32_C(0x157e4): { /* xor eax, eax */ tick(s,UINT32_C(0x157e4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x157e6): { /* pop ebp */ tick(s,UINT32_C(0x157e6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x157e7): { /* pop esi */ tick(s,UINT32_C(0x157e7),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x157e8): { /* pop edx */ tick(s,UINT32_C(0x157e8),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x157e9): { /* pop ecx */ tick(s,UINT32_C(0x157e9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x157ea): { /* pop ebx */ tick(s,UINT32_C(0x157ea),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x157eb): { /* ret  */ tick(s,UINT32_C(0x157eb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x157f0): { /* push ebp */ tick(s,UINT32_C(0x157f0),1); push(s,s->r[5],32); }
case UINT32_C(0x157f1): { /* mov ebp, esp */ tick(s,UINT32_C(0x157f1),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x157f3): { /* cmp eax, 0x61 */ tick(s,UINT32_C(0x157f3),3); uint32_t a=s->r[0],b=UINT32_C(0x61),v=alu(s,2,a,b,32); }
case UINT32_C(0x157f6): { /* jl 0x15801 */ tick(s,UINT32_C(0x157f6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x15801);return;} }
case UINT32_C(0x157f8): { /* mov eax, dword ptr [eax*4 + 0x673bc] */ tick(s,UINT32_C(0x157f8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x673bc) + (s->r[0] * 4u))),32)); }
case UINT32_C(0x157ff): { /* pop ebp */ tick(s,UINT32_C(0x157ff),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15800): { /* ret  */ tick(s,UINT32_C(0x15800),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15801): { /* xor eax, eax */ tick(s,UINT32_C(0x15801),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15803): { /* pop ebp */ tick(s,UINT32_C(0x15803),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15804): { /* ret  */ tick(s,UINT32_C(0x15804),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15810): { /* push ebx */ tick(s,UINT32_C(0x15810),1); push(s,s->r[3],32); }
case UINT32_C(0x15811): { /* push ecx */ tick(s,UINT32_C(0x15811),1); push(s,s->r[1],32); }
case UINT32_C(0x15812): { /* push edx */ tick(s,UINT32_C(0x15812),1); push(s,s->r[2],32); }
case UINT32_C(0x15813): { /* push ebp */ tick(s,UINT32_C(0x15813),1); push(s,s->r[5],32); }
case UINT32_C(0x15814): { /* mov ebp, esp */ tick(s,UINT32_C(0x15814),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15816): { /* mov ebx, eax */ tick(s,UINT32_C(0x15816),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15818): { /* mov ecx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x15818),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x1581b): { /* add ecx, ecx */ tick(s,UINT32_C(0x1581b),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1581d): { /* test ecx, ecx */ tick(s,UINT32_C(0x1581d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,4,a,b,32); }
case UINT32_C(0x1581f): { /* jg 0x15832 */ tick(s,UINT32_C(0x1581f),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x15832);return;} }
case UINT32_C(0x15821): { /* mov eax, 0x632f8 */ tick(s,UINT32_C(0x15821),5); s->r[0]=(UINT32_C(0x632f8)); }
case UINT32_C(0x15826): { /* mov edx, 0x57 */ tick(s,UINT32_C(0x15826),5); s->r[2]=(UINT32_C(0x57)); }
case UINT32_C(0x1582b): { /* call 0x1ab70 */ tick(s,UINT32_C(0x1582b),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x15830),32);s->ip=target;return; }
case UINT32_C(0x15830): { /* test eax, eax */ tick(s,UINT32_C(0x15830),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15832): { /* lea edx, [ecx + 0xd] */ tick(s,UINT32_C(0x15832),3); s->r[2]=((UINT32_C(0xd) + s->r[1])); }
case UINT32_C(0x15835): { /* mov eax, ebx */ tick(s,UINT32_C(0x15835),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15837): { /* call 0x53d01 */ tick(s,UINT32_C(0x15837),5); uint32_t target=UINT32_C(0x53d01);push(s,UINT32_C(0x1583c),32);s->ip=target;return; }
case UINT32_C(0x1583c): { /* mov ebx, eax */ tick(s,UINT32_C(0x1583c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1583e): { /* test eax, eax */ tick(s,UINT32_C(0x1583e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15840): { /* jne 0x15851 */ tick(s,UINT32_C(0x15840),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15851);return;} }
case UINT32_C(0x15842): { /* mov eax, 0x6b778 */ tick(s,UINT32_C(0x15842),5); s->r[0]=(UINT32_C(0x6b778)); }
case UINT32_C(0x15847): { /* mov edx, 1 */ tick(s,UINT32_C(0x15847),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x1584c): { /* jmp 0x53db7 */ tick(s,UINT32_C(0x1584c),5); s->ip=UINT32_C(0x53db7);return; }
case UINT32_C(0x15851): { /* mov eax, ebx */ tick(s,UINT32_C(0x15851),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15853): { /* mov dword ptr [ebx + 8], ecx */ tick(s,UINT32_C(0x15853),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),s->r[1],32); }
case UINT32_C(0x15856): { /* pop ebp */ tick(s,UINT32_C(0x15856),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15857): { /* pop edx */ tick(s,UINT32_C(0x15857),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x15858): { /* pop ecx */ tick(s,UINT32_C(0x15858),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15859): { /* pop ebx */ tick(s,UINT32_C(0x15859),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1585a): { /* ret  */ tick(s,UINT32_C(0x1585a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1585c): { /* push ebx */ tick(s,UINT32_C(0x1585c),1); push(s,s->r[3],32); }
case UINT32_C(0x1585d): { /* push ecx */ tick(s,UINT32_C(0x1585d),1); push(s,s->r[1],32); }
case UINT32_C(0x1585e): { /* push esi */ tick(s,UINT32_C(0x1585e),1); push(s,s->r[6],32); }
case UINT32_C(0x1585f): { /* push edi */ tick(s,UINT32_C(0x1585f),1); push(s,s->r[7],32); }
case UINT32_C(0x15860): { /* push ebp */ tick(s,UINT32_C(0x15860),1); push(s,s->r[5],32); }
case UINT32_C(0x15861): { /* mov ebp, esp */ tick(s,UINT32_C(0x15861),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15863): { /* mov ecx, eax */ tick(s,UINT32_C(0x15863),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x15865): { /* mov esi, edx */ tick(s,UINT32_C(0x15865),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x15867): { /* test eax, eax */ tick(s,UINT32_C(0x15867),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15869): { /* jne 0x1587c */ tick(s,UINT32_C(0x15869),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1587c);return;} }
case UINT32_C(0x1586b): { /* mov eax, 0x632f8 */ tick(s,UINT32_C(0x1586b),5); s->r[0]=(UINT32_C(0x632f8)); }
case UINT32_C(0x15870): { /* mov edx, 0x6f */ tick(s,UINT32_C(0x15870),5); s->r[2]=(UINT32_C(0x6f)); }
case UINT32_C(0x15875): { /* call 0x1ab70 */ tick(s,UINT32_C(0x15875),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x1587a),32);s->ip=target;return; }
case UINT32_C(0x1587a): { /* test eax, eax */ tick(s,UINT32_C(0x1587a),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1587c): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x1587c),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x1587f): { /* mov edx, dword ptr [ecx + 8] */ tick(s,UINT32_C(0x1587f),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[1])),32)); }
case UINT32_C(0x15882): { /* add eax, esi */ tick(s,UINT32_C(0x15882),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15884): { /* cmp eax, edx */ tick(s,UINT32_C(0x15884),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x15886): { /* jle 0x15893 */ tick(s,UINT32_C(0x15886),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x15893);return;} }
case UINT32_C(0x15888): { /* mov eax, ecx */ tick(s,UINT32_C(0x15888),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1588a): { /* call 0x15810 */ tick(s,UINT32_C(0x1588a),5); uint32_t target=UINT32_C(0x15810);push(s,UINT32_C(0x1588f),32);s->ip=target;return; }
case UINT32_C(0x1588f): { /* mov ecx, eax */ tick(s,UINT32_C(0x1588f),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x15891): { /* jmp 0x1587c */ tick(s,UINT32_C(0x15891),2); s->ip=UINT32_C(0x1587c);return; }
case UINT32_C(0x15893): { /* test esi, esi */ tick(s,UINT32_C(0x15893),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x15895): { /* jge 0x158a8 */ tick(s,UINT32_C(0x15895),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x158a8);return;} }
case UINT32_C(0x15897): { /* mov eax, 0x632f8 */ tick(s,UINT32_C(0x15897),5); s->r[0]=(UINT32_C(0x632f8)); }
case UINT32_C(0x1589c): { /* mov edx, 0x73 */ tick(s,UINT32_C(0x1589c),5); s->r[2]=(UINT32_C(0x73)); }
case UINT32_C(0x158a1): { /* call 0x1ab70 */ tick(s,UINT32_C(0x158a1),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x158a6),32);s->ip=target;return; }
case UINT32_C(0x158a6): { /* test eax, eax */ tick(s,UINT32_C(0x158a6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x158a8): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x158a8),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x158ab): { /* cmp eax, dword ptr [ecx] */ tick(s,UINT32_C(0x158ab),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x158ad): { /* jge 0x158c0 */ tick(s,UINT32_C(0x158ad),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x158c0);return;} }
case UINT32_C(0x158af): { /* mov eax, 0x632f8 */ tick(s,UINT32_C(0x158af),5); s->r[0]=(UINT32_C(0x632f8)); }
case UINT32_C(0x158b4): { /* mov edx, 0x74 */ tick(s,UINT32_C(0x158b4),5); s->r[2]=(UINT32_C(0x74)); }
case UINT32_C(0x158b9): { /* call 0x1ab70 */ tick(s,UINT32_C(0x158b9),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x158be),32);s->ip=target;return; }
case UINT32_C(0x158be): { /* test eax, eax */ tick(s,UINT32_C(0x158be),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x158c0): { /* mov ebx, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x158c0),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x158c3): { /* mov edi, dword ptr [ecx] */ tick(s,UINT32_C(0x158c3),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x158c5): { /* lea edx, [ecx + 0xc] */ tick(s,UINT32_C(0x158c5),3); s->r[2]=((UINT32_C(0xc) + s->r[1])); }
case UINT32_C(0x158c8): { /* sub ebx, edi */ tick(s,UINT32_C(0x158c8),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x158ca): { /* lea eax, [edx + esi] */ tick(s,UINT32_C(0x158ca),3); s->r[0]=((UINT32_C(0x0) + s->r[2] + (s->r[6] * 1u))); }
case UINT32_C(0x158cd): { /* call 0x53e03 */ tick(s,UINT32_C(0x158cd),5); uint32_t target=UINT32_C(0x53e03);push(s,UINT32_C(0x158d2),32);s->ip=target;return; }
case UINT32_C(0x158d2): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x158d2),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x158d5): { /* add eax, esi */ tick(s,UINT32_C(0x158d5),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x158d7): { /* mov edx, dword ptr [ecx] */ tick(s,UINT32_C(0x158d7),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32)); }
case UINT32_C(0x158d9): { /* mov dword ptr [ecx + 4], eax */ tick(s,UINT32_C(0x158d9),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),s->r[0],32); }
case UINT32_C(0x158dc): { /* add edx, esi */ tick(s,UINT32_C(0x158dc),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x158de): { /* mov eax, dword ptr [ecx + 4] */ tick(s,UINT32_C(0x158de),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[1])),32)); }
case UINT32_C(0x158e1): { /* mov dword ptr [ecx], edx */ tick(s,UINT32_C(0x158e1),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),s->r[2],32); }
case UINT32_C(0x158e3): { /* mov byte ptr [ecx + eax + 0xc], 0 */ tick(s,UINT32_C(0x158e3),5); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[1] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x158e8): { /* mov eax, ecx */ tick(s,UINT32_C(0x158e8),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x158ea): { /* pop ebp */ tick(s,UINT32_C(0x158ea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x158eb): { /* pop edi */ tick(s,UINT32_C(0x158eb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x158ec): { /* pop esi */ tick(s,UINT32_C(0x158ec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x158ed): { /* pop ecx */ tick(s,UINT32_C(0x158ed),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x158ee): { /* pop ebx */ tick(s,UINT32_C(0x158ee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x158ef): { /* ret  */ tick(s,UINT32_C(0x158ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x158f0): { /* push esi */ tick(s,UINT32_C(0x158f0),1); push(s,s->r[6],32); }
case UINT32_C(0x158f1): { /* push edi */ tick(s,UINT32_C(0x158f1),1); push(s,s->r[7],32); }
case UINT32_C(0x158f2): { /* push ebp */ tick(s,UINT32_C(0x158f2),1); push(s,s->r[5],32); }
case UINT32_C(0x158f3): { /* mov ebp, esp */ tick(s,UINT32_C(0x158f3),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x158f5): { /* sub esp, 8 */ tick(s,UINT32_C(0x158f5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x158f8): { /* mov esi, eax */ tick(s,UINT32_C(0x158f8),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x158fa): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x158fa),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x158fd): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x158fd),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x15900): { /* test edx, edx */ tick(s,UINT32_C(0x15900),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x15902): { /* jge 0x15913 */ tick(s,UINT32_C(0x15902),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x15913);return;} }
case UINT32_C(0x15904): { /* mov edi, eax */ tick(s,UINT32_C(0x15904),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x15906): { /* sub ecx, ecx */ tick(s,UINT32_C(0x15906),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15908): { /* dec ecx */ tick(s,UINT32_C(0x15908),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15909): { /* xor eax, eax */ tick(s,UINT32_C(0x15909),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1590b): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x1590b),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x1590d): { /* not ecx */ tick(s,UINT32_C(0x1590d),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x1590f): { /* dec ecx */ tick(s,UINT32_C(0x1590f),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15910): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x15910),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x15913): { /* test ebx, ebx */ tick(s,UINT32_C(0x15913),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x15915): { /* jne 0x15928 */ tick(s,UINT32_C(0x15915),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15928);return;} }
case UINT32_C(0x15917): { /* mov eax, 0x632f8 */ tick(s,UINT32_C(0x15917),5); s->r[0]=(UINT32_C(0x632f8)); }
case UINT32_C(0x1591c): { /* mov edx, 0x8c */ tick(s,UINT32_C(0x1591c),5); s->r[2]=(UINT32_C(0x8c)); }
case UINT32_C(0x15921): { /* call 0x1ab70 */ tick(s,UINT32_C(0x15921),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x15926),32);s->ip=target;return; }
case UINT32_C(0x15926): { /* test eax, eax */ tick(s,UINT32_C(0x15926),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15928): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x15928),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1592b): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x1592b),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x1592e): { /* cmp eax, ecx */ tick(s,UINT32_C(0x1592e),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x15930): { /* jle 0x15935 */ tick(s,UINT32_C(0x15930),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x15935);return;} }
case UINT32_C(0x15932): { /* mov dword ptr [ebp - 4], ecx */ tick(s,UINT32_C(0x15932),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[1],32); }
case UINT32_C(0x15935): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x15935),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x15938): { /* mov edi, dword ptr [ebx] */ tick(s,UINT32_C(0x15938),2); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x1593a): { /* cmp eax, edi */ tick(s,UINT32_C(0x1593a),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x1593c): { /* jle 0x1594b */ tick(s,UINT32_C(0x1593c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1594b);return;} }
case UINT32_C(0x1593e): { /* mov edx, eax */ tick(s,UINT32_C(0x1593e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x15940): { /* mov eax, ebx */ tick(s,UINT32_C(0x15940),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15942): { /* sub edx, edi */ tick(s,UINT32_C(0x15942),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15944): { /* call 0x1585c */ tick(s,UINT32_C(0x15944),5); uint32_t target=UINT32_C(0x1585c);push(s,UINT32_C(0x15949),32);s->ip=target;return; }
case UINT32_C(0x15949): { /* mov ebx, eax */ tick(s,UINT32_C(0x15949),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1594b): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x1594b),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x1594e): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x1594e),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x15950): { /* lea edi, [ebx + 0xc] */ tick(s,UINT32_C(0x15950),3); s->r[7]=((UINT32_C(0xc) + s->r[3])); }
case UINT32_C(0x15953): { /* sub edx, eax */ tick(s,UINT32_C(0x15953),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15955): { /* mov ecx, eax */ tick(s,UINT32_C(0x15955),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x15957): { /* add edi, edx */ tick(s,UINT32_C(0x15957),2); uint32_t a=s->r[7],b=s->r[2],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x15959): { /* mov dword ptr [ebx], edx */ tick(s,UINT32_C(0x15959),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[2],32); }
case UINT32_C(0x1595b): { /* push edi */ tick(s,UINT32_C(0x1595b),1); push(s,s->r[7],32); }
case UINT32_C(0x1595c): { /* mov eax, ecx */ tick(s,UINT32_C(0x1595c),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x1595e): { /* shr ecx, 2 */ tick(s,UINT32_C(0x1595e),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x15961): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x15961),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x15963): { /* mov cl, al */ tick(s,UINT32_C(0x15963),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15965): { /* and cl, 3 */ tick(s,UINT32_C(0x15965),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15968): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x15968),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x1596a): { /* pop edi */ tick(s,UINT32_C(0x1596a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1596b): { /* mov eax, ebx */ tick(s,UINT32_C(0x1596b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1596d): { /* mov esp, ebp */ tick(s,UINT32_C(0x1596d),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x1596f): { /* pop ebp */ tick(s,UINT32_C(0x1596f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15970): { /* pop edi */ tick(s,UINT32_C(0x15970),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15971): { /* pop esi */ tick(s,UINT32_C(0x15971),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15972): { /* ret  */ tick(s,UINT32_C(0x15972),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15974): { /* push ecx */ tick(s,UINT32_C(0x15974),1); push(s,s->r[1],32); }
case UINT32_C(0x15975): { /* push ebp */ tick(s,UINT32_C(0x15975),1); push(s,s->r[5],32); }
case UINT32_C(0x15976): { /* mov ebp, esp */ tick(s,UINT32_C(0x15976),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15978): { /* mov ecx, 0x7530 */ tick(s,UINT32_C(0x15978),5); s->r[1]=(UINT32_C(0x7530)); }
case UINT32_C(0x1597d): { /* call 0x158f0 */ tick(s,UINT32_C(0x1597d),5); uint32_t target=UINT32_C(0x158f0);push(s,UINT32_C(0x15982),32);s->ip=target;return; }
case UINT32_C(0x15982): { /* pop ebp */ tick(s,UINT32_C(0x15982),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15983): { /* pop ecx */ tick(s,UINT32_C(0x15983),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15984): { /* ret  */ tick(s,UINT32_C(0x15984),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15988): { /* push esi */ tick(s,UINT32_C(0x15988),1); push(s,s->r[6],32); }
case UINT32_C(0x15989): { /* push edi */ tick(s,UINT32_C(0x15989),1); push(s,s->r[7],32); }
case UINT32_C(0x1598a): { /* push ebp */ tick(s,UINT32_C(0x1598a),1); push(s,s->r[5],32); }
case UINT32_C(0x1598b): { /* mov ebp, esp */ tick(s,UINT32_C(0x1598b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x1598d): { /* sub esp, 8 */ tick(s,UINT32_C(0x1598d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15990): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x15990),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x15993): { /* mov esi, edx */ tick(s,UINT32_C(0x15993),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x15995): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x15995),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x15998): { /* test ebx, ebx */ tick(s,UINT32_C(0x15998),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1599a): { /* jge 0x159aa */ tick(s,UINT32_C(0x1599a),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x159aa);return;} }
case UINT32_C(0x1599c): { /* mov edi, edx */ tick(s,UINT32_C(0x1599c),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x1599e): { /* sub ecx, ecx */ tick(s,UINT32_C(0x1599e),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x159a0): { /* dec ecx */ tick(s,UINT32_C(0x159a0),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x159a1): { /* xor eax, eax */ tick(s,UINT32_C(0x159a1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x159a3): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x159a3),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x159a5): { /* not ecx */ tick(s,UINT32_C(0x159a5),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x159a7): { /* dec ecx */ tick(s,UINT32_C(0x159a7),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x159a8): { /* mov ebx, ecx */ tick(s,UINT32_C(0x159a8),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x159aa): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x159aa),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x159ae): { /* jne 0x159c1 */ tick(s,UINT32_C(0x159ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x159c1);return;} }
case UINT32_C(0x159b0): { /* mov eax, 0x632f8 */ tick(s,UINT32_C(0x159b0),5); s->r[0]=(UINT32_C(0x632f8)); }
case UINT32_C(0x159b5): { /* mov edx, 0xb2 */ tick(s,UINT32_C(0x159b5),5); s->r[2]=(UINT32_C(0xb2)); }
case UINT32_C(0x159ba): { /* call 0x1ab70 */ tick(s,UINT32_C(0x159ba),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x159bf),32);s->ip=target;return; }
case UINT32_C(0x159bf): { /* test eax, eax */ tick(s,UINT32_C(0x159bf),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x159c1): { /* mov ecx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x159c1),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x159c4): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x159c4),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x159c6): { /* jle 0x159ca */ tick(s,UINT32_C(0x159c6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x159ca);return;} }
case UINT32_C(0x159c8): { /* mov ebx, ecx */ tick(s,UINT32_C(0x159c8),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x159ca): { /* mov edi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x159ca),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x159cd): { /* mov edi, dword ptr [edi + 4] */ tick(s,UINT32_C(0x159cd),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),32)); }
case UINT32_C(0x159d0): { /* add edi, ebx */ tick(s,UINT32_C(0x159d0),2); uint32_t a=s->r[7],b=s->r[3],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x159d2): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x159d2),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x159d5): { /* cmp edi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x159d5),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x159d8): { /* jle 0x159e4 */ tick(s,UINT32_C(0x159d8),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x159e4);return;} }
case UINT32_C(0x159da): { /* call 0x15810 */ tick(s,UINT32_C(0x159da),5); uint32_t target=UINT32_C(0x15810);push(s,UINT32_C(0x159df),32);s->ip=target;return; }
case UINT32_C(0x159df): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x159df),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x159e2): { /* jmp 0x159d2 */ tick(s,UINT32_C(0x159e2),2); s->ip=UINT32_C(0x159d2);return; }
case UINT32_C(0x159e4): { /* lea edi, [eax + 0xc] */ tick(s,UINT32_C(0x159e4),3); s->r[7]=((UINT32_C(0xc) + s->r[0])); }
case UINT32_C(0x159e7): { /* add edi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x159e7),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x159ea): { /* mov ecx, ebx */ tick(s,UINT32_C(0x159ea),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x159ec): { /* push edi */ tick(s,UINT32_C(0x159ec),1); push(s,s->r[7],32); }
case UINT32_C(0x159ed): { /* mov eax, ecx */ tick(s,UINT32_C(0x159ed),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x159ef): { /* shr ecx, 2 */ tick(s,UINT32_C(0x159ef),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x159f2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x159f2),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x159f4): { /* mov cl, al */ tick(s,UINT32_C(0x159f4),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x159f6): { /* and cl, 3 */ tick(s,UINT32_C(0x159f6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x159f9): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x159f9),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x159fb): { /* pop edi */ tick(s,UINT32_C(0x159fb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x159fc): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x159fc),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x159ff): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x159ff),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x15a02): { /* add esi, ebx */ tick(s,UINT32_C(0x15a02),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x15a04): { /* mov ebx, eax */ tick(s,UINT32_C(0x15a04),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15a06): { /* mov dword ptr [eax + 4], esi */ tick(s,UINT32_C(0x15a06),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[6],32); }
case UINT32_C(0x15a09): { /* add eax, esi */ tick(s,UINT32_C(0x15a09),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15a0b): { /* mov byte ptr [eax + 0xc], 0 */ tick(s,UINT32_C(0x15a0b),4); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x15a0f): { /* mov eax, ebx */ tick(s,UINT32_C(0x15a0f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15a11): { /* mov esp, ebp */ tick(s,UINT32_C(0x15a11),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x15a13): { /* pop ebp */ tick(s,UINT32_C(0x15a13),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15a14): { /* pop edi */ tick(s,UINT32_C(0x15a14),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15a15): { /* pop esi */ tick(s,UINT32_C(0x15a15),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15a16): { /* ret  */ tick(s,UINT32_C(0x15a16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15a18): { /* push ecx */ tick(s,UINT32_C(0x15a18),1); push(s,s->r[1],32); }
case UINT32_C(0x15a19): { /* push ebp */ tick(s,UINT32_C(0x15a19),1); push(s,s->r[5],32); }
case UINT32_C(0x15a1a): { /* mov ebp, esp */ tick(s,UINT32_C(0x15a1a),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15a1c): { /* mov ecx, 0x7530 */ tick(s,UINT32_C(0x15a1c),5); s->r[1]=(UINT32_C(0x7530)); }
case UINT32_C(0x15a21): { /* call 0x15988 */ tick(s,UINT32_C(0x15a21),5); uint32_t target=UINT32_C(0x15988);push(s,UINT32_C(0x15a26),32);s->ip=target;return; }
case UINT32_C(0x15a26): { /* pop ebp */ tick(s,UINT32_C(0x15a26),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15a27): { /* pop ecx */ tick(s,UINT32_C(0x15a27),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15a28): { /* ret  */ tick(s,UINT32_C(0x15a28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15a2c): { /* push ebx */ tick(s,UINT32_C(0x15a2c),1); push(s,s->r[3],32); }
case UINT32_C(0x15a2d): { /* push edx */ tick(s,UINT32_C(0x15a2d),1); push(s,s->r[2],32); }
case UINT32_C(0x15a2e): { /* push ebp */ tick(s,UINT32_C(0x15a2e),1); push(s,s->r[5],32); }
case UINT32_C(0x15a2f): { /* mov ebp, esp */ tick(s,UINT32_C(0x15a2f),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15a31): { /* test eax, eax */ tick(s,UINT32_C(0x15a31),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15a33): { /* jne 0x15a71 */ tick(s,UINT32_C(0x15a33),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15a71);return;} }
case UINT32_C(0x15a35): { /* mov eax, 0x2d */ tick(s,UINT32_C(0x15a35),5); s->r[0]=(UINT32_C(0x2d)); }
case UINT32_C(0x15a3a): { /* call 0x53e4e */ tick(s,UINT32_C(0x15a3a),5); uint32_t target=UINT32_C(0x53e4e);push(s,UINT32_C(0x15a3f),32);s->ip=target;return; }
case UINT32_C(0x15a3f): { /* mov ebx, eax */ tick(s,UINT32_C(0x15a3f),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15a41): { /* test eax, eax */ tick(s,UINT32_C(0x15a41),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15a43): { /* jne 0x15a54 */ tick(s,UINT32_C(0x15a43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15a54);return;} }
case UINT32_C(0x15a45): { /* mov eax, 0x6b778 */ tick(s,UINT32_C(0x15a45),5); s->r[0]=(UINT32_C(0x6b778)); }
case UINT32_C(0x15a4a): { /* mov edx, 1 */ tick(s,UINT32_C(0x15a4a),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x15a4f): { /* jmp 0x53db7 */ tick(s,UINT32_C(0x15a4f),5); s->ip=UINT32_C(0x53db7);return; }
case UINT32_C(0x15a54): { /* mov dword ptr [ebx + 4], 0x10 */ tick(s,UINT32_C(0x15a54),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x10),32); }
case UINT32_C(0x15a5b): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x15a5b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x15a5e): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x15a5e),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x15a60): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x15a60),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x15a63): { /* mov dword ptr [ebx + 8], 0x20 */ tick(s,UINT32_C(0x15a63),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0x20),32); }
case UINT32_C(0x15a6a): { /* mov byte ptr [ebx + eax + 0xc], 0 */ tick(s,UINT32_C(0x15a6a),5); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x15a6f): { /* mov eax, ebx */ tick(s,UINT32_C(0x15a6f),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15a71): { /* pop ebp */ tick(s,UINT32_C(0x15a71),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15a72): { /* pop edx */ tick(s,UINT32_C(0x15a72),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x15a73): { /* pop ebx */ tick(s,UINT32_C(0x15a73),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15a74): { /* ret  */ tick(s,UINT32_C(0x15a74),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15a78): { /* push ebp */ tick(s,UINT32_C(0x15a78),1); push(s,s->r[5],32); }
case UINT32_C(0x15a79): { /* mov ebp, esp */ tick(s,UINT32_C(0x15a79),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15a7b): { /* test eax, eax */ tick(s,UINT32_C(0x15a7b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15a7d): { /* je 0x15a84 */ tick(s,UINT32_C(0x15a7d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15a84);return;} }
case UINT32_C(0x15a7f): { /* call 0x53eb9 */ tick(s,UINT32_C(0x15a7f),5); uint32_t target=UINT32_C(0x53eb9);push(s,UINT32_C(0x15a84),32);s->ip=target;return; }
case UINT32_C(0x15a84): { /* pop ebp */ tick(s,UINT32_C(0x15a84),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15a85): { /* ret  */ tick(s,UINT32_C(0x15a85),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15a88): { /* push ecx */ tick(s,UINT32_C(0x15a88),1); push(s,s->r[1],32); }
case UINT32_C(0x15a89): { /* push esi */ tick(s,UINT32_C(0x15a89),1); push(s,s->r[6],32); }
case UINT32_C(0x15a8a): { /* push edi */ tick(s,UINT32_C(0x15a8a),1); push(s,s->r[7],32); }
case UINT32_C(0x15a8b): { /* push ebp */ tick(s,UINT32_C(0x15a8b),1); push(s,s->r[5],32); }
case UINT32_C(0x15a8c): { /* mov ebp, esp */ tick(s,UINT32_C(0x15a8c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15a8e): { /* sub esp, 4 */ tick(s,UINT32_C(0x15a8e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15a91): { /* mov esi, eax */ tick(s,UINT32_C(0x15a91),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x15a93): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x15a93),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x15a96): { /* test ebx, ebx */ tick(s,UINT32_C(0x15a96),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x15a98): { /* jge 0x15aa8 */ tick(s,UINT32_C(0x15a98),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x15aa8);return;} }
case UINT32_C(0x15a9a): { /* mov edi, edx */ tick(s,UINT32_C(0x15a9a),2); s->r[7]=(s->r[2]); }
case UINT32_C(0x15a9c): { /* sub ecx, ecx */ tick(s,UINT32_C(0x15a9c),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15a9e): { /* dec ecx */ tick(s,UINT32_C(0x15a9e),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15a9f): { /* xor eax, eax */ tick(s,UINT32_C(0x15a9f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15aa1): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x15aa1),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x15aa3): { /* not ecx */ tick(s,UINT32_C(0x15aa3),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x15aa5): { /* dec ecx */ tick(s,UINT32_C(0x15aa5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15aa6): { /* mov ebx, ecx */ tick(s,UINT32_C(0x15aa6),2); s->r[3]=(s->r[1]); }
case UINT32_C(0x15aa8): { /* lea edx, [ebx*2] */ tick(s,UINT32_C(0x15aa8),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x15aaf): { /* mov ecx, dword ptr [esi + 8] */ tick(s,UINT32_C(0x15aaf),3); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32)); }
case UINT32_C(0x15ab2): { /* cmp edx, ecx */ tick(s,UINT32_C(0x15ab2),2); uint32_t a=s->r[2],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x15ab4): { /* jle 0x15ac1 */ tick(s,UINT32_C(0x15ab4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x15ac1);return;} }
case UINT32_C(0x15ab6): { /* mov eax, esi */ tick(s,UINT32_C(0x15ab6),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x15ab8): { /* call 0x15810 */ tick(s,UINT32_C(0x15ab8),5); uint32_t target=UINT32_C(0x15810);push(s,UINT32_C(0x15abd),32);s->ip=target;return; }
case UINT32_C(0x15abd): { /* mov esi, eax */ tick(s,UINT32_C(0x15abd),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x15abf): { /* jmp 0x15aaf */ tick(s,UINT32_C(0x15abf),2); s->ip=UINT32_C(0x15aaf);return; }
case UINT32_C(0x15ac1): { /* mov edx, ecx */ tick(s,UINT32_C(0x15ac1),2); s->r[2]=(s->r[1]); }
case UINT32_C(0x15ac3): { /* mov eax, ecx */ tick(s,UINT32_C(0x15ac3),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x15ac5): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x15ac5),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x15ac8): { /* sub eax, edx */ tick(s,UINT32_C(0x15ac8),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15aca): { /* sar eax, 1 */ tick(s,UINT32_C(0x15aca),2); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x15acc): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x15acc),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x15acf): { /* mov edx, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x15acf),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x15ad2): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x15ad2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x15ad4): { /* mov eax, esi */ tick(s,UINT32_C(0x15ad4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x15ad6): { /* call 0x15a18 */ tick(s,UINT32_C(0x15ad6),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x15adb),32);s->ip=target;return; }
case UINT32_C(0x15adb): { /* mov esp, ebp */ tick(s,UINT32_C(0x15adb),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x15add): { /* pop ebp */ tick(s,UINT32_C(0x15add),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15ade): { /* pop edi */ tick(s,UINT32_C(0x15ade),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15adf): { /* pop esi */ tick(s,UINT32_C(0x15adf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15ae0): { /* pop ecx */ tick(s,UINT32_C(0x15ae0),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15ae1): { /* ret  */ tick(s,UINT32_C(0x15ae1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15ae4): { /* push ebx */ tick(s,UINT32_C(0x15ae4),1); push(s,s->r[3],32); }
case UINT32_C(0x15ae5): { /* push ecx */ tick(s,UINT32_C(0x15ae5),1); push(s,s->r[1],32); }
case UINT32_C(0x15ae6): { /* push esi */ tick(s,UINT32_C(0x15ae6),1); push(s,s->r[6],32); }
case UINT32_C(0x15ae7): { /* push ebp */ tick(s,UINT32_C(0x15ae7),1); push(s,s->r[5],32); }
case UINT32_C(0x15ae8): { /* mov ebp, esp */ tick(s,UINT32_C(0x15ae8),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15aea): { /* mov ebx, eax */ tick(s,UINT32_C(0x15aea),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15aec): { /* mov ecx, edx */ tick(s,UINT32_C(0x15aec),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x15aee): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x15aee),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x15af1): { /* sub eax, dword ptr [ebx] */ tick(s,UINT32_C(0x15af1),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15af3): { /* cmp ecx, eax */ tick(s,UINT32_C(0x15af3),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x15af5): { /* jle 0x15b08 */ tick(s,UINT32_C(0x15af5),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x15b08);return;} }
case UINT32_C(0x15af7): { /* mov eax, 0x632f8 */ tick(s,UINT32_C(0x15af7),5); s->r[0]=(UINT32_C(0x632f8)); }
case UINT32_C(0x15afc): { /* mov edx, 0x108 */ tick(s,UINT32_C(0x15afc),5); s->r[2]=(UINT32_C(0x108)); }
case UINT32_C(0x15b01): { /* call 0x1ab70 */ tick(s,UINT32_C(0x15b01),5); uint32_t target=UINT32_C(0x1ab70);push(s,UINT32_C(0x15b06),32);s->ip=target;return; }
case UINT32_C(0x15b06): { /* test eax, eax */ tick(s,UINT32_C(0x15b06),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15b08): { /* mov esi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x15b08),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x15b0b): { /* sub esi, ecx */ tick(s,UINT32_C(0x15b0b),2); uint32_t a=s->r[6],b=s->r[1],v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x15b0d): { /* mov eax, esi */ tick(s,UINT32_C(0x15b0d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x15b0f): { /* mov dword ptr [ebx + 4], esi */ tick(s,UINT32_C(0x15b0f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[6],32); }
case UINT32_C(0x15b12): { /* mov byte ptr [ebx + eax + 0xc], 0 */ tick(s,UINT32_C(0x15b12),5); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3] + (s->r[0] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x15b17): { /* mov eax, ebx */ tick(s,UINT32_C(0x15b17),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15b19): { /* pop ebp */ tick(s,UINT32_C(0x15b19),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15b1a): { /* pop esi */ tick(s,UINT32_C(0x15b1a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15b1b): { /* pop ecx */ tick(s,UINT32_C(0x15b1b),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15b1c): { /* pop ebx */ tick(s,UINT32_C(0x15b1c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15b1d): { /* ret  */ tick(s,UINT32_C(0x15b1d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15b20): { /* push ecx */ tick(s,UINT32_C(0x15b20),1); push(s,s->r[1],32); }
case UINT32_C(0x15b21): { /* push esi */ tick(s,UINT32_C(0x15b21),1); push(s,s->r[6],32); }
case UINT32_C(0x15b22): { /* push edi */ tick(s,UINT32_C(0x15b22),1); push(s,s->r[7],32); }
case UINT32_C(0x15b23): { /* push ebp */ tick(s,UINT32_C(0x15b23),1); push(s,s->r[5],32); }
case UINT32_C(0x15b24): { /* mov ebp, esp */ tick(s,UINT32_C(0x15b24),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15b26): { /* sub esp, 0xc */ tick(s,UINT32_C(0x15b26),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15b29): { /* mov ecx, eax */ tick(s,UINT32_C(0x15b29),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x15b2b): { /* mov esi, edx */ tick(s,UINT32_C(0x15b2b),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x15b2d): { /* xor edx, edx */ tick(s,UINT32_C(0x15b2d),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15b2f): { /* mov dword ptr [ebp - 4], edx */ tick(s,UINT32_C(0x15b2f),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[2],32); }
case UINT32_C(0x15b32): { /* test esi, esi */ tick(s,UINT32_C(0x15b32),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x15b34): { /* je 0x15b38 */ tick(s,UINT32_C(0x15b34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15b38);return;} }
case UINT32_C(0x15b36): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x15b36),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x15b38): { /* test ebx, ebx */ tick(s,UINT32_C(0x15b38),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x15b3a): { /* jl 0x15b41 */ tick(s,UINT32_C(0x15b3a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x15b41);return;} }
case UINT32_C(0x15b3c): { /* cmp ebx, 0x24 */ tick(s,UINT32_C(0x15b3c),3); uint32_t a=s->r[3],b=UINT32_C(0x24),v=alu(s,2,a,b,32); }
case UINT32_C(0x15b3f): { /* jle 0x15b48 */ tick(s,UINT32_C(0x15b3f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x15b48);return;} }
case UINT32_C(0x15b41): { /* xor eax, eax */ tick(s,UINT32_C(0x15b41),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15b43): { /* jmp 0x15cf4 */ tick(s,UINT32_C(0x15b43),5); s->ip=UINT32_C(0x15cf4);return; }
case UINT32_C(0x15b48): { /* mov eax, dword ptr [ecx - 3] */ tick(s,UINT32_C(0x15b48),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffd) + s->r[1])),32)); }
case UINT32_C(0x15b4b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x15b4b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x15b4e): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x15b4e),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x15b51): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x15b51),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x15b54): { /* mov dl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x15b54),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15b57): { /* and edx, 0xff */ tick(s,UINT32_C(0x15b57),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15b5d): { /* mov edx, dword ptr [edx + 0x66875] */ tick(s,UINT32_C(0x15b5d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66875) + s->r[2])),32)); }
case UINT32_C(0x15b63): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x15b63),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x15b66): { /* test dl, 0xe0 */ tick(s,UINT32_C(0x15b66),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8); }
case UINT32_C(0x15b69): { /* jne 0x15b9d */ tick(s,UINT32_C(0x15b69),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15b9d);return;} }
case UINT32_C(0x15b6b): { /* mov dl, al */ tick(s,UINT32_C(0x15b6b),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15b6d): { /* inc dl */ tick(s,UINT32_C(0x15b6d),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15b6f): { /* and edx, 0xff */ tick(s,UINT32_C(0x15b6f),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15b75): { /* test byte ptr [edx + 0x66878], 2 */ tick(s,UINT32_C(0x15b75),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x15b7c): { /* je 0x15b87 */ tick(s,UINT32_C(0x15b7c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15b87);return;} }
case UINT32_C(0x15b7e): { /* mov eax, dword ptr [ecx - 2] */ tick(s,UINT32_C(0x15b7e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1])),32)); }
case UINT32_C(0x15b81): { /* inc ecx */ tick(s,UINT32_C(0x15b81),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15b82): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x15b82),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x15b85): { /* jmp 0x15b6b */ tick(s,UINT32_C(0x15b85),2); s->ip=UINT32_C(0x15b6b);return; }
case UINT32_C(0x15b87): { /* cmp eax, 0x2b */ tick(s,UINT32_C(0x15b87),3); uint32_t a=s->r[0],b=UINT32_C(0x2b),v=alu(s,2,a,b,32); }
case UINT32_C(0x15b8a): { /* jb 0x15b9d */ tick(s,UINT32_C(0x15b8a),2); if((s->flags&CF)){s->ip=UINT32_C(0x15b9d);return;} }
case UINT32_C(0x15b8c): { /* jbe 0x15b96 */ tick(s,UINT32_C(0x15b8c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x15b96);return;} }
case UINT32_C(0x15b8e): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x15b8e),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x15b91): { /* jne 0x15b9d */ tick(s,UINT32_C(0x15b91),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15b9d);return;} }
case UINT32_C(0x15b93): { /* inc dword ptr [ebp - 4] */ tick(s,UINT32_C(0x15b93),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),v,32); }
case UINT32_C(0x15b96): { /* mov eax, dword ptr [ecx - 2] */ tick(s,UINT32_C(0x15b96),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1])),32)); }
case UINT32_C(0x15b99): { /* inc ecx */ tick(s,UINT32_C(0x15b99),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15b9a): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x15b9a),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x15b9d): { /* test ebx, ebx */ tick(s,UINT32_C(0x15b9d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x15b9f): { /* jne 0x15bc6 */ tick(s,UINT32_C(0x15b9f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15bc6);return;} }
case UINT32_C(0x15ba1): { /* cmp eax, 0x30 */ tick(s,UINT32_C(0x15ba1),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x15ba4): { /* je 0x15bad */ tick(s,UINT32_C(0x15ba4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15bad);return;} }
case UINT32_C(0x15ba6): { /* mov ebx, 0xa */ tick(s,UINT32_C(0x15ba6),5); s->r[3]=(UINT32_C(0xa)); }
case UINT32_C(0x15bab): { /* jmp 0x15bc6 */ tick(s,UINT32_C(0x15bab),2); s->ip=UINT32_C(0x15bc6);return; }
case UINT32_C(0x15bad): { /* mov dl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x15bad),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15bb0): { /* cmp dl, 0x78 */ tick(s,UINT32_C(0x15bb0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x15bb3): { /* je 0x15bba */ tick(s,UINT32_C(0x15bb3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15bba);return;} }
case UINT32_C(0x15bb5): { /* cmp dl, 0x58 */ tick(s,UINT32_C(0x15bb5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x15bb8): { /* jne 0x15bc1 */ tick(s,UINT32_C(0x15bb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15bc1);return;} }
case UINT32_C(0x15bba): { /* mov ebx, 0x10 */ tick(s,UINT32_C(0x15bba),5); s->r[3]=(UINT32_C(0x10)); }
case UINT32_C(0x15bbf): { /* jmp 0x15bc6 */ tick(s,UINT32_C(0x15bbf),2); s->ip=UINT32_C(0x15bc6);return; }
case UINT32_C(0x15bc1): { /* mov ebx, 8 */ tick(s,UINT32_C(0x15bc1),5); s->r[3]=(UINT32_C(0x8)); }
case UINT32_C(0x15bc6): { /* mov dl, al */ tick(s,UINT32_C(0x15bc6),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15bc8): { /* inc dl */ tick(s,UINT32_C(0x15bc8),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15bca): { /* and edx, 0xff */ tick(s,UINT32_C(0x15bca),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15bd0): { /* mov edi, dword ptr [edx + 0x66875] */ tick(s,UINT32_C(0x15bd0),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66875) + s->r[2])),32)); }
case UINT32_C(0x15bd6): { /* sar edi, 0x18 */ tick(s,UINT32_C(0x15bd6),3); uint32_t v=shift(s,2,s->r[7],UINT32_C(0x18),32);s->r[7]=(v); }
case UINT32_C(0x15bd9): { /* mov dword ptr [ebp - 0xc], edi */ tick(s,UINT32_C(0x15bd9),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[7],32); }
case UINT32_C(0x15bdc): { /* test byte ptr [ebp - 0xc], 0xe0 */ tick(s,UINT32_C(0x15bdc),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8),b=UINT32_C(0xe0),v=alu(s,4,a,b,8); }
case UINT32_C(0x15be0): { /* je 0x15c05 */ tick(s,UINT32_C(0x15be0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15c05);return;} }
case UINT32_C(0x15be2): { /* test byte ptr [edx + 0x66878], 0x20 */ tick(s,UINT32_C(0x15be2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x15be9): { /* je 0x15bf0 */ tick(s,UINT32_C(0x15be9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15bf0);return;} }
case UINT32_C(0x15beb): { /* lea edx, [eax - 0x30] */ tick(s,UINT32_C(0x15beb),3); s->r[2]=((UINT32_C(0xffffffd0) + s->r[0])); }
case UINT32_C(0x15bee): { /* jmp 0x15c01 */ tick(s,UINT32_C(0x15bee),2); s->ip=UINT32_C(0x15c01);return; }
case UINT32_C(0x15bf0): { /* test byte ptr [edx + 0x66878], 0x80 */ tick(s,UINT32_C(0x15bf0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x15bf7): { /* je 0x15bfe */ tick(s,UINT32_C(0x15bf7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15bfe);return;} }
case UINT32_C(0x15bf9): { /* lea edx, [eax - 0x57] */ tick(s,UINT32_C(0x15bf9),3); s->r[2]=((UINT32_C(0xffffffa9) + s->r[0])); }
case UINT32_C(0x15bfc): { /* jmp 0x15c01 */ tick(s,UINT32_C(0x15bfc),2); s->ip=UINT32_C(0x15c01);return; }
case UINT32_C(0x15bfe): { /* lea edx, [eax - 0x37] */ tick(s,UINT32_C(0x15bfe),3); s->r[2]=((UINT32_C(0xffffffc9) + s->r[0])); }
case UINT32_C(0x15c01): { /* cmp edx, ebx */ tick(s,UINT32_C(0x15c01),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x15c03): { /* jl 0x15c0e */ tick(s,UINT32_C(0x15c03),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x15c0e);return;} }
case UINT32_C(0x15c05): { /* xor eax, eax */ tick(s,UINT32_C(0x15c05),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15c07): { /* mov esp, ebp */ tick(s,UINT32_C(0x15c07),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x15c09): { /* pop ebp */ tick(s,UINT32_C(0x15c09),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15c0a): { /* pop edi */ tick(s,UINT32_C(0x15c0a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15c0b): { /* pop esi */ tick(s,UINT32_C(0x15c0b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15c0c): { /* pop ecx */ tick(s,UINT32_C(0x15c0c),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15c0d): { /* ret  */ tick(s,UINT32_C(0x15c0d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15c0e): { /* cmp ebx, 0x10 */ tick(s,UINT32_C(0x15c0e),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x15c11): { /* jne 0x15c42 */ tick(s,UINT32_C(0x15c11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15c42);return;} }
case UINT32_C(0x15c13): { /* cmp eax, 0x30 */ tick(s,UINT32_C(0x15c13),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32); }
case UINT32_C(0x15c16): { /* jne 0x15c42 */ tick(s,UINT32_C(0x15c16),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15c42);return;} }
case UINT32_C(0x15c18): { /* mov dl, byte ptr [ecx + 2] */ tick(s,UINT32_C(0x15c18),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15c1b): { /* inc dl */ tick(s,UINT32_C(0x15c1b),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15c1d): { /* and edx, 0xff */ tick(s,UINT32_C(0x15c1d),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15c23): { /* test byte ptr [edx + 0x66878], 0x10 */ tick(s,UINT32_C(0x15c23),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x15c2a): { /* je 0x15c42 */ tick(s,UINT32_C(0x15c2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15c42);return;} }
case UINT32_C(0x15c2c): { /* mov dl, byte ptr [ecx + 1] */ tick(s,UINT32_C(0x15c2c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[1])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15c2f): { /* cmp dl, 0x78 */ tick(s,UINT32_C(0x15c2f),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x15c32): { /* je 0x15c39 */ tick(s,UINT32_C(0x15c32),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15c39);return;} }
case UINT32_C(0x15c34): { /* cmp dl, 0x58 */ tick(s,UINT32_C(0x15c34),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8); }
case UINT32_C(0x15c37): { /* jne 0x15c42 */ tick(s,UINT32_C(0x15c37),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15c42);return;} }
case UINT32_C(0x15c39): { /* mov eax, dword ptr [ecx - 1] */ tick(s,UINT32_C(0x15c39),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[1])),32)); }
case UINT32_C(0x15c3c): { /* add ecx, 2 */ tick(s,UINT32_C(0x15c3c),3); uint32_t a=s->r[1],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15c3f): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x15c3f),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x15c42): { /* mov dl, al */ tick(s,UINT32_C(0x15c42),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15c44): { /* inc dl */ tick(s,UINT32_C(0x15c44),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15c46): { /* and edx, 0xff */ tick(s,UINT32_C(0x15c46),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15c4c): { /* test byte ptr [edx + 0x66878], 0x20 */ tick(s,UINT32_C(0x15c4c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x15c53): { /* je 0x15c5a */ tick(s,UINT32_C(0x15c53),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15c5a);return;} }
case UINT32_C(0x15c55): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x15c55),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15c58): { /* jmp 0x15c73 */ tick(s,UINT32_C(0x15c58),2); s->ip=UINT32_C(0x15c73);return; }
case UINT32_C(0x15c5a): { /* test byte ptr [edx + 0x66878], 0x80 */ tick(s,UINT32_C(0x15c5a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x15c61): { /* je 0x15c70 */ tick(s,UINT32_C(0x15c61),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15c70);return;} }
case UINT32_C(0x15c63): { /* sub eax, 0x57 */ tick(s,UINT32_C(0x15c63),3); uint32_t a=s->r[0],b=UINT32_C(0x57),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15c66): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x15c66),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x15c69): { /* neg eax */ tick(s,UINT32_C(0x15c69),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x15c6b): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x15c6b),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x15c6e): { /* jmp 0x15c88 */ tick(s,UINT32_C(0x15c6e),2); s->ip=UINT32_C(0x15c88);return; }
case UINT32_C(0x15c70): { /* sub eax, 0x37 */ tick(s,UINT32_C(0x15c70),3); uint32_t a=s->r[0],b=UINT32_C(0x37),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15c73): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x15c73),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x15c76): { /* neg eax */ tick(s,UINT32_C(0x15c76),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x15c78): { /* mov dword ptr [ebp - 8], eax */ tick(s,UINT32_C(0x15c78),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[0],32); }
case UINT32_C(0x15c7b): { /* jmp 0x15c88 */ tick(s,UINT32_C(0x15c7b),2); s->ip=UINT32_C(0x15c88);return; }
case UINT32_C(0x15c7d): { /* mov edx, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x15c7d),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x15c80): { /* imul edx, ebx */ tick(s,UINT32_C(0x15c80),3); uint32_t a=s->r[2],b=s->r[3];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x15c83): { /* sub edx, eax */ tick(s,UINT32_C(0x15c83),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15c85): { /* mov dword ptr [ebp - 8], edx */ tick(s,UINT32_C(0x15c85),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[2],32); }
case UINT32_C(0x15c88): { /* mov eax, dword ptr [ecx - 2] */ tick(s,UINT32_C(0x15c88),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[1])),32)); }
case UINT32_C(0x15c8b): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x15c8b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x15c8e): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x15c8e),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x15c91): { /* mov dword ptr [ebp - 0xc], edx */ tick(s,UINT32_C(0x15c91),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),s->r[2],32); }
case UINT32_C(0x15c94): { /* inc ecx */ tick(s,UINT32_C(0x15c94),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15c95): { /* mov dl, byte ptr [ebp - 0xc] */ tick(s,UINT32_C(0x15c95),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0xfffffff4) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15c98): { /* and edx, 0xff */ tick(s,UINT32_C(0x15c98),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15c9e): { /* mov edx, dword ptr [edx + 0x66875] */ tick(s,UINT32_C(0x15c9e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66875) + s->r[2])),32)); }
case UINT32_C(0x15ca4): { /* sar edx, 0x18 */ tick(s,UINT32_C(0x15ca4),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x18),32);s->r[2]=(v); }
case UINT32_C(0x15ca7): { /* test dl, 0xe0 */ tick(s,UINT32_C(0x15ca7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xe0),v=alu(s,4,a,b,8); }
case UINT32_C(0x15caa): { /* je 0x15cd9 */ tick(s,UINT32_C(0x15caa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15cd9);return;} }
case UINT32_C(0x15cac): { /* mov dl, al */ tick(s,UINT32_C(0x15cac),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15cae): { /* inc dl */ tick(s,UINT32_C(0x15cae),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15cb0): { /* and edx, 0xff */ tick(s,UINT32_C(0x15cb0),6); uint32_t a=s->r[2],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15cb6): { /* test byte ptr [edx + 0x66878], 0x20 */ tick(s,UINT32_C(0x15cb6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x15cbd): { /* je 0x15cc4 */ tick(s,UINT32_C(0x15cbd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15cc4);return;} }
case UINT32_C(0x15cbf): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x15cbf),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15cc2): { /* jmp 0x15cd5 */ tick(s,UINT32_C(0x15cc2),2); s->ip=UINT32_C(0x15cd5);return; }
case UINT32_C(0x15cc4): { /* test byte ptr [edx + 0x66878], 0x80 */ tick(s,UINT32_C(0x15cc4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66878) + s->r[2])),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x15ccb): { /* je 0x15cd2 */ tick(s,UINT32_C(0x15ccb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15cd2);return;} }
case UINT32_C(0x15ccd): { /* sub eax, 0x57 */ tick(s,UINT32_C(0x15ccd),3); uint32_t a=s->r[0],b=UINT32_C(0x57),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15cd0): { /* jmp 0x15cd5 */ tick(s,UINT32_C(0x15cd0),2); s->ip=UINT32_C(0x15cd5);return; }
case UINT32_C(0x15cd2): { /* sub eax, 0x37 */ tick(s,UINT32_C(0x15cd2),3); uint32_t a=s->r[0],b=UINT32_C(0x37),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15cd5): { /* cmp eax, ebx */ tick(s,UINT32_C(0x15cd5),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x15cd7): { /* jl 0x15c7d */ tick(s,UINT32_C(0x15cd7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x15c7d);return;} }
case UINT32_C(0x15cd9): { /* test esi, esi */ tick(s,UINT32_C(0x15cd9),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x15cdb): { /* je 0x15cdf */ tick(s,UINT32_C(0x15cdb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15cdf);return;} }
case UINT32_C(0x15cdd): { /* mov dword ptr [esi], ecx */ tick(s,UINT32_C(0x15cdd),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[1],32); }
case UINT32_C(0x15cdf): { /* cmp dword ptr [ebp - 4], 0 */ tick(s,UINT32_C(0x15cdf),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15ce3): { /* je 0x15cef */ tick(s,UINT32_C(0x15ce3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15cef);return;} }
case UINT32_C(0x15ce5): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x15ce5),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x15ce8): { /* mov esp, ebp */ tick(s,UINT32_C(0x15ce8),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x15cea): { /* pop ebp */ tick(s,UINT32_C(0x15cea),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15ceb): { /* pop edi */ tick(s,UINT32_C(0x15ceb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15cec): { /* pop esi */ tick(s,UINT32_C(0x15cec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15ced): { /* pop ecx */ tick(s,UINT32_C(0x15ced),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15cee): { /* ret  */ tick(s,UINT32_C(0x15cee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15cef): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x15cef),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x15cf2): { /* neg eax */ tick(s,UINT32_C(0x15cf2),2); uint32_t v=alu(s,2,0,s->r[0],32);s->r[0]=(v); }
case UINT32_C(0x15cf4): { /* mov esp, ebp */ tick(s,UINT32_C(0x15cf4),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x15cf6): { /* pop ebp */ tick(s,UINT32_C(0x15cf6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15cf7): { /* pop edi */ tick(s,UINT32_C(0x15cf7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15cf8): { /* pop esi */ tick(s,UINT32_C(0x15cf8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15cf9): { /* pop ecx */ tick(s,UINT32_C(0x15cf9),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15cfa): { /* ret  */ tick(s,UINT32_C(0x15cfa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15cfc): { /* push ebx */ tick(s,UINT32_C(0x15cfc),1); push(s,s->r[3],32); }
case UINT32_C(0x15cfd): { /* push ecx */ tick(s,UINT32_C(0x15cfd),1); push(s,s->r[1],32); }
case UINT32_C(0x15cfe): { /* push esi */ tick(s,UINT32_C(0x15cfe),1); push(s,s->r[6],32); }
case UINT32_C(0x15cff): { /* push edi */ tick(s,UINT32_C(0x15cff),1); push(s,s->r[7],32); }
case UINT32_C(0x15d00): { /* push ebp */ tick(s,UINT32_C(0x15d00),1); push(s,s->r[5],32); }
case UINT32_C(0x15d01): { /* mov ebp, esp */ tick(s,UINT32_C(0x15d01),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15d03): { /* sub esp, 8 */ tick(s,UINT32_C(0x15d03),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15d06): { /* mov ebx, eax */ tick(s,UINT32_C(0x15d06),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15d08): { /* mov eax, edx */ tick(s,UINT32_C(0x15d08),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x15d0a): { /* xor edx, edx */ tick(s,UINT32_C(0x15d0a),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15d0c): { /* jmp 0x15d0f */ tick(s,UINT32_C(0x15d0c),2); s->ip=UINT32_C(0x15d0f);return; }
case UINT32_C(0x15d0e): { /* inc edx */ tick(s,UINT32_C(0x15d0e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x15d0f): { /* lea esi, [ebx + edx] */ tick(s,UINT32_C(0x15d0f),3); s->r[6]=((UINT32_C(0x0) + s->r[3] + (s->r[2] * 1u))); }
case UINT32_C(0x15d12): { /* mov cl, byte ptr [esi] */ tick(s,UINT32_C(0x15d12),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15d14): { /* test cl, cl */ tick(s,UINT32_C(0x15d14),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x15d16): { /* je 0x15d1d */ tick(s,UINT32_C(0x15d16),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15d1d);return;} }
case UINT32_C(0x15d18): { /* cmp cl, 0x5f */ tick(s,UINT32_C(0x15d18),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x15d1b): { /* jne 0x15d0e */ tick(s,UINT32_C(0x15d1b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15d0e);return;} }
case UINT32_C(0x15d1d): { /* xor ecx, ecx */ tick(s,UINT32_C(0x15d1d),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15d1f): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x15d1f),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x15d21): { /* mov dword ptr [ebp - 8], ecx */ tick(s,UINT32_C(0x15d21),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),s->r[1],32); }
case UINT32_C(0x15d24): { /* jmp 0x15d50 */ tick(s,UINT32_C(0x15d24),2); s->ip=UINT32_C(0x15d50);return; }
case UINT32_C(0x15d26): { /* mov esi, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x15d26),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x15d29): { /* mov edi, ebx */ tick(s,UINT32_C(0x15d29),2); s->r[7]=(s->r[3]); }
case UINT32_C(0x15d2b): { /* mov ecx, edx */ tick(s,UINT32_C(0x15d2b),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x15d2d): { /* mov esi, dword ptr [esi + 0x694b0] */ tick(s,UINT32_C(0x15d2d),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x694b0) + s->r[6])),32)); }
case UINT32_C(0x15d33): { /* xor eax, eax */ tick(s,UINT32_C(0x15d33),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15d35): { /* repe cmpsb byte ptr [esi], byte ptr es:[edi] */ tick(s,UINT32_C(0x15d35),2); stringop(s,3,8,1,3,32); }
case UINT32_C(0x15d37): { /* je 0x15d3e */ tick(s,UINT32_C(0x15d37),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15d3e);return;} }
case UINT32_C(0x15d39): { /* sbb eax, eax */ tick(s,UINT32_C(0x15d39),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15d3b): { /* sbb eax, -1 */ tick(s,UINT32_C(0x15d3b),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15d3e): { /* test eax, eax */ tick(s,UINT32_C(0x15d3e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15d40): { /* jne 0x15d4d */ tick(s,UINT32_C(0x15d40),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15d4d);return;} }
case UINT32_C(0x15d42): { /* mov eax, dword ptr [ebp - 4] */ tick(s,UINT32_C(0x15d42),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),32)); }
case UINT32_C(0x15d45): { /* mov eax, dword ptr [eax + 0x694b4] */ tick(s,UINT32_C(0x15d45),6); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x694b4) + s->r[0])),32)); }
case UINT32_C(0x15d4b): { /* jmp 0x15d65 */ tick(s,UINT32_C(0x15d4b),2); s->ip=UINT32_C(0x15d65);return; }
case UINT32_C(0x15d4d): { /* inc dword ptr [ebp - 8] */ tick(s,UINT32_C(0x15d4d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),v,32); }
case UINT32_C(0x15d50): { /* mov eax, dword ptr [ebp - 8] */ tick(s,UINT32_C(0x15d50),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xfffffff8) + s->r[5])),32)); }
case UINT32_C(0x15d53): { /* shl eax, 3 */ tick(s,UINT32_C(0x15d53),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x15d56): { /* mov edi, dword ptr [eax + 0x694b0] */ tick(s,UINT32_C(0x15d56),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x694b0) + s->r[0])),32)); }
case UINT32_C(0x15d5c): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x15d5c),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x15d5f): { /* test edi, edi */ tick(s,UINT32_C(0x15d5f),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x15d61): { /* jne 0x15d26 */ tick(s,UINT32_C(0x15d61),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x15d26);return;} }
case UINT32_C(0x15d63): { /* xor eax, eax */ tick(s,UINT32_C(0x15d63),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15d65): { /* mov esp, ebp */ tick(s,UINT32_C(0x15d65),2); s->r[4]=(s->r[5]); }
case UINT32_C(0x15d67): { /* pop ebp */ tick(s,UINT32_C(0x15d67),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15d68): { /* pop edi */ tick(s,UINT32_C(0x15d68),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15d69): { /* pop esi */ tick(s,UINT32_C(0x15d69),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15d6a): { /* pop ecx */ tick(s,UINT32_C(0x15d6a),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15d6b): { /* pop ebx */ tick(s,UINT32_C(0x15d6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x15d6c): { /* ret  */ tick(s,UINT32_C(0x15d6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15d70): { /* push edx */ tick(s,UINT32_C(0x15d70),1); push(s,s->r[2],32); }
case UINT32_C(0x15d71): { /* push ebp */ tick(s,UINT32_C(0x15d71),1); push(s,s->r[5],32); }
case UINT32_C(0x15d72): { /* mov ebp, esp */ tick(s,UINT32_C(0x15d72),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15d74): { /* mov edx, eax */ tick(s,UINT32_C(0x15d74),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x15d76): { /* xor eax, eax */ tick(s,UINT32_C(0x15d76),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15d78): { /* call 0x15a2c */ tick(s,UINT32_C(0x15d78),5); uint32_t target=UINT32_C(0x15a2c);push(s,UINT32_C(0x15d7d),32);s->ip=target;return; }
case UINT32_C(0x15d7d): { /* mov dword ptr [edx + 0x10], 0 */ tick(s,UINT32_C(0x15d7d),7); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),UINT32_C(0x0),32); }
case UINT32_C(0x15d84): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x15d84),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x15d86): { /* mov eax, dword ptr [edx + 0x10] */ tick(s,UINT32_C(0x15d86),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),32)); }
case UINT32_C(0x15d89): { /* mov dword ptr [edx + 0xc], eax */ tick(s,UINT32_C(0x15d89),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),s->r[0],32); }
case UINT32_C(0x15d8c): { /* mov dword ptr [edx + 8], eax */ tick(s,UINT32_C(0x15d8c),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),s->r[0],32); }
case UINT32_C(0x15d8f): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x15d8f),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x15d92): { /* pop ebp */ tick(s,UINT32_C(0x15d92),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15d93): { /* pop edx */ tick(s,UINT32_C(0x15d93),1); uint32_t v=pop(s,32);s->r[2]=(v); }
case UINT32_C(0x15d94): { /* ret  */ tick(s,UINT32_C(0x15d94),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15d98): { /* push ebp */ tick(s,UINT32_C(0x15d98),1); push(s,s->r[5],32); }
case UINT32_C(0x15d99): { /* mov ebp, esp */ tick(s,UINT32_C(0x15d99),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15d9b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x15d9b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x15d9d): { /* call 0x15a78 */ tick(s,UINT32_C(0x15d9d),5); uint32_t target=UINT32_C(0x15a78);push(s,UINT32_C(0x15da2),32);s->ip=target;return; }
case UINT32_C(0x15da2): { /* pop ebp */ tick(s,UINT32_C(0x15da2),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15da3): { /* ret  */ tick(s,UINT32_C(0x15da3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15da4): { /* push esi */ tick(s,UINT32_C(0x15da4),1); push(s,s->r[6],32); }
case UINT32_C(0x15da5): { /* push edi */ tick(s,UINT32_C(0x15da5),1); push(s,s->r[7],32); }
case UINT32_C(0x15da6): { /* push ebp */ tick(s,UINT32_C(0x15da6),1); push(s,s->r[5],32); }
case UINT32_C(0x15da7): { /* mov ebp, esp */ tick(s,UINT32_C(0x15da7),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15da9): { /* mov edi, eax */ tick(s,UINT32_C(0x15da9),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x15dab): { /* mov esi, edx */ tick(s,UINT32_C(0x15dab),2); s->r[6]=(s->r[2]); }
case UINT32_C(0x15dad): { /* mov eax, ebx */ tick(s,UINT32_C(0x15dad),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x15daf): { /* mov ebx, dword ptr [edx] */ tick(s,UINT32_C(0x15daf),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x15db1): { /* mov edx, 0xffffffff */ tick(s,UINT32_C(0x15db1),5); s->r[2]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x15db6): { /* call 0x158f0 */ tick(s,UINT32_C(0x15db6),5); uint32_t target=UINT32_C(0x158f0);push(s,UINT32_C(0x15dbb),32);s->ip=target;return; }
case UINT32_C(0x15dbb): { /* mov edx, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x15dbb),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32)); }
case UINT32_C(0x15dbe): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x15dbe),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x15dc0): { /* test edx, edx */ tick(s,UINT32_C(0x15dc0),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x15dc2): { /* je 0x15dd7 */ tick(s,UINT32_C(0x15dc2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15dd7);return;} }
case UINT32_C(0x15dc4): { /* mov edx, 6 */ tick(s,UINT32_C(0x15dc4),5); s->r[2]=(UINT32_C(0x6)); }
case UINT32_C(0x15dc9): { /* mov ebx, eax */ tick(s,UINT32_C(0x15dc9),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x15dcb): { /* mov eax, 0x63444 */ tick(s,UINT32_C(0x15dcb),5); s->r[0]=(UINT32_C(0x63444)); }
case UINT32_C(0x15dd0): { /* call 0x15974 */ tick(s,UINT32_C(0x15dd0),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x15dd5),32);s->ip=target;return; }
case UINT32_C(0x15dd5): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x15dd5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x15dd7): { /* cmp dword ptr [esi + 0x10], 0 */ tick(s,UINT32_C(0x15dd7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15ddb): { /* je 0x15df0 */ tick(s,UINT32_C(0x15ddb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15df0);return;} }
case UINT32_C(0x15ddd): { /* mov eax, 0x6344c */ tick(s,UINT32_C(0x15ddd),5); s->r[0]=(UINT32_C(0x6344c)); }
case UINT32_C(0x15de2): { /* mov edx, 9 */ tick(s,UINT32_C(0x15de2),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x15de7): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x15de7),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x15de9): { /* call 0x15974 */ tick(s,UINT32_C(0x15de9),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x15dee),32);s->ip=target;return; }
case UINT32_C(0x15dee): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x15dee),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x15df0): { /* cmp dword ptr [esi + 8], 0 */ tick(s,UINT32_C(0x15df0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15df4): { /* je 0x15e02 */ tick(s,UINT32_C(0x15df4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15e02);return;} }
case UINT32_C(0x15df6): { /* mov eax, 0x63458 */ tick(s,UINT32_C(0x15df6),5); s->r[0]=(UINT32_C(0x63458)); }
case UINT32_C(0x15dfb): { /* mov edx, 9 */ tick(s,UINT32_C(0x15dfb),5); s->r[2]=(UINT32_C(0x9)); }
case UINT32_C(0x15e00): { /* jmp 0x15e12 */ tick(s,UINT32_C(0x15e00),2); s->ip=UINT32_C(0x15e12);return; }
case UINT32_C(0x15e02): { /* cmp dword ptr [esi + 4], 0 */ tick(s,UINT32_C(0x15e02),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x15e06): { /* je 0x15e1b */ tick(s,UINT32_C(0x15e06),2); if((s->flags&ZF)){s->ip=UINT32_C(0x15e1b);return;} }
case UINT32_C(0x15e08): { /* mov eax, 0x63464 */ tick(s,UINT32_C(0x15e08),5); s->r[0]=(UINT32_C(0x63464)); }
case UINT32_C(0x15e0d): { /* mov edx, 7 */ tick(s,UINT32_C(0x15e0d),5); s->r[2]=(UINT32_C(0x7)); }
case UINT32_C(0x15e12): { /* mov ebx, dword ptr [esi] */ tick(s,UINT32_C(0x15e12),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x15e14): { /* call 0x15974 */ tick(s,UINT32_C(0x15e14),5); uint32_t target=UINT32_C(0x15974);push(s,UINT32_C(0x15e19),32);s->ip=target;return; }
case UINT32_C(0x15e19): { /* mov dword ptr [esi], eax */ tick(s,UINT32_C(0x15e19),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),s->r[0],32); }
case UINT32_C(0x15e1b): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x15e1b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x15e1d): { /* lea edx, [eax + 0xc] */ tick(s,UINT32_C(0x15e1d),3); s->r[2]=((UINT32_C(0xc) + s->r[0])); }
case UINT32_C(0x15e20): { /* mov ebx, dword ptr [eax] */ tick(s,UINT32_C(0x15e20),2); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x15e22): { /* mov eax, dword ptr [edi] */ tick(s,UINT32_C(0x15e22),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),32)); }
case UINT32_C(0x15e24): { /* add edx, ebx */ tick(s,UINT32_C(0x15e24),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x15e26): { /* mov ebx, 0xffffffff */ tick(s,UINT32_C(0x15e26),5); s->r[3]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x15e2b): { /* call 0x15a18 */ tick(s,UINT32_C(0x15e2b),5); uint32_t target=UINT32_C(0x15a18);push(s,UINT32_C(0x15e30),32);s->ip=target;return; }
case UINT32_C(0x15e30): { /* mov dword ptr [edi], eax */ tick(s,UINT32_C(0x15e30),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),s->r[0],32); }
case UINT32_C(0x15e32): { /* mov eax, esi */ tick(s,UINT32_C(0x15e32),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x15e34): { /* call 0x15d98 */ tick(s,UINT32_C(0x15e34),5); uint32_t target=UINT32_C(0x15d98);push(s,UINT32_C(0x15e39),32);s->ip=target;return; }
case UINT32_C(0x15e39): { /* pop ebp */ tick(s,UINT32_C(0x15e39),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15e3a): { /* pop edi */ tick(s,UINT32_C(0x15e3a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15e3b): { /* pop esi */ tick(s,UINT32_C(0x15e3b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x15e3c): { /* ret  */ tick(s,UINT32_C(0x15e3c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15e40): { /* push ecx */ tick(s,UINT32_C(0x15e40),1); push(s,s->r[1],32); }
case UINT32_C(0x15e41): { /* push ebp */ tick(s,UINT32_C(0x15e41),1); push(s,s->r[5],32); }
case UINT32_C(0x15e42): { /* mov ebp, esp */ tick(s,UINT32_C(0x15e42),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15e44): { /* mov ecx, 0x7530 */ tick(s,UINT32_C(0x15e44),5); s->r[1]=(UINT32_C(0x7530)); }
case UINT32_C(0x15e49): { /* call 0x15da4 */ tick(s,UINT32_C(0x15e49),5); uint32_t target=UINT32_C(0x15da4);push(s,UINT32_C(0x15e4e),32);s->ip=target;return; }
case UINT32_C(0x15e4e): { /* pop ebp */ tick(s,UINT32_C(0x15e4e),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x15e4f): { /* pop ecx */ tick(s,UINT32_C(0x15e4f),1); uint32_t v=pop(s,32);s->r[1]=(v); }
case UINT32_C(0x15e50): { /* ret  */ tick(s,UINT32_C(0x15e50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x15e54): { /* xchg ebx, eax */ tick(s,UINT32_C(0x15e54),1); uint32_t a=s->r[3],b=s->r[0];s->r[3]=(b);s->r[0]=(a); }
case UINT32_C(0x15e55): { /* arpl word ptr [ecx], ax */ tick(s,UINT32_C(0x15e55),2); fail(s,"unsupported arpl"); }
case UINT32_C(0x15e57): { /* add byte ptr [ebx - 0x6cfffe9d], dl */ tick(s,UINT32_C(0x15e57),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x93000163) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x93000163) + s->r[3])),v,8); }
case UINT32_C(0x15e5d): { /* arpl word ptr [ecx], ax */ tick(s,UINT32_C(0x15e5d),2); fail(s,"unsupported arpl"); }
case UINT32_C(0x15e5f): { /* add byte ptr [ebx - 0x6cfffe9d], dl */ tick(s,UINT32_C(0x15e5f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x93000163) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x93000163) + s->r[3])),v,8); }
case UINT32_C(0x15e65): { /* arpl word ptr [ecx], ax */ tick(s,UINT32_C(0x15e65),2); fail(s,"unsupported arpl"); }
case UINT32_C(0x15e67): { /* add byte ptr [ebx - 0x6cfffe9d], dl */ tick(s,UINT32_C(0x15e67),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x93000163) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x93000163) + s->r[3])),v,8); }
case UINT32_C(0x15e6d): { /* arpl word ptr [ecx], ax */ tick(s,UINT32_C(0x15e6d),2); fail(s,"unsupported arpl"); }
case UINT32_C(0x15e6f): { /* add byte ptr [ebx - 0x6cfffe9d], dl */ tick(s,UINT32_C(0x15e6f),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x93000163) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x93000163) + s->r[3])),v,8); }
case UINT32_C(0x15e75): { /* arpl word ptr [ecx], ax */ tick(s,UINT32_C(0x15e75),2); fail(s,"unsupported arpl"); }
case UINT32_C(0x15e77): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15e77),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15e79): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15e79),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15e7c): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15e7c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15e7f): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15e7f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15e81): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15e81),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15e84): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15e84),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15e87): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15e87),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15e89): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15e89),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15e8c): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15e8c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15e8f): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15e8f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15e91): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15e91),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15e94): { /* add ah, byte ptr [ebp + 1] */ tick(s,UINT32_C(0x15e94),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0x1) + s->r[5])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x15e97): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15e97),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15e99): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15e99),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15e9c): { /* mov dl, 0x61 */ tick(s,UINT32_C(0x15e9c),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x61)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15e9e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15e9e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15ea0): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15ea0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15ea3): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15ea3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15ea5): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15ea5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15ea8): { /* lds esp, ptr [ebp + 1] */ tick(s,UINT32_C(0x15ea8),3); uint32_t a=(sb(s,2)+(UINT32_C(0x1) + s->r[5])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[4]=(v);s->seg[3]=sel; }
case UINT32_C(0x15eab): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15eab),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15ead): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15ead),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15eb0): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15eb0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15eb3): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15eb3),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15eb5): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15eb5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15eb8): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15eb8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15ebb): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15ebb),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15ebd): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15ebd),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15ec0): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15ec0),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15ec3): { /* add ah, al */ tick(s,UINT32_C(0x15ec3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x15ec5): { /* popal  */ tick(s,UINT32_C(0x15ec5),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x15ec6): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15ec6),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15ec8): { /* push edx */ tick(s,UINT32_C(0x15ec8),1); push(s,s->r[2],32); }
case UINT32_C(0x15ec9): { /* pushal  */ tick(s,UINT32_C(0x15ec9),1); uint32_t old=s->r[ESP];push(s,s->r[0],32);push(s,s->r[1],32);push(s,s->r[2],32);push(s,s->r[3],32);push(s,old,32);push(s,s->r[5],32);push(s,s->r[6],32);push(s,s->r[7],32); }
case UINT32_C(0x15eca): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15eca),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15ecc): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15ecc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15ecf): { /* add ah, al */ tick(s,UINT32_C(0x15ecf),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x15ed1): { /* popal  */ tick(s,UINT32_C(0x15ed1),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x15ed2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15ed2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15ed4): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15ed4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15ed7): { /* add ah, al */ tick(s,UINT32_C(0x15ed7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x15ed9): { /* popal  */ tick(s,UINT32_C(0x15ed9),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x15eda): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15eda),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15edc): { /* dec edi */ tick(s,UINT32_C(0x15edc),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x15edd): { /* popal  */ tick(s,UINT32_C(0x15edd),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x15ede): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15ede),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15ee0): { /* xlatb  */ tick(s,UINT32_C(0x15ee0),1); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,sb(s,DS)+((s->r[EBX]+(s->r[EAX]&255))&4294967295u),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15ee1): { /* pop edi */ tick(s,UINT32_C(0x15ee1),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x15ee2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15ee2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15ee4): { /* test eax, 0xbb000161 */ tick(s,UINT32_C(0x15ee4),5); uint32_t a=s->r[0],b=UINT32_C(0xbb000161),v=alu(s,4,a,b,32); }
case UINT32_C(0x15ee9): { /* popal  */ tick(s,UINT32_C(0x15ee9),1); {uint32_t v=pop(s,32);s->r[7]=(s->r[7]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[6]=(s->r[6]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[5]=(s->r[5]&~maskw(32))|v;}{uint32_t v=pop(s,32);}{uint32_t v=pop(s,32);s->r[3]=(s->r[3]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[2]=(s->r[2]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[1]=(s->r[1]&~maskw(32))|v;}{uint32_t v=pop(s,32);s->r[0]=(s->r[0]&~maskw(32))|v;} }
case UINT32_C(0x15eea): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15eea),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x15eec): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15eec),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15eef): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15eef),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15ef1): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15ef1),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15ef4): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15ef4),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15ef7): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15ef7),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15ef9): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15ef9),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15efc): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15efc),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15eff): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15eff),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15f01): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15f01),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15f04): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15f04),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15f07): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15f07),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15f09): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15f09),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15f0c): { /* dec esi */ tick(s,UINT32_C(0x15f0c),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x15f0d): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15f0d),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15f10): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15f10),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15f13): { /* add byte ptr [ecx], ah */ tick(s,UINT32_C(0x15f13),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x15f15): { /* add word ptr [eax], ax */ tick(s,UINT32_C(0x15f15),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,16); }
case UINT32_C(0x15f18): { /* and dword ptr [esi + 1], esp */ tick(s,UINT32_C(0x15f18),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),32),b=s->r[4],v=alu(s,4,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[6])),v,32); }
case UINT32_C(0x15f1b): { /* add bh, bl */ tick(s,UINT32_C(0x15f1b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x15f1d): { /* bound eax, qword ptr [ecx] */ tick(s,UINT32_C(0x15f1d),2); fail(s,"unsupported bound"); }
case UINT32_C(0x15f1f): { /* add byte ptr [edi + 0x63], dl */ tick(s,UINT32_C(0x15f1f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x63) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x63) + s->r[7])),v,8); }
case UINT32_C(0x15f22): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x15f22),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
s->ip=UINT32_C(0x15f24);return;
case UINT32_C(0x15f6c): { /* push ebx */ tick(s,UINT32_C(0x15f6c),1); push(s,s->r[3],32); }
case UINT32_C(0x15f6d): { /* push ecx */ tick(s,UINT32_C(0x15f6d),1); push(s,s->r[1],32); }
case UINT32_C(0x15f6e): { /* push esi */ tick(s,UINT32_C(0x15f6e),1); push(s,s->r[6],32); }
case UINT32_C(0x15f6f): { /* push edi */ tick(s,UINT32_C(0x15f6f),1); push(s,s->r[7],32); }
case UINT32_C(0x15f70): { /* push ebp */ tick(s,UINT32_C(0x15f70),1); push(s,s->r[5],32); }
case UINT32_C(0x15f71): { /* mov ebp, esp */ tick(s,UINT32_C(0x15f71),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x15f73): { /* sub esp, 0xb4 */ tick(s,UINT32_C(0x15f73),6); uint32_t a=s->r[4],b=UINT32_C(0xb4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x15f79): { /* sub ebp, 0x82 */ tick(s,UINT32_C(0x15f79),6); uint32_t a=s->r[5],b=UINT32_C(0x82),v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x15f7f): { /* mov dword ptr [ebp + 0x7a], eax */ tick(s,UINT32_C(0x15f7f),3); wr(s,(sb(s,2)+(UINT32_C(0x7a) + s->r[5])),s->r[0],32); }
case UINT32_C(0x15f82): { /* mov dword ptr [ebp + 0x76], edx */ tick(s,UINT32_C(0x15f82),3); wr(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),s->r[2],32); }
case UINT32_C(0x15f85): { /* lea eax, [ebp + 0x52] */ tick(s,UINT32_C(0x15f85),3); s->r[0]=((UINT32_C(0x52) + s->r[5])); }
case UINT32_C(0x15f88): { /* call 0x15d70 */ tick(s,UINT32_C(0x15f88),5); uint32_t target=UINT32_C(0x15d70);push(s,UINT32_C(0x15f8d),32);s->ip=target;return; }
case UINT32_C(0x15f8d): { /* mov edx, dword ptr [0x6b774] */ tick(s,UINT32_C(0x15f8d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6b774))),32)); }
case UINT32_C(0x15f93): { /* cmp edx, 0xa */ tick(s,UINT32_C(0x15f93),3); uint32_t a=s->r[2],b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x15f96): { /* jge 0x15fb0 */ tick(s,UINT32_C(0x15f96),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x15fb0);return;} }
case UINT32_C(0x15f98): { /* test edx, edx */ tick(s,UINT32_C(0x15f98),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x15f9a): { /* jl 0x15fb0 */ tick(s,UINT32_C(0x15f9a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x15fb0);return;} }
case UINT32_C(0x15f9c): { /* mov eax, edx */ tick(s,UINT32_C(0x15f9c),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x15f9e): { /* inc eax */ tick(s,UINT32_C(0x15f9e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x15f9f): { /* shl edx, 2 */ tick(s,UINT32_C(0x15f9f),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x2),32);s->r[2]=(v); }
case UINT32_C(0x15fa2): { /* mov dword ptr [0x6b774], eax */ tick(s,UINT32_C(0x15fa2),5); wr(s,(sb(s,3)+(UINT32_C(0x6b774))),s->r[0],32); }
case UINT32_C(0x15fa7): { /* mov eax, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x15fa7),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x15faa): { /* mov dword ptr [edx + 0x6b74c], eax */ tick(s,UINT32_C(0x15faa),6); wr(s,(sb(s,3)+(UINT32_C(0x6b74c) + s->r[2])),s->r[0],32); }
case UINT32_C(0x15fb0): { /* xor ecx, ecx */ tick(s,UINT32_C(0x15fb0),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,6,a,b,32);s->r[1]=(v); }
case UINT32_C(0x15fb2): { /* mov dword ptr [ebp + 0x7e], ecx */ tick(s,UINT32_C(0x15fb2),3); wr(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),s->r[1],32); }
case UINT32_C(0x15fb5): { /* jmp 0x16159 */ tick(s,UINT32_C(0x15fb5),5); s->ip=UINT32_C(0x16159);return; }
case UINT32_C(0x15fba): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x15fba),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15fbc): { /* sub al, 0x31 */ tick(s,UINT32_C(0x15fbc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x31),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x15fbe): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x15fbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x15fc0): { /* ja 0x16621 */ tick(s,UINT32_C(0x15fc0),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x16621);return;} }
case UINT32_C(0x15fc6): { /* mov ecx, dword ptr [ebp + 0x7e] */ tick(s,UINT32_C(0x15fc6),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x7e) + s->r[5])),32)); }
case UINT32_C(0x15fc9): { /* and eax, 0xff */ tick(s,UINT32_C(0x15fc9),5); uint32_t a=s->r[0],b=UINT32_C(0xff),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15fce): { /* inc ecx */ tick(s,UINT32_C(0x15fce),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x15fcf): { /* jmp dword ptr cs:[eax*4 + 0x15e54] */ tick(s,UINT32_C(0x15fcf),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x15e54) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x15fd7): { /* mov ecx, 0xb */ tick(s,UINT32_C(0x15fd7),5); s->r[1]=(UINT32_C(0xb)); }
case UINT32_C(0x15fdc): { /* lea edi, [ebp + 0x26] */ tick(s,UINT32_C(0x15fdc),3); s->r[7]=((UINT32_C(0x26) + s->r[5])); }
case UINT32_C(0x15fdf): { /* mov esi, 0x6b74c */ tick(s,UINT32_C(0x15fdf),5); s->r[6]=(UINT32_C(0x6b74c)); }
case UINT32_C(0x15fe4): { /* mov eax, dword ptr [ebp + 0x76] */ tick(s,UINT32_C(0x15fe4),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x76) + s->r[5])),32)); }
case UINT32_C(0x15fe7): { /* rep movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x15fe7),2); stringop(s,0,32,1,3,32); }
case UINT32_C(0x15fe9): { /* mov eax, dword ptr [eax - 2] */ tick(s,UINT32_C(0x15fe9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffe) + s->r[0])),32)); }
case UINT32_C(0x15fec): { /* sar eax, 0x18 */ tick(s,UINT32_C(0x15fec),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x18),32);s->r[0]=(v); }
case UINT32_C(0x15fef): { /* sub eax, 0x31 */ tick(s,UINT32_C(0x15fef),3); uint32_t a=s->r[0],b=UINT32_C(0x31),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x15ff2): { /* mov dword ptr [0x6b774], eax */ tick(s,UINT32_C(0x15ff2),5); wr(s,(sb(s,3)+(UINT32_C(0x6b774))),s->r[0],32); }
case UINT32_C(0x15ff7): { /* test eax, eax */ tick(s,UINT32_C(0x15ff7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x15ff9): { /* jl 0x16009 */ tick(s,UINT32_C(0x15ff9),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x16009);return;} }
case UINT32_C(0x15ffb): { /* mov eax, dword ptr [ebp + 0x4e] */ tick(s,UINT32_C(0x15ffb),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4e) + s->r[5])),32)); }
case UINT32_C(0x15ffe): { /* mov edi, dword ptr [0x6b774] */ tick(s,UINT32_C(0x15ffe),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6b774))),32)); }
s->ip=UINT32_C(0x16004);return;
default: fail(s,"untranslated instruction address"); }}
