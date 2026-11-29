static void page_49(CPU *s) { switch(s->ip) {
case UINT32_C(0x49000): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x49000),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x49004): { /* call 0x16a54 */ tick(s,UINT32_C(0x49004),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49009),32);s->ip=target;return; }
case UINT32_C(0x49009): { /* add esp, 4 */ tick(s,UINT32_C(0x49009),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4900c): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x4900c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4900f): { /* cmp ax, 3 */ tick(s,UINT32_C(0x4900f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x49013): { /* sete al */ tick(s,UINT32_C(0x49013),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49016): { /* ret  */ tick(s,UINT32_C(0x49016),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49018): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x49018),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x4901c): { /* call 0x16a54 */ tick(s,UINT32_C(0x4901c),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49021),32);s->ip=target;return; }
case UINT32_C(0x49021): { /* add esp, 4 */ tick(s,UINT32_C(0x49021),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49024): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x49024),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49027): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x49027),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x4902b): { /* jb 0x49046 */ tick(s,UINT32_C(0x4902b),2); if((s->flags&CF)){s->ip=UINT32_C(0x49046);return;} }
case UINT32_C(0x4902d): { /* jbe 0x49058 */ tick(s,UINT32_C(0x4902d),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x49058);return;} }
case UINT32_C(0x4902f): { /* cmp ax, 0x10 */ tick(s,UINT32_C(0x4902f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x49033): { /* jb 0x4905b */ tick(s,UINT32_C(0x49033),2); if((s->flags&CF)){s->ip=UINT32_C(0x4905b);return;} }
case UINT32_C(0x49035): { /* jbe 0x49058 */ tick(s,UINT32_C(0x49035),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x49058);return;} }
case UINT32_C(0x49037): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x49037),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x4903b): { /* jb 0x4905b */ tick(s,UINT32_C(0x4903b),2); if((s->flags&CF)){s->ip=UINT32_C(0x4905b);return;} }
case UINT32_C(0x4903d): { /* cmp ax, 0x14 */ tick(s,UINT32_C(0x4903d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x14),v=alu(s,2,a,b,16); }
case UINT32_C(0x49041): { /* jbe 0x49058 */ tick(s,UINT32_C(0x49041),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x49058);return;} }
case UINT32_C(0x49043): { /* xor al, al */ tick(s,UINT32_C(0x49043),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49045): { /* ret  */ tick(s,UINT32_C(0x49045),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49046): { /* cmp ax, 2 */ tick(s,UINT32_C(0x49046),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x4904a): { /* jb 0x4905b */ tick(s,UINT32_C(0x4904a),2); if((s->flags&CF)){s->ip=UINT32_C(0x4905b);return;} }
case UINT32_C(0x4904c): { /* cmp ax, 3 */ tick(s,UINT32_C(0x4904c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x49050): { /* jbe 0x49058 */ tick(s,UINT32_C(0x49050),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x49058);return;} }
case UINT32_C(0x49052): { /* cmp ax, 7 */ tick(s,UINT32_C(0x49052),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x49056): { /* jne 0x4905b */ tick(s,UINT32_C(0x49056),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4905b);return;} }
case UINT32_C(0x49058): { /* mov al, 1 */ tick(s,UINT32_C(0x49058),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4905a): { /* ret  */ tick(s,UINT32_C(0x4905a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4905b): { /* xor al, al */ tick(s,UINT32_C(0x4905b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4905d): { /* ret  */ tick(s,UINT32_C(0x4905d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49060): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x49060),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x49064): { /* call 0x16a54 */ tick(s,UINT32_C(0x49064),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49069),32);s->ip=target;return; }
case UINT32_C(0x49069): { /* add esp, 4 */ tick(s,UINT32_C(0x49069),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4906c): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x4906c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4906f): { /* test ax, ax */ tick(s,UINT32_C(0x4906f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x49072): { /* jbe 0x49080 */ tick(s,UINT32_C(0x49072),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x49080);return;} }
case UINT32_C(0x49074): { /* cmp ax, 4 */ tick(s,UINT32_C(0x49074),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x49078): { /* jb 0x49083 */ tick(s,UINT32_C(0x49078),2); if((s->flags&CF)){s->ip=UINT32_C(0x49083);return;} }
case UINT32_C(0x4907a): { /* cmp ax, 6 */ tick(s,UINT32_C(0x4907a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x4907e): { /* ja 0x49083 */ tick(s,UINT32_C(0x4907e),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x49083);return;} }
case UINT32_C(0x49080): { /* mov al, 1 */ tick(s,UINT32_C(0x49080),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49082): { /* ret  */ tick(s,UINT32_C(0x49082),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49083): { /* xor al, al */ tick(s,UINT32_C(0x49083),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49085): { /* ret  */ tick(s,UINT32_C(0x49085),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49088): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x49088),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x4908c): { /* cmp word ptr [eax], 0x17 */ tick(s,UINT32_C(0x4908c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x49090): { /* je 0x49098 */ tick(s,UINT32_C(0x49090),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49098);return;} }
case UINT32_C(0x49092): { /* cmp word ptr [eax], 0x18 */ tick(s,UINT32_C(0x49092),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x49096): { /* jne 0x490ae */ tick(s,UINT32_C(0x49096),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x490ae);return;} }
case UINT32_C(0x49098): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x49098),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x4909c): { /* je 0x490ae */ tick(s,UINT32_C(0x4909c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x490ae);return;} }
case UINT32_C(0x4909e): { /* push eax */ tick(s,UINT32_C(0x4909e),1); push(s,s->r[0],32); }
case UINT32_C(0x4909f): { /* call 0x490b4 */ tick(s,UINT32_C(0x4909f),5); uint32_t target=UINT32_C(0x490b4);push(s,UINT32_C(0x490a4),32);s->ip=target;return; }
case UINT32_C(0x490a4): { /* add esp, 4 */ tick(s,UINT32_C(0x490a4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x490a7): { /* test al, al */ tick(s,UINT32_C(0x490a7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x490a9): { /* je 0x490ae */ tick(s,UINT32_C(0x490a9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x490ae);return;} }
case UINT32_C(0x490ab): { /* mov al, 1 */ tick(s,UINT32_C(0x490ab),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490ad): { /* ret  */ tick(s,UINT32_C(0x490ad),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x490ae): { /* xor al, al */ tick(s,UINT32_C(0x490ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490b0): { /* ret  */ tick(s,UINT32_C(0x490b0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x490b4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x490b4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x490b8): { /* call 0x16a54 */ tick(s,UINT32_C(0x490b8),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x490bd),32);s->ip=target;return; }
case UINT32_C(0x490bd): { /* add esp, 4 */ tick(s,UINT32_C(0x490bd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x490c0): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x490c0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490c3): { /* cmp ax, 4 */ tick(s,UINT32_C(0x490c3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x490c7): { /* jb 0x490ce */ tick(s,UINT32_C(0x490c7),2); if((s->flags&CF)){s->ip=UINT32_C(0x490ce);return;} }
case UINT32_C(0x490c9): { /* ja 0x490ce */ tick(s,UINT32_C(0x490c9),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x490ce);return;} }
case UINT32_C(0x490cb): { /* mov al, 1 */ tick(s,UINT32_C(0x490cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490cd): { /* ret  */ tick(s,UINT32_C(0x490cd),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x490ce): { /* xor al, al */ tick(s,UINT32_C(0x490ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490d0): { /* ret  */ tick(s,UINT32_C(0x490d0),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x490d4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x490d4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x490d8): { /* call 0x16a54 */ tick(s,UINT32_C(0x490d8),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x490dd),32);s->ip=target;return; }
case UINT32_C(0x490dd): { /* add esp, 4 */ tick(s,UINT32_C(0x490dd),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x490e0): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x490e0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490e3): { /* test ax, ax */ tick(s,UINT32_C(0x490e3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x490e6): { /* jbe 0x490f4 */ tick(s,UINT32_C(0x490e6),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x490f4);return;} }
case UINT32_C(0x490e8): { /* cmp ax, 8 */ tick(s,UINT32_C(0x490e8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x490ec): { /* jb 0x490f7 */ tick(s,UINT32_C(0x490ec),2); if((s->flags&CF)){s->ip=UINT32_C(0x490f7);return;} }
case UINT32_C(0x490ee): { /* cmp ax, 9 */ tick(s,UINT32_C(0x490ee),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x490f2): { /* ja 0x490f7 */ tick(s,UINT32_C(0x490f2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x490f7);return;} }
case UINT32_C(0x490f4): { /* mov al, 1 */ tick(s,UINT32_C(0x490f4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490f6): { /* ret  */ tick(s,UINT32_C(0x490f6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x490f7): { /* xor al, al */ tick(s,UINT32_C(0x490f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490f9): { /* ret  */ tick(s,UINT32_C(0x490f9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x490fc): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x490fc),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x49100): { /* call 0x16a54 */ tick(s,UINT32_C(0x49100),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49105),32);s->ip=target;return; }
case UINT32_C(0x49105): { /* add esp, 4 */ tick(s,UINT32_C(0x49105),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49108): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x49108),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4910b): { /* cmp ax, 6 */ tick(s,UINT32_C(0x4910b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x4910f): { /* sete al */ tick(s,UINT32_C(0x4910f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49112): { /* ret  */ tick(s,UINT32_C(0x49112),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49114): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x49114),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x49118): { /* call 0x16a54 */ tick(s,UINT32_C(0x49118),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x4911d),32);s->ip=target;return; }
case UINT32_C(0x4911d): { /* add esp, 4 */ tick(s,UINT32_C(0x4911d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49120): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x49120),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49123): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x49123),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x49127): { /* sete al */ tick(s,UINT32_C(0x49127),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4912a): { /* ret  */ tick(s,UINT32_C(0x4912a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4912c): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x4912c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x49130): { /* call 0x16a54 */ tick(s,UINT32_C(0x49130),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49135),32);s->ip=target;return; }
case UINT32_C(0x49135): { /* add esp, 4 */ tick(s,UINT32_C(0x49135),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49138): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x49138),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4913b): { /* test ax, ax */ tick(s,UINT32_C(0x4913b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x4913e): { /* sete al */ tick(s,UINT32_C(0x4913e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49141): { /* ret  */ tick(s,UINT32_C(0x49141),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49144): { /* mov edx, dword ptr [esp + 4] */ tick(s,UINT32_C(0x49144),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x49148): { /* mov ax, word ptr [edx] */ tick(s,UINT32_C(0x49148),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4914b): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x4914b),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x4914f): { /* jb 0x49160 */ tick(s,UINT32_C(0x4914f),2); if((s->flags&CF)){s->ip=UINT32_C(0x49160);return;} }
case UINT32_C(0x49151): { /* cmp ax, 0x16 */ tick(s,UINT32_C(0x49151),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x49155): { /* jbe 0x49165 */ tick(s,UINT32_C(0x49155),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x49165);return;} }
case UINT32_C(0x49157): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x49157),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x4915b): { /* jbe 0x49168 */ tick(s,UINT32_C(0x4915b),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x49168);return;} }
case UINT32_C(0x4915d): { /* xor al, al */ tick(s,UINT32_C(0x4915d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4915f): { /* ret  */ tick(s,UINT32_C(0x4915f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49160): { /* test ax, ax */ tick(s,UINT32_C(0x49160),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x49163): { /* jne 0x49172 */ tick(s,UINT32_C(0x49163),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49172);return;} }
case UINT32_C(0x49165): { /* mov al, 1 */ tick(s,UINT32_C(0x49165),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49167): { /* ret  */ tick(s,UINT32_C(0x49167),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49168): { /* push edx */ tick(s,UINT32_C(0x49168),1); push(s,s->r[2],32); }
case UINT32_C(0x49169): { /* call 0x49088 */ tick(s,UINT32_C(0x49169),5); uint32_t target=UINT32_C(0x49088);push(s,UINT32_C(0x4916e),32);s->ip=target;return; }
case UINT32_C(0x4916e): { /* add esp, 4 */ tick(s,UINT32_C(0x4916e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49171): { /* ret  */ tick(s,UINT32_C(0x49171),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49172): { /* xor al, al */ tick(s,UINT32_C(0x49172),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49174): { /* ret  */ tick(s,UINT32_C(0x49174),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49178): { /* les edx, ptr [ecx - 0x6e38fffc] */ tick(s,UINT32_C(0x49178),6); uint32_t a=(sb(s,3)+(UINT32_C(0x91c70004) + s->r[1])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[2]=(v);s->seg[0]=sel; }
case UINT32_C(0x4917e): { /* add al, 0 */ tick(s,UINT32_C(0x4917e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49180): { /* les edx, ptr [ecx - 0x6e3bfffc] */ tick(s,UINT32_C(0x49180),6); uint32_t a=(sb(s,3)+(UINT32_C(0x91c40004) + s->r[1])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[2]=(v);s->seg[0]=sel; }
case UINT32_C(0x49186): { /* add al, 0 */ tick(s,UINT32_C(0x49186),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49188): { /* les edx, ptr [ecx - 0x6e3bfffc] */ tick(s,UINT32_C(0x49188),6); uint32_t a=(sb(s,3)+(UINT32_C(0x91c40004) + s->r[1])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[2]=(v);s->seg[0]=sel; }
case UINT32_C(0x4918e): { /* add al, 0 */ tick(s,UINT32_C(0x4918e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49190): { /* les edx, ptr [ecx - 0x6e3bfffc] */ tick(s,UINT32_C(0x49190),6); uint32_t a=(sb(s,3)+(UINT32_C(0x91c40004) + s->r[1])),v=rd(s,a,32);uint16_t sel=(uint16_t)rd(s,a+4,16);s->r[2]=(v);s->seg[0]=sel; }
case UINT32_C(0x49196): { /* add al, 0 */ tick(s,UINT32_C(0x49196),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x49198);return;
case UINT32_C(0x491a4): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x491a4),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x491a8): { /* call 0x16a54 */ tick(s,UINT32_C(0x491a8),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x491ad),32);s->ip=target;return; }
case UINT32_C(0x491ad): { /* add esp, 4 */ tick(s,UINT32_C(0x491ad),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x491b0): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x491b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x491b3): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x491b3),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x491b7): { /* ja 0x491c7 */ tick(s,UINT32_C(0x491b7),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x491c7);return;} }
case UINT32_C(0x491b9): { /* movzx eax, ax */ tick(s,UINT32_C(0x491b9),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x491bc): { /* jmp dword ptr cs:[eax*4 + 0x49178] */ tick(s,UINT32_C(0x491bc),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x49178) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x491c4): { /* mov al, 1 */ tick(s,UINT32_C(0x491c4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491c6): { /* ret  */ tick(s,UINT32_C(0x491c6),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x491c7): { /* xor al, al */ tick(s,UINT32_C(0x491c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491c9): { /* ret  */ tick(s,UINT32_C(0x491c9),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x491cc): { /* sbb byte ptr [edx - 0x6de4fffc], dl */ tick(s,UINT32_C(0x491cc),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x921b0004) + s->r[2])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x921b0004) + s->r[2])),v,8); }
case UINT32_C(0x491d2): { /* add al, 0 */ tick(s,UINT32_C(0x491d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491d4): { /* sbb byte ptr [edx - 0x6de7fffc], dl */ tick(s,UINT32_C(0x491d4),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x92180004) + s->r[2])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x92180004) + s->r[2])),v,8); }
case UINT32_C(0x491da): { /* add al, 0 */ tick(s,UINT32_C(0x491da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491dc): { /* sbb edx, dword ptr [edx - 0x6de7fffc] */ tick(s,UINT32_C(0x491dc),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x92180004) + s->r[2])),32),v=alu(s,3,a,b,32);s->r[2]=(v); }
case UINT32_C(0x491e2): { /* add al, 0 */ tick(s,UINT32_C(0x491e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491e4): { /* sbb edx, dword ptr [edx - 0x6de7fffc] */ tick(s,UINT32_C(0x491e4),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x92180004) + s->r[2])),32),v=alu(s,3,a,b,32);s->r[2]=(v); }
case UINT32_C(0x491ea): { /* add al, 0 */ tick(s,UINT32_C(0x491ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491ec): { /* sbb edx, dword ptr [edx - 0x6de4fffc] */ tick(s,UINT32_C(0x491ec),6); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0x921b0004) + s->r[2])),32),v=alu(s,3,a,b,32);s->r[2]=(v); }
case UINT32_C(0x491f2): { /* add al, 0 */ tick(s,UINT32_C(0x491f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491f4): { /* sbb byte ptr [edx + 0x74ff0004], dl */ tick(s,UINT32_C(0x491f4),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x74ff0004) + s->r[2])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x74ff0004) + s->r[2])),v,8); }
s->ip=UINT32_C(0x491fa);return;
case UINT32_C(0x491f8): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x491f8),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
s->ip=UINT32_C(0x491fc);return;
case UINT32_C(0x491fa): { /* and al, 4 */ tick(s,UINT32_C(0x491fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x491fc): { /* call 0x16a54 */ tick(s,UINT32_C(0x491fc),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49201),32);s->ip=target;return; }
case UINT32_C(0x49201): { /* add esp, 4 */ tick(s,UINT32_C(0x49201),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49204): { /* mov ax, word ptr [eax] */ tick(s,UINT32_C(0x49204),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49207): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x49207),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x4920b): { /* ja 0x4921b */ tick(s,UINT32_C(0x4920b),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x4921b);return;} }
case UINT32_C(0x4920d): { /* movzx eax, ax */ tick(s,UINT32_C(0x4920d),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x49210): { /* jmp dword ptr cs:[eax*4 + 0x491cc] */ tick(s,UINT32_C(0x49210),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x491cc) + (s->r[0] * 4u))),32);return; }
case UINT32_C(0x49218): { /* mov al, 1 */ tick(s,UINT32_C(0x49218),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4921a): { /* ret  */ tick(s,UINT32_C(0x4921a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4921b): { /* xor al, al */ tick(s,UINT32_C(0x4921b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4921d): { /* ret  */ tick(s,UINT32_C(0x4921d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49220): { /* mov eax, dword ptr [esp + 4] */ tick(s,UINT32_C(0x49220),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32)); }
case UINT32_C(0x49224): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x49224),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49227): { /* cmp dx, 0x13 */ tick(s,UINT32_C(0x49227),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x4922b): { /* jb 0x49247 */ tick(s,UINT32_C(0x4922b),2); if((s->flags&CF)){s->ip=UINT32_C(0x49247);return;} }
case UINT32_C(0x4922d): { /* cmp dx, 0x16 */ tick(s,UINT32_C(0x4922d),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16); }
case UINT32_C(0x49231): { /* jbe 0x4923c */ tick(s,UINT32_C(0x49231),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4923c);return;} }
case UINT32_C(0x49233): { /* cmp dx, 0x18 */ tick(s,UINT32_C(0x49233),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x49237): { /* jbe 0x4923f */ tick(s,UINT32_C(0x49237),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4923f);return;} }
case UINT32_C(0x49239): { /* xor al, al */ tick(s,UINT32_C(0x49239),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4923b): { /* ret  */ tick(s,UINT32_C(0x4923b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4923c): { /* mov al, 1 */ tick(s,UINT32_C(0x4923c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4923e): { /* ret  */ tick(s,UINT32_C(0x4923e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4923f): { /* cmp dword ptr [eax + 8], 0 */ tick(s,UINT32_C(0x4923f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x49243): { /* setne al */ tick(s,UINT32_C(0x49243),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49246): { /* ret  */ tick(s,UINT32_C(0x49246),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49247): { /* xor al, al */ tick(s,UINT32_C(0x49247),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49249): { /* ret  */ tick(s,UINT32_C(0x49249),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4924c): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x4924c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x49250): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x49250),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x49254): { /* call 0x496b0 */ tick(s,UINT32_C(0x49254),5); uint32_t target=UINT32_C(0x496b0);push(s,UINT32_C(0x49259),32);s->ip=target;return; }
case UINT32_C(0x49259): { /* add esp, 8 */ tick(s,UINT32_C(0x49259),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4925c): { /* test al, al */ tick(s,UINT32_C(0x4925c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4925e): { /* jne 0x492a0 */ tick(s,UINT32_C(0x4925e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x492a0);return;} }
case UINT32_C(0x49260): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x49260),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x49264): { /* call 0x49060 */ tick(s,UINT32_C(0x49264),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x49269),32);s->ip=target;return; }
case UINT32_C(0x49269): { /* add esp, 4 */ tick(s,UINT32_C(0x49269),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4926c): { /* test al, al */ tick(s,UINT32_C(0x4926c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4926e): { /* je 0x49280 */ tick(s,UINT32_C(0x4926e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49280);return;} }
case UINT32_C(0x49270): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x49270),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x49274): { /* call 0x48ec8 */ tick(s,UINT32_C(0x49274),5); uint32_t target=UINT32_C(0x48ec8);push(s,UINT32_C(0x49279),32);s->ip=target;return; }
case UINT32_C(0x49279): { /* add esp, 4 */ tick(s,UINT32_C(0x49279),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4927c): { /* test al, al */ tick(s,UINT32_C(0x4927c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4927e): { /* jne 0x492a0 */ tick(s,UINT32_C(0x4927e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x492a0);return;} }
case UINT32_C(0x49280): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x49280),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x49284): { /* call 0x49060 */ tick(s,UINT32_C(0x49284),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x49289),32);s->ip=target;return; }
case UINT32_C(0x49289): { /* add esp, 4 */ tick(s,UINT32_C(0x49289),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4928c): { /* test al, al */ tick(s,UINT32_C(0x4928c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4928e): { /* je 0x492a3 */ tick(s,UINT32_C(0x4928e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x492a3);return;} }
case UINT32_C(0x49290): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x49290),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x49294): { /* call 0x48ec8 */ tick(s,UINT32_C(0x49294),5); uint32_t target=UINT32_C(0x48ec8);push(s,UINT32_C(0x49299),32);s->ip=target;return; }
case UINT32_C(0x49299): { /* add esp, 4 */ tick(s,UINT32_C(0x49299),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4929c): { /* test al, al */ tick(s,UINT32_C(0x4929c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4929e): { /* je 0x492a3 */ tick(s,UINT32_C(0x4929e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x492a3);return;} }
case UINT32_C(0x492a0): { /* mov al, 1 */ tick(s,UINT32_C(0x492a0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x492a2): { /* ret  */ tick(s,UINT32_C(0x492a2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x492a3): { /* xor al, al */ tick(s,UINT32_C(0x492a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x492a5): { /* ret  */ tick(s,UINT32_C(0x492a5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x492a8): { /* push ebx */ tick(s,UINT32_C(0x492a8),1); push(s,s->r[3],32); }
case UINT32_C(0x492a9): { /* push esi */ tick(s,UINT32_C(0x492a9),1); push(s,s->r[6],32); }
case UINT32_C(0x492aa): { /* push edi */ tick(s,UINT32_C(0x492aa),1); push(s,s->r[7],32); }
case UINT32_C(0x492ab): { /* push ebp */ tick(s,UINT32_C(0x492ab),1); push(s,s->r[5],32); }
case UINT32_C(0x492ac): { /* mov ebx, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x492ac),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x492b0): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x492b0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x492b4): { /* call 0x2e16c */ tick(s,UINT32_C(0x492b4),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x492b9),32);s->ip=target;return; }
case UINT32_C(0x492b9): { /* mov esi, eax */ tick(s,UINT32_C(0x492b9),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x492bb): { /* add esp, 4 */ tick(s,UINT32_C(0x492bb),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x492be): { /* push ebx */ tick(s,UINT32_C(0x492be),1); push(s,s->r[3],32); }
case UINT32_C(0x492bf): { /* call 0x2e16c */ tick(s,UINT32_C(0x492bf),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x492c4),32);s->ip=target;return; }
case UINT32_C(0x492c4): { /* mov edi, eax */ tick(s,UINT32_C(0x492c4),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x492c6): { /* add esp, 4 */ tick(s,UINT32_C(0x492c6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x492c9): { /* cmp byte ptr [0x66d82], 0 */ tick(s,UINT32_C(0x492c9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d82))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x492d0): { /* je 0x493de */ tick(s,UINT32_C(0x492d0),6); if((s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x492d6): { /* cmp byte ptr [0x66d19], 0 */ tick(s,UINT32_C(0x492d6),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d19))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x492dd): { /* je 0x493de */ tick(s,UINT32_C(0x492dd),6); if((s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x492e3): { /* cmp byte ptr [0x66e0d], 0 */ tick(s,UINT32_C(0x492e3),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66e0d))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x492ea): { /* jne 0x493de */ tick(s,UINT32_C(0x492ea),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x492f0): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x492f0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x492f4): { /* call 0x4912c */ tick(s,UINT32_C(0x492f4),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x492f9),32);s->ip=target;return; }
case UINT32_C(0x492f9): { /* add esp, 4 */ tick(s,UINT32_C(0x492f9),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x492fc): { /* test al, al */ tick(s,UINT32_C(0x492fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x492fe): { /* jne 0x493de */ tick(s,UINT32_C(0x492fe),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x49304): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x49304),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x49308): { /* call 0x4912c */ tick(s,UINT32_C(0x49308),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x4930d),32);s->ip=target;return; }
case UINT32_C(0x4930d): { /* add esp, 4 */ tick(s,UINT32_C(0x4930d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49310): { /* test al, al */ tick(s,UINT32_C(0x49310),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49312): { /* jne 0x493de */ tick(s,UINT32_C(0x49312),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x49318): { /* push esi */ tick(s,UINT32_C(0x49318),1); push(s,s->r[6],32); }
case UINT32_C(0x49319): { /* call 0x48f34 */ tick(s,UINT32_C(0x49319),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x4931e),32);s->ip=target;return; }
case UINT32_C(0x4931e): { /* add esp, 4 */ tick(s,UINT32_C(0x4931e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49321): { /* test al, al */ tick(s,UINT32_C(0x49321),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49323): { /* jne 0x493de */ tick(s,UINT32_C(0x49323),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x49329): { /* push esi */ tick(s,UINT32_C(0x49329),1); push(s,s->r[6],32); }
case UINT32_C(0x4932a): { /* call 0x16ac8 */ tick(s,UINT32_C(0x4932a),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x4932f),32);s->ip=target;return; }
case UINT32_C(0x4932f): { /* mov esi, eax */ tick(s,UINT32_C(0x4932f),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x49331): { /* add esp, 4 */ tick(s,UINT32_C(0x49331),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49334): { /* mov ebp, eax */ tick(s,UINT32_C(0x49334),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x49336): { /* test eax, eax */ tick(s,UINT32_C(0x49336),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49338): { /* je 0x493de */ tick(s,UINT32_C(0x49338),6); if((s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x4933e): { /* test edi, edi */ tick(s,UINT32_C(0x4933e),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x49340): { /* jne 0x49398 */ tick(s,UINT32_C(0x49340),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49398);return;} }
case UINT32_C(0x49342): { /* push ebx */ tick(s,UINT32_C(0x49342),1); push(s,s->r[3],32); }
case UINT32_C(0x49343): { /* call 0x49144 */ tick(s,UINT32_C(0x49343),5); uint32_t target=UINT32_C(0x49144);push(s,UINT32_C(0x49348),32);s->ip=target;return; }
case UINT32_C(0x49348): { /* add esp, 4 */ tick(s,UINT32_C(0x49348),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4934b): { /* test al, al */ tick(s,UINT32_C(0x4934b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4934d): { /* je 0x49385 */ tick(s,UINT32_C(0x4934d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49385);return;} }
case UINT32_C(0x4934f): { /* push ebx */ tick(s,UINT32_C(0x4934f),1); push(s,s->r[3],32); }
case UINT32_C(0x49350): { /* call 0x49018 */ tick(s,UINT32_C(0x49350),5); uint32_t target=UINT32_C(0x49018);push(s,UINT32_C(0x49355),32);s->ip=target;return; }
case UINT32_C(0x49355): { /* add esp, 4 */ tick(s,UINT32_C(0x49355),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49358): { /* test al, al */ tick(s,UINT32_C(0x49358),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4935a): { /* je 0x49385 */ tick(s,UINT32_C(0x4935a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49385);return;} }
case UINT32_C(0x4935c): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x4935c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x49360): { /* call 0x16a54 */ tick(s,UINT32_C(0x49360),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49365),32);s->ip=target;return; }
case UINT32_C(0x49365): { /* add esp, 4 */ tick(s,UINT32_C(0x49365),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49368): { /* push eax */ tick(s,UINT32_C(0x49368),1); push(s,s->r[0],32); }
case UINT32_C(0x49369): { /* push ebx */ tick(s,UINT32_C(0x49369),1); push(s,s->r[3],32); }
case UINT32_C(0x4936a): { /* call 0x3f2c4 */ tick(s,UINT32_C(0x4936a),5); uint32_t target=UINT32_C(0x3f2c4);push(s,UINT32_C(0x4936f),32);s->ip=target;return; }
case UINT32_C(0x4936f): { /* mov edx, eax */ tick(s,UINT32_C(0x4936f),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49371): { /* add esp, 8 */ tick(s,UINT32_C(0x49371),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49374): { /* mov eax, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x49374),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32)); }
case UINT32_C(0x49377): { /* mov edx, dword ptr [edx + 0xc] */ tick(s,UINT32_C(0x49377),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[2])),32)); }
case UINT32_C(0x4937a): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x4937a),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x4937d): { /* idiv esi */ tick(s,UINT32_C(0x4937d),2); divide_guest(s,s->r[6],32,1); }
case UINT32_C(0x4937f): { /* test edx, edx */ tick(s,UINT32_C(0x4937f),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x49381): { /* je 0x493de */ tick(s,UINT32_C(0x49381),2); if((s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x49383): { /* jmp 0x493d9 */ tick(s,UINT32_C(0x49383),2); s->ip=UINT32_C(0x493d9);return; }
case UINT32_C(0x49385): { /* cmp ebp, 1 */ tick(s,UINT32_C(0x49385),3); uint32_t a=s->r[5],b=UINT32_C(0x1),v=alu(s,2,a,b,32); }
case UINT32_C(0x49388): { /* jle 0x493de */ tick(s,UINT32_C(0x49388),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x4938a): { /* push ebp */ tick(s,UINT32_C(0x4938a),1); push(s,s->r[5],32); }
case UINT32_C(0x4938b): { /* call 0x30f18 */ tick(s,UINT32_C(0x4938b),5); uint32_t target=UINT32_C(0x30f18);push(s,UINT32_C(0x49390),32);s->ip=target;return; }
case UINT32_C(0x49390): { /* add esp, 4 */ tick(s,UINT32_C(0x49390),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49393): { /* pop ebp */ tick(s,UINT32_C(0x49393),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49394): { /* pop edi */ tick(s,UINT32_C(0x49394),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49395): { /* pop esi */ tick(s,UINT32_C(0x49395),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49396): { /* pop ebx */ tick(s,UINT32_C(0x49396),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49397): { /* ret  */ tick(s,UINT32_C(0x49397),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49398): { /* push edi */ tick(s,UINT32_C(0x49398),1); push(s,s->r[7],32); }
case UINT32_C(0x49399): { /* call 0x48f34 */ tick(s,UINT32_C(0x49399),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x4939e),32);s->ip=target;return; }
case UINT32_C(0x4939e): { /* add esp, 4 */ tick(s,UINT32_C(0x4939e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x493a1): { /* test al, al */ tick(s,UINT32_C(0x493a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x493a3): { /* jne 0x493de */ tick(s,UINT32_C(0x493a3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x493a5): { /* push edi */ tick(s,UINT32_C(0x493a5),1); push(s,s->r[7],32); }
case UINT32_C(0x493a6): { /* call 0x16ac8 */ tick(s,UINT32_C(0x493a6),5); uint32_t target=UINT32_C(0x16ac8);push(s,UINT32_C(0x493ab),32);s->ip=target;return; }
case UINT32_C(0x493ab): { /* add esp, 4 */ tick(s,UINT32_C(0x493ab),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x493ae): { /* cmp esi, eax */ tick(s,UINT32_C(0x493ae),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x493b0): { /* jle 0x493bc */ tick(s,UINT32_C(0x493b0),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x493bc);return;} }
case UINT32_C(0x493b2): { /* call 0x30f44 */ tick(s,UINT32_C(0x493b2),5); uint32_t target=UINT32_C(0x30f44);push(s,UINT32_C(0x493b7),32);s->ip=target;return; }
case UINT32_C(0x493b7): { /* pop ebp */ tick(s,UINT32_C(0x493b7),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x493b8): { /* pop edi */ tick(s,UINT32_C(0x493b8),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x493b9): { /* pop esi */ tick(s,UINT32_C(0x493b9),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x493ba): { /* pop ebx */ tick(s,UINT32_C(0x493ba),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x493bb): { /* ret  */ tick(s,UINT32_C(0x493bb),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x493bc): { /* mov ax, word ptr [ebx] */ tick(s,UINT32_C(0x493bc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x493bf): { /* cmp ax, 0x15 */ tick(s,UINT32_C(0x493bf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x15),v=alu(s,2,a,b,16); }
case UINT32_C(0x493c3): { /* jb 0x493de */ tick(s,UINT32_C(0x493c3),2); if((s->flags&CF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x493c5): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x493c5),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x493c9): { /* ja 0x493de */ tick(s,UINT32_C(0x493c9),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x493cb): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x493cb),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x493ce): { /* mov edx, eax */ tick(s,UINT32_C(0x493ce),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x493d0): { /* sar edx, 0x1f */ tick(s,UINT32_C(0x493d0),3); uint32_t v=shift(s,2,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x493d3): { /* idiv esi */ tick(s,UINT32_C(0x493d3),2); divide_guest(s,s->r[6],32,1); }
case UINT32_C(0x493d5): { /* test edx, edx */ tick(s,UINT32_C(0x493d5),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x493d7): { /* je 0x493de */ tick(s,UINT32_C(0x493d7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x493de);return;} }
case UINT32_C(0x493d9): { /* call 0x30ef0 */ tick(s,UINT32_C(0x493d9),5); uint32_t target=UINT32_C(0x30ef0);push(s,UINT32_C(0x493de),32);s->ip=target;return; }
case UINT32_C(0x493de): { /* pop ebp */ tick(s,UINT32_C(0x493de),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x493df): { /* pop edi */ tick(s,UINT32_C(0x493df),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x493e0): { /* pop esi */ tick(s,UINT32_C(0x493e0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x493e1): { /* pop ebx */ tick(s,UINT32_C(0x493e1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x493e2): { /* ret  */ tick(s,UINT32_C(0x493e2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x493e4): { /* push ebx */ tick(s,UINT32_C(0x493e4),1); push(s,s->r[3],32); }
case UINT32_C(0x493e5): { /* push esi */ tick(s,UINT32_C(0x493e5),1); push(s,s->r[6],32); }
case UINT32_C(0x493e6): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x493e6),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x493ea): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x493ea),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x493ee): { /* push ebx */ tick(s,UINT32_C(0x493ee),1); push(s,s->r[3],32); }
case UINT32_C(0x493ef): { /* call 0x4912c */ tick(s,UINT32_C(0x493ef),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x493f4),32);s->ip=target;return; }
case UINT32_C(0x493f4): { /* add esp, 4 */ tick(s,UINT32_C(0x493f4),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x493f7): { /* test al, al */ tick(s,UINT32_C(0x493f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x493f9): { /* jne 0x49408 */ tick(s,UINT32_C(0x493f9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49408);return;} }
case UINT32_C(0x493fb): { /* push esi */ tick(s,UINT32_C(0x493fb),1); push(s,s->r[6],32); }
case UINT32_C(0x493fc): { /* call 0x4912c */ tick(s,UINT32_C(0x493fc),5); uint32_t target=UINT32_C(0x4912c);push(s,UINT32_C(0x49401),32);s->ip=target;return; }
case UINT32_C(0x49401): { /* add esp, 4 */ tick(s,UINT32_C(0x49401),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49404): { /* test al, al */ tick(s,UINT32_C(0x49404),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49406): { /* je 0x4940d */ tick(s,UINT32_C(0x49406),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4940d);return;} }
case UINT32_C(0x49408): { /* mov al, 1 */ tick(s,UINT32_C(0x49408),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4940a): { /* pop esi */ tick(s,UINT32_C(0x4940a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4940b): { /* pop ebx */ tick(s,UINT32_C(0x4940b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4940c): { /* ret  */ tick(s,UINT32_C(0x4940c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4940d): { /* push ebx */ tick(s,UINT32_C(0x4940d),1); push(s,s->r[3],32); }
case UINT32_C(0x4940e): { /* call 0x49060 */ tick(s,UINT32_C(0x4940e),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x49413),32);s->ip=target;return; }
case UINT32_C(0x49413): { /* add esp, 4 */ tick(s,UINT32_C(0x49413),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49416): { /* test al, al */ tick(s,UINT32_C(0x49416),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49418): { /* je 0x49424 */ tick(s,UINT32_C(0x49418),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49424);return;} }
case UINT32_C(0x4941a): { /* push esi */ tick(s,UINT32_C(0x4941a),1); push(s,s->r[6],32); }
case UINT32_C(0x4941b): { /* push ebx */ tick(s,UINT32_C(0x4941b),1); push(s,s->r[3],32); }
case UINT32_C(0x4941c): { /* call 0x492a8 */ tick(s,UINT32_C(0x4941c),5); uint32_t target=UINT32_C(0x492a8);push(s,UINT32_C(0x49421),32);s->ip=target;return; }
case UINT32_C(0x49421): { /* add esp, 8 */ tick(s,UINT32_C(0x49421),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49424): { /* push esi */ tick(s,UINT32_C(0x49424),1); push(s,s->r[6],32); }
case UINT32_C(0x49425): { /* push ebx */ tick(s,UINT32_C(0x49425),1); push(s,s->r[3],32); }
case UINT32_C(0x49426): { /* call 0x496b0 */ tick(s,UINT32_C(0x49426),5); uint32_t target=UINT32_C(0x496b0);push(s,UINT32_C(0x4942b),32);s->ip=target;return; }
case UINT32_C(0x4942b): { /* add esp, 8 */ tick(s,UINT32_C(0x4942b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4942e): { /* test al, al */ tick(s,UINT32_C(0x4942e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49430): { /* jne 0x49466 */ tick(s,UINT32_C(0x49430),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49466);return;} }
case UINT32_C(0x49432): { /* push ebx */ tick(s,UINT32_C(0x49432),1); push(s,s->r[3],32); }
case UINT32_C(0x49433): { /* call 0x49060 */ tick(s,UINT32_C(0x49433),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x49438),32);s->ip=target;return; }
case UINT32_C(0x49438): { /* add esp, 4 */ tick(s,UINT32_C(0x49438),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4943b): { /* test al, al */ tick(s,UINT32_C(0x4943b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4943d): { /* je 0x4944c */ tick(s,UINT32_C(0x4943d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4944c);return;} }
case UINT32_C(0x4943f): { /* push esi */ tick(s,UINT32_C(0x4943f),1); push(s,s->r[6],32); }
case UINT32_C(0x49440): { /* call 0x48ec8 */ tick(s,UINT32_C(0x49440),5); uint32_t target=UINT32_C(0x48ec8);push(s,UINT32_C(0x49445),32);s->ip=target;return; }
case UINT32_C(0x49445): { /* add esp, 4 */ tick(s,UINT32_C(0x49445),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49448): { /* test al, al */ tick(s,UINT32_C(0x49448),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4944a): { /* jne 0x49466 */ tick(s,UINT32_C(0x4944a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49466);return;} }
case UINT32_C(0x4944c): { /* push esi */ tick(s,UINT32_C(0x4944c),1); push(s,s->r[6],32); }
case UINT32_C(0x4944d): { /* call 0x49060 */ tick(s,UINT32_C(0x4944d),5); uint32_t target=UINT32_C(0x49060);push(s,UINT32_C(0x49452),32);s->ip=target;return; }
case UINT32_C(0x49452): { /* add esp, 4 */ tick(s,UINT32_C(0x49452),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49455): { /* test al, al */ tick(s,UINT32_C(0x49455),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49457): { /* je 0x4946b */ tick(s,UINT32_C(0x49457),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4946b);return;} }
case UINT32_C(0x49459): { /* push ebx */ tick(s,UINT32_C(0x49459),1); push(s,s->r[3],32); }
case UINT32_C(0x4945a): { /* call 0x48ec8 */ tick(s,UINT32_C(0x4945a),5); uint32_t target=UINT32_C(0x48ec8);push(s,UINT32_C(0x4945f),32);s->ip=target;return; }
case UINT32_C(0x4945f): { /* add esp, 4 */ tick(s,UINT32_C(0x4945f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49462): { /* test al, al */ tick(s,UINT32_C(0x49462),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49464): { /* je 0x4946b */ tick(s,UINT32_C(0x49464),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4946b);return;} }
case UINT32_C(0x49466): { /* mov al, 1 */ tick(s,UINT32_C(0x49466),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49468): { /* pop esi */ tick(s,UINT32_C(0x49468),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49469): { /* pop ebx */ tick(s,UINT32_C(0x49469),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4946a): { /* ret  */ tick(s,UINT32_C(0x4946a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4946b): { /* xor al, al */ tick(s,UINT32_C(0x4946b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4946d): { /* pop esi */ tick(s,UINT32_C(0x4946d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4946e): { /* pop ebx */ tick(s,UINT32_C(0x4946e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4946f): { /* ret  */ tick(s,UINT32_C(0x4946f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49470): { /* out 0x94, eax */ tick(s,UINT32_C(0x49470),2); fail(s,"unsupported out"); }
case UINT32_C(0x49472): { /* add al, 0 */ tick(s,UINT32_C(0x49472),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49474): { /* pop ss */ tick(s,UINT32_C(0x49474),1); uint32_t v=pop(s,32);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x49475): { /* xchg ebp, eax */ tick(s,UINT32_C(0x49475),1); uint32_t a=s->r[5],b=s->r[0];s->r[5]=(b);s->r[0]=(a); }
case UINT32_C(0x49476): { /* add al, 0 */ tick(s,UINT32_C(0x49476),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49478): { /* cmp eax, 0x9e000495 */ tick(s,UINT32_C(0x49478),5); uint32_t a=s->r[0],b=UINT32_C(0x9e000495),v=alu(s,2,a,b,32); }
case UINT32_C(0x4947d): { /* xchg ebp, eax */ tick(s,UINT32_C(0x4947d),1); uint32_t a=s->r[5],b=s->r[0];s->r[5]=(b);s->r[0]=(a); }
case UINT32_C(0x4947e): { /* add al, 0 */ tick(s,UINT32_C(0x4947e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49480): { /* push eax */ tick(s,UINT32_C(0x49480),1); push(s,s->r[0],32); }
case UINT32_C(0x49481): { /* xchg ebp, eax */ tick(s,UINT32_C(0x49481),1); uint32_t a=s->r[5],b=s->r[0];s->r[5]=(b);s->r[0]=(a); }
case UINT32_C(0x49482): { /* add al, 0 */ tick(s,UINT32_C(0x49482),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49484): { /* push eax */ tick(s,UINT32_C(0x49484),1); push(s,s->r[0],32); }
case UINT32_C(0x49485): { /* xchg ebp, eax */ tick(s,UINT32_C(0x49485),1); uint32_t a=s->r[5],b=s->r[0];s->r[5]=(b);s->r[0]=(a); }
case UINT32_C(0x49486): { /* add al, 0 */ tick(s,UINT32_C(0x49486),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49488): { /* not byte ptr [ebp + 0x56530004] */ tick(s,UINT32_C(0x49488),6); wr(s,(sb(s,2)+(UINT32_C(0x56530004) + s->r[5])),~(rd(s,(sb(s,2)+(UINT32_C(0x56530004) + s->r[5])),8)),8); }
s->ip=UINT32_C(0x4948e);return;
case UINT32_C(0x4948c): { /* push ebx */ tick(s,UINT32_C(0x4948c),1); push(s,s->r[3],32); }
case UINT32_C(0x4948d): { /* push esi */ tick(s,UINT32_C(0x4948d),1); push(s,s->r[6],32); }
case UINT32_C(0x4948e): { /* push edi */ tick(s,UINT32_C(0x4948e),1); push(s,s->r[7],32); }
case UINT32_C(0x4948f): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4948f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x49493): { /* call 0x16a54 */ tick(s,UINT32_C(0x49493),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49498),32);s->ip=target;return; }
case UINT32_C(0x49498): { /* mov ebx, eax */ tick(s,UINT32_C(0x49498),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4949a): { /* add esp, 4 */ tick(s,UINT32_C(0x4949a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4949d): { /* mov edi, eax */ tick(s,UINT32_C(0x4949d),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4949f): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x4949f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x494a3): { /* call 0x16a54 */ tick(s,UINT32_C(0x494a3),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x494a8),32);s->ip=target;return; }
case UINT32_C(0x494a8): { /* mov esi, eax */ tick(s,UINT32_C(0x494a8),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x494aa): { /* add esp, 4 */ tick(s,UINT32_C(0x494aa),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x494ad): { /* cmp ebx, eax */ tick(s,UINT32_C(0x494ad),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x494af): { /* je 0x494bd */ tick(s,UINT32_C(0x494af),2); if((s->flags&ZF)){s->ip=UINT32_C(0x494bd);return;} }
case UINT32_C(0x494b1): { /* cmp word ptr [ebx], 0 */ tick(s,UINT32_C(0x494b1),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x494b5): { /* je 0x494bd */ tick(s,UINT32_C(0x494b5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x494bd);return;} }
case UINT32_C(0x494b7): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x494b7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x494bb): { /* jne 0x494c3 */ tick(s,UINT32_C(0x494bb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x494c3);return;} }
case UINT32_C(0x494bd): { /* mov al, 1 */ tick(s,UINT32_C(0x494bd),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x494bf): { /* pop edi */ tick(s,UINT32_C(0x494bf),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x494c0): { /* pop esi */ tick(s,UINT32_C(0x494c0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x494c1): { /* pop ebx */ tick(s,UINT32_C(0x494c1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x494c2): { /* ret  */ tick(s,UINT32_C(0x494c2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x494c3): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x494c3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x494c6): { /* cmp dx, word ptr [eax] */ tick(s,UINT32_C(0x494c6),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x494c9): { /* jne 0x49616 */ tick(s,UINT32_C(0x494c9),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49616);return;} }
case UINT32_C(0x494cf): { /* sub edx, 4 */ tick(s,UINT32_C(0x494cf),3); uint32_t a=s->r[2],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x494d2): { /* cmp dx, 6 */ tick(s,UINT32_C(0x494d2),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x494d6): { /* ja 0x49616 */ tick(s,UINT32_C(0x494d6),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x49616);return;} }
case UINT32_C(0x494dc): { /* movzx edx, dx */ tick(s,UINT32_C(0x494dc),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x494df): { /* jmp dword ptr cs:[edx*4 + 0x49470] */ tick(s,UINT32_C(0x494df),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x49470) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x494e7): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x494e7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x494ea): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x494ea),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x494ed): { /* call 0x4948c */ tick(s,UINT32_C(0x494ed),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x494f2),32);s->ip=target;return; }
case UINT32_C(0x494f2): { /* add esp, 8 */ tick(s,UINT32_C(0x494f2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x494f5): { /* test al, al */ tick(s,UINT32_C(0x494f5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x494f7): { /* je 0x49511 */ tick(s,UINT32_C(0x494f7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49511);return;} }
case UINT32_C(0x494f9): { /* mov eax, dword ptr [ebx + 6] */ tick(s,UINT32_C(0x494f9),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32)); }
case UINT32_C(0x494fc): { /* cmp eax, dword ptr [esi + 6] */ tick(s,UINT32_C(0x494fc),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x494ff): { /* je 0x4950b */ tick(s,UINT32_C(0x494ff),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4950b);return;} }
case UINT32_C(0x49501): { /* test eax, eax */ tick(s,UINT32_C(0x49501),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49503): { /* je 0x4950b */ tick(s,UINT32_C(0x49503),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4950b);return;} }
case UINT32_C(0x49505): { /* cmp dword ptr [esi + 6], 0 */ tick(s,UINT32_C(0x49505),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x49509): { /* jne 0x49511 */ tick(s,UINT32_C(0x49509),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49511);return;} }
case UINT32_C(0x4950b): { /* mov al, 1 */ tick(s,UINT32_C(0x4950b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4950d): { /* pop edi */ tick(s,UINT32_C(0x4950d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4950e): { /* pop esi */ tick(s,UINT32_C(0x4950e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4950f): { /* pop ebx */ tick(s,UINT32_C(0x4950f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49510): { /* ret  */ tick(s,UINT32_C(0x49510),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49511): { /* xor al, al */ tick(s,UINT32_C(0x49511),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49513): { /* pop edi */ tick(s,UINT32_C(0x49513),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49514): { /* pop esi */ tick(s,UINT32_C(0x49514),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49515): { /* pop ebx */ tick(s,UINT32_C(0x49515),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49516): { /* ret  */ tick(s,UINT32_C(0x49516),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49517): { /* mov eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x49517),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32)); }
case UINT32_C(0x4951a): { /* cmp eax, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x4951a),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x4951d): { /* jne 0x49537 */ tick(s,UINT32_C(0x4951d),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49537);return;} }
case UINT32_C(0x4951f): { /* push dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x4951f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),32); }
case UINT32_C(0x49522): { /* push dword ptr [ebx + 0xa] */ tick(s,UINT32_C(0x49522),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),32),32); }
case UINT32_C(0x49525): { /* call 0x4948c */ tick(s,UINT32_C(0x49525),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x4952a),32);s->ip=target;return; }
case UINT32_C(0x4952a): { /* add esp, 8 */ tick(s,UINT32_C(0x4952a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4952d): { /* test al, al */ tick(s,UINT32_C(0x4952d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4952f): { /* je 0x49537 */ tick(s,UINT32_C(0x4952f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49537);return;} }
case UINT32_C(0x49531): { /* mov al, 1 */ tick(s,UINT32_C(0x49531),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49533): { /* pop edi */ tick(s,UINT32_C(0x49533),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49534): { /* pop esi */ tick(s,UINT32_C(0x49534),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49535): { /* pop ebx */ tick(s,UINT32_C(0x49535),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49536): { /* ret  */ tick(s,UINT32_C(0x49536),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49537): { /* xor al, al */ tick(s,UINT32_C(0x49537),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49539): { /* pop edi */ tick(s,UINT32_C(0x49539),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4953a): { /* pop esi */ tick(s,UINT32_C(0x4953a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4953b): { /* pop ebx */ tick(s,UINT32_C(0x4953b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4953c): { /* ret  */ tick(s,UINT32_C(0x4953c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4953d): { /* push eax */ tick(s,UINT32_C(0x4953d),1); push(s,s->r[0],32); }
case UINT32_C(0x4953e): { /* push ebx */ tick(s,UINT32_C(0x4953e),1); push(s,s->r[3],32); }
case UINT32_C(0x4953f): { /* call 0x4961c */ tick(s,UINT32_C(0x4953f),5); uint32_t target=UINT32_C(0x4961c);push(s,UINT32_C(0x49544),32);s->ip=target;return; }
case UINT32_C(0x49544): { /* add esp, 8 */ tick(s,UINT32_C(0x49544),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49547): { /* test al, al */ tick(s,UINT32_C(0x49547),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49549): { /* sete al */ tick(s,UINT32_C(0x49549),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4954c): { /* pop edi */ tick(s,UINT32_C(0x4954c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4954d): { /* pop esi */ tick(s,UINT32_C(0x4954d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4954e): { /* pop ebx */ tick(s,UINT32_C(0x4954e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4954f): { /* ret  */ tick(s,UINT32_C(0x4954f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49550): { /* mov dx, word ptr [edi + 0xa] */ tick(s,UINT32_C(0x49550),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[7])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49554): { /* cmp dx, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x49554),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x49558): { /* jne 0x49598 */ tick(s,UINT32_C(0x49558),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49598);return;} }
case UINT32_C(0x4955a): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x4955a),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49561): { /* je 0x49577 */ tick(s,UINT32_C(0x49561),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49577);return;} }
case UINT32_C(0x49563): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x49563),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4956a): { /* jne 0x49577 */ tick(s,UINT32_C(0x4956a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49577);return;} }
case UINT32_C(0x4956c): { /* test dx, dx */ tick(s,UINT32_C(0x4956c),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16); }
case UINT32_C(0x4956f): { /* setne dl */ tick(s,UINT32_C(0x4956f),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49572): { /* movzx ebx, dl */ tick(s,UINT32_C(0x49572),3); s->r[3]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x49575): { /* jmp 0x4957c */ tick(s,UINT32_C(0x49575),2); s->ip=UINT32_C(0x4957c);return; }
case UINT32_C(0x49577): { /* mov ebx, 1 */ tick(s,UINT32_C(0x49577),5); s->r[3]=(UINT32_C(0x1)); }
case UINT32_C(0x4957c): { /* test ebx, ebx */ tick(s,UINT32_C(0x4957c),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x4957e): { /* je 0x49598 */ tick(s,UINT32_C(0x4957e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49598);return;} }
case UINT32_C(0x49580): { /* push dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x49580),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),32); }
case UINT32_C(0x49583): { /* push dword ptr [edi + 0xc] */ tick(s,UINT32_C(0x49583),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[7])),32),32); }
case UINT32_C(0x49586): { /* call 0x49ca0 */ tick(s,UINT32_C(0x49586),5); uint32_t target=UINT32_C(0x49ca0);push(s,UINT32_C(0x4958b),32);s->ip=target;return; }
case UINT32_C(0x4958b): { /* add esp, 8 */ tick(s,UINT32_C(0x4958b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4958e): { /* test al, al */ tick(s,UINT32_C(0x4958e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49590): { /* je 0x49598 */ tick(s,UINT32_C(0x49590),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49598);return;} }
case UINT32_C(0x49592): { /* mov al, 1 */ tick(s,UINT32_C(0x49592),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49594): { /* pop edi */ tick(s,UINT32_C(0x49594),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49595): { /* pop esi */ tick(s,UINT32_C(0x49595),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49596): { /* pop ebx */ tick(s,UINT32_C(0x49596),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49597): { /* ret  */ tick(s,UINT32_C(0x49597),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49598): { /* xor al, al */ tick(s,UINT32_C(0x49598),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4959a): { /* pop edi */ tick(s,UINT32_C(0x4959a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4959b): { /* pop esi */ tick(s,UINT32_C(0x4959b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4959c): { /* pop ebx */ tick(s,UINT32_C(0x4959c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4959d): { /* ret  */ tick(s,UINT32_C(0x4959d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4959e): { /* mov dx, word ptr [ebx + 0xa] */ tick(s,UINT32_C(0x4959e),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x495a2): { /* cmp dx, word ptr [eax + 0xa] */ tick(s,UINT32_C(0x495a2),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x495a6): { /* jne 0x495f0 */ tick(s,UINT32_C(0x495a6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x495f0);return;} }
case UINT32_C(0x495a8): { /* mov edx, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x495a8),3); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x495ab): { /* cmp edx, dword ptr [eax + 0xc] */ tick(s,UINT32_C(0x495ab),3); uint32_t a=s->r[2],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[0])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x495ae): { /* jne 0x495f0 */ tick(s,UINT32_C(0x495ae),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x495f0);return;} }
case UINT32_C(0x495b0): { /* cmp byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x495b0),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x495b7): { /* je 0x495cf */ tick(s,UINT32_C(0x495b7),2); if((s->flags&ZF)){s->ip=UINT32_C(0x495cf);return;} }
case UINT32_C(0x495b9): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x495b9),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x495c0): { /* jne 0x495cf */ tick(s,UINT32_C(0x495c0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x495cf);return;} }
case UINT32_C(0x495c2): { /* cmp word ptr [ebx + 0xa], 0 */ tick(s,UINT32_C(0x495c2),5); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[3])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x495c7): { /* setne dl */ tick(s,UINT32_C(0x495c7),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | ((((!(s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x495ca): { /* movzx edx, dl */ tick(s,UINT32_C(0x495ca),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x495cd): { /* jmp 0x495d4 */ tick(s,UINT32_C(0x495cd),2); s->ip=UINT32_C(0x495d4);return; }
case UINT32_C(0x495cf): { /* mov edx, 1 */ tick(s,UINT32_C(0x495cf),5); s->r[2]=(UINT32_C(0x1)); }
case UINT32_C(0x495d4): { /* test edx, edx */ tick(s,UINT32_C(0x495d4),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x495d6): { /* je 0x495f0 */ tick(s,UINT32_C(0x495d6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x495f0);return;} }
case UINT32_C(0x495d8): { /* push dword ptr [eax + 0x10] */ tick(s,UINT32_C(0x495d8),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[0])),32),32); }
case UINT32_C(0x495db): { /* push dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x495db),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32),32); }
case UINT32_C(0x495de): { /* call 0x49d10 */ tick(s,UINT32_C(0x495de),5); uint32_t target=UINT32_C(0x49d10);push(s,UINT32_C(0x495e3),32);s->ip=target;return; }
case UINT32_C(0x495e3): { /* add esp, 8 */ tick(s,UINT32_C(0x495e3),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x495e6): { /* test al, al */ tick(s,UINT32_C(0x495e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x495e8): { /* je 0x495f0 */ tick(s,UINT32_C(0x495e8),2); if((s->flags&ZF)){s->ip=UINT32_C(0x495f0);return;} }
case UINT32_C(0x495ea): { /* mov al, 1 */ tick(s,UINT32_C(0x495ea),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x495ec): { /* pop edi */ tick(s,UINT32_C(0x495ec),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x495ed): { /* pop esi */ tick(s,UINT32_C(0x495ed),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x495ee): { /* pop ebx */ tick(s,UINT32_C(0x495ee),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x495ef): { /* ret  */ tick(s,UINT32_C(0x495ef),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x495f0): { /* xor al, al */ tick(s,UINT32_C(0x495f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x495f2): { /* pop edi */ tick(s,UINT32_C(0x495f2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x495f3): { /* pop esi */ tick(s,UINT32_C(0x495f3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x495f4): { /* pop ebx */ tick(s,UINT32_C(0x495f4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x495f5): { /* ret  */ tick(s,UINT32_C(0x495f5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x495f6): { /* mov ax, word ptr [ebx + 6] */ tick(s,UINT32_C(0x495f6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x495fa): { /* cmp ax, word ptr [esi + 6] */ tick(s,UINT32_C(0x495fa),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x495fe): { /* jne 0x49610 */ tick(s,UINT32_C(0x495fe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49610);return;} }
case UINT32_C(0x49600): { /* mov ax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x49600),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49604): { /* cmp ax, word ptr [esi + 4] */ tick(s,UINT32_C(0x49604),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x49608): { /* jne 0x49610 */ tick(s,UINT32_C(0x49608),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49610);return;} }
case UINT32_C(0x4960a): { /* mov al, 1 */ tick(s,UINT32_C(0x4960a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4960c): { /* pop edi */ tick(s,UINT32_C(0x4960c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4960d): { /* pop esi */ tick(s,UINT32_C(0x4960d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4960e): { /* pop ebx */ tick(s,UINT32_C(0x4960e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4960f): { /* ret  */ tick(s,UINT32_C(0x4960f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49610): { /* xor al, al */ tick(s,UINT32_C(0x49610),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49612): { /* pop edi */ tick(s,UINT32_C(0x49612),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49613): { /* pop esi */ tick(s,UINT32_C(0x49613),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49614): { /* pop ebx */ tick(s,UINT32_C(0x49614),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49615): { /* ret  */ tick(s,UINT32_C(0x49615),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49616): { /* xor al, al */ tick(s,UINT32_C(0x49616),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49618): { /* pop edi */ tick(s,UINT32_C(0x49618),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49619): { /* pop esi */ tick(s,UINT32_C(0x49619),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4961a): { /* pop ebx */ tick(s,UINT32_C(0x4961a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4961b): { /* ret  */ tick(s,UINT32_C(0x4961b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4961c): { /* push ebx */ tick(s,UINT32_C(0x4961c),1); push(s,s->r[3],32); }
case UINT32_C(0x4961d): { /* push esi */ tick(s,UINT32_C(0x4961d),1); push(s,s->r[6],32); }
case UINT32_C(0x4961e): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x4961e),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x49622): { /* call 0x16a54 */ tick(s,UINT32_C(0x49622),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49627),32);s->ip=target;return; }
case UINT32_C(0x49627): { /* mov esi, eax */ tick(s,UINT32_C(0x49627),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x49629): { /* add esp, 4 */ tick(s,UINT32_C(0x49629),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4962c): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4962c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
s->ip=UINT32_C(0x49630);return;
case UINT32_C(0x4962e): { /* and al, 0x10 */ tick(s,UINT32_C(0x4962e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x10),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49630): { /* call 0x16a54 */ tick(s,UINT32_C(0x49630),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49635),32);s->ip=target;return; }
case UINT32_C(0x49631): { /* pop ds */ tick(s,UINT32_C(0x49631),1); uint32_t v=pop(s,32);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x49632): { /* aam 0xfc */ tick(s,UINT32_C(0x49632),2); fail(s,"unsupported aam"); }
case UINT32_C(0x49634): { /* dec dword ptr [ecx + 0x4c483c3] */ tick(s,UINT32_C(0x49634),6); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4c483c3) + s->r[1])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4c483c3) + s->r[1])),v,32); }
s->ip=UINT32_C(0x4963a);return;
case UINT32_C(0x49635): { /* mov ebx, eax */ tick(s,UINT32_C(0x49635),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x49637): { /* add esp, 4 */ tick(s,UINT32_C(0x49637),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4963a): { /* cmp esi, eax */ tick(s,UINT32_C(0x4963a),2); uint32_t a=s->r[6],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x4963c): { /* je 0x4964a */ tick(s,UINT32_C(0x4963c),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4964a);return;} }
case UINT32_C(0x4963e): { /* cmp word ptr [esi], 0 */ tick(s,UINT32_C(0x4963e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x49642): { /* je 0x4964a */ tick(s,UINT32_C(0x49642),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4964a);return;} }
case UINT32_C(0x49644): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x49644),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x49648): { /* jne 0x4964f */ tick(s,UINT32_C(0x49648),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4964f);return;} }
case UINT32_C(0x4964a): { /* xor al, al */ tick(s,UINT32_C(0x4964a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4964c): { /* pop esi */ tick(s,UINT32_C(0x4964c),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4964d): { /* pop ebx */ tick(s,UINT32_C(0x4964d),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4964e): { /* ret  */ tick(s,UINT32_C(0x4964e),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4964f): { /* cmp word ptr [eax], 6 */ tick(s,UINT32_C(0x4964f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x49653): { /* je 0x4965a */ tick(s,UINT32_C(0x49653),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4965a);return;} }
case UINT32_C(0x49655): { /* mov al, 0x45 */ tick(s,UINT32_C(0x49655),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49657): { /* pop esi */ tick(s,UINT32_C(0x49657),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49658): { /* pop ebx */ tick(s,UINT32_C(0x49658),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49659): { /* ret  */ tick(s,UINT32_C(0x49659),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4965a): { /* push dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x4965a),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32),32); }
case UINT32_C(0x4965d): { /* push dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x4965d),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),32); }
case UINT32_C(0x49660): { /* call 0x4948c */ tick(s,UINT32_C(0x49660),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x49665),32);s->ip=target;return; }
case UINT32_C(0x49665): { /* add esp, 8 */ tick(s,UINT32_C(0x49665),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49668): { /* test al, al */ tick(s,UINT32_C(0x49668),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4966a): { /* jne 0x49671 */ tick(s,UINT32_C(0x4966a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49671);return;} }
case UINT32_C(0x4966c): { /* mov al, 0x45 */ tick(s,UINT32_C(0x4966c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4966e): { /* pop esi */ tick(s,UINT32_C(0x4966e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4966f): { /* pop ebx */ tick(s,UINT32_C(0x4966f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49670): { /* ret  */ tick(s,UINT32_C(0x49670),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49671): { /* movsx eax, byte ptr [ebx + 0xe] */ tick(s,UINT32_C(0x49671),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),8),8)); }
case UINT32_C(0x49675): { /* push eax */ tick(s,UINT32_C(0x49675),1); push(s,s->r[0],32); }
case UINT32_C(0x49676): { /* movsx eax, byte ptr [esi + 0xe] */ tick(s,UINT32_C(0x49676),4); s->r[0]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),8),8)); }
case UINT32_C(0x4967a): { /* push eax */ tick(s,UINT32_C(0x4967a),1); push(s,s->r[0],32); }
case UINT32_C(0x4967b): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x4967b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x4967e): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x4967e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x49681): { /* call 0x499e8 */ tick(s,UINT32_C(0x49681),5); uint32_t target=UINT32_C(0x499e8);push(s,UINT32_C(0x49686),32);s->ip=target;return; }
case UINT32_C(0x49686): { /* add esp, 0x10 */ tick(s,UINT32_C(0x49686),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49689): { /* pop esi */ tick(s,UINT32_C(0x49689),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4968a): { /* pop ebx */ tick(s,UINT32_C(0x4968a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4968b): { /* ret  */ tick(s,UINT32_C(0x4968b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4968c): { /* add al, 0x97 */ tick(s,UINT32_C(0x4968c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4968e): { /* add al, 0 */ tick(s,UINT32_C(0x4968e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49690): { /* add al, 0x97 */ tick(s,UINT32_C(0x49690),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49692): { /* add al, 0 */ tick(s,UINT32_C(0x49692),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49694): { /* jle 0x4962e */ tick(s,UINT32_C(0x49694),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=UINT32_C(0x4962e);return;} }
case UINT32_C(0x49696): { /* add al, 0 */ tick(s,UINT32_C(0x49696),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49698): { /* je 0x49631 */ tick(s,UINT32_C(0x49698),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49631);return;} }
case UINT32_C(0x4969a): { /* add al, 0 */ tick(s,UINT32_C(0x4969a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4969c): { /* xor byte ptr [edi - 0x68fbfffc], dl */ tick(s,UINT32_C(0x4969c),6); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x97040004) + s->r[7])),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0x97040004) + s->r[7])),v,8); }
case UINT32_C(0x496a2): { /* add al, 0 */ tick(s,UINT32_C(0x496a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496a4): { /* sti  */ tick(s,UINT32_C(0x496a4),1);  }
case UINT32_C(0x496a5): { /* cwde  */ tick(s,UINT32_C(0x496a5),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x496a6): { /* add al, 0 */ tick(s,UINT32_C(0x496a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496a8): { /* sti  */ tick(s,UINT32_C(0x496a8),1);  }
case UINT32_C(0x496a9): { /* cwde  */ tick(s,UINT32_C(0x496a9),1); s->r[EAX]=(uint32_t)sx(s->r[EAX],16); }
case UINT32_C(0x496aa): { /* add al, 0 */ tick(s,UINT32_C(0x496aa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496ac): { /* add al, 0x97 */ tick(s,UINT32_C(0x496ac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x97),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496ae): { /* add al, 0 */ tick(s,UINT32_C(0x496ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496b0): { /* push ebx */ tick(s,UINT32_C(0x496b0),1); push(s,s->r[3],32); }
case UINT32_C(0x496b1): { /* push esi */ tick(s,UINT32_C(0x496b1),1); push(s,s->r[6],32); }
case UINT32_C(0x496b2): { /* push edi */ tick(s,UINT32_C(0x496b2),1); push(s,s->r[7],32); }
case UINT32_C(0x496b3): { /* push ebp */ tick(s,UINT32_C(0x496b3),1); push(s,s->r[5],32); }
case UINT32_C(0x496b4): { /* sub esp, 0x10 */ tick(s,UINT32_C(0x496b4),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x496b7): { /* mov ebx, dword ptr [esp + 0x24] */ tick(s,UINT32_C(0x496b7),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),32)); }
case UINT32_C(0x496bb): { /* push ebx */ tick(s,UINT32_C(0x496bb),1); push(s,s->r[3],32); }
case UINT32_C(0x496bc): { /* call 0x16a54 */ tick(s,UINT32_C(0x496bc),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x496c1),32);s->ip=target;return; }
case UINT32_C(0x496c1): { /* mov ebx, eax */ tick(s,UINT32_C(0x496c1),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x496c3): { /* add esp, 4 */ tick(s,UINT32_C(0x496c3),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x496c6): { /* mov ebp, eax */ tick(s,UINT32_C(0x496c6),2); s->r[5]=(s->r[0]); }
case UINT32_C(0x496c8): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x496c8),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x496cc): { /* je 0x496e2 */ tick(s,UINT32_C(0x496cc),2); if((s->flags&ZF)){s->ip=UINT32_C(0x496e2);return;} }
case UINT32_C(0x496ce): { /* push dword ptr [esp + 0x28] */ tick(s,UINT32_C(0x496ce),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),32),32); }
case UINT32_C(0x496d2): { /* call 0x16a54 */ tick(s,UINT32_C(0x496d2),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x496d7),32);s->ip=target;return; }
case UINT32_C(0x496d7): { /* add esp, 4 */ tick(s,UINT32_C(0x496d7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x496da): { /* mov esi, eax */ tick(s,UINT32_C(0x496da),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x496dc): { /* cmp word ptr [eax], 0 */ tick(s,UINT32_C(0x496dc),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x496e0): { /* jne 0x496e9 */ tick(s,UINT32_C(0x496e0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x496e9);return;} }
case UINT32_C(0x496e2): { /* mov al, 1 */ tick(s,UINT32_C(0x496e2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x496e4): { /* jmp 0x49905 */ tick(s,UINT32_C(0x496e4),5); s->ip=UINT32_C(0x49905);return; }
case UINT32_C(0x496e9): { /* mov dx, word ptr [ebx] */ tick(s,UINT32_C(0x496e9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x496ec): { /* sub edx, 2 */ tick(s,UINT32_C(0x496ec),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,2,a,b,32);s->r[2]=(v); }
case UINT32_C(0x496ef): { /* cmp dx, 8 */ tick(s,UINT32_C(0x496ef),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x496f3): { /* ja 0x498fb */ tick(s,UINT32_C(0x496f3),6); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x498fb);return;} }
case UINT32_C(0x496f9): { /* movzx edx, dx */ tick(s,UINT32_C(0x496f9),3); s->r[2]=(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x496fc): { /* jmp dword ptr cs:[edx*4 + 0x4968c] */ tick(s,UINT32_C(0x496fc),8); s->ip=rd(s,(sb(s,1)+(UINT32_C(0x4968c) + (s->r[2] * 4u))),32);return; }
case UINT32_C(0x49704): { /* cmp word ptr [esi], 0xa */ tick(s,UINT32_C(0x49704),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x49708): { /* je 0x4971c */ tick(s,UINT32_C(0x49708),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4971c);return;} }
case UINT32_C(0x4970a): { /* cmp word ptr [esi], 2 */ tick(s,UINT32_C(0x4970a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x4970e): { /* je 0x4971c */ tick(s,UINT32_C(0x4970e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4971c);return;} }
case UINT32_C(0x49710): { /* cmp word ptr [esi], 3 */ tick(s,UINT32_C(0x49710),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x49714): { /* je 0x4971c */ tick(s,UINT32_C(0x49714),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4971c);return;} }
case UINT32_C(0x49716): { /* cmp word ptr [esi], 7 */ tick(s,UINT32_C(0x49716),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x4971a): { /* jne 0x49726 */ tick(s,UINT32_C(0x4971a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49726);return;} }
case UINT32_C(0x4971c): { /* mov al, 1 */ tick(s,UINT32_C(0x4971c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4971e): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4971e),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49721): { /* pop ebp */ tick(s,UINT32_C(0x49721),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49722): { /* pop edi */ tick(s,UINT32_C(0x49722),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49723): { /* pop esi */ tick(s,UINT32_C(0x49723),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49724): { /* pop ebx */ tick(s,UINT32_C(0x49724),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49725): { /* ret  */ tick(s,UINT32_C(0x49725),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49726): { /* xor al, al */ tick(s,UINT32_C(0x49726),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49728): { /* add esp, 0x10 */ tick(s,UINT32_C(0x49728),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4972b): { /* pop ebp */ tick(s,UINT32_C(0x4972b),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4972c): { /* pop edi */ tick(s,UINT32_C(0x4972c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4972d): { /* pop esi */ tick(s,UINT32_C(0x4972d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4972e): { /* pop ebx */ tick(s,UINT32_C(0x4972e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4972f): { /* ret  */ tick(s,UINT32_C(0x4972f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49730): { /* mov dx, word ptr [eax] */ tick(s,UINT32_C(0x49730),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49733): { /* cmp dx, 5 */ tick(s,UINT32_C(0x49733),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x49737): { /* jb 0x49726 */ tick(s,UINT32_C(0x49737),2); if((s->flags&CF)){s->ip=UINT32_C(0x49726);return;} }
case UINT32_C(0x49739): { /* jbe 0x4974b */ tick(s,UINT32_C(0x49739),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4974b);return;} }
case UINT32_C(0x4973b): { /* cmp dx, 6 */ tick(s,UINT32_C(0x4973b),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x4973f): { /* je 0x4975d */ tick(s,UINT32_C(0x4973f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4975d);return;} }
case UINT32_C(0x49741): { /* xor al, al */ tick(s,UINT32_C(0x49741),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49743): { /* add esp, 0x10 */ tick(s,UINT32_C(0x49743),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49746): { /* pop ebp */ tick(s,UINT32_C(0x49746),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49747): { /* pop edi */ tick(s,UINT32_C(0x49747),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49748): { /* pop esi */ tick(s,UINT32_C(0x49748),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49749): { /* pop ebx */ tick(s,UINT32_C(0x49749),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4974a): { /* ret  */ tick(s,UINT32_C(0x4974a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4974b): { /* push eax */ tick(s,UINT32_C(0x4974b),1); push(s,s->r[0],32); }
case UINT32_C(0x4974c): { /* call 0x2e16c */ tick(s,UINT32_C(0x4974c),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x49751),32);s->ip=target;return; }
case UINT32_C(0x49751): { /* add esp, 4 */ tick(s,UINT32_C(0x49751),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49754): { /* mov dword ptr [esp + 0x28], eax */ tick(s,UINT32_C(0x49754),4); wr(s,(sb(s,2)+(UINT32_C(0x28) + s->r[4])),s->r[0],32); }
case UINT32_C(0x49758): { /* jmp 0x496bb */ tick(s,UINT32_C(0x49758),5); s->ip=UINT32_C(0x496bb);return; }
case UINT32_C(0x4975d): { /* push eax */ tick(s,UINT32_C(0x4975d),1); push(s,s->r[0],32); }
case UINT32_C(0x4975e): { /* push ebx */ tick(s,UINT32_C(0x4975e),1); push(s,s->r[3],32); }
case UINT32_C(0x4975f): { /* call 0x4961c */ tick(s,UINT32_C(0x4975f),5); uint32_t target=UINT32_C(0x4961c);push(s,UINT32_C(0x49764),32);s->ip=target;return; }
case UINT32_C(0x49764): { /* add esp, 8 */ tick(s,UINT32_C(0x49764),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49767): { /* test al, al */ tick(s,UINT32_C(0x49767),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49769): { /* sete al */ tick(s,UINT32_C(0x49769),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4976c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4976c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4976f): { /* pop ebp */ tick(s,UINT32_C(0x4976f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49770): { /* pop edi */ tick(s,UINT32_C(0x49770),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49771): { /* pop esi */ tick(s,UINT32_C(0x49771),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49772): { /* pop ebx */ tick(s,UINT32_C(0x49772),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49773): { /* ret  */ tick(s,UINT32_C(0x49773),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49774): { /* push ebx */ tick(s,UINT32_C(0x49774),1); push(s,s->r[3],32); }
case UINT32_C(0x49775): { /* call 0x2e16c */ tick(s,UINT32_C(0x49775),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x4977a),32);s->ip=target;return; }
case UINT32_C(0x4977a): { /* add esp, 4 */ tick(s,UINT32_C(0x4977a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4977d): { /* mov ebx, eax */ tick(s,UINT32_C(0x4977d),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4977f): { /* test eax, eax */ tick(s,UINT32_C(0x4977f),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49781): { /* je 0x4978e */ tick(s,UINT32_C(0x49781),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4978e);return;} }
case UINT32_C(0x49783): { /* push eax */ tick(s,UINT32_C(0x49783),1); push(s,s->r[0],32); }
case UINT32_C(0x49784): { /* call 0x16a54 */ tick(s,UINT32_C(0x49784),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49789),32);s->ip=target;return; }
case UINT32_C(0x49789): { /* add esp, 4 */ tick(s,UINT32_C(0x49789),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4978c): { /* mov edi, eax */ tick(s,UINT32_C(0x4978c),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x4978e): { /* push esi */ tick(s,UINT32_C(0x4978e),1); push(s,s->r[6],32); }
case UINT32_C(0x4978f): { /* call 0x2e16c */ tick(s,UINT32_C(0x4978f),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x49794),32);s->ip=target;return; }
case UINT32_C(0x49794): { /* add esp, 4 */ tick(s,UINT32_C(0x49794),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49797): { /* mov dword ptr [esp + 4], eax */ tick(s,UINT32_C(0x49797),4); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),s->r[0],32); }
case UINT32_C(0x4979b): { /* test eax, eax */ tick(s,UINT32_C(0x4979b),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4979d): { /* je 0x497ac */ tick(s,UINT32_C(0x4979d),2); if((s->flags&ZF)){s->ip=UINT32_C(0x497ac);return;} }
case UINT32_C(0x4979f): { /* push eax */ tick(s,UINT32_C(0x4979f),1); push(s,s->r[0],32); }
case UINT32_C(0x497a0): { /* call 0x16a54 */ tick(s,UINT32_C(0x497a0),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x497a5),32);s->ip=target;return; }
case UINT32_C(0x497a5): { /* add esp, 4 */ tick(s,UINT32_C(0x497a5),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x497a8): { /* mov dword ptr [esp + 8], eax */ tick(s,UINT32_C(0x497a8),4); wr(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),s->r[0],32); }
case UINT32_C(0x497ac): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x497ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x497af): { /* cmp ax, 5 */ tick(s,UINT32_C(0x497af),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x497b3): { /* jb 0x497c6 */ tick(s,UINT32_C(0x497b3),2); if((s->flags&CF)){s->ip=UINT32_C(0x497c6);return;} }
case UINT32_C(0x497b5): { /* jbe 0x4980c */ tick(s,UINT32_C(0x497b5),2); if((s->flags&(CF|ZF))){s->ip=UINT32_C(0x4980c);return;} }
case UINT32_C(0x497b7): { /* cmp ax, 6 */ tick(s,UINT32_C(0x497b7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x497bb): { /* je 0x496bb */ tick(s,UINT32_C(0x497bb),6); if((s->flags&ZF)){s->ip=UINT32_C(0x496bb);return;} }
case UINT32_C(0x497c1): { /* jmp 0x49874 */ tick(s,UINT32_C(0x497c1),5); s->ip=UINT32_C(0x49874);return; }
case UINT32_C(0x497c6): { /* cmp ax, 4 */ tick(s,UINT32_C(0x497c6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x497ca): { /* jne 0x49874 */ tick(s,UINT32_C(0x497ca),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49874);return;} }
case UINT32_C(0x497d0): { /* push dword ptr [esp + 4] */ tick(s,UINT32_C(0x497d0),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),32),32); }
case UINT32_C(0x497d4): { /* push ebx */ tick(s,UINT32_C(0x497d4),1); push(s,s->r[3],32); }
case UINT32_C(0x497d5): { /* call 0x4948c */ tick(s,UINT32_C(0x497d5),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x497da),32);s->ip=target;return; }
case UINT32_C(0x497da): { /* add esp, 8 */ tick(s,UINT32_C(0x497da),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x497dd): { /* test al, al */ tick(s,UINT32_C(0x497dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x497df): { /* jne 0x49802 */ tick(s,UINT32_C(0x497df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49802);return;} }
case UINT32_C(0x497e1): { /* push edi */ tick(s,UINT32_C(0x497e1),1); push(s,s->r[7],32); }
case UINT32_C(0x497e2): { /* call 0x48f34 */ tick(s,UINT32_C(0x497e2),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x497e7),32);s->ip=target;return; }
case UINT32_C(0x497e7): { /* add esp, 4 */ tick(s,UINT32_C(0x497e7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x497ea): { /* test al, al */ tick(s,UINT32_C(0x497ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x497ec): { /* jne 0x49802 */ tick(s,UINT32_C(0x497ec),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49802);return;} }
case UINT32_C(0x497ee): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x497ee),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x497f2): { /* call 0x48f34 */ tick(s,UINT32_C(0x497f2),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x497f7),32);s->ip=target;return; }
case UINT32_C(0x497f7): { /* add esp, 4 */ tick(s,UINT32_C(0x497f7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x497fa): { /* test al, al */ tick(s,UINT32_C(0x497fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x497fc): { /* je 0x49905 */ tick(s,UINT32_C(0x497fc),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49905);return;} }
case UINT32_C(0x49802): { /* mov al, 1 */ tick(s,UINT32_C(0x49802),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49804): { /* add esp, 0x10 */ tick(s,UINT32_C(0x49804),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49807): { /* pop ebp */ tick(s,UINT32_C(0x49807),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49808): { /* pop edi */ tick(s,UINT32_C(0x49808),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49809): { /* pop esi */ tick(s,UINT32_C(0x49809),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4980a): { /* pop ebx */ tick(s,UINT32_C(0x4980a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4980b): { /* ret  */ tick(s,UINT32_C(0x4980b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4980c): { /* push dword ptr [esi + 0xa] */ tick(s,UINT32_C(0x4980c),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[6])),32),32); }
case UINT32_C(0x4980f): { /* push dword ptr [ebp + 0xa] */ tick(s,UINT32_C(0x4980f),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xa) + s->r[5])),32),32); }
case UINT32_C(0x49812): { /* call 0x4948c */ tick(s,UINT32_C(0x49812),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x49817),32);s->ip=target;return; }
case UINT32_C(0x49817): { /* add esp, 8 */ tick(s,UINT32_C(0x49817),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4981a): { /* test al, al */ tick(s,UINT32_C(0x4981a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4981c): { /* jne 0x4986a */ tick(s,UINT32_C(0x4981c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4986a);return;} }
case UINT32_C(0x4981e): { /* push edi */ tick(s,UINT32_C(0x4981e),1); push(s,s->r[7],32); }
case UINT32_C(0x4981f): { /* call 0x48f34 */ tick(s,UINT32_C(0x4981f),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x49824),32);s->ip=target;return; }
case UINT32_C(0x49824): { /* add esp, 4 */ tick(s,UINT32_C(0x49824),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49827): { /* test al, al */ tick(s,UINT32_C(0x49827),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49829): { /* je 0x49844 */ tick(s,UINT32_C(0x49829),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49844);return;} }
case UINT32_C(0x4982b): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x4982b),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49832): { /* jne 0x4986a */ tick(s,UINT32_C(0x49832),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4986a);return;} }
case UINT32_C(0x49834): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x49834),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x49838): { /* call 0x490fc */ tick(s,UINT32_C(0x49838),5); uint32_t target=UINT32_C(0x490fc);push(s,UINT32_C(0x4983d),32);s->ip=target;return; }
case UINT32_C(0x4983d): { /* add esp, 4 */ tick(s,UINT32_C(0x4983d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49840): { /* test al, al */ tick(s,UINT32_C(0x49840),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49842): { /* je 0x4986a */ tick(s,UINT32_C(0x49842),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4986a);return;} }
case UINT32_C(0x49844): { /* push dword ptr [esp + 8] */ tick(s,UINT32_C(0x49844),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32),32); }
case UINT32_C(0x49848): { /* call 0x48f34 */ tick(s,UINT32_C(0x49848),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x4984d),32);s->ip=target;return; }
case UINT32_C(0x4984d): { /* add esp, 4 */ tick(s,UINT32_C(0x4984d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49850): { /* test al, al */ tick(s,UINT32_C(0x49850),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49852): { /* je 0x49874 */ tick(s,UINT32_C(0x49852),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49874);return;} }
case UINT32_C(0x49854): { /* cmp byte ptr [0x66d83], 0 */ tick(s,UINT32_C(0x49854),7); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x66d83))),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4985b): { /* jne 0x4986a */ tick(s,UINT32_C(0x4985b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4986a);return;} }
case UINT32_C(0x4985d): { /* push edi */ tick(s,UINT32_C(0x4985d),1); push(s,s->r[7],32); }
case UINT32_C(0x4985e): { /* call 0x490fc */ tick(s,UINT32_C(0x4985e),5); uint32_t target=UINT32_C(0x490fc);push(s,UINT32_C(0x49863),32);s->ip=target;return; }
case UINT32_C(0x49863): { /* add esp, 4 */ tick(s,UINT32_C(0x49863),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49866): { /* test al, al */ tick(s,UINT32_C(0x49866),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49868): { /* jne 0x49874 */ tick(s,UINT32_C(0x49868),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49874);return;} }
case UINT32_C(0x4986a): { /* mov al, 1 */ tick(s,UINT32_C(0x4986a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4986c): { /* add esp, 0x10 */ tick(s,UINT32_C(0x4986c),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4986f): { /* pop ebp */ tick(s,UINT32_C(0x4986f),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49870): { /* pop edi */ tick(s,UINT32_C(0x49870),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49871): { /* pop esi */ tick(s,UINT32_C(0x49871),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49872): { /* pop ebx */ tick(s,UINT32_C(0x49872),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49873): { /* ret  */ tick(s,UINT32_C(0x49873),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49874): { /* xor al, al */ tick(s,UINT32_C(0x49874),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49876): { /* add esp, 0x10 */ tick(s,UINT32_C(0x49876),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49879): { /* pop ebp */ tick(s,UINT32_C(0x49879),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x4987a): { /* pop edi */ tick(s,UINT32_C(0x4987a),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4987b): { /* pop esi */ tick(s,UINT32_C(0x4987b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4987c): { /* pop ebx */ tick(s,UINT32_C(0x4987c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4987d): { /* ret  */ tick(s,UINT32_C(0x4987d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4987e): { /* push ebx */ tick(s,UINT32_C(0x4987e),1); push(s,s->r[3],32); }
case UINT32_C(0x4987f): { /* call 0x2e16c */ tick(s,UINT32_C(0x4987f),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x49884),32);s->ip=target;return; }
case UINT32_C(0x49884): { /* add esp, 4 */ tick(s,UINT32_C(0x49884),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49887): { /* mov edi, eax */ tick(s,UINT32_C(0x49887),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x49889): { /* test eax, eax */ tick(s,UINT32_C(0x49889),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x4988b): { /* je 0x49899 */ tick(s,UINT32_C(0x4988b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49899);return;} }
case UINT32_C(0x4988d): { /* push eax */ tick(s,UINT32_C(0x4988d),1); push(s,s->r[0],32); }
case UINT32_C(0x4988e): { /* call 0x16a54 */ tick(s,UINT32_C(0x4988e),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49893),32);s->ip=target;return; }
case UINT32_C(0x49893): { /* add esp, 4 */ tick(s,UINT32_C(0x49893),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49896): { /* mov dword ptr [esp], eax */ tick(s,UINT32_C(0x49896),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),s->r[0],32); }
case UINT32_C(0x49899): { /* push esi */ tick(s,UINT32_C(0x49899),1); push(s,s->r[6],32); }
case UINT32_C(0x4989a): { /* call 0x2e16c */ tick(s,UINT32_C(0x4989a),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x4989f),32);s->ip=target;return; }
case UINT32_C(0x4989f): { /* add esp, 4 */ tick(s,UINT32_C(0x4989f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x498a2): { /* mov ebx, eax */ tick(s,UINT32_C(0x498a2),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x498a4): { /* test eax, eax */ tick(s,UINT32_C(0x498a4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x498a6): { /* je 0x498b5 */ tick(s,UINT32_C(0x498a6),2); if((s->flags&ZF)){s->ip=UINT32_C(0x498b5);return;} }
case UINT32_C(0x498a8): { /* push eax */ tick(s,UINT32_C(0x498a8),1); push(s,s->r[0],32); }
case UINT32_C(0x498a9): { /* call 0x16a54 */ tick(s,UINT32_C(0x498a9),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x498ae),32);s->ip=target;return; }
case UINT32_C(0x498ae): { /* add esp, 4 */ tick(s,UINT32_C(0x498ae),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x498b1): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x498b1),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x498b5): { /* mov ax, word ptr [esi] */ tick(s,UINT32_C(0x498b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[6])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x498b8): { /* cmp ax, 4 */ tick(s,UINT32_C(0x498b8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x498bc): { /* jb 0x49874 */ tick(s,UINT32_C(0x498bc),2); if((s->flags&CF)){s->ip=UINT32_C(0x49874);return;} }
case UINT32_C(0x498be): { /* cmp ax, 5 */ tick(s,UINT32_C(0x498be),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x498c2): { /* ja 0x49874 */ tick(s,UINT32_C(0x498c2),2); if(!(s->flags&(CF|ZF))){s->ip=UINT32_C(0x49874);return;} }
case UINT32_C(0x498c4): { /* push ebx */ tick(s,UINT32_C(0x498c4),1); push(s,s->r[3],32); }
case UINT32_C(0x498c5): { /* push edi */ tick(s,UINT32_C(0x498c5),1); push(s,s->r[7],32); }
case UINT32_C(0x498c6): { /* call 0x4948c */ tick(s,UINT32_C(0x498c6),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x498cb),32);s->ip=target;return; }
case UINT32_C(0x498cb): { /* add esp, 8 */ tick(s,UINT32_C(0x498cb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x498ce): { /* test al, al */ tick(s,UINT32_C(0x498ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x498d0): { /* jne 0x498f1 */ tick(s,UINT32_C(0x498d0),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x498f1);return;} }
case UINT32_C(0x498d2): { /* push dword ptr [esp] */ tick(s,UINT32_C(0x498d2),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),32),32); }
case UINT32_C(0x498d5): { /* call 0x48f34 */ tick(s,UINT32_C(0x498d5),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x498da),32);s->ip=target;return; }
case UINT32_C(0x498da): { /* add esp, 4 */ tick(s,UINT32_C(0x498da),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x498dd): { /* test al, al */ tick(s,UINT32_C(0x498dd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x498df): { /* jne 0x498f1 */ tick(s,UINT32_C(0x498df),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x498f1);return;} }
case UINT32_C(0x498e1): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x498e1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x498e5): { /* call 0x48f34 */ tick(s,UINT32_C(0x498e5),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x498ea),32);s->ip=target;return; }
case UINT32_C(0x498ea): { /* add esp, 4 */ tick(s,UINT32_C(0x498ea),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x498ed): { /* test al, al */ tick(s,UINT32_C(0x498ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x498ef): { /* je 0x49905 */ tick(s,UINT32_C(0x498ef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49905);return;} }
case UINT32_C(0x498f1): { /* mov al, 1 */ tick(s,UINT32_C(0x498f1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x498f3): { /* add esp, 0x10 */ tick(s,UINT32_C(0x498f3),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x498f6): { /* pop ebp */ tick(s,UINT32_C(0x498f6),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x498f7): { /* pop edi */ tick(s,UINT32_C(0x498f7),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x498f8): { /* pop esi */ tick(s,UINT32_C(0x498f8),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x498f9): { /* pop ebx */ tick(s,UINT32_C(0x498f9),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x498fa): { /* ret  */ tick(s,UINT32_C(0x498fa),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x498fb): { /* push esi */ tick(s,UINT32_C(0x498fb),1); push(s,s->r[6],32); }
case UINT32_C(0x498fc): { /* push ebp */ tick(s,UINT32_C(0x498fc),1); push(s,s->r[5],32); }
case UINT32_C(0x498fd): { /* call 0x4948c */ tick(s,UINT32_C(0x498fd),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x49902),32);s->ip=target;return; }
case UINT32_C(0x49902): { /* add esp, 8 */ tick(s,UINT32_C(0x49902),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49905): { /* add esp, 0x10 */ tick(s,UINT32_C(0x49905),3); uint32_t a=s->r[4],b=UINT32_C(0x10),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49908): { /* pop ebp */ tick(s,UINT32_C(0x49908),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49909): { /* pop edi */ tick(s,UINT32_C(0x49909),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x4990a): { /* pop esi */ tick(s,UINT32_C(0x4990a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4990b): { /* pop ebx */ tick(s,UINT32_C(0x4990b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4990c): { /* ret  */ tick(s,UINT32_C(0x4990c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49910): { /* push ebx */ tick(s,UINT32_C(0x49910),1); push(s,s->r[3],32); }
case UINT32_C(0x49911): { /* push esi */ tick(s,UINT32_C(0x49911),1); push(s,s->r[6],32); }
case UINT32_C(0x49912): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x49912),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x49916): { /* call 0x16a54 */ tick(s,UINT32_C(0x49916),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x4991b),32);s->ip=target;return; }
case UINT32_C(0x4991b): { /* mov esi, eax */ tick(s,UINT32_C(0x4991b),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x4991d): { /* add esp, 4 */ tick(s,UINT32_C(0x4991d),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49920): { /* mov dword ptr [esp + 0xc], eax */ tick(s,UINT32_C(0x49920),4); wr(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),s->r[0],32); }
case UINT32_C(0x49924): { /* cmp word ptr [eax], 5 */ tick(s,UINT32_C(0x49924),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x49928): { /* jne 0x4997b */ tick(s,UINT32_C(0x49928),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4997b);return;} }
case UINT32_C(0x4992a): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4992a),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x4992e): { /* call 0x16a54 */ tick(s,UINT32_C(0x4992e),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x49933),32);s->ip=target;return; }
case UINT32_C(0x49933): { /* mov ebx, eax */ tick(s,UINT32_C(0x49933),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x49935): { /* add esp, 4 */ tick(s,UINT32_C(0x49935),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49938): { /* mov dword ptr [esp + 0x10], eax */ tick(s,UINT32_C(0x49938),4); wr(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),s->r[0],32); }
case UINT32_C(0x4993c): { /* cmp word ptr [eax], 5 */ tick(s,UINT32_C(0x4993c),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x49940): { /* jne 0x4997b */ tick(s,UINT32_C(0x49940),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4997b);return;} }
case UINT32_C(0x49942): { /* mov eax, dword ptr [esi + 0xe] */ tick(s,UINT32_C(0x49942),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[6])),32)); }
case UINT32_C(0x49945): { /* cmp eax, dword ptr [ebx + 0xe] */ tick(s,UINT32_C(0x49945),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xe) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49948): { /* jne 0x4997b */ tick(s,UINT32_C(0x49948),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x4997b);return;} }
case UINT32_C(0x4994a): { /* push esi */ tick(s,UINT32_C(0x4994a),1); push(s,s->r[6],32); }
case UINT32_C(0x4994b): { /* call 0x2e16c */ tick(s,UINT32_C(0x4994b),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x49950),32);s->ip=target;return; }
case UINT32_C(0x49950): { /* add esp, 4 */ tick(s,UINT32_C(0x49950),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49953): { /* push eax */ tick(s,UINT32_C(0x49953),1); push(s,s->r[0],32); }
case UINT32_C(0x49954): { /* call 0x48f34 */ tick(s,UINT32_C(0x49954),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x49959),32);s->ip=target;return; }
case UINT32_C(0x49959): { /* add esp, 4 */ tick(s,UINT32_C(0x49959),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4995c): { /* test al, al */ tick(s,UINT32_C(0x4995c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x4995e): { /* jne 0x49976 */ tick(s,UINT32_C(0x4995e),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49976);return;} }
case UINT32_C(0x49960): { /* push ebx */ tick(s,UINT32_C(0x49960),1); push(s,s->r[3],32); }
case UINT32_C(0x49961): { /* call 0x2e16c */ tick(s,UINT32_C(0x49961),5); uint32_t target=UINT32_C(0x2e16c);push(s,UINT32_C(0x49966),32);s->ip=target;return; }
case UINT32_C(0x49966): { /* add esp, 4 */ tick(s,UINT32_C(0x49966),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49969): { /* push eax */ tick(s,UINT32_C(0x49969),1); push(s,s->r[0],32); }
case UINT32_C(0x4996a): { /* call 0x48f34 */ tick(s,UINT32_C(0x4996a),5); uint32_t target=UINT32_C(0x48f34);push(s,UINT32_C(0x4996f),32);s->ip=target;return; }
case UINT32_C(0x4996f): { /* add esp, 4 */ tick(s,UINT32_C(0x4996f),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49972): { /* test al, al */ tick(s,UINT32_C(0x49972),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49974): { /* je 0x4997b */ tick(s,UINT32_C(0x49974),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4997b);return;} }
case UINT32_C(0x49976): { /* mov al, 1 */ tick(s,UINT32_C(0x49976),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49978): { /* pop esi */ tick(s,UINT32_C(0x49978),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49979): { /* pop ebx */ tick(s,UINT32_C(0x49979),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4997a): { /* ret  */ tick(s,UINT32_C(0x4997a),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x4997b): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4997b),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x4997f): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x4997f),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x49983): { /* call 0x4948c */ tick(s,UINT32_C(0x49983),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x49988),32);s->ip=target;return; }
case UINT32_C(0x49988): { /* add esp, 8 */ tick(s,UINT32_C(0x49988),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x4998b): { /* pop esi */ tick(s,UINT32_C(0x4998b),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x4998c): { /* pop ebx */ tick(s,UINT32_C(0x4998c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x4998d): { /* ret  */ tick(s,UINT32_C(0x4998d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49990): { /* push ebx */ tick(s,UINT32_C(0x49990),1); push(s,s->r[3],32); }
case UINT32_C(0x49991): { /* push esi */ tick(s,UINT32_C(0x49991),1); push(s,s->r[6],32); }
case UINT32_C(0x49992): { /* push edi */ tick(s,UINT32_C(0x49992),1); push(s,s->r[7],32); }
case UINT32_C(0x49993): { /* push dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x49993),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32),32); }
case UINT32_C(0x49997): { /* call 0x16a54 */ tick(s,UINT32_C(0x49997),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x4999c),32);s->ip=target;return; }
case UINT32_C(0x4999c): { /* mov ebx, eax */ tick(s,UINT32_C(0x4999c),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x4999e): { /* add esp, 4 */ tick(s,UINT32_C(0x4999e),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x499a1): { /* push dword ptr [esp + 0x14] */ tick(s,UINT32_C(0x499a1),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[4])),32),32); }
case UINT32_C(0x499a5): { /* call 0x16a54 */ tick(s,UINT32_C(0x499a5),5); uint32_t target=UINT32_C(0x16a54);push(s,UINT32_C(0x499aa),32);s->ip=target;return; }
case UINT32_C(0x499aa): { /* mov esi, eax */ tick(s,UINT32_C(0x499aa),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x499ac): { /* add esp, 4 */ tick(s,UINT32_C(0x499ac),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x499af): { /* push ebx */ tick(s,UINT32_C(0x499af),1); push(s,s->r[3],32); }
case UINT32_C(0x499b0): { /* call 0x16880 */ tick(s,UINT32_C(0x499b0),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x499b5),32);s->ip=target;return; }
case UINT32_C(0x499b5): { /* mov ebx, eax */ tick(s,UINT32_C(0x499b5),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x499b7): { /* add esp, 4 */ tick(s,UINT32_C(0x499b7),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x499ba): { /* mov edi, eax */ tick(s,UINT32_C(0x499ba),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x499bc): { /* push esi */ tick(s,UINT32_C(0x499bc),1); push(s,s->r[6],32); }
case UINT32_C(0x499bd): { /* call 0x16880 */ tick(s,UINT32_C(0x499bd),5); uint32_t target=UINT32_C(0x16880);push(s,UINT32_C(0x499c2),32);s->ip=target;return; }
case UINT32_C(0x499c2): { /* add esp, 4 */ tick(s,UINT32_C(0x499c2),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x499c5): { /* movsx esi, byte ptr [0x66ea4] */ tick(s,UINT32_C(0x499c5),7); s->r[6]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ea4))),8),8)); }
case UINT32_C(0x499cc): { /* cmp ebx, esi */ tick(s,UINT32_C(0x499cc),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x499ce): { /* jge 0x499d2 */ tick(s,UINT32_C(0x499ce),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x499d2);return;} }
case UINT32_C(0x499d0): { /* mov edi, esi */ tick(s,UINT32_C(0x499d0),2); s->r[7]=(s->r[6]); }
case UINT32_C(0x499d2): { /* movsx ebx, byte ptr [0x66ea4] */ tick(s,UINT32_C(0x499d2),7); s->r[3]=((uint32_t)sx(rd(s,(sb(s,3)+(UINT32_C(0x66ea4))),8),8)); }
case UINT32_C(0x499d9): { /* cmp eax, ebx */ tick(s,UINT32_C(0x499d9),2); uint32_t a=s->r[0],b=s->r[3],v=alu(s,2,a,b,32); }
case UINT32_C(0x499db): { /* jge 0x499df */ tick(s,UINT32_C(0x499db),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x499df);return;} }
case UINT32_C(0x499dd): { /* mov eax, ebx */ tick(s,UINT32_C(0x499dd),2); s->r[0]=(s->r[3]); }
case UINT32_C(0x499df): { /* cmp edi, eax */ tick(s,UINT32_C(0x499df),2); uint32_t a=s->r[7],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x499e1): { /* sete al */ tick(s,UINT32_C(0x499e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((((s->flags&ZF))?1:0) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x499e4): { /* pop edi */ tick(s,UINT32_C(0x499e4),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x499e5): { /* pop esi */ tick(s,UINT32_C(0x499e5),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x499e6): { /* pop ebx */ tick(s,UINT32_C(0x499e6),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x499e7): { /* ret  */ tick(s,UINT32_C(0x499e7),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x499e8): { /* push ebx */ tick(s,UINT32_C(0x499e8),1); push(s,s->r[3],32); }
case UINT32_C(0x499e9): { /* push esi */ tick(s,UINT32_C(0x499e9),1); push(s,s->r[6],32); }
case UINT32_C(0x499ea): { /* push edi */ tick(s,UINT32_C(0x499ea),1); push(s,s->r[7],32); }
case UINT32_C(0x499eb): { /* sub esp, 8 */ tick(s,UINT32_C(0x499eb),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x499ee): { /* mov edi, dword ptr [esp + 0x18] */ tick(s,UINT32_C(0x499ee),4); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[4])),32)); }
case UINT32_C(0x499f2): { /* mov ebx, dword ptr [esp + 0x1c] */ tick(s,UINT32_C(0x499f2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x1c) + s->r[4])),32)); }
case UINT32_C(0x499f6): { /* mov al, byte ptr [esp + 0x20] */ tick(s,UINT32_C(0x499f6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x20) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x499fa): { /* mov ah, byte ptr [0x66d85] */ tick(s,UINT32_C(0x499fa),6); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,3)+(UINT32_C(0x66d85))),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x49a00): { /* mov byte ptr [esp], ah */ tick(s,UINT32_C(0x49a00),3); wr(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),((s->r[0] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x49a03): { /* mov byte ptr [esp + 4], 0 */ tick(s,UINT32_C(0x49a03),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x0),8); }
case UINT32_C(0x49a08): { /* test al, al */ tick(s,UINT32_C(0x49a08),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49a0a): { /* jne 0x49a17 */ tick(s,UINT32_C(0x49a0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49a17);return;} }
case UINT32_C(0x49a0c): { /* cmp byte ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x49a0c),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49a11): { /* je 0x49bef */ tick(s,UINT32_C(0x49a11),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49bef);return;} }
case UINT32_C(0x49a17): { /* test al, al */ tick(s,UINT32_C(0x49a17),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49a19): { /* je 0x49a98 */ tick(s,UINT32_C(0x49a19),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49a98);return;} }
case UINT32_C(0x49a1f): { /* cmp byte ptr [esp + 0x24], 0 */ tick(s,UINT32_C(0x49a1f),5); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x24) + s->r[4])),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49a24): { /* je 0x49a98 */ tick(s,UINT32_C(0x49a24),6); if((s->flags&ZF)){s->ip=UINT32_C(0x49a98);return;} }
case UINT32_C(0x49a2a): { /* test edi, edi */ tick(s,UINT32_C(0x49a2a),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x49a2c): { /* jne 0x49a3b */ tick(s,UINT32_C(0x49a2c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49a3b);return;} }
case UINT32_C(0x49a2e): { /* test ebx, ebx */ tick(s,UINT32_C(0x49a2e),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49a30): { /* jne 0x49a3b */ tick(s,UINT32_C(0x49a30),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49a3b);return;} }
case UINT32_C(0x49a32): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x49a32),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49a36): { /* jmp 0x49bef */ tick(s,UINT32_C(0x49a36),5); s->ip=UINT32_C(0x49bef);return; }
case UINT32_C(0x49a3b): { /* cmp edi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x49a3b),6); uint32_t a=s->r[7],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49a41): { /* jne 0x49a5c */ tick(s,UINT32_C(0x49a41),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49a5c);return;} }
case UINT32_C(0x49a43): { /* cmp ebx, edi */ tick(s,UINT32_C(0x49a43),2); uint32_t a=s->r[3],b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x49a45): { /* jne 0x49a50 */ tick(s,UINT32_C(0x49a45),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49a50);return;} }
case UINT32_C(0x49a47): { /* xor eax, eax */ tick(s,UINT32_C(0x49a47),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49a49): { /* add esp, 8 */ tick(s,UINT32_C(0x49a49),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49a4c): { /* pop edi */ tick(s,UINT32_C(0x49a4c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49a4d): { /* pop esi */ tick(s,UINT32_C(0x49a4d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49a4e): { /* pop ebx */ tick(s,UINT32_C(0x49a4e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49a4f): { /* ret  */ tick(s,UINT32_C(0x49a4f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49a50): { /* mov eax, 0x45 */ tick(s,UINT32_C(0x49a50),5); s->r[0]=(UINT32_C(0x45)); }
case UINT32_C(0x49a55): { /* add esp, 8 */ tick(s,UINT32_C(0x49a55),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49a58): { /* pop edi */ tick(s,UINT32_C(0x49a58),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49a59): { /* pop esi */ tick(s,UINT32_C(0x49a59),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49a5a): { /* pop ebx */ tick(s,UINT32_C(0x49a5a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49a5b): { /* ret  */ tick(s,UINT32_C(0x49a5b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49a5c): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x49a5c),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49a62): { /* jne 0x49a6d */ tick(s,UINT32_C(0x49a62),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49a6d);return;} }
case UINT32_C(0x49a64): { /* mov al, 0x45 */ tick(s,UINT32_C(0x49a64),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49a66): { /* add esp, 8 */ tick(s,UINT32_C(0x49a66),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49a69): { /* pop edi */ tick(s,UINT32_C(0x49a69),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49a6a): { /* pop esi */ tick(s,UINT32_C(0x49a6a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49a6b): { /* pop ebx */ tick(s,UINT32_C(0x49a6b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49a6c): { /* ret  */ tick(s,UINT32_C(0x49a6c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49a6d): { /* test edi, edi */ tick(s,UINT32_C(0x49a6d),2); uint32_t a=s->r[7],b=s->r[7],v=alu(s,4,a,b,32); }
case UINT32_C(0x49a6f): { /* je 0x49a87 */ tick(s,UINT32_C(0x49a6f),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49a87);return;} }
case UINT32_C(0x49a71): { /* test ebx, ebx */ tick(s,UINT32_C(0x49a71),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49a73): { /* je 0x49a87 */ tick(s,UINT32_C(0x49a73),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49a87);return;} }
case UINT32_C(0x49a75): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49a75),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49a78): { /* push dword ptr [edi + 0x10] */ tick(s,UINT32_C(0x49a78),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[7])),32),32); }
case UINT32_C(0x49a7b): { /* call 0x49910 */ tick(s,UINT32_C(0x49a7b),5); uint32_t target=UINT32_C(0x49910);push(s,UINT32_C(0x49a80),32);s->ip=target;return; }
case UINT32_C(0x49a80): { /* add esp, 8 */ tick(s,UINT32_C(0x49a80),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49a83): { /* test al, al */ tick(s,UINT32_C(0x49a83),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49a85): { /* jne 0x49a90 */ tick(s,UINT32_C(0x49a85),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49a90);return;} }
case UINT32_C(0x49a87): { /* mov al, 0x45 */ tick(s,UINT32_C(0x49a87),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49a89): { /* add esp, 8 */ tick(s,UINT32_C(0x49a89),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49a8c): { /* pop edi */ tick(s,UINT32_C(0x49a8c),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49a8d): { /* pop esi */ tick(s,UINT32_C(0x49a8d),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49a8e): { /* pop ebx */ tick(s,UINT32_C(0x49a8e),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49a8f): { /* ret  */ tick(s,UINT32_C(0x49a8f),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49a90): { /* mov edi, dword ptr [edi + 0x14] */ tick(s,UINT32_C(0x49a90),3); s->r[7]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[7])),32)); }
case UINT32_C(0x49a93): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x49a93),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x49a96): { /* jmp 0x49a2a */ tick(s,UINT32_C(0x49a96),2); s->ip=UINT32_C(0x49a2a);return; }
case UINT32_C(0x49a98): { /* test al, al */ tick(s,UINT32_C(0x49a98),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49a9a): { /* je 0x49aa2 */ tick(s,UINT32_C(0x49a9a),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49aa2);return;} }
case UINT32_C(0x49a9c): { /* mov esi, ebx */ tick(s,UINT32_C(0x49a9c),2); s->r[6]=(s->r[3]); }
case UINT32_C(0x49a9e): { /* mov ebx, edi */ tick(s,UINT32_C(0x49a9e),2); s->r[3]=(s->r[7]); }
case UINT32_C(0x49aa0): { /* jmp 0x49aa4 */ tick(s,UINT32_C(0x49aa0),2); s->ip=UINT32_C(0x49aa4);return; }
case UINT32_C(0x49aa2): { /* mov esi, edi */ tick(s,UINT32_C(0x49aa2),2); s->r[6]=(s->r[7]); }
case UINT32_C(0x49aa4): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x49aa4),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49aaa): { /* jne 0x49bd4 */ tick(s,UINT32_C(0x49aaa),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49bd4);return;} }
case UINT32_C(0x49ab0): { /* test ebx, ebx */ tick(s,UINT32_C(0x49ab0),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49ab2): { /* jne 0x49abf */ tick(s,UINT32_C(0x49ab2),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49abf);return;} }
case UINT32_C(0x49ab4): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x49ab4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49ab8): { /* add esp, 8 */ tick(s,UINT32_C(0x49ab8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49abb): { /* pop edi */ tick(s,UINT32_C(0x49abb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49abc): { /* pop esi */ tick(s,UINT32_C(0x49abc),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49abd): { /* pop ebx */ tick(s,UINT32_C(0x49abd),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49abe): { /* ret  */ tick(s,UINT32_C(0x49abe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49abf): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x49abf),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49ac5): { /* jne 0x49ad0 */ tick(s,UINT32_C(0x49ac5),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49ad0);return;} }
case UINT32_C(0x49ac7): { /* mov al, 0x57 */ tick(s,UINT32_C(0x49ac7),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x57)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49ac9): { /* add esp, 8 */ tick(s,UINT32_C(0x49ac9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49acc): { /* pop edi */ tick(s,UINT32_C(0x49acc),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49acd): { /* pop esi */ tick(s,UINT32_C(0x49acd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49ace): { /* pop ebx */ tick(s,UINT32_C(0x49ace),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49acf): { /* ret  */ tick(s,UINT32_C(0x49acf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49ad0): { /* mov byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x49ad0),7); wr(s,(sb(s,3)+(UINT32_C(0x66d85))),UINT32_C(0x0),8); }
case UINT32_C(0x49ad7): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49ad7),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49ada): { /* call 0x3e920 */ tick(s,UINT32_C(0x49ada),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x49adf),32);s->ip=target;return; }
case UINT32_C(0x49adf): { /* mov esi, eax */ tick(s,UINT32_C(0x49adf),2); s->r[6]=(s->r[0]); }
case UINT32_C(0x49ae1): { /* add esp, 4 */ tick(s,UINT32_C(0x49ae1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49ae4): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x49ae4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49ae7): { /* mov byte ptr [0x66d85], al */ tick(s,UINT32_C(0x49ae7),5); wr(s,(sb(s,3)+(UINT32_C(0x66d85))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49aec): { /* push esi */ tick(s,UINT32_C(0x49aec),1); push(s,s->r[6],32); }
case UINT32_C(0x49aed): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49aed),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49af0): { /* call 0x49910 */ tick(s,UINT32_C(0x49af0),5); uint32_t target=UINT32_C(0x49910);push(s,UINT32_C(0x49af5),32);s->ip=target;return; }
case UINT32_C(0x49af5): { /* add esp, 8 */ tick(s,UINT32_C(0x49af5),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49af8): { /* test al, al */ tick(s,UINT32_C(0x49af8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49afa): { /* jne 0x49b1a */ tick(s,UINT32_C(0x49afa),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b1a);return;} }
case UINT32_C(0x49afc): { /* push esi */ tick(s,UINT32_C(0x49afc),1); push(s,s->r[6],32); }
case UINT32_C(0x49afd): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49afd),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49b00): { /* call 0x49990 */ tick(s,UINT32_C(0x49b00),5); uint32_t target=UINT32_C(0x49990);push(s,UINT32_C(0x49b05),32);s->ip=target;return; }
case UINT32_C(0x49b05): { /* add esp, 8 */ tick(s,UINT32_C(0x49b05),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b08): { /* test al, al */ tick(s,UINT32_C(0x49b08),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49b0a): { /* jne 0x49b15 */ tick(s,UINT32_C(0x49b0a),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b15);return;} }
case UINT32_C(0x49b0c): { /* mov al, 0x45 */ tick(s,UINT32_C(0x49b0c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49b0e): { /* add esp, 8 */ tick(s,UINT32_C(0x49b0e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b11): { /* pop edi */ tick(s,UINT32_C(0x49b11),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49b12): { /* pop esi */ tick(s,UINT32_C(0x49b12),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49b13): { /* pop ebx */ tick(s,UINT32_C(0x49b13),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49b14): { /* ret  */ tick(s,UINT32_C(0x49b14),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49b15): { /* mov byte ptr [esp + 4], 0x57 */ tick(s,UINT32_C(0x49b15),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x57),8); }
case UINT32_C(0x49b1a): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x49b1a),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x49b1d): { /* test ebx, ebx */ tick(s,UINT32_C(0x49b1d),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49b1f): { /* jne 0x49abf */ tick(s,UINT32_C(0x49b1f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49abf);return;} }
case UINT32_C(0x49b21): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x49b21),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49b25): { /* add esp, 8 */ tick(s,UINT32_C(0x49b25),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b28): { /* pop edi */ tick(s,UINT32_C(0x49b28),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49b29): { /* pop esi */ tick(s,UINT32_C(0x49b29),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49b2a): { /* pop ebx */ tick(s,UINT32_C(0x49b2a),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49b2b): { /* ret  */ tick(s,UINT32_C(0x49b2b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49b2c): { /* test esi, esi */ tick(s,UINT32_C(0x49b2c),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x49b2e): { /* je 0x49b34 */ tick(s,UINT32_C(0x49b2e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49b34);return;} }
case UINT32_C(0x49b30): { /* test ebx, ebx */ tick(s,UINT32_C(0x49b30),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49b32): { /* jne 0x49b3d */ tick(s,UINT32_C(0x49b32),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b3d);return;} }
case UINT32_C(0x49b34): { /* mov al, 0x45 */ tick(s,UINT32_C(0x49b34),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49b36): { /* add esp, 8 */ tick(s,UINT32_C(0x49b36),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b39): { /* pop edi */ tick(s,UINT32_C(0x49b39),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49b3a): { /* pop esi */ tick(s,UINT32_C(0x49b3a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49b3b): { /* pop ebx */ tick(s,UINT32_C(0x49b3b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49b3c): { /* ret  */ tick(s,UINT32_C(0x49b3c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49b3d): { /* cmp esi, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x49b3d),6); uint32_t a=s->r[6],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49b43): { /* jne 0x49b61 */ tick(s,UINT32_C(0x49b43),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b61);return;} }
case UINT32_C(0x49b45): { /* cmp ebx, esi */ tick(s,UINT32_C(0x49b45),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x49b47): { /* jne 0x49b55 */ tick(s,UINT32_C(0x49b47),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b55);return;} }
case UINT32_C(0x49b49): { /* movsx eax, byte ptr [esp + 4] */ tick(s,UINT32_C(0x49b49),5); s->r[0]=((uint32_t)sx(rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8),8)); }
case UINT32_C(0x49b4e): { /* add esp, 8 */ tick(s,UINT32_C(0x49b4e),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b51): { /* pop edi */ tick(s,UINT32_C(0x49b51),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49b52): { /* pop esi */ tick(s,UINT32_C(0x49b52),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49b53): { /* pop ebx */ tick(s,UINT32_C(0x49b53),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49b54): { /* ret  */ tick(s,UINT32_C(0x49b54),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49b55): { /* mov eax, 0x45 */ tick(s,UINT32_C(0x49b55),5); s->r[0]=(UINT32_C(0x45)); }
case UINT32_C(0x49b5a): { /* add esp, 8 */ tick(s,UINT32_C(0x49b5a),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b5d): { /* pop edi */ tick(s,UINT32_C(0x49b5d),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49b5e): { /* pop esi */ tick(s,UINT32_C(0x49b5e),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49b5f): { /* pop ebx */ tick(s,UINT32_C(0x49b5f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49b60): { /* ret  */ tick(s,UINT32_C(0x49b60),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49b61): { /* cmp ebx, dword ptr [0x6ccc8] */ tick(s,UINT32_C(0x49b61),6); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0x6ccc8))),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49b67): { /* jne 0x49b72 */ tick(s,UINT32_C(0x49b67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b72);return;} }
case UINT32_C(0x49b69): { /* mov al, 0x45 */ tick(s,UINT32_C(0x49b69),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49b6b): { /* add esp, 8 */ tick(s,UINT32_C(0x49b6b),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b6e): { /* pop edi */ tick(s,UINT32_C(0x49b6e),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49b6f): { /* pop esi */ tick(s,UINT32_C(0x49b6f),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49b70): { /* pop ebx */ tick(s,UINT32_C(0x49b70),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49b71): { /* ret  */ tick(s,UINT32_C(0x49b71),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49b72): { /* mov byte ptr [0x66d85], 0 */ tick(s,UINT32_C(0x49b72),7); wr(s,(sb(s,3)+(UINT32_C(0x66d85))),UINT32_C(0x0),8); }
case UINT32_C(0x49b79): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x49b79),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x49b7c): { /* call 0x3e920 */ tick(s,UINT32_C(0x49b7c),5); uint32_t target=UINT32_C(0x3e920);push(s,UINT32_C(0x49b81),32);s->ip=target;return; }
case UINT32_C(0x49b81): { /* mov edi, eax */ tick(s,UINT32_C(0x49b81),2); s->r[7]=(s->r[0]); }
case UINT32_C(0x49b83): { /* add esp, 4 */ tick(s,UINT32_C(0x49b83),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b86): { /* mov al, byte ptr [esp] */ tick(s,UINT32_C(0x49b86),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x0) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49b89): { /* mov byte ptr [0x66d85], al */ tick(s,UINT32_C(0x49b89),5); wr(s,(sb(s,3)+(UINT32_C(0x66d85))),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49b8e): { /* push edi */ tick(s,UINT32_C(0x49b8e),1); push(s,s->r[7],32); }
case UINT32_C(0x49b8f): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49b8f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49b92): { /* call 0x49910 */ tick(s,UINT32_C(0x49b92),5); uint32_t target=UINT32_C(0x49910);push(s,UINT32_C(0x49b97),32);s->ip=target;return; }
case UINT32_C(0x49b97): { /* add esp, 8 */ tick(s,UINT32_C(0x49b97),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49b9a): { /* test al, al */ tick(s,UINT32_C(0x49b9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49b9c): { /* jne 0x49bce */ tick(s,UINT32_C(0x49b9c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49bce);return;} }
case UINT32_C(0x49b9e): { /* push edi */ tick(s,UINT32_C(0x49b9e),1); push(s,s->r[7],32); }
case UINT32_C(0x49b9f): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49b9f),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49ba2): { /* call 0x49990 */ tick(s,UINT32_C(0x49ba2),5); uint32_t target=UINT32_C(0x49990);push(s,UINT32_C(0x49ba7),32);s->ip=target;return; }
case UINT32_C(0x49ba7): { /* add esp, 8 */ tick(s,UINT32_C(0x49ba7),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49baa): { /* test al, al */ tick(s,UINT32_C(0x49baa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49bac): { /* je 0x49bc0 */ tick(s,UINT32_C(0x49bac),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49bc0);return;} }
case UINT32_C(0x49bae): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x49bae),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x49bb1): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49bb1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49bb4): { /* call 0x49910 */ tick(s,UINT32_C(0x49bb4),5); uint32_t target=UINT32_C(0x49910);push(s,UINT32_C(0x49bb9),32);s->ip=target;return; }
case UINT32_C(0x49bb9): { /* add esp, 8 */ tick(s,UINT32_C(0x49bb9),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49bbc): { /* test al, al */ tick(s,UINT32_C(0x49bbc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49bbe): { /* jne 0x49bc9 */ tick(s,UINT32_C(0x49bbe),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49bc9);return;} }
case UINT32_C(0x49bc0): { /* mov al, 0x45 */ tick(s,UINT32_C(0x49bc0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x45)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49bc2): { /* add esp, 8 */ tick(s,UINT32_C(0x49bc2),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49bc5): { /* pop edi */ tick(s,UINT32_C(0x49bc5),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49bc6): { /* pop esi */ tick(s,UINT32_C(0x49bc6),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49bc7): { /* pop ebx */ tick(s,UINT32_C(0x49bc7),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49bc8): { /* ret  */ tick(s,UINT32_C(0x49bc8),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49bc9): { /* mov byte ptr [esp + 4], 0x57 */ tick(s,UINT32_C(0x49bc9),5); wr(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),UINT32_C(0x57),8); }
case UINT32_C(0x49bce): { /* mov esi, dword ptr [esi + 0x14] */ tick(s,UINT32_C(0x49bce),3); s->r[6]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[6])),32)); }
case UINT32_C(0x49bd1): { /* mov ebx, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x49bd1),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x49bd4): { /* test esi, esi */ tick(s,UINT32_C(0x49bd4),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x49bd6): { /* jne 0x49b2c */ tick(s,UINT32_C(0x49bd6),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b2c);return;} }
case UINT32_C(0x49bdc): { /* test ebx, ebx */ tick(s,UINT32_C(0x49bdc),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49bde): { /* jne 0x49b2c */ tick(s,UINT32_C(0x49bde),6); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49b2c);return;} }
case UINT32_C(0x49be4): { /* mov al, byte ptr [esp + 4] */ tick(s,UINT32_C(0x49be4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x4) + s->r[4])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49be8): { /* add esp, 8 */ tick(s,UINT32_C(0x49be8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49beb): { /* pop edi */ tick(s,UINT32_C(0x49beb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49bec): { /* pop esi */ tick(s,UINT32_C(0x49bec),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49bed): { /* pop ebx */ tick(s,UINT32_C(0x49bed),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49bee): { /* ret  */ tick(s,UINT32_C(0x49bee),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49bef): { /* add esp, 8 */ tick(s,UINT32_C(0x49bef),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49bf2): { /* pop edi */ tick(s,UINT32_C(0x49bf2),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49bf3): { /* pop esi */ tick(s,UINT32_C(0x49bf3),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49bf4): { /* pop ebx */ tick(s,UINT32_C(0x49bf4),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49bf5): { /* ret  */ tick(s,UINT32_C(0x49bf5),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49bf8): { /* push ebx */ tick(s,UINT32_C(0x49bf8),1); push(s,s->r[3],32); }
case UINT32_C(0x49bf9): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x49bf9),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x49bfd): { /* cmp word ptr [eax], 0xc */ tick(s,UINT32_C(0x49bfd),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x49c01): { /* je 0x49c11 */ tick(s,UINT32_C(0x49c01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49c11);return;} }
case UINT32_C(0x49c03): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x49c03),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x49c07): { /* cmp word ptr [edx], 0xc */ tick(s,UINT32_C(0x49c07),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),16),b=UINT32_C(0xc),v=alu(s,2,a,b,16); }
case UINT32_C(0x49c0b): { /* je 0x49c11 */ tick(s,UINT32_C(0x49c0b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49c11);return;} }
case UINT32_C(0x49c0d): { /* mov al, 1 */ tick(s,UINT32_C(0x49c0d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49c0f): { /* pop ebx */ tick(s,UINT32_C(0x49c0f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49c10): { /* ret  */ tick(s,UINT32_C(0x49c10),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49c11): { /* push eax */ tick(s,UINT32_C(0x49c11),1); push(s,s->r[0],32); }
case UINT32_C(0x49c12): { /* call 0x16ba8 */ tick(s,UINT32_C(0x49c12),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x49c17),32);s->ip=target;return; }
case UINT32_C(0x49c17): { /* mov ebx, eax */ tick(s,UINT32_C(0x49c17),2); s->r[3]=(s->r[0]); }
case UINT32_C(0x49c19): { /* add esp, 4 */ tick(s,UINT32_C(0x49c19),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49c1c): { /* push dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x49c1c),4); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32),32); }
case UINT32_C(0x49c20): { /* call 0x16ba8 */ tick(s,UINT32_C(0x49c20),5); uint32_t target=UINT32_C(0x16ba8);push(s,UINT32_C(0x49c25),32);s->ip=target;return; }
case UINT32_C(0x49c25): { /* add esp, 4 */ tick(s,UINT32_C(0x49c25),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49c28): { /* mov ecx, ebx */ tick(s,UINT32_C(0x49c28),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x49c2a): { /* and ecx, 1 */ tick(s,UINT32_C(0x49c2a),3); uint32_t a=s->r[1],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[1]=(v); }
case UINT32_C(0x49c2d): { /* mov edx, eax */ tick(s,UINT32_C(0x49c2d),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49c2f): { /* and edx, 1 */ tick(s,UINT32_C(0x49c2f),3); uint32_t a=s->r[2],b=UINT32_C(0x1),v=alu(s,4,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49c32): { /* cmp ecx, edx */ tick(s,UINT32_C(0x49c32),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x49c34): { /* jne 0x49c9a */ tick(s,UINT32_C(0x49c34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49c9a);return;} }
case UINT32_C(0x49c36): { /* mov ecx, ebx */ tick(s,UINT32_C(0x49c36),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x49c38): { /* shl ecx, 0x1e */ tick(s,UINT32_C(0x49c38),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x1e),32);s->r[1]=(v); }
case UINT32_C(0x49c3b): { /* shr ecx, 0x1f */ tick(s,UINT32_C(0x49c3b),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x1f),32);s->r[1]=(v); }
case UINT32_C(0x49c3e): { /* mov edx, eax */ tick(s,UINT32_C(0x49c3e),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49c40): { /* shl edx, 0x1e */ tick(s,UINT32_C(0x49c40),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x1e),32);s->r[2]=(v); }
case UINT32_C(0x49c43): { /* shr edx, 0x1f */ tick(s,UINT32_C(0x49c43),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x49c46): { /* cmp ecx, edx */ tick(s,UINT32_C(0x49c46),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x49c48): { /* jne 0x49c9a */ tick(s,UINT32_C(0x49c48),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49c9a);return;} }
case UINT32_C(0x49c4a): { /* mov ecx, ebx */ tick(s,UINT32_C(0x49c4a),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x49c4c): { /* shl ecx, 0x1d */ tick(s,UINT32_C(0x49c4c),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x1d),32);s->r[1]=(v); }
case UINT32_C(0x49c4f): { /* shr ecx, 0x1f */ tick(s,UINT32_C(0x49c4f),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x1f),32);s->r[1]=(v); }
case UINT32_C(0x49c52): { /* mov edx, eax */ tick(s,UINT32_C(0x49c52),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49c54): { /* shl edx, 0x1d */ tick(s,UINT32_C(0x49c54),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x1d),32);s->r[2]=(v); }
case UINT32_C(0x49c57): { /* shr edx, 0x1f */ tick(s,UINT32_C(0x49c57),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x49c5a): { /* cmp ecx, edx */ tick(s,UINT32_C(0x49c5a),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x49c5c): { /* jne 0x49c9a */ tick(s,UINT32_C(0x49c5c),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49c9a);return;} }
case UINT32_C(0x49c5e): { /* mov ecx, ebx */ tick(s,UINT32_C(0x49c5e),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x49c60): { /* shl ecx, 0x1c */ tick(s,UINT32_C(0x49c60),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x1c),32);s->r[1]=(v); }
case UINT32_C(0x49c63): { /* shr ecx, 0x1f */ tick(s,UINT32_C(0x49c63),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x1f),32);s->r[1]=(v); }
case UINT32_C(0x49c66): { /* mov edx, eax */ tick(s,UINT32_C(0x49c66),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49c68): { /* shl edx, 0x1c */ tick(s,UINT32_C(0x49c68),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x1c),32);s->r[2]=(v); }
case UINT32_C(0x49c6b): { /* shr edx, 0x1f */ tick(s,UINT32_C(0x49c6b),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x49c6e): { /* cmp ecx, edx */ tick(s,UINT32_C(0x49c6e),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x49c70): { /* jne 0x49c9a */ tick(s,UINT32_C(0x49c70),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49c9a);return;} }
case UINT32_C(0x49c72): { /* mov ecx, ebx */ tick(s,UINT32_C(0x49c72),2); s->r[1]=(s->r[3]); }
case UINT32_C(0x49c74): { /* shl ecx, 0x1b */ tick(s,UINT32_C(0x49c74),3); uint32_t v=shift(s,0,s->r[1],UINT32_C(0x1b),32);s->r[1]=(v); }
case UINT32_C(0x49c77): { /* shr ecx, 0x1f */ tick(s,UINT32_C(0x49c77),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x1f),32);s->r[1]=(v); }
case UINT32_C(0x49c7a): { /* mov edx, eax */ tick(s,UINT32_C(0x49c7a),2); s->r[2]=(s->r[0]); }
case UINT32_C(0x49c7c): { /* shl edx, 0x1b */ tick(s,UINT32_C(0x49c7c),3); uint32_t v=shift(s,0,s->r[2],UINT32_C(0x1b),32);s->r[2]=(v); }
case UINT32_C(0x49c7f): { /* shr edx, 0x1f */ tick(s,UINT32_C(0x49c7f),3); uint32_t v=shift(s,1,s->r[2],UINT32_C(0x1f),32);s->r[2]=(v); }
case UINT32_C(0x49c82): { /* cmp ecx, edx */ tick(s,UINT32_C(0x49c82),2); uint32_t a=s->r[1],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x49c84): { /* jne 0x49c9a */ tick(s,UINT32_C(0x49c84),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49c9a);return;} }
case UINT32_C(0x49c86): { /* shl ebx, 0x1a */ tick(s,UINT32_C(0x49c86),3); uint32_t v=shift(s,0,s->r[3],UINT32_C(0x1a),32);s->r[3]=(v); }
case UINT32_C(0x49c89): { /* shr ebx, 0x1f */ tick(s,UINT32_C(0x49c89),3); uint32_t v=shift(s,1,s->r[3],UINT32_C(0x1f),32);s->r[3]=(v); }
case UINT32_C(0x49c8c): { /* shl eax, 0x1a */ tick(s,UINT32_C(0x49c8c),3); uint32_t v=shift(s,0,s->r[0],UINT32_C(0x1a),32);s->r[0]=(v); }
case UINT32_C(0x49c8f): { /* shr eax, 0x1f */ tick(s,UINT32_C(0x49c8f),3); uint32_t v=shift(s,1,s->r[0],UINT32_C(0x1f),32);s->r[0]=(v); }
case UINT32_C(0x49c92): { /* cmp ebx, eax */ tick(s,UINT32_C(0x49c92),2); uint32_t a=s->r[3],b=s->r[0],v=alu(s,2,a,b,32); }
case UINT32_C(0x49c94): { /* jne 0x49c9a */ tick(s,UINT32_C(0x49c94),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49c9a);return;} }
case UINT32_C(0x49c96): { /* mov al, 1 */ tick(s,UINT32_C(0x49c96),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49c98): { /* pop ebx */ tick(s,UINT32_C(0x49c98),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49c99): { /* ret  */ tick(s,UINT32_C(0x49c99),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49c9a): { /* xor al, al */ tick(s,UINT32_C(0x49c9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49c9c): { /* pop ebx */ tick(s,UINT32_C(0x49c9c),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49c9d): { /* ret  */ tick(s,UINT32_C(0x49c9d),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49ca0): { /* push ebx */ tick(s,UINT32_C(0x49ca0),1); push(s,s->r[3],32); }
case UINT32_C(0x49ca1): { /* push esi */ tick(s,UINT32_C(0x49ca1),1); push(s,s->r[6],32); }
case UINT32_C(0x49ca2): { /* mov ebx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x49ca2),4); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x49ca6): { /* mov esi, dword ptr [esp + 0x10] */ tick(s,UINT32_C(0x49ca6),4); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[4])),32)); }
case UINT32_C(0x49caa): { /* cmp ebx, esi */ tick(s,UINT32_C(0x49caa),2); uint32_t a=s->r[3],b=s->r[6],v=alu(s,2,a,b,32); }
case UINT32_C(0x49cac): { /* jne 0x49cb3 */ tick(s,UINT32_C(0x49cac),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49cb3);return;} }
case UINT32_C(0x49cae): { /* mov al, 1 */ tick(s,UINT32_C(0x49cae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49cb0): { /* pop esi */ tick(s,UINT32_C(0x49cb0),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49cb1): { /* pop ebx */ tick(s,UINT32_C(0x49cb1),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49cb2): { /* ret  */ tick(s,UINT32_C(0x49cb2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49cb3): { /* test ebx, ebx */ tick(s,UINT32_C(0x49cb3),2); uint32_t a=s->r[3],b=s->r[3],v=alu(s,4,a,b,32); }
case UINT32_C(0x49cb5): { /* je 0x49d08 */ tick(s,UINT32_C(0x49cb5),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d08);return;} }
case UINT32_C(0x49cb7): { /* test esi, esi */ tick(s,UINT32_C(0x49cb7),2); uint32_t a=s->r[6],b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x49cb9): { /* je 0x49d08 */ tick(s,UINT32_C(0x49cb9),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d08);return;} }
case UINT32_C(0x49cbb): { /* mov ax, word ptr [ebx + 4] */ tick(s,UINT32_C(0x49cbb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49cbf): { /* cmp ax, word ptr [esi + 4] */ tick(s,UINT32_C(0x49cbf),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[6])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x49cc3): { /* jne 0x49d08 */ tick(s,UINT32_C(0x49cc3),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49d08);return;} }
case UINT32_C(0x49cc5): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x49cc5),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x49cc8): { /* cmp eax, dword ptr [esi + 0xc] */ tick(s,UINT32_C(0x49cc8),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[6])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49ccb): { /* jne 0x49d08 */ tick(s,UINT32_C(0x49ccb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49d08);return;} }
case UINT32_C(0x49ccd): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x49ccd),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x49cd0): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x49cd0),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x49cd3): { /* call 0x49bf8 */ tick(s,UINT32_C(0x49cd3),5); uint32_t target=UINT32_C(0x49bf8);push(s,UINT32_C(0x49cd8),32);s->ip=target;return; }
case UINT32_C(0x49cd8): { /* add esp, 8 */ tick(s,UINT32_C(0x49cd8),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49cdb): { /* test al, al */ tick(s,UINT32_C(0x49cdb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49cdd): { /* je 0x49d08 */ tick(s,UINT32_C(0x49cdd),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d08);return;} }
case UINT32_C(0x49cdf): { /* push dword ptr [esi + 6] */ tick(s,UINT32_C(0x49cdf),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[6])),32),32); }
case UINT32_C(0x49ce2): { /* push dword ptr [ebx + 6] */ tick(s,UINT32_C(0x49ce2),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x6) + s->r[3])),32),32); }
case UINT32_C(0x49ce5): { /* call 0x4948c */ tick(s,UINT32_C(0x49ce5),5); uint32_t target=UINT32_C(0x4948c);push(s,UINT32_C(0x49cea),32);s->ip=target;return; }
case UINT32_C(0x49cea): { /* add esp, 8 */ tick(s,UINT32_C(0x49cea),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49ced): { /* test al, al */ tick(s,UINT32_C(0x49ced),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49cef): { /* je 0x49d08 */ tick(s,UINT32_C(0x49cef),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d08);return;} }
case UINT32_C(0x49cf1): { /* push dword ptr [esi + 0x10] */ tick(s,UINT32_C(0x49cf1),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[6])),32),32); }
case UINT32_C(0x49cf4): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49cf4),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49cf7): { /* call 0x49ca0 */ tick(s,UINT32_C(0x49cf7),5); uint32_t target=UINT32_C(0x49ca0);push(s,UINT32_C(0x49cfc),32);s->ip=target;return; }
case UINT32_C(0x49cfc): { /* add esp, 8 */ tick(s,UINT32_C(0x49cfc),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49cff): { /* test al, al */ tick(s,UINT32_C(0x49cff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49d01): { /* je 0x49d08 */ tick(s,UINT32_C(0x49d01),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d08);return;} }
case UINT32_C(0x49d03): { /* mov al, 1 */ tick(s,UINT32_C(0x49d03),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49d05): { /* pop esi */ tick(s,UINT32_C(0x49d05),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49d06): { /* pop ebx */ tick(s,UINT32_C(0x49d06),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49d07): { /* ret  */ tick(s,UINT32_C(0x49d07),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d08): { /* xor al, al */ tick(s,UINT32_C(0x49d08),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49d0a): { /* pop esi */ tick(s,UINT32_C(0x49d0a),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49d0b): { /* pop ebx */ tick(s,UINT32_C(0x49d0b),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49d0c): { /* ret  */ tick(s,UINT32_C(0x49d0c),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d10): { /* push ebx */ tick(s,UINT32_C(0x49d10),1); push(s,s->r[3],32); }
case UINT32_C(0x49d11): { /* mov eax, dword ptr [esp + 8] */ tick(s,UINT32_C(0x49d11),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[4])),32)); }
case UINT32_C(0x49d15): { /* mov edx, dword ptr [esp + 0xc] */ tick(s,UINT32_C(0x49d15),4); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[4])),32)); }
case UINT32_C(0x49d19): { /* cmp eax, edx */ tick(s,UINT32_C(0x49d19),2); uint32_t a=s->r[0],b=s->r[2],v=alu(s,2,a,b,32); }
case UINT32_C(0x49d1b): { /* jne 0x49d21 */ tick(s,UINT32_C(0x49d1b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49d21);return;} }
case UINT32_C(0x49d1d): { /* mov al, 1 */ tick(s,UINT32_C(0x49d1d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49d1f): { /* pop ebx */ tick(s,UINT32_C(0x49d1f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49d20): { /* ret  */ tick(s,UINT32_C(0x49d20),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d21): { /* test eax, eax */ tick(s,UINT32_C(0x49d21),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49d23): { /* je 0x49d51 */ tick(s,UINT32_C(0x49d23),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d51);return;} }
case UINT32_C(0x49d25): { /* test edx, edx */ tick(s,UINT32_C(0x49d25),2); uint32_t a=s->r[2],b=s->r[2],v=alu(s,4,a,b,32); }
case UINT32_C(0x49d27): { /* je 0x49d51 */ tick(s,UINT32_C(0x49d27),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d51);return;} }
case UINT32_C(0x49d29): { /* mov bx, word ptr [eax + 8] */ tick(s,UINT32_C(0x49d29),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[0])),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49d2d): { /* cmp bx, word ptr [edx + 8] */ tick(s,UINT32_C(0x49d2d),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[2])),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x49d31): { /* jne 0x49d51 */ tick(s,UINT32_C(0x49d31),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49d51);return;} }
case UINT32_C(0x49d33): { /* mov ebx, dword ptr [eax + 0xa] */ tick(s,UINT32_C(0x49d33),3); s->r[3]=(rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[0])),32)); }
case UINT32_C(0x49d36): { /* cmp ebx, dword ptr [edx + 0xa] */ tick(s,UINT32_C(0x49d36),3); uint32_t a=s->r[3],b=rd(s,(sb(s,3)+(UINT32_C(0xa) + s->r[2])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49d39): { /* jne 0x49d51 */ tick(s,UINT32_C(0x49d39),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49d51);return;} }
case UINT32_C(0x49d3b): { /* push dword ptr [edx + 0x12] */ tick(s,UINT32_C(0x49d3b),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[2])),32),32); }
case UINT32_C(0x49d3e): { /* push dword ptr [eax + 0x12] */ tick(s,UINT32_C(0x49d3e),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x12) + s->r[0])),32),32); }
case UINT32_C(0x49d41): { /* call 0x49d10 */ tick(s,UINT32_C(0x49d41),5); uint32_t target=UINT32_C(0x49d10);push(s,UINT32_C(0x49d46),32);s->ip=target;return; }
case UINT32_C(0x49d46): { /* add esp, 8 */ tick(s,UINT32_C(0x49d46),3); uint32_t a=s->r[4],b=UINT32_C(0x8),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49d49): { /* test al, al */ tick(s,UINT32_C(0x49d49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
case UINT32_C(0x49d4b): { /* je 0x49d51 */ tick(s,UINT32_C(0x49d4b),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49d51);return;} }
case UINT32_C(0x49d4d): { /* mov al, 1 */ tick(s,UINT32_C(0x49d4d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49d4f): { /* pop ebx */ tick(s,UINT32_C(0x49d4f),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49d50): { /* ret  */ tick(s,UINT32_C(0x49d50),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d51): { /* xor al, al */ tick(s,UINT32_C(0x49d51),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49d53): { /* pop ebx */ tick(s,UINT32_C(0x49d53),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49d54): { /* ret  */ tick(s,UINT32_C(0x49d54),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d60): { /* push 0x6ee14 */ tick(s,UINT32_C(0x49d60),5); push(s,UINT32_C(0x6ee14),32); }
case UINT32_C(0x49d65): { /* call 0x1d0a4 */ tick(s,UINT32_C(0x49d65),5); uint32_t target=UINT32_C(0x1d0a4);push(s,UINT32_C(0x49d6a),32);s->ip=target;return; }
case UINT32_C(0x49d6a): { /* add esp, 4 */ tick(s,UINT32_C(0x49d6a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49d6d): { /* call 0x17e58 */ tick(s,UINT32_C(0x49d6d),5); uint32_t target=UINT32_C(0x17e58);push(s,UINT32_C(0x49d72),32);s->ip=target;return; }
case UINT32_C(0x49d72): { /* call 0x1da7c */ tick(s,UINT32_C(0x49d72),5); uint32_t target=UINT32_C(0x1da7c);push(s,UINT32_C(0x49d77),32);s->ip=target;return; }
case UINT32_C(0x49d77): { /* mov dword ptr [0x6ee78], 0x185b4 */ tick(s,UINT32_C(0x49d77),10); wr(s,(sb(s,3)+(UINT32_C(0x6ee78))),UINT32_C(0x185b4),32); }
case UINT32_C(0x49d81): { /* mov dword ptr [0x6ee74], 0x17ddc */ tick(s,UINT32_C(0x49d81),10); wr(s,(sb(s,3)+(UINT32_C(0x6ee74))),UINT32_C(0x17ddc),32); }
case UINT32_C(0x49d8b): { /* ret  */ tick(s,UINT32_C(0x49d8b),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d90): { /* mov eax, 1 */ tick(s,UINT32_C(0x49d90),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x49d95): { /* lea eax, [eax] */ tick(s,UINT32_C(0x49d95),3); s->r[0]=((UINT32_C(0x0) + s->r[0])); }
case UINT32_C(0x49d98): { /* ret  */ tick(s,UINT32_C(0x49d98),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49d99): { /* push esi */ tick(s,UINT32_C(0x49d99),1); push(s,s->r[6],32); }
case UINT32_C(0x49d9a): { /* push edi */ tick(s,UINT32_C(0x49d9a),1); push(s,s->r[7],32); }
case UINT32_C(0x49d9b): { /* push ebp */ tick(s,UINT32_C(0x49d9b),1); push(s,s->r[5],32); }
case UINT32_C(0x49d9c): { /* mov ebp, esp */ tick(s,UINT32_C(0x49d9c),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49d9e): { /* mov ecx, dword ptr [ebp + 0x18] */ tick(s,UINT32_C(0x49d9e),3); s->r[1]=(rd(s,(sb(s,2)+(UINT32_C(0x18) + s->r[5])),32)); }
case UINT32_C(0x49da1): { /* mov edi, dword ptr [ebp + 0x10] */ tick(s,UINT32_C(0x49da1),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32)); }
case UINT32_C(0x49da4): { /* mov esi, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x49da4),3); s->r[6]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x49da7): { /* push es */ tick(s,UINT32_C(0x49da7),1); push(s,s->seg[0],32); }
case UINT32_C(0x49da8): { /* mov eax, ds */ tick(s,UINT32_C(0x49da8),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x49daa): { /* mov es, eax */ tick(s,UINT32_C(0x49daa),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x49dac): { /* push edi */ tick(s,UINT32_C(0x49dac),1); push(s,s->r[7],32); }
case UINT32_C(0x49dad): { /* mov eax, ecx */ tick(s,UINT32_C(0x49dad),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x49daf): { /* shr ecx, 2 */ tick(s,UINT32_C(0x49daf),3); uint32_t v=shift(s,1,s->r[1],UINT32_C(0x2),32);s->r[1]=(v); }
case UINT32_C(0x49db2): { /* movsd dword ptr es:[edi], dword ptr [esi] */ tick(s,UINT32_C(0x49db2),2); stringop(s,0,32,2,3,32); }
case UINT32_C(0x49db4): { /* mov cl, al */ tick(s,UINT32_C(0x49db4),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49db6): { /* and cl, 3 */ tick(s,UINT32_C(0x49db6),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49db9): { /* repne movsb byte ptr es:[edi], byte ptr [esi] */ tick(s,UINT32_C(0x49db9),2); stringop(s,0,8,2,3,32); }
case UINT32_C(0x49dbb): { /* pop edi */ tick(s,UINT32_C(0x49dbb),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49dbc): { /* pop es */ tick(s,UINT32_C(0x49dbc),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x49dbd): { /* mov eax, edi */ tick(s,UINT32_C(0x49dbd),2); s->r[0]=(s->r[7]); }
case UINT32_C(0x49dbf): { /* pop ebp */ tick(s,UINT32_C(0x49dbf),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49dc0): { /* pop edi */ tick(s,UINT32_C(0x49dc0),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49dc1): { /* pop esi */ tick(s,UINT32_C(0x49dc1),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49dc2): { /* ret  */ tick(s,UINT32_C(0x49dc2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49dc3): { /* push ebp */ tick(s,UINT32_C(0x49dc3),1); push(s,s->r[5],32); }
case UINT32_C(0x49dc4): { /* mov ebp, esp */ tick(s,UINT32_C(0x49dc4),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49dc6): { /* sub esp, 4 */ tick(s,UINT32_C(0x49dc6),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,2,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49dc9): { /* lea eax, [ebp + 0x10] */ tick(s,UINT32_C(0x49dc9),3); s->r[0]=((UINT32_C(0x10) + s->r[5])); }
case UINT32_C(0x49dcc): { /* mov dword ptr [ebp - 4], eax */ tick(s,UINT32_C(0x49dcc),3); wr(s,(sb(s,2)+(UINT32_C(0xfffffffc) + s->r[5])),s->r[0],32); }
case UINT32_C(0x49dcf): { /* lea eax, [ebp - 4] */ tick(s,UINT32_C(0x49dcf),3); s->r[0]=((UINT32_C(0xfffffffc) + s->r[5])); }
case UINT32_C(0x49dd2): { /* push eax */ tick(s,UINT32_C(0x49dd2),1); push(s,s->r[0],32); }
case UINT32_C(0x49dd3): { /* push dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x49dd3),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32),32); }
case UINT32_C(0x49dd6): { /* push dword ptr [ebp + 8] */ tick(s,UINT32_C(0x49dd6),3); push(s,rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32),32); }
case UINT32_C(0x49dd9): { /* call 0x4b7c8 */ tick(s,UINT32_C(0x49dd9),5); uint32_t target=UINT32_C(0x4b7c8);push(s,UINT32_C(0x49dde),32);s->ip=target;return; }
case UINT32_C(0x49dde): { /* add esp, 0xc */ tick(s,UINT32_C(0x49dde),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49de1): { /* leave  */ tick(s,UINT32_C(0x49de1),1); s->r[ESP]=s->r[EBP];s->r[EBP]=pop(s,32); }
case UINT32_C(0x49de2): { /* ret  */ tick(s,UINT32_C(0x49de2),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49de3): { /* push edi */ tick(s,UINT32_C(0x49de3),1); push(s,s->r[7],32); }
case UINT32_C(0x49de4): { /* push ebp */ tick(s,UINT32_C(0x49de4),1); push(s,s->r[5],32); }
case UINT32_C(0x49de5): { /* mov ebp, esp */ tick(s,UINT32_C(0x49de5),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49de7): { /* mov edi, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x49de7),3); s->r[7]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x49dea): { /* push es */ tick(s,UINT32_C(0x49dea),1); push(s,s->seg[0],32); }
case UINT32_C(0x49deb): { /* mov eax, ds */ tick(s,UINT32_C(0x49deb),2); s->r[0]=(s->seg[3]); }
case UINT32_C(0x49ded): { /* mov es, eax */ tick(s,UINT32_C(0x49ded),2); s->seg[0]=(uint16_t)(s->r[0]); }
case UINT32_C(0x49def): { /* sub ecx, ecx */ tick(s,UINT32_C(0x49def),2); uint32_t a=s->r[1],b=s->r[1],v=alu(s,2,a,b,32);s->r[1]=(v); }
case UINT32_C(0x49df1): { /* dec ecx */ tick(s,UINT32_C(0x49df1),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x49df2): { /* xor eax, eax */ tick(s,UINT32_C(0x49df2),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,6,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49df4): { /* repne scasb al, byte ptr es:[edi] */ tick(s,UINT32_C(0x49df4),2); stringop(s,4,8,2,3,32); }
case UINT32_C(0x49df6): { /* not ecx */ tick(s,UINT32_C(0x49df6),2); s->r[1]=(~(s->r[1])); }
case UINT32_C(0x49df8): { /* dec ecx */ tick(s,UINT32_C(0x49df8),1); uint32_t c=s->flags&CF,v=alu(s,2,s->r[1],1,32);s->flags=(s->flags&~CF)|c;s->r[1]=(v); }
case UINT32_C(0x49df9): { /* pop es */ tick(s,UINT32_C(0x49df9),1); uint32_t v=pop(s,32);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x49dfa): { /* mov eax, ecx */ tick(s,UINT32_C(0x49dfa),2); s->r[0]=(s->r[1]); }
case UINT32_C(0x49dfc): { /* pop ebp */ tick(s,UINT32_C(0x49dfc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49dfd): { /* pop edi */ tick(s,UINT32_C(0x49dfd),1); uint32_t v=pop(s,32);s->r[7]=(v); }
case UINT32_C(0x49dfe): { /* ret  */ tick(s,UINT32_C(0x49dfe),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49dff): { /* push ebp */ tick(s,UINT32_C(0x49dff),1); push(s,s->r[5],32); }
case UINT32_C(0x49e00): { /* mov ebp, esp */ tick(s,UINT32_C(0x49e00),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49e02): { /* mov eax, dword ptr [ebp + 8] */ tick(s,UINT32_C(0x49e02),3); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x8) + s->r[5])),32)); }
case UINT32_C(0x49e05): { /* mov edx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x49e05),3); s->r[2]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x49e08): { /* push eax */ tick(s,UINT32_C(0x49e08),1); push(s,s->r[0],32); }
case UINT32_C(0x49e09): { /* mov cl, byte ptr [edx] */ tick(s,UINT32_C(0x49e09),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49e0b): { /* mov byte ptr [eax], cl */ tick(s,UINT32_C(0x49e0b),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49e0d): { /* cmp cl, 0 */ tick(s,UINT32_C(0x49e0d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e10): { /* je 0x49e25 */ tick(s,UINT32_C(0x49e10),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49e25);return;} }
case UINT32_C(0x49e12): { /* mov cl, byte ptr [edx + 1] */ tick(s,UINT32_C(0x49e12),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x1) + s->r[2])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49e15): { /* add edx, 2 */ tick(s,UINT32_C(0x49e15),3); uint32_t a=s->r[2],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[2]=(v); }
case UINT32_C(0x49e18): { /* mov byte ptr [eax + 1], cl */ tick(s,UINT32_C(0x49e18),3); wr(s,(sb(s,3)+(UINT32_C(0x1) + s->r[0])),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49e1b): { /* add eax, 2 */ tick(s,UINT32_C(0x49e1b),5); uint32_t a=s->r[0],b=UINT32_C(0x2),v=alu(s,0,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49e20): { /* cmp cl, 0 */ tick(s,UINT32_C(0x49e20),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x49e23): { /* jne 0x49e09 */ tick(s,UINT32_C(0x49e23),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e09);return;} }
case UINT32_C(0x49e25): { /* pop eax */ tick(s,UINT32_C(0x49e25),1); uint32_t v=pop(s,32);s->r[0]=(v); }
case UINT32_C(0x49e26): { /* pop ebp */ tick(s,UINT32_C(0x49e26),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49e27): { /* ret  */ tick(s,UINT32_C(0x49e27),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49e28): { /* push ebx */ tick(s,UINT32_C(0x49e28),1); push(s,s->r[3],32); }
case UINT32_C(0x49e29): { /* push esi */ tick(s,UINT32_C(0x49e29),1); push(s,s->r[6],32); }
case UINT32_C(0x49e2a): { /* push ebp */ tick(s,UINT32_C(0x49e2a),1); push(s,s->r[5],32); }
case UINT32_C(0x49e2b): { /* mov ebp, esp */ tick(s,UINT32_C(0x49e2b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49e2d): { /* mov ebx, dword ptr [ebp + 0x14] */ tick(s,UINT32_C(0x49e2d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0x14) + s->r[5])),32)); }
case UINT32_C(0x49e30): { /* test byte ptr [ebx + 0xc], 2 */ tick(s,UINT32_C(0x49e30),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x2),v=alu(s,4,a,b,8); }
case UINT32_C(0x49e34): { /* jne 0x49e4f */ tick(s,UINT32_C(0x49e34),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e4f);return;} }
case UINT32_C(0x49e36): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x49e36),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x49e3b),32);s->ip=target;return; }
case UINT32_C(0x49e3b): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x49e3b),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x49e41): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x49e41),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x49e46): { /* or byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x49e46),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x49e4a): { /* jmp 0x49ecc */ tick(s,UINT32_C(0x49e4a),5); s->ip=UINT32_C(0x49ecc);return; }
case UINT32_C(0x49e4f): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x49e4f),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x49e53): { /* jne 0x49e5e */ tick(s,UINT32_C(0x49e53),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e5e);return;} }
case UINT32_C(0x49e55): { /* push ebx */ tick(s,UINT32_C(0x49e55),1); push(s,s->r[3],32); }
case UINT32_C(0x49e56): { /* call 0x4b848 */ tick(s,UINT32_C(0x49e56),5); uint32_t target=UINT32_C(0x4b848);push(s,UINT32_C(0x49e5b),32);s->ip=target;return; }
case UINT32_C(0x49e5b): { /* add esp, 4 */ tick(s,UINT32_C(0x49e5b),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49e5e): { /* mov esi, 0x400 */ tick(s,UINT32_C(0x49e5e),5); s->r[6]=(UINT32_C(0x400)); }
case UINT32_C(0x49e63): { /* cmp dword ptr [ebp + 0x10], 0xa */ tick(s,UINT32_C(0x49e63),4); uint32_t a=rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),32),b=UINT32_C(0xa),v=alu(s,2,a,b,32); }
case UINT32_C(0x49e67): { /* jne 0x49e9e */ tick(s,UINT32_C(0x49e67),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e9e);return;} }
case UINT32_C(0x49e69): { /* mov esi, 0x600 */ tick(s,UINT32_C(0x49e69),5); s->r[6]=(UINT32_C(0x600)); }
case UINT32_C(0x49e6e): { /* test byte ptr [ebx + 0xc], 0x40 */ tick(s,UINT32_C(0x49e6e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x49e72): { /* jne 0x49e9e */ tick(s,UINT32_C(0x49e72),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e9e);return;} }
case UINT32_C(0x49e74): { /* or byte ptr [ebx + 0xd], 0x10 */ tick(s,UINT32_C(0x49e74),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x49e78): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x49e78),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x49e7a): { /* mov byte ptr [eax], 0xd */ tick(s,UINT32_C(0x49e7a),3); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0xd),8); }
case UINT32_C(0x49e7d): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x49e7d),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x49e7f): { /* inc dword ptr [ebx + 4] */ tick(s,UINT32_C(0x49e7f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x49e82): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x49e82),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x49e85): { /* cmp eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x49e85),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49e88): { /* jne 0x49e9e */ tick(s,UINT32_C(0x49e88),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e9e);return;} }
case UINT32_C(0x49e8a): { /* push ebx */ tick(s,UINT32_C(0x49e8a),1); push(s,s->r[3],32); }
case UINT32_C(0x49e8b): { /* call 0x4b8bf */ tick(s,UINT32_C(0x49e8b),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x49e90),32);s->ip=target;return; }
case UINT32_C(0x49e90): { /* add esp, 4 */ tick(s,UINT32_C(0x49e90),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49e93): { /* test eax, eax */ tick(s,UINT32_C(0x49e93),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49e95): { /* je 0x49e9e */ tick(s,UINT32_C(0x49e95),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49e9e);return;} }
case UINT32_C(0x49e97): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x49e97),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x49e9c): { /* jmp 0x49ecc */ tick(s,UINT32_C(0x49e9c),2); s->ip=UINT32_C(0x49ecc);return; }
case UINT32_C(0x49e9e): { /* or byte ptr [ebx + 0xd], 0x10 */ tick(s,UINT32_C(0x49e9e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),v,8); }
case UINT32_C(0x49ea2): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x49ea2),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x49ea4): { /* mov dl, byte ptr [ebp + 0x10] */ tick(s,UINT32_C(0x49ea4),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49ea7): { /* mov byte ptr [eax], dl */ tick(s,UINT32_C(0x49ea7),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),((s->r[2] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49ea9): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x49ea9),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x49eab): { /* inc dword ptr [ebx + 4] */ tick(s,UINT32_C(0x49eab),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x49eae): { /* test dword ptr [ebx + 0xc], esi */ tick(s,UINT32_C(0x49eae),3); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32),b=s->r[6],v=alu(s,4,a,b,32); }
case UINT32_C(0x49eb1): { /* jne 0x49ebb */ tick(s,UINT32_C(0x49eb1),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49ebb);return;} }
case UINT32_C(0x49eb3): { /* mov eax, dword ptr [ebx + 4] */ tick(s,UINT32_C(0x49eb3),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32)); }
case UINT32_C(0x49eb6): { /* cmp eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x49eb6),3); uint32_t a=s->r[0],b=rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x49eb9): { /* jne 0x49ec8 */ tick(s,UINT32_C(0x49eb9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49ec8);return;} }
case UINT32_C(0x49ebb): { /* push ebx */ tick(s,UINT32_C(0x49ebb),1); push(s,s->r[3],32); }
case UINT32_C(0x49ebc): { /* call 0x4b8bf */ tick(s,UINT32_C(0x49ebc),5); uint32_t target=UINT32_C(0x4b8bf);push(s,UINT32_C(0x49ec1),32);s->ip=target;return; }
case UINT32_C(0x49ec1): { /* add esp, 4 */ tick(s,UINT32_C(0x49ec1),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49ec4): { /* test eax, eax */ tick(s,UINT32_C(0x49ec4),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49ec6): { /* jne 0x49e97 */ tick(s,UINT32_C(0x49ec6),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49e97);return;} }
case UINT32_C(0x49ec8): { /* movzx eax, byte ptr [ebp + 0x10] */ tick(s,UINT32_C(0x49ec8),4); s->r[0]=(rd(s,(sb(s,2)+(UINT32_C(0x10) + s->r[5])),8)); }
case UINT32_C(0x49ecc): { /* pop ebp */ tick(s,UINT32_C(0x49ecc),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49ecd): { /* pop esi */ tick(s,UINT32_C(0x49ecd),1); uint32_t v=pop(s,32);s->r[6]=(v); }
case UINT32_C(0x49ece): { /* pop ebx */ tick(s,UINT32_C(0x49ece),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49ecf): { /* ret  */ tick(s,UINT32_C(0x49ecf),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49ed0): { /* push ebx */ tick(s,UINT32_C(0x49ed0),1); push(s,s->r[3],32); }
case UINT32_C(0x49ed1): { /* push ebp */ tick(s,UINT32_C(0x49ed1),1); push(s,s->r[5],32); }
case UINT32_C(0x49ed2): { /* mov ebp, esp */ tick(s,UINT32_C(0x49ed2),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49ed4): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x49ed4),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x49ed7): { /* test byte ptr [ebx + 0xc], 1 */ tick(s,UINT32_C(0x49ed7),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x49edb): { /* jne 0x49ef3 */ tick(s,UINT32_C(0x49edb),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49ef3);return;} }
case UINT32_C(0x49edd): { /* call 0x4b0c4 */ tick(s,UINT32_C(0x49edd),5); uint32_t target=UINT32_C(0x4b0c4);push(s,UINT32_C(0x49ee2),32);s->ip=target;return; }
case UINT32_C(0x49ee2): { /* mov dword ptr [eax], 4 */ tick(s,UINT32_C(0x49ee2),6); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),UINT32_C(0x4),32); }
case UINT32_C(0x49ee8): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x49ee8),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x49eed): { /* or byte ptr [ebx + 0xc], 0x20 */ tick(s,UINT32_C(0x49eed),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x49ef1): { /* jmp 0x49f10 */ tick(s,UINT32_C(0x49ef1),2); s->ip=UINT32_C(0x49f10);return; }
case UINT32_C(0x49ef3): { /* dec dword ptr [ebx + 4] */ tick(s,UINT32_C(0x49ef3),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x49ef6): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x49ef6),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x49efa): { /* jge 0x49f07 */ tick(s,UINT32_C(0x49efa),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x49f07);return;} }
case UINT32_C(0x49efc): { /* push ebx */ tick(s,UINT32_C(0x49efc),1); push(s,s->r[3],32); }
case UINT32_C(0x49efd): { /* call 0x49f49 */ tick(s,UINT32_C(0x49efd),5); uint32_t target=UINT32_C(0x49f49);push(s,UINT32_C(0x49f02),32);s->ip=target;return; }
case UINT32_C(0x49f02): { /* add esp, 4 */ tick(s,UINT32_C(0x49f02),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49f05): { /* jmp 0x49f10 */ tick(s,UINT32_C(0x49f05),2); s->ip=UINT32_C(0x49f10);return; }
case UINT32_C(0x49f07): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x49f07),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x49f09): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x49f09),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49f0b): { /* movzx eax, al */ tick(s,UINT32_C(0x49f0b),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x49f0e): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x49f0e),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x49f10): { /* test byte ptr [ebx + 0xc], 0x40 */ tick(s,UINT32_C(0x49f10),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x49f14): { /* jne 0x49f46 */ tick(s,UINT32_C(0x49f14),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49f46);return;} }
case UINT32_C(0x49f16): { /* cmp eax, 0xd */ tick(s,UINT32_C(0x49f16),3); uint32_t a=s->r[0],b=UINT32_C(0xd),v=alu(s,2,a,b,32); }
case UINT32_C(0x49f19): { /* jne 0x49f38 */ tick(s,UINT32_C(0x49f19),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49f38);return;} }
case UINT32_C(0x49f1b): { /* dec dword ptr [ebx + 4] */ tick(s,UINT32_C(0x49f1b),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x49f1e): { /* cmp dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x49f1e),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x49f22): { /* jge 0x49f2f */ tick(s,UINT32_C(0x49f22),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=UINT32_C(0x49f2f);return;} }
case UINT32_C(0x49f24): { /* push ebx */ tick(s,UINT32_C(0x49f24),1); push(s,s->r[3],32); }
case UINT32_C(0x49f25): { /* call 0x49f49 */ tick(s,UINT32_C(0x49f25),5); uint32_t target=UINT32_C(0x49f49);push(s,UINT32_C(0x49f2a),32);s->ip=target;return; }
case UINT32_C(0x49f2a): { /* add esp, 4 */ tick(s,UINT32_C(0x49f2a),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49f2d): { /* jmp 0x49f38 */ tick(s,UINT32_C(0x49f2d),2); s->ip=UINT32_C(0x49f38);return; }
case UINT32_C(0x49f2f): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x49f2f),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x49f31): { /* mov al, byte ptr [eax] */ tick(s,UINT32_C(0x49f31),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49f33): { /* movzx eax, al */ tick(s,UINT32_C(0x49f33),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x49f36): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x49f36),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x49f38): { /* cmp eax, 0x1a */ tick(s,UINT32_C(0x49f38),3); uint32_t a=s->r[0],b=UINT32_C(0x1a),v=alu(s,2,a,b,32); }
case UINT32_C(0x49f3b): { /* jne 0x49f46 */ tick(s,UINT32_C(0x49f3b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49f46);return;} }
case UINT32_C(0x49f3d): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x49f3d),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x49f42): { /* or byte ptr [ebx + 0xc], 0x10 */ tick(s,UINT32_C(0x49f42),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x49f46): { /* pop ebp */ tick(s,UINT32_C(0x49f46),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49f47): { /* pop ebx */ tick(s,UINT32_C(0x49f47),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49f48): { /* ret  */ tick(s,UINT32_C(0x49f48),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49f49): { /* push ebx */ tick(s,UINT32_C(0x49f49),1); push(s,s->r[3],32); }
case UINT32_C(0x49f4a): { /* push ebp */ tick(s,UINT32_C(0x49f4a),1); push(s,s->r[5],32); }
case UINT32_C(0x49f4b): { /* mov ebp, esp */ tick(s,UINT32_C(0x49f4b),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49f4d): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x49f4d),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x49f50): { /* push ebx */ tick(s,UINT32_C(0x49f50),1); push(s,s->r[3],32); }
case UINT32_C(0x49f51): { /* call 0x49f74 */ tick(s,UINT32_C(0x49f51),5); uint32_t target=UINT32_C(0x49f74);push(s,UINT32_C(0x49f56),32);s->ip=target;return; }
case UINT32_C(0x49f56): { /* add esp, 4 */ tick(s,UINT32_C(0x49f56),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49f59): { /* test eax, eax */ tick(s,UINT32_C(0x49f59),2); uint32_t a=s->r[0],b=s->r[0],v=alu(s,4,a,b,32); }
case UINT32_C(0x49f5b): { /* jne 0x49f64 */ tick(s,UINT32_C(0x49f5b),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49f64);return;} }
case UINT32_C(0x49f5d): { /* mov eax, 0xffffffff */ tick(s,UINT32_C(0x49f5d),5); s->r[0]=(UINT32_C(0xffffffff)); }
case UINT32_C(0x49f62): { /* jmp 0x49f71 */ tick(s,UINT32_C(0x49f62),2); s->ip=UINT32_C(0x49f71);return; }
case UINT32_C(0x49f64): { /* dec dword ptr [ebx + 4] */ tick(s,UINT32_C(0x49f64),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),v,32); }
case UINT32_C(0x49f67): { /* inc dword ptr [ebx] */ tick(s,UINT32_C(0x49f67),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),1,32);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),v,32); }
case UINT32_C(0x49f69): { /* mov eax, dword ptr [ebx] */ tick(s,UINT32_C(0x49f69),2); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x49f6b): { /* mov al, byte ptr [eax - 1] */ tick(s,UINT32_C(0x49f6b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+(UINT32_C(0xffffffff) + s->r[0])),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49f6e): { /* movzx eax, al */ tick(s,UINT32_C(0x49f6e),3); s->r[0]=(((s->r[0] >> 0) & UINT32_C(0xff))); }
case UINT32_C(0x49f71): { /* pop ebp */ tick(s,UINT32_C(0x49f71),1); uint32_t v=pop(s,32);s->r[5]=(v); }
case UINT32_C(0x49f72): { /* pop ebx */ tick(s,UINT32_C(0x49f72),1); uint32_t v=pop(s,32);s->r[3]=(v); }
case UINT32_C(0x49f73): { /* ret  */ tick(s,UINT32_C(0x49f73),1); uint32_t offset=pop(s,32);s->ip=offset;stack_add(s,0);return; }
case UINT32_C(0x49f74): { /* push ebx */ tick(s,UINT32_C(0x49f74),1); push(s,s->r[3],32); }
case UINT32_C(0x49f75): { /* push ebp */ tick(s,UINT32_C(0x49f75),1); push(s,s->r[5],32); }
case UINT32_C(0x49f76): { /* mov ebp, esp */ tick(s,UINT32_C(0x49f76),2); s->r[5]=(s->r[4]); }
case UINT32_C(0x49f78): { /* mov ebx, dword ptr [ebp + 0xc] */ tick(s,UINT32_C(0x49f78),3); s->r[3]=(rd(s,(sb(s,2)+(UINT32_C(0xc) + s->r[5])),32)); }
case UINT32_C(0x49f7b): { /* cmp dword ptr [ebx + 8], 0 */ tick(s,UINT32_C(0x49f7b),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x49f7f): { /* jne 0x49f8a */ tick(s,UINT32_C(0x49f7f),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49f8a);return;} }
case UINT32_C(0x49f81): { /* push ebx */ tick(s,UINT32_C(0x49f81),1); push(s,s->r[3],32); }
case UINT32_C(0x49f82): { /* call 0x4b848 */ tick(s,UINT32_C(0x49f82),5); uint32_t target=UINT32_C(0x4b848);push(s,UINT32_C(0x49f87),32);s->ip=target;return; }
case UINT32_C(0x49f87): { /* add esp, 4 */ tick(s,UINT32_C(0x49f87),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49f8a): { /* test byte ptr [ebx + 0xd], 0x20 */ tick(s,UINT32_C(0x49f8a),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x49f8e): { /* je 0x49fa3 */ tick(s,UINT32_C(0x49f8e),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49fa3);return;} }
case UINT32_C(0x49f90): { /* test byte ptr [ebx + 0xd], 6 */ tick(s,UINT32_C(0x49f90),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x6),v=alu(s,4,a,b,8); }
case UINT32_C(0x49f94): { /* je 0x49fa3 */ tick(s,UINT32_C(0x49f94),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49fa3);return;} }
case UINT32_C(0x49f96): { /* push 0x2000 */ tick(s,UINT32_C(0x49f96),5); push(s,UINT32_C(0x2000),32); }
case UINT32_C(0x49f9b): { /* call 0x4b967 */ tick(s,UINT32_C(0x49f9b),5); uint32_t target=UINT32_C(0x4b967);push(s,UINT32_C(0x49fa0),32);s->ip=target;return; }
case UINT32_C(0x49fa0): { /* add esp, 4 */ tick(s,UINT32_C(0x49fa0),3); uint32_t a=s->r[4],b=UINT32_C(0x4),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49fa3): { /* and byte ptr [ebx + 0xc], 0xfb */ tick(s,UINT32_C(0x49fa3),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),8),b=UINT32_C(0xfb),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),v,8); }
case UINT32_C(0x49fa7): { /* mov eax, dword ptr [ebx + 8] */ tick(s,UINT32_C(0x49fa7),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x8) + s->r[3])),32)); }
case UINT32_C(0x49faa): { /* mov dword ptr [ebx], eax */ tick(s,UINT32_C(0x49faa),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),s->r[0],32); }
case UINT32_C(0x49fac): { /* mov eax, dword ptr [ebx + 0xc] */ tick(s,UINT32_C(0x49fac),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0xc) + s->r[3])),32)); }
case UINT32_C(0x49faf): { /* and eax, 0x2400 */ tick(s,UINT32_C(0x49faf),5); uint32_t a=s->r[0],b=UINT32_C(0x2400),v=alu(s,4,a,b,32);s->r[0]=(v); }
case UINT32_C(0x49fb4): { /* cmp eax, 0x2400 */ tick(s,UINT32_C(0x49fb4),5); uint32_t a=s->r[0],b=UINT32_C(0x2400),v=alu(s,2,a,b,32); }
case UINT32_C(0x49fb9): { /* jne 0x49fdf */ tick(s,UINT32_C(0x49fb9),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49fdf);return;} }
case UINT32_C(0x49fbb): { /* cmp dword ptr [ebx + 0x10], 0 */ tick(s,UINT32_C(0x49fbb),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),b=UINT32_C(0x0),v=alu(s,2,a,b,32); }
case UINT32_C(0x49fbf): { /* jne 0x49fdf */ tick(s,UINT32_C(0x49fbf),2); if(!(s->flags&ZF)){s->ip=UINT32_C(0x49fdf);return;} }
case UINT32_C(0x49fc1): { /* mov dword ptr [ebx + 4], 0 */ tick(s,UINT32_C(0x49fc1),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x0),32); }
case UINT32_C(0x49fc8): { /* call 0x4b99f */ tick(s,UINT32_C(0x49fc8),5); uint32_t target=UINT32_C(0x4b99f);push(s,UINT32_C(0x49fcd),32);s->ip=target;return; }
case UINT32_C(0x49fcd): { /* cmp eax, -1 */ tick(s,UINT32_C(0x49fcd),3); uint32_t a=s->r[0],b=UINT32_C(0xffffffff),v=alu(s,2,a,b,32); }
case UINT32_C(0x49fd0): { /* je 0x4a000 */ tick(s,UINT32_C(0x49fd0),2); if((s->flags&ZF)){s->ip=UINT32_C(0x4a000);return;} }
case UINT32_C(0x49fd2): { /* mov edx, dword ptr [ebx] */ tick(s,UINT32_C(0x49fd2),2); s->r[2]=(rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32)); }
case UINT32_C(0x49fd4): { /* mov byte ptr [edx], al */ tick(s,UINT32_C(0x49fd4),2); wr(s,(sb(s,3)+(UINT32_C(0x0) + s->r[2])),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49fd6): { /* mov dword ptr [ebx + 4], 1 */ tick(s,UINT32_C(0x49fd6),7); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),UINT32_C(0x1),32); }
case UINT32_C(0x49fdd): { /* jmp 0x4a000 */ tick(s,UINT32_C(0x49fdd),2); s->ip=UINT32_C(0x4a000);return; }
case UINT32_C(0x49fdf): { /* test byte ptr [ebx + 0xd], 4 */ tick(s,UINT32_C(0x49fdf),4); uint32_t a=rd(s,(sb(s,3)+(UINT32_C(0xd) + s->r[3])),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x49fe3): { /* je 0x49fec */ tick(s,UINT32_C(0x49fe3),2); if((s->flags&ZF)){s->ip=UINT32_C(0x49fec);return;} }
case UINT32_C(0x49fe5): { /* mov eax, 1 */ tick(s,UINT32_C(0x49fe5),5); s->r[0]=(UINT32_C(0x1)); }
case UINT32_C(0x49fea): { /* jmp 0x49fef */ tick(s,UINT32_C(0x49fea),2); s->ip=UINT32_C(0x49fef);return; }
case UINT32_C(0x49fec): { /* mov eax, dword ptr [ebx + 0x14] */ tick(s,UINT32_C(0x49fec),3); s->r[0]=(rd(s,(sb(s,3)+(UINT32_C(0x14) + s->r[3])),32)); }
case UINT32_C(0x49fef): { /* push eax */ tick(s,UINT32_C(0x49fef),1); push(s,s->r[0],32); }
case UINT32_C(0x49ff0): { /* push dword ptr [ebx] */ tick(s,UINT32_C(0x49ff0),2); push(s,rd(s,(sb(s,3)+(UINT32_C(0x0) + s->r[3])),32),32); }
case UINT32_C(0x49ff2): { /* push dword ptr [ebx + 0x10] */ tick(s,UINT32_C(0x49ff2),3); push(s,rd(s,(sb(s,3)+(UINT32_C(0x10) + s->r[3])),32),32); }
case UINT32_C(0x49ff5): { /* call 0x4b9ba */ tick(s,UINT32_C(0x49ff5),5); uint32_t target=UINT32_C(0x4b9ba);push(s,UINT32_C(0x49ffa),32);s->ip=target;return; }
case UINT32_C(0x49ffa): { /* add esp, 0xc */ tick(s,UINT32_C(0x49ffa),3); uint32_t a=s->r[4],b=UINT32_C(0xc),v=alu(s,0,a,b,32);s->r[4]=(v); }
case UINT32_C(0x49ffd): { /* mov dword ptr [ebx + 4], eax */ tick(s,UINT32_C(0x49ffd),3); wr(s,(sb(s,3)+(UINT32_C(0x4) + s->r[3])),s->r[0],32); }
s->ip=UINT32_C(0x4a000);return;
default: fail(s,"untranslated instruction address"); }}
