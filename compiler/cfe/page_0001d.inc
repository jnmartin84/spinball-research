static void page_1d(CPU *s) { switch(s->ip) {
case UINT32_C(0x1d003): { /* lea eax, [ebx + 0x42] */ tick(s,UINT32_C(0x1d003),3); s->r[0]=((UINT32_C(0x42) + s->r[3])); }
case UINT32_C(0x1d006): { /* push eax */ tick(s,UINT32_C(0x1d006),1); push(s,s->r[0],32); }
case UINT32_C(0x1d007): { /* lea eax, [ebx + 0x40] */ tick(s,UINT32_C(0x1d007),3); s->r[0]=((UINT32_C(0x40) + s->r[3])); }
case UINT32_C(0x1d00a): { /* push eax */ tick(s,UINT32_C(0x1d00a),1); push(s,s->r[0],32); }
case UINT32_C(0x1d00b): { /* lea eax, [ebx + 0x43] */ tick(s,UINT32_C(0x1d00b),3); s->r[0]=((UINT32_C(0x43) + s->r[3])); }
case UINT32_C(0x1d00e): { /* push eax */ tick(s,UINT32_C(0x1d00e),1); push(s,s->r[0],32); }
case UINT32_C(0x1d00f): { /* lea eax, [ebx + 0x47] */ tick(s,UINT32_C(0x1d00f),3); s->r[0]=((UINT32_C(0x47) + s->r[3])); }
case UINT32_C(0x1d012): { /* push eax */ tick(s,UINT32_C(0x1d012),1); push(s,s->r[0],32); }
case UINT32_C(0x1d013): { /* lea eax, [ebx + 0x45] */ tick(s,UINT32_C(0x1d013),3); s->r[0]=((UINT32_C(0x45) + s->r[3])); }
case UINT32_C(0x1d016): { /* push eax */ tick(s,UINT32_C(0x1d016),1); push(s,s->r[0],32); }
case UINT32_C(0x1d017): { /* lea eax, [ebx + 0x4d] */ tick(s,UINT32_C(0x1d017),3); s->r[0]=((UINT32_C(0x4d) + s->r[3])); }
case UINT32_C(0x1d01a): { /* push eax */ tick(s,UINT32_C(0x1d01a),1); push(s,s->r[0],32); }
case UINT32_C(0x1d01b): { /* push 0x6cc24 */ tick(s,UINT32_C(0x1d01b),5); push(s,UINT32_C(0x6cc24),32); }
case UINT32_C(0x1d020): { /* lea eax, [ebx + 0x3c] */ tick(s,UINT32_C(0x1d020),3); s->r[0]=((UINT32_C(0x3c) + s->r[3])); }
case UINT32_C(0x1d023): { /* push eax */ tick(s,UINT32_C(0x1d023),1); push(s,s->r[0],32); }
case UINT32_C(0x1d024): { /* lea eax, [ebx + 0x38] */ tick(s,UINT32_C(0x1d024),3); s->r[0]=((UINT32_C(0x38) + s->r[3])); }
case UINT32_C(0x1d027): { /* push eax */ tick(s,UINT32_C(0x1d027),1); push(s,s->r[0],32); }
case UINT32_C(0x1d028): { /* lea eax, [ebx + 0x34] */ tick(s,UINT32_C(0x1d028),3); s->r[0]=((UINT32_C(0x34) + s->r[3])); }
case UINT32_C(0x1d02b): { /* push eax */ tick(s,UINT32_C(0x1d02b),1); push(s,s->r[0],32); }
case UINT32_C(0x1d02c): { /* lea eax, [ebx + 0x30] */ tick(s,UINT32_C(0x1d02c),3); s->r[0]=((UINT32_C(0x30) + s->r[3])); }
case UINT32_C(0x1d02f): { /* push eax */ tick(s,UINT32_C(0x1d02f),1); push(s,s->r[0],32); }
case UINT32_C(0x1d030): { /* lea eax, [ebx + 0x2c] */ tick(s,UINT32_C(0x1d030),3); s->r[0]=((UINT32_C(0x2c) + s->r[3])); }
case UINT32_C(0x1d033): { /* push eax */ tick(s,UINT32_C(0x1d033),1); push(s,s->r[0],32); }
case UINT32_C(0x1d034): { /* lea eax, [ebx + 0x28] */ tick(s,UINT32_C(0x1d034),3); s->r[0]=((UINT32_C(0x28) + s->r[3])); }
case UINT32_C(0x1d037): { /* push eax */ tick(s,UINT32_C(0x1d037),1); push(s,s->r[0],32); }
case UINT32_C(0x1d038): { /* lea eax, [ebx + 0x24] */ tick(s,UINT32_C(0x1d038),3); s->r[0]=((UINT32_C(0x24) + s->r[3])); }
case UINT32_C(0x1d03b): { /* push eax */ tick(s,UINT32_C(0x1d03b),1); push(s,s->r[0],32); }
case UINT32_C(0x1d03c): { /* lea eax, [ebx + 0x20] */ tick(s,UINT32_C(0x1d03c),3); s->r[0]=((UINT32_C(0x20) + s->r[3])); }
case UINT32_C(0x1d03f): { /* push eax */ tick(s,UINT32_C(0x1d03f),1); push(s,s->r[0],32); }
case UINT32_C(0x1d040): { /* lea eax, [ebx + 0x1c] */ tick(s,UINT32_C(0x1d040),3); s->r[0]=((UINT32_C(0x1c) + s->r[3])); }
case UINT32_C(0x1d043): { /* push eax */ tick(s,UINT32_C(0x1d043),1); push(s,s->r[0],32); }
case UINT32_C(0x1d044): { /* lea eax, [ebx + 0x18] */ tick(s,UINT32_C(0x1d044),3); s->r[0]=((UINT32_C(0x18) + s->r[3])); }
case UINT32_C(0x1d047): { /* push eax */ tick(s,UINT32_C(0x1d047),1); push(s,s->r[0],32); }
case UINT32_C(0x1d048): { /* lea eax, [ebx + 0x14] */ tick(s,UINT32_C(0x1d048),3); s->r[0]=((UINT32_C(0x14) + s->r[3])); }
case UINT32_C(0x1d04b): { /* push eax */ tick(s,UINT32_C(0x1d04b),1); push(s,s->r[0],32); }
case UINT32_C(0x1d04c): { /* lea eax, [ebx + 0x10] */ tick(s,UINT32_C(0x1d04c),3); s->r[0]=((UINT32_C(0x10) + s->r[3])); }
case UINT32_C(0x1d04f): { /* push eax */ tick(s,UINT32_C(0x1d04f),1); push(s,s->r[0],32); }
case UINT32_C(0x1d050): { /* lea eax, [ebx + 0xc] */ tick(s,UINT32_C(0x1d050),3); s->r[0]=((UINT32_C(0xc) + s->r[3])); }
case UINT32_C(0x1d053): { /* push eax */ tick(s,UINT32_C(0x1d053),1); push(s,s->r[0],32); }
case UINT32_C(0x1d054): { /* lea eax, [ebx + 8] */ tick(s,UINT32_C(0x1d054),3); s->r[0]=((UINT32_C(0x8) + s->r[3])); }
case UINT32_C(0x1d057): { /* push eax */ tick(s,UINT32_C(0x1d057),1); push(s,s->r[0],32); }
case UINT32_C(0x1d058): { /* lea eax, [ebx + 4] */ tick(s,UINT32_C(0x1d058),3); s->r[0]=((UINT32_C(0x4) + s->r[3])); }
case UINT32_C(0x1d05b): { /* push eax */ tick(s,UINT32_C(0x1d05b),1); push(s,s->r[0],32); }
case UINT32_C(0x1d05c): { /* push ebx */ tick(s,UINT32_C(0x1d05c),1); push(s,s->r[3],32); }
case UINT32_C(0x1d05d): { /* lea eax, [ebx + 0x55] */ tick(s,UINT32_C(0x1d05d),3); s->r[0]=((UINT32_C(0x55) + s->r[3])); }
case UINT32_C(0x1d060): { /* push eax */ tick(s,UINT32_C(0x1d060),1); push(s,s->r[0],32); }
case UINT32_C(0x1d061): { /* lea eax, [ebx + 0x51] */ tick(s,UINT32_C(0x1d061),3); s->r[0]=((UINT32_C(0x51) + s->r[3])); }
case UINT32_C(0x1d064): { /* push eax */ tick(s,UINT32_C(0x1d064),1); push(s,s->r[0],32); }
case UINT32_C(0x1d065): { /* call dword ptr [esp + 0x64] */ tick(s,UINT32_C(0x1d065),4); uint32_t target=rd(s,(sb(s,2)+(UINT32_C(0x64) + s->r[4])),32);push(s,UINT32_C(0x1d069),32);s->ip=target;return; }
case UINT32_C(0x1d069): { /* add esp, 0x64 */ tick(s,UINT32_C(0x1d069),3); uint32_t a=s->r[4],b=UINT32_C(0x64),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d06c): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x1d06c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x1d06e): { /* call 0x34a18 */ tick(s,UINT32_C(0x1d06e),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x1d073),32);s->ip=target;return; }
case UINT32_C(0x1d073): { /* add esp, 4 */ tick(s,UINT32_C(0x1d073),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d076): { /* mov word ptr [ebx + 0x4f], ax */ tick(s,UINT32_C(0x1d076),4); wr(s,(sb(s,3)+(UINT32_C(0x4f) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d07a): { /* push ebx */ tick(s,UINT32_C(0x1d07a),1); push(s,s->r[3],32); }
case UINT32_C(0x1d07b): { /* call 0x1ced4 */ tick(s,UINT32_C(0x1d07b),5); uint32_t target=UINT32_C(0x1ced4);push(s,UINT32_C(0x1d080),32);s->ip=target;return; }
case UINT32_C(0x1d080): { /* add esp, 4 */ tick(s,UINT32_C(0x1d080),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d083): { /* push ebx */ tick(s,UINT32_C(0x1d083),1); push(s,s->r[3],32); }
case UINT32_C(0x1d084): { /* call 0x1cf44 */ tick(s,UINT32_C(0x1d084),5); uint32_t target=UINT32_C(0x1cf44);push(s,UINT32_C(0x1d089),32);s->ip=target;return; }
case UINT32_C(0x1d089): { /* add esp, 4 */ tick(s,UINT32_C(0x1d089),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d08c): { /* mov word ptr [ebx + 0x49], 1 */ tick(s,UINT32_C(0x1d08c),6); wr(s,(sb(s,3)+(UINT32_C(0x49) + s->r[3])),UINT32_C(0x1),16); }
case UINT32_C(0x1d092): { /* mov ax, word ptr [ebx + 0x45] */ tick(s,UINT32_C(0x1d092),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x45) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d096): { /* dec eax */ tick(s,UINT32_C(0x1d096),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1d097): { /* mov word ptr [ebx + 0x4b], ax */ tick(s,UINT32_C(0x1d097),4); wr(s,(sb(s,3)+(UINT32_C(0x4b) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d09b): { /* mov byte ptr [ebx + 0x5a], 1 */ tick(s,UINT32_C(0x1d09b),4); wr(s,(sb(s,3)+(UINT32_C(0x5a) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x1d09f): { /* add esp, 4 */ tick(s,UINT32_C(0x1d09f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d0a2): { /* pop ebx */ tick(s,UINT32_C(0x1d0a2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d0a3): { /* ret  */ tick(s,UINT32_C(0x1d0a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d0a4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1d0a4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1d0a8): { /* call 0x1cff0 */ tick(s,UINT32_C(0x1d0a8),5); uint32_t target=UINT32_C(0x1cff0);push(s,UINT32_C(0x1d0ad),32);s->ip=target;return; }
case UINT32_C(0x1d0ad): { /* add esp, 4 */ tick(s,UINT32_C(0x1d0ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d0b0): { /* ret  */ tick(s,UINT32_C(0x1d0b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d0c0): { /* push ebx */ tick(s,UINT32_C(0x1d0c0),1); push(s,s->r[3],32); }
case UINT32_C(0x1d0c1): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1d0c1),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1d0c5): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1d0c5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1d0c9): { /* cmp edx, eax */ tick(s,UINT32_C(0x1d0c9),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d0cb): { /* je 0x1d0ff */ tick(s,UINT32_C(0x1d0cb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d0ff);return;} }
case UINT32_C(0x1d0cd): { /* mov bl, byte ptr [edx] */ tick(s,UINT32_C(0x1d0cd),2); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d0cf): { /* inc edx */ tick(s,UINT32_C(0x1d0cf),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1d0d0): { /* cmp bl, 0x41 */ tick(s,UINT32_C(0x1d0d0),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0d3): { /* jl 0x1d0dd */ tick(s,UINT32_C(0x1d0d3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1d0dd);return;} }
case UINT32_C(0x1d0d5): { /* cmp bl, 0x5a */ tick(s,UINT32_C(0x1d0d5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0d8): { /* jg 0x1d0dd */ tick(s,UINT32_C(0x1d0d8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d0dd);return;} }
case UINT32_C(0x1d0da): { /* add bl, 0x20 */ tick(s,UINT32_C(0x1d0da),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d0dd): { /* mov bh, byte ptr [eax] */ tick(s,UINT32_C(0x1d0dd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d0df): { /* inc eax */ tick(s,UINT32_C(0x1d0df),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1d0e0): { /* cmp bh, 0x41 */ tick(s,UINT32_C(0x1d0e0),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0e3): { /* jl 0x1d0ed */ tick(s,UINT32_C(0x1d0e3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1d0ed);return;} }
case UINT32_C(0x1d0e5): { /* cmp bh, 0x5a */ tick(s,UINT32_C(0x1d0e5),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0e8): { /* jg 0x1d0ed */ tick(s,UINT32_C(0x1d0e8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d0ed);return;} }
case UINT32_C(0x1d0ea): { /* add bh, 0x20 */ tick(s,UINT32_C(0x1d0ea),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d0ed): { /* cmp bl, bh */ tick(s,UINT32_C(0x1d0ed),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d0ef): { /* je 0x1d0fb */ tick(s,UINT32_C(0x1d0ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d0fb);return;} }
case UINT32_C(0x1d0f1): { /* movsx eax, bl */ tick(s,UINT32_C(0x1d0f1),3); s->r[0]=((uint32_t)sx(((s->r[3] >> 0) & UINT32_C(0xff)),8)); }
case UINT32_C(0x1d0f4): { /* movsx edx, bh */ tick(s,UINT32_C(0x1d0f4),3); s->r[2]=((uint32_t)sx(((s->r[3] >> 8) & UINT32_C(0xff)),8)); }
case UINT32_C(0x1d0f7): { /* sub eax, edx */ tick(s,UINT32_C(0x1d0f7),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d0f9): { /* pop ebx */ tick(s,UINT32_C(0x1d0f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d0fa): { /* ret  */ tick(s,UINT32_C(0x1d0fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d0fb): { /* test bh, bh */ tick(s,UINT32_C(0x1d0fb),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d0fd): { /* jne 0x1d0cd */ tick(s,UINT32_C(0x1d0fd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d0cd);return;} }
case UINT32_C(0x1d0ff): { /* xor eax, eax */ tick(s,UINT32_C(0x1d0ff),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d101): { /* pop ebx */ tick(s,UINT32_C(0x1d101),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d102): { /* ret  */ tick(s,UINT32_C(0x1d102),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d110): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x1d110),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x1d115): { /* mov edx, dword ptr [0x6ee30] */ tick(s,UINT32_C(0x1d115),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee30))),32)); }
case UINT32_C(0x1d11b): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d11b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d11f): { /* test ax, ax */ tick(s,UINT32_C(0x1d11f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1d122): { /* jne 0x1d130 */ tick(s,UINT32_C(0x1d122),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d130);return;} }
case UINT32_C(0x1d124): { /* mov dword ptr [0x6ee7c], 0 */ tick(s,UINT32_C(0x1d124),10); wr(s,(sb(s,3)+(UINT32_C(0x6ee7c))),UINT32_C(0x0),32); }
case UINT32_C(0x1d12e): { /* jmp 0x1d13f */ tick(s,UINT32_C(0x1d12e),2); s->ip=UINT32_C(0x1d13f);return; }
case UINT32_C(0x1d130): { /* movzx edx, ax */ tick(s,UINT32_C(0x1d130),3); s->r[2]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d133): { /* sar edx, 0xc */ tick(s,UINT32_C(0x1d133),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0xc),32);s->r[2]=(v); }
case UINT32_C(0x1d136): { /* mov dword ptr [0x6ee7c], edx */ tick(s,UINT32_C(0x1d136),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee7c))),s->r[2],32); }
case UINT32_C(0x1d13c): { /* and ah, 0xf */ tick(s,UINT32_C(0x1d13c),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d13f): { /* mov word ptr [0x6eec4], ax */ tick(s,UINT32_C(0x1d13f),6); wr(s,(sb(s,3)+(UINT32_C(0x6eec4))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d145): { /* movzx eax, word ptr [esp + 4] */ tick(s,UINT32_C(0x1d145),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16)); }
case UINT32_C(0x1d14a): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1d14a),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1d151): { /* mov eax, dword ptr [0x6ee2c] */ tick(s,UINT32_C(0x1d151),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee2c))),32)); }
case UINT32_C(0x1d156): { /* mov dx, word ptr [edx + eax] */ tick(s,UINT32_C(0x1d156),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d15a): { /* movzx eax, dx */ tick(s,UINT32_C(0x1d15a),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d15d): { /* sar eax, 5 */ tick(s,UINT32_C(0x1d15d),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1d160): { /* mov word ptr [0x6eec2], ax */ tick(s,UINT32_C(0x1d160),6); wr(s,(sb(s,3)+(UINT32_C(0x6eec2))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d166): { /* xor dh, dh */ tick(s,UINT32_C(0x1d166),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d168): { /* and dl, 0x1f */ tick(s,UINT32_C(0x1d168),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d16b): { /* movzx eax, dx */ tick(s,UINT32_C(0x1d16b),3); s->r[0]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d16e): { /* mov dword ptr [0x6ee90], eax */ tick(s,UINT32_C(0x1d16e),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee90))),s->r[0],32); }
case UINT32_C(0x1d173): { /* ret  */ tick(s,UINT32_C(0x1d173),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d174): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1d174),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1d178): { /* cmp ax, word ptr [0x6ee5f] */ tick(s,UINT32_C(0x1d178),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5f))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d17f): { /* setbe al */ tick(s,UINT32_C(0x1d17f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d182): { /* ret  */ tick(s,UINT32_C(0x1d182),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d184): { /* mov ax, word ptr [0x6ee59] */ tick(s,UINT32_C(0x1d184),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d18a): { /* cmp ax, word ptr [esp + 4] */ tick(s,UINT32_C(0x1d18a),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d18f): { /* ja 0x1d1a1 */ tick(s,UINT32_C(0x1d18f),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d1a1);return;} }
case UINT32_C(0x1d191): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1d191),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1d195): { /* cmp ax, word ptr [0x6ee5b] */ tick(s,UINT32_C(0x1d195),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5b))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d19c): { /* ja 0x1d1a1 */ tick(s,UINT32_C(0x1d19c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d1a1);return;} }
case UINT32_C(0x1d19e): { /* mov al, 1 */ tick(s,UINT32_C(0x1d19e),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d1a0): { /* ret  */ tick(s,UINT32_C(0x1d1a0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d1a1): { /* xor al, al */ tick(s,UINT32_C(0x1d1a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d1a3): { /* ret  */ tick(s,UINT32_C(0x1d1a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d1a4): { /* xchg ebp, eax */ tick(s,UINT32_C(0x1d1a4),1); uint32_t a=s->r[5],b=s->r[0];s->r[5]=(b);s->r[0]=(a); }
case UINT32_C(0x1d1a5): { /* rol byte ptr [ecx], cl */ tick(s,UINT32_C(0x1d1a5),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x1d1a7): { /* add byte ptr [edx + edx*8 - 0x2d59ffff], bl */ tick(s,UINT32_C(0x1d1a7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd2a60001) + s->r[2] + (s->r[2] * 8u))),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd2a60001) + s->r[2] + (s->r[2] * 8u))),v,8); }
case UINT32_C(0x1d1ae): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1d1ae),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1d1b0): { /* mov al, 0xd2 */ tick(s,UINT32_C(0x1d1b0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d1b2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x1d1b2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x1d1b4): { /* mov edx, 0xc80001d2 */ tick(s,UINT32_C(0x1d1b4),5); s->r[2]=(UINT32_C(0xc80001d2)); }
case UINT32_C(0x1d1b9): { /* rol byte ptr [ecx], cl */ tick(s,UINT32_C(0x1d1b9),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x1d1bb): { /* add al, cl */ tick(s,UINT32_C(0x1d1bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d1bd): { /* rol byte ptr [ecx], cl */ tick(s,UINT32_C(0x1d1bd),2); uint32_t v=shift(s,3,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x1d1bf): { /* add byte ptr [ebx + 0x56], dl */ tick(s,UINT32_C(0x1d1bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x56) + s->r[3])),v,8); }
s->ip=UINT32_C(0x1d1c2);return;
case UINT32_C(0x1d1c0): { /* push ebx */ tick(s,UINT32_C(0x1d1c0),1); push(s,s->r[3],32); }
case UINT32_C(0x1d1c1): { /* push esi */ tick(s,UINT32_C(0x1d1c1),1); push(s,s->r[6],32); }
case UINT32_C(0x1d1c2): { /* push edi */ tick(s,UINT32_C(0x1d1c2),1); push(s,s->r[7],32); }
case UINT32_C(0x1d1c3): { /* push ebp */ tick(s,UINT32_C(0x1d1c3),1); push(s,s->r[5],32); }
case UINT32_C(0x1d1c4): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x1d1c4),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d1c7): { /* mov esi, dword ptr [esp + 0x34] */ tick(s,UINT32_C(0x1d1c7),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x34) + s->r[4])),32)); }
case UINT32_C(0x1d1cb): { /* cmp word ptr [esp + 0x38], 0 */ tick(s,UINT32_C(0x1d1cb),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d1d1): { /* jne 0x1d1e3 */ tick(s,UINT32_C(0x1d1d1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d1e3);return;} }
case UINT32_C(0x1d1d3): { /* push 0x60ba4 */ tick(s,UINT32_C(0x1d1d3),5); push(s,UINT32_C(0x60ba4),32); }
case UINT32_C(0x1d1d8): { /* push esi */ tick(s,UINT32_C(0x1d1d8),1); push(s,s->r[6],32); }
case UINT32_C(0x1d1d9): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1d1d9),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1d1de),32);s->ip=target;return; }
case UINT32_C(0x1d1de): { /* jmp 0x1d321 */ tick(s,UINT32_C(0x1d1de),5); s->ip=UINT32_C(0x1d321);return; }
case UINT32_C(0x1d1e3): { /* movzx edx, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x1d1e3),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x1d1e8): { /* mov eax, dword ptr [0x6ee38] */ tick(s,UINT32_C(0x1d1e8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee38))),32)); }
case UINT32_C(0x1d1ed): { /* movsx edi, word ptr [eax + edx*2] */ tick(s,UINT32_C(0x1d1ed),4); s->r[7]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16),16)); }
case UINT32_C(0x1d1f1): { /* movsx ebp, word ptr [eax + edx*2 + 2] */ tick(s,UINT32_C(0x1d1f1),5); s->r[5]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0] + (s->r[2] * 2u))),16),16)); }
case UINT32_C(0x1d1f6): { /* sub ebp, edi */ tick(s,UINT32_C(0x1d1f6),2); uint32_t a=s->r[5],b=s->r[7],v=alu(s,2,a,b,32);s->r[5]=(v); }
case UINT32_C(0x1d1f8): { /* push edx */ tick(s,UINT32_C(0x1d1f8),1); push(s,s->r[2],32); }
case UINT32_C(0x1d1f9): { /* call 0x1d174 */ tick(s,UINT32_C(0x1d1f9),5); uint32_t target=UINT32_C(0x1d174);push(s,UINT32_C(0x1d1fe),32);s->ip=target;return; }
case UINT32_C(0x1d1fe): { /* add esp, 4 */ tick(s,UINT32_C(0x1d1fe),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d201): { /* test al, al */ tick(s,UINT32_C(0x1d201),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d203): { /* je 0x1d210 */ tick(s,UINT32_C(0x1d203),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d210);return;} }
case UINT32_C(0x1d205): { /* push esi */ tick(s,UINT32_C(0x1d205),1); push(s,s->r[6],32); }
case UINT32_C(0x1d206): { /* push 0x27 */ tick(s,UINT32_C(0x1d206),2); push(s,UINT32_C(0x27),32); }
case UINT32_C(0x1d208): { /* call 0x49e28 */ tick(s,UINT32_C(0x1d208),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1d20d),32);s->ip=target;return; }
case UINT32_C(0x1d20d): { /* add esp, 8 */ tick(s,UINT32_C(0x1d20d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d210): { /* mov eax, dword ptr [esp + 0x38] */ tick(s,UINT32_C(0x1d210),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),32)); }
case UINT32_C(0x1d214): { /* cmp ax, word ptr [0x6ee5f] */ tick(s,UINT32_C(0x1d214),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee5f))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d21b): { /* ja 0x1d22e */ tick(s,UINT32_C(0x1d21b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d22e);return;} }
case UINT32_C(0x1d21d): { /* push esi */ tick(s,UINT32_C(0x1d21d),1); push(s,s->r[6],32); }
case UINT32_C(0x1d21e): { /* push ebp */ tick(s,UINT32_C(0x1d21e),1); push(s,s->r[5],32); }
case UINT32_C(0x1d21f): { /* push 1 */ tick(s,UINT32_C(0x1d21f),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1d221): { /* mov eax, dword ptr [0x6ee34] */ tick(s,UINT32_C(0x1d221),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee34))),32)); }
case UINT32_C(0x1d226): { /* add eax, edi */ tick(s,UINT32_C(0x1d226),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d228): { /* push eax */ tick(s,UINT32_C(0x1d228),1); push(s,s->r[0],32); }
case UINT32_C(0x1d229): { /* jmp 0x1d2ff */ tick(s,UINT32_C(0x1d229),5); s->ip=UINT32_C(0x1d2ff);return; }
case UINT32_C(0x1d22e): { /* mov eax, dword ptr [0x6ee34] */ tick(s,UINT32_C(0x1d22e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee34))),32)); }
case UINT32_C(0x1d233): { /* mov al, byte ptr [edi + eax] */ tick(s,UINT32_C(0x1d233),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[0] * 1u))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d236): { /* cmp al, 0x30 */ tick(s,UINT32_C(0x1d236),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d238): { /* jl 0x1d2f3 */ tick(s,UINT32_C(0x1d238),6); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1d2f3);return;} }
case UINT32_C(0x1d23e): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x1d23e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d240): { /* jg 0x1d2f3 */ tick(s,UINT32_C(0x1d240),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d2f3);return;} }
case UINT32_C(0x1d246): { /* mov ebx, edi */ tick(s,UINT32_C(0x1d246),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x1d248): { /* xor edx, edx */ tick(s,UINT32_C(0x1d248),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d24a): { /* mov eax, dword ptr [0x6ee34] */ tick(s,UINT32_C(0x1d24a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee34))),32)); }
case UINT32_C(0x1d24f): { /* add eax, ebx */ tick(s,UINT32_C(0x1d24f),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d251): { /* cmp byte ptr [eax], 0x2e */ tick(s,UINT32_C(0x1d251),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d254): { /* je 0x1d25f */ tick(s,UINT32_C(0x1d254),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d25f);return;} }
case UINT32_C(0x1d256): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x1d256),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d258): { /* mov byte ptr [esp + edx], al */ tick(s,UINT32_C(0x1d258),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[2] * 1u))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1d25b): { /* inc ebx */ tick(s,UINT32_C(0x1d25b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1d25c): { /* inc edx */ tick(s,UINT32_C(0x1d25c),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x1d25d): { /* jmp 0x1d24a */ tick(s,UINT32_C(0x1d25d),2); s->ip=UINT32_C(0x1d24a);return; }
case UINT32_C(0x1d25f): { /* mov byte ptr [esp + edx], 0 */ tick(s,UINT32_C(0x1d25f),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4] + (s->r[2] * 1u))),UINT32_C(0x0),8); }
case UINT32_C(0x1d263): { /* mov eax, esp */ tick(s,UINT32_C(0x1d263),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x1d265): { /* push eax */ tick(s,UINT32_C(0x1d265),1); push(s,s->r[0],32); }
case UINT32_C(0x1d266): { /* call 0x4a37d */ tick(s,UINT32_C(0x1d266),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x1d26b),32);s->ip=target;return; }
case UINT32_C(0x1d26b): { /* add esp, 4 */ tick(s,UINT32_C(0x1d26b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d26e): { /* movzx eax, ax */ tick(s,UINT32_C(0x1d26e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d271): { /* push eax */ tick(s,UINT32_C(0x1d271),1); push(s,s->r[0],32); }
case UINT32_C(0x1d272): { /* push esi */ tick(s,UINT32_C(0x1d272),1); push(s,s->r[6],32); }
case UINT32_C(0x1d273): { /* call 0x1d1c0 */ tick(s,UINT32_C(0x1d273),5); uint32_t target=UINT32_C(0x1d1c0);push(s,UINT32_C(0x1d278),32);s->ip=target;return; }
case UINT32_C(0x1d278): { /* add esp, 8 */ tick(s,UINT32_C(0x1d278),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d27b): { /* mov eax, dword ptr [0x6ee34] */ tick(s,UINT32_C(0x1d27b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee34))),32)); }
case UINT32_C(0x1d280): { /* movsx eax, byte ptr [ebx + eax + 1] */ tick(s,UINT32_C(0x1d280),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[3] + (s->r[0] * 1u))),8),8)); }
case UINT32_C(0x1d285): { /* sub eax, 0x30 */ tick(s,UINT32_C(0x1d285),3); uint32_t a=s->r[0],b=UINT32_C(0x30),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d288): { /* cmp eax, 6 */ tick(s,UINT32_C(0x1d288),3); uint32_t a=s->r[0],b=UINT32_C(0x6),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d28b): { /* ja 0x1d2c8 */ tick(s,UINT32_C(0x1d28b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d2c8);return;} }
case UINT32_C(0x1d28d): { /* jmp dword ptr cs:[eax*4 + 0x1d1a4] */ tick(s,UINT32_C(0x1d28d),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x1d1a4) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x1d295): { /* push 0x60bb4 */ tick(s,UINT32_C(0x1d295),5); push(s,UINT32_C(0x60bb4),32); }
case UINT32_C(0x1d29a): { /* jmp 0x1d2bf */ tick(s,UINT32_C(0x1d29a),2); s->ip=UINT32_C(0x1d2bf);return; }
case UINT32_C(0x1d29c): { /* push esi */ tick(s,UINT32_C(0x1d29c),1); push(s,s->r[6],32); }
case UINT32_C(0x1d29d): { /* push 0x7c */ tick(s,UINT32_C(0x1d29d),2); push(s,UINT32_C(0x7c),32); }
case UINT32_C(0x1d29f): { /* call 0x49e28 */ tick(s,UINT32_C(0x1d29f),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1d2a4),32);s->ip=target;return; }
case UINT32_C(0x1d2a4): { /* jmp 0x1d2c5 */ tick(s,UINT32_C(0x1d2a4),2); s->ip=UINT32_C(0x1d2c5);return; }
case UINT32_C(0x1d2a6): { /* push esi */ tick(s,UINT32_C(0x1d2a6),1); push(s,s->r[6],32); }
case UINT32_C(0x1d2a7): { /* push 0x2a */ tick(s,UINT32_C(0x1d2a7),2); push(s,UINT32_C(0x2a),32); }
case UINT32_C(0x1d2a9): { /* call 0x49e28 */ tick(s,UINT32_C(0x1d2a9),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1d2ae),32);s->ip=target;return; }
case UINT32_C(0x1d2ae): { /* jmp 0x1d2c5 */ tick(s,UINT32_C(0x1d2ae),2); s->ip=UINT32_C(0x1d2c5);return; }
case UINT32_C(0x1d2b0): { /* push esi */ tick(s,UINT32_C(0x1d2b0),1); push(s,s->r[6],32); }
case UINT32_C(0x1d2b1): { /* push 0x2b */ tick(s,UINT32_C(0x1d2b1),2); push(s,UINT32_C(0x2b),32); }
case UINT32_C(0x1d2b3): { /* call 0x49e28 */ tick(s,UINT32_C(0x1d2b3),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1d2b8),32);s->ip=target;return; }
case UINT32_C(0x1d2b8): { /* jmp 0x1d2c5 */ tick(s,UINT32_C(0x1d2b8),2); s->ip=UINT32_C(0x1d2c5);return; }
case UINT32_C(0x1d2ba): { /* push 0x60bbc */ tick(s,UINT32_C(0x1d2ba),5); push(s,UINT32_C(0x60bbc),32); }
case UINT32_C(0x1d2bf): { /* push esi */ tick(s,UINT32_C(0x1d2bf),1); push(s,s->r[6],32); }
case UINT32_C(0x1d2c0): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1d2c0),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1d2c5),32);s->ip=target;return; }
case UINT32_C(0x1d2c5): { /* add esp, 8 */ tick(s,UINT32_C(0x1d2c5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d2c8): { /* add ebx, 2 */ tick(s,UINT32_C(0x1d2c8),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d2cb): { /* lea eax, [edi + ebp - 1] */ tick(s,UINT32_C(0x1d2cb),4); s->r[0]=((UINT32_C(0xffffffff) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x1d2cf): { /* cmp ebx, eax */ tick(s,UINT32_C(0x1d2cf),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d2d1): { /* jle 0x1d2d5 */ tick(s,UINT32_C(0x1d2d1),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1d2d5);return;} }
case UINT32_C(0x1d2d3): { /* jmp 0x1d307 */ tick(s,UINT32_C(0x1d2d3),2); s->ip=UINT32_C(0x1d307);return; }
case UINT32_C(0x1d2d5): { /* push esi */ tick(s,UINT32_C(0x1d2d5),1); push(s,s->r[6],32); }
case UINT32_C(0x1d2d6): { /* mov eax, dword ptr [0x6ee34] */ tick(s,UINT32_C(0x1d2d6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee34))),32)); }
case UINT32_C(0x1d2db): { /* movsx eax, byte ptr [ebx + eax] */ tick(s,UINT32_C(0x1d2db),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),8),8)); }
case UINT32_C(0x1d2df): { /* push eax */ tick(s,UINT32_C(0x1d2df),1); push(s,s->r[0],32); }
case UINT32_C(0x1d2e0): { /* call 0x49e28 */ tick(s,UINT32_C(0x1d2e0),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1d2e5),32);s->ip=target;return; }
case UINT32_C(0x1d2e5): { /* add esp, 8 */ tick(s,UINT32_C(0x1d2e5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d2e8): { /* inc ebx */ tick(s,UINT32_C(0x1d2e8),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1d2e9): { /* lea eax, [edi + ebp - 1] */ tick(s,UINT32_C(0x1d2e9),4); s->r[0]=((UINT32_C(0xffffffff) + s->r[7] + (s->r[5] * 1u))); }
case UINT32_C(0x1d2ed): { /* cmp ebx, eax */ tick(s,UINT32_C(0x1d2ed),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d2ef): { /* jle 0x1d2d5 */ tick(s,UINT32_C(0x1d2ef),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1d2d5);return;} }
case UINT32_C(0x1d2f1): { /* jmp 0x1d307 */ tick(s,UINT32_C(0x1d2f1),2); s->ip=UINT32_C(0x1d307);return; }
case UINT32_C(0x1d2f3): { /* push esi */ tick(s,UINT32_C(0x1d2f3),1); push(s,s->r[6],32); }
case UINT32_C(0x1d2f4): { /* push ebp */ tick(s,UINT32_C(0x1d2f4),1); push(s,s->r[5],32); }
case UINT32_C(0x1d2f5): { /* push 1 */ tick(s,UINT32_C(0x1d2f5),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x1d2f7): { /* mov eax, dword ptr [0x6ee34] */ tick(s,UINT32_C(0x1d2f7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee34))),32)); }
case UINT32_C(0x1d2fc): { /* add edi, eax */ tick(s,UINT32_C(0x1d2fc),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,0,a,b,32);s->r[7]=(v); }
case UINT32_C(0x1d2fe): { /* push edi */ tick(s,UINT32_C(0x1d2fe),1); push(s,s->r[7],32); }
case UINT32_C(0x1d2ff): { /* call 0x4a0fc */ tick(s,UINT32_C(0x1d2ff),5); uint32_t target=UINT32_C(0x4a0fc);push(s,UINT32_C(0x1d304),32);s->ip=target;return; }
case UINT32_C(0x1d304): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1d304),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d307): { /* movzx eax, word ptr [esp + 0x38] */ tick(s,UINT32_C(0x1d307),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x38) + s->r[4])),16)); }
case UINT32_C(0x1d30c): { /* push eax */ tick(s,UINT32_C(0x1d30c),1); push(s,s->r[0],32); }
case UINT32_C(0x1d30d): { /* call 0x1d174 */ tick(s,UINT32_C(0x1d30d),5); uint32_t target=UINT32_C(0x1d174);push(s,UINT32_C(0x1d312),32);s->ip=target;return; }
case UINT32_C(0x1d312): { /* add esp, 4 */ tick(s,UINT32_C(0x1d312),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d315): { /* test al, al */ tick(s,UINT32_C(0x1d315),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d317): { /* je 0x1d324 */ tick(s,UINT32_C(0x1d317),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d324);return;} }
case UINT32_C(0x1d319): { /* push esi */ tick(s,UINT32_C(0x1d319),1); push(s,s->r[6],32); }
case UINT32_C(0x1d31a): { /* push 0x27 */ tick(s,UINT32_C(0x1d31a),2); push(s,UINT32_C(0x27),32); }
case UINT32_C(0x1d31c): { /* call 0x49e28 */ tick(s,UINT32_C(0x1d31c),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1d321),32);s->ip=target;return; }
case UINT32_C(0x1d321): { /* add esp, 8 */ tick(s,UINT32_C(0x1d321),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d324): { /* add esp, 0x20 */ tick(s,UINT32_C(0x1d324),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d327): { /* pop ebp */ tick(s,UINT32_C(0x1d327),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1d328): { /* pop edi */ tick(s,UINT32_C(0x1d328),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d329): { /* pop esi */ tick(s,UINT32_C(0x1d329),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d32a): { /* pop ebx */ tick(s,UINT32_C(0x1d32a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d32b): { /* ret  */ tick(s,UINT32_C(0x1d32b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d32c): { /* push ebx */ tick(s,UINT32_C(0x1d32c),1); push(s,s->r[3],32); }
case UINT32_C(0x1d32d): { /* sub esp, 4 */ tick(s,UINT32_C(0x1d32d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d330): { /* mov edx, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1d330),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x1d334): { /* mov eax, dword ptr [0x6ee48] */ tick(s,UINT32_C(0x1d334),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee48))),32)); }
case UINT32_C(0x1d339): { /* movsx edx, word ptr [eax + edx*2] */ tick(s,UINT32_C(0x1d339),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16),16)); }
case UINT32_C(0x1d33d): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x1d33d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x1d342): { /* mov ebx, eax */ tick(s,UINT32_C(0x1d342),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1d344): { /* shr ebx, 4 */ tick(s,UINT32_C(0x1d344),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x4),32);s->r[3]=(v); }
case UINT32_C(0x1d347): { /* add edx, ebx */ tick(s,UINT32_C(0x1d347),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d349): { /* add edx, edx */ tick(s,UINT32_C(0x1d349),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d34b): { /* mov dword ptr [esp], edx */ tick(s,UINT32_C(0x1d34b),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[2],32); }
case UINT32_C(0x1d34e): { /* mov edx, dword ptr [0x6ee4c] */ tick(s,UINT32_C(0x1d34e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee4c))),32)); }
case UINT32_C(0x1d354): { /* add edx, dword ptr [esp] */ tick(s,UINT32_C(0x1d354),3); uint32_t a=s->r[2],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d357): { /* movsx edx, word ptr [edx] */ tick(s,UINT32_C(0x1d357),3); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),16)); }
case UINT32_C(0x1d35a): { /* and eax, 0xf */ tick(s,UINT32_C(0x1d35a),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d35d): { /* movzx eax, word ptr [eax*2 + 0x66c50] */ tick(s,UINT32_C(0x1d35d),8); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c50) + (s->r[0] * 2u))),16)); }
case UINT32_C(0x1d365): { /* test eax, edx */ tick(s,UINT32_C(0x1d365),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d367): { /* setne al */ tick(s,UINT32_C(0x1d367),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d36a): { /* add esp, 4 */ tick(s,UINT32_C(0x1d36a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d36d): { /* pop ebx */ tick(s,UINT32_C(0x1d36d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d36e): { /* ret  */ tick(s,UINT32_C(0x1d36e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d370): { /* push ebx */ tick(s,UINT32_C(0x1d370),1); push(s,s->r[3],32); }
case UINT32_C(0x1d371): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1d371),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1d375): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1d375),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x1d379): { /* mov word ptr [0x6eec6], ax */ tick(s,UINT32_C(0x1d379),6); wr(s,(sb(s,3)+(UINT32_C(0x6eec6))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d37f): { /* cmp bx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d37f),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d386): { /* ja 0x1d398 */ tick(s,UINT32_C(0x1d386),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d398);return;} }
case UINT32_C(0x1d388): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d388),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d38b): { /* mov dword ptr [0x6ee88], eax */ tick(s,UINT32_C(0x1d38b),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[0],32); }
case UINT32_C(0x1d390): { /* test eax, eax */ tick(s,UINT32_C(0x1d390),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d392): { /* jne 0x1d3e4 */ tick(s,UINT32_C(0x1d392),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d3e4);return;} }
case UINT32_C(0x1d394): { /* mov al, 2 */ tick(s,UINT32_C(0x1d394),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d396): { /* pop ebx */ tick(s,UINT32_C(0x1d396),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d397): { /* ret  */ tick(s,UINT32_C(0x1d397),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d398): { /* sub bx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d398),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d39f): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d39f),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d3a2): { /* mov edx, dword ptr [0x6ee18] */ tick(s,UINT32_C(0x1d3a2),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee18))),32)); }
case UINT32_C(0x1d3a8): { /* movsx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d3a8),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x1d3ac): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x1d3ac),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x1d3b1): { /* add eax, edx */ tick(s,UINT32_C(0x1d3b1),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d3b3): { /* dec eax */ tick(s,UINT32_C(0x1d3b3),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1d3b4): { /* movsx ecx, word ptr [0x6ee63] */ tick(s,UINT32_C(0x1d3b4),7); s->r[1]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ee63))),16),16)); }
case UINT32_C(0x1d3bb): { /* cmp eax, ecx */ tick(s,UINT32_C(0x1d3bb),2); uint32_t a=s->r[0],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d3bd): { /* jg 0x1d437 */ tick(s,UINT32_C(0x1d3bd),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d437);return;} }
case UINT32_C(0x1d3bf): { /* mov ecx, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x1d3bf),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x1d3c5): { /* movsx eax, word ptr [ecx + eax*2] */ tick(s,UINT32_C(0x1d3c5),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x1d3c9): { /* mov dword ptr [0x6ee88], eax */ tick(s,UINT32_C(0x1d3c9),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[0],32); }
case UINT32_C(0x1d3ce): { /* mov ecx, dword ptr [0x6ee28] */ tick(s,UINT32_C(0x1d3ce),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee28))),32)); }
case UINT32_C(0x1d3d4): { /* mov ax, word ptr [ecx + eax*2] */ tick(s,UINT32_C(0x1d3d4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d3d8): { /* and ah, 0x3f */ tick(s,UINT32_C(0x1d3d8),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d3db): { /* cwde  */ tick(s,UINT32_C(0x1d3db),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1d3dc): { /* cmp eax, edx */ tick(s,UINT32_C(0x1d3dc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d3de): { /* jne 0x1d437 */ tick(s,UINT32_C(0x1d3de),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d437);return;} }
case UINT32_C(0x1d3e0): { /* xor al, dl */ tick(s,UINT32_C(0x1d3e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d3e2): { /* pop ebx */ tick(s,UINT32_C(0x1d3e2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d3e3): { /* ret  */ tick(s,UINT32_C(0x1d3e3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d3e4): { /* cmp byte ptr [0x6ee56], 0 */ tick(s,UINT32_C(0x1d3e4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ee56))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d3eb): { /* je 0x1d4ad */ tick(s,UINT32_C(0x1d3eb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d4ad);return;} }
case UINT32_C(0x1d3f1): { /* cmp byte ptr [esp + 0x10], 0 */ tick(s,UINT32_C(0x1d3f1),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d3f6): { /* jne 0x1d4ad */ tick(s,UINT32_C(0x1d3f6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d4ad);return;} }
case UINT32_C(0x1d3fc): { /* movzx eax, word ptr [0x6ee88] */ tick(s,UINT32_C(0x1d3fc),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),16)); }
case UINT32_C(0x1d403): { /* push eax */ tick(s,UINT32_C(0x1d403),1); push(s,s->r[0],32); }
case UINT32_C(0x1d404): { /* call 0x1d110 */ tick(s,UINT32_C(0x1d404),5); uint32_t target=UINT32_C(0x1d110);push(s,UINT32_C(0x1d409),32);s->ip=target;return; }
case UINT32_C(0x1d409): { /* add esp, 4 */ tick(s,UINT32_C(0x1d409),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d40c): { /* movzx edx, word ptr [0x6ee59] */ tick(s,UINT32_C(0x1d40c),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16)); }
case UINT32_C(0x1d413): { /* movzx eax, word ptr [0x6eec2] */ tick(s,UINT32_C(0x1d413),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eec2))),16)); }
case UINT32_C(0x1d41a): { /* sub eax, edx */ tick(s,UINT32_C(0x1d41a),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d41c): { /* push eax */ tick(s,UINT32_C(0x1d41c),1); push(s,s->r[0],32); }
case UINT32_C(0x1d41d): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x1d41d),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x1d422): { /* push eax */ tick(s,UINT32_C(0x1d422),1); push(s,s->r[0],32); }
case UINT32_C(0x1d423): { /* call 0x1d32c */ tick(s,UINT32_C(0x1d423),5); uint32_t target=UINT32_C(0x1d32c);push(s,UINT32_C(0x1d428),32);s->ip=target;return; }
case UINT32_C(0x1d428): { /* add esp, 8 */ tick(s,UINT32_C(0x1d428),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d42b): { /* test al, al */ tick(s,UINT32_C(0x1d42b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1d42d): { /* je 0x1d49f */ tick(s,UINT32_C(0x1d42d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d49f);return;} }
case UINT32_C(0x1d433): { /* mov al, 1 */ tick(s,UINT32_C(0x1d433),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d435): { /* pop ebx */ tick(s,UINT32_C(0x1d435),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d436): { /* ret  */ tick(s,UINT32_C(0x1d436),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d437): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d437),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d43a): { /* mov edx, dword ptr [0x6ee20] */ tick(s,UINT32_C(0x1d43a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee20))),32)); }
case UINT32_C(0x1d440): { /* movsx edx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d440),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x1d444): { /* test edx, edx */ tick(s,UINT32_C(0x1d444),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d446): { /* jne 0x1d44c */ tick(s,UINT32_C(0x1d446),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d44c);return;} }
case UINT32_C(0x1d448): { /* mov al, 3 */ tick(s,UINT32_C(0x1d448),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d44a): { /* pop ebx */ tick(s,UINT32_C(0x1d44a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d44b): { /* ret  */ tick(s,UINT32_C(0x1d44b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d44c): { /* movzx eax, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d44c),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16)); }
case UINT32_C(0x1d453): { /* cmp edx, eax */ tick(s,UINT32_C(0x1d453),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d455): { /* jg 0x1d45f */ tick(s,UINT32_C(0x1d455),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d45f);return;} }
case UINT32_C(0x1d457): { /* mov dword ptr [0x6ee88], edx */ tick(s,UINT32_C(0x1d457),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[2],32); }
case UINT32_C(0x1d45d): { /* jmp 0x1d3e4 */ tick(s,UINT32_C(0x1d45d),2); s->ip=UINT32_C(0x1d3e4);return; }
case UINT32_C(0x1d45f): { /* sub edx, eax */ tick(s,UINT32_C(0x1d45f),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d461): { /* lea ebx, [edx*2] */ tick(s,UINT32_C(0x1d461),7); s->r[3]=((UINT32_C(0x0) + (s->r[2] * 2u))); }
case UINT32_C(0x1d468): { /* mov eax, dword ptr [0x6ee24] */ tick(s,UINT32_C(0x1d468),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee24))),32)); }
case UINT32_C(0x1d46d): { /* add eax, ebx */ tick(s,UINT32_C(0x1d46d),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d46f): { /* movsx ecx, word ptr [eax] */ tick(s,UINT32_C(0x1d46f),3); s->r[1]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x1d472): { /* movzx ebx, word ptr [0x6eec6] */ tick(s,UINT32_C(0x1d472),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6eec6))),16)); }
case UINT32_C(0x1d479): { /* cmp ecx, ebx */ tick(s,UINT32_C(0x1d479),2); uint32_t a=s->r[1],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d47b): { /* je 0x1d488 */ tick(s,UINT32_C(0x1d47b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d488);return;} }
case UINT32_C(0x1d47d): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x1d47d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d481): { /* je 0x1d488 */ tick(s,UINT32_C(0x1d481),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d488);return;} }
case UINT32_C(0x1d483): { /* add edx, 2 */ tick(s,UINT32_C(0x1d483),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d486): { /* jmp 0x1d461 */ tick(s,UINT32_C(0x1d486),2); s->ip=UINT32_C(0x1d461);return; }
case UINT32_C(0x1d488): { /* add edx, edx */ tick(s,UINT32_C(0x1d488),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d48a): { /* mov eax, dword ptr [0x6ee24] */ tick(s,UINT32_C(0x1d48a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee24))),32)); }
case UINT32_C(0x1d48f): { /* add eax, edx */ tick(s,UINT32_C(0x1d48f),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d491): { /* movsx edx, word ptr [eax + 2] */ tick(s,UINT32_C(0x1d491),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),16)); }
case UINT32_C(0x1d495): { /* mov dword ptr [0x6ee88], edx */ tick(s,UINT32_C(0x1d495),6); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[2],32); }
case UINT32_C(0x1d49b): { /* test edx, edx */ tick(s,UINT32_C(0x1d49b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d49d): { /* jne 0x1d4a3 */ tick(s,UINT32_C(0x1d49d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d4a3);return;} }
case UINT32_C(0x1d49f): { /* mov al, 3 */ tick(s,UINT32_C(0x1d49f),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d4a1): { /* pop ebx */ tick(s,UINT32_C(0x1d4a1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d4a2): { /* ret  */ tick(s,UINT32_C(0x1d4a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d4a3): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x1d4a3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d4a7): { /* je 0x1d3e4 */ tick(s,UINT32_C(0x1d4a7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d3e4);return;} }
case UINT32_C(0x1d4ad): { /* mov al, 1 */ tick(s,UINT32_C(0x1d4ad),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d4af): { /* pop ebx */ tick(s,UINT32_C(0x1d4af),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d4b0): { /* ret  */ tick(s,UINT32_C(0x1d4b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d4b4): { /* mov ax, word ptr [0x6ee88] */ tick(s,UINT32_C(0x1d4b4),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d4ba): { /* ret  */ tick(s,UINT32_C(0x1d4ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d4bc): { /* push ebx */ tick(s,UINT32_C(0x1d4bc),1); push(s,s->r[3],32); }
case UINT32_C(0x1d4bd): { /* push esi */ tick(s,UINT32_C(0x1d4bd),1); push(s,s->r[6],32); }
case UINT32_C(0x1d4be): { /* push edi */ tick(s,UINT32_C(0x1d4be),1); push(s,s->r[7],32); }
case UINT32_C(0x1d4bf): { /* movzx eax, word ptr [0x6ee59] */ tick(s,UINT32_C(0x1d4bf),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16)); }
case UINT32_C(0x1d4c6): { /* movzx esi, word ptr [esp + 0x14] */ tick(s,UINT32_C(0x1d4c6),5); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),16)); }
case UINT32_C(0x1d4cb): { /* mov edx, esi */ tick(s,UINT32_C(0x1d4cb),2); s->r[2]=(s->r[6]); }
case UINT32_C(0x1d4cd): { /* sub edx, eax */ tick(s,UINT32_C(0x1d4cd),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d4cf): { /* mov eax, edx */ tick(s,UINT32_C(0x1d4cf),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x1d4d1): { /* mov edx, dword ptr [0x6ee1c] */ tick(s,UINT32_C(0x1d4d1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee1c))),32)); }
case UINT32_C(0x1d4d7): { /* movsx eax, word ptr [edx + eax*2 + 2] */ tick(s,UINT32_C(0x1d4d7),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x1d4dc): { /* movzx edx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x1d4dc),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x1d4e1): { /* lea ebx, [eax + edx] */ tick(s,UINT32_C(0x1d4e1),3); s->r[3]=((UINT32_C(0x0) + s->r[0] + (s->r[2] * 1u))); }
case UINT32_C(0x1d4e4): { /* movzx edx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d4e4),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16)); }
case UINT32_C(0x1d4eb): { /* sub ebx, edx */ tick(s,UINT32_C(0x1d4eb),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d4ed): { /* mov edx, ebx */ tick(s,UINT32_C(0x1d4ed),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x1d4ef): { /* movsx ebx, word ptr [0x6ee63] */ tick(s,UINT32_C(0x1d4ef),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ee63))),16),16)); }
case UINT32_C(0x1d4f6): { /* lea ecx, [eax*2] */ tick(s,UINT32_C(0x1d4f6),7); s->r[1]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1d4fd): { /* cmp edx, ebx */ tick(s,UINT32_C(0x1d4fd),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d4ff): { /* jle 0x1d50e */ tick(s,UINT32_C(0x1d4ff),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1d50e);return;} }
case UINT32_C(0x1d501): { /* mov eax, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x1d501),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x1d506): { /* mov ax, word ptr [ecx + eax] */ tick(s,UINT32_C(0x1d506),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d50a): { /* pop edi */ tick(s,UINT32_C(0x1d50a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d50b): { /* pop esi */ tick(s,UINT32_C(0x1d50b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d50c): { /* pop ebx */ tick(s,UINT32_C(0x1d50c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d50d): { /* ret  */ tick(s,UINT32_C(0x1d50d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d50e): { /* mov eax, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x1d50e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x1d513): { /* mov dx, word ptr [eax + edx*2] */ tick(s,UINT32_C(0x1d513),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d517): { /* movzx ebx, dx */ tick(s,UINT32_C(0x1d517),3); s->r[3]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d51a): { /* lea edx, [ebx*2] */ tick(s,UINT32_C(0x1d51a),7); s->r[2]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x1d521): { /* mov edi, dword ptr [0x6ee28] */ tick(s,UINT32_C(0x1d521),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee28))),32)); }
case UINT32_C(0x1d527): { /* add edx, edi */ tick(s,UINT32_C(0x1d527),2); uint32_t a=s->r[2],b=s->r[7],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d529): { /* mov dx, word ptr [edx] */ tick(s,UINT32_C(0x1d529),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d52c): { /* and dh, 0x3f */ tick(s,UINT32_C(0x1d52c),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d52f): { /* movsx edx, dx */ tick(s,UINT32_C(0x1d52f),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1d532): { /* cmp edx, esi */ tick(s,UINT32_C(0x1d532),2); uint32_t a=s->r[2],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d534): { /* jne 0x1d53c */ tick(s,UINT32_C(0x1d534),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d53c);return;} }
case UINT32_C(0x1d536): { /* mov eax, ebx */ tick(s,UINT32_C(0x1d536),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1d538): { /* pop edi */ tick(s,UINT32_C(0x1d538),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d539): { /* pop esi */ tick(s,UINT32_C(0x1d539),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d53a): { /* pop ebx */ tick(s,UINT32_C(0x1d53a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d53b): { /* ret  */ tick(s,UINT32_C(0x1d53b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d53c): { /* movsx eax, word ptr [ecx + eax] */ tick(s,UINT32_C(0x1d53c),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[0] * 1u))),16),16)); }
case UINT32_C(0x1d540): { /* pop edi */ tick(s,UINT32_C(0x1d540),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d541): { /* pop esi */ tick(s,UINT32_C(0x1d541),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d542): { /* pop ebx */ tick(s,UINT32_C(0x1d542),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d543): { /* ret  */ tick(s,UINT32_C(0x1d543),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d544): { /* push 0x14 */ tick(s,UINT32_C(0x1d544),2); push(s,UINT32_C(0x14),32); }
case UINT32_C(0x1d546): { /* push dword ptr [0x6eeb4] */ tick(s,UINT32_C(0x1d546),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6eeb4))),32),32); }
case UINT32_C(0x1d54c): { /* call 0x34904 */ tick(s,UINT32_C(0x1d54c),5); uint32_t target=UINT32_C(0x34904);push(s,UINT32_C(0x1d551),32);s->ip=target;return; }
case UINT32_C(0x1d551): { /* add esp, 8 */ tick(s,UINT32_C(0x1d551),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d554): { /* mov dword ptr [0x6eeb4], eax */ tick(s,UINT32_C(0x1d554),5); wr(s,(sb(s,3)+(UINT32_C(0x6eeb4))),s->r[0],32); }
case UINT32_C(0x1d559): { /* push eax */ tick(s,UINT32_C(0x1d559),1); push(s,s->r[0],32); }
case UINT32_C(0x1d55a): { /* call 0x34a18 */ tick(s,UINT32_C(0x1d55a),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x1d55f),32);s->ip=target;return; }
case UINT32_C(0x1d55f): { /* add esp, 4 */ tick(s,UINT32_C(0x1d55f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d562): { /* mov dword ptr [0x6ee84], eax */ tick(s,UINT32_C(0x1d562),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee84))),s->r[0],32); }
case UINT32_C(0x1d567): { /* push eax */ tick(s,UINT32_C(0x1d567),1); push(s,s->r[0],32); }
case UINT32_C(0x1d568): { /* push dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1d568),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32),32); }
case UINT32_C(0x1d56e): { /* call 0x349c4 */ tick(s,UINT32_C(0x1d56e),5); uint32_t target=UINT32_C(0x349c4);push(s,UINT32_C(0x1d573),32);s->ip=target;return; }
case UINT32_C(0x1d573): { /* add esp, 8 */ tick(s,UINT32_C(0x1d573),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d576): { /* mov dword ptr [0x6eeb0], eax */ tick(s,UINT32_C(0x1d576),5); wr(s,(sb(s,3)+(UINT32_C(0x6eeb0))),s->r[0],32); }
case UINT32_C(0x1d57b): { /* ret  */ tick(s,UINT32_C(0x1d57b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d5b0): { /* push esi */ tick(s,UINT32_C(0x1d5b0),1); push(s,s->r[6],32); }
case UINT32_C(0x1d5b1): { /* push edi */ tick(s,UINT32_C(0x1d5b1),1); push(s,s->r[7],32); }
case UINT32_C(0x1d5b2): { /* sub esp, 8 */ tick(s,UINT32_C(0x1d5b2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d5b5): { /* cmp dword ptr [0x6eec8], 0x32 */ tick(s,UINT32_C(0x1d5b5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6eec8))),32),b=UINT32_C(0x32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d5bc): { /* jge 0x1d5f0 */ tick(s,UINT32_C(0x1d5bc),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1d5f0);return;} }
case UINT32_C(0x1d5be): { /* inc dword ptr [0x6eec8] */ tick(s,UINT32_C(0x1d5be),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6eec8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6eec8))),v,32); }
case UINT32_C(0x1d5c4): { /* mov esi, esp */ tick(s,UINT32_C(0x1d5c4),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1d5c6): { /* call dword ptr [0x6ee78] */ tick(s,UINT32_C(0x1d5c6),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6ee78))),32);push(s,UINT32_C(0x1d5cc),32);s->ip=target;return; }
case UINT32_C(0x1d5cc): { /* imul esi, dword ptr [0x6eec8], 0xa */ tick(s,UINT32_C(0x1d5cc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6eec8))),32),b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x1d5d3): { /* lea edi, [esi + 0x6ef00] */ tick(s,UINT32_C(0x1d5d3),6); s->r[7]=((UINT32_C(0x6ef00) + s->r[6])); }
case UINT32_C(0x1d5d9): { /* mov esi, 0x6db18 */ tick(s,UINT32_C(0x1d5d9),5); s->r[6]=(UINT32_C(0x6db18)); }
case UINT32_C(0x1d5de): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1d5de),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1d5df): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1d5df),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1d5e0): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x1d5e0),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x1d5e2): { /* mov si, word ptr [0x6db18] */ tick(s,UINT32_C(0x1d5e2),7); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6db18))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d5e9): { /* mov word ptr [0x6f0fe], si */ tick(s,UINT32_C(0x1d5e9),7); wr(s,(sb(s,3)+(UINT32_C(0x6f0fe))),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d5f0): { /* add esp, 8 */ tick(s,UINT32_C(0x1d5f0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d5f3): { /* pop edi */ tick(s,UINT32_C(0x1d5f3),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d5f4): { /* pop esi */ tick(s,UINT32_C(0x1d5f4),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d5f5): { /* ret  */ tick(s,UINT32_C(0x1d5f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d5f8): { /* push ebx */ tick(s,UINT32_C(0x1d5f8),1); push(s,s->r[3],32); }
case UINT32_C(0x1d5f9): { /* push esi */ tick(s,UINT32_C(0x1d5f9),1); push(s,s->r[6],32); }
case UINT32_C(0x1d5fa): { /* push edi */ tick(s,UINT32_C(0x1d5fa),1); push(s,s->r[7],32); }
case UINT32_C(0x1d5fb): { /* sub esp, 4 */ tick(s,UINT32_C(0x1d5fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d5fe): { /* mov esi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1d5fe),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1d602): { /* mov byte ptr [esp], 3 */ tick(s,UINT32_C(0x1d602),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x3),8); }
case UINT32_C(0x1d606): { /* mov ax, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1d606),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d60c): { /* mov word ptr [0x6f0fe], ax */ tick(s,UINT32_C(0x1d60c),6); wr(s,(sb(s,3)+(UINT32_C(0x6f0fe))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d612): { /* mov dword ptr [0x6eec8], 0 */ tick(s,UINT32_C(0x1d612),10); wr(s,(sb(s,3)+(UINT32_C(0x6eec8))),UINT32_C(0x0),32); }
case UINT32_C(0x1d61c): { /* xor ebx, ebx */ tick(s,UINT32_C(0x1d61c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d61e): { /* push dword ptr [0x6ee50] */ tick(s,UINT32_C(0x1d61e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ee50))),32),32); }
case UINT32_C(0x1d624): { /* call 0x34a18 */ tick(s,UINT32_C(0x1d624),5); uint32_t target=UINT32_C(0x34a18);push(s,UINT32_C(0x1d629),32);s->ip=target;return; }
case UINT32_C(0x1d629): { /* add esp, 4 */ tick(s,UINT32_C(0x1d629),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d62c): { /* mov edi, eax */ tick(s,UINT32_C(0x1d62c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x1d62e): { /* cmp ebx, edi */ tick(s,UINT32_C(0x1d62e),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d630): { /* jge 0x1d6ef */ tick(s,UINT32_C(0x1d630),6); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1d6ef);return;} }
case UINT32_C(0x1d636): { /* lea eax, [ebx*2] */ tick(s,UINT32_C(0x1d636),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 2u))); }
case UINT32_C(0x1d63d): { /* mov edx, dword ptr [0x6ee50] */ tick(s,UINT32_C(0x1d63d),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee50))),32)); }
case UINT32_C(0x1d643): { /* add eax, edx */ tick(s,UINT32_C(0x1d643),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d645): { /* movsx ecx, word ptr [eax] */ tick(s,UINT32_C(0x1d645),3); s->r[1]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),16)); }
case UINT32_C(0x1d648): { /* movzx edx, si */ tick(s,UINT32_C(0x1d648),3); s->r[2]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d64b): { /* cmp ecx, edx */ tick(s,UINT32_C(0x1d64b),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d64d): { /* je 0x1d654 */ tick(s,UINT32_C(0x1d64d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d654);return;} }
case UINT32_C(0x1d64f): { /* add ebx, 2 */ tick(s,UINT32_C(0x1d64f),3); uint32_t a=s->r[3],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d652): { /* jmp 0x1d62e */ tick(s,UINT32_C(0x1d652),2); s->ip=UINT32_C(0x1d62e);return; }
case UINT32_C(0x1d654): { /* mov si, word ptr [eax + 2] */ tick(s,UINT32_C(0x1d654),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d658): { /* movzx ebx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d658),7); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16)); }
case UINT32_C(0x1d65f): { /* movzx eax, si */ tick(s,UINT32_C(0x1d65f),3); s->r[0]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d662): { /* sub eax, ebx */ tick(s,UINT32_C(0x1d662),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d664): { /* mov edx, dword ptr [0x6ee20] */ tick(s,UINT32_C(0x1d664),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee20))),32)); }
case UINT32_C(0x1d66a): { /* movsx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d66a),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x1d66e): { /* test eax, eax */ tick(s,UINT32_C(0x1d66e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d670): { /* je 0x1d68e */ tick(s,UINT32_C(0x1d670),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d68e);return;} }
case UINT32_C(0x1d672): { /* cmp eax, ebx */ tick(s,UINT32_C(0x1d672),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d674): { /* jg 0x1d681 */ tick(s,UINT32_C(0x1d674),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d681);return;} }
case UINT32_C(0x1d676): { /* mov byte ptr [esp], 1 */ tick(s,UINT32_C(0x1d676),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1d67a): { /* mov dword ptr [0x6ee88], eax */ tick(s,UINT32_C(0x1d67a),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[0],32); }
case UINT32_C(0x1d67f): { /* jmp 0x1d6ef */ tick(s,UINT32_C(0x1d67f),2); s->ip=UINT32_C(0x1d6ef);return; }
case UINT32_C(0x1d681): { /* mov byte ptr [esp], 0 */ tick(s,UINT32_C(0x1d681),4); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1d685): { /* sub eax, ebx */ tick(s,UINT32_C(0x1d685),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d687): { /* mov dword ptr [0x6ee88], eax */ tick(s,UINT32_C(0x1d687),5); wr(s,(sb(s,3)+(UINT32_C(0x6ee88))),s->r[0],32); }
case UINT32_C(0x1d68c): { /* jmp 0x1d6ef */ tick(s,UINT32_C(0x1d68c),2); s->ip=UINT32_C(0x1d6ef);return; }
case UINT32_C(0x1d68e): { /* sub si, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d68e),7); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d695): { /* movzx edx, si */ tick(s,UINT32_C(0x1d695),3); s->r[2]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d698): { /* mov eax, dword ptr [0x6ee18] */ tick(s,UINT32_C(0x1d698),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee18))),32)); }
case UINT32_C(0x1d69d): { /* movsx ebx, word ptr [eax + edx*2] */ tick(s,UINT32_C(0x1d69d),4); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[2] * 2u))),16),16)); }
case UINT32_C(0x1d6a1): { /* movzx eax, word ptr [0x6f0fe] */ tick(s,UINT32_C(0x1d6a1),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f0fe))),16)); }
case UINT32_C(0x1d6a8): { /* add ebx, eax */ tick(s,UINT32_C(0x1d6a8),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d6aa): { /* dec ebx */ tick(s,UINT32_C(0x1d6aa),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1d6ab): { /* movsx edx, word ptr [0x6ee63] */ tick(s,UINT32_C(0x1d6ab),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ee63))),16),16)); }
case UINT32_C(0x1d6b2): { /* cmp ebx, edx */ tick(s,UINT32_C(0x1d6b2),2); uint32_t a=s->r[3],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d6b4): { /* jg 0x1d6ef */ tick(s,UINT32_C(0x1d6b4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d6ef);return;} }
case UINT32_C(0x1d6b6): { /* mov esi, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x1d6b6),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x1d6bc): { /* mov si, word ptr [esi + ebx*2] */ tick(s,UINT32_C(0x1d6bc),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[3] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d6c0): { /* movzx ebx, si */ tick(s,UINT32_C(0x1d6c0),3); s->r[3]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d6c3): { /* mov edx, dword ptr [0x6ee28] */ tick(s,UINT32_C(0x1d6c3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee28))),32)); }
case UINT32_C(0x1d6c9): { /* mov dx, word ptr [edx + ebx*2] */ tick(s,UINT32_C(0x1d6c9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[3] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d6cd): { /* and dh, 0x3f */ tick(s,UINT32_C(0x1d6cd),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d6d0): { /* movsx edx, dx */ tick(s,UINT32_C(0x1d6d0),3); s->r[2]=((uint32_t)sx(((s->r[2] >> 0) & UINT32_C(0xffff)),16)); }
case UINT32_C(0x1d6d3): { /* cmp edx, eax */ tick(s,UINT32_C(0x1d6d3),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d6d5): { /* jne 0x1d6ef */ tick(s,UINT32_C(0x1d6d5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d6ef);return;} }
case UINT32_C(0x1d6d7): { /* mov eax, 0x6eecc */ tick(s,UINT32_C(0x1d6d7),5); s->r[0]=(UINT32_C(0x6eecc)); }
case UINT32_C(0x1d6dc): { /* call 0x4a300 */ tick(s,UINT32_C(0x1d6dc),5); uint32_t target=UINT32_C(0x4a300);push(s,UINT32_C(0x1d6e1),32);s->ip=target;return; }
case UINT32_C(0x1d6e1): { /* test eax, eax */ tick(s,UINT32_C(0x1d6e1),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d6e3): { /* jne 0x1d6ef */ tick(s,UINT32_C(0x1d6e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d6ef);return;} }
case UINT32_C(0x1d6e5): { /* call 0x1d5b0 */ tick(s,UINT32_C(0x1d6e5),5); uint32_t target=UINT32_C(0x1d5b0);push(s,UINT32_C(0x1d6ea),32);s->ip=target;return; }
case UINT32_C(0x1d6ea): { /* jmp 0x1d658 */ tick(s,UINT32_C(0x1d6ea),5); s->ip=UINT32_C(0x1d658);return; }
case UINT32_C(0x1d6ef): { /* mov ebx, dword ptr [0x6eec8] */ tick(s,UINT32_C(0x1d6ef),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6eec8))),32)); }
case UINT32_C(0x1d6f5): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x1d6f5),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d6f8): { /* jge 0x1d704 */ tick(s,UINT32_C(0x1d6f8),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1d704);return;} }
case UINT32_C(0x1d6fa): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x1d6fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d6fd): { /* add esp, 4 */ tick(s,UINT32_C(0x1d6fd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d700): { /* pop edi */ tick(s,UINT32_C(0x1d700),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d701): { /* pop esi */ tick(s,UINT32_C(0x1d701),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d702): { /* pop ebx */ tick(s,UINT32_C(0x1d702),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d703): { /* ret  */ tick(s,UINT32_C(0x1d703),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d704): { /* imul eax, ebx, 0xa */ tick(s,UINT32_C(0x1d704),3); uint32_t a=s->r[3],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x1d707): { /* push dword ptr [eax + 0x6ef08] */ tick(s,UINT32_C(0x1d707),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ef08) + s->r[0])),32),32); }
case UINT32_C(0x1d70d): { /* push dword ptr [eax + 0x6ef04] */ tick(s,UINT32_C(0x1d70d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ef04) + s->r[0])),32),32); }
case UINT32_C(0x1d713): { /* push dword ptr [eax + 0x6ef00] */ tick(s,UINT32_C(0x1d713),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ef00) + s->r[0])),32),32); }
case UINT32_C(0x1d719): { /* call dword ptr [0x6ee74] */ tick(s,UINT32_C(0x1d719),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6ee74))),32);push(s,UINT32_C(0x1d71f),32);s->ip=target;return; }
case UINT32_C(0x1d71f): { /* add esp, 0xc */ tick(s,UINT32_C(0x1d71f),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d722): { /* dec ebx */ tick(s,UINT32_C(0x1d722),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x1d723): { /* cmp ebx, 1 */ tick(s,UINT32_C(0x1d723),3); uint32_t a=s->r[3],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d726): { /* jge 0x1d704 */ tick(s,UINT32_C(0x1d726),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x1d704);return;} }
case UINT32_C(0x1d728): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x1d728),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d72b): { /* add esp, 4 */ tick(s,UINT32_C(0x1d72b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d72e): { /* pop edi */ tick(s,UINT32_C(0x1d72e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1d72f): { /* pop esi */ tick(s,UINT32_C(0x1d72f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1d730): { /* pop ebx */ tick(s,UINT32_C(0x1d730),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1d731): { /* ret  */ tick(s,UINT32_C(0x1d731),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1d732): { /* sub bx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d732),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d739): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d739),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d73c): { /* mov edx, dword ptr [0x6ee18] */ tick(s,UINT32_C(0x1d73c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee18))),32)); }
case UINT32_C(0x1d742): { /* movsx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d742),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x1d746): { /* add eax, esi */ tick(s,UINT32_C(0x1d746),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d748): { /* dec eax */ tick(s,UINT32_C(0x1d748),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x1d749): { /* movsx edx, word ptr [0x6ee63] */ tick(s,UINT32_C(0x1d749),7); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ee63))),16),16)); }
case UINT32_C(0x1d750): { /* cmp eax, edx */ tick(s,UINT32_C(0x1d750),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d752): { /* jg 0x1d809 */ tick(s,UINT32_C(0x1d752),6); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d809);return;} }
case UINT32_C(0x1d758): { /* mov edx, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x1d758),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x1d75e): { /* mov di, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d75e),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d762): { /* movzx eax, di */ tick(s,UINT32_C(0x1d762),3); s->r[0]=(((s->r[7] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d765): { /* mov edx, dword ptr [0x6ee28] */ tick(s,UINT32_C(0x1d765),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee28))),32)); }
case UINT32_C(0x1d76b): { /* mov ax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d76b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d76f): { /* and ah, 0x3f */ tick(s,UINT32_C(0x1d76f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d772): { /* cwde  */ tick(s,UINT32_C(0x1d772),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1d773): { /* cmp eax, esi */ tick(s,UINT32_C(0x1d773),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d775): { /* jne 0x1d809 */ tick(s,UINT32_C(0x1d775),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d809);return;} }
case UINT32_C(0x1d77b): { /* inc word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d77b),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6eeb8))),v,16); }
case UINT32_C(0x1d782): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d782),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d789): { /* cmp eax, dword ptr [0x6ee84] */ tick(s,UINT32_C(0x1d789),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ee84))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d78f): { /* jl 0x1d798 */ tick(s,UINT32_C(0x1d78f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1d798);return;} }
case UINT32_C(0x1d791): { /* call 0x1d544 */ tick(s,UINT32_C(0x1d791),5); uint32_t target=UINT32_C(0x1d544);push(s,UINT32_C(0x1d796),32);s->ip=target;return; }
case UINT32_C(0x1d796): { /* jmp 0x1d782 */ tick(s,UINT32_C(0x1d796),2); s->ip=UINT32_C(0x1d782);return; }
case UINT32_C(0x1d798): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d798),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d79f): { /* mov edx, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1d79f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1d7a5): { /* mov word ptr [edx + eax*2], di */ tick(s,UINT32_C(0x1d7a5),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d7a9): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d7a9),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d7b0): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x1d7b0),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1d7b7): { /* mov eax, dword ptr [0x6eeb4] */ tick(s,UINT32_C(0x1d7b7),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb4))),32)); }
case UINT32_C(0x1d7bc): { /* add eax, edx */ tick(s,UINT32_C(0x1d7bc),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d7be): { /* mov edx, dword ptr [0x6eebe] */ tick(s,UINT32_C(0x1d7be),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eebe))),32)); }
case UINT32_C(0x1d7c4): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x1d7c4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1d7c6): { /* cmp word ptr [0x6eebc], 0 */ tick(s,UINT32_C(0x1d7c6),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6eebc))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d7ce): { /* je 0x1d7eb */ tick(s,UINT32_C(0x1d7ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d7eb);return;} }
case UINT32_C(0x1d7d0): { /* push edx */ tick(s,UINT32_C(0x1d7d0),1); push(s,s->r[2],32); }
case UINT32_C(0x1d7d1): { /* movzx eax, word ptr [0x6eebc] */ tick(s,UINT32_C(0x1d7d1),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eebc))),16)); }
case UINT32_C(0x1d7d8): { /* push eax */ tick(s,UINT32_C(0x1d7d8),1); push(s,s->r[0],32); }
case UINT32_C(0x1d7d9): { /* movzx eax, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1d7d9),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)); }
case UINT32_C(0x1d7e0): { /* push eax */ tick(s,UINT32_C(0x1d7e0),1); push(s,s->r[0],32); }
case UINT32_C(0x1d7e1): { /* call 0x113a4 */ tick(s,UINT32_C(0x1d7e1),5); uint32_t target=UINT32_C(0x113a4);push(s,UINT32_C(0x1d7e6),32);s->ip=target;return; }
case UINT32_C(0x1d7e6): { /* add esp, 0xc */ tick(s,UINT32_C(0x1d7e6),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d7e9): { /* jmp 0x1d7f5 */ tick(s,UINT32_C(0x1d7e9),2); s->ip=UINT32_C(0x1d7f5);return; }
case UINT32_C(0x1d7eb): { /* push 0 */ tick(s,UINT32_C(0x1d7eb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1d7ed): { /* call 0x11550 */ tick(s,UINT32_C(0x1d7ed),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x1d7f2),32);s->ip=target;return; }
case UINT32_C(0x1d7f2): { /* add esp, 4 */ tick(s,UINT32_C(0x1d7f2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d7f5): { /* mov esi, esp */ tick(s,UINT32_C(0x1d7f5),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1d7f7): { /* call dword ptr [0x6ee78] */ tick(s,UINT32_C(0x1d7f7),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6ee78))),32);push(s,UINT32_C(0x1d7fd),32);s->ip=target;return; }
case UINT32_C(0x1d7fd): { /* mov edi, 0x6eeba */ tick(s,UINT32_C(0x1d7fd),5); s->r[7]=(UINT32_C(0x6eeba)); }
case UINT32_C(0x1d802): { /* mov esi, esp */ tick(s,UINT32_C(0x1d802),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1d804): { /* jmp 0x1db2b */ tick(s,UINT32_C(0x1d804),5); s->ip=UINT32_C(0x1db2b);return; }
case UINT32_C(0x1d809): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d809),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d80c): { /* mov edx, dword ptr [0x6ee20] */ tick(s,UINT32_C(0x1d80c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee20))),32)); }
case UINT32_C(0x1d812): { /* movsx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d812),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x1d816): { /* test eax, eax */ tick(s,UINT32_C(0x1d816),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d818): { /* je 0x1d9ce */ tick(s,UINT32_C(0x1d818),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d9ce);return;} }
case UINT32_C(0x1d81e): { /* movzx edx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d81e),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16)); }
case UINT32_C(0x1d825): { /* cmp eax, edx */ tick(s,UINT32_C(0x1d825),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d827): { /* jg 0x1d830 */ tick(s,UINT32_C(0x1d827),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x1d830);return;} }
case UINT32_C(0x1d829): { /* mov ebx, eax */ tick(s,UINT32_C(0x1d829),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x1d82b): { /* jmp 0x1db60 */ tick(s,UINT32_C(0x1d82b),5); s->ip=UINT32_C(0x1db60);return; }
case UINT32_C(0x1d830): { /* sub eax, edx */ tick(s,UINT32_C(0x1d830),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d832): { /* lea ebx, [eax*2] */ tick(s,UINT32_C(0x1d832),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1d839): { /* mov edx, dword ptr [0x6ee24] */ tick(s,UINT32_C(0x1d839),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee24))),32)); }
case UINT32_C(0x1d83f): { /* add edx, ebx */ tick(s,UINT32_C(0x1d83f),2); uint32_t a=s->r[2],b=s->r[3],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1d841): { /* movsx ebx, word ptr [edx] */ tick(s,UINT32_C(0x1d841),3); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),16)); }
case UINT32_C(0x1d844): { /* cmp ebx, esi */ tick(s,UINT32_C(0x1d844),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d846): { /* je 0x1d85a */ tick(s,UINT32_C(0x1d846),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d85a);return;} }
case UINT32_C(0x1d848): { /* test ebx, ebx */ tick(s,UINT32_C(0x1d848),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d84a): { /* jne 0x1d855 */ tick(s,UINT32_C(0x1d84a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d855);return;} }
case UINT32_C(0x1d84c): { /* mov bx, word ptr [edx + 2] */ tick(s,UINT32_C(0x1d84c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d850): { /* jmp 0x1db60 */ tick(s,UINT32_C(0x1d850),5); s->ip=UINT32_C(0x1db60);return; }
case UINT32_C(0x1d855): { /* add eax, 2 */ tick(s,UINT32_C(0x1d855),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d858): { /* jmp 0x1d832 */ tick(s,UINT32_C(0x1d858),2); s->ip=UINT32_C(0x1d832);return; }
case UINT32_C(0x1d85a): { /* mov bx, word ptr [edx + 2] */ tick(s,UINT32_C(0x1d85a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d85e): { /* test bx, bx */ tick(s,UINT32_C(0x1d85e),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1d861): { /* je 0x1d9ce */ tick(s,UINT32_C(0x1d861),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d9ce);return;} }
case UINT32_C(0x1d867): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d867),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d86a): { /* mov ebx, dword ptr [0x6ee2c] */ tick(s,UINT32_C(0x1d86a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee2c))),32)); }
case UINT32_C(0x1d870): { /* mov bx, word ptr [ebx + eax*2] */ tick(s,UINT32_C(0x1d870),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d874): { /* mov dword ptr [esp + 0x14], eax */ tick(s,UINT32_C(0x1d874),4); wr(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1d878): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d878),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d87b): { /* sar eax, 5 */ tick(s,UINT32_C(0x1d87b),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x5),32);s->r[0]=(v); }
case UINT32_C(0x1d87e): { /* mov ecx, eax */ tick(s,UINT32_C(0x1d87e),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x1d880): { /* xor bh, bh */ tick(s,UINT32_C(0x1d880),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d882): { /* and bl, 0x1f */ tick(s,UINT32_C(0x1d882),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1d885): { /* movzx esi, bx */ tick(s,UINT32_C(0x1d885),3); s->r[6]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d888): { /* sub word ptr [0x6eeb8], si */ tick(s,UINT32_C(0x1d888),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x6eeb8))),v,16); }
case UINT32_C(0x1d88f): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d88f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d896): { /* mov edx, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1d896),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1d89c): { /* mov bx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1d89c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d8a0): { /* sub bx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1d8a0),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d8a7): { /* movzx eax, word ptr [0x6ee59] */ tick(s,UINT32_C(0x1d8a7),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16)); }
case UINT32_C(0x1d8ae): { /* movzx edx, cx */ tick(s,UINT32_C(0x1d8ae),3); s->r[2]=(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d8b1): { /* mov ecx, edx */ tick(s,UINT32_C(0x1d8b1),2); s->r[1]=(s->r[2]); }
case UINT32_C(0x1d8b3): { /* sub ecx, eax */ tick(s,UINT32_C(0x1d8b3),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x1d8b5): { /* mov eax, dword ptr [0x6ee1c] */ tick(s,UINT32_C(0x1d8b5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee1c))),32)); }
case UINT32_C(0x1d8ba): { /* movsx eax, word ptr [eax + ecx*2 + 2] */ tick(s,UINT32_C(0x1d8ba),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0] + (s->r[1] * 2u))),16),16)); }
case UINT32_C(0x1d8bf): { /* movzx ebx, bx */ tick(s,UINT32_C(0x1d8bf),3); s->r[3]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d8c2): { /* add ebx, eax */ tick(s,UINT32_C(0x1d8c2),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x1d8c4): { /* movsx ecx, word ptr [0x6ee63] */ tick(s,UINT32_C(0x1d8c4),7); s->r[1]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6ee63))),16),16)); }
case UINT32_C(0x1d8cb): { /* lea ebp, [eax*2] */ tick(s,UINT32_C(0x1d8cb),7); s->r[5]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1d8d2): { /* cmp ebx, ecx */ tick(s,UINT32_C(0x1d8d2),2); uint32_t a=s->r[3],b=s->r[1],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d8d4): { /* jle 0x1d8e2 */ tick(s,UINT32_C(0x1d8d4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1d8e2);return;} }
case UINT32_C(0x1d8d6): { /* mov ebx, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x1d8d6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x1d8dc): { /* mov bx, word ptr [ebx + ebp] */ tick(s,UINT32_C(0x1d8dc),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d8e0): { /* jmp 0x1d90d */ tick(s,UINT32_C(0x1d8e0),2); s->ip=UINT32_C(0x1d90d);return; }
case UINT32_C(0x1d8e2): { /* mov ecx, dword ptr [0x6ee14] */ tick(s,UINT32_C(0x1d8e2),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee14))),32)); }
case UINT32_C(0x1d8e8): { /* mov bx, word ptr [ecx + ebx*2] */ tick(s,UINT32_C(0x1d8e8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[3] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d8ec): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d8ec),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d8ef): { /* add eax, eax */ tick(s,UINT32_C(0x1d8ef),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d8f1): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x1d8f1),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x1d8f5): { /* mov eax, dword ptr [0x6ee28] */ tick(s,UINT32_C(0x1d8f5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee28))),32)); }
case UINT32_C(0x1d8fa): { /* add eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1d8fa),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d8fe): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x1d8fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d901): { /* and ah, 0x3f */ tick(s,UINT32_C(0x1d901),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d904): { /* cwde  */ tick(s,UINT32_C(0x1d904),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x1d905): { /* cmp eax, edx */ tick(s,UINT32_C(0x1d905),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x1d907): { /* je 0x1d90d */ tick(s,UINT32_C(0x1d907),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d90d);return;} }
case UINT32_C(0x1d909): { /* mov bx, word ptr [ecx + ebp] */ tick(s,UINT32_C(0x1d909),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1] + (s->r[5] * 1u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d90d): { /* inc word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d90d),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6eeb8))),v,16); }
case UINT32_C(0x1d914): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d914),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d91b): { /* cmp eax, dword ptr [0x6ee84] */ tick(s,UINT32_C(0x1d91b),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ee84))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d921): { /* jl 0x1d92a */ tick(s,UINT32_C(0x1d921),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x1d92a);return;} }
case UINT32_C(0x1d923): { /* call 0x1d544 */ tick(s,UINT32_C(0x1d923),5); uint32_t target=UINT32_C(0x1d544);push(s,UINT32_C(0x1d928),32);s->ip=target;return; }
case UINT32_C(0x1d928): { /* jmp 0x1d914 */ tick(s,UINT32_C(0x1d928),2); s->ip=UINT32_C(0x1d914);return; }
case UINT32_C(0x1d92a): { /* mov edx, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1d92a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1d930): { /* mov word ptr [edx + eax*2], bx */ tick(s,UINT32_C(0x1d930),4); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1d934): { /* test esi, esi */ tick(s,UINT32_C(0x1d934),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x1d936): { /* jne 0x1d956 */ tick(s,UINT32_C(0x1d936),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d956);return;} }
case UINT32_C(0x1d938): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d938),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d93f): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x1d93f),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1d946): { /* mov edx, dword ptr [0x6eeb4] */ tick(s,UINT32_C(0x1d946),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb4))),32)); }
case UINT32_C(0x1d94c): { /* add eax, edx */ tick(s,UINT32_C(0x1d94c),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1d94e): { /* mov edx, dword ptr [0x6eebe] */ tick(s,UINT32_C(0x1d94e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eebe))),32)); }
case UINT32_C(0x1d954): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x1d954),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x1d956): { /* cmp esi, 1 */ tick(s,UINT32_C(0x1d956),3); uint32_t a=s->r[6],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x1d959): { /* je 0x1d964 */ tick(s,UINT32_C(0x1d959),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d964);return;} }
case UINT32_C(0x1d95b): { /* push esi */ tick(s,UINT32_C(0x1d95b),1); push(s,s->r[6],32); }
case UINT32_C(0x1d95c): { /* call 0x11550 */ tick(s,UINT32_C(0x1d95c),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x1d961),32);s->ip=target;return; }
case UINT32_C(0x1d961): { /* add esp, 4 */ tick(s,UINT32_C(0x1d961),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d964): { /* mov eax, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x1d964),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x1d968): { /* mov ebx, dword ptr [0x6ee30] */ tick(s,UINT32_C(0x1d968),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee30))),32)); }
case UINT32_C(0x1d96e): { /* mov bx, word ptr [ebx + eax*2] */ tick(s,UINT32_C(0x1d96e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d972): { /* test bx, bx */ tick(s,UINT32_C(0x1d972),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1d975): { /* je 0x1d9c2 */ tick(s,UINT32_C(0x1d975),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1d9c2);return;} }
case UINT32_C(0x1d977): { /* cmp bx, 0xfff */ tick(s,UINT32_C(0x1d977),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfff),v=alu(s,2,a,b,16); }
case UINT32_C(0x1d97c): { /* jbe 0x1d9a6 */ tick(s,UINT32_C(0x1d97c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d9a6);return;} }
case UINT32_C(0x1d97e): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d97e),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d981): { /* sar eax, 0xc */ tick(s,UINT32_C(0x1d981),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0xc),32);s->r[0]=(v); }
case UINT32_C(0x1d984): { /* push eax */ tick(s,UINT32_C(0x1d984),1); push(s,s->r[0],32); }
case UINT32_C(0x1d985): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d985),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d98c): { /* mov edx, dword ptr [0x6eeb4] */ tick(s,UINT32_C(0x1d98c),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb4))),32)); }
case UINT32_C(0x1d992): { /* push dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x1d992),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),32); }
case UINT32_C(0x1d995): { /* and bh, 0xf */ tick(s,UINT32_C(0x1d995),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=UINT32_C(0xf),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x1d998): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d998),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d99b): { /* push eax */ tick(s,UINT32_C(0x1d99b),1); push(s,s->r[0],32); }
case UINT32_C(0x1d99c): { /* call 0x27874 */ tick(s,UINT32_C(0x1d99c),5); uint32_t target=UINT32_C(0x27874);push(s,UINT32_C(0x1d9a1),32);s->ip=target;return; }
case UINT32_C(0x1d9a1): { /* add esp, 0xc */ tick(s,UINT32_C(0x1d9a1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d9a4): { /* jmp 0x1d9c2 */ tick(s,UINT32_C(0x1d9a4),2); s->ip=UINT32_C(0x1d9c2);return; }
case UINT32_C(0x1d9a6): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d9a6),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d9ad): { /* mov edx, dword ptr [0x6eeb4] */ tick(s,UINT32_C(0x1d9ad),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb4))),32)); }
case UINT32_C(0x1d9b3): { /* push dword ptr [edx + eax*4] */ tick(s,UINT32_C(0x1d9b3),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),32),32); }
case UINT32_C(0x1d9b6): { /* movzx eax, bx */ tick(s,UINT32_C(0x1d9b6),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1d9b9): { /* push eax */ tick(s,UINT32_C(0x1d9b9),1); push(s,s->r[0],32); }
case UINT32_C(0x1d9ba): { /* call 0x11438 */ tick(s,UINT32_C(0x1d9ba),5); uint32_t target=UINT32_C(0x11438);push(s,UINT32_C(0x1d9bf),32);s->ip=target;return; }
case UINT32_C(0x1d9bf): { /* add esp, 8 */ tick(s,UINT32_C(0x1d9bf),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d9c2): { /* movzx esi, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1d9c2),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)); }
case UINT32_C(0x1d9c9): { /* jmp 0x1db39 */ tick(s,UINT32_C(0x1d9c9),5); s->ip=UINT32_C(0x1db39);return; }
case UINT32_C(0x1d9ce): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1d9ce),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1d9d5): { /* lea edx, [eax*2] */ tick(s,UINT32_C(0x1d9d5),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 2u))); }
case UINT32_C(0x1d9dc): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1d9dc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1d9e1): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x1d9e1),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x1d9e5): { /* push eax */ tick(s,UINT32_C(0x1d9e5),1); push(s,s->r[0],32); }
case UINT32_C(0x1d9e6): { /* call 0x1d5f8 */ tick(s,UINT32_C(0x1d9e6),5); uint32_t target=UINT32_C(0x1d5f8);push(s,UINT32_C(0x1d9eb),32);s->ip=target;return; }
case UINT32_C(0x1d9eb): { /* add esp, 4 */ tick(s,UINT32_C(0x1d9eb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1d9ee): { /* cmp al, 3 */ tick(s,UINT32_C(0x1d9ee),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d9f0): { /* je 0x1da12 */ tick(s,UINT32_C(0x1d9f0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1da12);return;} }
case UINT32_C(0x1d9f2): { /* cmp al, 1 */ tick(s,UINT32_C(0x1d9f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1d9f4): { /* jne 0x1da02 */ tick(s,UINT32_C(0x1d9f4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1da02);return;} }
case UINT32_C(0x1d9f6): { /* mov bx, word ptr [0x6ee88] */ tick(s,UINT32_C(0x1d9f6),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1d9fd): { /* jmp 0x1d867 */ tick(s,UINT32_C(0x1d9fd),5); s->ip=UINT32_C(0x1d867);return; }
case UINT32_C(0x1da02): { /* test al, al */ tick(s,UINT32_C(0x1da02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x1da04): { /* jne 0x1da12 */ tick(s,UINT32_C(0x1da04),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1da12);return;} }
case UINT32_C(0x1da06): { /* mov di, word ptr [0x6ee88] */ tick(s,UINT32_C(0x1da06),7); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee88))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1da0d): { /* jmp 0x1d798 */ tick(s,UINT32_C(0x1da0d),5); s->ip=UINT32_C(0x1d798);return; }
case UINT32_C(0x1da12): { /* mov byte ptr [0x6f105], 1 */ tick(s,UINT32_C(0x1da12),7); wr(s,(sb(s,3)+(UINT32_C(0x6f105))),UINT32_C(0x1),8); }
case UINT32_C(0x1da19): { /* call 0x1aa7c */ tick(s,UINT32_C(0x1da19),5); uint32_t target=UINT32_C(0x1aa7c);push(s,UINT32_C(0x1da1e),32);s->ip=target;return; }
case UINT32_C(0x1da1e): { /* mov byte ptr [0x6f105], 0 */ tick(s,UINT32_C(0x1da1e),7); wr(s,(sb(s,3)+(UINT32_C(0x6f105))),UINT32_C(0x0),8); }
case UINT32_C(0x1da25): { /* movzx esi, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1da25),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)); }
case UINT32_C(0x1da2c): { /* jmp 0x1db39 */ tick(s,UINT32_C(0x1da2c),5); s->ip=UINT32_C(0x1db39);return; }
case UINT32_C(0x1da31): { /* push 2 */ tick(s,UINT32_C(0x1da31),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1da33): { /* call 0x11550 */ tick(s,UINT32_C(0x1da33),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x1da38),32);s->ip=target;return; }
case UINT32_C(0x1da38): { /* add esp, 4 */ tick(s,UINT32_C(0x1da38),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1da3b): { /* mov eax, dword ptr [0x6eeb4] */ tick(s,UINT32_C(0x1da3b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb4))),32)); }
case UINT32_C(0x1da40): { /* push dword ptr [eax + 8] */ tick(s,UINT32_C(0x1da40),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),32); }
case UINT32_C(0x1da43): { /* movzx eax, word ptr [0x6f102] */ tick(s,UINT32_C(0x1da43),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6f102))),16)); }
case UINT32_C(0x1da4a): { /* push eax */ tick(s,UINT32_C(0x1da4a),1); push(s,s->r[0],32); }
case UINT32_C(0x1da4b): { /* call 0x11438 */ tick(s,UINT32_C(0x1da4b),5); uint32_t target=UINT32_C(0x11438);push(s,UINT32_C(0x1da50),32);s->ip=target;return; }
case UINT32_C(0x1da50): { /* add esp, 8 */ tick(s,UINT32_C(0x1da50),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1da53): { /* call 0x11618 */ tick(s,UINT32_C(0x1da53),5); uint32_t target=UINT32_C(0x11618);push(s,UINT32_C(0x1da58),32);s->ip=target;return; }
case UINT32_C(0x1da58): { /* add esp, 0x1c */ tick(s,UINT32_C(0x1da58),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1da5b): { /* pop ebp */ tick(s,UINT32_C(0x1da5b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x1da5c): { /* pop edi */ tick(s,UINT32_C(0x1da5c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1da5d): { /* pop esi */ tick(s,UINT32_C(0x1da5d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1da5e): { /* pop ebx */ tick(s,UINT32_C(0x1da5e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1da5f): { /* ret  */ tick(s,UINT32_C(0x1da5f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1da60): { /* push esi */ tick(s,UINT32_C(0x1da60),1); push(s,s->r[6],32); }
case UINT32_C(0x1da61): { /* push edi */ tick(s,UINT32_C(0x1da61),1); push(s,s->r[7],32); }
case UINT32_C(0x1da62): { /* sub esp, 8 */ tick(s,UINT32_C(0x1da62),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1da65): { /* mov esi, esp */ tick(s,UINT32_C(0x1da65),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1da67): { /* call dword ptr [0x6ee78] */ tick(s,UINT32_C(0x1da67),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6ee78))),32);push(s,UINT32_C(0x1da6d),32);s->ip=target;return; }
case UINT32_C(0x1da6d): { /* mov edi, 0x6eeba */ tick(s,UINT32_C(0x1da6d),5); s->r[7]=(UINT32_C(0x6eeba)); }
case UINT32_C(0x1da72): { /* mov esi, esp */ tick(s,UINT32_C(0x1da72),2); s->r[6]=(s->r[4]); }
case UINT32_C(0x1da74): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1da74),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1da75): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1da75),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1da76): { /* add esp, 8 */ tick(s,UINT32_C(0x1da76),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1da79): { /* pop edi */ tick(s,UINT32_C(0x1da79),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1da7a): { /* pop esi */ tick(s,UINT32_C(0x1da7a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1da7b): { /* ret  */ tick(s,UINT32_C(0x1da7b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1da7c): { /* mov dword ptr [0x6ee8c], 0 */ tick(s,UINT32_C(0x1da7c),10); wr(s,(sb(s,3)+(UINT32_C(0x6ee8c))),UINT32_C(0x0),32); }
case UINT32_C(0x1da86): { /* mov dword ptr [0x6ee98], 0 */ tick(s,UINT32_C(0x1da86),10); wr(s,(sb(s,3)+(UINT32_C(0x6ee98))),UINT32_C(0x0),32); }
case UINT32_C(0x1da90): { /* mov dword ptr [0x6ee94], 0 */ tick(s,UINT32_C(0x1da90),10); wr(s,(sb(s,3)+(UINT32_C(0x6ee94))),UINT32_C(0x0),32); }
case UINT32_C(0x1da9a): { /* push 0x60bc4 */ tick(s,UINT32_C(0x1da9a),5); push(s,UINT32_C(0x60bc4),32); }
case UINT32_C(0x1da9f): { /* call 0x15ad8 */ tick(s,UINT32_C(0x1da9f),5); uint32_t target=UINT32_C(0x15ad8);push(s,UINT32_C(0x1daa4),32);s->ip=target;return; }
case UINT32_C(0x1daa4): { /* add esp, 4 */ tick(s,UINT32_C(0x1daa4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1daa7): { /* mov word ptr [0x6f102], ax */ tick(s,UINT32_C(0x1daa7),6); wr(s,(sb(s,3)+(UINT32_C(0x6f102))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1daad): { /* push 0x60bd4 */ tick(s,UINT32_C(0x1daad),5); push(s,UINT32_C(0x60bd4),32); }
case UINT32_C(0x1dab2): { /* push 2 */ tick(s,UINT32_C(0x1dab2),2); push(s,UINT32_C(0x2),32); }
case UINT32_C(0x1dab4): { /* push 0x19 */ tick(s,UINT32_C(0x1dab4),2); push(s,UINT32_C(0x19),32); }
case UINT32_C(0x1dab6): { /* call 0x34870 */ tick(s,UINT32_C(0x1dab6),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x1dabb),32);s->ip=target;return; }
case UINT32_C(0x1dabb): { /* add esp, 0xc */ tick(s,UINT32_C(0x1dabb),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dabe): { /* mov dword ptr [0x6eeb0], eax */ tick(s,UINT32_C(0x1dabe),5); wr(s,(sb(s,3)+(UINT32_C(0x6eeb0))),s->r[0],32); }
case UINT32_C(0x1dac3): { /* push 0x60be0 */ tick(s,UINT32_C(0x1dac3),5); push(s,UINT32_C(0x60be0),32); }
case UINT32_C(0x1dac8): { /* push 4 */ tick(s,UINT32_C(0x1dac8),2); push(s,UINT32_C(0x4),32); }
case UINT32_C(0x1daca): { /* push 0x19 */ tick(s,UINT32_C(0x1daca),2); push(s,UINT32_C(0x19),32); }
case UINT32_C(0x1dacc): { /* call 0x34870 */ tick(s,UINT32_C(0x1dacc),5); uint32_t target=UINT32_C(0x34870);push(s,UINT32_C(0x1dad1),32);s->ip=target;return; }
case UINT32_C(0x1dad1): { /* add esp, 0xc */ tick(s,UINT32_C(0x1dad1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dad4): { /* mov dword ptr [0x6eeb4], eax */ tick(s,UINT32_C(0x1dad4),5); wr(s,(sb(s,3)+(UINT32_C(0x6eeb4))),s->r[0],32); }
case UINT32_C(0x1dad9): { /* call 0x1d544 */ tick(s,UINT32_C(0x1dad9),5); uint32_t target=UINT32_C(0x1d544);push(s,UINT32_C(0x1dade),32);s->ip=target;return; }
case UINT32_C(0x1dade): { /* jmp 0x1aa5c */ tick(s,UINT32_C(0x1dade),5); s->ip=UINT32_C(0x1aa5c);return; }
case UINT32_C(0x1dae4): { /* mov byte ptr [0x6f105], 0 */ tick(s,UINT32_C(0x1dae4),7); wr(s,(sb(s,3)+(UINT32_C(0x6f105))),UINT32_C(0x0),8); }
case UINT32_C(0x1daeb): { /* nop  */ tick(s,UINT32_C(0x1daeb),1);  }
case UINT32_C(0x1daec): { /* push ebx */ tick(s,UINT32_C(0x1daec),1); push(s,s->r[3],32); }
case UINT32_C(0x1daed): { /* push esi */ tick(s,UINT32_C(0x1daed),1); push(s,s->r[6],32); }
case UINT32_C(0x1daee): { /* push edi */ tick(s,UINT32_C(0x1daee),1); push(s,s->r[7],32); }
case UINT32_C(0x1daef): { /* push ebp */ tick(s,UINT32_C(0x1daef),1); push(s,s->r[5],32); }
case UINT32_C(0x1daf0): { /* sub esp, 0x1c */ tick(s,UINT32_C(0x1daf0),3); uint32_t a=s->r[4],b=UINT32_C(0x1c),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1daf3): { /* mov word ptr [0x6eeb8], 1 */ tick(s,UINT32_C(0x1daf3),9); wr(s,(sb(s,3)+(UINT32_C(0x6eeb8))),UINT32_C(0x1),16); }
case UINT32_C(0x1dafc): { /* mov eax, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1dafc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1db01): { /* add eax, 2 */ tick(s,UINT32_C(0x1db01),3); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1db04): { /* mov dx, word ptr [0x6ee54] */ tick(s,UINT32_C(0x1db04),7); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6ee54))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1db0b): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x1db0b),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1db0e): { /* push 0 */ tick(s,UINT32_C(0x1db0e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1db10): { /* call 0x11550 */ tick(s,UINT32_C(0x1db10),5); uint32_t target=UINT32_C(0x11550);push(s,UINT32_C(0x1db15),32);s->ip=target;return; }
case UINT32_C(0x1db15): { /* add esp, 4 */ tick(s,UINT32_C(0x1db15),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1db18): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1db18),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1db1c): { /* call dword ptr [0x6ee78] */ tick(s,UINT32_C(0x1db1c),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6ee78))),32);push(s,UINT32_C(0x1db22),32);s->ip=target;return; }
case UINT32_C(0x1db22): { /* mov edi, 0x6eeba */ tick(s,UINT32_C(0x1db22),5); s->r[7]=(UINT32_C(0x6eeba)); }
case UINT32_C(0x1db27): { /* lea esi, [esp + 8] */ tick(s,UINT32_C(0x1db27),4); s->r[6]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x1db2b): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1db2b),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1db2c): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x1db2c),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x1db2d): { /* movzx esi, word ptr [0x6eeba] */ tick(s,UINT32_C(0x1db2d),7); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeba))),16)); }
case UINT32_C(0x1db34): { /* mov byte ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x1db34),5); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x1db39): { /* movsx eax, word ptr [0x6eeb8] */ tick(s,UINT32_C(0x1db39),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6eeb8))),16),16)); }
case UINT32_C(0x1db40): { /* mov ebx, dword ptr [0x6eeb0] */ tick(s,UINT32_C(0x1db40),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6eeb0))),32)); }
case UINT32_C(0x1db46): { /* mov bx, word ptr [ebx + eax*2] */ tick(s,UINT32_C(0x1db46),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 2u))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x1db4a): { /* cmp bx, word ptr [0x6ee57] */ tick(s,UINT32_C(0x1db4a),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6ee57))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x1db51): { /* ja 0x1d732 */ tick(s,UINT32_C(0x1db51),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1d732);return;} }
case UINT32_C(0x1db57): { /* test bx, bx */ tick(s,UINT32_C(0x1db57),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x1db5a): { /* je 0x1da31 */ tick(s,UINT32_C(0x1db5a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1da31);return;} }
case UINT32_C(0x1db60): { /* cmp byte ptr [esp + 0x18], 0 */ tick(s,UINT32_C(0x1db60),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db65): { /* jne 0x1d867 */ tick(s,UINT32_C(0x1db65),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1d867);return;} }
case UINT32_C(0x1db6b): { /* cmp byte ptr [0x6ee56], 0 */ tick(s,UINT32_C(0x1db6b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ee56))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1db72): { /* je 0x1d867 */ tick(s,UINT32_C(0x1db72),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d867);return;} }
case UINT32_C(0x1db78): { /* movzx eax, bx */ tick(s,UINT32_C(0x1db78),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x1db7b): { /* mov edx, dword ptr [0x6ee2c] */ tick(s,UINT32_C(0x1db7b),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee2c))),32)); }
case UINT32_C(0x1db81): { /* movzx eax, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1db81),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16)); }
case UINT32_C(0x1db85): { /* mov edx, eax */ tick(s,UINT32_C(0x1db85),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x1db87): { /* sar edx, 5 */ tick(s,UINT32_C(0x1db87),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x5),32);s->r[2]=(v); }
case UINT32_C(0x1db8a): { /* movzx eax, word ptr [0x6ee59] */ tick(s,UINT32_C(0x1db8a),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee59))),16)); }
case UINT32_C(0x1db91): { /* sub edx, eax */ tick(s,UINT32_C(0x1db91),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1db93): { /* lea eax, [edx*2] */ tick(s,UINT32_C(0x1db93),7); s->r[0]=((UINT32_C(0x0) + (s->r[2] * 2u))); }
case UINT32_C(0x1db9a): { /* mov edx, dword ptr [0x6ee48] */ tick(s,UINT32_C(0x1db9a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee48))),32)); }
case UINT32_C(0x1dba0): { /* movsx edx, word ptr [edx + eax] */ tick(s,UINT32_C(0x1dba0),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16),16)); }
case UINT32_C(0x1dba4): { /* mov eax, esi */ tick(s,UINT32_C(0x1dba4),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1dba6): { /* sar eax, 4 */ tick(s,UINT32_C(0x1dba6),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x4),32);s->r[0]=(v); }
case UINT32_C(0x1dba9): { /* add eax, edx */ tick(s,UINT32_C(0x1dba9),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dbab): { /* mov edx, dword ptr [0x6ee4c] */ tick(s,UINT32_C(0x1dbab),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ee4c))),32)); }
case UINT32_C(0x1dbb1): { /* movsx edx, word ptr [edx + eax*2] */ tick(s,UINT32_C(0x1dbb1),4); s->r[2]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 2u))),16),16)); }
case UINT32_C(0x1dbb5): { /* mov eax, esi */ tick(s,UINT32_C(0x1dbb5),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x1dbb7): { /* and eax, 0xf */ tick(s,UINT32_C(0x1dbb7),3); uint32_t a=s->r[0],b=UINT32_C(0xf),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1dbba): { /* movzx eax, word ptr [eax*2 + 0x66c50] */ tick(s,UINT32_C(0x1dbba),8); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c50) + (s->r[0] * 2u))),16)); }
case UINT32_C(0x1dbc2): { /* test eax, edx */ tick(s,UINT32_C(0x1dbc2),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x1dbc4): { /* je 0x1d9ce */ tick(s,UINT32_C(0x1dbc4),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1d9ce);return;} }
case UINT32_C(0x1dbca): { /* mov byte ptr [esp + 0x18], 1 */ tick(s,UINT32_C(0x1dbca),5); wr(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),UINT32_C(0x1),8); }
case UINT32_C(0x1dbcf): { /* jmp 0x1d867 */ tick(s,UINT32_C(0x1dbcf),5); s->ip=UINT32_C(0x1d867);return; }
case UINT32_C(0x1dbe0): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1dbe0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1dbe4): { /* push 0x60bec */ tick(s,UINT32_C(0x1dbe4),5); push(s,UINT32_C(0x60bec),32); }
case UINT32_C(0x1dbe9): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1dbe9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1dbed): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1dbed),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1dbf2),32);s->ip=target;return; }
case UINT32_C(0x1dbf2): { /* add esp, 0xc */ tick(s,UINT32_C(0x1dbf2),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dbf5): { /* ret  */ tick(s,UINT32_C(0x1dbf5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dbf8): { /* cmp dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x1dbf8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dbfd): { /* je 0x1dc19 */ tick(s,UINT32_C(0x1dbfd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dc19);return;} }
case UINT32_C(0x1dbff): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1dbff),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1dc03): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1dc03),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1dc07): { /* push 0x60bf4 */ tick(s,UINT32_C(0x1dc07),5); push(s,UINT32_C(0x60bf4),32); }
case UINT32_C(0x1dc0c): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1dc0c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x1dc10): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1dc10),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1dc15),32);s->ip=target;return; }
case UINT32_C(0x1dc15): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1dc15),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dc18): { /* ret  */ tick(s,UINT32_C(0x1dc18),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dc19): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1dc19),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1dc1d): { /* push 0x60c00 */ tick(s,UINT32_C(0x1dc1d),5); push(s,UINT32_C(0x60c00),32); }
case UINT32_C(0x1dc22): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1dc22),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1dc26): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1dc26),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1dc2b),32);s->ip=target;return; }
case UINT32_C(0x1dc2b): { /* add esp, 0xc */ tick(s,UINT32_C(0x1dc2b),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dc2e): { /* ret  */ tick(s,UINT32_C(0x1dc2e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dc30): { /* push 0x60c08 */ tick(s,UINT32_C(0x1dc30),5); push(s,UINT32_C(0x60c08),32); }
case UINT32_C(0x1dc35): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1dc35),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1dc39): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1dc39),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1dc3e),32);s->ip=target;return; }
case UINT32_C(0x1dc3e): { /* add esp, 8 */ tick(s,UINT32_C(0x1dc3e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dc41): { /* ret  */ tick(s,UINT32_C(0x1dc41),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dc44): { /* push 0x60c10 */ tick(s,UINT32_C(0x1dc44),5); push(s,UINT32_C(0x60c10),32); }
case UINT32_C(0x1dc49): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1dc49),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1dc4d): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1dc4d),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1dc52),32);s->ip=target;return; }
case UINT32_C(0x1dc52): { /* add esp, 8 */ tick(s,UINT32_C(0x1dc52),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dc55): { /* ret  */ tick(s,UINT32_C(0x1dc55),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dc58): { /* push 0x60c18 */ tick(s,UINT32_C(0x1dc58),5); push(s,UINT32_C(0x60c18),32); }
case UINT32_C(0x1dc5d): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1dc5d),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1dc61): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1dc61),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1dc66),32);s->ip=target;return; }
case UINT32_C(0x1dc66): { /* add esp, 8 */ tick(s,UINT32_C(0x1dc66),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dc69): { /* ret  */ tick(s,UINT32_C(0x1dc69),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dc70): { /* cmp dword ptr [esp + 0xc], 0 */ tick(s,UINT32_C(0x1dc70),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1dc75): { /* je 0x1dc91 */ tick(s,UINT32_C(0x1dc75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dc91);return;} }
case UINT32_C(0x1dc77): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1dc77),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1dc7b): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1dc7b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1dc7f): { /* push 0x60c20 */ tick(s,UINT32_C(0x1dc7f),5); push(s,UINT32_C(0x60c20),32); }
case UINT32_C(0x1dc84): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x1dc84),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x1dc88): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1dc88),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1dc8d),32);s->ip=target;return; }
case UINT32_C(0x1dc8d): { /* add esp, 0x10 */ tick(s,UINT32_C(0x1dc8d),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dc90): { /* ret  */ tick(s,UINT32_C(0x1dc90),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dc91): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x1dc91),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x1dc95): { /* push 0x60c30 */ tick(s,UINT32_C(0x1dc95),5); push(s,UINT32_C(0x60c30),32); }
case UINT32_C(0x1dc9a): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1dc9a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1dc9e): { /* call 0x49dc3 */ tick(s,UINT32_C(0x1dc9e),5); uint32_t target=UINT32_C(0x49dc3);push(s,UINT32_C(0x1dca3),32);s->ip=target;return; }
case UINT32_C(0x1dca3): { /* add esp, 0xc */ tick(s,UINT32_C(0x1dca3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dca6): { /* ret  */ tick(s,UINT32_C(0x1dca6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dca8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1dca8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1dcac): { /* push 0x60c3c */ tick(s,UINT32_C(0x1dcac),5); push(s,UINT32_C(0x60c3c),32); }
case UINT32_C(0x1dcb1): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x1dcb1),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x1dcb6),32);s->ip=target;return; }
case UINT32_C(0x1dcb6): { /* add esp, 8 */ tick(s,UINT32_C(0x1dcb6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dcb9): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x1dcb9),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x1dcbd): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x1dcbd),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x1dcc1): { /* call 0x4a3d0 */ tick(s,UINT32_C(0x1dcc1),5); uint32_t target=UINT32_C(0x4a3d0);push(s,UINT32_C(0x1dcc6),32);s->ip=target;return; }
case UINT32_C(0x1dcc6): { /* add esp, 8 */ tick(s,UINT32_C(0x1dcc6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dcc9): { /* ret  */ tick(s,UINT32_C(0x1dcc9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1dcd0): { /* cmp byte ptr [0x66ea5], 0 */ tick(s,UINT32_C(0x1dcd0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ea5))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1dcd7): { /* je 0x1dce0 */ tick(s,UINT32_C(0x1dcd7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1dce0);return;} }
case UINT32_C(0x1dcd9): { /* mov byte ptr [0x6cbe5], 1 */ tick(s,UINT32_C(0x1dcd9),7); wr(s,(sb(s,3)+(UINT32_C(0x6cbe5))),UINT32_C(0x1),8); }
case UINT32_C(0x1dce0): { /* call 0x1ea88 */ tick(s,UINT32_C(0x1dce0),5); uint32_t target=UINT32_C(0x1ea88);push(s,UINT32_C(0x1dce5),32);s->ip=target;return; }
case UINT32_C(0x1dce5): { /* mov dword ptr [0x66d88], eax */ tick(s,UINT32_C(0x1dce5),5); wr(s,(sb(s,3)+(UINT32_C(0x66d88))),s->r[0],32); }
case UINT32_C(0x1dcea): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1dcea),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x1dcee): { /* mov dword ptr [0x66c70], eax */ tick(s,UINT32_C(0x1dcee),5); wr(s,(sb(s,3)+(UINT32_C(0x66c70))),s->r[0],32); }
case UINT32_C(0x1dcf3): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x1dcf3),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1dcf7): { /* mov dword ptr [0x66c74], eax */ tick(s,UINT32_C(0x1dcf7),5); wr(s,(sb(s,3)+(UINT32_C(0x66c74))),s->r[0],32); }
case UINT32_C(0x1dcfc): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x1dcfc),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x1dcfe): { /* call 0x1ea14 */ tick(s,UINT32_C(0x1dcfe),5); uint32_t target=UINT32_C(0x1ea14);push(s,UINT32_C(0x1dd03),32);s->ip=target;return; }
case UINT32_C(0x1dd03): { /* add esp, 4 */ tick(s,UINT32_C(0x1dd03),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dd06): { /* mov dword ptr [0x66c78], eax */ tick(s,UINT32_C(0x1dd06),5); wr(s,(sb(s,3)+(UINT32_C(0x66c78))),s->r[0],32); }
case UINT32_C(0x1dd0b): { /* push eax */ tick(s,UINT32_C(0x1dd0b),1); push(s,s->r[0],32); }
case UINT32_C(0x1dd0c): { /* call 0x110d8 */ tick(s,UINT32_C(0x1dd0c),5); uint32_t target=UINT32_C(0x110d8);push(s,UINT32_C(0x1dd11),32);s->ip=target;return; }
case UINT32_C(0x1dd11): { /* add esp, 4 */ tick(s,UINT32_C(0x1dd11),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dd14): { /* mov eax, dword ptr [0x66c78] */ tick(s,UINT32_C(0x1dd14),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66c78))),32)); }
case UINT32_C(0x1dd19): { /* mov byte ptr [eax + 3], 0 */ tick(s,UINT32_C(0x1dd19),4); wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x1dd1d): { /* push dword ptr [0x66c78] */ tick(s,UINT32_C(0x1dd1d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c78))),32),32); }
case UINT32_C(0x1dd23): { /* call 0x351a8 */ tick(s,UINT32_C(0x1dd23),5); uint32_t target=UINT32_C(0x351a8);push(s,UINT32_C(0x1dd28),32);s->ip=target;return; }
case UINT32_C(0x1dd28): { /* add esp, 4 */ tick(s,UINT32_C(0x1dd28),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dd2b): { /* mov dword ptr [0x66c7c], eax */ tick(s,UINT32_C(0x1dd2b),5); wr(s,(sb(s,3)+(UINT32_C(0x66c7c))),s->r[0],32); }
case UINT32_C(0x1dd30): { /* push eax */ tick(s,UINT32_C(0x1dd30),1); push(s,s->r[0],32); }
case UINT32_C(0x1dd31): { /* push 0x60c44 */ tick(s,UINT32_C(0x1dd31),5); push(s,UINT32_C(0x60c44),32); }
case UINT32_C(0x1dd36): { /* call 0x35110 */ tick(s,UINT32_C(0x1dd36),5); uint32_t target=UINT32_C(0x35110);push(s,UINT32_C(0x1dd3b),32);s->ip=target;return; }
case UINT32_C(0x1dd3b): { /* add esp, 8 */ tick(s,UINT32_C(0x1dd3b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dd3e): { /* mov dword ptr [0x66c88], eax */ tick(s,UINT32_C(0x1dd3e),5); wr(s,(sb(s,3)+(UINT32_C(0x66c88))),s->r[0],32); }
case UINT32_C(0x1dd43): { /* mov dword ptr [0x66c8c], 0 */ tick(s,UINT32_C(0x1dd43),10); wr(s,(sb(s,3)+(UINT32_C(0x66c8c))),UINT32_C(0x0),32); }
case UINT32_C(0x1dd4d): { /* mov dword ptr [0x66c90], 0x60c48 */ tick(s,UINT32_C(0x1dd4d),10); wr(s,(sb(s,3)+(UINT32_C(0x66c90))),UINT32_C(0x60c48),32); }
case UINT32_C(0x1dd57): { /* mov dword ptr [0x66c94], 0x60c60 */ tick(s,UINT32_C(0x1dd57),10); wr(s,(sb(s,3)+(UINT32_C(0x66c94))),UINT32_C(0x60c60),32); }
case UINT32_C(0x1dd61): { /* mov dword ptr [0x66cbd], 0x60c7c */ tick(s,UINT32_C(0x1dd61),10); wr(s,(sb(s,3)+(UINT32_C(0x66cbd))),UINT32_C(0x60c7c),32); }
case UINT32_C(0x1dd6b): { /* mov dword ptr [0x66cc1], 0 */ tick(s,UINT32_C(0x1dd6b),10); wr(s,(sb(s,3)+(UINT32_C(0x66cc1))),UINT32_C(0x0),32); }
case UINT32_C(0x1dd75): { /* mov dword ptr [0x66cc5], 0 */ tick(s,UINT32_C(0x1dd75),10); wr(s,(sb(s,3)+(UINT32_C(0x66cc5))),UINT32_C(0x0),32); }
case UINT32_C(0x1dd7f): { /* mov dword ptr [0x66cc9], 0 */ tick(s,UINT32_C(0x1dd7f),10); wr(s,(sb(s,3)+(UINT32_C(0x66cc9))),UINT32_C(0x0),32); }
case UINT32_C(0x1dd89): { /* push 0x60c80 */ tick(s,UINT32_C(0x1dd89),5); push(s,UINT32_C(0x60c80),32); }
case UINT32_C(0x1dd8e): { /* push dword ptr [0x66c7c] */ tick(s,UINT32_C(0x1dd8e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c7c))),32),32); }
case UINT32_C(0x1dd94): { /* push 0x60c88 */ tick(s,UINT32_C(0x1dd94),5); push(s,UINT32_C(0x60c88),32); }
case UINT32_C(0x1dd99): { /* call 0x35158 */ tick(s,UINT32_C(0x1dd99),5); uint32_t target=UINT32_C(0x35158);push(s,UINT32_C(0x1dd9e),32);s->ip=target;return; }
case UINT32_C(0x1dd9e): { /* add esp, 0xc */ tick(s,UINT32_C(0x1dd9e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1dda1): { /* mov dword ptr [0x66ccd], eax */ tick(s,UINT32_C(0x1dda1),5); wr(s,(sb(s,3)+(UINT32_C(0x66ccd))),s->r[0],32); }
case UINT32_C(0x1dda6): { /* call 0x1ea90 */ tick(s,UINT32_C(0x1dda6),5); uint32_t target=UINT32_C(0x1ea90);push(s,UINT32_C(0x1ddab),32);s->ip=target;return; }
case UINT32_C(0x1ddab): { /* mov dword ptr [0x66cd1], eax */ tick(s,UINT32_C(0x1ddab),5); wr(s,(sb(s,3)+(UINT32_C(0x66cd1))),s->r[0],32); }
case UINT32_C(0x1ddb0): { /* push 0x60c90 */ tick(s,UINT32_C(0x1ddb0),5); push(s,UINT32_C(0x60c90),32); }
case UINT32_C(0x1ddb5): { /* push dword ptr [0x66c7c] */ tick(s,UINT32_C(0x1ddb5),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66c7c))),32),32); }
case UINT32_C(0x1ddbb): { /* push 0x60c88 */ tick(s,UINT32_C(0x1ddbb),5); push(s,UINT32_C(0x60c88),32); }
case UINT32_C(0x1ddc0): { /* call 0x35158 */ tick(s,UINT32_C(0x1ddc0),5); uint32_t target=UINT32_C(0x35158);push(s,UINT32_C(0x1ddc5),32);s->ip=target;return; }
case UINT32_C(0x1ddc5): { /* add esp, 0xc */ tick(s,UINT32_C(0x1ddc5),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1ddc8): { /* mov dword ptr [0x66cd5], eax */ tick(s,UINT32_C(0x1ddc8),5); wr(s,(sb(s,3)+(UINT32_C(0x66cd5))),s->r[0],32); }
case UINT32_C(0x1ddcd): { /* call 0x1eaa4 */ tick(s,UINT32_C(0x1ddcd),5); uint32_t target=UINT32_C(0x1eaa4);push(s,UINT32_C(0x1ddd2),32);s->ip=target;return; }
case UINT32_C(0x1ddd2): { /* mov dword ptr [0x66cd9], eax */ tick(s,UINT32_C(0x1ddd2),5); wr(s,(sb(s,3)+(UINT32_C(0x66cd9))),s->r[0],32); }
case UINT32_C(0x1ddd7): { /* mov byte ptr [0x66cdd], 2 */ tick(s,UINT32_C(0x1ddd7),7); wr(s,(sb(s,3)+(UINT32_C(0x66cdd))),UINT32_C(0x2),8); }
case UINT32_C(0x1ddde): { /* mov byte ptr [0x66cde], 0 */ tick(s,UINT32_C(0x1ddde),7); wr(s,(sb(s,3)+(UINT32_C(0x66cde))),UINT32_C(0x0),8); }
case UINT32_C(0x1dde5): { /* mov byte ptr [0x66cdf], 4 */ tick(s,UINT32_C(0x1dde5),7); wr(s,(sb(s,3)+(UINT32_C(0x66cdf))),UINT32_C(0x4),8); }
case UINT32_C(0x1ddec): { /* mov byte ptr [0x66ce0], 4 */ tick(s,UINT32_C(0x1ddec),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce0))),UINT32_C(0x4),8); }
case UINT32_C(0x1ddf3): { /* mov byte ptr [0x66ce1], 8 */ tick(s,UINT32_C(0x1ddf3),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce1))),UINT32_C(0x8),8); }
case UINT32_C(0x1ddfa): { /* mov byte ptr [0x66ce2], 8 */ tick(s,UINT32_C(0x1ddfa),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce2))),UINT32_C(0x8),8); }
case UINT32_C(0x1de01): { /* mov byte ptr [0x66ce3], 0 */ tick(s,UINT32_C(0x1de01),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce3))),UINT32_C(0x0),8); }
case UINT32_C(0x1de08): { /* mov byte ptr [0x66ce4], 0 */ tick(s,UINT32_C(0x1de08),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce4))),UINT32_C(0x0),8); }
case UINT32_C(0x1de0f): { /* mov byte ptr [0x66ce5], 0 */ tick(s,UINT32_C(0x1de0f),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce5))),UINT32_C(0x0),8); }
case UINT32_C(0x1de16): { /* mov byte ptr [0x66ce6], 0 */ tick(s,UINT32_C(0x1de16),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce6))),UINT32_C(0x0),8); }
case UINT32_C(0x1de1d): { /* mov byte ptr [0x66ce7], 1 */ tick(s,UINT32_C(0x1de1d),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce7))),UINT32_C(0x1),8); }
case UINT32_C(0x1de24): { /* mov byte ptr [0x66ce8], 0 */ tick(s,UINT32_C(0x1de24),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce8))),UINT32_C(0x0),8); }
case UINT32_C(0x1de2b): { /* mov byte ptr [0x66ce9], 0 */ tick(s,UINT32_C(0x1de2b),7); wr(s,(sb(s,3)+(UINT32_C(0x66ce9))),UINT32_C(0x0),8); }
case UINT32_C(0x1de32): { /* mov byte ptr [0x66cea], 0 */ tick(s,UINT32_C(0x1de32),7); wr(s,(sb(s,3)+(UINT32_C(0x66cea))),UINT32_C(0x0),8); }
case UINT32_C(0x1de39): { /* mov byte ptr [0x66ceb], 0 */ tick(s,UINT32_C(0x1de39),7); wr(s,(sb(s,3)+(UINT32_C(0x66ceb))),UINT32_C(0x0),8); }
case UINT32_C(0x1de40): { /* mov byte ptr [0x66cec], 0 */ tick(s,UINT32_C(0x1de40),7); wr(s,(sb(s,3)+(UINT32_C(0x66cec))),UINT32_C(0x0),8); }
case UINT32_C(0x1de47): { /* mov byte ptr [0x66ced], 0 */ tick(s,UINT32_C(0x1de47),7); wr(s,(sb(s,3)+(UINT32_C(0x66ced))),UINT32_C(0x0),8); }
case UINT32_C(0x1de4e): { /* mov byte ptr [0x66cee], 0 */ tick(s,UINT32_C(0x1de4e),7); wr(s,(sb(s,3)+(UINT32_C(0x66cee))),UINT32_C(0x0),8); }
case UINT32_C(0x1de55): { /* mov byte ptr [0x66cef], 0 */ tick(s,UINT32_C(0x1de55),7); wr(s,(sb(s,3)+(UINT32_C(0x66cef))),UINT32_C(0x0),8); }
case UINT32_C(0x1de5c): { /* mov byte ptr [0x66cf0], 0 */ tick(s,UINT32_C(0x1de5c),7); wr(s,(sb(s,3)+(UINT32_C(0x66cf0))),UINT32_C(0x0),8); }
case UINT32_C(0x1de63): { /* mov byte ptr [0x66cf1], 0 */ tick(s,UINT32_C(0x1de63),7); wr(s,(sb(s,3)+(UINT32_C(0x66cf1))),UINT32_C(0x0),8); }
case UINT32_C(0x1de6a): { /* mov byte ptr [0x66e0a], 1 */ tick(s,UINT32_C(0x1de6a),7); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),UINT32_C(0x1),8); }
case UINT32_C(0x1de71): { /* mov byte ptr [0x66d16], 1 */ tick(s,UINT32_C(0x1de71),7); wr(s,(sb(s,3)+(UINT32_C(0x66d16))),UINT32_C(0x1),8); }
case UINT32_C(0x1de78): { /* mov byte ptr [0x66d17], 0 */ tick(s,UINT32_C(0x1de78),7); wr(s,(sb(s,3)+(UINT32_C(0x66d17))),UINT32_C(0x0),8); }
case UINT32_C(0x1de7f): { /* mov byte ptr [0x66d18], 0 */ tick(s,UINT32_C(0x1de7f),7); wr(s,(sb(s,3)+(UINT32_C(0x66d18))),UINT32_C(0x0),8); }
case UINT32_C(0x1de86): { /* mov byte ptr [0x66d19], 0 */ tick(s,UINT32_C(0x1de86),7); wr(s,(sb(s,3)+(UINT32_C(0x66d19))),UINT32_C(0x0),8); }
case UINT32_C(0x1de8d): { /* mov byte ptr [0x66d1a], 0 */ tick(s,UINT32_C(0x1de8d),7); wr(s,(sb(s,3)+(UINT32_C(0x66d1a))),UINT32_C(0x0),8); }
case UINT32_C(0x1de94): { /* mov byte ptr [0x66d1b], 0 */ tick(s,UINT32_C(0x1de94),7); wr(s,(sb(s,3)+(UINT32_C(0x66d1b))),UINT32_C(0x0),8); }
case UINT32_C(0x1de9b): { /* mov dword ptr [0x66d1c], 0 */ tick(s,UINT32_C(0x1de9b),10); wr(s,(sb(s,3)+(UINT32_C(0x66d1c))),UINT32_C(0x0),32); }
case UINT32_C(0x1dea5): { /* mov byte ptr [0x66d20], 0 */ tick(s,UINT32_C(0x1dea5),7); wr(s,(sb(s,3)+(UINT32_C(0x66d20))),UINT32_C(0x0),8); }
case UINT32_C(0x1deac): { /* mov dword ptr [0x66d21], 4 */ tick(s,UINT32_C(0x1deac),10); wr(s,(sb(s,3)+(UINT32_C(0x66d21))),UINT32_C(0x4),32); }
case UINT32_C(0x1deb6): { /* mov byte ptr [0x66d2d], 1 */ tick(s,UINT32_C(0x1deb6),7); wr(s,(sb(s,3)+(UINT32_C(0x66d2d))),UINT32_C(0x1),8); }
case UINT32_C(0x1debd): { /* mov byte ptr [0x66d2e], 1 */ tick(s,UINT32_C(0x1debd),7); wr(s,(sb(s,3)+(UINT32_C(0x66d2e))),UINT32_C(0x1),8); }
case UINT32_C(0x1dec4): { /* mov byte ptr [0x66d2f], 1 */ tick(s,UINT32_C(0x1dec4),7); wr(s,(sb(s,3)+(UINT32_C(0x66d2f))),UINT32_C(0x1),8); }
case UINT32_C(0x1decb): { /* mov dword ptr [0x66d30], 0 */ tick(s,UINT32_C(0x1decb),10); wr(s,(sb(s,3)+(UINT32_C(0x66d30))),UINT32_C(0x0),32); }
case UINT32_C(0x1ded5): { /* mov dword ptr [0x66d34], 0 */ tick(s,UINT32_C(0x1ded5),10); wr(s,(sb(s,3)+(UINT32_C(0x66d34))),UINT32_C(0x0),32); }
case UINT32_C(0x1dedf): { /* mov dword ptr [0x66d38], 0 */ tick(s,UINT32_C(0x1dedf),10); wr(s,(sb(s,3)+(UINT32_C(0x66d38))),UINT32_C(0x0),32); }
case UINT32_C(0x1dee9): { /* mov dword ptr [0x66d3c], 0 */ tick(s,UINT32_C(0x1dee9),10); wr(s,(sb(s,3)+(UINT32_C(0x66d3c))),UINT32_C(0x0),32); }
case UINT32_C(0x1def3): { /* mov dword ptr [0x66d40], 0 */ tick(s,UINT32_C(0x1def3),10); wr(s,(sb(s,3)+(UINT32_C(0x66d40))),UINT32_C(0x0),32); }
case UINT32_C(0x1defd): { /* mov dword ptr [0x66d44], 0x60c98 */ tick(s,UINT32_C(0x1defd),10); wr(s,(sb(s,3)+(UINT32_C(0x66d44))),UINT32_C(0x60c98),32); }
case UINT32_C(0x1df07): { /* mov dword ptr [0x66d48], 0x60c9c */ tick(s,UINT32_C(0x1df07),10); wr(s,(sb(s,3)+(UINT32_C(0x66d48))),UINT32_C(0x60c9c),32); }
case UINT32_C(0x1df11): { /* mov dword ptr [0x66d4c], 0x60c98 */ tick(s,UINT32_C(0x1df11),10); wr(s,(sb(s,3)+(UINT32_C(0x66d4c))),UINT32_C(0x60c98),32); }
case UINT32_C(0x1df1b): { /* mov dword ptr [0x66d50], 0x60c98 */ tick(s,UINT32_C(0x1df1b),10); wr(s,(sb(s,3)+(UINT32_C(0x66d50))),UINT32_C(0x60c98),32); }
case UINT32_C(0x1df25): { /* mov dword ptr [0x66d54], 0x60c9c */ tick(s,UINT32_C(0x1df25),10); wr(s,(sb(s,3)+(UINT32_C(0x66d54))),UINT32_C(0x60c9c),32); }
case UINT32_C(0x1df2f): { /* mov byte ptr [0x66d58], 0 */ tick(s,UINT32_C(0x1df2f),7); wr(s,(sb(s,3)+(UINT32_C(0x66d58))),UINT32_C(0x0),8); }
case UINT32_C(0x1df36): { /* mov byte ptr [0x66d59], 0 */ tick(s,UINT32_C(0x1df36),7); wr(s,(sb(s,3)+(UINT32_C(0x66d59))),UINT32_C(0x0),8); }
case UINT32_C(0x1df3d): { /* mov byte ptr [0x66d5a], 0 */ tick(s,UINT32_C(0x1df3d),7); wr(s,(sb(s,3)+(UINT32_C(0x66d5a))),UINT32_C(0x0),8); }
case UINT32_C(0x1df44): { /* mov byte ptr [0x66d5b], 0 */ tick(s,UINT32_C(0x1df44),7); wr(s,(sb(s,3)+(UINT32_C(0x66d5b))),UINT32_C(0x0),8); }
case UINT32_C(0x1df4b): { /* mov byte ptr [0x66d5c], 0 */ tick(s,UINT32_C(0x1df4b),7); wr(s,(sb(s,3)+(UINT32_C(0x66d5c))),UINT32_C(0x0),8); }
case UINT32_C(0x1df52): { /* mov dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x1df52),10); wr(s,(sb(s,3)+(UINT32_C(0x66d5d))),UINT32_C(0x0),32); }
case UINT32_C(0x1df5c): { /* mov dword ptr [0x66d61], 0 */ tick(s,UINT32_C(0x1df5c),10); wr(s,(sb(s,3)+(UINT32_C(0x66d61))),UINT32_C(0x0),32); }
case UINT32_C(0x1df66): { /* mov dword ptr [0x66d65], 0 */ tick(s,UINT32_C(0x1df66),10); wr(s,(sb(s,3)+(UINT32_C(0x66d65))),UINT32_C(0x0),32); }
case UINT32_C(0x1df70): { /* mov dword ptr [0x66d69], 0 */ tick(s,UINT32_C(0x1df70),10); wr(s,(sb(s,3)+(UINT32_C(0x66d69))),UINT32_C(0x0),32); }
case UINT32_C(0x1df7a): { /* mov dword ptr [0x66d6d], 0 */ tick(s,UINT32_C(0x1df7a),10); wr(s,(sb(s,3)+(UINT32_C(0x66d6d))),UINT32_C(0x0),32); }
case UINT32_C(0x1df84): { /* mov dword ptr [0x66d71], 0 */ tick(s,UINT32_C(0x1df84),10); wr(s,(sb(s,3)+(UINT32_C(0x66d71))),UINT32_C(0x0),32); }
case UINT32_C(0x1df8e): { /* mov dword ptr [0x66d75], 0x60ca0 */ tick(s,UINT32_C(0x1df8e),10); wr(s,(sb(s,3)+(UINT32_C(0x66d75))),UINT32_C(0x60ca0),32); }
case UINT32_C(0x1df98): { /* mov dword ptr [0x66d79], 0x60c7c */ tick(s,UINT32_C(0x1df98),10); wr(s,(sb(s,3)+(UINT32_C(0x66d79))),UINT32_C(0x60c7c),32); }
case UINT32_C(0x1dfa2): { /* mov byte ptr [0x66d7d], 0x60 */ tick(s,UINT32_C(0x1dfa2),7); wr(s,(sb(s,3)+(UINT32_C(0x66d7d))),UINT32_C(0x60),8); }
case UINT32_C(0x1dfa9): { /* mov dword ptr [0x66d7e], 0 */ tick(s,UINT32_C(0x1dfa9),10); wr(s,(sb(s,3)+(UINT32_C(0x66d7e))),UINT32_C(0x0),32); }
case UINT32_C(0x1dfb3): { /* mov byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x1dfb3),7); wr(s,(sb(s,3)+(UINT32_C(0x66d82))),UINT32_C(0x0),8); }
case UINT32_C(0x1dfba): { /* mov byte ptr [0x66d83], 1 */ tick(s,UINT32_C(0x1dfba),7); wr(s,(sb(s,3)+(UINT32_C(0x66d83))),UINT32_C(0x1),8); }
case UINT32_C(0x1dfc1): { /* mov byte ptr [0x66d84], 0 */ tick(s,UINT32_C(0x1dfc1),7); wr(s,(sb(s,3)+(UINT32_C(0x66d84))),UINT32_C(0x0),8); }
case UINT32_C(0x1dfc8): { /* mov byte ptr [0x66d85], 1 */ tick(s,UINT32_C(0x1dfc8),7); wr(s,(sb(s,3)+(UINT32_C(0x66d85))),UINT32_C(0x1),8); }
case UINT32_C(0x1dfcf): { /* mov byte ptr [0x66d86], 0 */ tick(s,UINT32_C(0x1dfcf),7); wr(s,(sb(s,3)+(UINT32_C(0x66d86))),UINT32_C(0x0),8); }
case UINT32_C(0x1dfd6): { /* mov byte ptr [0x66d87], 0 */ tick(s,UINT32_C(0x1dfd6),7); wr(s,(sb(s,3)+(UINT32_C(0x66d87))),UINT32_C(0x0),8); }
case UINT32_C(0x1dfdd): { /* call 0x1ea88 */ tick(s,UINT32_C(0x1dfdd),5); uint32_t target=UINT32_C(0x1ea88);push(s,UINT32_C(0x1dfe2),32);s->ip=target;return; }
case UINT32_C(0x1dfe2): { /* mov dword ptr [0x66d88], eax */ tick(s,UINT32_C(0x1dfe2),5); wr(s,(sb(s,3)+(UINT32_C(0x66d88))),s->r[0],32); }
case UINT32_C(0x1dfe7): { /* mov byte ptr [0x66d8c], 0 */ tick(s,UINT32_C(0x1dfe7),7); wr(s,(sb(s,3)+(UINT32_C(0x66d8c))),UINT32_C(0x0),8); }
case UINT32_C(0x1dfee): { /* mov dword ptr [0x66d8d], 0x37 */ tick(s,UINT32_C(0x1dfee),10); wr(s,(sb(s,3)+(UINT32_C(0x66d8d))),UINT32_C(0x37),32); }
case UINT32_C(0x1dff8): { /* mov dword ptr [0x66d91], 0 */ tick(s,UINT32_C(0x1dff8),10); wr(s,(sb(s,3)+(UINT32_C(0x66d91))),UINT32_C(0x0),32); }
s->ip=UINT32_C(0x1e002);return;
default: fail(s,"untranslated instruction address"); }}
