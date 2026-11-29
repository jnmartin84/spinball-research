static void page_42(CPU *s) { switch(s->ip) {
case UINT32_C(0x42000): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x42000),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42004): { /* mov byte ptr [0x66d59], al */ tick(s,UINT32_C(0x42004),5); wr(s,(sb(s,3)+(UINT32_C(0x66d59))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42009): { /* mov byte ptr [0x6ff50], al */ tick(s,UINT32_C(0x42009),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff50))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4200e): { /* ret  */ tick(s,UINT32_C(0x4200e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42010): { /* movsx eax, byte ptr [0x6cbdd] */ tick(s,UINT32_C(0x42010),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdd))),8),8)); }
case UINT32_C(0x42017): { /* push eax */ tick(s,UINT32_C(0x42017),1); push(s,s->r[0],32); }
case UINT32_C(0x42018): { /* call 0x41844 */ tick(s,UINT32_C(0x42018),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4201d),32);s->ip=target;return; }
case UINT32_C(0x4201d): { /* add esp, 4 */ tick(s,UINT32_C(0x4201d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42020): { /* test al, al */ tick(s,UINT32_C(0x42020),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42022): { /* je 0x4202d */ tick(s,UINT32_C(0x42022),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4202d);return;} }
case UINT32_C(0x42024): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x42024),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42028): { /* mov byte ptr [0x66d5a], al */ tick(s,UINT32_C(0x42028),5); wr(s,(sb(s,3)+(UINT32_C(0x66d5a))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4202d): { /* ret  */ tick(s,UINT32_C(0x4202d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42030): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x42030),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x42035): { /* je 0x42056 */ tick(s,UINT32_C(0x42035),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42056);return;} }
case UINT32_C(0x42037): { /* call 0x418fc */ tick(s,UINT32_C(0x42037),5); uint32_t target=UINT32_C(0x418fc);push(s,UINT32_C(0x4203c),32);s->ip=target;return; }
case UINT32_C(0x4203c): { /* test al, al */ tick(s,UINT32_C(0x4203c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4203e): { /* jne 0x4204b */ tick(s,UINT32_C(0x4203e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4204b);return;} }
case UINT32_C(0x42040): { /* mov dword ptr [0x66d5d], 0x64e0c */ tick(s,UINT32_C(0x42040),10); wr(s,(sb(s,3)+(UINT32_C(0x66d5d))),UINT32_C(0x64e0c),32); }
case UINT32_C(0x4204a): { /* ret  */ tick(s,UINT32_C(0x4204a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4204b): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4204b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x42050): { /* mov dword ptr [0x66d5d], eax */ tick(s,UINT32_C(0x42050),5); wr(s,(sb(s,3)+(UINT32_C(0x66d5d))),s->r[0],32); }
case UINT32_C(0x42055): { /* ret  */ tick(s,UINT32_C(0x42055),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42056): { /* mov dword ptr [0x66d5d], 0 */ tick(s,UINT32_C(0x42056),10); wr(s,(sb(s,3)+(UINT32_C(0x66d5d))),UINT32_C(0x0),32); }
case UINT32_C(0x42060): { /* ret  */ tick(s,UINT32_C(0x42060),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42064): { /* movsx eax, byte ptr [0x6cbde] */ tick(s,UINT32_C(0x42064),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbde))),8),8)); }
case UINT32_C(0x4206b): { /* push eax */ tick(s,UINT32_C(0x4206b),1); push(s,s->r[0],32); }
case UINT32_C(0x4206c): { /* call 0x41844 */ tick(s,UINT32_C(0x4206c),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42071),32);s->ip=target;return; }
case UINT32_C(0x42071): { /* add esp, 4 */ tick(s,UINT32_C(0x42071),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42074): { /* test al, al */ tick(s,UINT32_C(0x42074),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42076): { /* je 0x4208b */ tick(s,UINT32_C(0x42076),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4208b);return;} }
case UINT32_C(0x42078): { /* call 0x4187c */ tick(s,UINT32_C(0x42078),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x4207d),32);s->ip=target;return; }
case UINT32_C(0x4207d): { /* test al, al */ tick(s,UINT32_C(0x4207d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4207f): { /* je 0x4208b */ tick(s,UINT32_C(0x4207f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4208b);return;} }
case UINT32_C(0x42081): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42081),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x42086): { /* mov dword ptr [0x66d65], eax */ tick(s,UINT32_C(0x42086),5); wr(s,(sb(s,3)+(UINT32_C(0x66d65))),s->r[0],32); }
case UINT32_C(0x4208b): { /* ret  */ tick(s,UINT32_C(0x4208b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4208c): { /* call 0x4187c */ tick(s,UINT32_C(0x4208c),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x42091),32);s->ip=target;return; }
case UINT32_C(0x42091): { /* test al, al */ tick(s,UINT32_C(0x42091),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42093): { /* je 0x4230f */ tick(s,UINT32_C(0x42093),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4230f);return;} }
case UINT32_C(0x42099): { /* cmp dword ptr [0x70244], 0 */ tick(s,UINT32_C(0x42099),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x420a0): { /* jne 0x420a3 */ tick(s,UINT32_C(0x420a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x420a3);return;} }
case UINT32_C(0x420a2): { /* ret  */ tick(s,UINT32_C(0x420a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x420a3): { /* mov edx, dword ptr [0x70244] */ tick(s,UINT32_C(0x420a3),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x420a9): { /* mov al, byte ptr [edx] */ tick(s,UINT32_C(0x420a9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x420ab): { /* cmp al, 0x51 */ tick(s,UINT32_C(0x420ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x420ad): { /* jb 0x4213b */ tick(s,UINT32_C(0x420ad),6); if((s->flags&CF)){s->ip=UINT32_C(0x4213b);return;} }
case UINT32_C(0x420b3): { /* jbe 0x4222b */ tick(s,UINT32_C(0x420b3),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4222b);return;} }
case UINT32_C(0x420b9): { /* cmp al, 0x67 */ tick(s,UINT32_C(0x420b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x67),v=alu(s,2,a,b,8); }
case UINT32_C(0x420bb): { /* jb 0x420fd */ tick(s,UINT32_C(0x420bb),2); if((s->flags&CF)){s->ip=UINT32_C(0x420fd);return;} }
case UINT32_C(0x420bd): { /* jbe 0x421a7 */ tick(s,UINT32_C(0x420bd),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x421a7);return;} }
case UINT32_C(0x420c3): { /* cmp al, 0x76 */ tick(s,UINT32_C(0x420c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x76),v=alu(s,2,a,b,8); }
case UINT32_C(0x420c5): { /* jb 0x420e8 */ tick(s,UINT32_C(0x420c5),2); if((s->flags&CF)){s->ip=UINT32_C(0x420e8);return;} }
case UINT32_C(0x420c7): { /* jbe 0x421bf */ tick(s,UINT32_C(0x420c7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x421bf);return;} }
case UINT32_C(0x420cd): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x420cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x420cf): { /* jb 0x4219c */ tick(s,UINT32_C(0x420cf),6); if((s->flags&CF)){s->ip=UINT32_C(0x4219c);return;} }
case UINT32_C(0x420d5): { /* jbe 0x421cb */ tick(s,UINT32_C(0x420d5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x421cb);return;} }
case UINT32_C(0x420db): { /* cmp al, 0x79 */ tick(s,UINT32_C(0x420db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x79),v=alu(s,2,a,b,8); }
case UINT32_C(0x420dd): { /* je 0x421d7 */ tick(s,UINT32_C(0x420dd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x421d7);return;} }
case UINT32_C(0x420e3): { /* jmp 0x4219c */ tick(s,UINT32_C(0x420e3),5); s->ip=UINT32_C(0x4219c);return; }
case UINT32_C(0x420e8): { /* cmp al, 0x68 */ tick(s,UINT32_C(0x420e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x420ea): { /* jbe 0x42273 */ tick(s,UINT32_C(0x420ea),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42273);return;} }
case UINT32_C(0x420f0): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x420f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x420f2): { /* je 0x421b3 */ tick(s,UINT32_C(0x420f2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x421b3);return;} }
case UINT32_C(0x420f8): { /* jmp 0x4219c */ tick(s,UINT32_C(0x420f8),5); s->ip=UINT32_C(0x4219c);return; }
case UINT32_C(0x420fd): { /* cmp al, 0x56 */ tick(s,UINT32_C(0x420fd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x420ff): { /* jb 0x42128 */ tick(s,UINT32_C(0x420ff),2); if((s->flags&CF)){s->ip=UINT32_C(0x42128);return;} }
case UINT32_C(0x42101): { /* jbe 0x422a3 */ tick(s,UINT32_C(0x42101),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x422a3);return;} }
case UINT32_C(0x42107): { /* cmp al, 0x5a */ tick(s,UINT32_C(0x42107),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x42109): { /* jb 0x4219c */ tick(s,UINT32_C(0x42109),6); if((s->flags&CF)){s->ip=UINT32_C(0x4219c);return;} }
case UINT32_C(0x4210f): { /* jbe 0x422ac */ tick(s,UINT32_C(0x4210f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x422ac);return;} }
case UINT32_C(0x42115): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x42115),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x42117): { /* je 0x42267 */ tick(s,UINT32_C(0x42117),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42267);return;} }
case UINT32_C(0x4211d): { /* push 0 */ tick(s,UINT32_C(0x4211d),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4211f): { /* call 0x41844 */ tick(s,UINT32_C(0x4211f),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42124),32);s->ip=target;return; }
case UINT32_C(0x42124): { /* add esp, 4 */ tick(s,UINT32_C(0x42124),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42127): { /* ret  */ tick(s,UINT32_C(0x42127),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42128): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x42128),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4212a): { /* je 0x4229a */ tick(s,UINT32_C(0x4212a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4229a);return;} }
case UINT32_C(0x42130): { /* push 0 */ tick(s,UINT32_C(0x42130),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42132): { /* call 0x41844 */ tick(s,UINT32_C(0x42132),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42137),32);s->ip=target;return; }
case UINT32_C(0x42137): { /* add esp, 4 */ tick(s,UINT32_C(0x42137),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4213a): { /* ret  */ tick(s,UINT32_C(0x4213a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4213b): { /* cmp al, 0x46 */ tick(s,UINT32_C(0x4213b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x46),v=alu(s,2,a,b,8); }
case UINT32_C(0x4213d): { /* jb 0x42179 */ tick(s,UINT32_C(0x4213d),2); if((s->flags&CF)){s->ip=UINT32_C(0x42179);return;} }
case UINT32_C(0x4213f): { /* jbe 0x42207 */ tick(s,UINT32_C(0x4213f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42207);return;} }
case UINT32_C(0x42145): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x42145),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x42147): { /* jb 0x4215e */ tick(s,UINT32_C(0x42147),2); if((s->flags&CF)){s->ip=UINT32_C(0x4215e);return;} }
case UINT32_C(0x42149): { /* jbe 0x42288 */ tick(s,UINT32_C(0x42149),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42288);return;} }
case UINT32_C(0x4214f): { /* cmp al, 0x4f */ tick(s,UINT32_C(0x4214f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x42151): { /* jb 0x4219c */ tick(s,UINT32_C(0x42151),2); if((s->flags&CF)){s->ip=UINT32_C(0x4219c);return;} }
case UINT32_C(0x42153): { /* jbe 0x42291 */ tick(s,UINT32_C(0x42153),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42291);return;} }
case UINT32_C(0x42159): { /* jmp 0x4221f */ tick(s,UINT32_C(0x42159),5); s->ip=UINT32_C(0x4221f);return; }
case UINT32_C(0x4215e): { /* cmp al, 0x47 */ tick(s,UINT32_C(0x4215e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x42160): { /* jbe 0x4227f */ tick(s,UINT32_C(0x42160),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4227f);return;} }
case UINT32_C(0x42166): { /* cmp al, 0x4b */ tick(s,UINT32_C(0x42166),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4b),v=alu(s,2,a,b,8); }
case UINT32_C(0x42168): { /* je 0x42213 */ tick(s,UINT32_C(0x42168),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42213);return;} }
case UINT32_C(0x4216e): { /* push 0 */ tick(s,UINT32_C(0x4216e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42170): { /* call 0x41844 */ tick(s,UINT32_C(0x42170),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42175),32);s->ip=target;return; }
case UINT32_C(0x42175): { /* add esp, 4 */ tick(s,UINT32_C(0x42175),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42178): { /* ret  */ tick(s,UINT32_C(0x42178),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42179): { /* cmp al, 0x41 */ tick(s,UINT32_C(0x42179),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8); }
case UINT32_C(0x4217b): { /* jb 0x42194 */ tick(s,UINT32_C(0x4217b),2); if((s->flags&CF)){s->ip=UINT32_C(0x42194);return;} }
case UINT32_C(0x4217d): { /* jbe 0x421e3 */ tick(s,UINT32_C(0x4217d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x421e3);return;} }
case UINT32_C(0x4217f): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x4217f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x42181): { /* jb 0x4219c */ tick(s,UINT32_C(0x42181),2); if((s->flags&CF)){s->ip=UINT32_C(0x4219c);return;} }
case UINT32_C(0x42183): { /* jbe 0x421ef */ tick(s,UINT32_C(0x42183),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x421ef);return;} }
case UINT32_C(0x42185): { /* cmp al, 0x45 */ tick(s,UINT32_C(0x42185),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x42187): { /* je 0x421fb */ tick(s,UINT32_C(0x42187),2); if((s->flags&ZF)){s->ip=UINT32_C(0x421fb);return;} }
case UINT32_C(0x42189): { /* push 0 */ tick(s,UINT32_C(0x42189),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4218b): { /* call 0x41844 */ tick(s,UINT32_C(0x4218b),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42190),32);s->ip=target;return; }
case UINT32_C(0x42190): { /* add esp, 4 */ tick(s,UINT32_C(0x42190),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42193): { /* ret  */ tick(s,UINT32_C(0x42193),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42194): { /* test al, al */ tick(s,UINT32_C(0x42194),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42196): { /* je 0x4230f */ tick(s,UINT32_C(0x42196),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4230f);return;} }
case UINT32_C(0x4219c): { /* push 0 */ tick(s,UINT32_C(0x4219c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4219e): { /* call 0x41844 */ tick(s,UINT32_C(0x4219e),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x421a3),32);s->ip=target;return; }
case UINT32_C(0x421a3): { /* add esp, 4 */ tick(s,UINT32_C(0x421a3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x421a6): { /* ret  */ tick(s,UINT32_C(0x421a6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x421a7): { /* push 0 */ tick(s,UINT32_C(0x421a7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x421a9): { /* call 0x42000 */ tick(s,UINT32_C(0x421a9),5); uint32_t target=UINT32_C(0x42000);push(s,UINT32_C(0x421ae),32);s->ip=target;return; }
case UINT32_C(0x421ae): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x421ae),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x421b3): { /* push 0 */ tick(s,UINT32_C(0x421b3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x421b5): { /* call 0x42030 */ tick(s,UINT32_C(0x421b5),5); uint32_t target=UINT32_C(0x42030);push(s,UINT32_C(0x421ba),32);s->ip=target;return; }
case UINT32_C(0x421ba): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x421ba),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x421bf): { /* push 0 */ tick(s,UINT32_C(0x421bf),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x421c1): { /* call 0x42528 */ tick(s,UINT32_C(0x421c1),5); uint32_t target=UINT32_C(0x42528);push(s,UINT32_C(0x421c6),32);s->ip=target;return; }
case UINT32_C(0x421c6): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x421c6),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x421cb): { /* push 0 */ tick(s,UINT32_C(0x421cb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x421cd): { /* call 0x42534 */ tick(s,UINT32_C(0x421cd),5); uint32_t target=UINT32_C(0x42534);push(s,UINT32_C(0x421d2),32);s->ip=target;return; }
case UINT32_C(0x421d2): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x421d2),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x421d7): { /* push 0 */ tick(s,UINT32_C(0x421d7),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x421d9): { /* call 0x42550 */ tick(s,UINT32_C(0x421d9),5); uint32_t target=UINT32_C(0x42550);push(s,UINT32_C(0x421de),32);s->ip=target;return; }
case UINT32_C(0x421de): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x421de),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x421e3): { /* push 0 */ tick(s,UINT32_C(0x421e3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x421e5): { /* call 0x4255c */ tick(s,UINT32_C(0x421e5),5); uint32_t target=UINT32_C(0x4255c);push(s,UINT32_C(0x421ea),32);s->ip=target;return; }
case UINT32_C(0x421ea): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x421ea),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x421ef): { /* push 0 */ tick(s,UINT32_C(0x421ef),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x421f1): { /* call 0x42578 */ tick(s,UINT32_C(0x421f1),5); uint32_t target=UINT32_C(0x42578);push(s,UINT32_C(0x421f6),32);s->ip=target;return; }
case UINT32_C(0x421f6): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x421f6),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x421fb): { /* push 0 */ tick(s,UINT32_C(0x421fb),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x421fd): { /* call 0x42584 */ tick(s,UINT32_C(0x421fd),5); uint32_t target=UINT32_C(0x42584);push(s,UINT32_C(0x42202),32);s->ip=target;return; }
case UINT32_C(0x42202): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x42202),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x42207): { /* push 0 */ tick(s,UINT32_C(0x42207),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42209): { /* call 0x425bc */ tick(s,UINT32_C(0x42209),5); uint32_t target=UINT32_C(0x425bc);push(s,UINT32_C(0x4220e),32);s->ip=target;return; }
case UINT32_C(0x4220e): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x4220e),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x42213): { /* push 0 */ tick(s,UINT32_C(0x42213),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42215): { /* call 0x42c7c */ tick(s,UINT32_C(0x42215),5); uint32_t target=UINT32_C(0x42c7c);push(s,UINT32_C(0x4221a),32);s->ip=target;return; }
case UINT32_C(0x4221a): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x4221a),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x4221f): { /* push 0 */ tick(s,UINT32_C(0x4221f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42221): { /* call 0x43770 */ tick(s,UINT32_C(0x42221),5); uint32_t target=UINT32_C(0x43770);push(s,UINT32_C(0x42226),32);s->ip=target;return; }
case UINT32_C(0x42226): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x42226),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x4222b): { /* cmp byte ptr [edx + 1], 0x73 */ tick(s,UINT32_C(0x4222b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x4222f): { /* jne 0x42243 */ tick(s,UINT32_C(0x4222f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42243);return;} }
case UINT32_C(0x42231): { /* mov byte ptr [0x66e58], 0 */ tick(s,UINT32_C(0x42231),7); wr(s,(sb(s,3)+(UINT32_C(0x66e58))),UINT32_C(0x0),8); }
case UINT32_C(0x42238): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x42238),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4223e): { /* jmp 0x422e7 */ tick(s,UINT32_C(0x4223e),5); s->ip=UINT32_C(0x422e7);return; }
case UINT32_C(0x42243): { /* cmp byte ptr [edx + 1], 0x6f */ tick(s,UINT32_C(0x42243),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x42247): { /* jne 0x4225b */ tick(s,UINT32_C(0x42247),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4225b);return;} }
case UINT32_C(0x42249): { /* mov byte ptr [0x66e57], 0 */ tick(s,UINT32_C(0x42249),7); wr(s,(sb(s,3)+(UINT32_C(0x66e57))),UINT32_C(0x0),8); }
case UINT32_C(0x42250): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x42250),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x42256): { /* jmp 0x422e7 */ tick(s,UINT32_C(0x42256),5); s->ip=UINT32_C(0x422e7);return; }
case UINT32_C(0x4225b): { /* mov byte ptr [0x66e56], 0 */ tick(s,UINT32_C(0x4225b),7); wr(s,(sb(s,3)+(UINT32_C(0x66e56))),UINT32_C(0x0),8); }
case UINT32_C(0x42262): { /* jmp 0x422e7 */ tick(s,UINT32_C(0x42262),5); s->ip=UINT32_C(0x422e7);return; }
case UINT32_C(0x42267): { /* push 0 */ tick(s,UINT32_C(0x42267),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42269): { /* call 0x41fd8 */ tick(s,UINT32_C(0x42269),5); uint32_t target=UINT32_C(0x41fd8);push(s,UINT32_C(0x4226e),32);s->ip=target;return; }
case UINT32_C(0x4226e): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x4226e),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x42273): { /* push 0 */ tick(s,UINT32_C(0x42273),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42275): { /* call 0x42010 */ tick(s,UINT32_C(0x42275),5); uint32_t target=UINT32_C(0x42010);push(s,UINT32_C(0x4227a),32);s->ip=target;return; }
case UINT32_C(0x4227a): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x4227a),5); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x4227f): { /* push 0 */ tick(s,UINT32_C(0x4227f),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42281): { /* call 0x42848 */ tick(s,UINT32_C(0x42281),5); uint32_t target=UINT32_C(0x42848);push(s,UINT32_C(0x42286),32);s->ip=target;return; }
case UINT32_C(0x42286): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x42286),2); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x42288): { /* push 0 */ tick(s,UINT32_C(0x42288),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4228a): { /* call 0x42994 */ tick(s,UINT32_C(0x4228a),5); uint32_t target=UINT32_C(0x42994);push(s,UINT32_C(0x4228f),32);s->ip=target;return; }
case UINT32_C(0x4228f): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x4228f),2); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x42291): { /* push 0 */ tick(s,UINT32_C(0x42291),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42293): { /* call 0x434d8 */ tick(s,UINT32_C(0x42293),5); uint32_t target=UINT32_C(0x434d8);push(s,UINT32_C(0x42298),32);s->ip=target;return; }
case UINT32_C(0x42298): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x42298),2); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x4229a): { /* push 0 */ tick(s,UINT32_C(0x4229a),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x4229c): { /* call 0x4395c */ tick(s,UINT32_C(0x4229c),5); uint32_t target=UINT32_C(0x4395c);push(s,UINT32_C(0x422a1),32);s->ip=target;return; }
case UINT32_C(0x422a1): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x422a1),2); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x422a3): { /* push 0 */ tick(s,UINT32_C(0x422a3),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x422a5): { /* call 0x43a68 */ tick(s,UINT32_C(0x422a5),5); uint32_t target=UINT32_C(0x43a68);push(s,UINT32_C(0x422aa),32);s->ip=target;return; }
case UINT32_C(0x422aa): { /* jmp 0x422e4 */ tick(s,UINT32_C(0x422aa),2); s->ip=UINT32_C(0x422e4);return; }
case UINT32_C(0x422ac): { /* mov al, byte ptr [edx + 1] */ tick(s,UINT32_C(0x422ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x422af): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x422af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x422b1): { /* jb 0x422b9 */ tick(s,UINT32_C(0x422b1),2); if((s->flags&CF)){s->ip=UINT32_C(0x422b9);return;} }
case UINT32_C(0x422b3): { /* jbe 0x422dd */ tick(s,UINT32_C(0x422b3),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x422dd);return;} }
case UINT32_C(0x422b5): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x422b5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x422b7): { /* jmp 0x422bb */ tick(s,UINT32_C(0x422b7),2); s->ip=UINT32_C(0x422bb);return; }
case UINT32_C(0x422b9): { /* cmp al, 0x65 */ tick(s,UINT32_C(0x422b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x422bb): { /* je 0x422dd */ tick(s,UINT32_C(0x422bb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x422dd);return;} }
case UINT32_C(0x422bd): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x422bd),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x422c3): { /* call 0x2f208 */ tick(s,UINT32_C(0x422c3),5); uint32_t target=UINT32_C(0x2f208);push(s,UINT32_C(0x422c8),32);s->ip=target;return; }
case UINT32_C(0x422c8): { /* add esp, 4 */ tick(s,UINT32_C(0x422c8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x422cb): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x422cb),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x422d1): { /* mov edx, dword ptr [0x70244] */ tick(s,UINT32_C(0x422d1),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x422d7): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x422d7),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x422da): { /* jne 0x422cb */ tick(s,UINT32_C(0x422da),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x422cb);return;} }
case UINT32_C(0x422dc): { /* ret  */ tick(s,UINT32_C(0x422dc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x422dd): { /* push 0 */ tick(s,UINT32_C(0x422dd),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x422df): { /* call 0x43b3c */ tick(s,UINT32_C(0x422df),5); uint32_t target=UINT32_C(0x43b3c);push(s,UINT32_C(0x422e4),32);s->ip=target;return; }
case UINT32_C(0x422e4): { /* add esp, 4 */ tick(s,UINT32_C(0x422e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x422e7): { /* cmp dword ptr [0x70244], 0 */ tick(s,UINT32_C(0x422e7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x422ee): { /* je 0x42302 */ tick(s,UINT32_C(0x422ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42302);return;} }
case UINT32_C(0x422f0): { /* mov edx, dword ptr [0x70244] */ tick(s,UINT32_C(0x422f0),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x422f6): { /* cmp byte ptr [edx], 0 */ tick(s,UINT32_C(0x422f6),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x422f9): { /* je 0x42302 */ tick(s,UINT32_C(0x422f9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42302);return;} }
case UINT32_C(0x422fb): { /* inc edx */ tick(s,UINT32_C(0x422fb),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[2],1,32);s->flags=(s->flags&~CF)|c;s->r[2]=(v); }
case UINT32_C(0x422fc): { /* mov dword ptr [0x70244], edx */ tick(s,UINT32_C(0x422fc),6); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[2],32); }
case UINT32_C(0x42302): { /* cmp dword ptr [0x70244], 0 */ tick(s,UINT32_C(0x42302),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x42309): { /* jne 0x420a3 */ tick(s,UINT32_C(0x42309),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x420a3);return;} }
case UINT32_C(0x4230f): { /* ret  */ tick(s,UINT32_C(0x4230f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42310): { /* call 0x4187c */ tick(s,UINT32_C(0x42310),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x42315),32);s->ip=target;return; }
case UINT32_C(0x42315): { /* test al, al */ tick(s,UINT32_C(0x42315),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42317): { /* je 0x42323 */ tick(s,UINT32_C(0x42317),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42323);return;} }
case UINT32_C(0x42319): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42319),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4231e): { /* mov dword ptr [0x66d69], eax */ tick(s,UINT32_C(0x4231e),5); wr(s,(sb(s,3)+(UINT32_C(0x66d69))),s->r[0],32); }
case UINT32_C(0x42323): { /* ret  */ tick(s,UINT32_C(0x42323),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42324): { /* push ebx */ tick(s,UINT32_C(0x42324),1); push(s,s->r[3],32); }
case UINT32_C(0x42325): { /* push esi */ tick(s,UINT32_C(0x42325),1); push(s,s->r[6],32); }
case UINT32_C(0x42326): { /* call 0x4187c */ tick(s,UINT32_C(0x42326),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x4232b),32);s->ip=target;return; }
case UINT32_C(0x4232b): { /* test al, al */ tick(s,UINT32_C(0x4232b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4232d): { /* je 0x42388 */ tick(s,UINT32_C(0x4232d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42388);return;} }
case UINT32_C(0x4232f): { /* xor ebx, ebx */ tick(s,UINT32_C(0x4232f),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x42331): { /* jmp 0x42369 */ tick(s,UINT32_C(0x42331),2); s->ip=UINT32_C(0x42369);return; }
case UINT32_C(0x42333): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x42333),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x42335): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x42335),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x4233b): { /* call 0x1d0c0 */ tick(s,UINT32_C(0x4233b),5); uint32_t target=UINT32_C(0x1d0c0);push(s,UINT32_C(0x42340),32);s->ip=target;return; }
case UINT32_C(0x42340): { /* add esp, 8 */ tick(s,UINT32_C(0x42340),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42343): { /* test eax, eax */ tick(s,UINT32_C(0x42343),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42345): { /* jne 0x42368 */ tick(s,UINT32_C(0x42345),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42368);return;} }
case UINT32_C(0x42347): { /* mov eax, dword ptr [0x66ca1] */ tick(s,UINT32_C(0x42347),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ca1))),32)); }
case UINT32_C(0x4234c): { /* add esi, eax */ tick(s,UINT32_C(0x4234c),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x4234e): { /* mov eax, dword ptr [esi] */ tick(s,UINT32_C(0x4234e),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32)); }
case UINT32_C(0x42350): { /* mov dword ptr [0x66c98], eax */ tick(s,UINT32_C(0x42350),5); wr(s,(sb(s,3)+(UINT32_C(0x66c98))),s->r[0],32); }
case UINT32_C(0x42355): { /* mov al, byte ptr [esi + 4] */ tick(s,UINT32_C(0x42355),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42358): { /* mov byte ptr [0x66c9c], al */ tick(s,UINT32_C(0x42358),5); wr(s,(sb(s,3)+(UINT32_C(0x66c9c))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4235d): { /* mov eax, dword ptr [esi + 5] */ tick(s,UINT32_C(0x4235d),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x5) + s->r[6])),32)); }
case UINT32_C(0x42360): { /* mov dword ptr [0x66c9d], eax */ tick(s,UINT32_C(0x42360),5); wr(s,(sb(s,3)+(UINT32_C(0x66c9d))),s->r[0],32); }
case UINT32_C(0x42365): { /* pop esi */ tick(s,UINT32_C(0x42365),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42366): { /* pop ebx */ tick(s,UINT32_C(0x42366),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42367): { /* ret  */ tick(s,UINT32_C(0x42367),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42368): { /* inc ebx */ tick(s,UINT32_C(0x42368),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x42369): { /* lea esi, [ebx*8] */ tick(s,UINT32_C(0x42369),7); s->r[6]=((UINT32_C(0x0) + (s->r[3] * 8u))); }
case UINT32_C(0x42370): { /* add esi, ebx */ tick(s,UINT32_C(0x42370),2); uint32_t a=s->r[6],b=s->r[3],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x42372): { /* mov eax, dword ptr [0x66ca1] */ tick(s,UINT32_C(0x42372),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ca1))),32)); }
case UINT32_C(0x42377): { /* add eax, esi */ tick(s,UINT32_C(0x42377),2); uint32_t a=s->r[0],b=s->r[6],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42379): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x42379),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4237c): { /* jne 0x42333 */ tick(s,UINT32_C(0x4237c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42333);return;} }
case UINT32_C(0x4237e): { /* push 0 */ tick(s,UINT32_C(0x4237e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42380): { /* call 0x41844 */ tick(s,UINT32_C(0x42380),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42385),32);s->ip=target;return; }
case UINT32_C(0x42385): { /* add esp, 4 */ tick(s,UINT32_C(0x42385),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42388): { /* pop esi */ tick(s,UINT32_C(0x42388),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42389): { /* pop ebx */ tick(s,UINT32_C(0x42389),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4238a): { /* ret  */ tick(s,UINT32_C(0x4238a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4238c): { /* call 0x4187c */ tick(s,UINT32_C(0x4238c),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x42391),32);s->ip=target;return; }
case UINT32_C(0x42391): { /* test al, al */ tick(s,UINT32_C(0x42391),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42393): { /* je 0x42525 */ tick(s,UINT32_C(0x42393),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42525);return;} }
case UINT32_C(0x42399): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42399),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4239e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4239e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x423a1): { /* jne 0x423a4 */ tick(s,UINT32_C(0x423a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x423a4);return;} }
case UINT32_C(0x423a3): { /* ret  */ tick(s,UINT32_C(0x423a3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x423a4): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x423a4),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x423a6): { /* inc eax */ tick(s,UINT32_C(0x423a6),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x423a7): { /* cmp dl, 0x70 */ tick(s,UINT32_C(0x423a7),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x423aa): { /* jb 0x423c8 */ tick(s,UINT32_C(0x423aa),2); if((s->flags&CF)){s->ip=UINT32_C(0x423c8);return;} }
case UINT32_C(0x423ac): { /* jbe 0x424c9 */ tick(s,UINT32_C(0x423ac),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x424c9);return;} }
case UINT32_C(0x423b2): { /* cmp dl, 0x73 */ tick(s,UINT32_C(0x423b2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x423b5): { /* jb 0x423d8 */ tick(s,UINT32_C(0x423b5),2); if((s->flags&CF)){s->ip=UINT32_C(0x423d8);return;} }
case UINT32_C(0x423b7): { /* jbe 0x42465 */ tick(s,UINT32_C(0x423b7),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42465);return;} }
case UINT32_C(0x423bd): { /* cmp dl, 0x74 */ tick(s,UINT32_C(0x423bd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x423c0): { /* je 0x42474 */ tick(s,UINT32_C(0x423c0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42474);return;} }
case UINT32_C(0x423c6): { /* jmp 0x423d8 */ tick(s,UINT32_C(0x423c6),2); s->ip=UINT32_C(0x423d8);return; }
case UINT32_C(0x423c8): { /* cmp dl, 0x61 */ tick(s,UINT32_C(0x423c8),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x423cb): { /* jb 0x423d8 */ tick(s,UINT32_C(0x423cb),2); if((s->flags&CF)){s->ip=UINT32_C(0x423d8);return;} }
case UINT32_C(0x423cd): { /* jbe 0x423e3 */ tick(s,UINT32_C(0x423cd),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x423e3);return;} }
case UINT32_C(0x423cf): { /* cmp dl, 0x69 */ tick(s,UINT32_C(0x423cf),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x423d2): { /* je 0x42450 */ tick(s,UINT32_C(0x423d2),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42450);return;} }
case UINT32_C(0x423d8): { /* push 0 */ tick(s,UINT32_C(0x423d8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x423da): { /* call 0x41844 */ tick(s,UINT32_C(0x423da),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x423df),32);s->ip=target;return; }
case UINT32_C(0x423df): { /* add esp, 4 */ tick(s,UINT32_C(0x423df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x423e2): { /* ret  */ tick(s,UINT32_C(0x423e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x423e3): { /* movsx eax, byte ptr [0x6cbdf] */ tick(s,UINT32_C(0x423e3),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbdf))),8),8)); }
case UINT32_C(0x423ea): { /* push eax */ tick(s,UINT32_C(0x423ea),1); push(s,s->r[0],32); }
case UINT32_C(0x423eb): { /* call 0x41844 */ tick(s,UINT32_C(0x423eb),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x423f0),32);s->ip=target;return; }
case UINT32_C(0x423f0): { /* add esp, 4 */ tick(s,UINT32_C(0x423f0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x423f3): { /* test al, al */ tick(s,UINT32_C(0x423f3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x423f5): { /* je 0x42511 */ tick(s,UINT32_C(0x423f5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42511);return;} }
case UINT32_C(0x423fb): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x423fb),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x42401): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42401),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x42406): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x42406),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42408): { /* cmp al, 0x5f */ tick(s,UINT32_C(0x42408),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4240a): { /* jb 0x4241a */ tick(s,UINT32_C(0x4240a),2); if((s->flags&CF)){s->ip=UINT32_C(0x4241a);return;} }
case UINT32_C(0x4240c): { /* jbe 0x42441 */ tick(s,UINT32_C(0x4240c),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42441);return;} }
case UINT32_C(0x4240e): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x4240e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x42410): { /* jb 0x4241e */ tick(s,UINT32_C(0x42410),2); if((s->flags&CF)){s->ip=UINT32_C(0x4241e);return;} }
case UINT32_C(0x42412): { /* jbe 0x42432 */ tick(s,UINT32_C(0x42412),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42432);return;} }
case UINT32_C(0x42414): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x42414),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x42416): { /* je 0x42441 */ tick(s,UINT32_C(0x42416),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42441);return;} }
case UINT32_C(0x42418): { /* jmp 0x4241e */ tick(s,UINT32_C(0x42418),2); s->ip=UINT32_C(0x4241e);return; }
case UINT32_C(0x4241a): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x4241a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4241c): { /* je 0x42432 */ tick(s,UINT32_C(0x4241c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42432);return;} }
case UINT32_C(0x4241e): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x4241e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x42424): { /* push 0x64ef0 */ tick(s,UINT32_C(0x42424),5); push(s,UINT32_C(0x64ef0),32); }
case UINT32_C(0x42429): { /* call 0x2f18c */ tick(s,UINT32_C(0x42429),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x4242e),32);s->ip=target;return; }
case UINT32_C(0x4242e): { /* add esp, 8 */ tick(s,UINT32_C(0x4242e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42431): { /* ret  */ tick(s,UINT32_C(0x42431),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42432): { /* mov dword ptr [0x66d79], 0x64ef4 */ tick(s,UINT32_C(0x42432),10); wr(s,(sb(s,3)+(UINT32_C(0x66d79))),UINT32_C(0x64ef4),32); }
case UINT32_C(0x4243c): { /* jmp 0x42511 */ tick(s,UINT32_C(0x4243c),5); s->ip=UINT32_C(0x42511);return; }
case UINT32_C(0x42441): { /* mov dword ptr [0x66d79], 0x64ef8 */ tick(s,UINT32_C(0x42441),10); wr(s,(sb(s,3)+(UINT32_C(0x66d79))),UINT32_C(0x64ef8),32); }
case UINT32_C(0x4244b): { /* jmp 0x42511 */ tick(s,UINT32_C(0x4244b),5); s->ip=UINT32_C(0x42511);return; }
case UINT32_C(0x42450): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x42450),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x42455): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x42455),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42457): { /* mov byte ptr [0x66d7d], al */ tick(s,UINT32_C(0x42457),5); wr(s,(sb(s,3)+(UINT32_C(0x66d7d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4245c): { /* test al, al */ tick(s,UINT32_C(0x4245c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4245e): { /* jne 0x42511 */ tick(s,UINT32_C(0x4245e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42511);return;} }
case UINT32_C(0x42464): { /* ret  */ tick(s,UINT32_C(0x42464),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42465): { /* mov dword ptr [0x66d75], 0 */ tick(s,UINT32_C(0x42465),10); wr(s,(sb(s,3)+(UINT32_C(0x66d75))),UINT32_C(0x0),32); }
case UINT32_C(0x4246f): { /* jmp 0x42511 */ tick(s,UINT32_C(0x4246f),5); s->ip=UINT32_C(0x42511);return; }
case UINT32_C(0x42474): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x42474),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x42479): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x42479),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4247b): { /* inc dl */ tick(s,UINT32_C(0x4247b),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4247d): { /* movzx edx, dl */ tick(s,UINT32_C(0x4247d),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x42480): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x42480),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x42487): { /* je 0x424b9 */ tick(s,UINT32_C(0x42487),2); if((s->flags&ZF)){s->ip=UINT32_C(0x424b9);return;} }
case UINT32_C(0x42489): { /* push eax */ tick(s,UINT32_C(0x42489),1); push(s,s->r[0],32); }
case UINT32_C(0x4248a): { /* call 0x4a37d */ tick(s,UINT32_C(0x4248a),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x4248f),32);s->ip=target;return; }
case UINT32_C(0x4248f): { /* add esp, 4 */ tick(s,UINT32_C(0x4248f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42492): { /* mov dword ptr [0x66d7e], eax */ tick(s,UINT32_C(0x42492),5); wr(s,(sb(s,3)+(UINT32_C(0x66d7e))),s->r[0],32); }
case UINT32_C(0x42497): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42497),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4249c): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x4249c),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4249f): { /* inc dl */ tick(s,UINT32_C(0x4249f),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x424a1): { /* movzx edx, dl */ tick(s,UINT32_C(0x424a1),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x424a4): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x424a4),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x424ab): { /* je 0x42511 */ tick(s,UINT32_C(0x424ab),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42511);return;} }
case UINT32_C(0x424b1): { /* inc eax */ tick(s,UINT32_C(0x424b1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x424b2): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x424b2),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x424b7): { /* jmp 0x42497 */ tick(s,UINT32_C(0x424b7),2); s->ip=UINT32_C(0x42497);return; }
case UINT32_C(0x424b9): { /* push eax */ tick(s,UINT32_C(0x424b9),1); push(s,s->r[0],32); }
case UINT32_C(0x424ba): { /* push 0x64efc */ tick(s,UINT32_C(0x424ba),5); push(s,UINT32_C(0x64efc),32); }
case UINT32_C(0x424bf): { /* call 0x2f18c */ tick(s,UINT32_C(0x424bf),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x424c4),32);s->ip=target;return; }
case UINT32_C(0x424c4): { /* add esp, 8 */ tick(s,UINT32_C(0x424c4),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x424c7): { /* jmp 0x42511 */ tick(s,UINT32_C(0x424c7),2); s->ip=UINT32_C(0x42511);return; }
case UINT32_C(0x424c9): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x424c9),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x424ce): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x424ce),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x424d0): { /* cmp al, 0x5f */ tick(s,UINT32_C(0x424d0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x424d2): { /* jb 0x424e2 */ tick(s,UINT32_C(0x424d2),2); if((s->flags&CF)){s->ip=UINT32_C(0x424e2);return;} }
case UINT32_C(0x424d4): { /* jbe 0x42507 */ tick(s,UINT32_C(0x424d4),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42507);return;} }
case UINT32_C(0x424d6): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x424d6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x424d8): { /* jb 0x424e6 */ tick(s,UINT32_C(0x424d8),2); if((s->flags&CF)){s->ip=UINT32_C(0x424e6);return;} }
case UINT32_C(0x424da): { /* jbe 0x424fb */ tick(s,UINT32_C(0x424da),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x424fb);return;} }
case UINT32_C(0x424dc): { /* cmp al, 0x75 */ tick(s,UINT32_C(0x424dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,2,a,b,8); }
case UINT32_C(0x424de): { /* je 0x42507 */ tick(s,UINT32_C(0x424de),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42507);return;} }
case UINT32_C(0x424e0): { /* jmp 0x424e6 */ tick(s,UINT32_C(0x424e0),2); s->ip=UINT32_C(0x424e6);return; }
case UINT32_C(0x424e2): { /* cmp al, 0x2e */ tick(s,UINT32_C(0x424e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x424e4): { /* je 0x424fb */ tick(s,UINT32_C(0x424e4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x424fb);return;} }
case UINT32_C(0x424e6): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x424e6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x424eb): { /* mov dword ptr [0x66d75], eax */ tick(s,UINT32_C(0x424eb),5); wr(s,(sb(s,3)+(UINT32_C(0x66d75))),s->r[0],32); }
case UINT32_C(0x424f0): { /* push 0 */ tick(s,UINT32_C(0x424f0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x424f2): { /* call 0x41844 */ tick(s,UINT32_C(0x424f2),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x424f7),32);s->ip=target;return; }
case UINT32_C(0x424f7): { /* add esp, 4 */ tick(s,UINT32_C(0x424f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x424fa): { /* ret  */ tick(s,UINT32_C(0x424fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x424fb): { /* mov dword ptr [0x66d75], 0x64ef4 */ tick(s,UINT32_C(0x424fb),10); wr(s,(sb(s,3)+(UINT32_C(0x66d75))),UINT32_C(0x64ef4),32); }
case UINT32_C(0x42505): { /* jmp 0x42511 */ tick(s,UINT32_C(0x42505),2); s->ip=UINT32_C(0x42511);return; }
case UINT32_C(0x42507): { /* mov dword ptr [0x66d75], 0x64ef8 */ tick(s,UINT32_C(0x42507),10); wr(s,(sb(s,3)+(UINT32_C(0x66d75))),UINT32_C(0x64ef8),32); }
case UINT32_C(0x42511): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x42511),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x42517): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42517),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4251c): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4251c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4251f): { /* jne 0x423a4 */ tick(s,UINT32_C(0x4251f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x423a4);return;} }
case UINT32_C(0x42525): { /* ret  */ tick(s,UINT32_C(0x42525),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42528): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x42528),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4252c): { /* mov byte ptr [0x66d82], al */ tick(s,UINT32_C(0x4252c),5); wr(s,(sb(s,3)+(UINT32_C(0x66d82))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42531): { /* ret  */ tick(s,UINT32_C(0x42531),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42534): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x42534),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x42538): { /* mov byte ptr [0x66d83], al */ tick(s,UINT32_C(0x42538),5); wr(s,(sb(s,3)+(UINT32_C(0x66d83))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4253d): { /* mov byte ptr [0x6ff52], al */ tick(s,UINT32_C(0x4253d),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff52))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42542): { /* push eax */ tick(s,UINT32_C(0x42542),1); push(s,s->r[0],32); }
case UINT32_C(0x42543): { /* push 0x78 */ tick(s,UINT32_C(0x42543),2); push(s,UINT32_C(0x78),32); }
case UINT32_C(0x42545): { /* call 0x39694 */ tick(s,UINT32_C(0x42545),5); uint32_t target=UINT32_C(0x39694);push(s,UINT32_C(0x4254a),32);s->ip=target;return; }
case UINT32_C(0x4254a): { /* add esp, 8 */ tick(s,UINT32_C(0x4254a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4254d): { /* ret  */ tick(s,UINT32_C(0x4254d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42550): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x42550),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42554): { /* mov byte ptr [0x66d84], al */ tick(s,UINT32_C(0x42554),5); wr(s,(sb(s,3)+(UINT32_C(0x66d84))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42559): { /* ret  */ tick(s,UINT32_C(0x42559),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4255c): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x4255c),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x42560): { /* mov byte ptr [0x66d85], al */ tick(s,UINT32_C(0x42560),5); wr(s,(sb(s,3)+(UINT32_C(0x66d85))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42565): { /* mov byte ptr [0x6ff51], al */ tick(s,UINT32_C(0x42565),5); wr(s,(sb(s,3)+(UINT32_C(0x6ff51))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4256a): { /* push eax */ tick(s,UINT32_C(0x4256a),1); push(s,s->r[0],32); }
case UINT32_C(0x4256b): { /* push 0x41 */ tick(s,UINT32_C(0x4256b),2); push(s,UINT32_C(0x41),32); }
case UINT32_C(0x4256d): { /* call 0x39694 */ tick(s,UINT32_C(0x4256d),5); uint32_t target=UINT32_C(0x39694);push(s,UINT32_C(0x42572),32);s->ip=target;return; }
case UINT32_C(0x42572): { /* add esp, 8 */ tick(s,UINT32_C(0x42572),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42575): { /* ret  */ tick(s,UINT32_C(0x42575),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42578): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x42578),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4257c): { /* mov byte ptr [0x66d86], al */ tick(s,UINT32_C(0x4257c),5); wr(s,(sb(s,3)+(UINT32_C(0x66d86))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42581): { /* ret  */ tick(s,UINT32_C(0x42581),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42584): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x42584),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42588): { /* mov byte ptr [0x66e7d], al */ tick(s,UINT32_C(0x42588),5); wr(s,(sb(s,3)+(UINT32_C(0x66e7d))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4258d): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x4258d),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x42592): { /* je 0x4259b */ tick(s,UINT32_C(0x42592),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4259b);return;} }
case UINT32_C(0x42594): { /* mov eax, 0x64e0c */ tick(s,UINT32_C(0x42594),5); s->r[0]=(UINT32_C(0x64e0c)); }
case UINT32_C(0x42599): { /* jmp 0x4259d */ tick(s,UINT32_C(0x42599),2); s->ip=UINT32_C(0x4259d);return; }
case UINT32_C(0x4259b): { /* xor eax, eax */ tick(s,UINT32_C(0x4259b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x4259d): { /* mov dword ptr [0x66e7e], eax */ tick(s,UINT32_C(0x4259d),5); wr(s,(sb(s,3)+(UINT32_C(0x66e7e))),s->r[0],32); }
case UINT32_C(0x425a2): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x425a2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x425a7): { /* cmp byte ptr [eax + 1], 0x73 */ tick(s,UINT32_C(0x425a7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x425ab): { /* jne 0x425ba */ tick(s,UINT32_C(0x425ab),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x425ba);return;} }
case UINT32_C(0x425ad): { /* mov byte ptr [0x66d87], 0 */ tick(s,UINT32_C(0x425ad),7); wr(s,(sb(s,3)+(UINT32_C(0x66d87))),UINT32_C(0x0),8); }
case UINT32_C(0x425b4): { /* inc eax */ tick(s,UINT32_C(0x425b4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x425b5): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x425b5),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x425ba): { /* ret  */ tick(s,UINT32_C(0x425ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x425bc): { /* push ebx */ tick(s,UINT32_C(0x425bc),1); push(s,s->r[3],32); }
case UINT32_C(0x425bd): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x425bd),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x425c1): { /* call 0x4187c */ tick(s,UINT32_C(0x425c1),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x425c6),32);s->ip=target;return; }
case UINT32_C(0x425c6): { /* test al, al */ tick(s,UINT32_C(0x425c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x425c8): { /* je 0x42845 */ tick(s,UINT32_C(0x425c8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42845);return;} }
case UINT32_C(0x425ce): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x425ce),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x425d3): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x425d3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x425d6): { /* jne 0x425da */ tick(s,UINT32_C(0x425d6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x425da);return;} }
case UINT32_C(0x425d8): { /* pop ebx */ tick(s,UINT32_C(0x425d8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x425d9): { /* ret  */ tick(s,UINT32_C(0x425d9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x425da): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x425da),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x425dc): { /* cmp dl, 0x6c */ tick(s,UINT32_C(0x425dc),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x425df): { /* jb 0x425ff */ tick(s,UINT32_C(0x425df),2); if((s->flags&CF)){s->ip=UINT32_C(0x425ff);return;} }
case UINT32_C(0x425e1): { /* inc eax */ tick(s,UINT32_C(0x425e1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x425e2): { /* cmp dl, 0x6c */ tick(s,UINT32_C(0x425e2),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x425e5): { /* jbe 0x4267a */ tick(s,UINT32_C(0x425e5),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4267a);return;} }
case UINT32_C(0x425eb): { /* cmp dl, 0x6d */ tick(s,UINT32_C(0x425eb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x425ee): { /* jbe 0x42740 */ tick(s,UINT32_C(0x425ee),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42740);return;} }
case UINT32_C(0x425f4): { /* cmp dl, 0x73 */ tick(s,UINT32_C(0x425f4),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x425f7): { /* je 0x427f7 */ tick(s,UINT32_C(0x425f7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x427f7);return;} }
case UINT32_C(0x425fd): { /* jmp 0x42604 */ tick(s,UINT32_C(0x425fd),2); s->ip=UINT32_C(0x42604);return; }
case UINT32_C(0x425ff): { /* cmp dl, 0x65 */ tick(s,UINT32_C(0x425ff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x42602): { /* je 0x42610 */ tick(s,UINT32_C(0x42602),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42610);return;} }
case UINT32_C(0x42604): { /* push 0 */ tick(s,UINT32_C(0x42604),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42606): { /* call 0x41844 */ tick(s,UINT32_C(0x42606),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4260b),32);s->ip=target;return; }
case UINT32_C(0x4260b): { /* add esp, 4 */ tick(s,UINT32_C(0x4260b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4260e): { /* pop ebx */ tick(s,UINT32_C(0x4260e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4260f): { /* ret  */ tick(s,UINT32_C(0x4260f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42610): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x42610),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x42616): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42616),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4261b): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x4261b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4261d): { /* cmp al, dl */ tick(s,UINT32_C(0x4261d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4261f): { /* jb 0x42629 */ tick(s,UINT32_C(0x4261f),2); if((s->flags&CF)){s->ip=UINT32_C(0x42629);return;} }
case UINT32_C(0x42621): { /* jbe 0x42646 */ tick(s,UINT32_C(0x42621),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42646);return;} }
case UINT32_C(0x42623): { /* cmp al, 0x6f */ tick(s,UINT32_C(0x42623),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x42625): { /* je 0x42660 */ tick(s,UINT32_C(0x42625),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42660);return;} }
case UINT32_C(0x42627): { /* jmp 0x42631 */ tick(s,UINT32_C(0x42627),2); s->ip=UINT32_C(0x42631);return; }
case UINT32_C(0x42629): { /* test al, al */ tick(s,UINT32_C(0x42629),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4262b): { /* je 0x42845 */ tick(s,UINT32_C(0x4262b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42845);return;} }
case UINT32_C(0x42631): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x42631),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x42637): { /* push 0x64f00 */ tick(s,UINT32_C(0x42637),5); push(s,UINT32_C(0x64f00),32); }
case UINT32_C(0x4263c): { /* call 0x2f18c */ tick(s,UINT32_C(0x4263c),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x42641),32);s->ip=target;return; }
case UINT32_C(0x42641): { /* add esp, 8 */ tick(s,UINT32_C(0x42641),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42644): { /* pop ebx */ tick(s,UINT32_C(0x42644),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42645): { /* ret  */ tick(s,UINT32_C(0x42645),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42646): { /* test ebx, ebx */ tick(s,UINT32_C(0x42646),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x42648): { /* je 0x42651 */ tick(s,UINT32_C(0x42648),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42651);return;} }
case UINT32_C(0x4264a): { /* mov eax, 0x6c44c */ tick(s,UINT32_C(0x4264a),5); s->r[0]=(UINT32_C(0x6c44c)); }
case UINT32_C(0x4264f): { /* jmp 0x42656 */ tick(s,UINT32_C(0x4264f),2); s->ip=UINT32_C(0x42656);return; }
case UINT32_C(0x42651): { /* mov eax, 0x6c432 */ tick(s,UINT32_C(0x42651),5); s->r[0]=(UINT32_C(0x6c432)); }
case UINT32_C(0x42656): { /* mov dword ptr [0x66d88], eax */ tick(s,UINT32_C(0x42656),5); wr(s,(sb(s,3)+(UINT32_C(0x66d88))),s->r[0],32); }
case UINT32_C(0x4265b): { /* jmp 0x42831 */ tick(s,UINT32_C(0x4265b),5); s->ip=UINT32_C(0x42831);return; }
case UINT32_C(0x42660): { /* test ebx, ebx */ tick(s,UINT32_C(0x42660),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x42662): { /* je 0x4266b */ tick(s,UINT32_C(0x42662),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4266b);return;} }
case UINT32_C(0x42664): { /* mov eax, 0x6c432 */ tick(s,UINT32_C(0x42664),5); s->r[0]=(UINT32_C(0x6c432)); }
case UINT32_C(0x42669): { /* jmp 0x42670 */ tick(s,UINT32_C(0x42669),2); s->ip=UINT32_C(0x42670);return; }
case UINT32_C(0x4266b): { /* mov eax, 0x6c44c */ tick(s,UINT32_C(0x4266b),5); s->r[0]=(UINT32_C(0x6c44c)); }
case UINT32_C(0x42670): { /* mov dword ptr [0x66d88], eax */ tick(s,UINT32_C(0x42670),5); wr(s,(sb(s,3)+(UINT32_C(0x66d88))),s->r[0],32); }
case UINT32_C(0x42675): { /* jmp 0x42831 */ tick(s,UINT32_C(0x42675),5); s->ip=UINT32_C(0x42831);return; }
case UINT32_C(0x4267a): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x4267a),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x4267f): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x4267f),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42681): { /* cmp dl, 0x69 */ tick(s,UINT32_C(0x42681),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x42684): { /* jb 0x4269e */ tick(s,UINT32_C(0x42684),2); if((s->flags&CF)){s->ip=UINT32_C(0x4269e);return;} }
case UINT32_C(0x42686): { /* jbe 0x426bb */ tick(s,UINT32_C(0x42686),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x426bb);return;} }
case UINT32_C(0x42688): { /* cmp dl, 0x70 */ tick(s,UINT32_C(0x42688),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x4268b): { /* jb 0x426a6 */ tick(s,UINT32_C(0x4268b),2); if((s->flags&CF)){s->ip=UINT32_C(0x426a6);return;} }
case UINT32_C(0x4268d): { /* inc eax */ tick(s,UINT32_C(0x4268d),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4268e): { /* cmp dl, 0x70 */ tick(s,UINT32_C(0x4268e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x42691): { /* jbe 0x426c6 */ tick(s,UINT32_C(0x42691),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x426c6);return;} }
case UINT32_C(0x42693): { /* cmp dl, 0x74 */ tick(s,UINT32_C(0x42693),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x74),v=alu(s,2,a,b,8); }
case UINT32_C(0x42696): { /* je 0x42726 */ tick(s,UINT32_C(0x42696),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42726);return;} }
case UINT32_C(0x4269c): { /* jmp 0x426a6 */ tick(s,UINT32_C(0x4269c),2); s->ip=UINT32_C(0x426a6);return; }
case UINT32_C(0x4269e): { /* test dl, dl */ tick(s,UINT32_C(0x4269e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x426a0): { /* je 0x42845 */ tick(s,UINT32_C(0x426a0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42845);return;} }
case UINT32_C(0x426a6): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x426a6),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x426ac): { /* push 0x64f04 */ tick(s,UINT32_C(0x426ac),5); push(s,UINT32_C(0x64f04),32); }
case UINT32_C(0x426b1): { /* call 0x2f18c */ tick(s,UINT32_C(0x426b1),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x426b6),32);s->ip=target;return; }
case UINT32_C(0x426b6): { /* add esp, 8 */ tick(s,UINT32_C(0x426b6),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x426b9): { /* pop ebx */ tick(s,UINT32_C(0x426b9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x426ba): { /* ret  */ tick(s,UINT32_C(0x426ba),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x426bb): { /* mov byte ptr [0x66d8c], bl */ tick(s,UINT32_C(0x426bb),6); wr(s,(sb(s,3)+(UINT32_C(0x66d8c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x426c1): { /* jmp 0x42831 */ tick(s,UINT32_C(0x426c1),5); s->ip=UINT32_C(0x42831);return; }
case UINT32_C(0x426c6): { /* test ebx, ebx */ tick(s,UINT32_C(0x426c6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x426c8): { /* jne 0x426dd */ tick(s,UINT32_C(0x426c8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x426dd);return;} }
case UINT32_C(0x426ca): { /* mov eax, 0x64f08 */ tick(s,UINT32_C(0x426ca),5); s->r[0]=(UINT32_C(0x64f08)); }
case UINT32_C(0x426cf): { /* push eax */ tick(s,UINT32_C(0x426cf),1); push(s,s->r[0],32); }
case UINT32_C(0x426d0): { /* call 0x2f208 */ tick(s,UINT32_C(0x426d0),5); uint32_t target=UINT32_C(0x2f208);push(s,UINT32_C(0x426d5),32);s->ip=target;return; }
case UINT32_C(0x426d5): { /* add esp, 4 */ tick(s,UINT32_C(0x426d5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x426d8): { /* jmp 0x42831 */ tick(s,UINT32_C(0x426d8),5); s->ip=UINT32_C(0x42831);return; }
case UINT32_C(0x426dd): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x426dd),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x426e2): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x426e2),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426e4): { /* inc dl */ tick(s,UINT32_C(0x426e4),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x426e6): { /* movzx edx, dl */ tick(s,UINT32_C(0x426e6),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x426e9): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x426e9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x426f0): { /* je 0x42831 */ tick(s,UINT32_C(0x426f0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42831);return;} }
case UINT32_C(0x426f6): { /* push eax */ tick(s,UINT32_C(0x426f6),1); push(s,s->r[0],32); }
case UINT32_C(0x426f7): { /* call 0x4a37d */ tick(s,UINT32_C(0x426f7),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x426fc),32);s->ip=target;return; }
case UINT32_C(0x426fc): { /* add esp, 4 */ tick(s,UINT32_C(0x426fc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x426ff): { /* mov dword ptr [0x66d8d], eax */ tick(s,UINT32_C(0x426ff),5); wr(s,(sb(s,3)+(UINT32_C(0x66d8d))),s->r[0],32); }
case UINT32_C(0x42704): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42704),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x42709): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x42709),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4270c): { /* inc dl */ tick(s,UINT32_C(0x4270c),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4270e): { /* movzx edx, dl */ tick(s,UINT32_C(0x4270e),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x42711): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x42711),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x42718): { /* je 0x42831 */ tick(s,UINT32_C(0x42718),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42831);return;} }
case UINT32_C(0x4271e): { /* inc eax */ tick(s,UINT32_C(0x4271e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x4271f): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x4271f),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x42724): { /* jmp 0x42704 */ tick(s,UINT32_C(0x42724),2); s->ip=UINT32_C(0x42704);return; }
case UINT32_C(0x42726): { /* test ebx, ebx */ tick(s,UINT32_C(0x42726),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x42728): { /* jne 0x42739 */ tick(s,UINT32_C(0x42728),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42739);return;} }
case UINT32_C(0x4272a): { /* push 0x64f0c */ tick(s,UINT32_C(0x4272a),5); push(s,UINT32_C(0x64f0c),32); }
case UINT32_C(0x4272f): { /* call 0x2f208 */ tick(s,UINT32_C(0x4272f),5); uint32_t target=UINT32_C(0x2f208);push(s,UINT32_C(0x42734),32);s->ip=target;return; }
case UINT32_C(0x42734): { /* add esp, 4 */ tick(s,UINT32_C(0x42734),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42737): { /* pop ebx */ tick(s,UINT32_C(0x42737),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42738): { /* ret  */ tick(s,UINT32_C(0x42738),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42739): { /* mov dword ptr [0x66d91], eax */ tick(s,UINT32_C(0x42739),5); wr(s,(sb(s,3)+(UINT32_C(0x66d91))),s->r[0],32); }
case UINT32_C(0x4273e): { /* pop ebx */ tick(s,UINT32_C(0x4273e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4273f): { /* ret  */ tick(s,UINT32_C(0x4273f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42740): { /* movsx eax, byte ptr [0x6cbde] */ tick(s,UINT32_C(0x42740),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbde))),8),8)); }
case UINT32_C(0x42747): { /* push eax */ tick(s,UINT32_C(0x42747),1); push(s,s->r[0],32); }
case UINT32_C(0x42748): { /* call 0x41844 */ tick(s,UINT32_C(0x42748),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4274d),32);s->ip=target;return; }
case UINT32_C(0x4274d): { /* add esp, 4 */ tick(s,UINT32_C(0x4274d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42750): { /* test al, al */ tick(s,UINT32_C(0x42750),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42752): { /* je 0x42845 */ tick(s,UINT32_C(0x42752),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42845);return;} }
case UINT32_C(0x42758): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x42758),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x4275e): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4275e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x42763): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x42763),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42765): { /* cmp dl, 0x69 */ tick(s,UINT32_C(0x42765),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x42768): { /* jb 0x42773 */ tick(s,UINT32_C(0x42768),2); if((s->flags&CF)){s->ip=UINT32_C(0x42773);return;} }
case UINT32_C(0x4276a): { /* jbe 0x42790 */ tick(s,UINT32_C(0x4276a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42790);return;} }
case UINT32_C(0x4276c): { /* cmp dl, 0x70 */ tick(s,UINT32_C(0x4276c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,2,a,b,8); }
case UINT32_C(0x4276f): { /* je 0x4279b */ tick(s,UINT32_C(0x4276f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4279b);return;} }
case UINT32_C(0x42771): { /* jmp 0x4277b */ tick(s,UINT32_C(0x42771),2); s->ip=UINT32_C(0x4277b);return; }
case UINT32_C(0x42773): { /* test dl, dl */ tick(s,UINT32_C(0x42773),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42775): { /* je 0x42845 */ tick(s,UINT32_C(0x42775),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42845);return;} }
case UINT32_C(0x4277b): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x4277b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x42781): { /* push 0x64f10 */ tick(s,UINT32_C(0x42781),5); push(s,UINT32_C(0x64f10),32); }
case UINT32_C(0x42786): { /* call 0x2f18c */ tick(s,UINT32_C(0x42786),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x4278b),32);s->ip=target;return; }
case UINT32_C(0x4278b): { /* add esp, 8 */ tick(s,UINT32_C(0x4278b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4278e): { /* pop ebx */ tick(s,UINT32_C(0x4278e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4278f): { /* ret  */ tick(s,UINT32_C(0x4278f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42790): { /* mov byte ptr [0x66d95], bl */ tick(s,UINT32_C(0x42790),6); wr(s,(sb(s,3)+(UINT32_C(0x66d95))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42796): { /* jmp 0x42831 */ tick(s,UINT32_C(0x42796),5); s->ip=UINT32_C(0x42831);return; }
case UINT32_C(0x4279b): { /* test ebx, ebx */ tick(s,UINT32_C(0x4279b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4279d): { /* jne 0x427b1 */ tick(s,UINT32_C(0x4279d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x427b1);return;} }
case UINT32_C(0x4279f): { /* push 0x64f14 */ tick(s,UINT32_C(0x4279f),5); push(s,UINT32_C(0x64f14),32); }
case UINT32_C(0x427a4): { /* call 0x2f208 */ tick(s,UINT32_C(0x427a4),5); uint32_t target=UINT32_C(0x2f208);push(s,UINT32_C(0x427a9),32);s->ip=target;return; }
case UINT32_C(0x427a9): { /* add esp, 4 */ tick(s,UINT32_C(0x427a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x427ac): { /* jmp 0x42831 */ tick(s,UINT32_C(0x427ac),5); s->ip=UINT32_C(0x42831);return; }
case UINT32_C(0x427b1): { /* inc eax */ tick(s,UINT32_C(0x427b1),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x427b2): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x427b2),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x427b7): { /* mov dl, byte ptr [eax] */ tick(s,UINT32_C(0x427b7),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x427b9): { /* inc dl */ tick(s,UINT32_C(0x427b9),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x427bb): { /* movzx edx, dl */ tick(s,UINT32_C(0x427bb),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x427be): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x427be),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x427c5): { /* je 0x42831 */ tick(s,UINT32_C(0x427c5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42831);return;} }
case UINT32_C(0x427cb): { /* push eax */ tick(s,UINT32_C(0x427cb),1); push(s,s->r[0],32); }
case UINT32_C(0x427cc): { /* call 0x4a37d */ tick(s,UINT32_C(0x427cc),5); uint32_t target=UINT32_C(0x4a37d);push(s,UINT32_C(0x427d1),32);s->ip=target;return; }
case UINT32_C(0x427d1): { /* add esp, 4 */ tick(s,UINT32_C(0x427d1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x427d4): { /* mov dword ptr [0x66d96], eax */ tick(s,UINT32_C(0x427d4),5); wr(s,(sb(s,3)+(UINT32_C(0x66d96))),s->r[0],32); }
case UINT32_C(0x427d9): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x427d9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x427de): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x427de),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x427e1): { /* inc dl */ tick(s,UINT32_C(0x427e1),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x427e3): { /* movzx edx, dl */ tick(s,UINT32_C(0x427e3),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x427e6): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x427e6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x427ed): { /* je 0x42831 */ tick(s,UINT32_C(0x427ed),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42831);return;} }
case UINT32_C(0x427ef): { /* inc eax */ tick(s,UINT32_C(0x427ef),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x427f0): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x427f0),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x427f5): { /* jmp 0x427d9 */ tick(s,UINT32_C(0x427f5),2); s->ip=UINT32_C(0x427d9);return; }
case UINT32_C(0x427f7): { /* mov dword ptr [0x70244], eax */ tick(s,UINT32_C(0x427f7),5); wr(s,(sb(s,3)+(UINT32_C(0x70244))),s->r[0],32); }
case UINT32_C(0x427fc): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x427fc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x427fe): { /* cmp al, 0x69 */ tick(s,UINT32_C(0x427fe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x69),v=alu(s,2,a,b,8); }
case UINT32_C(0x42800): { /* jb 0x4280a */ tick(s,UINT32_C(0x42800),2); if((s->flags&CF)){s->ip=UINT32_C(0x4280a);return;} }
case UINT32_C(0x42802): { /* jbe 0x42823 */ tick(s,UINT32_C(0x42802),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42823);return;} }
case UINT32_C(0x42804): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x42804),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x42806): { /* je 0x4282b */ tick(s,UINT32_C(0x42806),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4282b);return;} }
case UINT32_C(0x42808): { /* jmp 0x4280e */ tick(s,UINT32_C(0x42808),2); s->ip=UINT32_C(0x4280e);return; }
case UINT32_C(0x4280a): { /* test al, al */ tick(s,UINT32_C(0x4280a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4280c): { /* je 0x42845 */ tick(s,UINT32_C(0x4280c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42845);return;} }
case UINT32_C(0x4280e): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x4280e),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x42814): { /* push 0x64f18 */ tick(s,UINT32_C(0x42814),5); push(s,UINT32_C(0x64f18),32); }
case UINT32_C(0x42819): { /* call 0x2f18c */ tick(s,UINT32_C(0x42819),5); uint32_t target=UINT32_C(0x2f18c);push(s,UINT32_C(0x4281e),32);s->ip=target;return; }
case UINT32_C(0x4281e): { /* add esp, 8 */ tick(s,UINT32_C(0x4281e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42821): { /* pop ebx */ tick(s,UINT32_C(0x42821),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42822): { /* ret  */ tick(s,UINT32_C(0x42822),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42823): { /* mov byte ptr [0x66d9b], bl */ tick(s,UINT32_C(0x42823),6); wr(s,(sb(s,3)+(UINT32_C(0x66d9b))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42829): { /* jmp 0x42831 */ tick(s,UINT32_C(0x42829),2); s->ip=UINT32_C(0x42831);return; }
case UINT32_C(0x4282b): { /* mov byte ptr [0x66d9a], bl */ tick(s,UINT32_C(0x4282b),6); wr(s,(sb(s,3)+(UINT32_C(0x66d9a))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42831): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x42831),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x42837): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42837),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4283c): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4283c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4283f): { /* jne 0x425da */ tick(s,UINT32_C(0x4283f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x425da);return;} }
case UINT32_C(0x42845): { /* pop ebx */ tick(s,UINT32_C(0x42845),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42846): { /* ret  */ tick(s,UINT32_C(0x42846),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42848): { /* push ebx */ tick(s,UINT32_C(0x42848),1); push(s,s->r[3],32); }
case UINT32_C(0x42849): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x42849),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x4284d): { /* call 0x4187c */ tick(s,UINT32_C(0x4284d),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x42852),32);s->ip=target;return; }
case UINT32_C(0x42852): { /* test al, al */ tick(s,UINT32_C(0x42852),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42854): { /* je 0x42990 */ tick(s,UINT32_C(0x42854),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42990);return;} }
case UINT32_C(0x4285a): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x4285a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x4285f): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x4285f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42862): { /* jne 0x42866 */ tick(s,UINT32_C(0x42862),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42866);return;} }
case UINT32_C(0x42864): { /* pop ebx */ tick(s,UINT32_C(0x42864),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42865): { /* ret  */ tick(s,UINT32_C(0x42865),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42866): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x42866),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42868): { /* cmp al, 0x6c */ tick(s,UINT32_C(0x42868),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4286a): { /* jb 0x42898 */ tick(s,UINT32_C(0x4286a),2); if((s->flags&CF)){s->ip=UINT32_C(0x42898);return;} }
case UINT32_C(0x4286c): { /* jbe 0x428fa */ tick(s,UINT32_C(0x4286c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x428fa);return;} }
case UINT32_C(0x42872): { /* cmp al, 0x72 */ tick(s,UINT32_C(0x42872),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x72),v=alu(s,2,a,b,8); }
case UINT32_C(0x42874): { /* jb 0x4288e */ tick(s,UINT32_C(0x42874),2); if((s->flags&CF)){s->ip=UINT32_C(0x4288e);return;} }
case UINT32_C(0x42876): { /* jbe 0x42922 */ tick(s,UINT32_C(0x42876),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42922);return;} }
case UINT32_C(0x4287c): { /* cmp al, 0x73 */ tick(s,UINT32_C(0x4287c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x73),v=alu(s,2,a,b,8); }
case UINT32_C(0x4287e): { /* jbe 0x4293e */ tick(s,UINT32_C(0x4287e),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4293e);return;} }
case UINT32_C(0x42884): { /* cmp al, 0x78 */ tick(s,UINT32_C(0x42884),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x78),v=alu(s,2,a,b,8); }
case UINT32_C(0x42886): { /* je 0x42962 */ tick(s,UINT32_C(0x42886),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42962);return;} }
case UINT32_C(0x4288c): { /* jmp 0x428c0 */ tick(s,UINT32_C(0x4288c),2); s->ip=UINT32_C(0x428c0);return; }
case UINT32_C(0x4288e): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x4288e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x42890): { /* je 0x4291a */ tick(s,UINT32_C(0x42890),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4291a);return;} }
case UINT32_C(0x42896): { /* jmp 0x428c0 */ tick(s,UINT32_C(0x42896),2); s->ip=UINT32_C(0x428c0);return; }
case UINT32_C(0x42898): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x42898),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x4289a): { /* jb 0x428b8 */ tick(s,UINT32_C(0x4289a),2); if((s->flags&CF)){s->ip=UINT32_C(0x428b8);return;} }
case UINT32_C(0x4289c): { /* jbe 0x42946 */ tick(s,UINT32_C(0x4289c),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x42946);return;} }
case UINT32_C(0x428a2): { /* cmp al, 0x64 */ tick(s,UINT32_C(0x428a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x428a4): { /* jb 0x428c0 */ tick(s,UINT32_C(0x428a4),2); if((s->flags&CF)){s->ip=UINT32_C(0x428c0);return;} }
case UINT32_C(0x428a6): { /* jbe 0x428cc */ tick(s,UINT32_C(0x428a6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x428cc);return;} }
case UINT32_C(0x428a8): { /* cmp al, 0x66 */ tick(s,UINT32_C(0x428a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x66),v=alu(s,2,a,b,8); }
case UINT32_C(0x428aa): { /* je 0x428ef */ tick(s,UINT32_C(0x428aa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x428ef);return;} }
case UINT32_C(0x428ac): { /* push 0 */ tick(s,UINT32_C(0x428ac),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x428ae): { /* call 0x41844 */ tick(s,UINT32_C(0x428ae),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x428b3),32);s->ip=target;return; }
case UINT32_C(0x428b3): { /* add esp, 4 */ tick(s,UINT32_C(0x428b3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x428b6): { /* pop ebx */ tick(s,UINT32_C(0x428b6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x428b7): { /* ret  */ tick(s,UINT32_C(0x428b7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x428b8): { /* test al, al */ tick(s,UINT32_C(0x428b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x428ba): { /* je 0x42990 */ tick(s,UINT32_C(0x428ba),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42990);return;} }
case UINT32_C(0x428c0): { /* push 0 */ tick(s,UINT32_C(0x428c0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x428c2): { /* call 0x41844 */ tick(s,UINT32_C(0x428c2),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x428c7),32);s->ip=target;return; }
case UINT32_C(0x428c7): { /* add esp, 4 */ tick(s,UINT32_C(0x428c7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x428ca): { /* pop ebx */ tick(s,UINT32_C(0x428ca),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x428cb): { /* ret  */ tick(s,UINT32_C(0x428cb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x428cc): { /* movsx eax, byte ptr [0x6cbe1] */ tick(s,UINT32_C(0x428cc),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe1))),8),8)); }
case UINT32_C(0x428d3): { /* push eax */ tick(s,UINT32_C(0x428d3),1); push(s,s->r[0],32); }
case UINT32_C(0x428d4): { /* call 0x41844 */ tick(s,UINT32_C(0x428d4),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x428d9),32);s->ip=target;return; }
case UINT32_C(0x428d9): { /* add esp, 4 */ tick(s,UINT32_C(0x428d9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x428dc): { /* test al, al */ tick(s,UINT32_C(0x428dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x428de): { /* je 0x4297c */ tick(s,UINT32_C(0x428de),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4297c);return;} }
case UINT32_C(0x428e4): { /* mov byte ptr [0x66d9c], bl */ tick(s,UINT32_C(0x428e4),6); wr(s,(sb(s,3)+(UINT32_C(0x66d9c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x428ea): { /* jmp 0x4297c */ tick(s,UINT32_C(0x428ea),5); s->ip=UINT32_C(0x4297c);return; }
case UINT32_C(0x428ef): { /* mov byte ptr [0x66d9d], bl */ tick(s,UINT32_C(0x428ef),6); wr(s,(sb(s,3)+(UINT32_C(0x66d9d))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x428f5): { /* jmp 0x4297c */ tick(s,UINT32_C(0x428f5),5); s->ip=UINT32_C(0x4297c);return; }
case UINT32_C(0x428fa): { /* movsx eax, byte ptr [0x6cbe2] */ tick(s,UINT32_C(0x428fa),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe2))),8),8)); }
case UINT32_C(0x42901): { /* push eax */ tick(s,UINT32_C(0x42901),1); push(s,s->r[0],32); }
case UINT32_C(0x42902): { /* call 0x41844 */ tick(s,UINT32_C(0x42902),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42907),32);s->ip=target;return; }
case UINT32_C(0x42907): { /* add esp, 4 */ tick(s,UINT32_C(0x42907),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4290a): { /* test al, al */ tick(s,UINT32_C(0x4290a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4290c): { /* je 0x4297c */ tick(s,UINT32_C(0x4290c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x4297c);return;} }
case UINT32_C(0x42912): { /* mov byte ptr [0x66d9e], bl */ tick(s,UINT32_C(0x42912),6); wr(s,(sb(s,3)+(UINT32_C(0x66d9e))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42918): { /* jmp 0x4297c */ tick(s,UINT32_C(0x42918),2); s->ip=UINT32_C(0x4297c);return; }
case UINT32_C(0x4291a): { /* mov byte ptr [0x66d9f], bl */ tick(s,UINT32_C(0x4291a),6); wr(s,(sb(s,3)+(UINT32_C(0x66d9f))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42920): { /* jmp 0x4297c */ tick(s,UINT32_C(0x42920),2); s->ip=UINT32_C(0x4297c);return; }
case UINT32_C(0x42922): { /* movsx eax, byte ptr [0x6cbe3] */ tick(s,UINT32_C(0x42922),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe3))),8),8)); }
case UINT32_C(0x42929): { /* push eax */ tick(s,UINT32_C(0x42929),1); push(s,s->r[0],32); }
case UINT32_C(0x4292a): { /* call 0x41844 */ tick(s,UINT32_C(0x4292a),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4292f),32);s->ip=target;return; }
case UINT32_C(0x4292f): { /* add esp, 4 */ tick(s,UINT32_C(0x4292f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42932): { /* test al, al */ tick(s,UINT32_C(0x42932),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42934): { /* je 0x4297c */ tick(s,UINT32_C(0x42934),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4297c);return;} }
case UINT32_C(0x42936): { /* mov byte ptr [0x66da0], bl */ tick(s,UINT32_C(0x42936),6); wr(s,(sb(s,3)+(UINT32_C(0x66da0))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4293c): { /* jmp 0x4297c */ tick(s,UINT32_C(0x4293c),2); s->ip=UINT32_C(0x4297c);return; }
case UINT32_C(0x4293e): { /* mov byte ptr [0x66da1], bl */ tick(s,UINT32_C(0x4293e),6); wr(s,(sb(s,3)+(UINT32_C(0x66da1))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42944): { /* jmp 0x4297c */ tick(s,UINT32_C(0x42944),2); s->ip=UINT32_C(0x4297c);return; }
case UINT32_C(0x42946): { /* movsx eax, byte ptr [0x6cbe5] */ tick(s,UINT32_C(0x42946),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe5))),8),8)); }
case UINT32_C(0x4294d): { /* push eax */ tick(s,UINT32_C(0x4294d),1); push(s,s->r[0],32); }
case UINT32_C(0x4294e): { /* call 0x41844 */ tick(s,UINT32_C(0x4294e),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42953),32);s->ip=target;return; }
case UINT32_C(0x42953): { /* add esp, 4 */ tick(s,UINT32_C(0x42953),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42956): { /* test al, al */ tick(s,UINT32_C(0x42956),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42958): { /* je 0x4297c */ tick(s,UINT32_C(0x42958),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4297c);return;} }
case UINT32_C(0x4295a): { /* mov byte ptr [0x66da2], bl */ tick(s,UINT32_C(0x4295a),6); wr(s,(sb(s,3)+(UINT32_C(0x66da2))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42960): { /* jmp 0x4297c */ tick(s,UINT32_C(0x42960),2); s->ip=UINT32_C(0x4297c);return; }
case UINT32_C(0x42962): { /* movsx eax, byte ptr [0x6cbe4] */ tick(s,UINT32_C(0x42962),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe4))),8),8)); }
case UINT32_C(0x42969): { /* push eax */ tick(s,UINT32_C(0x42969),1); push(s,s->r[0],32); }
case UINT32_C(0x4296a): { /* call 0x41844 */ tick(s,UINT32_C(0x4296a),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x4296f),32);s->ip=target;return; }
case UINT32_C(0x4296f): { /* add esp, 4 */ tick(s,UINT32_C(0x4296f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42972): { /* test al, al */ tick(s,UINT32_C(0x42972),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42974): { /* je 0x4297c */ tick(s,UINT32_C(0x42974),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4297c);return;} }
case UINT32_C(0x42976): { /* mov byte ptr [0x66db3], bl */ tick(s,UINT32_C(0x42976),6); wr(s,(sb(s,3)+(UINT32_C(0x66db3))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4297c): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x4297c),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x42982): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42982),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
case UINT32_C(0x42987): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x42987),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4298a): { /* jne 0x42866 */ tick(s,UINT32_C(0x4298a),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42866);return;} }
case UINT32_C(0x42990): { /* pop ebx */ tick(s,UINT32_C(0x42990),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42991): { /* ret  */ tick(s,UINT32_C(0x42991),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42994): { /* movsx eax, byte ptr [0x6cbde] */ tick(s,UINT32_C(0x42994),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbde))),8),8)); }
case UINT32_C(0x4299b): { /* push eax */ tick(s,UINT32_C(0x4299b),1); push(s,s->r[0],32); }
case UINT32_C(0x4299c): { /* call 0x41844 */ tick(s,UINT32_C(0x4299c),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x429a1),32);s->ip=target;return; }
case UINT32_C(0x429a1): { /* add esp, 4 */ tick(s,UINT32_C(0x429a1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x429a4): { /* test al, al */ tick(s,UINT32_C(0x429a4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x429a6): { /* je 0x429b1 */ tick(s,UINT32_C(0x429a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x429b1);return;} }
case UINT32_C(0x429a8): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x429a8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x429ac): { /* mov byte ptr [0x66db4], al */ tick(s,UINT32_C(0x429ac),5); wr(s,(sb(s,3)+(UINT32_C(0x66db4))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x429b1): { /* ret  */ tick(s,UINT32_C(0x429b1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x429b4): { /* push ebx */ tick(s,UINT32_C(0x429b4),1); push(s,s->r[3],32); }
case UINT32_C(0x429b5): { /* push esi */ tick(s,UINT32_C(0x429b5),1); push(s,s->r[6],32); }
case UINT32_C(0x429b6): { /* push edi */ tick(s,UINT32_C(0x429b6),1); push(s,s->r[7],32); }
case UINT32_C(0x429b7): { /* push ebp */ tick(s,UINT32_C(0x429b7),1); push(s,s->r[5],32); }
case UINT32_C(0x429b8): { /* sub esp, 8 */ tick(s,UINT32_C(0x429b8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x429bb): { /* mov ebp, dword ptr [0x66ca5] */ tick(s,UINT32_C(0x429bb),6); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x66ca5))),32)); }
case UINT32_C(0x429c1): { /* mov edi, dword ptr [0x66ca9] */ tick(s,UINT32_C(0x429c1),6); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66ca9))),32)); }
case UINT32_C(0x429c7): { /* mov dword ptr [esp], 0 */ tick(s,UINT32_C(0x429c7),7); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),32); }
case UINT32_C(0x429ce): { /* cmp dword ptr [esp + 0x1c], 0 */ tick(s,UINT32_C(0x429ce),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x429d3): { /* jne 0x429e7 */ tick(s,UINT32_C(0x429d3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x429e7);return;} }
case UINT32_C(0x429d5): { /* push 0x64f1c */ tick(s,UINT32_C(0x429d5),5); push(s,UINT32_C(0x64f1c),32); }
case UINT32_C(0x429da): { /* call 0x2f208 */ tick(s,UINT32_C(0x429da),5); uint32_t target=UINT32_C(0x2f208);push(s,UINT32_C(0x429df),32);s->ip=target;return; }
case UINT32_C(0x429df): { /* add esp, 4 */ tick(s,UINT32_C(0x429df),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x429e2): { /* jmp 0x42b50 */ tick(s,UINT32_C(0x429e2),5); s->ip=UINT32_C(0x42b50);return; }
case UINT32_C(0x429e7): { /* xor ebx, ebx */ tick(s,UINT32_C(0x429e7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x429e9): { /* jmp 0x429f3 */ tick(s,UINT32_C(0x429e9),2); s->ip=UINT32_C(0x429f3);return; }
case UINT32_C(0x429eb): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x429eb),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x429f2): { /* inc ebx */ tick(s,UINT32_C(0x429f2),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x429f3): { /* imul eax, ebx, 0xc */ tick(s,UINT32_C(0x429f3),3); uint32_t a=s->r[3],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x429f6): { /* add eax, ebp */ tick(s,UINT32_C(0x429f6),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x429f8): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x429f8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x429fb): { /* jne 0x429eb */ tick(s,UINT32_C(0x429fb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x429eb);return;} }
case UINT32_C(0x429fd): { /* mov dword ptr [0x66db9], 0 */ tick(s,UINT32_C(0x429fd),10); wr(s,(sb(s,3)+(UINT32_C(0x66db9))),UINT32_C(0x0),32); }
case UINT32_C(0x42a07): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x42a07),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x42a0b): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x42a0b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42a0e): { /* je 0x42b42 */ tick(s,UINT32_C(0x42a0e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42b42);return;} }
case UINT32_C(0x42a14): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x42a14),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x42a18): { /* jmp 0x42a31 */ tick(s,UINT32_C(0x42a18),2); s->ip=UINT32_C(0x42a31);return; }
case UINT32_C(0x42a1a): { /* inc eax */ tick(s,UINT32_C(0x42a1a),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x42a1b): { /* mov ebx, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x42a1b),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x42a1f): { /* cmp byte ptr [ebx], 0x2c */ tick(s,UINT32_C(0x42a1f),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x42a22): { /* jne 0x42a2d */ tick(s,UINT32_C(0x42a22),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42a2d);return;} }
case UINT32_C(0x42a24): { /* mov byte ptr [ebx], 0 */ tick(s,UINT32_C(0x42a24),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),UINT32_C(0x0),8); }
case UINT32_C(0x42a27): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x42a27),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x42a2b): { /* jmp 0x42a3a */ tick(s,UINT32_C(0x42a2b),2); s->ip=UINT32_C(0x42a3a);return; }
case UINT32_C(0x42a2d): { /* mov dword ptr [esp + 0x20], eax */ tick(s,UINT32_C(0x42a2d),4); wr(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),s->r[0],32); }
case UINT32_C(0x42a31): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x42a31),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x42a35): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x42a35),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42a38): { /* jne 0x42a1a */ tick(s,UINT32_C(0x42a38),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42a1a);return;} }
case UINT32_C(0x42a3a): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x42a3a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x42a3e): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x42a3e),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42a41): { /* jne 0x42a4b */ tick(s,UINT32_C(0x42a41),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42a4b);return;} }
case UINT32_C(0x42a43): { /* mov dword ptr [esp + 4], 0x64f20 */ tick(s,UINT32_C(0x42a43),8); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x64f20),32); }
case UINT32_C(0x42a4b): { /* xor esi, esi */ tick(s,UINT32_C(0x42a4b),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x42a4d): { /* jmp 0x42b1f */ tick(s,UINT32_C(0x42a4d),5); s->ip=UINT32_C(0x42b1f);return; }
case UINT32_C(0x42a52): { /* push dword ptr [eax + 4] */ tick(s,UINT32_C(0x42a52),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),32); }
case UINT32_C(0x42a55): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x42a55),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x42a59): { /* call 0x1d0c0 */ tick(s,UINT32_C(0x42a59),5); uint32_t target=UINT32_C(0x1d0c0);push(s,UINT32_C(0x42a5e),32);s->ip=target;return; }
case UINT32_C(0x42a5e): { /* add esp, 8 */ tick(s,UINT32_C(0x42a5e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42a61): { /* test eax, eax */ tick(s,UINT32_C(0x42a61),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42a63): { /* jne 0x42b1e */ tick(s,UINT32_C(0x42a63),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42b1e);return;} }
case UINT32_C(0x42a69): { /* xor ebx, ebx */ tick(s,UINT32_C(0x42a69),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x42a6b): { /* jmp 0x42b10 */ tick(s,UINT32_C(0x42a6b),5); s->ip=UINT32_C(0x42b10);return; }
case UINT32_C(0x42a70): { /* push dword ptr [eax] */ tick(s,UINT32_C(0x42a70),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),32); }
case UINT32_C(0x42a72): { /* push dword ptr [edi + esi*8] */ tick(s,UINT32_C(0x42a72),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7] + (s->r[6] * 8u))),32),32); }
case UINT32_C(0x42a75): { /* call 0x1d0c0 */ tick(s,UINT32_C(0x42a75),5); uint32_t target=UINT32_C(0x1d0c0);push(s,UINT32_C(0x42a7a),32);s->ip=target;return; }
case UINT32_C(0x42a7a): { /* add esp, 8 */ tick(s,UINT32_C(0x42a7a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42a7d): { /* test eax, eax */ tick(s,UINT32_C(0x42a7d),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42a7f): { /* jne 0x42b0f */ tick(s,UINT32_C(0x42a7f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42b0f);return;} }
case UINT32_C(0x42a85): { /* xor esi, esi */ tick(s,UINT32_C(0x42a85),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x42a87): { /* jmp 0x42aa5 */ tick(s,UINT32_C(0x42a87),2); s->ip=UINT32_C(0x42aa5);return; }
case UINT32_C(0x42a89): { /* push dword ptr [esi*4 + 0x66db9] */ tick(s,UINT32_C(0x42a89),7); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66db9) + (s->r[6] * 4u))),32),32); }
case UINT32_C(0x42a90): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x42a90),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x42a94): { /* call 0x1d0c0 */ tick(s,UINT32_C(0x42a94),5); uint32_t target=UINT32_C(0x1d0c0);push(s,UINT32_C(0x42a99),32);s->ip=target;return; }
case UINT32_C(0x42a99): { /* add esp, 8 */ tick(s,UINT32_C(0x42a99),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42a9c): { /* test eax, eax */ tick(s,UINT32_C(0x42a9c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x42a9e): { /* je 0x42a07 */ tick(s,UINT32_C(0x42a9e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x42a07);return;} }
case UINT32_C(0x42aa4): { /* inc esi */ tick(s,UINT32_C(0x42aa4),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x42aa5): { /* cmp esi, dword ptr [esp] */ tick(s,UINT32_C(0x42aa5),3); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x42aa8): { /* jl 0x42a89 */ tick(s,UINT32_C(0x42aa8),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x42a89);return;} }
case UINT32_C(0x42aaa): { /* imul eax, ebx, 0xc */ tick(s,UINT32_C(0x42aaa),3); uint32_t a=s->r[3],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x42aad): { /* add eax, ebp */ tick(s,UINT32_C(0x42aad),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42aaf): { /* mov esi, dword ptr [eax + 4] */ tick(s,UINT32_C(0x42aaf),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x42ab2): { /* cmp esi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x42ab2),3); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x42ab5): { /* je 0x42abd */ tick(s,UINT32_C(0x42ab5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x42abd);return;} }
case UINT32_C(0x42ab7): { /* cmp dword ptr [esp], 0x10 */ tick(s,UINT32_C(0x42ab7),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x42abb): { /* jne 0x42ad4 */ tick(s,UINT32_C(0x42abb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42ad4);return;} }
case UINT32_C(0x42abd): { /* imul eax, ebx, 0xc */ tick(s,UINT32_C(0x42abd),3); uint32_t a=s->r[3],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x42ac0): { /* push dword ptr [eax + ebp + 8] */ tick(s,UINT32_C(0x42ac0),4); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0] + (s->r[5] * 1u))),32),32); }
case UINT32_C(0x42ac4): { /* push dword ptr [eax + ebp] */ tick(s,UINT32_C(0x42ac4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[5] * 1u))),32),32); }
case UINT32_C(0x42ac7): { /* call 0x2f0d4 */ tick(s,UINT32_C(0x42ac7),5); uint32_t target=UINT32_C(0x2f0d4);push(s,UINT32_C(0x42acc),32);s->ip=target;return; }
case UINT32_C(0x42acc): { /* add esp, 8 */ tick(s,UINT32_C(0x42acc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42acf): { /* jmp 0x42a07 */ tick(s,UINT32_C(0x42acf),5); s->ip=UINT32_C(0x42a07);return; }
case UINT32_C(0x42ad4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x42ad4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x42ad8): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x42ad8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x42adb): { /* call 0x350ec */ tick(s,UINT32_C(0x42adb),5); uint32_t target=UINT32_C(0x350ec);push(s,UINT32_C(0x42ae0),32);s->ip=target;return; }
case UINT32_C(0x42ae0): { /* add esp, 4 */ tick(s,UINT32_C(0x42ae0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42ae3): { /* mov esi, eax */ tick(s,UINT32_C(0x42ae3),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x42ae5): { /* mov ebx, eax */ tick(s,UINT32_C(0x42ae5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x42ae7): { /* jmp 0x42af8 */ tick(s,UINT32_C(0x42ae7),2); s->ip=UINT32_C(0x42af8);return; }
case UINT32_C(0x42ae9): { /* movsx eax, byte ptr [ebx] */ tick(s,UINT32_C(0x42ae9),3); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),8)); }
case UINT32_C(0x42aec): { /* push eax */ tick(s,UINT32_C(0x42aec),1); push(s,s->r[0],32); }
case UINT32_C(0x42aed): { /* call 0x4b351 */ tick(s,UINT32_C(0x42aed),5); uint32_t target=UINT32_C(0x4b351);push(s,UINT32_C(0x42af2),32);s->ip=target;return; }
case UINT32_C(0x42af2): { /* add esp, 4 */ tick(s,UINT32_C(0x42af2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42af5): { /* mov byte ptr [ebx], al */ tick(s,UINT32_C(0x42af5),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42af7): { /* inc ebx */ tick(s,UINT32_C(0x42af7),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x42af8): { /* cmp byte ptr [ebx], 0 */ tick(s,UINT32_C(0x42af8),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42afb): { /* jne 0x42ae9 */ tick(s,UINT32_C(0x42afb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42ae9);return;} }
case UINT32_C(0x42afd): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x42afd),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x42b00): { /* mov dword ptr [eax*4 + 0x66db9], esi */ tick(s,UINT32_C(0x42b00),7); wr(s,(sb(s,3)+(UINT32_C(0x66db9) + (s->r[0] * 4u))),s->r[6],32); }
case UINT32_C(0x42b07): { /* inc dword ptr [esp] */ tick(s,UINT32_C(0x42b07),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),v,32); }
case UINT32_C(0x42b0a): { /* jmp 0x42a07 */ tick(s,UINT32_C(0x42b0a),5); s->ip=UINT32_C(0x42a07);return; }
case UINT32_C(0x42b0f): { /* inc ebx */ tick(s,UINT32_C(0x42b0f),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x42b10): { /* imul eax, ebx, 0xc */ tick(s,UINT32_C(0x42b10),3); uint32_t a=s->r[3],b=UINT32_C(0xc);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x42b13): { /* add eax, ebp */ tick(s,UINT32_C(0x42b13),2); uint32_t a=s->r[0],b=s->r[5],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42b15): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x42b15),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x42b18): { /* jne 0x42a70 */ tick(s,UINT32_C(0x42b18),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42a70);return;} }
case UINT32_C(0x42b1e): { /* inc esi */ tick(s,UINT32_C(0x42b1e),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x42b1f): { /* lea eax, [esi*8] */ tick(s,UINT32_C(0x42b1f),7); s->r[0]=((UINT32_C(0x0) + (s->r[6] * 8u))); }
case UINT32_C(0x42b26): { /* add eax, edi */ tick(s,UINT32_C(0x42b26),2); uint32_t a=s->r[0],b=s->r[7],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42b28): { /* cmp dword ptr [eax], 0 */ tick(s,UINT32_C(0x42b28),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x42b2b): { /* jne 0x42a52 */ tick(s,UINT32_C(0x42b2b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42a52);return;} }
case UINT32_C(0x42b31): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x42b31),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x42b35): { /* call 0x2f120 */ tick(s,UINT32_C(0x42b35),5); uint32_t target=UINT32_C(0x2f120);push(s,UINT32_C(0x42b3a),32);s->ip=target;return; }
case UINT32_C(0x42b3a): { /* add esp, 4 */ tick(s,UINT32_C(0x42b3a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42b3d): { /* jmp 0x42a07 */ tick(s,UINT32_C(0x42b3d),5); s->ip=UINT32_C(0x42a07);return; }
case UINT32_C(0x42b42): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x42b42),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x42b45): { /* mov dword ptr [eax*4 + 0x66db9], 0 */ tick(s,UINT32_C(0x42b45),11); wr(s,(sb(s,3)+(UINT32_C(0x66db9) + (s->r[0] * 4u))),UINT32_C(0x0),32); }
case UINT32_C(0x42b50): { /* add esp, 8 */ tick(s,UINT32_C(0x42b50),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42b53): { /* pop ebp */ tick(s,UINT32_C(0x42b53),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x42b54): { /* pop edi */ tick(s,UINT32_C(0x42b54),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x42b55): { /* pop esi */ tick(s,UINT32_C(0x42b55),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x42b56): { /* pop ebx */ tick(s,UINT32_C(0x42b56),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42b57): { /* ret  */ tick(s,UINT32_C(0x42b57),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42b58): { /* in al, dx */ tick(s,UINT32_C(0x42b58),1); fail(s,"unsupported in"); }
case UINT32_C(0x42b59): { /* das  */ tick(s,UINT32_C(0x42b59),1); fail(s,"unsupported das"); }
case UINT32_C(0x42b5a): { /* add al, 0 */ tick(s,UINT32_C(0x42b5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b5c): { /* lodsd eax, dword ptr [esi] */ tick(s,UINT32_C(0x42b5c),1); stringop(s,2,32,0,3,32); }
case UINT32_C(0x42b5d): { /* sub al, 4 */ tick(s,UINT32_C(0x42b5d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b5f): { /* add byte ptr [ebx], cl */ tick(s,UINT32_C(0x42b5f),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x42b61): { /* xor byte ptr [eax + eax], al */ tick(s,UINT32_C(0x42b61),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[0] * 1u))),v,8); }
case UINT32_C(0x42b64): { /* lodsd eax, dword ptr [esi] */ tick(s,UINT32_C(0x42b64),1); stringop(s,2,32,0,3,32); }
case UINT32_C(0x42b65): { /* sub al, 4 */ tick(s,UINT32_C(0x42b65),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b67): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42b67),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42b6d): { /* sub al, 4 */ tick(s,UINT32_C(0x42b6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b6f): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42b6f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42b75): { /* sub al, 4 */ tick(s,UINT32_C(0x42b75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b77): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42b77),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42b7d): { /* sub al, 4 */ tick(s,UINT32_C(0x42b7d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b7f): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42b7f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42b85): { /* sub al, 4 */ tick(s,UINT32_C(0x42b85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b87): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42b87),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42b8d): { /* sub al, 4 */ tick(s,UINT32_C(0x42b8d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b8f): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42b8f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42b95): { /* sub al, 4 */ tick(s,UINT32_C(0x42b95),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42b97): { /* add byte ptr [edi + ebp + 4], al */ tick(s,UINT32_C(0x42b97),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[5] * 1u))),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7] + (s->r[5] * 1u))),v,8); }
case UINT32_C(0x42b9b): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42b9b),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42ba1): { /* sub al, 4 */ tick(s,UINT32_C(0x42ba1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42ba3): { /* add byte ptr [edi + 0x2f], ah */ tick(s,UINT32_C(0x42ba3),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2f) + s->r[7])),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2f) + s->r[7])),v,8); }
case UINT32_C(0x42ba6): { /* add al, 0 */ tick(s,UINT32_C(0x42ba6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42ba8): { /* lodsd eax, dword ptr [esi] */ tick(s,UINT32_C(0x42ba8),1); stringop(s,2,32,0,3,32); }
case UINT32_C(0x42ba9): { /* sub al, 4 */ tick(s,UINT32_C(0x42ba9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bab): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42bab),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42bb1): { /* sub al, 4 */ tick(s,UINT32_C(0x42bb1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bb3): { /* add byte ptr [edx - 0x52fffbd1], cl */ tick(s,UINT32_C(0x42bb3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xad00042f) + s->r[2])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xad00042f) + s->r[2])),v,8); }
case UINT32_C(0x42bb9): { /* sub al, 4 */ tick(s,UINT32_C(0x42bb9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bbb): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42bbb),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42bc1): { /* sub al, 4 */ tick(s,UINT32_C(0x42bc1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bc3): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42bc3),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42bc9): { /* sub al, 4 */ tick(s,UINT32_C(0x42bc9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bcb): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42bcb),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42bd1): { /* das  */ tick(s,UINT32_C(0x42bd1),1); fail(s,"unsupported das"); }
case UINT32_C(0x42bd2): { /* add al, 0 */ tick(s,UINT32_C(0x42bd2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bd4): { /* lodsd eax, dword ptr [esi] */ tick(s,UINT32_C(0x42bd4),1); stringop(s,2,32,0,3,32); }
case UINT32_C(0x42bd5): { /* sub al, 4 */ tick(s,UINT32_C(0x42bd5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bd7): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42bd7),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42bdd): { /* sub al, 4 */ tick(s,UINT32_C(0x42bdd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bdf): { /* add al, dl */ tick(s,UINT32_C(0x42bdf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42be1): { /* das  */ tick(s,UINT32_C(0x42be1),1); fail(s,"unsupported das"); }
case UINT32_C(0x42be2): { /* add al, 0 */ tick(s,UINT32_C(0x42be2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42be4): { /* lodsd eax, dword ptr [esi] */ tick(s,UINT32_C(0x42be4),1); stringop(s,2,32,0,3,32); }
case UINT32_C(0x42be5): { /* sub al, 4 */ tick(s,UINT32_C(0x42be5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42be7): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42be7),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42bed): { /* sub al, 4 */ tick(s,UINT32_C(0x42bed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bef): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42bef),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42bf5): { /* sub al, 4 */ tick(s,UINT32_C(0x42bf5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bf7): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42bf7),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42bfd): { /* sub al, 4 */ tick(s,UINT32_C(0x42bfd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42bff): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42bff),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42c05): { /* sub al, 4 */ tick(s,UINT32_C(0x42c05),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c07): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42c07),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42c0d): { /* sub al, 4 */ tick(s,UINT32_C(0x42c0d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c0f): { /* add byte ptr [ebp - 0x52fffbd4], ch */ tick(s,UINT32_C(0x42c0f),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0xad00042c) + s->r[5])),v,8); }
case UINT32_C(0x42c15): { /* sub al, 4 */ tick(s,UINT32_C(0x42c15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c17): { /* add byte ptr [ecx - 0x23fffbd4], bh */ tick(s,UINT32_C(0x42c17),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xdc00042c) + s->r[1])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xdc00042c) + s->r[1])),v,8); }
case UINT32_C(0x42c1d): { /* sub al, 4 */ tick(s,UINT32_C(0x42c1d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c1f): { /* add bh, bh */ tick(s,UINT32_C(0x42c1f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x42c21): { /* sub al, 4 */ tick(s,UINT32_C(0x42c21),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c23): { /* add byte ptr [ebp + 0x2200042c], ch */ tick(s,UINT32_C(0x42c23),6); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x2200042c) + s->r[5])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+(UINT32_C(0x2200042c) + s->r[5])),v,8); }
case UINT32_C(0x42c29): { /* sub eax, 0x2cad0004 */ tick(s,UINT32_C(0x42c29),5); uint32_t a=s->r[0],b=UINT32_C(0x2cad0004),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42c2e): { /* add al, 0 */ tick(s,UINT32_C(0x42c2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c30): { /* inc ebp */ tick(s,UINT32_C(0x42c30),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[5],1,32);s->flags=(s->flags&~CF)|c;s->r[5]=(v); }
case UINT32_C(0x42c31): { /* sub eax, 0x2d740004 */ tick(s,UINT32_C(0x42c31),5); uint32_t a=s->r[0],b=UINT32_C(0x2d740004),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42c36): { /* add al, 0 */ tick(s,UINT32_C(0x42c36),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c38): { /* xchg edi, eax */ tick(s,UINT32_C(0x42c38),1); uint32_t a=s->r[7],b=s->r[0];s->r[7]=(b);s->r[0]=(a); }
case UINT32_C(0x42c39): { /* sub eax, 0x2cad0004 */ tick(s,UINT32_C(0x42c39),5); uint32_t a=s->r[0],b=UINT32_C(0x2cad0004),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42c3e): { /* add al, 0 */ tick(s,UINT32_C(0x42c3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c40): { /* mov edx, 0xdd00042d */ tick(s,UINT32_C(0x42c40),5); s->r[2]=(UINT32_C(0xdd00042d)); }
case UINT32_C(0x42c45): { /* sub eax, 0x2de80004 */ tick(s,UINT32_C(0x42c45),5); uint32_t a=s->r[0],b=UINT32_C(0x2de80004),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x42c4a): { /* add al, 0 */ tick(s,UINT32_C(0x42c4a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c4c): { /* or ebp, dword ptr [esi] */ tick(s,UINT32_C(0x42c4c),2); uint32_t a=s->r[5],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),v=alu(s,5,a,b,32);s->r[5]=(v); }
case UINT32_C(0x42c4e): { /* add al, 0 */ tick(s,UINT32_C(0x42c4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c50): { /* lodsd eax, dword ptr [esi] */ tick(s,UINT32_C(0x42c50),1); stringop(s,2,32,0,3,32); }
case UINT32_C(0x42c51): { /* sub al, 4 */ tick(s,UINT32_C(0x42c51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c53): { /* add byte ptr [esi], ch */ tick(s,UINT32_C(0x42c53),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),v,8); }
case UINT32_C(0x42c55): { /* add al, 0 */ tick(s,UINT32_C(0x42c55),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c58): { /* cmp dword ptr [esi], ebp */ tick(s,UINT32_C(0x42c58),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),32),b=s->r[5],v=alu(s,2,a,b,32); }
case UINT32_C(0x42c5a): { /* add al, 0 */ tick(s,UINT32_C(0x42c5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c5c): { /* pop esp */ tick(s,UINT32_C(0x42c5c),1); uint32_t v=pop(s,32);s->r[4]=(v); }
case UINT32_C(0x42c5d): { /* add al, 0 */ tick(s,UINT32_C(0x42c5d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c60): { /* jg 0x42c90 */ tick(s,UINT32_C(0x42c60),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=UINT32_C(0x42c90);return;} }
case UINT32_C(0x42c62): { /* add al, 0 */ tick(s,UINT32_C(0x42c62),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c64): { /* mov byte ptr [0xad00042e], al */ tick(s,UINT32_C(0x42c64),5); wr(s,(sb(s,3)+(UINT32_C(0xad00042e))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42c69): { /* add al, 0 */ tick(s,UINT32_C(0x42c69),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c6c): { /* mov eax, 0xdb00042e */ tick(s,UINT32_C(0x42c6c),5); s->r[0]=(UINT32_C(0xdb00042e)); }
case UINT32_C(0x42c71): { /* add al, 0 */ tick(s,UINT32_C(0x42c71),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x42c74);return;
case UINT32_C(0x42c7c): { /* push ebx */ tick(s,UINT32_C(0x42c7c),1); push(s,s->r[3],32); }
case UINT32_C(0x42c7d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x42c7d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x42c81): { /* call 0x4187c */ tick(s,UINT32_C(0x42c81),5); uint32_t target=UINT32_C(0x4187c);push(s,UINT32_C(0x42c86),32);s->ip=target;return; }
case UINT32_C(0x42c86): { /* test al, al */ tick(s,UINT32_C(0x42c86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42c88): { /* je 0x43048 */ tick(s,UINT32_C(0x42c88),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43048);return;} }
case UINT32_C(0x42c8e): { /* mov eax, dword ptr [0x70244] */ tick(s,UINT32_C(0x42c8e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x70244))),32)); }
s->ip=UINT32_C(0x42c93);return;
case UINT32_C(0x42c90): { /* add al, byte ptr [edi] */ tick(s,UINT32_C(0x42c90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c92): { /* add byte ptr [eax + 0x2750038], al */ tick(s,UINT32_C(0x42c92),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2750038) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x2750038) + s->r[0])),v,8); }
s->ip=UINT32_C(0x42c98);return;
case UINT32_C(0x42c93): { /* cmp byte ptr [eax], 0 */ tick(s,UINT32_C(0x42c93),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x42c96): { /* jne 0x42c9a */ tick(s,UINT32_C(0x42c96),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x42c9a);return;} }
case UINT32_C(0x42c98): { /* pop ebx */ tick(s,UINT32_C(0x42c98),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42c99): { /* ret  */ tick(s,UINT32_C(0x42c99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42c9a): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x42c9a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c9c): { /* sub al, 0x32 */ tick(s,UINT32_C(0x42c9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x32),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x42c9e): { /* cmp al, 0x48 */ tick(s,UINT32_C(0x42c9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x42ca0): { /* ja 0x42cad */ tick(s,UINT32_C(0x42ca0),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x42cad);return;} }
case UINT32_C(0x42ca2): { /* movzx eax, al */ tick(s,UINT32_C(0x42ca2),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x42ca5): { /* jmp dword ptr cs:[eax*4 + 0x42b58] */ tick(s,UINT32_C(0x42ca5),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x42b58) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x42cad): { /* push 0 */ tick(s,UINT32_C(0x42cad),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x42caf): { /* call 0x41844 */ tick(s,UINT32_C(0x42caf),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42cb4),32);s->ip=target;return; }
case UINT32_C(0x42cb4): { /* add esp, 4 */ tick(s,UINT32_C(0x42cb4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42cb7): { /* pop ebx */ tick(s,UINT32_C(0x42cb7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42cb8): { /* ret  */ tick(s,UINT32_C(0x42cb8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42cb9): { /* movsx eax, byte ptr [0x6cbe6] */ tick(s,UINT32_C(0x42cb9),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe6))),8),8)); }
case UINT32_C(0x42cc0): { /* push eax */ tick(s,UINT32_C(0x42cc0),1); push(s,s->r[0],32); }
case UINT32_C(0x42cc1): { /* call 0x41844 */ tick(s,UINT32_C(0x42cc1),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42cc6),32);s->ip=target;return; }
case UINT32_C(0x42cc6): { /* add esp, 4 */ tick(s,UINT32_C(0x42cc6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42cc9): { /* test al, al */ tick(s,UINT32_C(0x42cc9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42ccb): { /* je 0x43034 */ tick(s,UINT32_C(0x42ccb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42cd1): { /* mov byte ptr [0x66db5], bl */ tick(s,UINT32_C(0x42cd1),6); wr(s,(sb(s,3)+(UINT32_C(0x66db5))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42cd7): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42cd7),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42cdc): { /* movsx eax, byte ptr [0x6cbe7] */ tick(s,UINT32_C(0x42cdc),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe7))),8),8)); }
case UINT32_C(0x42ce3): { /* push eax */ tick(s,UINT32_C(0x42ce3),1); push(s,s->r[0],32); }
case UINT32_C(0x42ce4): { /* call 0x41844 */ tick(s,UINT32_C(0x42ce4),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42ce9),32);s->ip=target;return; }
case UINT32_C(0x42ce9): { /* add esp, 4 */ tick(s,UINT32_C(0x42ce9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42cec): { /* test al, al */ tick(s,UINT32_C(0x42cec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42cee): { /* je 0x43034 */ tick(s,UINT32_C(0x42cee),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42cf4): { /* mov byte ptr [0x66db6], bl */ tick(s,UINT32_C(0x42cf4),6); wr(s,(sb(s,3)+(UINT32_C(0x66db6))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42cfa): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42cfa),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42cff): { /* movsx eax, byte ptr [0x6cbe8] */ tick(s,UINT32_C(0x42cff),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe8))),8),8)); }
case UINT32_C(0x42d06): { /* push eax */ tick(s,UINT32_C(0x42d06),1); push(s,s->r[0],32); }
case UINT32_C(0x42d07): { /* call 0x41844 */ tick(s,UINT32_C(0x42d07),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42d0c),32);s->ip=target;return; }
case UINT32_C(0x42d0c): { /* add esp, 4 */ tick(s,UINT32_C(0x42d0c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42d0f): { /* test al, al */ tick(s,UINT32_C(0x42d0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42d11): { /* je 0x43034 */ tick(s,UINT32_C(0x42d11),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42d17): { /* mov byte ptr [0x66db7], bl */ tick(s,UINT32_C(0x42d17),6); wr(s,(sb(s,3)+(UINT32_C(0x66db7))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42d1d): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42d1d),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42d22): { /* movsx eax, byte ptr [0x6cbe9] */ tick(s,UINT32_C(0x42d22),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbe9))),8),8)); }
case UINT32_C(0x42d29): { /* push eax */ tick(s,UINT32_C(0x42d29),1); push(s,s->r[0],32); }
case UINT32_C(0x42d2a): { /* call 0x41844 */ tick(s,UINT32_C(0x42d2a),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42d2f),32);s->ip=target;return; }
case UINT32_C(0x42d2f): { /* add esp, 4 */ tick(s,UINT32_C(0x42d2f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42d32): { /* test al, al */ tick(s,UINT32_C(0x42d32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42d34): { /* je 0x43034 */ tick(s,UINT32_C(0x42d34),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42d3a): { /* mov byte ptr [0x66db8], bl */ tick(s,UINT32_C(0x42d3a),6); wr(s,(sb(s,3)+(UINT32_C(0x66db8))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42d40): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42d40),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42d45): { /* movsx eax, byte ptr [0x6cbea] */ tick(s,UINT32_C(0x42d45),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbea))),8),8)); }
case UINT32_C(0x42d4c): { /* push eax */ tick(s,UINT32_C(0x42d4c),1); push(s,s->r[0],32); }
case UINT32_C(0x42d4d): { /* call 0x41844 */ tick(s,UINT32_C(0x42d4d),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42d52),32);s->ip=target;return; }
case UINT32_C(0x42d52): { /* add esp, 4 */ tick(s,UINT32_C(0x42d52),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42d55): { /* test al, al */ tick(s,UINT32_C(0x42d55),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42d57): { /* je 0x43048 */ tick(s,UINT32_C(0x42d57),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43048);return;} }
case UINT32_C(0x42d5d): { /* inc dword ptr [0x70244] */ tick(s,UINT32_C(0x42d5d),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x70244))),v,32); }
case UINT32_C(0x42d63): { /* push dword ptr [0x70244] */ tick(s,UINT32_C(0x42d63),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x70244))),32),32); }
case UINT32_C(0x42d69): { /* push ebx */ tick(s,UINT32_C(0x42d69),1); push(s,s->r[3],32); }
case UINT32_C(0x42d6a): { /* call 0x429b4 */ tick(s,UINT32_C(0x42d6a),5); uint32_t target=UINT32_C(0x429b4);push(s,UINT32_C(0x42d6f),32);s->ip=target;return; }
case UINT32_C(0x42d6f): { /* add esp, 8 */ tick(s,UINT32_C(0x42d6f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42d72): { /* pop ebx */ tick(s,UINT32_C(0x42d72),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x42d73): { /* ret  */ tick(s,UINT32_C(0x42d73),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x42d74): { /* movsx eax, byte ptr [0x6cbeb] */ tick(s,UINT32_C(0x42d74),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbeb))),8),8)); }
case UINT32_C(0x42d7b): { /* push eax */ tick(s,UINT32_C(0x42d7b),1); push(s,s->r[0],32); }
case UINT32_C(0x42d7c): { /* call 0x41844 */ tick(s,UINT32_C(0x42d7c),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42d81),32);s->ip=target;return; }
case UINT32_C(0x42d81): { /* add esp, 4 */ tick(s,UINT32_C(0x42d81),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42d84): { /* test al, al */ tick(s,UINT32_C(0x42d84),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42d86): { /* je 0x43034 */ tick(s,UINT32_C(0x42d86),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42d8c): { /* mov byte ptr [0x66df9], bl */ tick(s,UINT32_C(0x42d8c),6); wr(s,(sb(s,3)+(UINT32_C(0x66df9))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42d92): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42d92),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42d97): { /* movsx eax, byte ptr [0x6cbec] */ tick(s,UINT32_C(0x42d97),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbec))),8),8)); }
case UINT32_C(0x42d9e): { /* push eax */ tick(s,UINT32_C(0x42d9e),1); push(s,s->r[0],32); }
case UINT32_C(0x42d9f): { /* call 0x41844 */ tick(s,UINT32_C(0x42d9f),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42da4),32);s->ip=target;return; }
case UINT32_C(0x42da4): { /* add esp, 4 */ tick(s,UINT32_C(0x42da4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42da7): { /* test al, al */ tick(s,UINT32_C(0x42da7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42da9): { /* je 0x43034 */ tick(s,UINT32_C(0x42da9),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42daf): { /* mov byte ptr [0x66dfa], bl */ tick(s,UINT32_C(0x42daf),6); wr(s,(sb(s,3)+(UINT32_C(0x66dfa))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42db5): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42db5),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42dba): { /* movsx eax, byte ptr [0x6cbed] */ tick(s,UINT32_C(0x42dba),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbed))),8),8)); }
case UINT32_C(0x42dc1): { /* push eax */ tick(s,UINT32_C(0x42dc1),1); push(s,s->r[0],32); }
case UINT32_C(0x42dc2): { /* call 0x41844 */ tick(s,UINT32_C(0x42dc2),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42dc7),32);s->ip=target;return; }
case UINT32_C(0x42dc7): { /* add esp, 4 */ tick(s,UINT32_C(0x42dc7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42dca): { /* test al, al */ tick(s,UINT32_C(0x42dca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42dcc): { /* je 0x43034 */ tick(s,UINT32_C(0x42dcc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42dd2): { /* mov byte ptr [0x66dfb], bl */ tick(s,UINT32_C(0x42dd2),6); wr(s,(sb(s,3)+(UINT32_C(0x66dfb))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42dd8): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42dd8),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42ddd): { /* mov byte ptr [0x66dfc], bl */ tick(s,UINT32_C(0x42ddd),6); wr(s,(sb(s,3)+(UINT32_C(0x66dfc))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42de3): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42de3),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42de8): { /* movsx eax, byte ptr [0x6cbee] */ tick(s,UINT32_C(0x42de8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbee))),8),8)); }
case UINT32_C(0x42def): { /* push eax */ tick(s,UINT32_C(0x42def),1); push(s,s->r[0],32); }
case UINT32_C(0x42df0): { /* call 0x41844 */ tick(s,UINT32_C(0x42df0),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42df5),32);s->ip=target;return; }
case UINT32_C(0x42df5): { /* add esp, 4 */ tick(s,UINT32_C(0x42df5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42df8): { /* test al, al */ tick(s,UINT32_C(0x42df8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42dfa): { /* je 0x43034 */ tick(s,UINT32_C(0x42dfa),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42e00): { /* mov byte ptr [0x66dfd], bl */ tick(s,UINT32_C(0x42e00),6); wr(s,(sb(s,3)+(UINT32_C(0x66dfd))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42e06): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42e06),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42e0b): { /* movsx eax, byte ptr [0x6cbef] */ tick(s,UINT32_C(0x42e0b),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbef))),8),8)); }
case UINT32_C(0x42e12): { /* push eax */ tick(s,UINT32_C(0x42e12),1); push(s,s->r[0],32); }
case UINT32_C(0x42e13): { /* call 0x41844 */ tick(s,UINT32_C(0x42e13),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42e18),32);s->ip=target;return; }
case UINT32_C(0x42e18): { /* add esp, 4 */ tick(s,UINT32_C(0x42e18),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42e1b): { /* test al, al */ tick(s,UINT32_C(0x42e1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42e1d): { /* je 0x43034 */ tick(s,UINT32_C(0x42e1d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42e23): { /* mov byte ptr [0x66dfe], bl */ tick(s,UINT32_C(0x42e23),6); wr(s,(sb(s,3)+(UINT32_C(0x66dfe))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42e29): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42e29),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42e2e): { /* mov byte ptr [0x66dff], bl */ tick(s,UINT32_C(0x42e2e),6); wr(s,(sb(s,3)+(UINT32_C(0x66dff))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42e34): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42e34),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42e39): { /* movsx eax, byte ptr [0x6cbf0] */ tick(s,UINT32_C(0x42e39),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf0))),8),8)); }
case UINT32_C(0x42e40): { /* push eax */ tick(s,UINT32_C(0x42e40),1); push(s,s->r[0],32); }
case UINT32_C(0x42e41): { /* call 0x41844 */ tick(s,UINT32_C(0x42e41),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42e46),32);s->ip=target;return; }
case UINT32_C(0x42e46): { /* add esp, 4 */ tick(s,UINT32_C(0x42e46),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42e49): { /* test al, al */ tick(s,UINT32_C(0x42e49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42e4b): { /* je 0x43034 */ tick(s,UINT32_C(0x42e4b),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42e51): { /* mov byte ptr [0x66e00], bl */ tick(s,UINT32_C(0x42e51),6); wr(s,(sb(s,3)+(UINT32_C(0x66e00))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42e57): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42e57),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42e5c): { /* movsx eax, byte ptr [0x6cbf1] */ tick(s,UINT32_C(0x42e5c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf1))),8),8)); }
case UINT32_C(0x42e63): { /* push eax */ tick(s,UINT32_C(0x42e63),1); push(s,s->r[0],32); }
case UINT32_C(0x42e64): { /* call 0x41844 */ tick(s,UINT32_C(0x42e64),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42e69),32);s->ip=target;return; }
case UINT32_C(0x42e69): { /* add esp, 4 */ tick(s,UINT32_C(0x42e69),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42e6c): { /* test al, al */ tick(s,UINT32_C(0x42e6c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42e6e): { /* je 0x43034 */ tick(s,UINT32_C(0x42e6e),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42e74): { /* mov byte ptr [0x66e01], bl */ tick(s,UINT32_C(0x42e74),6); wr(s,(sb(s,3)+(UINT32_C(0x66e01))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42e7a): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42e7a),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42e7f): { /* movsx eax, byte ptr [0x6cbf2] */ tick(s,UINT32_C(0x42e7f),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf2))),8),8)); }
case UINT32_C(0x42e86): { /* push eax */ tick(s,UINT32_C(0x42e86),1); push(s,s->r[0],32); }
case UINT32_C(0x42e87): { /* call 0x41844 */ tick(s,UINT32_C(0x42e87),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42e8c),32);s->ip=target;return; }
case UINT32_C(0x42e8c): { /* add esp, 4 */ tick(s,UINT32_C(0x42e8c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42e8f): { /* test al, al */ tick(s,UINT32_C(0x42e8f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42e91): { /* je 0x43034 */ tick(s,UINT32_C(0x42e91),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42e97): { /* mov byte ptr [0x66e02], bl */ tick(s,UINT32_C(0x42e97),6); wr(s,(sb(s,3)+(UINT32_C(0x66e02))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42e9d): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42e9d),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42ea2): { /* mov byte ptr [0x66e03], bl */ tick(s,UINT32_C(0x42ea2),6); wr(s,(sb(s,3)+(UINT32_C(0x66e03))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42ea8): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42ea8),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42ead): { /* mov byte ptr [0x66e04], bl */ tick(s,UINT32_C(0x42ead),6); wr(s,(sb(s,3)+(UINT32_C(0x66e04))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42eb3): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42eb3),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42eb8): { /* movsx eax, byte ptr [0x6cbf3] */ tick(s,UINT32_C(0x42eb8),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf3))),8),8)); }
case UINT32_C(0x42ebf): { /* push eax */ tick(s,UINT32_C(0x42ebf),1); push(s,s->r[0],32); }
case UINT32_C(0x42ec0): { /* call 0x41844 */ tick(s,UINT32_C(0x42ec0),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42ec5),32);s->ip=target;return; }
case UINT32_C(0x42ec5): { /* add esp, 4 */ tick(s,UINT32_C(0x42ec5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42ec8): { /* test al, al */ tick(s,UINT32_C(0x42ec8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42eca): { /* je 0x43034 */ tick(s,UINT32_C(0x42eca),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42ed0): { /* mov byte ptr [0x66e05], bl */ tick(s,UINT32_C(0x42ed0),6); wr(s,(sb(s,3)+(UINT32_C(0x66e05))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42ed6): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42ed6),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42edb): { /* movsx eax, byte ptr [0x6cbf4] */ tick(s,UINT32_C(0x42edb),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf4))),8),8)); }
case UINT32_C(0x42ee2): { /* push eax */ tick(s,UINT32_C(0x42ee2),1); push(s,s->r[0],32); }
case UINT32_C(0x42ee3): { /* call 0x41844 */ tick(s,UINT32_C(0x42ee3),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42ee8),32);s->ip=target;return; }
case UINT32_C(0x42ee8): { /* add esp, 4 */ tick(s,UINT32_C(0x42ee8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42eeb): { /* test al, al */ tick(s,UINT32_C(0x42eeb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42eed): { /* je 0x43034 */ tick(s,UINT32_C(0x42eed),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42ef3): { /* mov byte ptr [0x66e06], bl */ tick(s,UINT32_C(0x42ef3),6); wr(s,(sb(s,3)+(UINT32_C(0x66e06))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42ef9): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42ef9),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42efe): { /* movsx eax, byte ptr [0x6cbf5] */ tick(s,UINT32_C(0x42efe),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf5))),8),8)); }
case UINT32_C(0x42f05): { /* push eax */ tick(s,UINT32_C(0x42f05),1); push(s,s->r[0],32); }
case UINT32_C(0x42f06): { /* call 0x41844 */ tick(s,UINT32_C(0x42f06),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42f0b),32);s->ip=target;return; }
case UINT32_C(0x42f0b): { /* add esp, 4 */ tick(s,UINT32_C(0x42f0b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42f0e): { /* test al, al */ tick(s,UINT32_C(0x42f0e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42f10): { /* je 0x43034 */ tick(s,UINT32_C(0x42f10),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42f16): { /* mov byte ptr [0x66e07], bl */ tick(s,UINT32_C(0x42f16),6); wr(s,(sb(s,3)+(UINT32_C(0x66e07))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42f1c): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42f1c),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42f21): { /* movsx eax, byte ptr [0x6cbf6] */ tick(s,UINT32_C(0x42f21),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf6))),8),8)); }
case UINT32_C(0x42f28): { /* push eax */ tick(s,UINT32_C(0x42f28),1); push(s,s->r[0],32); }
case UINT32_C(0x42f29): { /* call 0x41844 */ tick(s,UINT32_C(0x42f29),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42f2e),32);s->ip=target;return; }
case UINT32_C(0x42f2e): { /* add esp, 4 */ tick(s,UINT32_C(0x42f2e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42f31): { /* test al, al */ tick(s,UINT32_C(0x42f31),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42f33): { /* je 0x43034 */ tick(s,UINT32_C(0x42f33),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42f39): { /* mov byte ptr [0x66e08], bl */ tick(s,UINT32_C(0x42f39),6); wr(s,(sb(s,3)+(UINT32_C(0x66e08))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42f3f): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42f3f),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42f44): { /* movsx eax, byte ptr [0x6cbf7] */ tick(s,UINT32_C(0x42f44),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf7))),8),8)); }
case UINT32_C(0x42f4b): { /* push eax */ tick(s,UINT32_C(0x42f4b),1); push(s,s->r[0],32); }
case UINT32_C(0x42f4c): { /* call 0x41844 */ tick(s,UINT32_C(0x42f4c),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42f51),32);s->ip=target;return; }
case UINT32_C(0x42f51): { /* add esp, 4 */ tick(s,UINT32_C(0x42f51),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42f54): { /* test al, al */ tick(s,UINT32_C(0x42f54),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42f56): { /* je 0x43034 */ tick(s,UINT32_C(0x42f56),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42f5c): { /* mov byte ptr [0x66e09], bl */ tick(s,UINT32_C(0x42f5c),6); wr(s,(sb(s,3)+(UINT32_C(0x66e09))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42f62): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42f62),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42f67): { /* movsx eax, byte ptr [0x6cbf8] */ tick(s,UINT32_C(0x42f67),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf8))),8),8)); }
case UINT32_C(0x42f6e): { /* push eax */ tick(s,UINT32_C(0x42f6e),1); push(s,s->r[0],32); }
case UINT32_C(0x42f6f): { /* call 0x41844 */ tick(s,UINT32_C(0x42f6f),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42f74),32);s->ip=target;return; }
case UINT32_C(0x42f74): { /* add esp, 4 */ tick(s,UINT32_C(0x42f74),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42f77): { /* test al, al */ tick(s,UINT32_C(0x42f77),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42f79): { /* je 0x43034 */ tick(s,UINT32_C(0x42f79),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42f7f): { /* mov byte ptr [0x66e0a], bl */ tick(s,UINT32_C(0x42f7f),6); wr(s,(sb(s,3)+(UINT32_C(0x66e0a))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42f85): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42f85),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42f8a): { /* movsx eax, byte ptr [0x6cbf9] */ tick(s,UINT32_C(0x42f8a),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbf9))),8),8)); }
case UINT32_C(0x42f91): { /* push eax */ tick(s,UINT32_C(0x42f91),1); push(s,s->r[0],32); }
case UINT32_C(0x42f92): { /* call 0x41844 */ tick(s,UINT32_C(0x42f92),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42f97),32);s->ip=target;return; }
case UINT32_C(0x42f97): { /* add esp, 4 */ tick(s,UINT32_C(0x42f97),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42f9a): { /* test al, al */ tick(s,UINT32_C(0x42f9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42f9c): { /* je 0x43034 */ tick(s,UINT32_C(0x42f9c),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42fa2): { /* mov byte ptr [0x66e0b], bl */ tick(s,UINT32_C(0x42fa2),6); wr(s,(sb(s,3)+(UINT32_C(0x66e0b))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42fa8): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42fa8),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42fad): { /* movsx eax, byte ptr [0x6cbfa] */ tick(s,UINT32_C(0x42fad),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbfa))),8),8)); }
case UINT32_C(0x42fb4): { /* push eax */ tick(s,UINT32_C(0x42fb4),1); push(s,s->r[0],32); }
case UINT32_C(0x42fb5): { /* call 0x41844 */ tick(s,UINT32_C(0x42fb5),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42fba),32);s->ip=target;return; }
case UINT32_C(0x42fba): { /* add esp, 4 */ tick(s,UINT32_C(0x42fba),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42fbd): { /* test al, al */ tick(s,UINT32_C(0x42fbd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42fbf): { /* je 0x43034 */ tick(s,UINT32_C(0x42fbf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42fc5): { /* mov byte ptr [0x66e0c], bl */ tick(s,UINT32_C(0x42fc5),6); wr(s,(sb(s,3)+(UINT32_C(0x66e0c))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42fcb): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42fcb),5); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42fd0): { /* movsx eax, byte ptr [0x6cbfb] */ tick(s,UINT32_C(0x42fd0),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cbfb))),8),8)); }
case UINT32_C(0x42fd7): { /* push eax */ tick(s,UINT32_C(0x42fd7),1); push(s,s->r[0],32); }
case UINT32_C(0x42fd8): { /* call 0x41844 */ tick(s,UINT32_C(0x42fd8),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42fdd),32);s->ip=target;return; }
case UINT32_C(0x42fdd): { /* add esp, 4 */ tick(s,UINT32_C(0x42fdd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42fe0): { /* test al, al */ tick(s,UINT32_C(0x42fe0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42fe2): { /* je 0x43034 */ tick(s,UINT32_C(0x42fe2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
case UINT32_C(0x42fe4): { /* mov byte ptr [0x66e0d], bl */ tick(s,UINT32_C(0x42fe4),6); wr(s,(sb(s,3)+(UINT32_C(0x66e0d))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x42fea): { /* jmp 0x43034 */ tick(s,UINT32_C(0x42fea),2); s->ip=UINT32_C(0x43034);return; }
case UINT32_C(0x42fec): { /* movsx eax, byte ptr [0x6cc1e] */ tick(s,UINT32_C(0x42fec),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x6cc1e))),8),8)); }
case UINT32_C(0x42ff3): { /* push eax */ tick(s,UINT32_C(0x42ff3),1); push(s,s->r[0],32); }
case UINT32_C(0x42ff4): { /* call 0x41844 */ tick(s,UINT32_C(0x42ff4),5); uint32_t target=UINT32_C(0x41844);push(s,UINT32_C(0x42ff9),32);s->ip=target;return; }
case UINT32_C(0x42ff9): { /* add esp, 4 */ tick(s,UINT32_C(0x42ff9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x42ffc): { /* test al, al */ tick(s,UINT32_C(0x42ffc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x42ffe): { /* je 0x43034 */ tick(s,UINT32_C(0x42ffe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x43034);return;} }
s->ip=UINT32_C(0x43000);return;
default: fail(s,"untranslated instruction address"); }}
