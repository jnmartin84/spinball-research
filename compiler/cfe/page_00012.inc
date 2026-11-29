static void page_12(CPU *s) { switch(s->ip) {
case UINT32_C(0x12002): { /* mov eax, dword ptr [0x6cc55] */ tick(s,UINT32_C(0x12002),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc55))),32)); }
case UINT32_C(0x12007): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x12007),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x12009): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x12009),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x1200c): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x1200c),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x1200e): { /* movzx eax, byte ptr [edx] */ tick(s,UINT32_C(0x1200e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)); }
case UINT32_C(0x12011): { /* mov dword ptr [0x6cc44], eax */ tick(s,UINT32_C(0x12011),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),s->r[0],32); }
case UINT32_C(0x12016): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x12016),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1201d): { /* jne 0x1203b */ tick(s,UINT32_C(0x1201d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1203b);return;} }
case UINT32_C(0x1201f): { /* call 0x246c0 */ tick(s,UINT32_C(0x1201f),5); uint32_t target=UINT32_C(0x246c0);push(s,UINT32_C(0x12024),32);s->ip=target;return; }
case UINT32_C(0x12024): { /* test al, al */ tick(s,UINT32_C(0x12024),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x12026): { /* je 0x1203b */ tick(s,UINT32_C(0x12026),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1203b);return;} }
case UINT32_C(0x12028): { /* cmp byte ptr [0x6cc61], 0 */ tick(s,UINT32_C(0x12028),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc61))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1202f): { /* jne 0x1203b */ tick(s,UINT32_C(0x1202f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1203b);return;} }
case UINT32_C(0x12031): { /* mov dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x12031),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0xa),32); }
case UINT32_C(0x1203b): { /* inc byte ptr [0x6cc49] */ tick(s,UINT32_C(0x1203b),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),v,8); }
case UINT32_C(0x12041): { /* jne 0x12049 */ tick(s,UINT32_C(0x12041),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12049);return;} }
case UINT32_C(0x12043): { /* dec byte ptr [0x6cc49] */ tick(s,UINT32_C(0x12043),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),v,8); }
case UINT32_C(0x12049): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x12049),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x1204e): { /* mov al, byte ptr [eax + 0x669c9] */ tick(s,UINT32_C(0x1204e),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x669c9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12054): { /* cmp al, 5 */ tick(s,UINT32_C(0x12054),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x12056): { /* ja 0x120b8 */ tick(s,UINT32_C(0x12056),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x120b8);return;} }
case UINT32_C(0x12058): { /* movzx eax, al */ tick(s,UINT32_C(0x12058),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x1205b): { /* jmp dword ptr cs:[eax*4 + 0x11e18] */ tick(s,UINT32_C(0x1205b),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x11e18) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x12063): { /* call 0x11dfc */ tick(s,UINT32_C(0x12063),5); uint32_t target=UINT32_C(0x11dfc);push(s,UINT32_C(0x12068),32);s->ip=target;return; }
case UINT32_C(0x12068): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x12068),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x1206d): { /* cmp byte ptr [eax + 0x669c9], 1 */ tick(s,UINT32_C(0x1206d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669c9) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x12074): { /* je 0x120b8 */ tick(s,UINT32_C(0x12074),2); if((s->flags&ZF)){s->ip=UINT32_C(0x120b8);return;} }
case UINT32_C(0x12076): { /* jmp 0x12049 */ tick(s,UINT32_C(0x12076),2); s->ip=UINT32_C(0x12049);return; }
case UINT32_C(0x12078): { /* cmp byte ptr [0x6ff51], 0 */ tick(s,UINT32_C(0x12078),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff51))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1207f): { /* je 0x120b8 */ tick(s,UINT32_C(0x1207f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x120b8);return;} }
case UINT32_C(0x12081): { /* call 0x12448 */ tick(s,UINT32_C(0x12081),5); uint32_t target=UINT32_C(0x12448);push(s,UINT32_C(0x12086),32);s->ip=target;return; }
case UINT32_C(0x12086): { /* cmp dword ptr [0x6cc44], 0x3f */ tick(s,UINT32_C(0x12086),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x1208d): { /* je 0x120b8 */ tick(s,UINT32_C(0x1208d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x120b8);return;} }
case UINT32_C(0x1208f): { /* jmp 0x12049 */ tick(s,UINT32_C(0x1208f),2); s->ip=UINT32_C(0x12049);return; }
case UINT32_C(0x12091): { /* call 0x12570 */ tick(s,UINT32_C(0x12091),5); uint32_t target=UINT32_C(0x12570);push(s,UINT32_C(0x12096),32);s->ip=target;return; }
case UINT32_C(0x12096): { /* cmp dword ptr [0x6cc44], 0x5c */ tick(s,UINT32_C(0x12096),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x5c),v=alu(s,2,a,b,32); }
case UINT32_C(0x1209d): { /* je 0x120b8 */ tick(s,UINT32_C(0x1209d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x120b8);return;} }
case UINT32_C(0x1209f): { /* jmp 0x12049 */ tick(s,UINT32_C(0x1209f),2); s->ip=UINT32_C(0x12049);return; }
case UINT32_C(0x120a1): { /* test byte ptr [0x6cc49], 7 */ tick(s,UINT32_C(0x120a1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x120a8): { /* je 0x120b8 */ tick(s,UINT32_C(0x120a8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x120b8);return;} }
case UINT32_C(0x120aa): { /* mov al, byte ptr [0x6cc49] */ tick(s,UINT32_C(0x120aa),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x120af): { /* add al, 8 */ tick(s,UINT32_C(0x120af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x120b1): { /* and al, 0xf8 */ tick(s,UINT32_C(0x120b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x120b3): { /* mov byte ptr [0x6cc49], al */ tick(s,UINT32_C(0x120b3),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x120b8): { /* pop ebx */ tick(s,UINT32_C(0x120b8),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x120b9): { /* ret  */ tick(s,UINT32_C(0x120b9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x120bc): { /* into  */ tick(s,UINT32_C(0x120bc),1); fail(s,"unsupported into"); }
case UINT32_C(0x120bd): { /* and eax, dword ptr [ecx] */ tick(s,UINT32_C(0x120bd),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x120bf): { /* add byte ptr [ecx + 0x23], bh */ tick(s,UINT32_C(0x120bf),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x23) + s->r[1])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x23) + s->r[1])),v,8); }
case UINT32_C(0x120c2): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x120c2),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x120c4): { /* into  */ tick(s,UINT32_C(0x120c4),1); fail(s,"unsupported into"); }
case UINT32_C(0x120c5): { /* and eax, dword ptr [ecx] */ tick(s,UINT32_C(0x120c5),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x120c7): { /* add byte ptr [esi - 0x58fffedd], cl */ tick(s,UINT32_C(0x120c7),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa7000123) + s->r[6])),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xa7000123) + s->r[6])),v,8); }
case UINT32_C(0x120cd): { /* and eax, dword ptr [ecx] */ tick(s,UINT32_C(0x120cd),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x120cf): { /* add byte ptr [edi + 0x53000123], dh */ tick(s,UINT32_C(0x120cf),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x53000123) + s->r[7])),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x53000123) + s->r[7])),v,8); }
s->ip=UINT32_C(0x120d5);return;
case UINT32_C(0x120d4): { /* push ebx */ tick(s,UINT32_C(0x120d4),1); push(s,s->r[3],32); }
case UINT32_C(0x120d5): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x120d5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x120dc): { /* jne 0x12259 */ tick(s,UINT32_C(0x120dc),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12259);return;} }
case UINT32_C(0x120e2): { /* mov byte ptr [0x6cc49], 0 */ tick(s,UINT32_C(0x120e2),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),UINT32_C(0x0),8); }
case UINT32_C(0x120e9): { /* cmp byte ptr [0x669c0], 0 */ tick(s,UINT32_C(0x120e9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669c0))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x120f0): { /* je 0x12183 */ tick(s,UINT32_C(0x120f0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12183);return;} }
case UINT32_C(0x120f6): { /* cmp byte ptr [0x6cc38], 0 */ tick(s,UINT32_C(0x120f6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc38))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x120fd): { /* je 0x12183 */ tick(s,UINT32_C(0x120fd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12183);return;} }
case UINT32_C(0x12103): { /* inc word ptr [0x6cc4a] */ tick(s,UINT32_C(0x12103),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc4a))),v,16); }
case UINT32_C(0x1210a): { /* cmp byte ptr [0x6cc39], 0 */ tick(s,UINT32_C(0x1210a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc39))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12111): { /* je 0x12170 */ tick(s,UINT32_C(0x12111),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12170);return;} }
case UINT32_C(0x12113): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12113),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12118): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x12118),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1211c): { /* jne 0x12129 */ tick(s,UINT32_C(0x1211c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12129);return;} }
case UINT32_C(0x1211e): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x1211e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x12121): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x12121),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12124): { /* cmp edx, 1 */ tick(s,UINT32_C(0x12124),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12127): { /* ja 0x1213b */ tick(s,UINT32_C(0x12127),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1213b);return;} }
case UINT32_C(0x12129): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12129),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x1212f): { /* push 0xa */ tick(s,UINT32_C(0x1212f),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x12131): { /* call 0x49e28 */ tick(s,UINT32_C(0x12131),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x12136),32);s->ip=target;return; }
case UINT32_C(0x12136): { /* add esp, 8 */ tick(s,UINT32_C(0x12136),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12139): { /* jmp 0x12170 */ tick(s,UINT32_C(0x12139),2); s->ip=UINT32_C(0x12170);return; }
case UINT32_C(0x1213b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1213b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1213d): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x1213d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x12140): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x12140),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12142): { /* cmp al, 0xa */ tick(s,UINT32_C(0x12142),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x12144): { /* jne 0x12158 */ tick(s,UINT32_C(0x12144),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12158);return;} }
case UINT32_C(0x12146): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12146),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x1214c): { /* push 0xa */ tick(s,UINT32_C(0x1214c),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1214e): { /* call 0x49e28 */ tick(s,UINT32_C(0x1214e),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x12153),32);s->ip=target;return; }
case UINT32_C(0x12153): { /* add esp, 8 */ tick(s,UINT32_C(0x12153),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12156): { /* jmp 0x12170 */ tick(s,UINT32_C(0x12156),2); s->ip=UINT32_C(0x12170);return; }
case UINT32_C(0x12158): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12158),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x1215d): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x1215d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x12161): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12161),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12166): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x12166),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x12169): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12169),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x1216e): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x1216e),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12170): { /* movzx eax, word ptr [0x6cc4a] */ tick(s,UINT32_C(0x12170),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16)); }
case UINT32_C(0x12177): { /* mov dword ptr [0x669c4], eax */ tick(s,UINT32_C(0x12177),5); wr(s,(sb(s,3)+(UINT32_C(0x669c4))),s->r[0],32); }
case UINT32_C(0x1217c): { /* mov byte ptr [0x669c0], 0 */ tick(s,UINT32_C(0x1217c),7); wr(s,(sb(s,3)+(UINT32_C(0x669c0))),UINT32_C(0x0),8); }
case UINT32_C(0x12183): { /* cmp dword ptr [0x669c4], -1 */ tick(s,UINT32_C(0x12183),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669c4))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x1218a): { /* je 0x121ec */ tick(s,UINT32_C(0x1218a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x121ec);return;} }
case UINT32_C(0x1218c): { /* mov ax, word ptr [0x669c4] */ tick(s,UINT32_C(0x1218c),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x669c4))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12192): { /* mov word ptr [0x6cc4a], ax */ tick(s,UINT32_C(0x12192),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc4a))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x12198): { /* cmp byte ptr [0x6cc38], 0 */ tick(s,UINT32_C(0x12198),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc38))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1219f): { /* je 0x121ba */ tick(s,UINT32_C(0x1219f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x121ba);return;} }
case UINT32_C(0x121a1): { /* push dword ptr [0x6cc3c] */ tick(s,UINT32_C(0x121a1),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc3c))),32),32); }
case UINT32_C(0x121a7): { /* push dword ptr [0x669c4] */ tick(s,UINT32_C(0x121a7),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669c4))),32),32); }
case UINT32_C(0x121ad): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x121ad),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x121b3): { /* call 0x1dc70 */ tick(s,UINT32_C(0x121b3),5); uint32_t target=UINT32_C(0x1dc70);push(s,UINT32_C(0x121b8),32);s->ip=target;return; }
case UINT32_C(0x121b8): { /* jmp 0x121da */ tick(s,UINT32_C(0x121b8),2); s->ip=UINT32_C(0x121da);return; }
case UINT32_C(0x121ba): { /* cmp byte ptr [0x6cc3a], 0 */ tick(s,UINT32_C(0x121ba),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc3a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x121c1): { /* je 0x121dd */ tick(s,UINT32_C(0x121c1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x121dd);return;} }
case UINT32_C(0x121c3): { /* push dword ptr [0x6cc3c] */ tick(s,UINT32_C(0x121c3),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc3c))),32),32); }
case UINT32_C(0x121c9): { /* push dword ptr [0x669c4] */ tick(s,UINT32_C(0x121c9),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x669c4))),32),32); }
case UINT32_C(0x121cf): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x121cf),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x121d5): { /* call 0x1dbf8 */ tick(s,UINT32_C(0x121d5),5); uint32_t target=UINT32_C(0x1dbf8);push(s,UINT32_C(0x121da),32);s->ip=target;return; }
case UINT32_C(0x121da): { /* add esp, 0xc */ tick(s,UINT32_C(0x121da),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x121dd): { /* mov dword ptr [0x669c4], 0xffffffff */ tick(s,UINT32_C(0x121dd),10); wr(s,(sb(s,3)+(UINT32_C(0x669c4))),UINT32_C(0xffffffff),32); }
case UINT32_C(0x121e7): { /* jmp 0x12259 */ tick(s,UINT32_C(0x121e7),5); s->ip=UINT32_C(0x12259);return; }
case UINT32_C(0x121ec): { /* inc word ptr [0x6cc4a] */ tick(s,UINT32_C(0x121ec),7); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6cc4a))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc4a))),v,16); }
case UINT32_C(0x121f3): { /* cmp byte ptr [0x6cc39], 0 */ tick(s,UINT32_C(0x121f3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc39))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x121fa): { /* je 0x12259 */ tick(s,UINT32_C(0x121fa),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12259);return;} }
case UINT32_C(0x121fc): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x121fc),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12201): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x12201),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x12205): { /* jne 0x12212 */ tick(s,UINT32_C(0x12205),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12212);return;} }
case UINT32_C(0x12207): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x12207),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x1220a): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x1220a),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x1220d): { /* cmp edx, 1 */ tick(s,UINT32_C(0x1220d),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12210): { /* ja 0x12224 */ tick(s,UINT32_C(0x12210),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x12224);return;} }
case UINT32_C(0x12212): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12212),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x12218): { /* push 0xa */ tick(s,UINT32_C(0x12218),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1221a): { /* call 0x49e28 */ tick(s,UINT32_C(0x1221a),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1221f),32);s->ip=target;return; }
case UINT32_C(0x1221f): { /* add esp, 8 */ tick(s,UINT32_C(0x1221f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12222): { /* jmp 0x12259 */ tick(s,UINT32_C(0x12222),2); s->ip=UINT32_C(0x12259);return; }
case UINT32_C(0x12224): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x12224),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x12226): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x12226),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x12229): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x12229),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1222b): { /* cmp al, 0xa */ tick(s,UINT32_C(0x1222b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x1222d): { /* jne 0x12241 */ tick(s,UINT32_C(0x1222d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12241);return;} }
case UINT32_C(0x1222f): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x1222f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x12235): { /* push 0xa */ tick(s,UINT32_C(0x12235),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x12237): { /* call 0x49e28 */ tick(s,UINT32_C(0x12237),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x1223c),32);s->ip=target;return; }
case UINT32_C(0x1223c): { /* add esp, 8 */ tick(s,UINT32_C(0x1223c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1223f): { /* jmp 0x12259 */ tick(s,UINT32_C(0x1223f),2); s->ip=UINT32_C(0x12259);return; }
case UINT32_C(0x12241): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12241),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12246): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x12246),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x1224a): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x1224a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x1224f): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x1224f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x12252): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12252),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12257): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x12257),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12259): { /* cmp dword ptr [0x6cc5a], 0 */ tick(s,UINT32_C(0x12259),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x12260): { /* je 0x1227e */ tick(s,UINT32_C(0x12260),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1227e);return;} }
case UINT32_C(0x12262): { /* dec dword ptr [0x6cc5a] */ tick(s,UINT32_C(0x12262),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc5a))),v,32); }
case UINT32_C(0x12268): { /* mov eax, dword ptr [0x6cc5a] */ tick(s,UINT32_C(0x12268),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32)); }
case UINT32_C(0x1226d): { /* movzx eax, byte ptr [eax + 0x6cc5e] */ tick(s,UINT32_C(0x1226d),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc5e) + s->r[0])),8)); }
case UINT32_C(0x12274): { /* mov dword ptr [0x6cc44], eax */ tick(s,UINT32_C(0x12274),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),s->r[0],32); }
case UINT32_C(0x12279): { /* jmp 0x12351 */ tick(s,UINT32_C(0x12279),5); s->ip=UINT32_C(0x12351);return; }
case UINT32_C(0x1227e): { /* mov eax, dword ptr [0x6cc55] */ tick(s,UINT32_C(0x1227e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc55))),32)); }
case UINT32_C(0x12283): { /* cmp dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x12283),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x12287): { /* jle 0x1229b */ tick(s,UINT32_C(0x12287),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x1229b);return;} }
case UINT32_C(0x12289): { /* test byte ptr [eax + 0xc], 4 */ tick(s,UINT32_C(0x12289),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1228d): { /* jne 0x1229b */ tick(s,UINT32_C(0x1228d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1229b);return;} }
case UINT32_C(0x1228f): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x1228f),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x12291): { /* cmp byte ptr [edx], 0xd */ tick(s,UINT32_C(0x12291),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0xd),v=alu(s,2,a,b,8); }
case UINT32_C(0x12294): { /* je 0x1229b */ tick(s,UINT32_C(0x12294),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1229b);return;} }
case UINT32_C(0x12296): { /* cmp byte ptr [edx], 0x1a */ tick(s,UINT32_C(0x12296),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x12299): { /* jne 0x122ab */ tick(s,UINT32_C(0x12299),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x122ab);return;} }
case UINT32_C(0x1229b): { /* push dword ptr [0x6cc55] */ tick(s,UINT32_C(0x1229b),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc55))),32),32); }
case UINT32_C(0x122a1): { /* call 0x49ed0 */ tick(s,UINT32_C(0x122a1),5); uint32_t target=UINT32_C(0x49ed0);push(s,UINT32_C(0x122a6),32);s->ip=target;return; }
case UINT32_C(0x122a6): { /* add esp, 4 */ tick(s,UINT32_C(0x122a6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x122a9): { /* jmp 0x122bd */ tick(s,UINT32_C(0x122a9),2); s->ip=UINT32_C(0x122bd);return; }
case UINT32_C(0x122ab): { /* dec dword ptr [eax + 4] */ tick(s,UINT32_C(0x122ab),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x122ae): { /* mov eax, dword ptr [0x6cc55] */ tick(s,UINT32_C(0x122ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc55))),32)); }
case UINT32_C(0x122b3): { /* mov edx, dword ptr [eax] */ tick(s,UINT32_C(0x122b3),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x122b5): { /* lea ebx, [edx + 1] */ tick(s,UINT32_C(0x122b5),3); s->r[3]=((UINT32_C(0x1) + s->r[2])); }
case UINT32_C(0x122b8): { /* mov dword ptr [eax], ebx */ tick(s,UINT32_C(0x122b8),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[3],32); }
case UINT32_C(0x122ba): { /* movzx eax, byte ptr [edx] */ tick(s,UINT32_C(0x122ba),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)); }
case UINT32_C(0x122bd): { /* mov dword ptr [0x6cc44], eax */ tick(s,UINT32_C(0x122bd),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),s->r[0],32); }
case UINT32_C(0x122c2): { /* cmp eax, -1 */ tick(s,UINT32_C(0x122c2),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x122c5): { /* jne 0x122e3 */ tick(s,UINT32_C(0x122c5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x122e3);return;} }
case UINT32_C(0x122c7): { /* call 0x246c0 */ tick(s,UINT32_C(0x122c7),5); uint32_t target=UINT32_C(0x246c0);push(s,UINT32_C(0x122cc),32);s->ip=target;return; }
case UINT32_C(0x122cc): { /* test al, al */ tick(s,UINT32_C(0x122cc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x122ce): { /* je 0x122e3 */ tick(s,UINT32_C(0x122ce),2); if((s->flags&ZF)){s->ip=UINT32_C(0x122e3);return;} }
case UINT32_C(0x122d0): { /* cmp byte ptr [0x6cc61], 0 */ tick(s,UINT32_C(0x122d0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc61))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x122d7): { /* jne 0x122e3 */ tick(s,UINT32_C(0x122d7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x122e3);return;} }
case UINT32_C(0x122d9): { /* mov dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x122d9),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0xa),32); }
case UINT32_C(0x122e3): { /* cmp dword ptr [0x6cc44], -1 */ tick(s,UINT32_C(0x122e3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x122ea): { /* je 0x12351 */ tick(s,UINT32_C(0x122ea),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12351);return;} }
case UINT32_C(0x122ec): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x122ec),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x122f1): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x122f1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x122f5): { /* jne 0x12302 */ tick(s,UINT32_C(0x122f5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12302);return;} }
case UINT32_C(0x122f7): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x122f7),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x122fa): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x122fa),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x122fd): { /* cmp edx, 1 */ tick(s,UINT32_C(0x122fd),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12300): { /* ja 0x12318 */ tick(s,UINT32_C(0x12300),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x12318);return;} }
case UINT32_C(0x12302): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12302),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x12308): { /* push dword ptr [0x6cc44] */ tick(s,UINT32_C(0x12308),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),32); }
case UINT32_C(0x1230e): { /* call 0x49e28 */ tick(s,UINT32_C(0x1230e),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x12313),32);s->ip=target;return; }
case UINT32_C(0x12313): { /* add esp, 8 */ tick(s,UINT32_C(0x12313),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12316): { /* jmp 0x12351 */ tick(s,UINT32_C(0x12316),2); s->ip=UINT32_C(0x12351);return; }
case UINT32_C(0x12318): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x12318),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1231a): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x1231a),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12320): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x12320),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x12322): { /* cmp dl, 0xa */ tick(s,UINT32_C(0x12322),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x12325): { /* jne 0x12339 */ tick(s,UINT32_C(0x12325),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12339);return;} }
case UINT32_C(0x12327): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12327),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x1232d): { /* push 0xa */ tick(s,UINT32_C(0x1232d),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1232f): { /* call 0x49e28 */ tick(s,UINT32_C(0x1232f),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x12334),32);s->ip=target;return; }
case UINT32_C(0x12334): { /* add esp, 8 */ tick(s,UINT32_C(0x12334),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12337): { /* jmp 0x12351 */ tick(s,UINT32_C(0x12337),2); s->ip=UINT32_C(0x12351);return; }
case UINT32_C(0x12339): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12339),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x1233e): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x1233e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x12342): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12342),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12347): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x12347),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x1234a): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x1234a),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x1234f): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x1234f),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12351): { /* inc byte ptr [0x6cc49] */ tick(s,UINT32_C(0x12351),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),v,8); }
case UINT32_C(0x12357): { /* jne 0x1235f */ tick(s,UINT32_C(0x12357),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1235f);return;} }
case UINT32_C(0x12359): { /* dec byte ptr [0x6cc49] */ tick(s,UINT32_C(0x12359),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),v,8); }
case UINT32_C(0x1235f): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x1235f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x12364): { /* mov al, byte ptr [eax + 0x669c9] */ tick(s,UINT32_C(0x12364),6); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x669c9) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x1236a): { /* cmp al, 5 */ tick(s,UINT32_C(0x1236a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x1236c): { /* ja 0x123ce */ tick(s,UINT32_C(0x1236c),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x123ce);return;} }
case UINT32_C(0x1236e): { /* movzx eax, al */ tick(s,UINT32_C(0x1236e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x12371): { /* jmp dword ptr cs:[eax*4 + 0x120bc] */ tick(s,UINT32_C(0x12371),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x120bc) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x12379): { /* call 0x11dfc */ tick(s,UINT32_C(0x12379),5); uint32_t target=UINT32_C(0x11dfc);push(s,UINT32_C(0x1237e),32);s->ip=target;return; }
case UINT32_C(0x1237e): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x1237e),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x12383): { /* cmp byte ptr [eax + 0x669c9], 1 */ tick(s,UINT32_C(0x12383),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x669c9) + s->r[0])),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1238a): { /* je 0x123ce */ tick(s,UINT32_C(0x1238a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x123ce);return;} }
case UINT32_C(0x1238c): { /* jmp 0x1235f */ tick(s,UINT32_C(0x1238c),2); s->ip=UINT32_C(0x1235f);return; }
case UINT32_C(0x1238e): { /* cmp byte ptr [0x6ff51], 0 */ tick(s,UINT32_C(0x1238e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ff51))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12395): { /* je 0x123ce */ tick(s,UINT32_C(0x12395),2); if((s->flags&ZF)){s->ip=UINT32_C(0x123ce);return;} }
case UINT32_C(0x12397): { /* call 0x12448 */ tick(s,UINT32_C(0x12397),5); uint32_t target=UINT32_C(0x12448);push(s,UINT32_C(0x1239c),32);s->ip=target;return; }
case UINT32_C(0x1239c): { /* cmp dword ptr [0x6cc44], 0x3f */ tick(s,UINT32_C(0x1239c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x123a3): { /* je 0x123ce */ tick(s,UINT32_C(0x123a3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x123ce);return;} }
case UINT32_C(0x123a5): { /* jmp 0x1235f */ tick(s,UINT32_C(0x123a5),2); s->ip=UINT32_C(0x1235f);return; }
case UINT32_C(0x123a7): { /* call 0x12570 */ tick(s,UINT32_C(0x123a7),5); uint32_t target=UINT32_C(0x12570);push(s,UINT32_C(0x123ac),32);s->ip=target;return; }
case UINT32_C(0x123ac): { /* cmp dword ptr [0x6cc44], 0x5c */ tick(s,UINT32_C(0x123ac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x5c),v=alu(s,2,a,b,32); }
case UINT32_C(0x123b3): { /* je 0x123ce */ tick(s,UINT32_C(0x123b3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x123ce);return;} }
case UINT32_C(0x123b5): { /* jmp 0x1235f */ tick(s,UINT32_C(0x123b5),2); s->ip=UINT32_C(0x1235f);return; }
case UINT32_C(0x123b7): { /* test byte ptr [0x6cc49], 7 */ tick(s,UINT32_C(0x123b7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8),b=UINT32_C(0x7),v=alu(s,4,a,b,8); }
case UINT32_C(0x123be): { /* je 0x123ce */ tick(s,UINT32_C(0x123be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x123ce);return;} }
case UINT32_C(0x123c0): { /* mov al, byte ptr [0x6cc49] */ tick(s,UINT32_C(0x123c0),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x123c5): { /* add al, 8 */ tick(s,UINT32_C(0x123c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x123c7): { /* and al, 0xf8 */ tick(s,UINT32_C(0x123c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x123c9): { /* mov byte ptr [0x6cc49], al */ tick(s,UINT32_C(0x123c9),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x123ce): { /* pop ebx */ tick(s,UINT32_C(0x123ce),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x123cf): { /* ret  */ tick(s,UINT32_C(0x123cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x123d0): { /* cmp dword ptr [0x6cc5a], 0 */ tick(s,UINT32_C(0x123d0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x123d7): { /* je 0x123ed */ tick(s,UINT32_C(0x123d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x123ed);return;} }
case UINT32_C(0x123d9): { /* dec dword ptr [0x6cc5a] */ tick(s,UINT32_C(0x123d9),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc5a))),v,32); }
case UINT32_C(0x123df): { /* mov eax, dword ptr [0x6cc5a] */ tick(s,UINT32_C(0x123df),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32)); }
case UINT32_C(0x123e4): { /* movzx eax, byte ptr [eax + 0x6cc5e] */ tick(s,UINT32_C(0x123e4),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc5e) + s->r[0])),8)); }
case UINT32_C(0x123eb): { /* jmp 0x123fe */ tick(s,UINT32_C(0x123eb),2); s->ip=UINT32_C(0x123fe);return; }
case UINT32_C(0x123ed): { /* mov eax, dword ptr [0x6cc51] */ tick(s,UINT32_C(0x123ed),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc51))),32)); }
case UINT32_C(0x123f2): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x123f2),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x123f5): { /* mov dword ptr [0x6cc51], edx */ tick(s,UINT32_C(0x123f5),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc51))),s->r[2],32); }
case UINT32_C(0x123fb): { /* movzx eax, byte ptr [eax] */ tick(s,UINT32_C(0x123fb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)); }
case UINT32_C(0x123fe): { /* mov dword ptr [0x6cc44], eax */ tick(s,UINT32_C(0x123fe),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),s->r[0],32); }
case UINT32_C(0x12403): { /* cmp dword ptr [0x6cc44], 0 */ tick(s,UINT32_C(0x12403),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x1240a): { /* je 0x11dfc */ tick(s,UINT32_C(0x1240a),6); if((s->flags&ZF)){s->ip=UINT32_C(0x11dfc);return;} }
case UINT32_C(0x12410): { /* ret  */ tick(s,UINT32_C(0x12410),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12414): { /* cmp byte ptr [0x6cc4c], 1 */ tick(s,UINT32_C(0x12414),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc4c))),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x1241b): { /* jne 0x12423 */ tick(s,UINT32_C(0x1241b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12423);return;} }
case UINT32_C(0x1241d): { /* dec byte ptr [0x6cc49] */ tick(s,UINT32_C(0x1241d),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x6cc49))),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x6cc49))),v,8); }
case UINT32_C(0x12423): { /* mov eax, dword ptr [0x6cc5a] */ tick(s,UINT32_C(0x12423),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc5a))),32)); }
case UINT32_C(0x12428): { /* lea edx, [eax + 1] */ tick(s,UINT32_C(0x12428),3); s->r[2]=((UINT32_C(0x1) + s->r[0])); }
case UINT32_C(0x1242b): { /* mov dword ptr [0x6cc5a], edx */ tick(s,UINT32_C(0x1242b),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc5a))),s->r[2],32); }
case UINT32_C(0x12431): { /* mov dl, byte ptr [0x6cc44] */ tick(s,UINT32_C(0x12431),6); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12437): { /* mov byte ptr [eax + 0x6cc5e], dl */ tick(s,UINT32_C(0x12437),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc5e) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x1243d): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x1243d),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x12441): { /* mov dword ptr [0x6cc44], eax */ tick(s,UINT32_C(0x12441),5); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),s->r[0],32); }
case UINT32_C(0x12446): { /* ret  */ tick(s,UINT32_C(0x12446),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12448): { /* cmp byte ptr [0x66ac9], 0 */ tick(s,UINT32_C(0x12448),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ac9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1244f): { /* jne 0x1256c */ tick(s,UINT32_C(0x1244f),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1256c);return;} }
case UINT32_C(0x12455): { /* mov byte ptr [0x66ac9], 1 */ tick(s,UINT32_C(0x12455),7); wr(s,(sb(s,3)+(UINT32_C(0x66ac9))),UINT32_C(0x1),8); }
case UINT32_C(0x1245c): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x1245c),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x12462),32);s->ip=target;return; }
case UINT32_C(0x12462): { /* cmp dword ptr [0x6cc44], 0x3f */ tick(s,UINT32_C(0x12462),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x3f),v=alu(s,2,a,b,32); }
case UINT32_C(0x12469): { /* jne 0x1255b */ tick(s,UINT32_C(0x12469),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1255b);return;} }
case UINT32_C(0x1246f): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x1246f),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x12475),32);s->ip=target;return; }
case UINT32_C(0x12475): { /* mov eax, dword ptr [0x6cc44] */ tick(s,UINT32_C(0x12475),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32)); }
case UINT32_C(0x1247a): { /* cmp eax, 0x2d */ tick(s,UINT32_C(0x1247a),3); uint32_t a=s->r[0],b=UINT32_C(0x2d),v=alu(s,2,a,b,32); }
case UINT32_C(0x1247d): { /* jb 0x124ad */ tick(s,UINT32_C(0x1247d),2); if((s->flags&CF)){s->ip=UINT32_C(0x124ad);return;} }
case UINT32_C(0x1247f): { /* jbe 0x1253f */ tick(s,UINT32_C(0x1247f),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1253f);return;} }
case UINT32_C(0x12485): { /* cmp eax, 0x3c */ tick(s,UINT32_C(0x12485),3); uint32_t a=s->r[0],b=UINT32_C(0x3c),v=alu(s,2,a,b,32); }
case UINT32_C(0x12488): { /* jb 0x124a3 */ tick(s,UINT32_C(0x12488),2); if((s->flags&CF)){s->ip=UINT32_C(0x124a3);return;} }
case UINT32_C(0x1248a): { /* jbe 0x1250f */ tick(s,UINT32_C(0x1248a),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1250f);return;} }
case UINT32_C(0x12490): { /* cmp eax, 0x3d */ tick(s,UINT32_C(0x12490),3); uint32_t a=s->r[0],b=UINT32_C(0x3d),v=alu(s,2,a,b,32); }
case UINT32_C(0x12493): { /* jbe 0x124cd */ tick(s,UINT32_C(0x12493),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x124cd);return;} }
case UINT32_C(0x12495): { /* cmp eax, 0x3e */ tick(s,UINT32_C(0x12495),3); uint32_t a=s->r[0],b=UINT32_C(0x3e),v=alu(s,2,a,b,32); }
case UINT32_C(0x12498): { /* je 0x1252d */ tick(s,UINT32_C(0x12498),6); if((s->flags&ZF)){s->ip=UINT32_C(0x1252d);return;} }
case UINT32_C(0x1249e): { /* jmp 0x12551 */ tick(s,UINT32_C(0x1249e),5); s->ip=UINT32_C(0x12551);return; }
case UINT32_C(0x124a3): { /* cmp eax, 0x2f */ tick(s,UINT32_C(0x124a3),3); uint32_t a=s->r[0],b=UINT32_C(0x2f),v=alu(s,2,a,b,32); }
case UINT32_C(0x124a6): { /* je 0x124eb */ tick(s,UINT32_C(0x124a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x124eb);return;} }
case UINT32_C(0x124a8): { /* jmp 0x12551 */ tick(s,UINT32_C(0x124a8),5); s->ip=UINT32_C(0x12551);return; }
case UINT32_C(0x124ad): { /* cmp eax, 0x27 */ tick(s,UINT32_C(0x124ad),3); uint32_t a=s->r[0],b=UINT32_C(0x27),v=alu(s,2,a,b,32); }
case UINT32_C(0x124b0): { /* jb 0x124c3 */ tick(s,UINT32_C(0x124b0),2); if((s->flags&CF)){s->ip=UINT32_C(0x124c3);return;} }
case UINT32_C(0x124b2): { /* jbe 0x12503 */ tick(s,UINT32_C(0x124b2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12503);return;} }
case UINT32_C(0x124b4): { /* cmp eax, 0x28 */ tick(s,UINT32_C(0x124b4),3); uint32_t a=s->r[0],b=UINT32_C(0x28),v=alu(s,2,a,b,32); }
case UINT32_C(0x124b7): { /* jbe 0x124dc */ tick(s,UINT32_C(0x124b7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x124dc);return;} }
case UINT32_C(0x124b9): { /* cmp eax, 0x29 */ tick(s,UINT32_C(0x124b9),3); uint32_t a=s->r[0],b=UINT32_C(0x29),v=alu(s,2,a,b,32); }
case UINT32_C(0x124bc): { /* je 0x124f7 */ tick(s,UINT32_C(0x124bc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x124f7);return;} }
case UINT32_C(0x124be): { /* jmp 0x12551 */ tick(s,UINT32_C(0x124be),5); s->ip=UINT32_C(0x12551);return; }
case UINT32_C(0x124c3): { /* cmp eax, 0x21 */ tick(s,UINT32_C(0x124c3),3); uint32_t a=s->r[0],b=UINT32_C(0x21),v=alu(s,2,a,b,32); }
case UINT32_C(0x124c6): { /* je 0x1251b */ tick(s,UINT32_C(0x124c6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1251b);return;} }
case UINT32_C(0x124c8): { /* jmp 0x12551 */ tick(s,UINT32_C(0x124c8),5); s->ip=UINT32_C(0x12551);return; }
case UINT32_C(0x124cd): { /* mov dword ptr [0x6cc44], 0x23 */ tick(s,UINT32_C(0x124cd),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x23),32); }
case UINT32_C(0x124d7): { /* jmp 0x12565 */ tick(s,UINT32_C(0x124d7),5); s->ip=UINT32_C(0x12565);return; }
case UINT32_C(0x124dc): { /* mov dword ptr [0x6cc44], 0x5b */ tick(s,UINT32_C(0x124dc),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x5b),32); }
case UINT32_C(0x124e6): { /* jmp 0x12565 */ tick(s,UINT32_C(0x124e6),5); s->ip=UINT32_C(0x12565);return; }
case UINT32_C(0x124eb): { /* mov dword ptr [0x6cc44], 0x5c */ tick(s,UINT32_C(0x124eb),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x5c),32); }
case UINT32_C(0x124f5): { /* jmp 0x12565 */ tick(s,UINT32_C(0x124f5),2); s->ip=UINT32_C(0x12565);return; }
case UINT32_C(0x124f7): { /* mov dword ptr [0x6cc44], 0x5d */ tick(s,UINT32_C(0x124f7),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x5d),32); }
case UINT32_C(0x12501): { /* jmp 0x12565 */ tick(s,UINT32_C(0x12501),2); s->ip=UINT32_C(0x12565);return; }
case UINT32_C(0x12503): { /* mov dword ptr [0x6cc44], 0x5e */ tick(s,UINT32_C(0x12503),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x5e),32); }
case UINT32_C(0x1250d): { /* jmp 0x12565 */ tick(s,UINT32_C(0x1250d),2); s->ip=UINT32_C(0x12565);return; }
case UINT32_C(0x1250f): { /* mov dword ptr [0x6cc44], 0x7b */ tick(s,UINT32_C(0x1250f),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x7b),32); }
case UINT32_C(0x12519): { /* jmp 0x12565 */ tick(s,UINT32_C(0x12519),2); s->ip=UINT32_C(0x12565);return; }
case UINT32_C(0x1251b): { /* mov dword ptr [0x6cc44], 0x7c */ tick(s,UINT32_C(0x1251b),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x7c),32); }
case UINT32_C(0x12525): { /* mov byte ptr [0x66ac9], 0 */ tick(s,UINT32_C(0x12525),7); wr(s,(sb(s,3)+(UINT32_C(0x66ac9))),UINT32_C(0x0),8); }
case UINT32_C(0x1252c): { /* ret  */ tick(s,UINT32_C(0x1252c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1252d): { /* mov dword ptr [0x6cc44], 0x7d */ tick(s,UINT32_C(0x1252d),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x7d),32); }
case UINT32_C(0x12537): { /* mov byte ptr [0x66ac9], 0 */ tick(s,UINT32_C(0x12537),7); wr(s,(sb(s,3)+(UINT32_C(0x66ac9))),UINT32_C(0x0),8); }
case UINT32_C(0x1253e): { /* ret  */ tick(s,UINT32_C(0x1253e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1253f): { /* mov dword ptr [0x6cc44], 0x7e */ tick(s,UINT32_C(0x1253f),10); wr(s,(sb(s,3)+(UINT32_C(0x6cc44))),UINT32_C(0x7e),32); }
case UINT32_C(0x12549): { /* mov byte ptr [0x66ac9], 0 */ tick(s,UINT32_C(0x12549),7); wr(s,(sb(s,3)+(UINT32_C(0x66ac9))),UINT32_C(0x0),8); }
case UINT32_C(0x12550): { /* ret  */ tick(s,UINT32_C(0x12550),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12551): { /* push 0x3f */ tick(s,UINT32_C(0x12551),2); push(s,UINT32_C(0x3f),32); }
case UINT32_C(0x12553): { /* call 0x12414 */ tick(s,UINT32_C(0x12553),5); uint32_t target=UINT32_C(0x12414);push(s,UINT32_C(0x12558),32);s->ip=target;return; }
case UINT32_C(0x12558): { /* add esp, 4 */ tick(s,UINT32_C(0x12558),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1255b): { /* push 0x3f */ tick(s,UINT32_C(0x1255b),2); push(s,UINT32_C(0x3f),32); }
case UINT32_C(0x1255d): { /* call 0x12414 */ tick(s,UINT32_C(0x1255d),5); uint32_t target=UINT32_C(0x12414);push(s,UINT32_C(0x12562),32);s->ip=target;return; }
case UINT32_C(0x12562): { /* add esp, 4 */ tick(s,UINT32_C(0x12562),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12565): { /* mov byte ptr [0x66ac9], 0 */ tick(s,UINT32_C(0x12565),7); wr(s,(sb(s,3)+(UINT32_C(0x66ac9))),UINT32_C(0x0),8); }
case UINT32_C(0x1256c): { /* ret  */ tick(s,UINT32_C(0x1256c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12570): { /* push ebx */ tick(s,UINT32_C(0x12570),1); push(s,s->r[3],32); }
case UINT32_C(0x12571): { /* mov bl, byte ptr [0x6cc39] */ tick(s,UINT32_C(0x12571),6); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6cc39))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12577): { /* cmp byte ptr [0x66ac9], 0 */ tick(s,UINT32_C(0x12577),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ac9))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x1257e): { /* jne 0x126aa */ tick(s,UINT32_C(0x1257e),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x126aa);return;} }
case UINT32_C(0x12584): { /* mov byte ptr [0x66ac9], 1 */ tick(s,UINT32_C(0x12584),7); wr(s,(sb(s,3)+(UINT32_C(0x66ac9))),UINT32_C(0x1),8); }
case UINT32_C(0x1258b): { /* mov byte ptr [0x6cc39], 0 */ tick(s,UINT32_C(0x1258b),7); wr(s,(sb(s,3)+(UINT32_C(0x6cc39))),UINT32_C(0x0),8); }
case UINT32_C(0x12592): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x12592),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x12598),32);s->ip=target;return; }
case UINT32_C(0x12598): { /* cmp dword ptr [0x6cc44], 0xd */ tick(s,UINT32_C(0x12598),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x1259f): { /* jne 0x125a7 */ tick(s,UINT32_C(0x1259f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x125a7);return;} }
case UINT32_C(0x125a1): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x125a1),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x125a7),32);s->ip=target;return; }
case UINT32_C(0x125a7): { /* cmp dword ptr [0x6cc44], 0xa */ tick(s,UINT32_C(0x125a7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x125ae): { /* jne 0x126b5 */ tick(s,UINT32_C(0x125ae),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x126b5);return;} }
case UINT32_C(0x125b4): { /* mov byte ptr [0x669c0], 0 */ tick(s,UINT32_C(0x125b4),7); wr(s,(sb(s,3)+(UINT32_C(0x669c0))),UINT32_C(0x0),8); }
case UINT32_C(0x125bb): { /* call dword ptr [0x6cc40] */ tick(s,UINT32_C(0x125bb),6); uint32_t target=rd(s,(sb(s,3)+(UINT32_C(0x6cc40))),32);push(s,UINT32_C(0x125c1),32);s->ip=target;return; }
case UINT32_C(0x125c1): { /* cmp byte ptr [0x6cc3b], 0 */ tick(s,UINT32_C(0x125c1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc3b))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x125c8): { /* je 0x126ac */ tick(s,UINT32_C(0x125c8),6); if((s->flags&ZF)){s->ip=UINT32_C(0x126ac);return;} }
case UINT32_C(0x125ce): { /* test bl, bl */ tick(s,UINT32_C(0x125ce),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x125d0): { /* je 0x126ac */ tick(s,UINT32_C(0x125d0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x126ac);return;} }
case UINT32_C(0x125d6): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x125d6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x125db): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x125db),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x125df): { /* jne 0x125ec */ tick(s,UINT32_C(0x125df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x125ec);return;} }
case UINT32_C(0x125e1): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x125e1),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x125e4): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x125e4),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x125e7): { /* cmp edx, 1 */ tick(s,UINT32_C(0x125e7),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x125ea): { /* ja 0x125fe */ tick(s,UINT32_C(0x125ea),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x125fe);return;} }
case UINT32_C(0x125ec): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x125ec),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x125f2): { /* push 0x5c */ tick(s,UINT32_C(0x125f2),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x125f4): { /* call 0x49e28 */ tick(s,UINT32_C(0x125f4),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x125f9),32);s->ip=target;return; }
case UINT32_C(0x125f9): { /* add esp, 8 */ tick(s,UINT32_C(0x125f9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x125fc): { /* jmp 0x12633 */ tick(s,UINT32_C(0x125fc),2); s->ip=UINT32_C(0x12633);return; }
case UINT32_C(0x125fe): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x125fe),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x12600): { /* mov byte ptr [eax], 0x5c */ tick(s,UINT32_C(0x12600),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x5c),8); }
case UINT32_C(0x12603): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x12603),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12605): { /* cmp al, 0xa */ tick(s,UINT32_C(0x12605),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x12607): { /* jne 0x1261b */ tick(s,UINT32_C(0x12607),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1261b);return;} }
case UINT32_C(0x12609): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12609),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x1260f): { /* push 0xa */ tick(s,UINT32_C(0x1260f),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x12611): { /* call 0x49e28 */ tick(s,UINT32_C(0x12611),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x12616),32);s->ip=target;return; }
case UINT32_C(0x12616): { /* add esp, 8 */ tick(s,UINT32_C(0x12616),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12619): { /* jmp 0x12633 */ tick(s,UINT32_C(0x12619),2); s->ip=UINT32_C(0x12633);return; }
case UINT32_C(0x1261b): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x1261b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12620): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x12620),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x12624): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12624),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12629): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x12629),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x1262c): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x1262c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12631): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x12631),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12633): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12633),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12638): { /* test byte ptr [eax + 0xd], 4 */ tick(s,UINT32_C(0x12638),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x1263c): { /* jne 0x12649 */ tick(s,UINT32_C(0x1263c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12649);return;} }
case UINT32_C(0x1263e): { /* mov edx, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x1263e),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x12641): { /* sub edx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x12641),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x12644): { /* cmp edx, 1 */ tick(s,UINT32_C(0x12644),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12647): { /* ja 0x1265b */ tick(s,UINT32_C(0x12647),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1265b);return;} }
case UINT32_C(0x12649): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12649),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x1264f): { /* push 0xa */ tick(s,UINT32_C(0x1264f),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x12651): { /* call 0x49e28 */ tick(s,UINT32_C(0x12651),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x12656),32);s->ip=target;return; }
case UINT32_C(0x12656): { /* add esp, 8 */ tick(s,UINT32_C(0x12656),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12659): { /* jmp 0x12690 */ tick(s,UINT32_C(0x12659),2); s->ip=UINT32_C(0x12690);return; }
case UINT32_C(0x1265b): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x1265b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x1265d): { /* mov byte ptr [eax], 0xa */ tick(s,UINT32_C(0x1265d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xa),8); }
case UINT32_C(0x12660): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x12660),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12662): { /* cmp al, 0xa */ tick(s,UINT32_C(0x12662),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x12664): { /* jne 0x12678 */ tick(s,UINT32_C(0x12664),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12678);return;} }
case UINT32_C(0x12666): { /* push dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12666),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32),32); }
case UINT32_C(0x1266c): { /* push 0xa */ tick(s,UINT32_C(0x1266c),2); push(s,UINT32_C(0xa),32); }
case UINT32_C(0x1266e): { /* call 0x49e28 */ tick(s,UINT32_C(0x1266e),5); uint32_t target=UINT32_C(0x49e28);push(s,UINT32_C(0x12673),32);s->ip=target;return; }
case UINT32_C(0x12673): { /* add esp, 8 */ tick(s,UINT32_C(0x12673),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12676): { /* jmp 0x12690 */ tick(s,UINT32_C(0x12676),2); s->ip=UINT32_C(0x12690);return; }
case UINT32_C(0x12678): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12678),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x1267d): { /* or byte ptr [eax + 0xd], 0x10 */ tick(s,UINT32_C(0x1267d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[0])),v,8); }
case UINT32_C(0x12681): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12681),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x12686): { /* inc dword ptr [eax + 4] */ tick(s,UINT32_C(0x12686),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),v,32); }
case UINT32_C(0x12689): { /* mov eax, dword ptr [0x6cc34] */ tick(s,UINT32_C(0x12689),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cc34))),32)); }
case UINT32_C(0x1268e): { /* inc dword ptr [eax] */ tick(s,UINT32_C(0x1268e),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12690): { /* cmp dword ptr [0x6cc44], 0x5c */ tick(s,UINT32_C(0x12690),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc44))),32),b=UINT32_C(0x5c),v=alu(s,2,a,b,32); }
case UINT32_C(0x12697): { /* je 0x12592 */ tick(s,UINT32_C(0x12697),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12592);return;} }
case UINT32_C(0x1269d): { /* mov byte ptr [0x6cc39], bl */ tick(s,UINT32_C(0x1269d),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc39))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x126a3): { /* mov byte ptr [0x66ac9], 0 */ tick(s,UINT32_C(0x126a3),7); wr(s,(sb(s,3)+(UINT32_C(0x66ac9))),UINT32_C(0x0),8); }
case UINT32_C(0x126aa): { /* pop ebx */ tick(s,UINT32_C(0x126aa),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x126ab): { /* ret  */ tick(s,UINT32_C(0x126ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x126ac): { /* mov byte ptr [0x669c0], 1 */ tick(s,UINT32_C(0x126ac),7); wr(s,(sb(s,3)+(UINT32_C(0x669c0))),UINT32_C(0x1),8); }
case UINT32_C(0x126b3): { /* jmp 0x12690 */ tick(s,UINT32_C(0x126b3),2); s->ip=UINT32_C(0x12690);return; }
case UINT32_C(0x126b5): { /* push 0x5c */ tick(s,UINT32_C(0x126b5),2); push(s,UINT32_C(0x5c),32); }
case UINT32_C(0x126b7): { /* call 0x12414 */ tick(s,UINT32_C(0x126b7),5); uint32_t target=UINT32_C(0x12414);push(s,UINT32_C(0x126bc),32);s->ip=target;return; }
case UINT32_C(0x126bc): { /* add esp, 4 */ tick(s,UINT32_C(0x126bc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x126bf): { /* mov byte ptr [0x6cc39], bl */ tick(s,UINT32_C(0x126bf),6); wr(s,(sb(s,3)+(UINT32_C(0x6cc39))),((s->r[3] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x126c5): { /* mov byte ptr [0x66ac9], 0 */ tick(s,UINT32_C(0x126c5),7); wr(s,(sb(s,3)+(UINT32_C(0x66ac9))),UINT32_C(0x0),8); }
case UINT32_C(0x126cc): { /* pop ebx */ tick(s,UINT32_C(0x126cc),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x126cd): { /* ret  */ tick(s,UINT32_C(0x126cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x126d0): { /* mov dword ptr [0x6ccb8], 0x200 */ tick(s,UINT32_C(0x126d0),10); wr(s,(sb(s,3)+(UINT32_C(0x6ccb8))),UINT32_C(0x200),32); }
case UINT32_C(0x126da): { /* push 0x200 */ tick(s,UINT32_C(0x126da),5); push(s,UINT32_C(0x200),32); }
case UINT32_C(0x126df): { /* call 0x20050 */ tick(s,UINT32_C(0x126df),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x126e4),32);s->ip=target;return; }
case UINT32_C(0x126e4): { /* add esp, 4 */ tick(s,UINT32_C(0x126e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x126e7): { /* mov dword ptr [0x6ccbc], eax */ tick(s,UINT32_C(0x126e7),5); wr(s,(sb(s,3)+(UINT32_C(0x6ccbc))),s->r[0],32); }
case UINT32_C(0x126ec): { /* push 0x200 */ tick(s,UINT32_C(0x126ec),5); push(s,UINT32_C(0x200),32); }
case UINT32_C(0x126f1): { /* push 0 */ tick(s,UINT32_C(0x126f1),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x126f3): { /* push eax */ tick(s,UINT32_C(0x126f3),1); push(s,s->r[0],32); }
case UINT32_C(0x126f4): { /* call 0x4a020 */ tick(s,UINT32_C(0x126f4),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x126f9),32);s->ip=target;return; }
case UINT32_C(0x126f9): { /* add esp, 0xc */ tick(s,UINT32_C(0x126f9),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x126fc): { /* mov word ptr [0x6cd12], 0 */ tick(s,UINT32_C(0x126fc),9); wr(s,(sb(s,3)+(UINT32_C(0x6cd12))),UINT32_C(0x0),16); }
case UINT32_C(0x12705): { /* ret  */ tick(s,UINT32_C(0x12705),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12708): { /* push ebx */ tick(s,UINT32_C(0x12708),1); push(s,s->r[3],32); }
case UINT32_C(0x12709): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x12709),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x1270d): { /* movzx eax, bx */ tick(s,UINT32_C(0x1270d),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x12710): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x12710),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x12717): { /* cmp eax, dword ptr [0x6ccb8] */ tick(s,UINT32_C(0x12717),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccb8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x1271d): { /* jb 0x1275f */ tick(s,UINT32_C(0x1271d),2); if((s->flags&CF)){s->ip=UINT32_C(0x1275f);return;} }
case UINT32_C(0x1271f): { /* add dword ptr [0x6ccb8], 0x200 */ tick(s,UINT32_C(0x1271f),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6ccb8))),32),b=UINT32_C(0x200),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6ccb8))),v,32); }
case UINT32_C(0x12729): { /* push dword ptr [0x6ccb8] */ tick(s,UINT32_C(0x12729),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccb8))),32),32); }
case UINT32_C(0x1272f): { /* push dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x1272f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32),32); }
case UINT32_C(0x12735): { /* call 0x2006c */ tick(s,UINT32_C(0x12735),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x1273a),32);s->ip=target;return; }
case UINT32_C(0x1273a): { /* add esp, 8 */ tick(s,UINT32_C(0x1273a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1273d): { /* mov dword ptr [0x6ccbc], eax */ tick(s,UINT32_C(0x1273d),5); wr(s,(sb(s,3)+(UINT32_C(0x6ccbc))),s->r[0],32); }
case UINT32_C(0x12742): { /* push 0x200 */ tick(s,UINT32_C(0x12742),5); push(s,UINT32_C(0x200),32); }
case UINT32_C(0x12747): { /* push 0 */ tick(s,UINT32_C(0x12747),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x12749): { /* add eax, dword ptr [0x6ccb8] */ tick(s,UINT32_C(0x12749),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccb8))),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x1274f): { /* sub eax, 0x200 */ tick(s,UINT32_C(0x1274f),5); uint32_t a=s->r[0],b=UINT32_C(0x200),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12754): { /* push eax */ tick(s,UINT32_C(0x12754),1); push(s,s->r[0],32); }
case UINT32_C(0x12755): { /* call 0x4a020 */ tick(s,UINT32_C(0x12755),5); uint32_t target=UINT32_C(0x4a020);push(s,UINT32_C(0x1275a),32);s->ip=target;return; }
case UINT32_C(0x1275a): { /* add esp, 0xc */ tick(s,UINT32_C(0x1275a),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1275d): { /* jmp 0x1270d */ tick(s,UINT32_C(0x1275d),2); s->ip=UINT32_C(0x1270d);return; }
case UINT32_C(0x1275f): { /* cmp bx, word ptr [0x6cd12] */ tick(s,UINT32_C(0x1275f),7); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6cd12))),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x12766): { /* jbe 0x1276f */ tick(s,UINT32_C(0x12766),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x1276f);return;} }
case UINT32_C(0x12768): { /* mov word ptr [0x6cd12], bx */ tick(s,UINT32_C(0x12768),7); wr(s,(sb(s,3)+(UINT32_C(0x6cd12))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x1276f): { /* pop ebx */ tick(s,UINT32_C(0x1276f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12770): { /* ret  */ tick(s,UINT32_C(0x12770),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12774): { /* push ebx */ tick(s,UINT32_C(0x12774),1); push(s,s->r[3],32); }
case UINT32_C(0x12775): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x12775),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1277a): { /* push ebx */ tick(s,UINT32_C(0x1277a),1); push(s,s->r[3],32); }
case UINT32_C(0x1277b): { /* call 0x12708 */ tick(s,UINT32_C(0x1277b),5); uint32_t target=UINT32_C(0x12708);push(s,UINT32_C(0x12780),32);s->ip=target;return; }
case UINT32_C(0x12780): { /* add esp, 4 */ tick(s,UINT32_C(0x12780),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12783): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x12783),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x1278a): { /* mov ebx, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x1278a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x12790): { /* mov ebx, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x12790),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x12793): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x12793),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x12797): { /* mov dword ptr [edx + 4], ebx */ tick(s,UINT32_C(0x12797),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[3],32); }
case UINT32_C(0x1279a): { /* mov ebx, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x1279a),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x127a0): { /* mov dword ptr [ebx + eax], edx */ tick(s,UINT32_C(0x127a0),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),s->r[2],32); }
case UINT32_C(0x127a3): { /* pop ebx */ tick(s,UINT32_C(0x127a3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x127a4): { /* ret  */ tick(s,UINT32_C(0x127a4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x127a8): { /* push ebx */ tick(s,UINT32_C(0x127a8),1); push(s,s->r[3],32); }
case UINT32_C(0x127a9): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x127a9),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x127ae): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x127ae),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x127b5): { /* mov edx, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x127b5),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x127bb): { /* add edx, eax */ tick(s,UINT32_C(0x127bb),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x127bd): { /* mov eax, dword ptr [edx] */ tick(s,UINT32_C(0x127bd),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32)); }
case UINT32_C(0x127bf): { /* mov ebx, dword ptr [eax + 4] */ tick(s,UINT32_C(0x127bf),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x127c2): { /* mov dword ptr [edx], ebx */ tick(s,UINT32_C(0x127c2),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[3],32); }
case UINT32_C(0x127c4): { /* pop ebx */ tick(s,UINT32_C(0x127c4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x127c5): { /* ret  */ tick(s,UINT32_C(0x127c5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x127c8): { /* push ebx */ tick(s,UINT32_C(0x127c8),1); push(s,s->r[3],32); }
case UINT32_C(0x127c9): { /* push esi */ tick(s,UINT32_C(0x127c9),1); push(s,s->r[6],32); }
case UINT32_C(0x127ca): { /* push edi */ tick(s,UINT32_C(0x127ca),1); push(s,s->r[7],32); }
case UINT32_C(0x127cb): { /* mov edi, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x127cb),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x127cf): { /* xor esi, esi */ tick(s,UINT32_C(0x127cf),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x127d1): { /* movzx ebx, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x127d1),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x127d6): { /* push ebx */ tick(s,UINT32_C(0x127d6),1); push(s,s->r[3],32); }
case UINT32_C(0x127d7): { /* call 0x12708 */ tick(s,UINT32_C(0x127d7),5); uint32_t target=UINT32_C(0x12708);push(s,UINT32_C(0x127dc),32);s->ip=target;return; }
case UINT32_C(0x127dc): { /* add esp, 4 */ tick(s,UINT32_C(0x127dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x127df): { /* lea eax, [ebx*4] */ tick(s,UINT32_C(0x127df),7); s->r[0]=((UINT32_C(0x0) + (s->r[3] * 4u))); }
case UINT32_C(0x127e6): { /* mov ebx, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x127e6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x127ec): { /* mov ebx, dword ptr [ebx + eax] */ tick(s,UINT32_C(0x127ec),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x127ef): { /* test ebx, ebx */ tick(s,UINT32_C(0x127ef),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x127f1): { /* je 0x12807 */ tick(s,UINT32_C(0x127f1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12807);return;} }
case UINT32_C(0x127f3): { /* push ebx */ tick(s,UINT32_C(0x127f3),1); push(s,s->r[3],32); }
case UINT32_C(0x127f4): { /* call 0x129e0 */ tick(s,UINT32_C(0x127f4),5); uint32_t target=UINT32_C(0x129e0);push(s,UINT32_C(0x127f9),32);s->ip=target;return; }
case UINT32_C(0x127f9): { /* add esp, 4 */ tick(s,UINT32_C(0x127f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x127fc): { /* test eax, eax */ tick(s,UINT32_C(0x127fc),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x127fe): { /* jne 0x12807 */ tick(s,UINT32_C(0x127fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12807);return;} }
case UINT32_C(0x12800): { /* mov esi, ebx */ tick(s,UINT32_C(0x12800),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x12802): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x12802),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x12805): { /* jmp 0x127ef */ tick(s,UINT32_C(0x12805),2); s->ip=UINT32_C(0x127ef);return; }
case UINT32_C(0x12807): { /* test ebx, ebx */ tick(s,UINT32_C(0x12807),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12809): { /* je 0x12813 */ tick(s,UINT32_C(0x12809),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12813);return;} }
case UINT32_C(0x1280b): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1280b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1280e): { /* mov dword ptr [edi + 4], eax */ tick(s,UINT32_C(0x1280e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[0],32); }
case UINT32_C(0x12811): { /* jmp 0x12816 */ tick(s,UINT32_C(0x12811),2); s->ip=UINT32_C(0x12816);return; }
case UINT32_C(0x12813): { /* mov dword ptr [edi + 4], ebx */ tick(s,UINT32_C(0x12813),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[7])),s->r[3],32); }
case UINT32_C(0x12816): { /* test esi, esi */ tick(s,UINT32_C(0x12816),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x12818): { /* je 0x12821 */ tick(s,UINT32_C(0x12818),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12821);return;} }
case UINT32_C(0x1281a): { /* mov dword ptr [esi + 4], edi */ tick(s,UINT32_C(0x1281a),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[7],32); }
case UINT32_C(0x1281d): { /* pop edi */ tick(s,UINT32_C(0x1281d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x1281e): { /* pop esi */ tick(s,UINT32_C(0x1281e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1281f): { /* pop ebx */ tick(s,UINT32_C(0x1281f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12820): { /* ret  */ tick(s,UINT32_C(0x12820),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12821): { /* movzx eax, word ptr [esp + 0x10] */ tick(s,UINT32_C(0x12821),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),16)); }
case UINT32_C(0x12826): { /* lea ebx, [eax*4] */ tick(s,UINT32_C(0x12826),7); s->r[3]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x1282d): { /* mov eax, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x1282d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x12832): { /* mov dword ptr [ebx + eax], edi */ tick(s,UINT32_C(0x12832),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3] + (s->r[0] * 1u))),s->r[7],32); }
case UINT32_C(0x12835): { /* pop edi */ tick(s,UINT32_C(0x12835),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x12836): { /* pop esi */ tick(s,UINT32_C(0x12836),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12837): { /* pop ebx */ tick(s,UINT32_C(0x12837),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12838): { /* ret  */ tick(s,UINT32_C(0x12838),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1283c): { /* push ebx */ tick(s,UINT32_C(0x1283c),1); push(s,s->r[3],32); }
case UINT32_C(0x1283d): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x1283d),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x12842): { /* push ebx */ tick(s,UINT32_C(0x12842),1); push(s,s->r[3],32); }
case UINT32_C(0x12843): { /* call 0x12708 */ tick(s,UINT32_C(0x12843),5); uint32_t target=UINT32_C(0x12708);push(s,UINT32_C(0x12848),32);s->ip=target;return; }
case UINT32_C(0x12848): { /* add esp, 4 */ tick(s,UINT32_C(0x12848),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1284b): { /* mov eax, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x1284b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x12850): { /* mov ebx, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x12850),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x12853): { /* test ebx, ebx */ tick(s,UINT32_C(0x12853),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12855): { /* je 0x1286e */ tick(s,UINT32_C(0x12855),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1286e);return;} }
case UINT32_C(0x12857): { /* cmp word ptr [ebx], 8 */ tick(s,UINT32_C(0x12857),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x1285b): { /* je 0x12869 */ tick(s,UINT32_C(0x1285b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12869);return;} }
case UINT32_C(0x1285d): { /* cmp word ptr [ebx], 9 */ tick(s,UINT32_C(0x1285d),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x12861): { /* je 0x12869 */ tick(s,UINT32_C(0x12861),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12869);return;} }
case UINT32_C(0x12863): { /* cmp word ptr [ebx], 7 */ tick(s,UINT32_C(0x12863),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x12867): { /* jne 0x1286e */ tick(s,UINT32_C(0x12867),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x1286e);return;} }
case UINT32_C(0x12869): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x12869),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1286c): { /* jmp 0x12853 */ tick(s,UINT32_C(0x1286c),2); s->ip=UINT32_C(0x12853);return; }
case UINT32_C(0x1286e): { /* test ebx, ebx */ tick(s,UINT32_C(0x1286e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12870): { /* je 0x12897 */ tick(s,UINT32_C(0x12870),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12897);return;} }
case UINT32_C(0x12872): { /* push ebx */ tick(s,UINT32_C(0x12872),1); push(s,s->r[3],32); }
case UINT32_C(0x12873): { /* call 0x165e0 */ tick(s,UINT32_C(0x12873),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x12878),32);s->ip=target;return; }
case UINT32_C(0x12878): { /* add esp, 4 */ tick(s,UINT32_C(0x12878),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1287b): { /* cmp al, 2 */ tick(s,UINT32_C(0x1287b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x1287d): { /* je 0x12897 */ tick(s,UINT32_C(0x1287d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12897);return;} }
case UINT32_C(0x1287f): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x1287f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x12883): { /* je 0x12897 */ tick(s,UINT32_C(0x12883),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12897);return;} }
case UINT32_C(0x12885): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x12885),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x1288a): { /* jne 0x12892 */ tick(s,UINT32_C(0x1288a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12892);return;} }
case UINT32_C(0x1288c): { /* cmp word ptr [ebx], 0xf */ tick(s,UINT32_C(0x1288c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x12890): { /* jne 0x12897 */ tick(s,UINT32_C(0x12890),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12897);return;} }
case UINT32_C(0x12892): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x12892),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x12895): { /* jmp 0x1286e */ tick(s,UINT32_C(0x12895),2); s->ip=UINT32_C(0x1286e);return; }
case UINT32_C(0x12897): { /* mov eax, ebx */ tick(s,UINT32_C(0x12897),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x12899): { /* pop ebx */ tick(s,UINT32_C(0x12899),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1289a): { /* ret  */ tick(s,UINT32_C(0x1289a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1289c): { /* push ebx */ tick(s,UINT32_C(0x1289c),1); push(s,s->r[3],32); }
case UINT32_C(0x1289d): { /* push esi */ tick(s,UINT32_C(0x1289d),1); push(s,s->r[6],32); }
case UINT32_C(0x1289e): { /* xor esi, esi */ tick(s,UINT32_C(0x1289e),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x128a0): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x128a0),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x128a5): { /* push ebx */ tick(s,UINT32_C(0x128a5),1); push(s,s->r[3],32); }
case UINT32_C(0x128a6): { /* call 0x12708 */ tick(s,UINT32_C(0x128a6),5); uint32_t target=UINT32_C(0x12708);push(s,UINT32_C(0x128ab),32);s->ip=target;return; }
case UINT32_C(0x128ab): { /* add esp, 4 */ tick(s,UINT32_C(0x128ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x128ae): { /* mov eax, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x128ae),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x128b3): { /* mov ebx, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x128b3),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x128b6): { /* test ebx, ebx */ tick(s,UINT32_C(0x128b6),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x128b8): { /* je 0x128c7 */ tick(s,UINT32_C(0x128b8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x128c7);return;} }
case UINT32_C(0x128ba): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x128ba),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x128be): { /* je 0x128c7 */ tick(s,UINT32_C(0x128be),2); if((s->flags&ZF)){s->ip=UINT32_C(0x128c7);return;} }
case UINT32_C(0x128c0): { /* mov esi, ebx */ tick(s,UINT32_C(0x128c0),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x128c2): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x128c2),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x128c5): { /* jmp 0x128b6 */ tick(s,UINT32_C(0x128c5),2); s->ip=UINT32_C(0x128b6);return; }
case UINT32_C(0x128c7): { /* test ebx, ebx */ tick(s,UINT32_C(0x128c7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x128c9): { /* jne 0x128ff */ tick(s,UINT32_C(0x128c9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x128ff);return;} }
case UINT32_C(0x128cb): { /* movzx ebx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x128cb),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x128d0): { /* mov eax, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x128d0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x128d5): { /* mov ebx, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x128d5),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x128d8): { /* xor esi, esi */ tick(s,UINT32_C(0x128d8),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x128da): { /* test ebx, ebx */ tick(s,UINT32_C(0x128da),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x128dc): { /* je 0x128ff */ tick(s,UINT32_C(0x128dc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x128ff);return;} }
case UINT32_C(0x128de): { /* push ebx */ tick(s,UINT32_C(0x128de),1); push(s,s->r[3],32); }
case UINT32_C(0x128df): { /* call 0x165e0 */ tick(s,UINT32_C(0x128df),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x128e4),32);s->ip=target;return; }
case UINT32_C(0x128e4): { /* add esp, 4 */ tick(s,UINT32_C(0x128e4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x128e7): { /* cmp al, 2 */ tick(s,UINT32_C(0x128e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x128e9): { /* je 0x128ff */ tick(s,UINT32_C(0x128e9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x128ff);return;} }
case UINT32_C(0x128eb): { /* cmp word ptr [ebx], 0xd */ tick(s,UINT32_C(0x128eb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x128ef): { /* je 0x128ff */ tick(s,UINT32_C(0x128ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x128ff);return;} }
case UINT32_C(0x128f1): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x128f1),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x128f6): { /* je 0x128ff */ tick(s,UINT32_C(0x128f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x128ff);return;} }
case UINT32_C(0x128f8): { /* mov esi, ebx */ tick(s,UINT32_C(0x128f8),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x128fa): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x128fa),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x128fd): { /* jmp 0x128da */ tick(s,UINT32_C(0x128fd),2); s->ip=UINT32_C(0x128da);return; }
case UINT32_C(0x128ff): { /* cmp dword ptr [esp + 0x10], 1 */ tick(s,UINT32_C(0x128ff),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12904): { /* jne 0x12930 */ tick(s,UINT32_C(0x12904),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12930);return;} }
case UINT32_C(0x12906): { /* call 0x129bc */ tick(s,UINT32_C(0x12906),5); uint32_t target=UINT32_C(0x129bc);push(s,UINT32_C(0x1290b),32);s->ip=target;return; }
case UINT32_C(0x1290b): { /* mov edx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1290b),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1290e): { /* mov dword ptr [eax + 4], edx */ tick(s,UINT32_C(0x1290e),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),s->r[2],32); }
case UINT32_C(0x12911): { /* test esi, esi */ tick(s,UINT32_C(0x12911),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x12913): { /* je 0x1291d */ tick(s,UINT32_C(0x12913),2); if((s->flags&ZF)){s->ip=UINT32_C(0x1291d);return;} }
case UINT32_C(0x12915): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x12915),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x12918): { /* mov eax, ebx */ tick(s,UINT32_C(0x12918),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1291a): { /* pop esi */ tick(s,UINT32_C(0x1291a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1291b): { /* pop ebx */ tick(s,UINT32_C(0x1291b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1291c): { /* ret  */ tick(s,UINT32_C(0x1291c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1291d): { /* movzx edx, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x1291d),5); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x12922): { /* mov esi, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x12922),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x12928): { /* mov dword ptr [esi + edx*4], eax */ tick(s,UINT32_C(0x12928),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6] + (s->r[2] * 4u))),s->r[0],32); }
case UINT32_C(0x1292b): { /* mov eax, ebx */ tick(s,UINT32_C(0x1292b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x1292d): { /* pop esi */ tick(s,UINT32_C(0x1292d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x1292e): { /* pop ebx */ tick(s,UINT32_C(0x1292e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x1292f): { /* ret  */ tick(s,UINT32_C(0x1292f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12930): { /* test ebx, ebx */ tick(s,UINT32_C(0x12930),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12932): { /* je 0x12954 */ tick(s,UINT32_C(0x12932),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12954);return;} }
case UINT32_C(0x12934): { /* test esi, esi */ tick(s,UINT32_C(0x12934),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x12936): { /* je 0x12943 */ tick(s,UINT32_C(0x12936),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12943);return;} }
case UINT32_C(0x12938): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x12938),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x1293b): { /* mov dword ptr [esi + 4], eax */ tick(s,UINT32_C(0x1293b),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),s->r[0],32); }
case UINT32_C(0x1293e): { /* mov eax, ebx */ tick(s,UINT32_C(0x1293e),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x12940): { /* pop esi */ tick(s,UINT32_C(0x12940),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12941): { /* pop ebx */ tick(s,UINT32_C(0x12941),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12942): { /* ret  */ tick(s,UINT32_C(0x12942),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12943): { /* movzx eax, word ptr [esp + 0xc] */ tick(s,UINT32_C(0x12943),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),16)); }
case UINT32_C(0x12948): { /* mov edx, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x12948),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x1294e): { /* mov esi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x1294e),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x12951): { /* mov dword ptr [edx + eax*4], esi */ tick(s,UINT32_C(0x12951),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 4u))),s->r[6],32); }
case UINT32_C(0x12954): { /* mov eax, ebx */ tick(s,UINT32_C(0x12954),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x12956): { /* pop esi */ tick(s,UINT32_C(0x12956),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12957): { /* pop ebx */ tick(s,UINT32_C(0x12957),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12958): { /* ret  */ tick(s,UINT32_C(0x12958),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x1295c): { /* push 0 */ tick(s,UINT32_C(0x1295c),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x1295e): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x1295e),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x12963): { /* push eax */ tick(s,UINT32_C(0x12963),1); push(s,s->r[0],32); }
case UINT32_C(0x12964): { /* call 0x1289c */ tick(s,UINT32_C(0x12964),5); uint32_t target=UINT32_C(0x1289c);push(s,UINT32_C(0x12969),32);s->ip=target;return; }
case UINT32_C(0x12969): { /* add esp, 8 */ tick(s,UINT32_C(0x12969),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x1296c): { /* ret  */ tick(s,UINT32_C(0x1296c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12970): { /* push 1 */ tick(s,UINT32_C(0x12970),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x12972): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x12972),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x12977): { /* push eax */ tick(s,UINT32_C(0x12977),1); push(s,s->r[0],32); }
case UINT32_C(0x12978): { /* call 0x1289c */ tick(s,UINT32_C(0x12978),5); uint32_t target=UINT32_C(0x1289c);push(s,UINT32_C(0x1297d),32);s->ip=target;return; }
case UINT32_C(0x1297d): { /* add esp, 8 */ tick(s,UINT32_C(0x1297d),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12980): { /* ret  */ tick(s,UINT32_C(0x12980),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12984): { /* push ebx */ tick(s,UINT32_C(0x12984),1); push(s,s->r[3],32); }
case UINT32_C(0x12985): { /* movzx ebx, word ptr [esp + 8] */ tick(s,UINT32_C(0x12985),5); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x1298a): { /* push ebx */ tick(s,UINT32_C(0x1298a),1); push(s,s->r[3],32); }
case UINT32_C(0x1298b): { /* call 0x12708 */ tick(s,UINT32_C(0x1298b),5); uint32_t target=UINT32_C(0x12708);push(s,UINT32_C(0x12990),32);s->ip=target;return; }
case UINT32_C(0x12990): { /* add esp, 4 */ tick(s,UINT32_C(0x12990),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12993): { /* mov eax, dword ptr [0x6ccbc] */ tick(s,UINT32_C(0x12993),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccbc))),32)); }
case UINT32_C(0x12998): { /* mov ebx, dword ptr [eax + ebx*4] */ tick(s,UINT32_C(0x12998),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[3] * 4u))),32)); }
case UINT32_C(0x1299b): { /* test ebx, ebx */ tick(s,UINT32_C(0x1299b),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x1299d): { /* je 0x12897 */ tick(s,UINT32_C(0x1299d),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12897);return;} }
case UINT32_C(0x129a3): { /* push ebx */ tick(s,UINT32_C(0x129a3),1); push(s,s->r[3],32); }
case UINT32_C(0x129a4): { /* call 0x1659c */ tick(s,UINT32_C(0x129a4),5); uint32_t target=UINT32_C(0x1659c);push(s,UINT32_C(0x129a9),32);s->ip=target;return; }
case UINT32_C(0x129a9): { /* add esp, 4 */ tick(s,UINT32_C(0x129a9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x129ac): { /* cmp al, byte ptr [esp + 0xc] */ tick(s,UINT32_C(0x129ac),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x129b0): { /* je 0x12897 */ tick(s,UINT32_C(0x129b0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12897);return;} }
case UINT32_C(0x129b6): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x129b6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x129b9): { /* jmp 0x1299b */ tick(s,UINT32_C(0x129b9),2); s->ip=UINT32_C(0x1299b);return; }
case UINT32_C(0x129bc): { /* sub esp, 8 */ tick(s,UINT32_C(0x129bc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x129bf): { /* mov word ptr [esp], 0 */ tick(s,UINT32_C(0x129bf),6); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x129c5): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x129c5),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x129cc): { /* mov eax, esp */ tick(s,UINT32_C(0x129cc),2); s->r[0]=(s->r[4]); }
case UINT32_C(0x129ce): { /* push eax */ tick(s,UINT32_C(0x129ce),1); push(s,s->r[0],32); }
case UINT32_C(0x129cf): { /* push 0x66be8 */ tick(s,UINT32_C(0x129cf),5); push(s,UINT32_C(0x66be8),32); }
case UINT32_C(0x129d4): { /* call 0x17acc */ tick(s,UINT32_C(0x129d4),5); uint32_t target=UINT32_C(0x17acc);push(s,UINT32_C(0x129d9),32);s->ip=target;return; }
case UINT32_C(0x129d9): { /* add esp, 8 */ tick(s,UINT32_C(0x129d9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x129dc): { /* add esp, 8 */ tick(s,UINT32_C(0x129dc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x129df): { /* ret  */ tick(s,UINT32_C(0x129df),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x129e0): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x129e0),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x129e4): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x129e4),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x129e8): { /* jne 0x129f7 */ tick(s,UINT32_C(0x129e8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x129f7);return;} }
case UINT32_C(0x129ea): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x129ea),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x129ef): { /* jne 0x129f7 */ tick(s,UINT32_C(0x129ef),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x129f7);return;} }
case UINT32_C(0x129f1): { /* mov eax, 1 */ tick(s,UINT32_C(0x129f1),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x129f6): { /* ret  */ tick(s,UINT32_C(0x129f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x129f7): { /* xor eax, eax */ tick(s,UINT32_C(0x129f7),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x129f9): { /* ret  */ tick(s,UINT32_C(0x129f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x129fc): { /* mov dword ptr [0x66ad4], 0x80 */ tick(s,UINT32_C(0x129fc),10); wr(s,(sb(s,3)+(UINT32_C(0x66ad4))),UINT32_C(0x80),32); }
case UINT32_C(0x12a06): { /* push 0x80 */ tick(s,UINT32_C(0x12a06),5); push(s,UINT32_C(0x80),32); }
case UINT32_C(0x12a0b): { /* call 0x20050 */ tick(s,UINT32_C(0x12a0b),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x12a10),32);s->ip=target;return; }
case UINT32_C(0x12a10): { /* add esp, 4 */ tick(s,UINT32_C(0x12a10),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12a13): { /* mov dword ptr [0x66ad0], eax */ tick(s,UINT32_C(0x12a13),5); wr(s,(sb(s,3)+(UINT32_C(0x66ad0))),s->r[0],32); }
case UINT32_C(0x12a18): { /* ret  */ tick(s,UINT32_C(0x12a18),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12a1c): { /* mov eax, dword ptr [0x66ad8] */ tick(s,UINT32_C(0x12a1c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad8))),32)); }
case UINT32_C(0x12a21): { /* inc eax */ tick(s,UINT32_C(0x12a21),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x12a22): { /* imul eax, eax, 0xb */ tick(s,UINT32_C(0x12a22),3); uint32_t a=s->r[0],b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x12a25): { /* cmp eax, dword ptr [0x66ad4] */ tick(s,UINT32_C(0x12a25),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66ad4))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x12a2b): { /* jbe 0x12a50 */ tick(s,UINT32_C(0x12a2b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12a50);return;} }
case UINT32_C(0x12a2d): { /* add dword ptr [0x66ad4], 0x80 */ tick(s,UINT32_C(0x12a2d),10); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ad4))),32),b=UINT32_C(0x80),v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x66ad4))),v,32); }
case UINT32_C(0x12a37): { /* push dword ptr [0x66ad4] */ tick(s,UINT32_C(0x12a37),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66ad4))),32),32); }
case UINT32_C(0x12a3d): { /* push dword ptr [0x66ad0] */ tick(s,UINT32_C(0x12a3d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32),32); }
case UINT32_C(0x12a43): { /* call 0x2006c */ tick(s,UINT32_C(0x12a43),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x12a48),32);s->ip=target;return; }
case UINT32_C(0x12a48): { /* add esp, 8 */ tick(s,UINT32_C(0x12a48),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12a4b): { /* mov dword ptr [0x66ad0], eax */ tick(s,UINT32_C(0x12a4b),5); wr(s,(sb(s,3)+(UINT32_C(0x66ad0))),s->r[0],32); }
case UINT32_C(0x12a50): { /* ret  */ tick(s,UINT32_C(0x12a50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12a54): { /* mov word ptr [0x66ae0], 0x40 */ tick(s,UINT32_C(0x12a54),9); wr(s,(sb(s,3)+(UINT32_C(0x66ae0))),UINT32_C(0x40),16); }
case UINT32_C(0x12a5d): { /* push 0x40 */ tick(s,UINT32_C(0x12a5d),2); push(s,UINT32_C(0x40),32); }
case UINT32_C(0x12a5f): { /* call 0x20050 */ tick(s,UINT32_C(0x12a5f),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x12a64),32);s->ip=target;return; }
case UINT32_C(0x12a64): { /* add esp, 4 */ tick(s,UINT32_C(0x12a64),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12a67): { /* mov dword ptr [0x66adc], eax */ tick(s,UINT32_C(0x12a67),5); wr(s,(sb(s,3)+(UINT32_C(0x66adc))),s->r[0],32); }
case UINT32_C(0x12a6c): { /* ret  */ tick(s,UINT32_C(0x12a6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12a70): { /* movzx eax, word ptr [0x66ae2] */ tick(s,UINT32_C(0x12a70),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16)); }
case UINT32_C(0x12a77): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x12a77),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x12a7e): { /* movzx edx, word ptr [0x66ae0] */ tick(s,UINT32_C(0x12a7e),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae0))),16)); }
case UINT32_C(0x12a85): { /* add eax, 4 */ tick(s,UINT32_C(0x12a85),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12a88): { /* cmp eax, edx */ tick(s,UINT32_C(0x12a88),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x12a8a): { /* jbe 0x12aaf */ tick(s,UINT32_C(0x12a8a),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12aaf);return;} }
case UINT32_C(0x12a8c): { /* add word ptr [0x66ae0], 0x40 */ tick(s,UINT32_C(0x12a8c),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ae0))),16),b=UINT32_C(0x40),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x66ae0))),v,16); }
case UINT32_C(0x12a94): { /* movzx eax, word ptr [0x66ae0] */ tick(s,UINT32_C(0x12a94),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae0))),16)); }
case UINT32_C(0x12a9b): { /* push eax */ tick(s,UINT32_C(0x12a9b),1); push(s,s->r[0],32); }
case UINT32_C(0x12a9c): { /* push dword ptr [0x66adc] */ tick(s,UINT32_C(0x12a9c),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66adc))),32),32); }
case UINT32_C(0x12aa2): { /* call 0x2006c */ tick(s,UINT32_C(0x12aa2),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x12aa7),32);s->ip=target;return; }
case UINT32_C(0x12aa7): { /* add esp, 8 */ tick(s,UINT32_C(0x12aa7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12aaa): { /* mov dword ptr [0x66adc], eax */ tick(s,UINT32_C(0x12aaa),5); wr(s,(sb(s,3)+(UINT32_C(0x66adc))),s->r[0],32); }
case UINT32_C(0x12aaf): { /* ret  */ tick(s,UINT32_C(0x12aaf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12ab0): { /* push ebx */ tick(s,UINT32_C(0x12ab0),1); push(s,s->r[3],32); }
case UINT32_C(0x12ab1): { /* call 0x12a70 */ tick(s,UINT32_C(0x12ab1),5); uint32_t target=UINT32_C(0x12a70);push(s,UINT32_C(0x12ab6),32);s->ip=target;return; }
case UINT32_C(0x12ab6): { /* mov bx, word ptr [0x66ae2] */ tick(s,UINT32_C(0x12ab6),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12abd): { /* movzx eax, bx */ tick(s,UINT32_C(0x12abd),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x12ac0): { /* lea eax, [eax*4] */ tick(s,UINT32_C(0x12ac0),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x12ac7): { /* mov edx, dword ptr [0x66adc] */ tick(s,UINT32_C(0x12ac7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66adc))),32)); }
case UINT32_C(0x12acd): { /* inc ebx */ tick(s,UINT32_C(0x12acd),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x12ace): { /* mov word ptr [0x66ae2], bx */ tick(s,UINT32_C(0x12ace),7); wr(s,(sb(s,3)+(UINT32_C(0x66ae2))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x12ad5): { /* add eax, edx */ tick(s,UINT32_C(0x12ad5),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12ad7): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x12ad7),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x12adb): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x12adb),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x12add): { /* pop ebx */ tick(s,UINT32_C(0x12add),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12ade): { /* ret  */ tick(s,UINT32_C(0x12ade),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12ae0): { /* push ebx */ tick(s,UINT32_C(0x12ae0),1); push(s,s->r[3],32); }
case UINT32_C(0x12ae1): { /* push esi */ tick(s,UINT32_C(0x12ae1),1); push(s,s->r[6],32); }
case UINT32_C(0x12ae2): { /* push edi */ tick(s,UINT32_C(0x12ae2),1); push(s,s->r[7],32); }
case UINT32_C(0x12ae3): { /* dec word ptr [0x66ae2] */ tick(s,UINT32_C(0x12ae3),7); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66ae2))),v,16); }
case UINT32_C(0x12aea): { /* movzx edi, word ptr [0x66ae2] */ tick(s,UINT32_C(0x12aea),7); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16)); }
case UINT32_C(0x12af1): { /* mov eax, dword ptr [0x66adc] */ tick(s,UINT32_C(0x12af1),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66adc))),32)); }
case UINT32_C(0x12af6): { /* mov edi, dword ptr [eax + edi*4] */ tick(s,UINT32_C(0x12af6),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0] + (s->r[7] * 4u))),32)); }
case UINT32_C(0x12af9): { /* mov esi, dword ptr [0x66ad8] */ tick(s,UINT32_C(0x12af9),6); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad8))),32)); }
case UINT32_C(0x12aff): { /* dec esi */ tick(s,UINT32_C(0x12aff),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[6],1,32);s->flags=(s->flags&~CF)|c;s->r[6]=(v); }
case UINT32_C(0x12b00): { /* test esi, esi */ tick(s,UINT32_C(0x12b00),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x12b02): { /* jl 0x12b61 */ tick(s,UINT32_C(0x12b02),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x12b61);return;} }
case UINT32_C(0x12b04): { /* imul ebx, esi, 0xb */ tick(s,UINT32_C(0x12b04),3); uint32_t a=s->r[6],b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[3]=(v); }
case UINT32_C(0x12b07): { /* mov eax, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x12b07),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x12b0c): { /* add ebx, eax */ tick(s,UINT32_C(0x12b0c),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,0,a,b,32);s->r[3]=(v); }
case UINT32_C(0x12b0e): { /* cmp edi, dword ptr [ebx + 2] */ tick(s,UINT32_C(0x12b0e),3); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x12b11): { /* jne 0x12aff */ tick(s,UINT32_C(0x12b11),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12aff);return;} }
case UINT32_C(0x12b13): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x12b13),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x12b16): { /* push eax */ tick(s,UINT32_C(0x12b16),1); push(s,s->r[0],32); }
case UINT32_C(0x12b17): { /* call 0x127a8 */ tick(s,UINT32_C(0x12b17),5); uint32_t target=UINT32_C(0x127a8);push(s,UINT32_C(0x12b1c),32);s->ip=target;return; }
case UINT32_C(0x12b1c): { /* add esp, 4 */ tick(s,UINT32_C(0x12b1c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12b1f): { /* mov eax, dword ptr [ebx + 7] */ tick(s,UINT32_C(0x12b1f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32)); }
case UINT32_C(0x12b22): { /* cmp word ptr [eax + 2], 0 */ tick(s,UINT32_C(0x12b22),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x12b27): { /* je 0x12b3f */ tick(s,UINT32_C(0x12b27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12b3f);return;} }
case UINT32_C(0x12b29): { /* push eax */ tick(s,UINT32_C(0x12b29),1); push(s,s->r[0],32); }
case UINT32_C(0x12b2a): { /* call 0x165e0 */ tick(s,UINT32_C(0x12b2a),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x12b2f),32);s->ip=target;return; }
case UINT32_C(0x12b2f): { /* add esp, 4 */ tick(s,UINT32_C(0x12b2f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12b32): { /* cmp al, 2 */ tick(s,UINT32_C(0x12b32),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x12b34): { /* je 0x12b3f */ tick(s,UINT32_C(0x12b34),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12b3f);return;} }
case UINT32_C(0x12b36): { /* mov eax, dword ptr [ebx + 7] */ tick(s,UINT32_C(0x12b36),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32)); }
case UINT32_C(0x12b39): { /* cmp word ptr [eax], 0xd */ tick(s,UINT32_C(0x12b39),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x12b3d): { /* jne 0x12aff */ tick(s,UINT32_C(0x12b3d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12aff);return;} }
case UINT32_C(0x12b3f): { /* mov eax, dword ptr [ebx + 7] */ tick(s,UINT32_C(0x12b3f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32)); }
case UINT32_C(0x12b42): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x12b42),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12b45): { /* test ax, ax */ tick(s,UINT32_C(0x12b45),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x12b48): { /* jbe 0x12aff */ tick(s,UINT32_C(0x12b48),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12aff);return;} }
case UINT32_C(0x12b4a): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x12b4a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x12b4e): { /* je 0x12aff */ tick(s,UINT32_C(0x12b4e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12aff);return;} }
case UINT32_C(0x12b50): { /* push dword ptr [ebx + 7] */ tick(s,UINT32_C(0x12b50),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[3])),32),32); }
case UINT32_C(0x12b53): { /* movzx eax, word ptr [ebx] */ tick(s,UINT32_C(0x12b53),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)); }
case UINT32_C(0x12b56): { /* push eax */ tick(s,UINT32_C(0x12b56),1); push(s,s->r[0],32); }
case UINT32_C(0x12b57): { /* call 0x127c8 */ tick(s,UINT32_C(0x12b57),5); uint32_t target=UINT32_C(0x127c8);push(s,UINT32_C(0x12b5c),32);s->ip=target;return; }
case UINT32_C(0x12b5c): { /* add esp, 8 */ tick(s,UINT32_C(0x12b5c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12b5f): { /* jmp 0x12aff */ tick(s,UINT32_C(0x12b5f),2); s->ip=UINT32_C(0x12aff);return; }
case UINT32_C(0x12b61): { /* mov eax, edi */ tick(s,UINT32_C(0x12b61),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x12b63): { /* pop edi */ tick(s,UINT32_C(0x12b63),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x12b64): { /* pop esi */ tick(s,UINT32_C(0x12b64),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12b65): { /* pop ebx */ tick(s,UINT32_C(0x12b65),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12b66): { /* ret  */ tick(s,UINT32_C(0x12b66),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12b68): { /* push ebx */ tick(s,UINT32_C(0x12b68),1); push(s,s->r[3],32); }
case UINT32_C(0x12b69): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x12b69),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x12b6d): { /* call 0x12a1c */ tick(s,UINT32_C(0x12b6d),5); uint32_t target=UINT32_C(0x12a1c);push(s,UINT32_C(0x12b72),32);s->ip=target;return; }
case UINT32_C(0x12b72): { /* mov eax, dword ptr [0x66ad8] */ tick(s,UINT32_C(0x12b72),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad8))),32)); }
case UINT32_C(0x12b77): { /* imul ecx, eax, 0xb */ tick(s,UINT32_C(0x12b77),3); uint32_t a=s->r[0],b=UINT32_C(0xb);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[1]=(v); }
case UINT32_C(0x12b7a): { /* mov edx, dword ptr [0x66ad0] */ tick(s,UINT32_C(0x12b7a),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66ad0))),32)); }
case UINT32_C(0x12b80): { /* inc eax */ tick(s,UINT32_C(0x12b80),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x12b81): { /* mov dword ptr [0x66ad8], eax */ tick(s,UINT32_C(0x12b81),5); wr(s,(sb(s,3)+(UINT32_C(0x66ad8))),s->r[0],32); }
case UINT32_C(0x12b86): { /* lea eax, [edx + ecx] */ tick(s,UINT32_C(0x12b86),3); s->r[0]=((UINT32_C(0x0) + s->r[2] + (s->r[1] * 1u))); }
case UINT32_C(0x12b89): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x12b89),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x12b8d): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x12b8d),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x12b90): { /* movzx edx, word ptr [0x66ae2] */ tick(s,UINT32_C(0x12b90),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16)); }
case UINT32_C(0x12b97): { /* lea ecx, [edx*4] */ tick(s,UINT32_C(0x12b97),7); s->r[1]=((UINT32_C(0x0) + (s->r[2] * 4u))); }
case UINT32_C(0x12b9e): { /* mov edx, dword ptr [0x66adc] */ tick(s,UINT32_C(0x12b9e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66adc))),32)); }
case UINT32_C(0x12ba4): { /* mov edx, dword ptr [ecx + edx - 4] */ tick(s,UINT32_C(0x12ba4),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[1] + (s->r[2] * 1u))),32)); }
case UINT32_C(0x12ba8): { /* mov dword ptr [eax + 2], edx */ tick(s,UINT32_C(0x12ba8),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),s->r[2],32); }
case UINT32_C(0x12bab): { /* mov dword ptr [eax + 7], ebx */ tick(s,UINT32_C(0x12bab),3); wr(s,(sb(s,3)+(UINT32_C(0x7) + s->r[0])),s->r[3],32); }
case UINT32_C(0x12bae): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x12bae),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12bb5): { /* jne 0x12bc0 */ tick(s,UINT32_C(0x12bb5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12bc0);return;} }
case UINT32_C(0x12bb7): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x12bb7),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x12bbe): { /* je 0x12bd2 */ tick(s,UINT32_C(0x12bbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12bd2);return;} }
case UINT32_C(0x12bc0): { /* cmp word ptr [ebx], 0xe */ tick(s,UINT32_C(0x12bc0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x12bc4): { /* je 0x12bcc */ tick(s,UINT32_C(0x12bc4),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12bcc);return;} }
case UINT32_C(0x12bc6): { /* cmp word ptr [ebx], 0xf */ tick(s,UINT32_C(0x12bc6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x12bca): { /* jne 0x12bd2 */ tick(s,UINT32_C(0x12bca),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12bd2);return;} }
case UINT32_C(0x12bcc): { /* mov byte ptr [eax + 6], 1 */ tick(s,UINT32_C(0x12bcc),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),UINT32_C(0x1),8); }
case UINT32_C(0x12bd0): { /* pop ebx */ tick(s,UINT32_C(0x12bd0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12bd1): { /* ret  */ tick(s,UINT32_C(0x12bd1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12bd2): { /* mov byte ptr [eax + 6], 0 */ tick(s,UINT32_C(0x12bd2),4); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),UINT32_C(0x0),8); }
case UINT32_C(0x12bd6): { /* pop ebx */ tick(s,UINT32_C(0x12bd6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12bd7): { /* ret  */ tick(s,UINT32_C(0x12bd7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12bd8): { /* movzx eax, word ptr [0x66ae2] */ tick(s,UINT32_C(0x12bd8),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16)); }
case UINT32_C(0x12bdf): { /* lea edx, [eax*4] */ tick(s,UINT32_C(0x12bdf),7); s->r[2]=((UINT32_C(0x0) + (s->r[0] * 4u))); }
case UINT32_C(0x12be6): { /* mov eax, dword ptr [0x66adc] */ tick(s,UINT32_C(0x12be6),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66adc))),32)); }
case UINT32_C(0x12beb): { /* cmp dword ptr [edx + eax - 4], 1 */ tick(s,UINT32_C(0x12beb),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xfffffffc) + s->r[2] + (s->r[0] * 1u))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12bf0): { /* je 0x12bd7 */ tick(s,UINT32_C(0x12bf0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12bd7);return;} }
case UINT32_C(0x12bf2): { /* call 0x12ae0 */ tick(s,UINT32_C(0x12bf2),5); uint32_t target=UINT32_C(0x12ae0);push(s,UINT32_C(0x12bf7),32);s->ip=target;return; }
case UINT32_C(0x12bf7): { /* jmp 0x12bd8 */ tick(s,UINT32_C(0x12bf7),2); s->ip=UINT32_C(0x12bd8);return; }
case UINT32_C(0x12bfc): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x12bfc),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x12c00): { /* mov eax, dword ptr [0x66ae4] */ tick(s,UINT32_C(0x12c00),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae4))),32)); }
case UINT32_C(0x12c05): { /* mov dword ptr [edx + 4], eax */ tick(s,UINT32_C(0x12c05),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[2])),s->r[0],32); }
case UINT32_C(0x12c08): { /* mov dword ptr [0x66ae4], edx */ tick(s,UINT32_C(0x12c08),6); wr(s,(sb(s,3)+(UINT32_C(0x66ae4))),s->r[2],32); }
case UINT32_C(0x12c0e): { /* ret  */ tick(s,UINT32_C(0x12c0e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12c10): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x12c10),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x12c14): { /* mov eax, dword ptr [0x66ae4] */ tick(s,UINT32_C(0x12c14),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae4))),32)); }
case UINT32_C(0x12c19): { /* test eax, eax */ tick(s,UINT32_C(0x12c19),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12c1b): { /* je 0x12c0e */ tick(s,UINT32_C(0x12c1b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12c0e);return;} }
case UINT32_C(0x12c1d): { /* cmp dx, word ptr [eax + 8] */ tick(s,UINT32_C(0x12c1d),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x12c21): { /* je 0x12c0e */ tick(s,UINT32_C(0x12c21),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12c0e);return;} }
case UINT32_C(0x12c23): { /* mov eax, dword ptr [eax + 4] */ tick(s,UINT32_C(0x12c23),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),32)); }
case UINT32_C(0x12c26): { /* jmp 0x12c19 */ tick(s,UINT32_C(0x12c26),2); s->ip=UINT32_C(0x12c19);return; }
case UINT32_C(0x12c28): { /* mov word ptr [0x66af0], 0x200 */ tick(s,UINT32_C(0x12c28),9); wr(s,(sb(s,3)+(UINT32_C(0x66af0))),UINT32_C(0x200),16); }
case UINT32_C(0x12c31): { /* push 0x200 */ tick(s,UINT32_C(0x12c31),5); push(s,UINT32_C(0x200),32); }
case UINT32_C(0x12c36): { /* call 0x20050 */ tick(s,UINT32_C(0x12c36),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x12c3b),32);s->ip=target;return; }
case UINT32_C(0x12c3b): { /* add esp, 4 */ tick(s,UINT32_C(0x12c3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12c3e): { /* mov dword ptr [0x66aec], eax */ tick(s,UINT32_C(0x12c3e),5); wr(s,(sb(s,3)+(UINT32_C(0x66aec))),s->r[0],32); }
case UINT32_C(0x12c43): { /* ret  */ tick(s,UINT32_C(0x12c43),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12c44): { /* movzx eax, word ptr [0x66af2] */ tick(s,UINT32_C(0x12c44),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66af2))),16)); }
case UINT32_C(0x12c4b): { /* inc eax */ tick(s,UINT32_C(0x12c4b),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x12c4c): { /* imul edx, eax, 0xa */ tick(s,UINT32_C(0x12c4c),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x12c4f): { /* movzx eax, word ptr [0x66af0] */ tick(s,UINT32_C(0x12c4f),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66af0))),16)); }
case UINT32_C(0x12c56): { /* cmp edx, eax */ tick(s,UINT32_C(0x12c56),2); uint32_t a=s->r[2],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x12c58): { /* jbe 0x12c7c */ tick(s,UINT32_C(0x12c58),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12c7c);return;} }
case UINT32_C(0x12c5a): { /* add byte ptr [0x66af1], 2 */ tick(s,UINT32_C(0x12c5a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66af1))),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x66af1))),v,8); }
case UINT32_C(0x12c61): { /* movzx eax, word ptr [0x66af0] */ tick(s,UINT32_C(0x12c61),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66af0))),16)); }
case UINT32_C(0x12c68): { /* push eax */ tick(s,UINT32_C(0x12c68),1); push(s,s->r[0],32); }
case UINT32_C(0x12c69): { /* push dword ptr [0x66aec] */ tick(s,UINT32_C(0x12c69),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66aec))),32),32); }
case UINT32_C(0x12c6f): { /* call 0x2006c */ tick(s,UINT32_C(0x12c6f),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x12c74),32);s->ip=target;return; }
case UINT32_C(0x12c74): { /* add esp, 8 */ tick(s,UINT32_C(0x12c74),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12c77): { /* mov dword ptr [0x66aec], eax */ tick(s,UINT32_C(0x12c77),5); wr(s,(sb(s,3)+(UINT32_C(0x66aec))),s->r[0],32); }
case UINT32_C(0x12c7c): { /* ret  */ tick(s,UINT32_C(0x12c7c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12c80): { /* mov eax, dword ptr [0x66ae8] */ tick(s,UINT32_C(0x12c80),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32)); }
case UINT32_C(0x12c85): { /* ret  */ tick(s,UINT32_C(0x12c85),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12c88): { /* inc dword ptr [0x66ae8] */ tick(s,UINT32_C(0x12c88),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66ae8))),v,32); }
case UINT32_C(0x12c8e): { /* call 0x165c0 */ tick(s,UINT32_C(0x12c8e),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x12c93),32);s->ip=target;return; }
case UINT32_C(0x12c93): { /* test eax, eax */ tick(s,UINT32_C(0x12c93),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12c95): { /* je 0x12ca6 */ tick(s,UINT32_C(0x12c95),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12ca6);return;} }
case UINT32_C(0x12c97): { /* cmp dword ptr [0x66ae8], 1 */ tick(s,UINT32_C(0x12c97),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12c9e): { /* jne 0x12ca6 */ tick(s,UINT32_C(0x12c9e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12ca6);return;} }
case UINT32_C(0x12ca0): { /* inc dword ptr [0x66ae8] */ tick(s,UINT32_C(0x12ca0),6); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66ae8))),v,32); }
case UINT32_C(0x12ca6): { /* ret  */ tick(s,UINT32_C(0x12ca6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12ca8): { /* cmp dword ptr [esp + 4], 1 */ tick(s,UINT32_C(0x12ca8),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12cad): { /* je 0x12d22 */ tick(s,UINT32_C(0x12cad),6); if((s->flags&ZF)){s->ip=UINT32_C(0x12d22);return;} }
case UINT32_C(0x12cb3): { /* cmp dword ptr [esp + 4], -1 */ tick(s,UINT32_C(0x12cb3),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x12cb8): { /* jne 0x12cc4 */ tick(s,UINT32_C(0x12cb8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12cc4);return;} }
case UINT32_C(0x12cba): { /* mov dword ptr [0x66ae8], 1 */ tick(s,UINT32_C(0x12cba),10); wr(s,(sb(s,3)+(UINT32_C(0x66ae8))),UINT32_C(0x1),32); }
case UINT32_C(0x12cc4): { /* cmp word ptr [0x66af2], 0 */ tick(s,UINT32_C(0x12cc4),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66af2))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x12ccc): { /* je 0x12d0a */ tick(s,UINT32_C(0x12ccc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12d0a);return;} }
case UINT32_C(0x12cce): { /* movzx eax, word ptr [0x66af2] */ tick(s,UINT32_C(0x12cce),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66af2))),16)); }
case UINT32_C(0x12cd5): { /* dec eax */ tick(s,UINT32_C(0x12cd5),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x12cd6): { /* imul edx, eax, 0xa */ tick(s,UINT32_C(0x12cd6),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x12cd9): { /* mov eax, dword ptr [0x66aec] */ tick(s,UINT32_C(0x12cd9),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66aec))),32)); }
case UINT32_C(0x12cde): { /* mov edx, dword ptr [edx + eax + 2] */ tick(s,UINT32_C(0x12cde),4); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[2] + (s->r[0] * 1u))),32)); }
case UINT32_C(0x12ce2): { /* cmp edx, dword ptr [0x66ae8] */ tick(s,UINT32_C(0x12ce2),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x12ce8): { /* jne 0x12d0a */ tick(s,UINT32_C(0x12ce8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12d0a);return;} }
case UINT32_C(0x12cea): { /* dec word ptr [0x66af2] */ tick(s,UINT32_C(0x12cea),7); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66af2))),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66af2))),v,16); }
case UINT32_C(0x12cf1): { /* movzx edx, word ptr [0x66af2] */ tick(s,UINT32_C(0x12cf1),7); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66af2))),16)); }
case UINT32_C(0x12cf8): { /* imul edx, edx, 0xa */ tick(s,UINT32_C(0x12cf8),3); uint32_t a=s->r[2],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[2]=(v); }
case UINT32_C(0x12cfb): { /* movzx eax, word ptr [edx + eax] */ tick(s,UINT32_C(0x12cfb),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2] + (s->r[0] * 1u))),16)); }
case UINT32_C(0x12cff): { /* push eax */ tick(s,UINT32_C(0x12cff),1); push(s,s->r[0],32); }
case UINT32_C(0x12d00): { /* call 0x127a8 */ tick(s,UINT32_C(0x12d00),5); uint32_t target=UINT32_C(0x127a8);push(s,UINT32_C(0x12d05),32);s->ip=target;return; }
case UINT32_C(0x12d05): { /* add esp, 4 */ tick(s,UINT32_C(0x12d05),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12d08): { /* jmp 0x12cc4 */ tick(s,UINT32_C(0x12d08),2); s->ip=UINT32_C(0x12cc4);return; }
case UINT32_C(0x12d0a): { /* dec dword ptr [0x66ae8] */ tick(s,UINT32_C(0x12d0a),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66ae8))),v,32); }
case UINT32_C(0x12d10): { /* call 0x165c0 */ tick(s,UINT32_C(0x12d10),5); uint32_t target=UINT32_C(0x165c0);push(s,UINT32_C(0x12d15),32);s->ip=target;return; }
case UINT32_C(0x12d15): { /* test eax, eax */ tick(s,UINT32_C(0x12d15),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12d17): { /* je 0x12d28 */ tick(s,UINT32_C(0x12d17),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12d28);return;} }
case UINT32_C(0x12d19): { /* cmp dword ptr [0x66ae8], 1 */ tick(s,UINT32_C(0x12d19),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32),b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x12d20): { /* jne 0x12d28 */ tick(s,UINT32_C(0x12d20),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12d28);return;} }
case UINT32_C(0x12d22): { /* dec dword ptr [0x66ae8] */ tick(s,UINT32_C(0x12d22),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x66ae8))),v,32); }
case UINT32_C(0x12d28): { /* ret  */ tick(s,UINT32_C(0x12d28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12d2c): { /* push ebx */ tick(s,UINT32_C(0x12d2c),1); push(s,s->r[3],32); }
case UINT32_C(0x12d2d): { /* call 0x12c44 */ tick(s,UINT32_C(0x12d2d),5); uint32_t target=UINT32_C(0x12c44);push(s,UINT32_C(0x12d32),32);s->ip=target;return; }
case UINT32_C(0x12d32): { /* mov bx, word ptr [0x66af2] */ tick(s,UINT32_C(0x12d32),7); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66af2))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12d39): { /* movzx eax, bx */ tick(s,UINT32_C(0x12d39),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x12d3c): { /* imul eax, eax, 0xa */ tick(s,UINT32_C(0x12d3c),3); uint32_t a=s->r[0],b=UINT32_C(0xa);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x12d3f): { /* mov edx, dword ptr [0x66aec] */ tick(s,UINT32_C(0x12d3f),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66aec))),32)); }
case UINT32_C(0x12d45): { /* inc ebx */ tick(s,UINT32_C(0x12d45),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x12d46): { /* mov word ptr [0x66af2], bx */ tick(s,UINT32_C(0x12d46),7); wr(s,(sb(s,3)+(UINT32_C(0x66af2))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x12d4d): { /* add eax, edx */ tick(s,UINT32_C(0x12d4d),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x12d4f): { /* mov edx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x12d4f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x12d53): { /* mov word ptr [eax], dx */ tick(s,UINT32_C(0x12d53),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x12d56): { /* mov edx, dword ptr [0x66ae8] */ tick(s,UINT32_C(0x12d56),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae8))),32)); }
case UINT32_C(0x12d5c): { /* mov dword ptr [eax + 2], edx */ tick(s,UINT32_C(0x12d5c),3); wr(s,(sb(s,3)+(UINT32_C(0x2) + s->r[0])),s->r[2],32); }
case UINT32_C(0x12d5f): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x12d5f),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x12d63): { /* mov dword ptr [eax + 6], edx */ tick(s,UINT32_C(0x12d63),3); wr(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),s->r[2],32); }
case UINT32_C(0x12d66): { /* pop ebx */ tick(s,UINT32_C(0x12d66),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12d67): { /* ret  */ tick(s,UINT32_C(0x12d67),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12d68): { /* push ebx */ tick(s,UINT32_C(0x12d68),1); push(s,s->r[3],32); }
case UINT32_C(0x12d69): { /* push esi */ tick(s,UINT32_C(0x12d69),1); push(s,s->r[6],32); }
case UINT32_C(0x12d6a): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x12d6a),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x12d6e): { /* push esi */ tick(s,UINT32_C(0x12d6e),1); push(s,s->r[6],32); }
case UINT32_C(0x12d6f): { /* call 0x16a54 */ tick(s,UINT32_C(0x12d6f),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x12d74),32);s->ip=target;return; }
case UINT32_C(0x12d74): { /* mov ebx, eax */ tick(s,UINT32_C(0x12d74),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x12d76): { /* add esp, 4 */ tick(s,UINT32_C(0x12d76),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12d79): { /* push esi */ tick(s,UINT32_C(0x12d79),1); push(s,s->r[6],32); }
case UINT32_C(0x12d7a): { /* movzx eax, word ptr [esi + 0xa] */ tick(s,UINT32_C(0x12d7a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16)); }
case UINT32_C(0x12d7e): { /* push eax */ tick(s,UINT32_C(0x12d7e),1); push(s,s->r[0],32); }
case UINT32_C(0x12d7f): { /* call 0x14e7c */ tick(s,UINT32_C(0x12d7f),5); uint32_t target=UINT32_C(0x14e7c);push(s,UINT32_C(0x12d84),32);s->ip=target;return; }
case UINT32_C(0x12d84): { /* add esp, 8 */ tick(s,UINT32_C(0x12d84),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12d87): { /* push 1 */ tick(s,UINT32_C(0x12d87),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x12d89): { /* call 0x12ab0 */ tick(s,UINT32_C(0x12d89),5); uint32_t target=UINT32_C(0x12ab0);push(s,UINT32_C(0x12d8e),32);s->ip=target;return; }
case UINT32_C(0x12d8e): { /* add esp, 4 */ tick(s,UINT32_C(0x12d8e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12d91): { /* call 0x15f80 */ tick(s,UINT32_C(0x12d91),5); uint32_t target=UINT32_C(0x15f80);push(s,UINT32_C(0x12d96),32);s->ip=target;return; }
case UINT32_C(0x12d96): { /* mov word ptr [0x6cd10], ax */ tick(s,UINT32_C(0x12d96),6); wr(s,(sb(s,3)+(UINT32_C(0x6cd10))),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x12d9c): { /* mov ebx, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x12d9c),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x12d9f): { /* jmp 0x12db9 */ tick(s,UINT32_C(0x12d9f),2); s->ip=UINT32_C(0x12db9);return; }
case UINT32_C(0x12da1): { /* cmp word ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x12da1),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x12da6): { /* je 0x12db6 */ tick(s,UINT32_C(0x12da6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12db6);return;} }
case UINT32_C(0x12da8): { /* push ebx */ tick(s,UINT32_C(0x12da8),1); push(s,s->r[3],32); }
case UINT32_C(0x12da9): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x12da9),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x12dad): { /* push eax */ tick(s,UINT32_C(0x12dad),1); push(s,s->r[0],32); }
case UINT32_C(0x12dae): { /* call 0x1649c */ tick(s,UINT32_C(0x12dae),5); uint32_t target=UINT32_C(0x1649c);push(s,UINT32_C(0x12db3),32);s->ip=target;return; }
case UINT32_C(0x12db3): { /* add esp, 8 */ tick(s,UINT32_C(0x12db3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12db6): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x12db6),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x12db9): { /* test ebx, ebx */ tick(s,UINT32_C(0x12db9),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12dbb): { /* je 0x12dc5 */ tick(s,UINT32_C(0x12dbb),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12dc5);return;} }
case UINT32_C(0x12dbd): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x12dbd),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x12dc3): { /* jne 0x12da1 */ tick(s,UINT32_C(0x12dc3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12da1);return;} }
case UINT32_C(0x12dc5): { /* push esi */ tick(s,UINT32_C(0x12dc5),1); push(s,s->r[6],32); }
case UINT32_C(0x12dc6): { /* movzx eax, word ptr [esi + 0xa] */ tick(s,UINT32_C(0x12dc6),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),16)); }
case UINT32_C(0x12dca): { /* push eax */ tick(s,UINT32_C(0x12dca),1); push(s,s->r[0],32); }
case UINT32_C(0x12dcb): { /* call 0x14f90 */ tick(s,UINT32_C(0x12dcb),5); uint32_t target=UINT32_C(0x14f90);push(s,UINT32_C(0x12dd0),32);s->ip=target;return; }
case UINT32_C(0x12dd0): { /* add esp, 8 */ tick(s,UINT32_C(0x12dd0),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12dd3): { /* pop esi */ tick(s,UINT32_C(0x12dd3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12dd4): { /* pop ebx */ tick(s,UINT32_C(0x12dd4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12dd5): { /* ret  */ tick(s,UINT32_C(0x12dd5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12dd8): { /* push ebx */ tick(s,UINT32_C(0x12dd8),1); push(s,s->r[3],32); }
case UINT32_C(0x12dd9): { /* push esi */ tick(s,UINT32_C(0x12dd9),1); push(s,s->r[6],32); }
case UINT32_C(0x12dda): { /* call 0x12ae0 */ tick(s,UINT32_C(0x12dda),5); uint32_t target=UINT32_C(0x12ae0);push(s,UINT32_C(0x12ddf),32);s->ip=target;return; }
case UINT32_C(0x12ddf): { /* mov esi, eax */ tick(s,UINT32_C(0x12ddf),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x12de1): { /* mov ebx, dword ptr [0x66ae4] */ tick(s,UINT32_C(0x12de1),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66ae4))),32)); }
case UINT32_C(0x12de7): { /* jmp 0x12dff */ tick(s,UINT32_C(0x12de7),2); s->ip=UINT32_C(0x12dff);return; }
case UINT32_C(0x12de9): { /* cmp byte ptr [ebx + 0xe], 0 */ tick(s,UINT32_C(0x12de9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x12ded): { /* jne 0x12dfc */ tick(s,UINT32_C(0x12ded),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12dfc);return;} }
case UINT32_C(0x12def): { /* movzx eax, word ptr [ebx + 8] */ tick(s,UINT32_C(0x12def),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),16)); }
case UINT32_C(0x12df3): { /* push eax */ tick(s,UINT32_C(0x12df3),1); push(s,s->r[0],32); }
case UINT32_C(0x12df4): { /* call 0x30790 */ tick(s,UINT32_C(0x12df4),5); uint32_t target=UINT32_C(0x30790);push(s,UINT32_C(0x12df9),32);s->ip=target;return; }
case UINT32_C(0x12df9): { /* add esp, 4 */ tick(s,UINT32_C(0x12df9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12dfc): { /* mov ebx, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x12dfc),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x12dff): { /* test ebx, ebx */ tick(s,UINT32_C(0x12dff),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12e01): { /* jne 0x12de9 */ tick(s,UINT32_C(0x12e01),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12de9);return;} }
case UINT32_C(0x12e03): { /* push -1 */ tick(s,UINT32_C(0x12e03),2); push(s,UINT32_C(0xffffffff),32); }
case UINT32_C(0x12e05): { /* call 0x12ca8 */ tick(s,UINT32_C(0x12e05),5); uint32_t target=UINT32_C(0x12ca8);push(s,UINT32_C(0x12e0a),32);s->ip=target;return; }
case UINT32_C(0x12e0a): { /* add esp, 4 */ tick(s,UINT32_C(0x12e0a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12e0d): { /* mov eax, esi */ tick(s,UINT32_C(0x12e0d),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x12e0f): { /* pop esi */ tick(s,UINT32_C(0x12e0f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12e10): { /* pop ebx */ tick(s,UINT32_C(0x12e10),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12e11): { /* ret  */ tick(s,UINT32_C(0x12e11),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12e14): { /* push ebx */ tick(s,UINT32_C(0x12e14),1); push(s,s->r[3],32); }
case UINT32_C(0x12e15): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x12e15),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x12e19): { /* call 0x16a54 */ tick(s,UINT32_C(0x12e19),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x12e1e),32);s->ip=target;return; }
case UINT32_C(0x12e1e): { /* add esp, 4 */ tick(s,UINT32_C(0x12e1e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12e21): { /* mov ebx, eax */ tick(s,UINT32_C(0x12e21),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x12e23): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x12e23),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x12e27): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x12e27),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x12e2b): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x12e2b),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x12e2f): { /* push eax */ tick(s,UINT32_C(0x12e2f),1); push(s,s->r[0],32); }
case UINT32_C(0x12e30): { /* call 0x14c40 */ tick(s,UINT32_C(0x12e30),5); uint32_t target=UINT32_C(0x14c40);push(s,UINT32_C(0x12e35),32);s->ip=target;return; }
case UINT32_C(0x12e35): { /* add esp, 8 */ tick(s,UINT32_C(0x12e35),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12e38): { /* call 0x13234 */ tick(s,UINT32_C(0x12e38),5); uint32_t target=UINT32_C(0x13234);push(s,UINT32_C(0x12e3d),32);s->ip=target;return; }
case UINT32_C(0x12e3d): { /* call 0x13384 */ tick(s,UINT32_C(0x12e3d),5); uint32_t target=UINT32_C(0x13384);push(s,UINT32_C(0x12e42),32);s->ip=target;return; }
case UINT32_C(0x12e42): { /* call 0x12ed8 */ tick(s,UINT32_C(0x12e42),5); uint32_t target=UINT32_C(0x12ed8);push(s,UINT32_C(0x12e47),32);s->ip=target;return; }
case UINT32_C(0x12e47): { /* test al, al */ tick(s,UINT32_C(0x12e47),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x12e49): { /* je 0x12e5b */ tick(s,UINT32_C(0x12e49),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12e5b);return;} }
case UINT32_C(0x12e4b): { /* movzx eax, word ptr [0x6cd10] */ tick(s,UINT32_C(0x12e4b),7); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cd10))),16)); }
case UINT32_C(0x12e52): { /* push eax */ tick(s,UINT32_C(0x12e52),1); push(s,s->r[0],32); }
case UINT32_C(0x12e53): { /* call 0x15f88 */ tick(s,UINT32_C(0x12e53),5); uint32_t target=UINT32_C(0x15f88);push(s,UINT32_C(0x12e58),32);s->ip=target;return; }
case UINT32_C(0x12e58): { /* add esp, 4 */ tick(s,UINT32_C(0x12e58),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12e5b): { /* call 0x133c8 */ tick(s,UINT32_C(0x12e5b),5); uint32_t target=UINT32_C(0x133c8);push(s,UINT32_C(0x12e60),32);s->ip=target;return; }
case UINT32_C(0x12e60): { /* call 0x13354 */ tick(s,UINT32_C(0x12e60),5); uint32_t target=UINT32_C(0x13354);push(s,UINT32_C(0x12e65),32);s->ip=target;return; }
case UINT32_C(0x12e65): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x12e65),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x12e68): { /* jmp 0x12e73 */ tick(s,UINT32_C(0x12e68),2); s->ip=UINT32_C(0x12e73);return; }
case UINT32_C(0x12e6a): { /* mov word ptr [eax + 0xa], 0 */ tick(s,UINT32_C(0x12e6a),6); wr(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),UINT32_C(0x0),16); }
case UINT32_C(0x12e70): { /* mov eax, dword ptr [eax + 0x14] */ tick(s,UINT32_C(0x12e70),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),32)); }
case UINT32_C(0x12e73): { /* test eax, eax */ tick(s,UINT32_C(0x12e73),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12e75): { /* je 0x12e7f */ tick(s,UINT32_C(0x12e75),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12e7f);return;} }
case UINT32_C(0x12e77): { /* cmp eax, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x12e77),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x12e7d): { /* jne 0x12e6a */ tick(s,UINT32_C(0x12e7d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12e6a);return;} }
case UINT32_C(0x12e7f): { /* push 0x66be8 */ tick(s,UINT32_C(0x12e7f),5); push(s,UINT32_C(0x66be8),32); }
case UINT32_C(0x12e84): { /* call 0x17b44 */ tick(s,UINT32_C(0x12e84),5); uint32_t target=UINT32_C(0x17b44);push(s,UINT32_C(0x12e89),32);s->ip=target;return; }
case UINT32_C(0x12e89): { /* add esp, 4 */ tick(s,UINT32_C(0x12e89),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12e8c): { /* mov dword ptr [0x66ad8], 0 */ tick(s,UINT32_C(0x12e8c),10); wr(s,(sb(s,3)+(UINT32_C(0x66ad8))),UINT32_C(0x0),32); }
case UINT32_C(0x12e96): { /* mov dword ptr [0x66ae4], 0 */ tick(s,UINT32_C(0x12e96),10); wr(s,(sb(s,3)+(UINT32_C(0x66ae4))),UINT32_C(0x0),32); }
case UINT32_C(0x12ea0): { /* pop ebx */ tick(s,UINT32_C(0x12ea0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12ea1): { /* ret  */ tick(s,UINT32_C(0x12ea1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12ea4): { /* push 0xc */ tick(s,UINT32_C(0x12ea4),2); push(s,UINT32_C(0xc),32); }
case UINT32_C(0x12ea6): { /* call 0x20050 */ tick(s,UINT32_C(0x12ea6),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x12eab),32);s->ip=target;return; }
case UINT32_C(0x12eab): { /* add esp, 4 */ tick(s,UINT32_C(0x12eab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12eae): { /* mov edx, dword ptr [0x66acc] */ tick(s,UINT32_C(0x12eae),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x12eb4): { /* mov dword ptr [eax + 8], edx */ tick(s,UINT32_C(0x12eb4),3); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),s->r[2],32); }
case UINT32_C(0x12eb7): { /* mov dword ptr [0x66acc], eax */ tick(s,UINT32_C(0x12eb7),5); wr(s,(sb(s,3)+(UINT32_C(0x66acc))),s->r[0],32); }
case UINT32_C(0x12ebc): { /* ret  */ tick(s,UINT32_C(0x12ebc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12ec0): { /* mov eax, dword ptr [0x66acc] */ tick(s,UINT32_C(0x12ec0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x12ec5): { /* mov edx, dword ptr [eax + 8] */ tick(s,UINT32_C(0x12ec5),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x12ec8): { /* mov dword ptr [0x66acc], edx */ tick(s,UINT32_C(0x12ec8),6); wr(s,(sb(s,3)+(UINT32_C(0x66acc))),s->r[2],32); }
case UINT32_C(0x12ece): { /* push eax */ tick(s,UINT32_C(0x12ece),1); push(s,s->r[0],32); }
case UINT32_C(0x12ecf): { /* call 0x2008c */ tick(s,UINT32_C(0x12ecf),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x12ed4),32);s->ip=target;return; }
case UINT32_C(0x12ed4): { /* add esp, 4 */ tick(s,UINT32_C(0x12ed4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12ed7): { /* ret  */ tick(s,UINT32_C(0x12ed7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12ed8): { /* push ebx */ tick(s,UINT32_C(0x12ed8),1); push(s,s->r[3],32); }
case UINT32_C(0x12ed9): { /* mov ebx, dword ptr [0x66acc] */ tick(s,UINT32_C(0x12ed9),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x12edf): { /* test ebx, ebx */ tick(s,UINT32_C(0x12edf),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12ee1): { /* je 0x12f25 */ tick(s,UINT32_C(0x12ee1),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f25);return;} }
case UINT32_C(0x12ee3): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x12ee3),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x12ee6): { /* call 0x16a54 */ tick(s,UINT32_C(0x12ee6),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x12eeb),32);s->ip=target;return; }
case UINT32_C(0x12eeb): { /* add esp, 4 */ tick(s,UINT32_C(0x12eeb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12eee): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x12eee),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12ef1): { /* cmp dx, 6 */ tick(s,UINT32_C(0x12ef1),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x12ef5): { /* jb 0x12f07 */ tick(s,UINT32_C(0x12ef5),2); if((s->flags&CF)){s->ip=UINT32_C(0x12f07);return;} }
case UINT32_C(0x12ef7): { /* jbe 0x12f1b */ tick(s,UINT32_C(0x12ef7),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12f1b);return;} }
case UINT32_C(0x12ef9): { /* cmp dx, 8 */ tick(s,UINT32_C(0x12ef9),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x12efd): { /* jb 0x12f20 */ tick(s,UINT32_C(0x12efd),2); if((s->flags&CF)){s->ip=UINT32_C(0x12f20);return;} }
case UINT32_C(0x12eff): { /* cmp dx, 9 */ tick(s,UINT32_C(0x12eff),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x12f03): { /* jbe 0x12f0f */ tick(s,UINT32_C(0x12f03),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x12f0f);return;} }
case UINT32_C(0x12f05): { /* jmp 0x12f20 */ tick(s,UINT32_C(0x12f05),2); s->ip=UINT32_C(0x12f20);return; }
case UINT32_C(0x12f07): { /* cmp dx, 4 */ tick(s,UINT32_C(0x12f07),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x12f0b): { /* jb 0x12f20 */ tick(s,UINT32_C(0x12f0b),2); if((s->flags&CF)){s->ip=UINT32_C(0x12f20);return;} }
case UINT32_C(0x12f0d): { /* jmp 0x12f13 */ tick(s,UINT32_C(0x12f0d),2); s->ip=UINT32_C(0x12f13);return; }
case UINT32_C(0x12f0f): { /* xor al, al */ tick(s,UINT32_C(0x12f0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f11): { /* pop ebx */ tick(s,UINT32_C(0x12f11),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12f12): { /* ret  */ tick(s,UINT32_C(0x12f12),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12f13): { /* push eax */ tick(s,UINT32_C(0x12f13),1); push(s,s->r[0],32); }
case UINT32_C(0x12f14): { /* call 0x2e16c */ tick(s,UINT32_C(0x12f14),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x12f19),32);s->ip=target;return; }
case UINT32_C(0x12f19): { /* jmp 0x12eeb */ tick(s,UINT32_C(0x12f19),2); s->ip=UINT32_C(0x12eeb);return; }
case UINT32_C(0x12f1b): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x12f1b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x12f1e): { /* jmp 0x12ee6 */ tick(s,UINT32_C(0x12f1e),2); s->ip=UINT32_C(0x12ee6);return; }
case UINT32_C(0x12f20): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x12f20),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x12f23): { /* jmp 0x12edf */ tick(s,UINT32_C(0x12f23),2); s->ip=UINT32_C(0x12edf);return; }
case UINT32_C(0x12f25): { /* mov al, 1 */ tick(s,UINT32_C(0x12f25),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f27): { /* pop ebx */ tick(s,UINT32_C(0x12f27),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12f28): { /* ret  */ tick(s,UINT32_C(0x12f28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12f2c): { /* push ebx */ tick(s,UINT32_C(0x12f2c),1); push(s,s->r[3],32); }
case UINT32_C(0x12f2d): { /* push esi */ tick(s,UINT32_C(0x12f2d),1); push(s,s->r[6],32); }
case UINT32_C(0x12f2e): { /* mov esi, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x12f2e),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x12f32): { /* mov ebx, dword ptr [0x66acc] */ tick(s,UINT32_C(0x12f32),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x66acc))),32)); }
case UINT32_C(0x12f38): { /* test ebx, ebx */ tick(s,UINT32_C(0x12f38),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12f3a): { /* je 0x12f55 */ tick(s,UINT32_C(0x12f3a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12f55);return;} }
case UINT32_C(0x12f3c): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x12f3c),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x12f3e): { /* push esi */ tick(s,UINT32_C(0x12f3e),1); push(s,s->r[6],32); }
case UINT32_C(0x12f3f): { /* call 0x4a050 */ tick(s,UINT32_C(0x12f3f),5); uint32_t target=UINT32_C(0x4a050);push(s,UINT32_C(0x12f44),32);s->ip=target;return; }
case UINT32_C(0x12f44): { /* add esp, 8 */ tick(s,UINT32_C(0x12f44),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12f47): { /* test eax, eax */ tick(s,UINT32_C(0x12f47),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x12f49): { /* jne 0x12f50 */ tick(s,UINT32_C(0x12f49),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12f50);return;} }
case UINT32_C(0x12f4b): { /* mov al, 1 */ tick(s,UINT32_C(0x12f4b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f4d): { /* pop esi */ tick(s,UINT32_C(0x12f4d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12f4e): { /* pop ebx */ tick(s,UINT32_C(0x12f4e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12f4f): { /* ret  */ tick(s,UINT32_C(0x12f4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12f50): { /* mov ebx, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x12f50),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x12f53): { /* jmp 0x12f38 */ tick(s,UINT32_C(0x12f53),2); s->ip=UINT32_C(0x12f38);return; }
case UINT32_C(0x12f55): { /* xor al, al */ tick(s,UINT32_C(0x12f55),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f57): { /* pop esi */ tick(s,UINT32_C(0x12f57),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12f58): { /* pop ebx */ tick(s,UINT32_C(0x12f58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12f59): { /* ret  */ tick(s,UINT32_C(0x12f59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12f5c): { /* fsubr dword ptr [edi] */ tick(s,UINT32_C(0x12f5c),2); s->fp[s->top]=fp_load(s,(sb(s,3)+(UINT32_C(0x0) + s->r[7])),4) - s->fp[s->top]; }
case UINT32_C(0x12f5e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f5e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f60): { /* sub esi, dword ptr [edx] */ tick(s,UINT32_C(0x12f60),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x12f62): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f62),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f64): { /* sub esi, dword ptr [edx] */ tick(s,UINT32_C(0x12f64),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x12f66): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f66),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f68): { /* sub esi, dword ptr [edx] */ tick(s,UINT32_C(0x12f68),2); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),32),v=alu(s,2,a,b,32);s->r[6]=(v); }
case UINT32_C(0x12f6a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f6a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f6c): { /* in al, 0x2f */ tick(s,UINT32_C(0x12f6c),2); fail(s,"unsupported in"); }
case UINT32_C(0x12f6e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f6e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f70): { /* or dword ptr [eax], esi */ tick(s,UINT32_C(0x12f70),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[6],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f72): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f72),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f74): { /* xor dh, byte ptr [eax] */ tick(s,UINT32_C(0x12f74),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),v=alu(s,6,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x12f76): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f76),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f78): { /* imul esi, dword ptr [eax], 0x30990001 */ tick(s,UINT32_C(0x12f78),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=UINT32_C(0x30990001);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x12f7e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f7e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f80): { /* cdq  */ tick(s,UINT32_C(0x12f80),1); s->r[EDX]=(s->r[EAX]&0x80000000u)?UINT32_MAX:0; }
case UINT32_C(0x12f81): { /* xor byte ptr [ecx], al */ tick(s,UINT32_C(0x12f81),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x12f83): { /* add dh, dh */ tick(s,UINT32_C(0x12f83),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x12f85): { /* xor byte ptr [ecx], al */ tick(s,UINT32_C(0x12f85),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,8); }
case UINT32_C(0x12f87): { /* add byte ptr [ebx], bl */ tick(s,UINT32_C(0x12f87),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,8); }
case UINT32_C(0x12f89): { /* xor dword ptr [ecx], eax */ tick(s,UINT32_C(0x12f89),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),32),b=s->r[0],v=alu(s,6,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,32); }
case UINT32_C(0x12f8b): { /* add byte ptr [ebx + 0x31], al */ tick(s,UINT32_C(0x12f8b),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x31) + s->r[3])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x31) + s->r[3])),v,8); }
case UINT32_C(0x12f8e): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f8e),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f90): { /* xor word ptr [ecx], ax */ tick(s,UINT32_C(0x12f90),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[1])),v,16); }
case UINT32_C(0x12f93): { /* add byte ptr [esi + 0x31], bh */ tick(s,UINT32_C(0x12f93),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x31) + s->r[6])),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x31) + s->r[6])),v,8); }
case UINT32_C(0x12f96): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f96),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f98): { /* mov dl, 0x31 */ tick(s,UINT32_C(0x12f98),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x31)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x12f9a): { /* add dword ptr [eax], eax */ tick(s,UINT32_C(0x12f9a),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),b=s->r[0],v=alu(s,0,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,32); }
case UINT32_C(0x12f9c): { /* jmp 0xe90130d2 */ tick(s,UINT32_C(0x12f9c),5); s->ip=UINT32_C(0xe90130d2);return; }
case UINT32_C(0x12fa4): { /* push ebx */ tick(s,UINT32_C(0x12fa4),1); push(s,s->r[3],32); }
case UINT32_C(0x12fa5): { /* push esi */ tick(s,UINT32_C(0x12fa5),1); push(s,s->r[6],32); }
case UINT32_C(0x12fa6): { /* push edi */ tick(s,UINT32_C(0x12fa6),1); push(s,s->r[7],32); }
case UINT32_C(0x12fa7): { /* sub esp, 0x20 */ tick(s,UINT32_C(0x12fa7),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12faa): { /* mov ebx, dword ptr [esp + 0x30] */ tick(s,UINT32_C(0x12faa),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x30) + s->r[4])),32)); }
case UINT32_C(0x12fae): { /* test ebx, ebx */ tick(s,UINT32_C(0x12fae),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x12fb0): { /* je 0x12fb9 */ tick(s,UINT32_C(0x12fb0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x12fb9);return;} }
case UINT32_C(0x12fb2): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x12fb2),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x12fb7): { /* jne 0x12fc0 */ tick(s,UINT32_C(0x12fb7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x12fc0);return;} }
case UINT32_C(0x12fb9): { /* mov eax, ebx */ tick(s,UINT32_C(0x12fb9),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x12fbb): { /* jmp 0x1322b */ tick(s,UINT32_C(0x12fbb),5); s->ip=UINT32_C(0x1322b);return; }
case UINT32_C(0x12fc0): { /* mov si, word ptr [ebx] */ tick(s,UINT32_C(0x12fc0),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x12fc3): { /* cmp si, 0x11 */ tick(s,UINT32_C(0x12fc3),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x11),v=alu(s,2,a,b,16); }
case UINT32_C(0x12fc7): { /* ja 0x1322b */ tick(s,UINT32_C(0x12fc7),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x1322b);return;} }
case UINT32_C(0x12fcd): { /* movzx esi, si */ tick(s,UINT32_C(0x12fcd),3); s->r[6]=(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x12fd0): { /* jmp dword ptr cs:[esi*4 + 0x12f5c] */ tick(s,UINT32_C(0x12fd0),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x12f5c) + (s->r[6] * 4u))),32);return; }
case UINT32_C(0x12fd8): { /* mov eax, dword ptr [0x6cce0] */ tick(s,UINT32_C(0x12fd8),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce0))),32)); }
case UINT32_C(0x12fdd): { /* add esp, 0x20 */ tick(s,UINT32_C(0x12fdd),3); uint32_t a=s->r[4],b=UINT32_C(0x20),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x12fe0): { /* pop edi */ tick(s,UINT32_C(0x12fe0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x12fe1): { /* pop esi */ tick(s,UINT32_C(0x12fe1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x12fe2): { /* pop ebx */ tick(s,UINT32_C(0x12fe2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x12fe3): { /* ret  */ tick(s,UINT32_C(0x12fe3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x12fe4): { /* mov edi, esp */ tick(s,UINT32_C(0x12fe4),2); s->r[7]=(s->r[4]); }
case UINT32_C(0x12fe6): { /* mov esi, ebx */ tick(s,UINT32_C(0x12fe6),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x12fe8): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x12fe8),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x12fe9): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x12fe9),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x12fea): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x12fea),1); stringop(s,0,32,0,3,32); }
case UINT32_C(0x12feb): { /* movsw word ptr es:[edi], word ptr [esi] */ tick(s,UINT32_C(0x12feb),2); stringop(s,0,16,0,3,32); }
case UINT32_C(0x12fed): { /* mov word ptr [esp + 2], 0 */ tick(s,UINT32_C(0x12fed),7); wr(s,(sb(s,2)+(UINT32_C(0x2) + s->r[4])),UINT32_C(0x0),16); }
case UINT32_C(0x12ff4): { /* push dword ptr [esp + 0xa] */ tick(s,UINT32_C(0x12ff4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[4])),32),32); }
case UINT32_C(0x12ff8): { /* call 0x12fa4 */ tick(s,UINT32_C(0x12ff8),5); uint32_t target=UINT32_C(0x12fa4);push(s,UINT32_C(0x12ffd),32);s->ip=target;return; }
case UINT32_C(0x12ffd): { /* add esp, 4 */ tick(s,UINT32_C(0x12ffd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
s->ip=UINT32_C(0x13000);return;
default: fail(s,"untranslated instruction address"); }}
