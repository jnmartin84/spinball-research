static void page_34(CPU *s) { switch(s->ip) {
case UINT32_C(0x34000): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34000),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34007): { /* jne 0x34030 */ tick(s,UINT32_C(0x34007),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34030);return;} }
case UINT32_C(0x34009): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34009),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34010): { /* jne 0x34030 */ tick(s,UINT32_C(0x34010),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34030);return;} }
case UINT32_C(0x34012): { /* push 0x96 */ tick(s,UINT32_C(0x34012),5); push(s,UINT32_C(0x96),32); }
case UINT32_C(0x34017): { /* call 0x3341c */ tick(s,UINT32_C(0x34017),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3401c),32);s->ip=target;return; }
case UINT32_C(0x3401c): { /* add esp, 4 */ tick(s,UINT32_C(0x3401c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3401f): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x3401f),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34023): { /* movzx eax, word ptr [eax + 0x14] */ tick(s,UINT32_C(0x34023),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[0])),16)); }
case UINT32_C(0x34027): { /* push eax */ tick(s,UINT32_C(0x34027),1); push(s,s->r[0],32); }
case UINT32_C(0x34028): { /* call 0x3347c */ tick(s,UINT32_C(0x34028),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x3402d),32);s->ip=target;return; }
case UINT32_C(0x3402d): { /* add esp, 4 */ tick(s,UINT32_C(0x3402d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34030): { /* ret  */ tick(s,UINT32_C(0x34030),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34034): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34034),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3403b): { /* jne 0x34053 */ tick(s,UINT32_C(0x3403b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34053);return;} }
case UINT32_C(0x3403d): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x3403d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34044): { /* jne 0x34053 */ tick(s,UINT32_C(0x34044),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34053);return;} }
case UINT32_C(0x34046): { /* push 0x98 */ tick(s,UINT32_C(0x34046),5); push(s,UINT32_C(0x98),32); }
case UINT32_C(0x3404b): { /* call 0x3341c */ tick(s,UINT32_C(0x3404b),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34050),32);s->ip=target;return; }
case UINT32_C(0x34050): { /* add esp, 4 */ tick(s,UINT32_C(0x34050),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34053): { /* ret  */ tick(s,UINT32_C(0x34053),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34054): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34054),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3405b): { /* jne 0x34073 */ tick(s,UINT32_C(0x3405b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34073);return;} }
case UINT32_C(0x3405d): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x3405d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34064): { /* jne 0x34073 */ tick(s,UINT32_C(0x34064),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34073);return;} }
case UINT32_C(0x34066): { /* push 0x99 */ tick(s,UINT32_C(0x34066),5); push(s,UINT32_C(0x99),32); }
case UINT32_C(0x3406b): { /* call 0x3341c */ tick(s,UINT32_C(0x3406b),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34070),32);s->ip=target;return; }
case UINT32_C(0x34070): { /* add esp, 4 */ tick(s,UINT32_C(0x34070),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34073): { /* ret  */ tick(s,UINT32_C(0x34073),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34074): { /* push ebx */ tick(s,UINT32_C(0x34074),1); push(s,s->r[3],32); }
case UINT32_C(0x34075): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x34075),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x34079): { /* cmp dword ptr [esp + 8], 0 */ tick(s,UINT32_C(0x34079),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3407e): { /* jne 0x3408c */ tick(s,UINT32_C(0x3407e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3408c);return;} }
case UINT32_C(0x34080): { /* test ebx, ebx */ tick(s,UINT32_C(0x34080),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x34082): { /* jne 0x3408c */ tick(s,UINT32_C(0x34082),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3408c);return;} }
case UINT32_C(0x34084): { /* mov dword ptr [0x6c070], ebx */ tick(s,UINT32_C(0x34084),6); wr(s,(sb(s,3)+(UINT32_C(0x6c070))),s->r[3],32); }
case UINT32_C(0x3408a): { /* pop ebx */ tick(s,UINT32_C(0x3408a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3408b): { /* ret  */ tick(s,UINT32_C(0x3408b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3408c): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x3408c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34093): { /* jne 0x34102 */ tick(s,UINT32_C(0x34093),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34102);return;} }
case UINT32_C(0x34095): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34095),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3409c): { /* jne 0x34102 */ tick(s,UINT32_C(0x3409c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34102);return;} }
case UINT32_C(0x3409e): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3409e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x340a2): { /* cmp eax, dword ptr [0x6c070] */ tick(s,UINT32_C(0x340a2),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c070))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x340a8): { /* jne 0x340b2 */ tick(s,UINT32_C(0x340a8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x340b2);return;} }
case UINT32_C(0x340aa): { /* cmp ebx, dword ptr [0x6c074] */ tick(s,UINT32_C(0x340aa),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c074))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x340b0): { /* je 0x34102 */ tick(s,UINT32_C(0x340b0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34102);return;} }
case UINT32_C(0x340b2): { /* push 0xdc */ tick(s,UINT32_C(0x340b2),5); push(s,UINT32_C(0xdc),32); }
case UINT32_C(0x340b7): { /* call 0x3341c */ tick(s,UINT32_C(0x340b7),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x340bc),32);s->ip=target;return; }
case UINT32_C(0x340bc): { /* add esp, 4 */ tick(s,UINT32_C(0x340bc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x340bf): { /* push 0x80 */ tick(s,UINT32_C(0x340bf),5); push(s,UINT32_C(0x80),32); }
case UINT32_C(0x340c4): { /* call 0x3341c */ tick(s,UINT32_C(0x340c4),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x340c9),32);s->ip=target;return; }
case UINT32_C(0x340c9): { /* add esp, 4 */ tick(s,UINT32_C(0x340c9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x340cc): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x340cc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x340d0): { /* call 0x3347c */ tick(s,UINT32_C(0x340d0),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x340d5),32);s->ip=target;return; }
case UINT32_C(0x340d5): { /* add esp, 4 */ tick(s,UINT32_C(0x340d5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x340d8): { /* cmp ebx, 0x80 */ tick(s,UINT32_C(0x340d8),6); uint32_t a=s->r[3],b=UINT32_C(0x80),v=alu(s,2,a,b,32); }
case UINT32_C(0x340de): { /* jl 0x340f0 */ tick(s,UINT32_C(0x340de),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=UINT32_C(0x340f0);return;} }
case UINT32_C(0x340e0): { /* mov eax, ebx */ tick(s,UINT32_C(0x340e0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x340e2): { /* sar eax, 8 */ tick(s,UINT32_C(0x340e2),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x8),32);s->r[0]=(v); }
case UINT32_C(0x340e5): { /* or al, 0x80 */ tick(s,UINT32_C(0x340e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x340e7): { /* push eax */ tick(s,UINT32_C(0x340e7),1); push(s,s->r[0],32); }
case UINT32_C(0x340e8): { /* call 0x3341c */ tick(s,UINT32_C(0x340e8),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x340ed),32);s->ip=target;return; }
case UINT32_C(0x340ed): { /* add esp, 4 */ tick(s,UINT32_C(0x340ed),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x340f0): { /* push ebx */ tick(s,UINT32_C(0x340f0),1); push(s,s->r[3],32); }
case UINT32_C(0x340f1): { /* call 0x3341c */ tick(s,UINT32_C(0x340f1),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x340f6),32);s->ip=target;return; }
case UINT32_C(0x340f6): { /* add esp, 4 */ tick(s,UINT32_C(0x340f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x340f9): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x340f9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x340fd): { /* mov dword ptr [0x6c070], eax */ tick(s,UINT32_C(0x340fd),5); wr(s,(sb(s,3)+(UINT32_C(0x6c070))),s->r[0],32); }
case UINT32_C(0x34102): { /* pop ebx */ tick(s,UINT32_C(0x34102),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34103): { /* ret  */ tick(s,UINT32_C(0x34103),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34104): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34104),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3410b): { /* jne 0x3414c */ tick(s,UINT32_C(0x3410b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3414c);return;} }
case UINT32_C(0x3410d): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x3410d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34114): { /* jne 0x3414c */ tick(s,UINT32_C(0x34114),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3414c);return;} }
case UINT32_C(0x34116): { /* push 0xf0 */ tick(s,UINT32_C(0x34116),5); push(s,UINT32_C(0xf0),32); }
case UINT32_C(0x3411b): { /* call 0x3341c */ tick(s,UINT32_C(0x3411b),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34120),32);s->ip=target;return; }
case UINT32_C(0x34120): { /* add esp, 4 */ tick(s,UINT32_C(0x34120),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34123): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x34123),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34128): { /* jne 0x34132 */ tick(s,UINT32_C(0x34128),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34132);return;} }
case UINT32_C(0x3412a): { /* mov dword ptr [esp + 4], 0x640c8 */ tick(s,UINT32_C(0x3412a),8); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x640c8),32); }
case UINT32_C(0x34132): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x34132),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34136): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x34136),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3413a): { /* call 0x49de3 */ tick(s,UINT32_C(0x3413a),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x3413f),32);s->ip=target;return; }
case UINT32_C(0x3413f): { /* add esp, 4 */ tick(s,UINT32_C(0x3413f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34142): { /* inc eax */ tick(s,UINT32_C(0x34142),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x34143): { /* push eax */ tick(s,UINT32_C(0x34143),1); push(s,s->r[0],32); }
case UINT32_C(0x34144): { /* call 0x336dc */ tick(s,UINT32_C(0x34144),5); uint32_t target=UINT32_C(0x336dc);push(s,UINT32_C(0x34149),32);s->ip=target;return; }
case UINT32_C(0x34149): { /* add esp, 8 */ tick(s,UINT32_C(0x34149),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3414c): { /* ret  */ tick(s,UINT32_C(0x3414c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34150): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34150),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34157): { /* jne 0x3416f */ tick(s,UINT32_C(0x34157),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3416f);return;} }
case UINT32_C(0x34159): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34159),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34160): { /* jne 0x3416f */ tick(s,UINT32_C(0x34160),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3416f);return;} }
case UINT32_C(0x34162): { /* push 0xf1 */ tick(s,UINT32_C(0x34162),5); push(s,UINT32_C(0xf1),32); }
case UINT32_C(0x34167): { /* call 0x3341c */ tick(s,UINT32_C(0x34167),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3416c),32);s->ip=target;return; }
case UINT32_C(0x3416c): { /* add esp, 4 */ tick(s,UINT32_C(0x3416c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3416f): { /* ret  */ tick(s,UINT32_C(0x3416f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34170): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34170),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34177): { /* jne 0x3418f */ tick(s,UINT32_C(0x34177),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3418f);return;} }
case UINT32_C(0x34179): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34179),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34180): { /* jne 0x3418f */ tick(s,UINT32_C(0x34180),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3418f);return;} }
case UINT32_C(0x34182): { /* push 0x9e */ tick(s,UINT32_C(0x34182),5); push(s,UINT32_C(0x9e),32); }
case UINT32_C(0x34187): { /* call 0x3341c */ tick(s,UINT32_C(0x34187),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3418c),32);s->ip=target;return; }
case UINT32_C(0x3418c): { /* add esp, 4 */ tick(s,UINT32_C(0x3418c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3418f): { /* ret  */ tick(s,UINT32_C(0x3418f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34190): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34190),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34197): { /* jne 0x341af */ tick(s,UINT32_C(0x34197),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x341af);return;} }
case UINT32_C(0x34199): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34199),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x341a0): { /* jne 0x341af */ tick(s,UINT32_C(0x341a0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x341af);return;} }
case UINT32_C(0x341a2): { /* push 0x9f */ tick(s,UINT32_C(0x341a2),5); push(s,UINT32_C(0x9f),32); }
case UINT32_C(0x341a7): { /* call 0x3341c */ tick(s,UINT32_C(0x341a7),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x341ac),32);s->ip=target;return; }
case UINT32_C(0x341ac): { /* add esp, 4 */ tick(s,UINT32_C(0x341ac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x341af): { /* ret  */ tick(s,UINT32_C(0x341af),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x341b0): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x341b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x341b7): { /* jne 0x341cf */ tick(s,UINT32_C(0x341b7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x341cf);return;} }
case UINT32_C(0x341b9): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x341b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x341c0): { /* jne 0x341cf */ tick(s,UINT32_C(0x341c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x341cf);return;} }
case UINT32_C(0x341c2): { /* push 0xa0 */ tick(s,UINT32_C(0x341c2),5); push(s,UINT32_C(0xa0),32); }
case UINT32_C(0x341c7): { /* call 0x3341c */ tick(s,UINT32_C(0x341c7),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x341cc),32);s->ip=target;return; }
case UINT32_C(0x341cc): { /* add esp, 4 */ tick(s,UINT32_C(0x341cc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x341cf): { /* ret  */ tick(s,UINT32_C(0x341cf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x341f0): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x341f0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x341f7): { /* jne 0x3420f */ tick(s,UINT32_C(0x341f7),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3420f);return;} }
case UINT32_C(0x341f9): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x341f9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34200): { /* jne 0x3420f */ tick(s,UINT32_C(0x34200),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3420f);return;} }
case UINT32_C(0x34202): { /* push 0xaa */ tick(s,UINT32_C(0x34202),5); push(s,UINT32_C(0xaa),32); }
case UINT32_C(0x34207): { /* call 0x3341c */ tick(s,UINT32_C(0x34207),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3420c),32);s->ip=target;return; }
case UINT32_C(0x3420c): { /* add esp, 4 */ tick(s,UINT32_C(0x3420c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3420f): { /* ret  */ tick(s,UINT32_C(0x3420f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34210): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34210),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34217): { /* jne 0x3422f */ tick(s,UINT32_C(0x34217),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3422f);return;} }
case UINT32_C(0x34219): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34219),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34220): { /* jne 0x3422f */ tick(s,UINT32_C(0x34220),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3422f);return;} }
case UINT32_C(0x34222): { /* push 0xab */ tick(s,UINT32_C(0x34222),5); push(s,UINT32_C(0xab),32); }
case UINT32_C(0x34227): { /* call 0x3341c */ tick(s,UINT32_C(0x34227),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3422c),32);s->ip=target;return; }
case UINT32_C(0x3422c): { /* add esp, 4 */ tick(s,UINT32_C(0x3422c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3422f): { /* ret  */ tick(s,UINT32_C(0x3422f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34230): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34230),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34237): { /* jne 0x3425b */ tick(s,UINT32_C(0x34237),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3425b);return;} }
case UINT32_C(0x34239): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34239),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34240): { /* jne 0x3425b */ tick(s,UINT32_C(0x34240),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3425b);return;} }
case UINT32_C(0x34242): { /* push 0xac */ tick(s,UINT32_C(0x34242),5); push(s,UINT32_C(0xac),32); }
case UINT32_C(0x34247): { /* call 0x3341c */ tick(s,UINT32_C(0x34247),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3424c),32);s->ip=target;return; }
case UINT32_C(0x3424c): { /* add esp, 4 */ tick(s,UINT32_C(0x3424c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3424f): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3424f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34253): { /* call 0x3341c */ tick(s,UINT32_C(0x34253),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34258),32);s->ip=target;return; }
case UINT32_C(0x34258): { /* add esp, 4 */ tick(s,UINT32_C(0x34258),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3425b): { /* ret  */ tick(s,UINT32_C(0x3425b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3425c): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x3425c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34263): { /* jne 0x34287 */ tick(s,UINT32_C(0x34263),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34287);return;} }
case UINT32_C(0x34265): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34265),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3426c): { /* jne 0x34287 */ tick(s,UINT32_C(0x3426c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34287);return;} }
case UINT32_C(0x3426e): { /* push 0xad */ tick(s,UINT32_C(0x3426e),5); push(s,UINT32_C(0xad),32); }
case UINT32_C(0x34273): { /* call 0x3341c */ tick(s,UINT32_C(0x34273),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34278),32);s->ip=target;return; }
case UINT32_C(0x34278): { /* add esp, 4 */ tick(s,UINT32_C(0x34278),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3427b): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3427b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3427f): { /* call 0x3341c */ tick(s,UINT32_C(0x3427f),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34284),32);s->ip=target;return; }
case UINT32_C(0x34284): { /* add esp, 4 */ tick(s,UINT32_C(0x34284),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34287): { /* ret  */ tick(s,UINT32_C(0x34287),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34288): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34288),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3428f): { /* jne 0x342a7 */ tick(s,UINT32_C(0x3428f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x342a7);return;} }
case UINT32_C(0x34291): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34291),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34298): { /* jne 0x342a7 */ tick(s,UINT32_C(0x34298),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x342a7);return;} }
case UINT32_C(0x3429a): { /* push 0xae */ tick(s,UINT32_C(0x3429a),5); push(s,UINT32_C(0xae),32); }
case UINT32_C(0x3429f): { /* call 0x3341c */ tick(s,UINT32_C(0x3429f),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x342a4),32);s->ip=target;return; }
case UINT32_C(0x342a4): { /* add esp, 4 */ tick(s,UINT32_C(0x342a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x342a7): { /* ret  */ tick(s,UINT32_C(0x342a7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x342a8): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x342a8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x342af): { /* jne 0x342c7 */ tick(s,UINT32_C(0x342af),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x342c7);return;} }
case UINT32_C(0x342b1): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x342b1),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x342b8): { /* jne 0x342c7 */ tick(s,UINT32_C(0x342b8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x342c7);return;} }
case UINT32_C(0x342ba): { /* push 0xaf */ tick(s,UINT32_C(0x342ba),5); push(s,UINT32_C(0xaf),32); }
case UINT32_C(0x342bf): { /* call 0x3341c */ tick(s,UINT32_C(0x342bf),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x342c4),32);s->ip=target;return; }
case UINT32_C(0x342c4): { /* add esp, 4 */ tick(s,UINT32_C(0x342c4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x342c7): { /* ret  */ tick(s,UINT32_C(0x342c7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x342c8): { /* push ebx */ tick(s,UINT32_C(0x342c8),1); push(s,s->r[3],32); }
case UINT32_C(0x342c9): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x342c9),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x342cd): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x342cd),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x342d4): { /* jne 0x34314 */ tick(s,UINT32_C(0x342d4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34314);return;} }
case UINT32_C(0x342d6): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x342d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x342dd): { /* jne 0x34314 */ tick(s,UINT32_C(0x342dd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34314);return;} }
case UINT32_C(0x342df): { /* cmp byte ptr [ebx + 0xc], 2 */ tick(s,UINT32_C(0x342df),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x342e3): { /* jne 0x342ec */ tick(s,UINT32_C(0x342e3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x342ec);return;} }
case UINT32_C(0x342e5): { /* push 0xce */ tick(s,UINT32_C(0x342e5),5); push(s,UINT32_C(0xce),32); }
case UINT32_C(0x342ea): { /* jmp 0x342f1 */ tick(s,UINT32_C(0x342ea),2); s->ip=UINT32_C(0x342f1);return; }
case UINT32_C(0x342ec): { /* push 0xcc */ tick(s,UINT32_C(0x342ec),5); push(s,UINT32_C(0xcc),32); }
case UINT32_C(0x342f1): { /* call 0x3341c */ tick(s,UINT32_C(0x342f1),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x342f6),32);s->ip=target;return; }
case UINT32_C(0x342f6): { /* add esp, 4 */ tick(s,UINT32_C(0x342f6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x342f9): { /* push ebx */ tick(s,UINT32_C(0x342f9),1); push(s,s->r[3],32); }
case UINT32_C(0x342fa): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x342fa),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x342fe): { /* push eax */ tick(s,UINT32_C(0x342fe),1); push(s,s->r[0],32); }
case UINT32_C(0x342ff): { /* call 0x14f90 */ tick(s,UINT32_C(0x342ff),5); uint32_t target=UINT32_C(0x14f90);push(s,UINT32_C(0x34304),32);s->ip=target;return; }
case UINT32_C(0x34304): { /* add esp, 8 */ tick(s,UINT32_C(0x34304),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34307): { /* movzx eax, word ptr [ebx + 0xe] */ tick(s,UINT32_C(0x34307),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),16)); }
case UINT32_C(0x3430b): { /* push eax */ tick(s,UINT32_C(0x3430b),1); push(s,s->r[0],32); }
case UINT32_C(0x3430c): { /* call 0x3347c */ tick(s,UINT32_C(0x3430c),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x34311),32);s->ip=target;return; }
case UINT32_C(0x34311): { /* add esp, 4 */ tick(s,UINT32_C(0x34311),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34314): { /* pop ebx */ tick(s,UINT32_C(0x34314),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34315): { /* ret  */ tick(s,UINT32_C(0x34315),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34318): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34318),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3431f): { /* jne 0x34337 */ tick(s,UINT32_C(0x3431f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34337);return;} }
case UINT32_C(0x34321): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34321),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34328): { /* jne 0x34337 */ tick(s,UINT32_C(0x34328),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34337);return;} }
case UINT32_C(0x3432a): { /* push 0xd6 */ tick(s,UINT32_C(0x3432a),5); push(s,UINT32_C(0xd6),32); }
case UINT32_C(0x3432f): { /* call 0x3341c */ tick(s,UINT32_C(0x3432f),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34334),32);s->ip=target;return; }
case UINT32_C(0x34334): { /* add esp, 4 */ tick(s,UINT32_C(0x34334),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34337): { /* ret  */ tick(s,UINT32_C(0x34337),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34338): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34338),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3433f): { /* jne 0x3439f */ tick(s,UINT32_C(0x3433f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3439f);return;} }
case UINT32_C(0x34341): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34341),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34348): { /* jne 0x3439f */ tick(s,UINT32_C(0x34348),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3439f);return;} }
case UINT32_C(0x3434a): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x3434a),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3434f): { /* je 0x3439f */ tick(s,UINT32_C(0x3434f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3439f);return;} }
case UINT32_C(0x34351): { /* cmp byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x34351),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34358): { /* jne 0x34363 */ tick(s,UINT32_C(0x34358),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34363);return;} }
case UINT32_C(0x3435a): { /* cmp byte ptr [0x66e09], 0 */ tick(s,UINT32_C(0x3435a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e09))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34361): { /* je 0x34386 */ tick(s,UINT32_C(0x34361),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34386);return;} }
case UINT32_C(0x34363): { /* call 0x34444 */ tick(s,UINT32_C(0x34363),5); uint32_t target=UINT32_C(0x34444);push(s,UINT32_C(0x34368),32);s->ip=target;return; }
case UINT32_C(0x34368): { /* test eax, eax */ tick(s,UINT32_C(0x34368),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3436a): { /* jne 0x34386 */ tick(s,UINT32_C(0x3436a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34386);return;} }
case UINT32_C(0x3436c): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3436c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x34370): { /* movzx eax, word ptr [esp + 8] */ tick(s,UINT32_C(0x34370),5); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),16)); }
case UINT32_C(0x34375): { /* lea eax, [eax*8] */ tick(s,UINT32_C(0x34375),7); s->r[0]=((UINT32_C(0x0) + (s->r[0] * 8u))); }
case UINT32_C(0x3437c): { /* push eax */ tick(s,UINT32_C(0x3437c),1); push(s,s->r[0],32); }
case UINT32_C(0x3437d): { /* call 0x34498 */ tick(s,UINT32_C(0x3437d),5); uint32_t target=UINT32_C(0x34498);push(s,UINT32_C(0x34382),32);s->ip=target;return; }
case UINT32_C(0x34382): { /* add esp, 8 */ tick(s,UINT32_C(0x34382),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34385): { /* ret  */ tick(s,UINT32_C(0x34385),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34386): { /* push 0xd1 */ tick(s,UINT32_C(0x34386),5); push(s,UINT32_C(0xd1),32); }
case UINT32_C(0x3438b): { /* call 0x3341c */ tick(s,UINT32_C(0x3438b),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34390),32);s->ip=target;return; }
case UINT32_C(0x34390): { /* add esp, 4 */ tick(s,UINT32_C(0x34390),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34393): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x34393),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34397): { /* call 0x3354c */ tick(s,UINT32_C(0x34397),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x3439c),32);s->ip=target;return; }
case UINT32_C(0x3439c): { /* add esp, 4 */ tick(s,UINT32_C(0x3439c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3439f): { /* ret  */ tick(s,UINT32_C(0x3439f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x343a0): { /* push ebx */ tick(s,UINT32_C(0x343a0),1); push(s,s->r[3],32); }
case UINT32_C(0x343a1): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x343a1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x343a5): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x343a5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x343ac): { /* jne 0x34442 */ tick(s,UINT32_C(0x343ac),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34442);return;} }
case UINT32_C(0x343b2): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x343b2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x343b9): { /* jne 0x34442 */ tick(s,UINT32_C(0x343b9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34442);return;} }
case UINT32_C(0x343bf): { /* cmp byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x343bf),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x343c6): { /* jne 0x343d1 */ tick(s,UINT32_C(0x343c6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x343d1);return;} }
case UINT32_C(0x343c8): { /* cmp byte ptr [0x66e09], 0 */ tick(s,UINT32_C(0x343c8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e09))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x343cf): { /* je 0x343e8 */ tick(s,UINT32_C(0x343cf),2); if((s->flags&ZF)){s->ip=UINT32_C(0x343e8);return;} }
case UINT32_C(0x343d1): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x343d1),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x343d4): { /* push eax */ tick(s,UINT32_C(0x343d4),1); push(s,s->r[0],32); }
case UINT32_C(0x343d5): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x343d5),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x343d9): { /* movzx eax, word ptr [ebx + 6] */ tick(s,UINT32_C(0x343d9),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),16)); }
case UINT32_C(0x343dd): { /* push eax */ tick(s,UINT32_C(0x343dd),1); push(s,s->r[0],32); }
case UINT32_C(0x343de): { /* call 0x345c8 */ tick(s,UINT32_C(0x343de),5); uint32_t target=UINT32_C(0x345c8);push(s,UINT32_C(0x343e3),32);s->ip=target;return; }
case UINT32_C(0x343e3): { /* add esp, 0xc */ tick(s,UINT32_C(0x343e3),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x343e6): { /* pop ebx */ tick(s,UINT32_C(0x343e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x343e7): { /* ret  */ tick(s,UINT32_C(0x343e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x343e8): { /* push 0xcd */ tick(s,UINT32_C(0x343e8),5); push(s,UINT32_C(0xcd),32); }
case UINT32_C(0x343ed): { /* call 0x3341c */ tick(s,UINT32_C(0x343ed),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x343f2),32);s->ip=target;return; }
case UINT32_C(0x343f2): { /* add esp, 4 */ tick(s,UINT32_C(0x343f2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x343f5): { /* push ebx */ tick(s,UINT32_C(0x343f5),1); push(s,s->r[3],32); }
case UINT32_C(0x343f6): { /* call 0x33748 */ tick(s,UINT32_C(0x343f6),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x343fb),32);s->ip=target;return; }
case UINT32_C(0x343fb): { /* add esp, 4 */ tick(s,UINT32_C(0x343fb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x343fe): { /* push ebx */ tick(s,UINT32_C(0x343fe),1); push(s,s->r[3],32); }
case UINT32_C(0x343ff): { /* call 0x16908 */ tick(s,UINT32_C(0x343ff),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x34404),32);s->ip=target;return; }
case UINT32_C(0x34404): { /* add esp, 4 */ tick(s,UINT32_C(0x34404),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34407): { /* cmp eax, 8 */ tick(s,UINT32_C(0x34407),3); uint32_t a=s->r[0],b=UINT32_C(0x8),v=alu(s,2,a,b,32); }
case UINT32_C(0x3440a): { /* ja 0x3441a */ tick(s,UINT32_C(0x3440a),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x3441a);return;} }
case UINT32_C(0x3440c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3440c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x34410): { /* call 0x3341c */ tick(s,UINT32_C(0x34410),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34415),32);s->ip=target;return; }
case UINT32_C(0x34415): { /* add esp, 4 */ tick(s,UINT32_C(0x34415),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34418): { /* pop ebx */ tick(s,UINT32_C(0x34418),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34419): { /* ret  */ tick(s,UINT32_C(0x34419),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3441a): { /* push ebx */ tick(s,UINT32_C(0x3441a),1); push(s,s->r[3],32); }
case UINT32_C(0x3441b): { /* call 0x16908 */ tick(s,UINT32_C(0x3441b),5); uint32_t target=UINT32_C(0x16908);push(s,UINT32_C(0x34420),32);s->ip=target;return; }
case UINT32_C(0x34420): { /* add esp, 4 */ tick(s,UINT32_C(0x34420),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34423): { /* cmp eax, 0x10 */ tick(s,UINT32_C(0x34423),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32); }
case UINT32_C(0x34426): { /* ja 0x34436 */ tick(s,UINT32_C(0x34426),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x34436);return;} }
case UINT32_C(0x34428): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x34428),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3442c): { /* call 0x3347c */ tick(s,UINT32_C(0x3442c),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x34431),32);s->ip=target;return; }
case UINT32_C(0x34431): { /* add esp, 4 */ tick(s,UINT32_C(0x34431),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34434): { /* pop ebx */ tick(s,UINT32_C(0x34434),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34435): { /* ret  */ tick(s,UINT32_C(0x34435),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34436): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x34436),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3443a): { /* call 0x3354c */ tick(s,UINT32_C(0x3443a),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x3443f),32);s->ip=target;return; }
case UINT32_C(0x3443f): { /* add esp, 4 */ tick(s,UINT32_C(0x3443f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34442): { /* pop ebx */ tick(s,UINT32_C(0x34442),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34443): { /* ret  */ tick(s,UINT32_C(0x34443),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34444): { /* cmp dword ptr [0x6c078], 0 */ tick(s,UINT32_C(0x34444),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c078))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3444b): { /* jne 0x3445c */ tick(s,UINT32_C(0x3444b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3445c);return;} }
case UINT32_C(0x3444d): { /* cmp dword ptr [0x6c07c], 0 */ tick(s,UINT32_C(0x3444d),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c07c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34454): { /* jne 0x3445c */ tick(s,UINT32_C(0x34454),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3445c);return;} }
case UINT32_C(0x34456): { /* mov eax, 1 */ tick(s,UINT32_C(0x34456),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x3445b): { /* ret  */ tick(s,UINT32_C(0x3445b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3445c): { /* xor eax, eax */ tick(s,UINT32_C(0x3445c),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3445e): { /* ret  */ tick(s,UINT32_C(0x3445e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34460): { /* push ebx */ tick(s,UINT32_C(0x34460),1); push(s,s->r[3],32); }
case UINT32_C(0x34461): { /* xor ebx, ebx */ tick(s,UINT32_C(0x34461),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34463): { /* cmp dword ptr [0x6c07c], 0 */ tick(s,UINT32_C(0x34463),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c07c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3446a): { /* je 0x34491 */ tick(s,UINT32_C(0x3446a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34491);return;} }
case UINT32_C(0x3446c): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x3446c),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x34470): { /* sub ebx, dword ptr [0x6c07c] */ tick(s,UINT32_C(0x34470),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6c07c))),32),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34476): { /* cmp ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x34476),4); uint32_t a=s->r[3],b=rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3447a): { /* jle 0x34480 */ tick(s,UINT32_C(0x3447a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x34480);return;} }
case UINT32_C(0x3447c): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3447c),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x34480): { /* push dword ptr [0x6c08c] */ tick(s,UINT32_C(0x34480),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c08c))),32),32); }
case UINT32_C(0x34486): { /* push 0 */ tick(s,UINT32_C(0x34486),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x34488): { /* push ebx */ tick(s,UINT32_C(0x34488),1); push(s,s->r[3],32); }
case UINT32_C(0x34489): { /* call 0x345c8 */ tick(s,UINT32_C(0x34489),5); uint32_t target=UINT32_C(0x345c8);push(s,UINT32_C(0x3448e),32);s->ip=target;return; }
case UINT32_C(0x3448e): { /* add esp, 0xc */ tick(s,UINT32_C(0x3448e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34491): { /* mov eax, ebx */ tick(s,UINT32_C(0x34491),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x34493): { /* pop ebx */ tick(s,UINT32_C(0x34493),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34494): { /* ret  */ tick(s,UINT32_C(0x34494),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34498): { /* push ebx */ tick(s,UINT32_C(0x34498),1); push(s,s->r[3],32); }
case UINT32_C(0x34499): { /* push esi */ tick(s,UINT32_C(0x34499),1); push(s,s->r[6],32); }
case UINT32_C(0x3449a): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3449a),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x3449e): { /* mov eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x3449e),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x344a2): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x344a2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x344a9): { /* jne 0x345c2 */ tick(s,UINT32_C(0x344a9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345c2);return;} }
case UINT32_C(0x344af): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x344af),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x344b6): { /* jne 0x345c2 */ tick(s,UINT32_C(0x344b6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345c2);return;} }
case UINT32_C(0x344bc): { /* test bx, bx */ tick(s,UINT32_C(0x344bc),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x344bf): { /* je 0x345c2 */ tick(s,UINT32_C(0x344bf),6); if((s->flags&ZF)){s->ip=UINT32_C(0x345c2);return;} }
case UINT32_C(0x344c5): { /* cmp byte ptr [0x66e0a], 0 */ tick(s,UINT32_C(0x344c5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0a))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x344cc): { /* jne 0x344db */ tick(s,UINT32_C(0x344cc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x344db);return;} }
case UINT32_C(0x344ce): { /* cmp byte ptr [0x66e09], 0 */ tick(s,UINT32_C(0x344ce),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e09))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x344d5): { /* je 0x3456f */ tick(s,UINT32_C(0x344d5),6); if((s->flags&ZF)){s->ip=UINT32_C(0x3456f);return;} }
case UINT32_C(0x344db): { /* xor esi, esi */ tick(s,UINT32_C(0x344db),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,6,a,b,32);s->r[6]=(v); }
case UINT32_C(0x344dd): { /* xor edx, edx */ tick(s,UINT32_C(0x344dd),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x344df): { /* test eax, eax */ tick(s,UINT32_C(0x344df),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x344e1): { /* je 0x34558 */ tick(s,UINT32_C(0x344e1),6); if((s->flags&ZF)){s->ip=UINT32_C(0x34558);return;} }
case UINT32_C(0x344e7): { /* cmp word ptr [eax], 0xa */ tick(s,UINT32_C(0x344e7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x344eb): { /* jne 0x34558 */ tick(s,UINT32_C(0x344eb),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34558);return;} }
case UINT32_C(0x344f1): { /* mov esi, dword ptr [eax + 8] */ tick(s,UINT32_C(0x344f1),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x344f4): { /* test esi, esi */ tick(s,UINT32_C(0x344f4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x344f6): { /* je 0x34502 */ tick(s,UINT32_C(0x344f6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34502);return;} }
case UINT32_C(0x344f8): { /* mov edx, dword ptr [esi + 7] */ tick(s,UINT32_C(0x344f8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[6])),32)); }
case UINT32_C(0x344fb): { /* lea edx, [edx*8] */ tick(s,UINT32_C(0x344fb),7); s->r[2]=((UINT32_C(0x0) + (s->r[2] * 8u))); }
case UINT32_C(0x34502): { /* cmp dword ptr [0x6c088], 0 */ tick(s,UINT32_C(0x34502),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c088))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34509): { /* jle 0x34558 */ tick(s,UINT32_C(0x34509),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x34558);return;} }
case UINT32_C(0x3450b): { /* test edx, edx */ tick(s,UINT32_C(0x3450b),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x3450d): { /* je 0x34558 */ tick(s,UINT32_C(0x3450d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34558);return;} }
case UINT32_C(0x3450f): { /* movzx eax, bx */ tick(s,UINT32_C(0x3450f),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x34512): { /* push eax */ tick(s,UINT32_C(0x34512),1); push(s,s->r[0],32); }
case UINT32_C(0x34513): { /* push dword ptr [0x6c088] */ tick(s,UINT32_C(0x34513),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c088))),32),32); }
case UINT32_C(0x34519): { /* call 0x34460 */ tick(s,UINT32_C(0x34519),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x3451e),32);s->ip=target;return; }
case UINT32_C(0x3451e): { /* add esp, 8 */ tick(s,UINT32_C(0x3451e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34521): { /* sub ebx, eax */ tick(s,UINT32_C(0x34521),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34523): { /* cmp esi, dword ptr [0x6c08c] */ tick(s,UINT32_C(0x34523),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6c08c))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34529): { /* je 0x34558 */ tick(s,UINT32_C(0x34529),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34558);return;} }
case UINT32_C(0x3452b): { /* movzx edx, bx */ tick(s,UINT32_C(0x3452b),3); s->r[2]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3452e): { /* mov eax, edx */ tick(s,UINT32_C(0x3452e),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x34530): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x34530),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x34533): { /* shl edx, 3 */ tick(s,UINT32_C(0x34533),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x3),32);s->r[2]=(v); }
case UINT32_C(0x34536): { /* sbb eax, edx */ tick(s,UINT32_C(0x34536),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,3,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34538): { /* sar eax, 3 */ tick(s,UINT32_C(0x34538),3); uint32_t v=shift(s,2,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x3453b): { /* mov ebx, eax */ tick(s,UINT32_C(0x3453b),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3453d): { /* jmp 0x34552 */ tick(s,UINT32_C(0x3453d),2); s->ip=UINT32_C(0x34552);return; }
case UINT32_C(0x3453f): { /* push dword ptr [0x6ccf0] */ tick(s,UINT32_C(0x3453f),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccf0))),32),32); }
case UINT32_C(0x34545): { /* push 0 */ tick(s,UINT32_C(0x34545),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x34547): { /* push 8 */ tick(s,UINT32_C(0x34547),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x34549): { /* call 0x345c8 */ tick(s,UINT32_C(0x34549),5); uint32_t target=UINT32_C(0x345c8);push(s,UINT32_C(0x3454e),32);s->ip=target;return; }
case UINT32_C(0x3454e): { /* add esp, 0xc */ tick(s,UINT32_C(0x3454e),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34551): { /* dec ebx */ tick(s,UINT32_C(0x34551),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[3],1,32);s->flags=(s->flags&~CF)|c;s->r[3]=(v); }
case UINT32_C(0x34552): { /* test ebx, ebx */ tick(s,UINT32_C(0x34552),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x34554): { /* jne 0x3453f */ tick(s,UINT32_C(0x34554),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3453f);return;} }
case UINT32_C(0x34556): { /* xor ebx, ebx */ tick(s,UINT32_C(0x34556),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34558): { /* test bx, bx */ tick(s,UINT32_C(0x34558),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x3455b): { /* jbe 0x345c2 */ tick(s,UINT32_C(0x3455b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x345c2);return;} }
case UINT32_C(0x3455d): { /* push esi */ tick(s,UINT32_C(0x3455d),1); push(s,s->r[6],32); }
case UINT32_C(0x3455e): { /* push 0 */ tick(s,UINT32_C(0x3455e),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x34560): { /* movzx eax, bx */ tick(s,UINT32_C(0x34560),3); s->r[0]=(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x34563): { /* push eax */ tick(s,UINT32_C(0x34563),1); push(s,s->r[0],32); }
case UINT32_C(0x34564): { /* call 0x345c8 */ tick(s,UINT32_C(0x34564),5); uint32_t target=UINT32_C(0x345c8);push(s,UINT32_C(0x34569),32);s->ip=target;return; }
case UINT32_C(0x34569): { /* add esp, 0xc */ tick(s,UINT32_C(0x34569),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3456c): { /* pop esi */ tick(s,UINT32_C(0x3456c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x3456d): { /* pop ebx */ tick(s,UINT32_C(0x3456d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3456e): { /* ret  */ tick(s,UINT32_C(0x3456e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3456f): { /* push 0xcd */ tick(s,UINT32_C(0x3456f),5); push(s,UINT32_C(0xcd),32); }
case UINT32_C(0x34574): { /* call 0x3341c */ tick(s,UINT32_C(0x34574),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34579),32);s->ip=target;return; }
case UINT32_C(0x34579): { /* add esp, 4 */ tick(s,UINT32_C(0x34579),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3457c): { /* mov eax, dword ptr [0x6cce8] */ tick(s,UINT32_C(0x3457c),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6cce8))),32)); }
case UINT32_C(0x34581): { /* mov dword ptr [0x6c098], eax */ tick(s,UINT32_C(0x34581),5); wr(s,(sb(s,3)+(UINT32_C(0x6c098))),s->r[0],32); }
case UINT32_C(0x34586): { /* mov word ptr [0x6c096], bx */ tick(s,UINT32_C(0x34586),7); wr(s,(sb(s,3)+(UINT32_C(0x6c096))),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3458d): { /* push 0x6c090 */ tick(s,UINT32_C(0x3458d),5); push(s,UINT32_C(0x6c090),32); }
case UINT32_C(0x34592): { /* call 0x33748 */ tick(s,UINT32_C(0x34592),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x34597),32);s->ip=target;return; }
case UINT32_C(0x34597): { /* add esp, 4 */ tick(s,UINT32_C(0x34597),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3459a): { /* cmp bx, 8 */ tick(s,UINT32_C(0x3459a),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3459e): { /* ja 0x345a9 */ tick(s,UINT32_C(0x3459e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x345a9);return;} }
case UINT32_C(0x345a0): { /* push 0 */ tick(s,UINT32_C(0x345a0),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x345a2): { /* call 0x3341c */ tick(s,UINT32_C(0x345a2),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x345a7),32);s->ip=target;return; }
case UINT32_C(0x345a7): { /* jmp 0x345bf */ tick(s,UINT32_C(0x345a7),2); s->ip=UINT32_C(0x345bf);return; }
case UINT32_C(0x345a9): { /* cmp bx, 0x10 */ tick(s,UINT32_C(0x345a9),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x345ad): { /* ja 0x345b8 */ tick(s,UINT32_C(0x345ad),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x345b8);return;} }
case UINT32_C(0x345af): { /* push 0 */ tick(s,UINT32_C(0x345af),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x345b1): { /* call 0x3347c */ tick(s,UINT32_C(0x345b1),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x345b6),32);s->ip=target;return; }
case UINT32_C(0x345b6): { /* jmp 0x345bf */ tick(s,UINT32_C(0x345b6),2); s->ip=UINT32_C(0x345bf);return; }
case UINT32_C(0x345b8): { /* push 0 */ tick(s,UINT32_C(0x345b8),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x345ba): { /* call 0x3354c */ tick(s,UINT32_C(0x345ba),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x345bf),32);s->ip=target;return; }
case UINT32_C(0x345bf): { /* add esp, 4 */ tick(s,UINT32_C(0x345bf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x345c2): { /* pop esi */ tick(s,UINT32_C(0x345c2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x345c3): { /* pop ebx */ tick(s,UINT32_C(0x345c3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x345c4): { /* ret  */ tick(s,UINT32_C(0x345c4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x345c8): { /* push ebx */ tick(s,UINT32_C(0x345c8),1); push(s,s->r[3],32); }
case UINT32_C(0x345c9): { /* push esi */ tick(s,UINT32_C(0x345c9),1); push(s,s->r[6],32); }
case UINT32_C(0x345ca): { /* sub esp, 4 */ tick(s,UINT32_C(0x345ca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x345cd): { /* mov ebx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x345cd),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x345d1): { /* mov esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x345d1),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x345d5): { /* xor eax, eax */ tick(s,UINT32_C(0x345d5),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x345d7): { /* test esi, esi */ tick(s,UINT32_C(0x345d7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x345d9): { /* je 0x345e2 */ tick(s,UINT32_C(0x345d9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x345e2);return;} }
case UINT32_C(0x345db): { /* mov ax, word ptr [esi + 7] */ tick(s,UINT32_C(0x345db),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x7) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x345df): { /* shl eax, 3 */ tick(s,UINT32_C(0x345df),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x3),32);s->r[0]=(v); }
case UINT32_C(0x345e2): { /* cmp dword ptr [0x6c084], 0 */ tick(s,UINT32_C(0x345e2),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c084))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x345e9): { /* jne 0x34611 */ tick(s,UINT32_C(0x345e9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34611);return;} }
case UINT32_C(0x345eb): { /* test ax, ax */ tick(s,UINT32_C(0x345eb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x345ee): { /* je 0x345f5 */ tick(s,UINT32_C(0x345ee),2); if((s->flags&ZF)){s->ip=UINT32_C(0x345f5);return;} }
case UINT32_C(0x345f0): { /* movzx eax, ax */ tick(s,UINT32_C(0x345f0),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x345f3): { /* jmp 0x345fa */ tick(s,UINT32_C(0x345f3),2); s->ip=UINT32_C(0x345fa);return; }
case UINT32_C(0x345f5): { /* mov eax, 8 */ tick(s,UINT32_C(0x345f5),5); s->r[0]=(UINT32_C(0x8)); }
case UINT32_C(0x345fa): { /* mov dword ptr [0x6c084], eax */ tick(s,UINT32_C(0x345fa),5); wr(s,(sb(s,3)+(UINT32_C(0x6c084))),s->r[0],32); }
case UINT32_C(0x345ff): { /* test esi, esi */ tick(s,UINT32_C(0x345ff),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x34601): { /* je 0x34607 */ tick(s,UINT32_C(0x34601),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34607);return;} }
case UINT32_C(0x34603): { /* mov eax, esi */ tick(s,UINT32_C(0x34603),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x34605): { /* jmp 0x3460c */ tick(s,UINT32_C(0x34605),2); s->ip=UINT32_C(0x3460c);return; }
case UINT32_C(0x34607): { /* mov eax, dword ptr [0x6ccf4] */ tick(s,UINT32_C(0x34607),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccf4))),32)); }
case UINT32_C(0x3460c): { /* mov dword ptr [0x6c080], eax */ tick(s,UINT32_C(0x3460c),5); wr(s,(sb(s,3)+(UINT32_C(0x6c080))),s->r[0],32); }
case UINT32_C(0x34611): { /* mov eax, dword ptr [0x6c084] */ tick(s,UINT32_C(0x34611),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c084))),32)); }
case UINT32_C(0x34616): { /* mov dword ptr [0x6c088], eax */ tick(s,UINT32_C(0x34616),5); wr(s,(sb(s,3)+(UINT32_C(0x6c088))),s->r[0],32); }
case UINT32_C(0x3461b): { /* mov eax, dword ptr [0x6c080] */ tick(s,UINT32_C(0x3461b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c080))),32)); }
case UINT32_C(0x34620): { /* mov dword ptr [0x6c08c], eax */ tick(s,UINT32_C(0x34620),5); wr(s,(sb(s,3)+(UINT32_C(0x6c08c))),s->r[0],32); }
case UINT32_C(0x34625): { /* cmp dword ptr [esp + 0x10], 0x20 */ tick(s,UINT32_C(0x34625),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),b=UINT32_C(0x20),v=alu(s,2,a,b,32); }
case UINT32_C(0x3462a): { /* jae 0x34641 */ tick(s,UINT32_C(0x3462a),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x34641);return;} }
case UINT32_C(0x3462c): { /* mov cl, byte ptr [esp + 0x10] */ tick(s,UINT32_C(0x3462c),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34630): { /* mov eax, 1 */ tick(s,UINT32_C(0x34630),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x34635): { /* shl eax, cl */ tick(s,UINT32_C(0x34635),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x34637): { /* mov ecx, eax */ tick(s,UINT32_C(0x34637),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x34639): { /* xor edx, edx */ tick(s,UINT32_C(0x34639),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x3463b): { /* mov eax, ebx */ tick(s,UINT32_C(0x3463b),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x3463d): { /* div ecx */ tick(s,UINT32_C(0x3463d),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x3463f): { /* mov ebx, edx */ tick(s,UINT32_C(0x3463f),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x34641): { /* mov eax, dword ptr [0x6c07c] */ tick(s,UINT32_C(0x34641),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c07c))),32)); }
case UINT32_C(0x34646): { /* add eax, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x34646),4); uint32_t a=s->r[0],b=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3464a): { /* cmp eax, dword ptr [0x6c084] */ tick(s,UINT32_C(0x3464a),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c084))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34650): { /* ja 0x346b5 */ tick(s,UINT32_C(0x34650),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x346b5);return;} }
case UINT32_C(0x34652): { /* mov ecx, dword ptr [0x6c084] */ tick(s,UINT32_C(0x34652),6); s->r[1]=(rd(s,(sb(s,3)+(UINT32_C(0x6c084))),32)); }
case UINT32_C(0x34658): { /* sub ecx, eax */ tick(s,UINT32_C(0x34658),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x3465a): { /* shl ebx, cl */ tick(s,UINT32_C(0x3465a),2); uint32_t v=shift(s,0,s->r[3],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[3]=(v); }
case UINT32_C(0x3465c): { /* or dword ptr [0x6c078], ebx */ tick(s,UINT32_C(0x3465c),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c078))),32),b=s->r[3],v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x6c078))),v,32); }
case UINT32_C(0x34662): { /* mov dword ptr [0x6c07c], eax */ tick(s,UINT32_C(0x34662),5); wr(s,(sb(s,3)+(UINT32_C(0x6c07c))),s->r[0],32); }
case UINT32_C(0x34667): { /* cmp eax, dword ptr [0x6c084] */ tick(s,UINT32_C(0x34667),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c084))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3466d): { /* jne 0x345bf */ tick(s,UINT32_C(0x3466d),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345bf);return;} }
case UINT32_C(0x34673): { /* mov eax, dword ptr [0x6c078] */ tick(s,UINT32_C(0x34673),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c078))),32)); }
case UINT32_C(0x34678): { /* mov dword ptr [0x6c078], 0 */ tick(s,UINT32_C(0x34678),10); wr(s,(sb(s,3)+(UINT32_C(0x6c078))),UINT32_C(0x0),32); }
case UINT32_C(0x34682): { /* mov dword ptr [0x6c07c], 0 */ tick(s,UINT32_C(0x34682),10); wr(s,(sb(s,3)+(UINT32_C(0x6c07c))),UINT32_C(0x0),32); }
case UINT32_C(0x3468c): { /* push eax */ tick(s,UINT32_C(0x3468c),1); push(s,s->r[0],32); }
case UINT32_C(0x3468d): { /* push dword ptr [0x6c080] */ tick(s,UINT32_C(0x3468d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c080))),32),32); }
case UINT32_C(0x34693): { /* call 0x34730 */ tick(s,UINT32_C(0x34693),5); uint32_t target=UINT32_C(0x34730);push(s,UINT32_C(0x34698),32);s->ip=target;return; }
case UINT32_C(0x34698): { /* add esp, 8 */ tick(s,UINT32_C(0x34698),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3469b): { /* mov dword ptr [0x6c084], 0 */ tick(s,UINT32_C(0x3469b),10); wr(s,(sb(s,3)+(UINT32_C(0x6c084))),UINT32_C(0x0),32); }
case UINT32_C(0x346a5): { /* mov dword ptr [0x6c080], 0 */ tick(s,UINT32_C(0x346a5),10); wr(s,(sb(s,3)+(UINT32_C(0x6c080))),UINT32_C(0x0),32); }
case UINT32_C(0x346af): { /* add esp, 4 */ tick(s,UINT32_C(0x346af),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x346b2): { /* pop esi */ tick(s,UINT32_C(0x346b2),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x346b3): { /* pop ebx */ tick(s,UINT32_C(0x346b3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x346b4): { /* ret  */ tick(s,UINT32_C(0x346b4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x346b5): { /* mov ax, word ptr [0x6c084] */ tick(s,UINT32_C(0x346b5),6); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6c084))),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x346bb): { /* sub ax, word ptr [0x6c07c] */ tick(s,UINT32_C(0x346bb),7); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6c07c))),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x346c2): { /* push esi */ tick(s,UINT32_C(0x346c2),1); push(s,s->r[6],32); }
case UINT32_C(0x346c3): { /* movzx eax, ax */ tick(s,UINT32_C(0x346c3),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x346c6): { /* mov ecx, dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x346c6),4); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32)); }
case UINT32_C(0x346ca): { /* sub ecx, eax */ tick(s,UINT32_C(0x346ca),2); uint32_t a=s->r[1],b=s->r[0],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x346cc): { /* mov dword ptr [esp + 4], ecx */ tick(s,UINT32_C(0x346cc),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[1],32); }
case UINT32_C(0x346d0): { /* mov cl, byte ptr [esp + 4] */ tick(s,UINT32_C(0x346d0),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x346d4): { /* mov edx, ebx */ tick(s,UINT32_C(0x346d4),2); s->r[2]=(s->r[3]); }
case UINT32_C(0x346d6): { /* shr edx, cl */ tick(s,UINT32_C(0x346d6),2); uint32_t v=shift(s,1,s->r[2],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[2]=(v); }
case UINT32_C(0x346d8): { /* push edx */ tick(s,UINT32_C(0x346d8),1); push(s,s->r[2],32); }
case UINT32_C(0x346d9): { /* push eax */ tick(s,UINT32_C(0x346d9),1); push(s,s->r[0],32); }
case UINT32_C(0x346da): { /* call 0x345c8 */ tick(s,UINT32_C(0x346da),5); uint32_t target=UINT32_C(0x345c8);push(s,UINT32_C(0x346df),32);s->ip=target;return; }
case UINT32_C(0x346df): { /* add esp, 0xc */ tick(s,UINT32_C(0x346df),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x346e2): { /* mov cl, byte ptr [esp] */ tick(s,UINT32_C(0x346e2),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x346e5): { /* mov eax, 1 */ tick(s,UINT32_C(0x346e5),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x346ea): { /* shl eax, cl */ tick(s,UINT32_C(0x346ea),2); uint32_t v=shift(s,0,s->r[0],((s->r[1] >> 0) & UINT32_C(0xff)),32);s->r[0]=(v); }
case UINT32_C(0x346ec): { /* mov ecx, eax */ tick(s,UINT32_C(0x346ec),2); s->r[1]=(s->r[0]); }
case UINT32_C(0x346ee): { /* xor edx, edx */ tick(s,UINT32_C(0x346ee),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x346f0): { /* mov eax, ebx */ tick(s,UINT32_C(0x346f0),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x346f2): { /* div ecx */ tick(s,UINT32_C(0x346f2),2); divide_guest(s,s->r[1],32,0); }
case UINT32_C(0x346f4): { /* mov ebx, edx */ tick(s,UINT32_C(0x346f4),2); s->r[3]=(s->r[2]); }
case UINT32_C(0x346f6): { /* mov eax, dword ptr [esp] */ tick(s,UINT32_C(0x346f6),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32)); }
case UINT32_C(0x346f9): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x346f9),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x346fd): { /* jmp 0x345d5 */ tick(s,UINT32_C(0x346fd),5); s->ip=UINT32_C(0x345d5);return; }
case UINT32_C(0x34704): { /* call 0x34444 */ tick(s,UINT32_C(0x34704),5); uint32_t target=UINT32_C(0x34444);push(s,UINT32_C(0x34709),32);s->ip=target;return; }
case UINT32_C(0x34709): { /* test eax, eax */ tick(s,UINT32_C(0x34709),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x3470b): { /* jne 0x345c4 */ tick(s,UINT32_C(0x3470b),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x345c4);return;} }
case UINT32_C(0x34711): { /* mov eax, dword ptr [0x6c084] */ tick(s,UINT32_C(0x34711),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c084))),32)); }
case UINT32_C(0x34716): { /* sub eax, dword ptr [0x6c07c] */ tick(s,UINT32_C(0x34716),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6c07c))),32),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x3471c): { /* push eax */ tick(s,UINT32_C(0x3471c),1); push(s,s->r[0],32); }
case UINT32_C(0x3471d): { /* push dword ptr [0x6c088] */ tick(s,UINT32_C(0x3471d),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6c088))),32),32); }
case UINT32_C(0x34723): { /* call 0x34460 */ tick(s,UINT32_C(0x34723),5); uint32_t target=UINT32_C(0x34460);push(s,UINT32_C(0x34728),32);s->ip=target;return; }
case UINT32_C(0x34728): { /* add esp, 8 */ tick(s,UINT32_C(0x34728),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3472b): { /* jmp 0x34704 */ tick(s,UINT32_C(0x3472b),2); s->ip=UINT32_C(0x34704);return; }
case UINT32_C(0x34730): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34730),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34737): { /* jne 0x3476b */ tick(s,UINT32_C(0x34737),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3476b);return;} }
case UINT32_C(0x34739): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34739),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34740): { /* jne 0x3476b */ tick(s,UINT32_C(0x34740),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3476b);return;} }
case UINT32_C(0x34742): { /* push 0xcd */ tick(s,UINT32_C(0x34742),5); push(s,UINT32_C(0xcd),32); }
case UINT32_C(0x34747): { /* call 0x3341c */ tick(s,UINT32_C(0x34747),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3474c),32);s->ip=target;return; }
case UINT32_C(0x3474c): { /* add esp, 4 */ tick(s,UINT32_C(0x3474c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3474f): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3474f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34753): { /* call 0x33748 */ tick(s,UINT32_C(0x34753),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x34758),32);s->ip=target;return; }
case UINT32_C(0x34758): { /* add esp, 4 */ tick(s,UINT32_C(0x34758),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3475b): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3475b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3475f): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x3475f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x34763): { /* call 0x33890 */ tick(s,UINT32_C(0x34763),5); uint32_t target=UINT32_C(0x33890);push(s,UINT32_C(0x34768),32);s->ip=target;return; }
case UINT32_C(0x34768): { /* add esp, 8 */ tick(s,UINT32_C(0x34768),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3476b): { /* ret  */ tick(s,UINT32_C(0x3476b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x3476c): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x3476c),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34773): { /* jne 0x347ab */ tick(s,UINT32_C(0x34773),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x347ab);return;} }
case UINT32_C(0x34775): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34775),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3477c): { /* jne 0x347ab */ tick(s,UINT32_C(0x3477c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x347ab);return;} }
case UINT32_C(0x3477e): { /* push 0xcd */ tick(s,UINT32_C(0x3477e),5); push(s,UINT32_C(0xcd),32); }
case UINT32_C(0x34783): { /* call 0x3341c */ tick(s,UINT32_C(0x34783),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x34788),32);s->ip=target;return; }
case UINT32_C(0x34788): { /* add esp, 4 */ tick(s,UINT32_C(0x34788),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3478b): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x3478b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x3478f): { /* call 0x33748 */ tick(s,UINT32_C(0x3478f),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x34794),32);s->ip=target;return; }
case UINT32_C(0x34794): { /* add esp, 4 */ tick(s,UINT32_C(0x34794),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34797): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x34797),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3479b): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3479b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x3479f): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x3479f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x347a3): { /* call 0x338fc */ tick(s,UINT32_C(0x347a3),5); uint32_t target=UINT32_C(0x338fc);push(s,UINT32_C(0x347a8),32);s->ip=target;return; }
case UINT32_C(0x347a8): { /* add esp, 0xc */ tick(s,UINT32_C(0x347a8),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x347ab): { /* ret  */ tick(s,UINT32_C(0x347ab),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x347ac): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x347ac),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x347b3): { /* jne 0x347fb */ tick(s,UINT32_C(0x347b3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x347fb);return;} }
case UINT32_C(0x347b5): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x347b5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x347bc): { /* jne 0x347fb */ tick(s,UINT32_C(0x347bc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x347fb);return;} }
case UINT32_C(0x347be): { /* cmp dword ptr [esp + 4], 0 */ tick(s,UINT32_C(0x347be),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x347c3): { /* je 0x347fb */ tick(s,UINT32_C(0x347c3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x347fb);return;} }
case UINT32_C(0x347c5): { /* push 0xcd */ tick(s,UINT32_C(0x347c5),5); push(s,UINT32_C(0xcd),32); }
case UINT32_C(0x347ca): { /* call 0x3341c */ tick(s,UINT32_C(0x347ca),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x347cf),32);s->ip=target;return; }
case UINT32_C(0x347cf): { /* add esp, 4 */ tick(s,UINT32_C(0x347cf),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x347d2): { /* push 0xc0 */ tick(s,UINT32_C(0x347d2),5); push(s,UINT32_C(0xc0),32); }
case UINT32_C(0x347d7): { /* call 0x3341c */ tick(s,UINT32_C(0x347d7),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x347dc),32);s->ip=target;return; }
case UINT32_C(0x347dc): { /* add esp, 4 */ tick(s,UINT32_C(0x347dc),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x347df): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x347df),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x347e3): { /* call 0x3347c */ tick(s,UINT32_C(0x347e3),5); uint32_t target=UINT32_C(0x3347c);push(s,UINT32_C(0x347e8),32);s->ip=target;return; }
case UINT32_C(0x347e8): { /* add esp, 4 */ tick(s,UINT32_C(0x347e8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x347eb): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x347eb),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x347ef): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x347ef),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x347f3): { /* call 0x336dc */ tick(s,UINT32_C(0x347f3),5); uint32_t target=UINT32_C(0x336dc);push(s,UINT32_C(0x347f8),32);s->ip=target;return; }
case UINT32_C(0x347f8): { /* add esp, 8 */ tick(s,UINT32_C(0x347f8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x347fb): { /* ret  */ tick(s,UINT32_C(0x347fb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x347fc): { /* push ebx */ tick(s,UINT32_C(0x347fc),1); push(s,s->r[3],32); }
case UINT32_C(0x347fd): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x347fd),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x34801): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34801),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34808): { /* jne 0x3485d */ tick(s,UINT32_C(0x34808),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3485d);return;} }
case UINT32_C(0x3480a): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x3480a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34811): { /* jne 0x3485d */ tick(s,UINT32_C(0x34811),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x3485d);return;} }
case UINT32_C(0x34813): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x34813),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34817): { /* je 0x34820 */ tick(s,UINT32_C(0x34817),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34820);return;} }
case UINT32_C(0x34819): { /* push 0xd4 */ tick(s,UINT32_C(0x34819),5); push(s,UINT32_C(0xd4),32); }
case UINT32_C(0x3481e): { /* jmp 0x34825 */ tick(s,UINT32_C(0x3481e),2); s->ip=UINT32_C(0x34825);return; }
case UINT32_C(0x34820): { /* push 0xd3 */ tick(s,UINT32_C(0x34820),5); push(s,UINT32_C(0xd3),32); }
case UINT32_C(0x34825): { /* call 0x3341c */ tick(s,UINT32_C(0x34825),5); uint32_t target=UINT32_C(0x3341c);push(s,UINT32_C(0x3482a),32);s->ip=target;return; }
case UINT32_C(0x3482a): { /* add esp, 4 */ tick(s,UINT32_C(0x3482a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3482d): { /* push dword ptr [ebx + 4] */ tick(s,UINT32_C(0x3482d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),32); }
case UINT32_C(0x34830): { /* call 0x16a54 */ tick(s,UINT32_C(0x34830),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x34835),32);s->ip=target;return; }
case UINT32_C(0x34835): { /* add esp, 4 */ tick(s,UINT32_C(0x34835),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34838): { /* push eax */ tick(s,UINT32_C(0x34838),1); push(s,s->r[0],32); }
case UINT32_C(0x34839): { /* call 0x33748 */ tick(s,UINT32_C(0x34839),5); uint32_t target=UINT32_C(0x33748);push(s,UINT32_C(0x3483e),32);s->ip=target;return; }
case UINT32_C(0x3483e): { /* add esp, 4 */ tick(s,UINT32_C(0x3483e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34841): { /* push dword ptr [ebx + 8] */ tick(s,UINT32_C(0x34841),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),32); }
case UINT32_C(0x34844): { /* call 0x3395c */ tick(s,UINT32_C(0x34844),5); uint32_t target=UINT32_C(0x3395c);push(s,UINT32_C(0x34849),32);s->ip=target;return; }
case UINT32_C(0x34849): { /* add esp, 4 */ tick(s,UINT32_C(0x34849),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3484c): { /* cmp dword ptr [ebx + 0xc], 0 */ tick(s,UINT32_C(0x3484c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34850): { /* je 0x3485d */ tick(s,UINT32_C(0x34850),2); if((s->flags&ZF)){s->ip=UINT32_C(0x3485d);return;} }
case UINT32_C(0x34852): { /* push dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x34852),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),32); }
case UINT32_C(0x34855): { /* call 0x3354c */ tick(s,UINT32_C(0x34855),5); uint32_t target=UINT32_C(0x3354c);push(s,UINT32_C(0x3485a),32);s->ip=target;return; }
case UINT32_C(0x3485a): { /* add esp, 4 */ tick(s,UINT32_C(0x3485a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3485d): { /* pop ebx */ tick(s,UINT32_C(0x3485d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x3485e): { /* ret  */ tick(s,UINT32_C(0x3485e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34860): { /* push -0x12 */ tick(s,UINT32_C(0x34860),2); push(s,UINT32_C(0xffffffee),32); }
case UINT32_C(0x34862): { /* push 0x640cc */ tick(s,UINT32_C(0x34862),5); push(s,UINT32_C(0x640cc),32); }
case UINT32_C(0x34867): { /* call 0x31798 */ tick(s,UINT32_C(0x34867),5); uint32_t target=UINT32_C(0x31798);push(s,UINT32_C(0x3486c),32);s->ip=target;return; }
case UINT32_C(0x3486c): { /* add esp, 8 */ tick(s,UINT32_C(0x3486c),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3486f): { /* ret  */ tick(s,UINT32_C(0x3486f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34870): { /* push ebx */ tick(s,UINT32_C(0x34870),1); push(s,s->r[3],32); }
case UINT32_C(0x34871): { /* push esi */ tick(s,UINT32_C(0x34871),1); push(s,s->r[6],32); }
case UINT32_C(0x34872): { /* sub esp, 0xc */ tick(s,UINT32_C(0x34872),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34875): { /* mov esi, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x34875),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x34879): { /* imul esi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x34879),5); uint32_t a=s->r[6],b=rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x3487e): { /* add esi, 0x10 */ tick(s,UINT32_C(0x3487e),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x34881): { /* cmp esi, 0xfffeffe0 */ tick(s,UINT32_C(0x34881),6); uint32_t a=s->r[6],b=UINT32_C(0xfffeffe0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34887): { /* jbe 0x3488d */ tick(s,UINT32_C(0x34887),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x3488d);return;} }
case UINT32_C(0x34889): { /* xor ebx, ebx */ tick(s,UINT32_C(0x34889),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x3488b): { /* jmp 0x34898 */ tick(s,UINT32_C(0x3488b),2); s->ip=UINT32_C(0x34898);return; }
case UINT32_C(0x3488d): { /* push esi */ tick(s,UINT32_C(0x3488d),1); push(s,s->r[6],32); }
case UINT32_C(0x3488e): { /* call 0x20050 */ tick(s,UINT32_C(0x3488e),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x34893),32);s->ip=target;return; }
case UINT32_C(0x34893): { /* mov ebx, eax */ tick(s,UINT32_C(0x34893),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x34895): { /* add esp, 4 */ tick(s,UINT32_C(0x34895),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34898): { /* test ebx, ebx */ tick(s,UINT32_C(0x34898),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x3489a): { /* jne 0x348be */ tick(s,UINT32_C(0x3489a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x348be);return;} }
case UINT32_C(0x3489c): { /* push esi */ tick(s,UINT32_C(0x3489c),1); push(s,s->r[6],32); }
case UINT32_C(0x3489d): { /* push 0x640d0 */ tick(s,UINT32_C(0x3489d),5); push(s,UINT32_C(0x640d0),32); }
case UINT32_C(0x348a2): { /* lea eax, [esp + 8] */ tick(s,UINT32_C(0x348a2),4); s->r[0]=((UINT32_C(0x8) + s->r[4])); }
case UINT32_C(0x348a6): { /* push eax */ tick(s,UINT32_C(0x348a6),1); push(s,s->r[0],32); }
case UINT32_C(0x348a7): { /* call 0x4a279 */ tick(s,UINT32_C(0x348a7),5); uint32_t target=UINT32_C(0x4a279);push(s,UINT32_C(0x348ac),32);s->ip=target;return; }
case UINT32_C(0x348ac): { /* add esp, 0xc */ tick(s,UINT32_C(0x348ac),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x348af): { /* push -0x12 */ tick(s,UINT32_C(0x348af),2); push(s,UINT32_C(0xffffffee),32); }
case UINT32_C(0x348b1): { /* lea eax, [esp + 4] */ tick(s,UINT32_C(0x348b1),4); s->r[0]=((UINT32_C(0x4) + s->r[4])); }
case UINT32_C(0x348b5): { /* push eax */ tick(s,UINT32_C(0x348b5),1); push(s,s->r[0],32); }
case UINT32_C(0x348b6): { /* call 0x31798 */ tick(s,UINT32_C(0x348b6),5); uint32_t target=UINT32_C(0x31798);push(s,UINT32_C(0x348bb),32);s->ip=target;return; }
case UINT32_C(0x348bb): { /* add esp, 8 */ tick(s,UINT32_C(0x348bb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x348be): { /* mov dword ptr [ebx + 8], 0xd423 */ tick(s,UINT32_C(0x348be),7); wr(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),UINT32_C(0xd423),32); }
case UINT32_C(0x348c5): { /* mov eax, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x348c5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x348c9): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x348c9),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x348cb): { /* mov eax, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x348cb),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x348cf): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x348cf),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x348d2): { /* mov eax, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x348d2),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x348d6): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x348d6),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
case UINT32_C(0x348d9): { /* lea eax, [ebx + 0x10] */ tick(s,UINT32_C(0x348d9),3); s->r[0]=((UINT32_C(0x10) + s->r[3])); }
case UINT32_C(0x348dc): { /* add esp, 0xc */ tick(s,UINT32_C(0x348dc),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x348df): { /* pop esi */ tick(s,UINT32_C(0x348df),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x348e0): { /* pop ebx */ tick(s,UINT32_C(0x348e0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x348e1): { /* ret  */ tick(s,UINT32_C(0x348e1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x348e4): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x348e4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x348e8): { /* cmp dword ptr [eax + 8], 0xd423 */ tick(s,UINT32_C(0x348e8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0xd423),v=alu(s,2,a,b,32); }
case UINT32_C(0x348ef): { /* je 0x34900 */ tick(s,UINT32_C(0x348ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34900);return;} }
case UINT32_C(0x348f1): { /* push -0x13 */ tick(s,UINT32_C(0x348f1),2); push(s,UINT32_C(0xffffffed),32); }
case UINT32_C(0x348f3): { /* push 0x640ec */ tick(s,UINT32_C(0x348f3),5); push(s,UINT32_C(0x640ec),32); }
case UINT32_C(0x348f8): { /* call 0x31798 */ tick(s,UINT32_C(0x348f8),5); uint32_t target=UINT32_C(0x31798);push(s,UINT32_C(0x348fd),32);s->ip=target;return; }
case UINT32_C(0x348fd): { /* add esp, 8 */ tick(s,UINT32_C(0x348fd),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34900): { /* ret  */ tick(s,UINT32_C(0x34900),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34904): { /* push ebx */ tick(s,UINT32_C(0x34904),1); push(s,s->r[3],32); }
case UINT32_C(0x34905): { /* push esi */ tick(s,UINT32_C(0x34905),1); push(s,s->r[6],32); }
case UINT32_C(0x34906): { /* push edi */ tick(s,UINT32_C(0x34906),1); push(s,s->r[7],32); }
case UINT32_C(0x34907): { /* push ebp */ tick(s,UINT32_C(0x34907),1); push(s,s->r[5],32); }
case UINT32_C(0x34908): { /* sub esp, 8 */ tick(s,UINT32_C(0x34908),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3490b): { /* mov ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x3490b),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x3490f): { /* sub ebx, 0x10 */ tick(s,UINT32_C(0x3490f),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34912): { /* push ebx */ tick(s,UINT32_C(0x34912),1); push(s,s->r[3],32); }
case UINT32_C(0x34913): { /* call 0x348e4 */ tick(s,UINT32_C(0x34913),5); uint32_t target=UINT32_C(0x348e4);push(s,UINT32_C(0x34918),32);s->ip=target;return; }
case UINT32_C(0x34918): { /* add esp, 4 */ tick(s,UINT32_C(0x34918),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3491b): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x3491b),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x3491d): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x3491d),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x34920): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x34920),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x34923): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x34923),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x34927): { /* mov ebp, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x34927),3); s->r[5]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x3492a): { /* mov esi, eax */ tick(s,UINT32_C(0x3492a),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x3492c): { /* imul esi, ebp */ tick(s,UINT32_C(0x3492c),3); uint32_t a=s->r[6],b=s->r[5];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[6]=(v); }
case UINT32_C(0x3492f): { /* mov edi, dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x3492f),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32)); }
case UINT32_C(0x34933): { /* imul edi, ebp */ tick(s,UINT32_C(0x34933),3); uint32_t a=s->r[7],b=s->r[5];multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[7]=(v); }
case UINT32_C(0x34936): { /* lea eax, [esi + edi] */ tick(s,UINT32_C(0x34936),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[7] * 1u))); }
case UINT32_C(0x34939): { /* cmp eax, 0xfffeffe0 */ tick(s,UINT32_C(0x34939),5); uint32_t a=s->r[0],b=UINT32_C(0xfffeffe0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3493e): { /* jbe 0x34954 */ tick(s,UINT32_C(0x3493e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34954);return;} }
case UINT32_C(0x34940): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x34940),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x34944): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x34944),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x34948): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x34948),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x3494c): { /* call 0x34860 */ tick(s,UINT32_C(0x3494c),5); uint32_t target=UINT32_C(0x34860);push(s,UINT32_C(0x34951),32);s->ip=target;return; }
case UINT32_C(0x34951): { /* add esp, 0xc */ tick(s,UINT32_C(0x34951),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34954): { /* cmp edi, esi */ tick(s,UINT32_C(0x34954),2); uint32_t a=s->r[7],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x34956): { /* jae 0x34985 */ tick(s,UINT32_C(0x34956),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x34985);return;} }
case UINT32_C(0x34958): { /* imul eax, ebp, 0x1388 */ tick(s,UINT32_C(0x34958),6); uint32_t a=s->r[5],b=UINT32_C(0x1388);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x3495e): { /* cmp esi, eax */ tick(s,UINT32_C(0x3495e),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x34960): { /* ja 0x34970 */ tick(s,UINT32_C(0x34960),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x34970);return;} }
case UINT32_C(0x34962): { /* lea eax, [esi + esi] */ tick(s,UINT32_C(0x34962),3); s->r[0]=((UINT32_C(0x0) + s->r[6] + (s->r[6] * 1u))); }
case UINT32_C(0x34965): { /* cmp eax, 0xfffeffe0 */ tick(s,UINT32_C(0x34965),5); uint32_t a=s->r[0],b=UINT32_C(0xfffeffe0),v=alu(s,2,a,b,32); }
case UINT32_C(0x3496a): { /* jae 0x34970 */ tick(s,UINT32_C(0x3496a),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x34970);return;} }
case UINT32_C(0x3496c): { /* mov edi, esi */ tick(s,UINT32_C(0x3496c),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x3496e): { /* jmp 0x34985 */ tick(s,UINT32_C(0x3496e),2); s->ip=UINT32_C(0x34985);return; }
case UINT32_C(0x34970): { /* mov eax, esi */ tick(s,UINT32_C(0x34970),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x34972): { /* shr eax, 1 */ tick(s,UINT32_C(0x34972),2); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x1),32);s->r[0]=(v); }
case UINT32_C(0x34974): { /* cmp edi, eax */ tick(s,UINT32_C(0x34974),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x34976): { /* jae 0x34985 */ tick(s,UINT32_C(0x34976),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x34985);return;} }
case UINT32_C(0x34978): { /* lea edx, [esi + eax] */ tick(s,UINT32_C(0x34978),3); s->r[2]=((UINT32_C(0x0) + s->r[6] + (s->r[0] * 1u))); }
case UINT32_C(0x3497b): { /* cmp edx, 0xfffeffe0 */ tick(s,UINT32_C(0x3497b),6); uint32_t a=s->r[2],b=UINT32_C(0xfffeffe0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34981): { /* jae 0x34985 */ tick(s,UINT32_C(0x34981),2); if(!(s->flags&CF)){s->ip=UINT32_C(0x34985);return;} }
case UINT32_C(0x34983): { /* mov edi, eax */ tick(s,UINT32_C(0x34983),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x34985): { /* add esi, edi */ tick(s,UINT32_C(0x34985),2); uint32_t a=s->r[6],b=s->r[7],v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x34987): { /* xor edx, edx */ tick(s,UINT32_C(0x34987),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,6,a,b,32);s->r[2]=(v); }
case UINT32_C(0x34989): { /* mov eax, esi */ tick(s,UINT32_C(0x34989),2); s->r[0]=(s->r[6]); }
case UINT32_C(0x3498b): { /* div ebp */ tick(s,UINT32_C(0x3498b),2); divide_guest(s,s->r[5],32,0); }
case UINT32_C(0x3498d): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x3498d),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x34990): { /* add esi, 0x10 */ tick(s,UINT32_C(0x34990),3); uint32_t a=s->r[6],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[6]=(v); }
case UINT32_C(0x34993): { /* push esi */ tick(s,UINT32_C(0x34993),1); push(s,s->r[6],32); }
case UINT32_C(0x34994): { /* push ebx */ tick(s,UINT32_C(0x34994),1); push(s,s->r[3],32); }
case UINT32_C(0x34995): { /* call 0x2006c */ tick(s,UINT32_C(0x34995),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x3499a),32);s->ip=target;return; }
case UINT32_C(0x3499a): { /* add esp, 8 */ tick(s,UINT32_C(0x3499a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x3499d): { /* mov ebx, eax */ tick(s,UINT32_C(0x3499d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x3499f): { /* test eax, eax */ tick(s,UINT32_C(0x3499f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x349a1): { /* jne 0x349b7 */ tick(s,UINT32_C(0x349a1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x349b7);return;} }
case UINT32_C(0x349a3): { /* push dword ptr [esp + 0x20] */ tick(s,UINT32_C(0x349a3),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),32),32); }
case UINT32_C(0x349a7): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x349a7),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x349ab): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x349ab),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x349af): { /* call 0x34860 */ tick(s,UINT32_C(0x349af),5); uint32_t target=UINT32_C(0x34860);push(s,UINT32_C(0x349b4),32);s->ip=target;return; }
case UINT32_C(0x349b4): { /* add esp, 0xc */ tick(s,UINT32_C(0x349b4),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x349b7): { /* lea eax, [ebx + 0x10] */ tick(s,UINT32_C(0x349b7),3); s->r[0]=((UINT32_C(0x10) + s->r[3])); }
case UINT32_C(0x349ba): { /* add esp, 8 */ tick(s,UINT32_C(0x349ba),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x349bd): { /* pop ebp */ tick(s,UINT32_C(0x349bd),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x349be): { /* pop edi */ tick(s,UINT32_C(0x349be),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x349bf): { /* pop esi */ tick(s,UINT32_C(0x349bf),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x349c0): { /* pop ebx */ tick(s,UINT32_C(0x349c0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x349c1): { /* ret  */ tick(s,UINT32_C(0x349c1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x349c4): { /* push ebx */ tick(s,UINT32_C(0x349c4),1); push(s,s->r[3],32); }
case UINT32_C(0x349c5): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x349c5),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x349c9): { /* sub ebx, 0x10 */ tick(s,UINT32_C(0x349c9),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x349cc): { /* push ebx */ tick(s,UINT32_C(0x349cc),1); push(s,s->r[3],32); }
case UINT32_C(0x349cd): { /* call 0x348e4 */ tick(s,UINT32_C(0x349cd),5); uint32_t target=UINT32_C(0x348e4);push(s,UINT32_C(0x349d2),32);s->ip=target;return; }
case UINT32_C(0x349d2): { /* add esp, 4 */ tick(s,UINT32_C(0x349d2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x349d5): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x349d5),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x349d9): { /* imul eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x349d9),4); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32);multiply(s,a,b,32,1,0);uint32_t v=(uint32_t)(sx(a,32)*sx(b,32));s->r[0]=(v); }
case UINT32_C(0x349dd): { /* cmp eax, 0xfffeffe0 */ tick(s,UINT32_C(0x349dd),5); uint32_t a=s->r[0],b=UINT32_C(0xfffeffe0),v=alu(s,2,a,b,32); }
case UINT32_C(0x349e2): { /* jbe 0x349e8 */ tick(s,UINT32_C(0x349e2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x349e8);return;} }
case UINT32_C(0x349e4): { /* xor ebx, ebx */ tick(s,UINT32_C(0x349e4),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,6,a,b,32);s->r[3]=(v); }
case UINT32_C(0x349e6): { /* jmp 0x349f7 */ tick(s,UINT32_C(0x349e6),2); s->ip=UINT32_C(0x349f7);return; }
case UINT32_C(0x349e8): { /* add eax, 0x10 */ tick(s,UINT32_C(0x349e8),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x349eb): { /* push eax */ tick(s,UINT32_C(0x349eb),1); push(s,s->r[0],32); }
case UINT32_C(0x349ec): { /* push ebx */ tick(s,UINT32_C(0x349ec),1); push(s,s->r[3],32); }
case UINT32_C(0x349ed): { /* call 0x2006c */ tick(s,UINT32_C(0x349ed),5); uint32_t target=UINT32_C(0x2006c);push(s,UINT32_C(0x349f2),32);s->ip=target;return; }
case UINT32_C(0x349f2): { /* add esp, 8 */ tick(s,UINT32_C(0x349f2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x349f5): { /* mov ebx, eax */ tick(s,UINT32_C(0x349f5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x349f7): { /* test ebx, ebx */ tick(s,UINT32_C(0x349f7),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x349f9): { /* jne 0x34a0a */ tick(s,UINT32_C(0x349f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34a0a);return;} }
case UINT32_C(0x349fb): { /* push -0x12 */ tick(s,UINT32_C(0x349fb),2); push(s,UINT32_C(0xffffffee),32); }
case UINT32_C(0x349fd): { /* push 0x640cc */ tick(s,UINT32_C(0x349fd),5); push(s,UINT32_C(0x640cc),32); }
case UINT32_C(0x34a02): { /* call 0x31798 */ tick(s,UINT32_C(0x34a02),5); uint32_t target=UINT32_C(0x31798);push(s,UINT32_C(0x34a07),32);s->ip=target;return; }
case UINT32_C(0x34a07): { /* add esp, 8 */ tick(s,UINT32_C(0x34a07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34a0a): { /* mov eax, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x34a0a),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x34a0e): { /* mov dword ptr [ebx + 0xc], eax */ tick(s,UINT32_C(0x34a0e),3); wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),s->r[0],32); }
case UINT32_C(0x34a11): { /* lea eax, [ebx + 0x10] */ tick(s,UINT32_C(0x34a11),3); s->r[0]=((UINT32_C(0x10) + s->r[3])); }
case UINT32_C(0x34a14): { /* pop ebx */ tick(s,UINT32_C(0x34a14),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34a15): { /* ret  */ tick(s,UINT32_C(0x34a15),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34a18): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x34a18),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34a1c): { /* sub eax, 0x10 */ tick(s,UINT32_C(0x34a1c),3); uint32_t a=s->r[0],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34a1f): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x34a1f),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x34a22): { /* ret  */ tick(s,UINT32_C(0x34a22),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34a24): { /* push ebx */ tick(s,UINT32_C(0x34a24),1); push(s,s->r[3],32); }
case UINT32_C(0x34a25): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x34a25),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x34a29): { /* sub ebx, 0x10 */ tick(s,UINT32_C(0x34a29),3); uint32_t a=s->r[3],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[3]=(v); }
case UINT32_C(0x34a2c): { /* push ebx */ tick(s,UINT32_C(0x34a2c),1); push(s,s->r[3],32); }
case UINT32_C(0x34a2d): { /* call 0x348e4 */ tick(s,UINT32_C(0x34a2d),5); uint32_t target=UINT32_C(0x348e4);push(s,UINT32_C(0x34a32),32);s->ip=target;return; }
case UINT32_C(0x34a32): { /* add esp, 4 */ tick(s,UINT32_C(0x34a32),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34a35): { /* push ebx */ tick(s,UINT32_C(0x34a35),1); push(s,s->r[3],32); }
case UINT32_C(0x34a36): { /* call 0x2008c */ tick(s,UINT32_C(0x34a36),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x34a3b),32);s->ip=target;return; }
case UINT32_C(0x34a3b): { /* add esp, 4 */ tick(s,UINT32_C(0x34a3b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34a3e): { /* xor eax, eax */ tick(s,UINT32_C(0x34a3e),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34a40): { /* pop ebx */ tick(s,UINT32_C(0x34a40),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34a41): { /* ret  */ tick(s,UINT32_C(0x34a41),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34a50): { /* push dword ptr [0x66e79] */ tick(s,UINT32_C(0x34a50),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x66e79))),32),32); }
case UINT32_C(0x34a56): { /* push 0x64104 */ tick(s,UINT32_C(0x34a56),5); push(s,UINT32_C(0x64104),32); }
case UINT32_C(0x34a5b): { /* call 0x4a708 */ tick(s,UINT32_C(0x34a5b),5); uint32_t target=UINT32_C(0x4a708);push(s,UINT32_C(0x34a60),32);s->ip=target;return; }
case UINT32_C(0x34a60): { /* add esp, 8 */ tick(s,UINT32_C(0x34a60),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34a63): { /* ret  */ tick(s,UINT32_C(0x34a63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34a64): { /* push 8 */ tick(s,UINT32_C(0x34a64),2); push(s,UINT32_C(0x8),32); }
case UINT32_C(0x34a66): { /* call 0x20050 */ tick(s,UINT32_C(0x34a66),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x34a6b),32);s->ip=target;return; }
case UINT32_C(0x34a6b): { /* add esp, 4 */ tick(s,UINT32_C(0x34a6b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34a6e): { /* mov edx, dword ptr [0x6c0a8] */ tick(s,UINT32_C(0x34a6e),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0a8))),32)); }
case UINT32_C(0x34a74): { /* mov dword ptr [edx], eax */ tick(s,UINT32_C(0x34a74),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),s->r[0],32); }
case UINT32_C(0x34a76): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x34a76),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34a7a): { /* call 0x49de3 */ tick(s,UINT32_C(0x34a7a),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x34a7f),32);s->ip=target;return; }
case UINT32_C(0x34a7f): { /* add esp, 4 */ tick(s,UINT32_C(0x34a7f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34a82): { /* inc eax */ tick(s,UINT32_C(0x34a82),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x34a83): { /* push eax */ tick(s,UINT32_C(0x34a83),1); push(s,s->r[0],32); }
case UINT32_C(0x34a84): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x34a84),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x34a88): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x34a88),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x34a8c): { /* call 0x49de3 */ tick(s,UINT32_C(0x34a8c),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x34a91),32);s->ip=target;return; }
case UINT32_C(0x34a91): { /* add esp, 4 */ tick(s,UINT32_C(0x34a91),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34a94): { /* inc eax */ tick(s,UINT32_C(0x34a94),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x34a95): { /* push eax */ tick(s,UINT32_C(0x34a95),1); push(s,s->r[0],32); }
case UINT32_C(0x34a96): { /* call 0x20050 */ tick(s,UINT32_C(0x34a96),5); uint32_t target=UINT32_C(0x20050);push(s,UINT32_C(0x34a9b),32);s->ip=target;return; }
case UINT32_C(0x34a9b): { /* mov edx, eax */ tick(s,UINT32_C(0x34a9b),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x34a9d): { /* add esp, 4 */ tick(s,UINT32_C(0x34a9d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34aa0): { /* mov eax, dword ptr [0x6c0a8] */ tick(s,UINT32_C(0x34aa0),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0a8))),32)); }
case UINT32_C(0x34aa5): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x34aa5),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x34aa7): { /* mov dword ptr [eax], edx */ tick(s,UINT32_C(0x34aa7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),s->r[2],32); }
case UINT32_C(0x34aa9): { /* mov eax, edx */ tick(s,UINT32_C(0x34aa9),2); s->r[0]=(s->r[2]); }
case UINT32_C(0x34aab): { /* push eax */ tick(s,UINT32_C(0x34aab),1); push(s,s->r[0],32); }
case UINT32_C(0x34aac): { /* call 0x49d99 */ tick(s,UINT32_C(0x34aac),5); uint32_t target=UINT32_C(0x49d99);push(s,UINT32_C(0x34ab1),32);s->ip=target;return; }
case UINT32_C(0x34ab1): { /* add esp, 0xc */ tick(s,UINT32_C(0x34ab1),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34ab4): { /* mov eax, dword ptr [0x6c0a8] */ tick(s,UINT32_C(0x34ab4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0a8))),32)); }
case UINT32_C(0x34ab9): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x34ab9),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x34abb): { /* mov dword ptr [eax + 4], 0 */ tick(s,UINT32_C(0x34abb),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),UINT32_C(0x0),32); }
case UINT32_C(0x34ac2): { /* mov eax, dword ptr [0x6c0a8] */ tick(s,UINT32_C(0x34ac2),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0a8))),32)); }
case UINT32_C(0x34ac7): { /* mov eax, dword ptr [eax] */ tick(s,UINT32_C(0x34ac7),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32)); }
case UINT32_C(0x34ac9): { /* add eax, 4 */ tick(s,UINT32_C(0x34ac9),3); uint32_t a=s->r[0],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34acc): { /* mov dword ptr [0x6c0a8], eax */ tick(s,UINT32_C(0x34acc),5); wr(s,(sb(s,3)+(UINT32_C(0x6c0a8))),s->r[0],32); }
case UINT32_C(0x34ad1): { /* ret  */ tick(s,UINT32_C(0x34ad1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34ad4): { /* push ebx */ tick(s,UINT32_C(0x34ad4),1); push(s,s->r[3],32); }
case UINT32_C(0x34ad5): { /* push esi */ tick(s,UINT32_C(0x34ad5),1); push(s,s->r[6],32); }
case UINT32_C(0x34ad6): { /* mov ebx, dword ptr [0x6c0a4] */ tick(s,UINT32_C(0x34ad6),6); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x6c0a4))),32)); }
case UINT32_C(0x34adc): { /* jmp 0x34b00 */ tick(s,UINT32_C(0x34adc),2); s->ip=UINT32_C(0x34b00);return; }
case UINT32_C(0x34ade): { /* mov esi, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x34ade),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x34ae1): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x34ae1),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x34ae3): { /* call 0x34b18 */ tick(s,UINT32_C(0x34ae3),5); uint32_t target=UINT32_C(0x34b18);push(s,UINT32_C(0x34ae8),32);s->ip=target;return; }
case UINT32_C(0x34ae8): { /* add esp, 4 */ tick(s,UINT32_C(0x34ae8),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34aeb): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x34aeb),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x34aed): { /* call 0x2008c */ tick(s,UINT32_C(0x34aed),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x34af2),32);s->ip=target;return; }
case UINT32_C(0x34af2): { /* add esp, 4 */ tick(s,UINT32_C(0x34af2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34af5): { /* push ebx */ tick(s,UINT32_C(0x34af5),1); push(s,s->r[3],32); }
case UINT32_C(0x34af6): { /* call 0x2008c */ tick(s,UINT32_C(0x34af6),5); uint32_t target=UINT32_C(0x2008c);push(s,UINT32_C(0x34afb),32);s->ip=target;return; }
case UINT32_C(0x34afb): { /* add esp, 4 */ tick(s,UINT32_C(0x34afb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34afe): { /* mov ebx, esi */ tick(s,UINT32_C(0x34afe),2); s->r[3]=(s->r[6]); }
case UINT32_C(0x34b00): { /* test ebx, ebx */ tick(s,UINT32_C(0x34b00),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x34b02): { /* jne 0x34ade */ tick(s,UINT32_C(0x34b02),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34ade);return;} }
case UINT32_C(0x34b04): { /* mov dword ptr [0x6c0a4], ebx */ tick(s,UINT32_C(0x34b04),6); wr(s,(sb(s,3)+(UINT32_C(0x6c0a4))),s->r[3],32); }
case UINT32_C(0x34b0a): { /* mov dword ptr [0x6c0a8], 0x6c0a4 */ tick(s,UINT32_C(0x34b0a),10); wr(s,(sb(s,3)+(UINT32_C(0x6c0a8))),UINT32_C(0x6c0a4),32); }
case UINT32_C(0x34b14): { /* pop esi */ tick(s,UINT32_C(0x34b14),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x34b15): { /* pop ebx */ tick(s,UINT32_C(0x34b15),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34b16): { /* ret  */ tick(s,UINT32_C(0x34b16),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34b18): { /* push dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x34b18),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),32); }
case UINT32_C(0x34b1e): { /* push 0x46 */ tick(s,UINT32_C(0x34b1e),2); push(s,UINT32_C(0x46),32); }
case UINT32_C(0x34b20): { /* call 0x33e0c */ tick(s,UINT32_C(0x34b20),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x34b25),32);s->ip=target;return; }
case UINT32_C(0x34b25): { /* add esp, 8 */ tick(s,UINT32_C(0x34b25),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34b28): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x34b28),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34b2c): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x34b2c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x34b30): { /* call 0x49de3 */ tick(s,UINT32_C(0x34b30),5); uint32_t target=UINT32_C(0x49de3);push(s,UINT32_C(0x34b35),32);s->ip=target;return; }
case UINT32_C(0x34b35): { /* add esp, 4 */ tick(s,UINT32_C(0x34b35),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34b38): { /* inc eax */ tick(s,UINT32_C(0x34b38),1); uint32_t c=s->flags&CF,v=alu(s,0,s->r[0],1,32);s->flags=(s->flags&~CF)|c;s->r[0]=(v); }
case UINT32_C(0x34b39): { /* push eax */ tick(s,UINT32_C(0x34b39),1); push(s,s->r[0],32); }
case UINT32_C(0x34b3a): { /* call 0x347ac */ tick(s,UINT32_C(0x34b3a),5); uint32_t target=UINT32_C(0x347ac);push(s,UINT32_C(0x34b3f),32);s->ip=target;return; }
case UINT32_C(0x34b3f): { /* add esp, 8 */ tick(s,UINT32_C(0x34b3f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34b42): { /* push dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x34b42),6); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32),32); }
case UINT32_C(0x34b48): { /* push 0x47 */ tick(s,UINT32_C(0x34b48),2); push(s,UINT32_C(0x47),32); }
case UINT32_C(0x34b4a): { /* call 0x33e0c */ tick(s,UINT32_C(0x34b4a),5); uint32_t target=UINT32_C(0x33e0c);push(s,UINT32_C(0x34b4f),32);s->ip=target;return; }
case UINT32_C(0x34b4f): { /* add esp, 8 */ tick(s,UINT32_C(0x34b4f),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34b52): { /* push 0x9f */ tick(s,UINT32_C(0x34b52),5); push(s,UINT32_C(0x9f),32); }
case UINT32_C(0x34b57): { /* call 0x336f8 */ tick(s,UINT32_C(0x34b57),5); uint32_t target=UINT32_C(0x336f8);push(s,UINT32_C(0x34b5c),32);s->ip=target;return; }
case UINT32_C(0x34b5c): { /* add esp, 4 */ tick(s,UINT32_C(0x34b5c),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34b5f): { /* ret  */ tick(s,UINT32_C(0x34b5f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34b60): { /* cmp word ptr [0x66ae2], 0 */ tick(s,UINT32_C(0x34b60),8); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66ae2))),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x34b68): { /* je 0x34b77 */ tick(s,UINT32_C(0x34b68),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34b77);return;} }
case UINT32_C(0x34b6a): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x34b6a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34b6e): { /* call 0x34a64 */ tick(s,UINT32_C(0x34b6e),5); uint32_t target=UINT32_C(0x34a64);push(s,UINT32_C(0x34b73),32);s->ip=target;return; }
case UINT32_C(0x34b73): { /* add esp, 4 */ tick(s,UINT32_C(0x34b73),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34b76): { /* ret  */ tick(s,UINT32_C(0x34b76),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34b77): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x34b77),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34b7b): { /* call 0x34b18 */ tick(s,UINT32_C(0x34b7b),5); uint32_t target=UINT32_C(0x34b18);push(s,UINT32_C(0x34b80),32);s->ip=target;return; }
case UINT32_C(0x34b80): { /* add esp, 4 */ tick(s,UINT32_C(0x34b80),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34b83): { /* ret  */ tick(s,UINT32_C(0x34b83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34b84): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x34b84),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34b88): { /* cmp byte ptr [0x6cbe1], 0 */ tick(s,UINT32_C(0x34b88),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cbe1))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34b8f): { /* je 0x34bcc */ tick(s,UINT32_C(0x34b8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34bcc);return;} }
case UINT32_C(0x34b91): { /* cmp byte ptr [0x66d9c], 0 */ tick(s,UINT32_C(0x34b91),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d9c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34b98): { /* je 0x34bcc */ tick(s,UINT32_C(0x34b98),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34bcc);return;} }
case UINT32_C(0x34b9a): { /* cmp byte ptr [eax], 0x5f */ tick(s,UINT32_C(0x34b9a),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x34b9d): { /* jne 0x34bbf */ tick(s,UINT32_C(0x34b9d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34bbf);return;} }
case UINT32_C(0x34b9f): { /* cmp byte ptr [eax + 1], 0x5f */ tick(s,UINT32_C(0x34b9f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x34ba3): { /* je 0x34bcc */ tick(s,UINT32_C(0x34ba3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34bcc);return;} }
case UINT32_C(0x34ba5): { /* mov dl, byte ptr [eax + 1] */ tick(s,UINT32_C(0x34ba5),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ba8): { /* inc dl */ tick(s,UINT32_C(0x34ba8),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34baa): { /* movzx edx, dl */ tick(s,UINT32_C(0x34baa),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x34bad): { /* test byte ptr [edx + 0x65e30], 0x40 */ tick(s,UINT32_C(0x34bad),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x34bb4): { /* jne 0x34bcc */ tick(s,UINT32_C(0x34bb4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34bcc);return;} }
case UINT32_C(0x34bb6): { /* test byte ptr [edx + 0x65e30], 0x20 */ tick(s,UINT32_C(0x34bb6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x65e30) + s->r[2])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x34bbd): { /* jne 0x34bcc */ tick(s,UINT32_C(0x34bbd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34bcc);return;} }
case UINT32_C(0x34bbf): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x34bbf),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x34bc3): { /* push eax */ tick(s,UINT32_C(0x34bc3),1); push(s,s->r[0],32); }
case UINT32_C(0x34bc4): { /* call 0x14170 */ tick(s,UINT32_C(0x34bc4),5); uint32_t target=UINT32_C(0x14170);push(s,UINT32_C(0x34bc9),32);s->ip=target;return; }
case UINT32_C(0x34bc9): { /* add esp, 8 */ tick(s,UINT32_C(0x34bc9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34bcc): { /* ret  */ tick(s,UINT32_C(0x34bcc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34bd0): { /* push ebx */ tick(s,UINT32_C(0x34bd0),1); push(s,s->r[3],32); }
case UINT32_C(0x34bd1): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x34bd1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x34bd5): { /* test ebx, ebx */ tick(s,UINT32_C(0x34bd5),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x34bd7): { /* je 0x34c4b */ tick(s,UINT32_C(0x34bd7),6); if((s->flags&ZF)){s->ip=UINT32_C(0x34c4b);return;} }
case UINT32_C(0x34bdd): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x34bdd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34be0): { /* cmp ax, 0xe */ tick(s,UINT32_C(0x34be0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,2,a,b,16); }
case UINT32_C(0x34be4): { /* jb 0x34bf0 */ tick(s,UINT32_C(0x34be4),2); if((s->flags&CF)){s->ip=UINT32_C(0x34bf0);return;} }
case UINT32_C(0x34be6): { /* jbe 0x34c10 */ tick(s,UINT32_C(0x34be6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34c10);return;} }
case UINT32_C(0x34be8): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x34be8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x34bec): { /* je 0x34c47 */ tick(s,UINT32_C(0x34bec),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34c47);return;} }
case UINT32_C(0x34bee): { /* pop ebx */ tick(s,UINT32_C(0x34bee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34bef): { /* ret  */ tick(s,UINT32_C(0x34bef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34bf0): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x34bf0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x34bf4): { /* jne 0x34c4b */ tick(s,UINT32_C(0x34bf4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c4b);return;} }
case UINT32_C(0x34bf6): { /* cmp byte ptr [ebx + 0x18], 0 */ tick(s,UINT32_C(0x34bf6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34bfa): { /* jne 0x34c4b */ tick(s,UINT32_C(0x34bfa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c4b);return;} }
case UINT32_C(0x34bfc): { /* push ebx */ tick(s,UINT32_C(0x34bfc),1); push(s,s->r[3],32); }
case UINT32_C(0x34bfd): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x34bfd),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x34c01): { /* push eax */ tick(s,UINT32_C(0x34c01),1); push(s,s->r[0],32); }
case UINT32_C(0x34c02): { /* call 0x1519c */ tick(s,UINT32_C(0x34c02),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x34c07),32);s->ip=target;return; }
case UINT32_C(0x34c07): { /* add esp, 8 */ tick(s,UINT32_C(0x34c07),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34c0a): { /* mov byte ptr [ebx + 0x18], 1 */ tick(s,UINT32_C(0x34c0a),4); wr(s,(sb(s,3)+(UINT32_C(0x18) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x34c0e): { /* pop ebx */ tick(s,UINT32_C(0x34c0e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34c0f): { /* ret  */ tick(s,UINT32_C(0x34c0f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34c10): { /* cmp byte ptr [ebx + 0x1a], 0 */ tick(s,UINT32_C(0x34c10),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[3])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c14): { /* jne 0x34c4b */ tick(s,UINT32_C(0x34c14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c4b);return;} }
case UINT32_C(0x34c16): { /* mov byte ptr [ebx + 0x1a], 1 */ tick(s,UINT32_C(0x34c16),4); wr(s,(sb(s,3)+(UINT32_C(0x1a) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x34c1a): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x34c1a),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x34c1e): { /* push eax */ tick(s,UINT32_C(0x34c1e),1); push(s,s->r[0],32); }
case UINT32_C(0x34c1f): { /* call 0x15ed0 */ tick(s,UINT32_C(0x34c1f),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x34c24),32);s->ip=target;return; }
case UINT32_C(0x34c24): { /* add esp, 4 */ tick(s,UINT32_C(0x34c24),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34c27): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x34c27),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c2a): { /* je 0x34c4b */ tick(s,UINT32_C(0x34c2a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34c4b);return;} }
case UINT32_C(0x34c2c): { /* mov al, byte ptr [ebx + 0xc] */ tick(s,UINT32_C(0x34c2c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34c2f): { /* cmp al, 1 */ tick(s,UINT32_C(0x34c2f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c31): { /* jb 0x34c4b */ tick(s,UINT32_C(0x34c31),2); if((s->flags&CF)){s->ip=UINT32_C(0x34c4b);return;} }
case UINT32_C(0x34c33): { /* cmp al, 3 */ tick(s,UINT32_C(0x34c33),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c35): { /* ja 0x34c4b */ tick(s,UINT32_C(0x34c35),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x34c4b);return;} }
case UINT32_C(0x34c37): { /* push ebx */ tick(s,UINT32_C(0x34c37),1); push(s,s->r[3],32); }
case UINT32_C(0x34c38): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x34c38),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x34c3c): { /* push eax */ tick(s,UINT32_C(0x34c3c),1); push(s,s->r[0],32); }
case UINT32_C(0x34c3d): { /* call 0x1519c */ tick(s,UINT32_C(0x34c3d),5); uint32_t target=UINT32_C(0x1519c);push(s,UINT32_C(0x34c42),32);s->ip=target;return; }
case UINT32_C(0x34c42): { /* add esp, 8 */ tick(s,UINT32_C(0x34c42),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34c45): { /* pop ebx */ tick(s,UINT32_C(0x34c45),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34c46): { /* ret  */ tick(s,UINT32_C(0x34c46),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34c47): { /* mov byte ptr [ebx + 0x19], 1 */ tick(s,UINT32_C(0x34c47),4); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x34c4b): { /* pop ebx */ tick(s,UINT32_C(0x34c4b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34c4c): { /* ret  */ tick(s,UINT32_C(0x34c4c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34c50): { /* push ebx */ tick(s,UINT32_C(0x34c50),1); push(s,s->r[3],32); }
case UINT32_C(0x34c51): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x34c51),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x34c55): { /* cmp byte ptr [0x6c32c], 0 */ tick(s,UINT32_C(0x34c55),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c32c))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34c5c): { /* jne 0x34c9e */ tick(s,UINT32_C(0x34c5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c9e);return;} }
case UINT32_C(0x34c5e): { /* cmp dword ptr [0x6c330], 0 */ tick(s,UINT32_C(0x34c5e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6c330))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34c65): { /* jne 0x34c9e */ tick(s,UINT32_C(0x34c65),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c9e);return;} }
case UINT32_C(0x34c67): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x34c67),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x34c6c): { /* jne 0x34c84 */ tick(s,UINT32_C(0x34c6c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34c84);return;} }
case UINT32_C(0x34c6e): { /* push 1 */ tick(s,UINT32_C(0x34c6e),2); push(s,UINT32_C(0x1),32); }
case UINT32_C(0x34c70): { /* movzx eax, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x34c70),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)); }
case UINT32_C(0x34c74): { /* push eax */ tick(s,UINT32_C(0x34c74),1); push(s,s->r[0],32); }
case UINT32_C(0x34c75): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x34c75),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x34c78): { /* push 0 */ tick(s,UINT32_C(0x34c78),2); push(s,UINT32_C(0x0),32); }
case UINT32_C(0x34c7a): { /* call 0x35aec */ tick(s,UINT32_C(0x34c7a),5); uint32_t target=UINT32_C(0x35aec);push(s,UINT32_C(0x34c7f),32);s->ip=target;return; }
case UINT32_C(0x34c7f): { /* add esp, 0x10 */ tick(s,UINT32_C(0x34c7f),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34c82): { /* pop ebx */ tick(s,UINT32_C(0x34c82),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34c83): { /* ret  */ tick(s,UINT32_C(0x34c83),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34c84): { /* push ebx */ tick(s,UINT32_C(0x34c84),1); push(s,s->r[3],32); }
case UINT32_C(0x34c85): { /* call 0x48e98 */ tick(s,UINT32_C(0x34c85),5); uint32_t target=UINT32_C(0x48e98);push(s,UINT32_C(0x34c8a),32);s->ip=target;return; }
case UINT32_C(0x34c8a): { /* add esp, 4 */ tick(s,UINT32_C(0x34c8a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34c8d): { /* test al, al */ tick(s,UINT32_C(0x34c8d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x34c8f): { /* je 0x34c9e */ tick(s,UINT32_C(0x34c8f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34c9e);return;} }
case UINT32_C(0x34c91): { /* mov byte ptr [ebx + 0x19], 1 */ tick(s,UINT32_C(0x34c91),4); wr(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),UINT32_C(0x1),8); }
case UINT32_C(0x34c95): { /* push ebx */ tick(s,UINT32_C(0x34c95),1); push(s,s->r[3],32); }
case UINT32_C(0x34c96): { /* call 0x15220 */ tick(s,UINT32_C(0x34c96),5); uint32_t target=UINT32_C(0x15220);push(s,UINT32_C(0x34c9b),32);s->ip=target;return; }
case UINT32_C(0x34c9b): { /* add esp, 4 */ tick(s,UINT32_C(0x34c9b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34c9e): { /* pop ebx */ tick(s,UINT32_C(0x34c9e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34c9f): { /* ret  */ tick(s,UINT32_C(0x34c9f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34ca0): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x34ca0),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34ca4): { /* mov eax, dword ptr [0x6ccdc] */ tick(s,UINT32_C(0x34ca4),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6ccdc))),32)); }
case UINT32_C(0x34ca9): { /* mov dword ptr [edx + 0x10], eax */ tick(s,UINT32_C(0x34ca9),3); wr(s,(sb(s,3)+(UINT32_C(0x10) + s->r[2])),s->r[0],32); }
case UINT32_C(0x34cac): { /* push edx */ tick(s,UINT32_C(0x34cac),1); push(s,s->r[2],32); }
case UINT32_C(0x34cad): { /* call 0x15220 */ tick(s,UINT32_C(0x34cad),5); uint32_t target=UINT32_C(0x15220);push(s,UINT32_C(0x34cb2),32);s->ip=target;return; }
case UINT32_C(0x34cb2): { /* add esp, 4 */ tick(s,UINT32_C(0x34cb2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34cb5): { /* ret  */ tick(s,UINT32_C(0x34cb5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34cb8): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x34cb8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34cbc): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x34cbc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34cc3): { /* jne 0x34ccd */ tick(s,UINT32_C(0x34cc3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34ccd);return;} }
case UINT32_C(0x34cc5): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x34cc5),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x34ccc): { /* ret  */ tick(s,UINT32_C(0x34ccc),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34ccd): { /* cmp word ptr [eax], 0xb */ tick(s,UINT32_C(0x34ccd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x34cd1): { /* jne 0x34cd8 */ tick(s,UINT32_C(0x34cd1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34cd8);return;} }
case UINT32_C(0x34cd3): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x34cd3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x34cd6): { /* jmp 0x34cbc */ tick(s,UINT32_C(0x34cd6),2); s->ip=UINT32_C(0x34cbc);return; }
case UINT32_C(0x34cd8): { /* cmp word ptr [eax], 0xc */ tick(s,UINT32_C(0x34cd8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x34cdc): { /* jne 0x34cf7 */ tick(s,UINT32_C(0x34cdc),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34cf7);return;} }
case UINT32_C(0x34cde): { /* test byte ptr [eax + 4], 0x10 */ tick(s,UINT32_C(0x34cde),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x34ce2): { /* je 0x34cec */ tick(s,UINT32_C(0x34ce2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34cec);return;} }
case UINT32_C(0x34ce4): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x34ce4),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x34ceb): { /* ret  */ tick(s,UINT32_C(0x34ceb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34cec): { /* test byte ptr [eax + 4], 0x20 */ tick(s,UINT32_C(0x34cec),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x34cf0): { /* je 0x34cd3 */ tick(s,UINT32_C(0x34cf0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34cd3);return;} }
case UINT32_C(0x34cf2): { /* jmp 0x34d5c */ tick(s,UINT32_C(0x34cf2),5); s->ip=UINT32_C(0x34d5c);return; }
case UINT32_C(0x34cf7): { /* mov edx, dword ptr [0x66e17] */ tick(s,UINT32_C(0x34cf7),6); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x34cfd): { /* mov dl, byte ptr [edx] */ tick(s,UINT32_C(0x34cfd),2); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34cff): { /* cmp dl, 0x4c */ tick(s,UINT32_C(0x34cff),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x34d02): { /* jb 0x34d0d */ tick(s,UINT32_C(0x34d02),2); if((s->flags&CF)){s->ip=UINT32_C(0x34d0d);return;} }
case UINT32_C(0x34d04): { /* jbe 0x34d5c */ tick(s,UINT32_C(0x34d04),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34d5c);return;} }
case UINT32_C(0x34d06): { /* cmp dl, 0x4d */ tick(s,UINT32_C(0x34d06),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x34d09): { /* jbe 0x34d3b */ tick(s,UINT32_C(0x34d09),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34d3b);return;} }
case UINT32_C(0x34d0b): { /* jmp 0x34d12 */ tick(s,UINT32_C(0x34d0b),2); s->ip=UINT32_C(0x34d12);return; }
case UINT32_C(0x34d0d): { /* cmp dl, 0x43 */ tick(s,UINT32_C(0x34d0d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x34d10): { /* je 0x34d1a */ tick(s,UINT32_C(0x34d10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34d1a);return;} }
case UINT32_C(0x34d12): { /* movsx eax, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x34d12),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8),8)); }
case UINT32_C(0x34d19): { /* ret  */ tick(s,UINT32_C(0x34d19),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34d1a): { /* push eax */ tick(s,UINT32_C(0x34d1a),1); push(s,s->r[0],32); }
case UINT32_C(0x34d1b): { /* call 0x16a54 */ tick(s,UINT32_C(0x34d1b),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x34d20),32);s->ip=target;return; }
case UINT32_C(0x34d20): { /* add esp, 4 */ tick(s,UINT32_C(0x34d20),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34d23): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x34d23),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x34d27): { /* jne 0x34d32 */ tick(s,UINT32_C(0x34d27),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34d32);return;} }
case UINT32_C(0x34d29): { /* mov al, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x34d29),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d2e): { /* cbw  */ tick(s,UINT32_C(0x34d2e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34d30): { /* cwde  */ tick(s,UINT32_C(0x34d30),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x34d31): { /* ret  */ tick(s,UINT32_C(0x34d31),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34d32): { /* mov al, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x34d32),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d37): { /* cbw  */ tick(s,UINT32_C(0x34d37),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34d39): { /* cwde  */ tick(s,UINT32_C(0x34d39),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x34d3a): { /* ret  */ tick(s,UINT32_C(0x34d3a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34d3b): { /* push eax */ tick(s,UINT32_C(0x34d3b),1); push(s,s->r[0],32); }
case UINT32_C(0x34d3c): { /* call 0x16a54 */ tick(s,UINT32_C(0x34d3c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x34d41),32);s->ip=target;return; }
case UINT32_C(0x34d41): { /* add esp, 4 */ tick(s,UINT32_C(0x34d41),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34d44): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x34d44),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x34d48): { /* jne 0x34d53 */ tick(s,UINT32_C(0x34d48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34d53);return;} }
case UINT32_C(0x34d4a): { /* mov al, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x34d4a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d4f): { /* cbw  */ tick(s,UINT32_C(0x34d4f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34d51): { /* cwde  */ tick(s,UINT32_C(0x34d51),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x34d52): { /* ret  */ tick(s,UINT32_C(0x34d52),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34d53): { /* mov al, byte ptr [0x66ce3] */ tick(s,UINT32_C(0x34d53),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66ce3))),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d58): { /* cbw  */ tick(s,UINT32_C(0x34d58),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34d5a): { /* cwde  */ tick(s,UINT32_C(0x34d5a),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x34d5b): { /* ret  */ tick(s,UINT32_C(0x34d5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34d5c): { /* movsx eax, byte ptr [0x66ce4] */ tick(s,UINT32_C(0x34d5c),7); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ce4))),8),8)); }
case UINT32_C(0x34d63): { /* ret  */ tick(s,UINT32_C(0x34d63),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34d64): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x34d64),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34d68): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x34d68),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34d6b): { /* cmp dx, 6 */ tick(s,UINT32_C(0x34d6b),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x34d6f): { /* jb 0x34d97 */ tick(s,UINT32_C(0x34d6f),2); if((s->flags&CF)){s->ip=UINT32_C(0x34d97);return;} }
case UINT32_C(0x34d71): { /* jbe 0x34d7b */ tick(s,UINT32_C(0x34d71),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34d7b);return;} }
case UINT32_C(0x34d73): { /* cmp dx, 0xc */ tick(s,UINT32_C(0x34d73),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x34d77): { /* je 0x34d83 */ tick(s,UINT32_C(0x34d77),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34d83);return;} }
case UINT32_C(0x34d79): { /* jmp 0x34d97 */ tick(s,UINT32_C(0x34d79),2); s->ip=UINT32_C(0x34d97);return; }
case UINT32_C(0x34d7b): { /* mov eax, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x34d7b),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x34d7e): { /* mov eax, dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x34d7e),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32)); }
case UINT32_C(0x34d81): { /* jmp 0x34d68 */ tick(s,UINT32_C(0x34d81),2); s->ip=UINT32_C(0x34d68);return; }
case UINT32_C(0x34d83): { /* test byte ptr [eax + 4], 0x10 */ tick(s,UINT32_C(0x34d83),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x34d87): { /* je 0x34d8c */ tick(s,UINT32_C(0x34d87),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34d8c);return;} }
case UINT32_C(0x34d89): { /* mov al, 1 */ tick(s,UINT32_C(0x34d89),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d8b): { /* ret  */ tick(s,UINT32_C(0x34d8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34d8c): { /* test byte ptr [eax + 4], 0x20 */ tick(s,UINT32_C(0x34d8c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[0])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x34d90): { /* jne 0x34db0 */ tick(s,UINT32_C(0x34d90),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34db0);return;} }
case UINT32_C(0x34d92): { /* mov eax, dword ptr [eax + 8] */ tick(s,UINT32_C(0x34d92),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32)); }
case UINT32_C(0x34d95): { /* jmp 0x34d68 */ tick(s,UINT32_C(0x34d95),2); s->ip=UINT32_C(0x34d68);return; }
case UINT32_C(0x34d97): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x34d97),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x34d9c): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x34d9c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34d9e): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x34d9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x34da0): { /* jb 0x34dab */ tick(s,UINT32_C(0x34da0),2); if((s->flags&CF)){s->ip=UINT32_C(0x34dab);return;} }
case UINT32_C(0x34da2): { /* jbe 0x34db0 */ tick(s,UINT32_C(0x34da2),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34db0);return;} }
case UINT32_C(0x34da4): { /* cmp al, 0x4d */ tick(s,UINT32_C(0x34da4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4d),v=alu(s,2,a,b,8); }
case UINT32_C(0x34da6): { /* jbe 0x34db0 */ tick(s,UINT32_C(0x34da6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34db0);return;} }
case UINT32_C(0x34da8): { /* mov al, 1 */ tick(s,UINT32_C(0x34da8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34daa): { /* ret  */ tick(s,UINT32_C(0x34daa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34dab): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x34dab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x34dad): { /* mov al, 1 */ tick(s,UINT32_C(0x34dad),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34daf): { /* ret  */ tick(s,UINT32_C(0x34daf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34db0): { /* xor al, al */ tick(s,UINT32_C(0x34db0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34db2): { /* ret  */ tick(s,UINT32_C(0x34db2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34db4): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x34db4),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34db8): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x34db8),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x34dbc): { /* push eax */ tick(s,UINT32_C(0x34dbc),1); push(s,s->r[0],32); }
case UINT32_C(0x34dbd): { /* call 0x15ed0 */ tick(s,UINT32_C(0x34dbd),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x34dc2),32);s->ip=target;return; }
case UINT32_C(0x34dc2): { /* add esp, 4 */ tick(s,UINT32_C(0x34dc2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34dc5): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x34dc5),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x34dc8): { /* jne 0x34dfc */ tick(s,UINT32_C(0x34dc8),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34dfc);return;} }
case UINT32_C(0x34dca): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x34dca),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34dce): { /* push dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x34dce),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),32); }
case UINT32_C(0x34dd1): { /* call 0x16a54 */ tick(s,UINT32_C(0x34dd1),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x34dd6),32);s->ip=target;return; }
case UINT32_C(0x34dd6): { /* add esp, 4 */ tick(s,UINT32_C(0x34dd6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34dd9): { /* cmp word ptr [eax], 4 */ tick(s,UINT32_C(0x34dd9),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x34ddd): { /* jne 0x34dfc */ tick(s,UINT32_C(0x34ddd),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34dfc);return;} }
case UINT32_C(0x34ddf): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x34ddf),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x34de2): { /* call 0x16a54 */ tick(s,UINT32_C(0x34de2),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x34de7),32);s->ip=target;return; }
case UINT32_C(0x34de7): { /* add esp, 4 */ tick(s,UINT32_C(0x34de7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34dea): { /* cmp word ptr [eax], 2 */ tick(s,UINT32_C(0x34dea),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x34dee): { /* jne 0x34df9 */ tick(s,UINT32_C(0x34dee),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34df9);return;} }
case UINT32_C(0x34df0): { /* cmp byte ptr [eax + 6], 0 */ tick(s,UINT32_C(0x34df0),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[0])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34df4): { /* jne 0x34df9 */ tick(s,UINT32_C(0x34df4),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34df9);return;} }
case UINT32_C(0x34df6): { /* mov al, 1 */ tick(s,UINT32_C(0x34df6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34df8): { /* ret  */ tick(s,UINT32_C(0x34df8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34df9): { /* xor al, al */ tick(s,UINT32_C(0x34df9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34dfb): { /* ret  */ tick(s,UINT32_C(0x34dfb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34dfc): { /* xor al, al */ tick(s,UINT32_C(0x34dfc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34dfe): { /* ret  */ tick(s,UINT32_C(0x34dfe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34e00): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x34e00),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x34e04): { /* movzx eax, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x34e04),4); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16)); }
case UINT32_C(0x34e08): { /* push eax */ tick(s,UINT32_C(0x34e08),1); push(s,s->r[0],32); }
case UINT32_C(0x34e09): { /* call 0x15ed0 */ tick(s,UINT32_C(0x34e09),5); uint32_t target=UINT32_C(0x15ed0);push(s,UINT32_C(0x34e0e),32);s->ip=target;return; }
case UINT32_C(0x34e0e): { /* add esp, 4 */ tick(s,UINT32_C(0x34e0e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34e11): { /* cmp byte ptr [eax], 0x40 */ tick(s,UINT32_C(0x34e11),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x40),v=alu(s,2,a,b,8); }
case UINT32_C(0x34e14): { /* jne 0x34e29 */ tick(s,UINT32_C(0x34e14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34e29);return;} }
case UINT32_C(0x34e16): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x34e16),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x34e1a): { /* call 0x34db4 */ tick(s,UINT32_C(0x34e1a),5); uint32_t target=UINT32_C(0x34db4);push(s,UINT32_C(0x34e1f),32);s->ip=target;return; }
case UINT32_C(0x34e1f): { /* add esp, 4 */ tick(s,UINT32_C(0x34e1f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34e22): { /* test al, al */ tick(s,UINT32_C(0x34e22),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x34e24): { /* jne 0x34e29 */ tick(s,UINT32_C(0x34e24),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34e29);return;} }
case UINT32_C(0x34e26): { /* mov al, 1 */ tick(s,UINT32_C(0x34e26),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34e28): { /* ret  */ tick(s,UINT32_C(0x34e28),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34e29): { /* xor al, al */ tick(s,UINT32_C(0x34e29),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34e2b): { /* ret  */ tick(s,UINT32_C(0x34e2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34e2c): { /* push ebx */ tick(s,UINT32_C(0x34e2c),1); push(s,s->r[3],32); }
case UINT32_C(0x34e2d): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x34e2d),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x34e31): { /* push ebx */ tick(s,UINT32_C(0x34e31),1); push(s,s->r[3],32); }
case UINT32_C(0x34e32): { /* call 0x34db4 */ tick(s,UINT32_C(0x34e32),5); uint32_t target=UINT32_C(0x34db4);push(s,UINT32_C(0x34e37),32);s->ip=target;return; }
case UINT32_C(0x34e37): { /* add esp, 4 */ tick(s,UINT32_C(0x34e37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34e3a): { /* test al, al */ tick(s,UINT32_C(0x34e3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x34e3c): { /* je 0x34e55 */ tick(s,UINT32_C(0x34e3c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e55);return;} }
case UINT32_C(0x34e3e): { /* cmp dword ptr [0x66d3c], 0 */ tick(s,UINT32_C(0x34e3e),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d3c))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34e45): { /* je 0x34e55 */ tick(s,UINT32_C(0x34e45),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e55);return;} }
case UINT32_C(0x34e47): { /* mov eax, dword ptr [0x66d3c] */ tick(s,UINT32_C(0x34e47),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d3c))),32)); }
case UINT32_C(0x34e4c): { /* cmp byte ptr [eax], 0x64 */ tick(s,UINT32_C(0x34e4c),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x34e4f): { /* je 0x34e55 */ tick(s,UINT32_C(0x34e4f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e55);return;} }
case UINT32_C(0x34e51): { /* xor al, al */ tick(s,UINT32_C(0x34e51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34e53): { /* pop ebx */ tick(s,UINT32_C(0x34e53),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34e54): { /* ret  */ tick(s,UINT32_C(0x34e54),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34e55): { /* push ebx */ tick(s,UINT32_C(0x34e55),1); push(s,s->r[3],32); }
case UINT32_C(0x34e56): { /* call 0x34e00 */ tick(s,UINT32_C(0x34e56),5); uint32_t target=UINT32_C(0x34e00);push(s,UINT32_C(0x34e5b),32);s->ip=target;return; }
case UINT32_C(0x34e5b): { /* add esp, 4 */ tick(s,UINT32_C(0x34e5b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34e5e): { /* test al, al */ tick(s,UINT32_C(0x34e5e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x34e60): { /* je 0x34e79 */ tick(s,UINT32_C(0x34e60),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e79);return;} }
case UINT32_C(0x34e62): { /* cmp dword ptr [0x66d38], 0 */ tick(s,UINT32_C(0x34e62),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d38))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34e69): { /* je 0x34e79 */ tick(s,UINT32_C(0x34e69),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e79);return;} }
case UINT32_C(0x34e6b): { /* mov eax, dword ptr [0x66d38] */ tick(s,UINT32_C(0x34e6b),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d38))),32)); }
case UINT32_C(0x34e70): { /* cmp byte ptr [eax], 0x64 */ tick(s,UINT32_C(0x34e70),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x34e73): { /* je 0x34e79 */ tick(s,UINT32_C(0x34e73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e79);return;} }
case UINT32_C(0x34e75): { /* xor al, al */ tick(s,UINT32_C(0x34e75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34e77): { /* pop ebx */ tick(s,UINT32_C(0x34e77),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34e78): { /* ret  */ tick(s,UINT32_C(0x34e78),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34e79): { /* push ebx */ tick(s,UINT32_C(0x34e79),1); push(s,s->r[3],32); }
case UINT32_C(0x34e7a): { /* call 0x48e10 */ tick(s,UINT32_C(0x34e7a),5); uint32_t target=UINT32_C(0x48e10);push(s,UINT32_C(0x34e7f),32);s->ip=target;return; }
case UINT32_C(0x34e7f): { /* add esp, 4 */ tick(s,UINT32_C(0x34e7f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34e82): { /* test al, al */ tick(s,UINT32_C(0x34e82),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x34e84): { /* je 0x34e9d */ tick(s,UINT32_C(0x34e84),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e9d);return;} }
case UINT32_C(0x34e86): { /* cmp dword ptr [0x66d30], 0 */ tick(s,UINT32_C(0x34e86),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d30))),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x34e8d): { /* je 0x34e9d */ tick(s,UINT32_C(0x34e8d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e9d);return;} }
case UINT32_C(0x34e8f): { /* mov eax, dword ptr [0x66d30] */ tick(s,UINT32_C(0x34e8f),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d30))),32)); }
case UINT32_C(0x34e94): { /* cmp byte ptr [eax], 0x64 */ tick(s,UINT32_C(0x34e94),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x34e97): { /* je 0x34e9d */ tick(s,UINT32_C(0x34e97),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34e9d);return;} }
case UINT32_C(0x34e99): { /* xor al, al */ tick(s,UINT32_C(0x34e99),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34e9b): { /* pop ebx */ tick(s,UINT32_C(0x34e9b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34e9c): { /* ret  */ tick(s,UINT32_C(0x34e9c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34e9d): { /* push ebx */ tick(s,UINT32_C(0x34e9d),1); push(s,s->r[3],32); }
case UINT32_C(0x34e9e): { /* call 0x16880 */ tick(s,UINT32_C(0x34e9e),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x34ea3),32);s->ip=target;return; }
case UINT32_C(0x34ea3): { /* add esp, 4 */ tick(s,UINT32_C(0x34ea3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34ea6): { /* test eax, eax */ tick(s,UINT32_C(0x34ea6),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x34ea8): { /* je 0x34eb5 */ tick(s,UINT32_C(0x34ea8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34eb5);return;} }
case UINT32_C(0x34eaa): { /* push ebx */ tick(s,UINT32_C(0x34eaa),1); push(s,s->r[3],32); }
case UINT32_C(0x34eab): { /* call 0x16880 */ tick(s,UINT32_C(0x34eab),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x34eb0),32);s->ip=target;return; }
case UINT32_C(0x34eb0): { /* add esp, 4 */ tick(s,UINT32_C(0x34eb0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34eb3): { /* jmp 0x34eba */ tick(s,UINT32_C(0x34eb3),2); s->ip=UINT32_C(0x34eba);return; }
case UINT32_C(0x34eb5): { /* mov eax, dword ptr [0x66d0e] */ tick(s,UINT32_C(0x34eb5),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66d0e))),32)); }
case UINT32_C(0x34eba): { /* cmp eax, dword ptr [0x66e96] */ tick(s,UINT32_C(0x34eba),6); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x66e96))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x34ec0): { /* setbe al */ tick(s,UINT32_C(0x34ec0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&(CF|ZF)))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ec3): { /* pop ebx */ tick(s,UINT32_C(0x34ec3),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34ec4): { /* ret  */ tick(s,UINT32_C(0x34ec4),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34ec8): { /* jp 0x34f19 */ tick(s,UINT32_C(0x34ec8),2); if((s->flags&PF)){s->ip=UINT32_C(0x34f19);return;} }
case UINT32_C(0x34eca): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x34eca),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34ecc): { /* or dword ptr [edi + 3], 0x34fcf00 */ tick(s,UINT32_C(0x34ecc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),32),b=UINT32_C(0x34fcf00),v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),v,32); }
case UINT32_C(0x34ed3): { /* add byte ptr [ebx - 0x7efffcb1], ch */ tick(s,UINT32_C(0x34ed3),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8100034f) + s->r[3])),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x8100034f) + s->r[3])),v,8); }
case UINT32_C(0x34ed9): { /* dec edi */ tick(s,UINT32_C(0x34ed9),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[7],1,32);s->flags=(s->flags&~CF)|c;s->r[7]=(v); }
case UINT32_C(0x34eda): { /* add eax, dword ptr [eax] */ tick(s,UINT32_C(0x34eda),2); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),32),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x34edc): { /* or dword ptr [edi + 3], 0x5c8b5300 */ tick(s,UINT32_C(0x34edc),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),32),b=UINT32_C(0x5c8b5300),v=alu(s,5,a,b,32);wr(s,(sb(s,3)+(UINT32_C(0x3) + s->r[7])),v,32); }
s->ip=UINT32_C(0x34ee3);return;
case UINT32_C(0x34ee0): { /* push ebx */ tick(s,UINT32_C(0x34ee0),1); push(s,s->r[3],32); }
case UINT32_C(0x34ee1): { /* mov ebx, dword ptr [esp + 8] */ tick(s,UINT32_C(0x34ee1),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
s->ip=UINT32_C(0x34ee5);return;
case UINT32_C(0x34ee3): { /* and al, 8 */ tick(s,UINT32_C(0x34ee3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ee5): { /* cmp byte ptr [0x6cc04], 0 */ tick(s,UINT32_C(0x34ee5),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6cc04))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34eec): { /* jne 0x34ef2 */ tick(s,UINT32_C(0x34eec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x34ef2);return;} }
case UINT32_C(0x34eee): { /* mov al, 1 */ tick(s,UINT32_C(0x34eee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34ef0): { /* pop ebx */ tick(s,UINT32_C(0x34ef0),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34ef1): { /* ret  */ tick(s,UINT32_C(0x34ef1),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34ef2): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x34ef2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x34ef5): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x34ef5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x34ef9): { /* jb 0x34f27 */ tick(s,UINT32_C(0x34ef9),2); if((s->flags&CF)){s->ip=UINT32_C(0x34f27);return;} }
case UINT32_C(0x34efb): { /* jbe 0x34f81 */ tick(s,UINT32_C(0x34efb),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34f81);return;} }
case UINT32_C(0x34f01): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x34f01),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x34f05): { /* jb 0x34f1f */ tick(s,UINT32_C(0x34f05),2); if((s->flags&CF)){s->ip=UINT32_C(0x34f1f);return;} }
case UINT32_C(0x34f07): { /* jbe 0x35002 */ tick(s,UINT32_C(0x34f07),6); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x35002);return;} }
case UINT32_C(0x34f0d): { /* cmp ax, 0x17 */ tick(s,UINT32_C(0x34f0d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x34f11): { /* jbe 0x34eee */ tick(s,UINT32_C(0x34f11),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34eee);return;} }
case UINT32_C(0x34f13): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x34f13),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x34f17): { /* je 0x35002 */ tick(s,UINT32_C(0x34f17),6); if((s->flags&ZF)){s->ip=UINT32_C(0x35002);return;} }
s->ip=UINT32_C(0x34f1d);return;
case UINT32_C(0x34f19): { /* in eax, 0 */ tick(s,UINT32_C(0x34f19),2); fail(s,"unsupported in"); }
case UINT32_C(0x34f1b): { /* add byte ptr [eax], al */ tick(s,UINT32_C(0x34f1b),2); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),v,8); }
case UINT32_C(0x34f1d): { /* jmp 0x34f31 */ tick(s,UINT32_C(0x34f1d),2); s->ip=UINT32_C(0x34f31);return; }
case UINT32_C(0x34f1f): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x34f1f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x34f23): { /* je 0x34eee */ tick(s,UINT32_C(0x34f23),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34eee);return;} }
case UINT32_C(0x34f25): { /* jmp 0x34f31 */ tick(s,UINT32_C(0x34f25),2); s->ip=UINT32_C(0x34f31);return; }
case UINT32_C(0x34f27): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x34f27),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x34f2b): { /* jb 0x34f31 */ tick(s,UINT32_C(0x34f2b),2); if((s->flags&CF)){s->ip=UINT32_C(0x34f31);return;} }
case UINT32_C(0x34f2d): { /* jbe 0x34f3c */ tick(s,UINT32_C(0x34f2d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34f3c);return;} }
case UINT32_C(0x34f2f): { /* jmp 0x34f49 */ tick(s,UINT32_C(0x34f2f),2); s->ip=UINT32_C(0x34f49);return; }
case UINT32_C(0x34f31): { /* push ebx */ tick(s,UINT32_C(0x34f31),1); push(s,s->r[3],32); }
case UINT32_C(0x34f32): { /* call 0x34d64 */ tick(s,UINT32_C(0x34f32),5); uint32_t target=UINT32_C(0x34d64);push(s,UINT32_C(0x34f37),32);s->ip=target;return; }
case UINT32_C(0x34f37): { /* add esp, 4 */ tick(s,UINT32_C(0x34f37),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34f3a): { /* pop ebx */ tick(s,UINT32_C(0x34f3a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34f3b): { /* ret  */ tick(s,UINT32_C(0x34f3b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f3c): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x34f3c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x34f3f): { /* call 0x34d64 */ tick(s,UINT32_C(0x34f3f),5); uint32_t target=UINT32_C(0x34d64);push(s,UINT32_C(0x34f44),32);s->ip=target;return; }
case UINT32_C(0x34f44): { /* add esp, 4 */ tick(s,UINT32_C(0x34f44),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34f47): { /* pop ebx */ tick(s,UINT32_C(0x34f47),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34f48): { /* ret  */ tick(s,UINT32_C(0x34f48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f49): { /* push ebx */ tick(s,UINT32_C(0x34f49),1); push(s,s->r[3],32); }
case UINT32_C(0x34f4a): { /* call 0x16ba8 */ tick(s,UINT32_C(0x34f4a),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x34f4f),32);s->ip=target;return; }
case UINT32_C(0x34f4f): { /* add esp, 4 */ tick(s,UINT32_C(0x34f4f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34f52): { /* test al, 0x10 */ tick(s,UINT32_C(0x34f52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x34f54): { /* je 0x34f5a */ tick(s,UINT32_C(0x34f54),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34f5a);return;} }
case UINT32_C(0x34f56): { /* mov al, 1 */ tick(s,UINT32_C(0x34f56),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34f58): { /* pop ebx */ tick(s,UINT32_C(0x34f58),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34f59): { /* ret  */ tick(s,UINT32_C(0x34f59),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f5a): { /* test al, 0x20 */ tick(s,UINT32_C(0x34f5a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x34f5c): { /* jne 0x35002 */ tick(s,UINT32_C(0x34f5c),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x35002);return;} }
case UINT32_C(0x34f62): { /* push ebx */ tick(s,UINT32_C(0x34f62),1); push(s,s->r[3],32); }
case UINT32_C(0x34f63): { /* call 0x165e0 */ tick(s,UINT32_C(0x34f63),5); uint32_t target=UINT32_C(0x165e0);push(s,UINT32_C(0x34f68),32);s->ip=target;return; }
case UINT32_C(0x34f68): { /* add esp, 4 */ tick(s,UINT32_C(0x34f68),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34f6b): { /* cmp al, 5 */ tick(s,UINT32_C(0x34f6b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x34f6d): { /* ja 0x34f81 */ tick(s,UINT32_C(0x34f6d),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x34f81);return;} }
case UINT32_C(0x34f6f): { /* movzx eax, al */ tick(s,UINT32_C(0x34f6f),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x34f72): { /* jmp dword ptr cs:[eax*4 + 0x34ec8] */ tick(s,UINT32_C(0x34f72),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x34ec8) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x34f7a): { /* cmp word ptr [ebx + 2], 0 */ tick(s,UINT32_C(0x34f7a),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x2) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x34f7f): { /* jbe 0x34f8d */ tick(s,UINT32_C(0x34f7f),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34f8d);return;} }
case UINT32_C(0x34f81): { /* cmp byte ptr [0x66e06], 0 */ tick(s,UINT32_C(0x34f81),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e06))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34f88): { /* sete al */ tick(s,UINT32_C(0x34f88),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34f8b): { /* pop ebx */ tick(s,UINT32_C(0x34f8b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34f8c): { /* ret  */ tick(s,UINT32_C(0x34f8c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34f8d): { /* mov eax, dword ptr [0x66e92] */ tick(s,UINT32_C(0x34f8d),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e92))),32)); }
case UINT32_C(0x34f92): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x34f92),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34f94): { /* cmp al, 0x63 */ tick(s,UINT32_C(0x34f94),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x63),v=alu(s,2,a,b,8); }
case UINT32_C(0x34f96): { /* jb 0x34fa0 */ tick(s,UINT32_C(0x34f96),2); if((s->flags&CF)){s->ip=UINT32_C(0x34fa0);return;} }
case UINT32_C(0x34f98): { /* jbe 0x34fa4 */ tick(s,UINT32_C(0x34f98),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34fa4);return;} }
case UINT32_C(0x34f9a): { /* cmp al, 0x6d */ tick(s,UINT32_C(0x34f9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6d),v=alu(s,2,a,b,8); }
case UINT32_C(0x34f9c): { /* jb 0x34fa0 */ tick(s,UINT32_C(0x34f9c),2); if((s->flags&CF)){s->ip=UINT32_C(0x34fa0);return;} }
case UINT32_C(0x34f9e): { /* jbe 0x34fa4 */ tick(s,UINT32_C(0x34f9e),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34fa4);return;} }
case UINT32_C(0x34fa0): { /* mov al, 1 */ tick(s,UINT32_C(0x34fa0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fa2): { /* jmp 0x34fa7 */ tick(s,UINT32_C(0x34fa2),2); s->ip=UINT32_C(0x34fa7);return; }
case UINT32_C(0x34fa4): { /* mov al, byte ptr [ebx + 0x19] */ tick(s,UINT32_C(0x34fa4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x19) + s->r[3])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fa7): { /* test al, al */ tick(s,UINT32_C(0x34fa7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x34fa9): { /* je 0x34fcf */ tick(s,UINT32_C(0x34fa9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34fcf);return;} }
case UINT32_C(0x34fab): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x34fab),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x34fb0): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x34fb0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fb2): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x34fb2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x34fb4): { /* jb 0x34fbc */ tick(s,UINT32_C(0x34fb4),2); if((s->flags&CF)){s->ip=UINT32_C(0x34fbc);return;} }
case UINT32_C(0x34fb6): { /* jbe 0x34fc4 */ tick(s,UINT32_C(0x34fb6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34fc4);return;} }
case UINT32_C(0x34fb8): { /* mov al, 1 */ tick(s,UINT32_C(0x34fb8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fba): { /* pop ebx */ tick(s,UINT32_C(0x34fba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34fbb): { /* ret  */ tick(s,UINT32_C(0x34fbb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34fbc): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x34fbc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x34fbe): { /* je 0x34fc4 */ tick(s,UINT32_C(0x34fbe),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34fc4);return;} }
case UINT32_C(0x34fc0): { /* mov al, 1 */ tick(s,UINT32_C(0x34fc0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fc2): { /* pop ebx */ tick(s,UINT32_C(0x34fc2),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34fc3): { /* ret  */ tick(s,UINT32_C(0x34fc3),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34fc4): { /* push ebx */ tick(s,UINT32_C(0x34fc4),1); push(s,s->r[3],32); }
case UINT32_C(0x34fc5): { /* call 0x34e2c */ tick(s,UINT32_C(0x34fc5),5); uint32_t target=UINT32_C(0x34e2c);push(s,UINT32_C(0x34fca),32);s->ip=target;return; }
case UINT32_C(0x34fca): { /* add esp, 4 */ tick(s,UINT32_C(0x34fca),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34fcd): { /* pop ebx */ tick(s,UINT32_C(0x34fcd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34fce): { /* ret  */ tick(s,UINT32_C(0x34fce),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34fcf): { /* mov eax, dword ptr [0x66e17] */ tick(s,UINT32_C(0x34fcf),5); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x66e17))),32)); }
case UINT32_C(0x34fd4): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x34fd4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fd6): { /* cmp al, 0x4c */ tick(s,UINT32_C(0x34fd6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4c),v=alu(s,2,a,b,8); }
case UINT32_C(0x34fd8): { /* jb 0x34fe0 */ tick(s,UINT32_C(0x34fd8),2); if((s->flags&CF)){s->ip=UINT32_C(0x34fe0);return;} }
case UINT32_C(0x34fda): { /* jbe 0x34fe8 */ tick(s,UINT32_C(0x34fda),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x34fe8);return;} }
case UINT32_C(0x34fdc): { /* mov al, 1 */ tick(s,UINT32_C(0x34fdc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fde): { /* pop ebx */ tick(s,UINT32_C(0x34fde),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34fdf): { /* ret  */ tick(s,UINT32_C(0x34fdf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34fe0): { /* cmp al, 0x43 */ tick(s,UINT32_C(0x34fe0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x34fe2): { /* je 0x34fe8 */ tick(s,UINT32_C(0x34fe2),2); if((s->flags&ZF)){s->ip=UINT32_C(0x34fe8);return;} }
case UINT32_C(0x34fe4): { /* mov al, 1 */ tick(s,UINT32_C(0x34fe4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x34fe6): { /* pop ebx */ tick(s,UINT32_C(0x34fe6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x34fe7): { /* ret  */ tick(s,UINT32_C(0x34fe7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x34fe8): { /* cmp byte ptr [0x66e9e], 0 */ tick(s,UINT32_C(0x34fe8),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e9e))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x34fef): { /* je 0x35002 */ tick(s,UINT32_C(0x34fef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35002);return;} }
case UINT32_C(0x34ff1): { /* push ebx */ tick(s,UINT32_C(0x34ff1),1); push(s,s->r[3],32); }
case UINT32_C(0x34ff2): { /* call 0x34e2c */ tick(s,UINT32_C(0x34ff2),5); uint32_t target=UINT32_C(0x34e2c);push(s,UINT32_C(0x34ff7),32);s->ip=target;return; }
case UINT32_C(0x34ff7): { /* add esp, 4 */ tick(s,UINT32_C(0x34ff7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x34ffa): { /* test al, al */ tick(s,UINT32_C(0x34ffa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x34ffc): { /* je 0x35002 */ tick(s,UINT32_C(0x34ffc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x35002);return;} }
case UINT32_C(0x34ffe): { /* mov al, 1 */ tick(s,UINT32_C(0x34ffe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x35000);return;
default: fail(s,"untranslated instruction address"); }}
