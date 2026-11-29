static void page_3a3(CPU *s) { switch(s->ip) {
case UINT32_C(0x3a3002): { /* lea bx, [0xaee6] */ tick(s,UINT32_C(0x3a3002),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaee6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3006): { /* lcall 0x148, 0x38 */ tick(s,UINT32_C(0x3a3006),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x38);push(s,s->seg[CS],16);push(s,UINT32_C(0x300b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a300b): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a300b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a300e): { /* lea bx, [0xaee6] */ tick(s,UINT32_C(0x3a300e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaee6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3012): { /* lcall 0x1d8, 0x1934 */ tick(s,UINT32_C(0x3a3012),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1934);push(s,s->seg[CS],16);push(s,UINT32_C(0x3017),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3017): { /* jmp 0x3a3038 */ if(rd(s,UINT32_C(0x3a3017),16)==0x9090){record_tick(s,UINT32_C(0x3a3017));record_tick(s,UINT32_C(0x3a3018));s->ip=UINT32_C(0x3a3019);return;}tick(s,UINT32_C(0x3a3017),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3038))&65535u));return; }
case UINT32_C(0x3a3019): { /* nop  */ tick(s,UINT32_C(0x3a3019),1);  }
case UINT32_C(0x3a301a): { /* mov byte ptr [0xaee6], 0 */ tick(s,UINT32_C(0x3a301a),5); wr(s,(sb(s,3)+((UINT32_C(0xffffaee6))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a301f): { /* mov ax, 2 */ tick(s,UINT32_C(0x3a301f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3022): { /* lea bx, [0x3613] */ tick(s,UINT32_C(0x3a3022),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3613))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3026): { /* lcall 0x1d8, 0x1934 */ tick(s,UINT32_C(0x3a3026),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1934);push(s,s->seg[CS],16);push(s,UINT32_C(0x302b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a302b): { /* jmp 0x3a3038 */ if(rd(s,UINT32_C(0x3a302b),16)==0x9090){record_tick(s,UINT32_C(0x3a302b));record_tick(s,UINT32_C(0x3a302c));s->ip=UINT32_C(0x3a302d);return;}tick(s,UINT32_C(0x3a302b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3038))&65535u));return; }
case UINT32_C(0x3a302d): { /* jmp 0x3a3038 */ if(rd(s,UINT32_C(0x3a302d),16)==0x9090){record_tick(s,UINT32_C(0x3a302d));record_tick(s,UINT32_C(0x3a302e));s->ip=UINT32_C(0x3a302f);return;}tick(s,UINT32_C(0x3a302d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3038))&65535u));return; }
case UINT32_C(0x3a302f): { /* nop  */ tick(s,UINT32_C(0x3a302f),1);  }
case UINT32_C(0x3a3030): { /* dec ax */ tick(s,UINT32_C(0x3a3030),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3031): { /* je 0x3a2ffe */ tick(s,UINT32_C(0x3a3031),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a2ffe))&65535u));return;} }
case UINT32_C(0x3a3033): { /* dec ax */ tick(s,UINT32_C(0x3a3033),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3034): { /* je 0x3a301a */ tick(s,UINT32_C(0x3a3034),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a301a))&65535u));return;} }
case UINT32_C(0x3a3036): { /* jmp 0x3a3038 */ if(rd(s,UINT32_C(0x3a3036),16)==0x9090){record_tick(s,UINT32_C(0x3a3036));record_tick(s,UINT32_C(0x3a3037));s->ip=UINT32_C(0x3a3038);return;}tick(s,UINT32_C(0x3a3036),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3038))&65535u));return; }
case UINT32_C(0x3a3038): { /* inc word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3038),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),v,16); }
case UINT32_C(0x3a303c): { /* retf  */ tick(s,UINT32_C(0x3a303c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a303d): { /* retf  */ tick(s,UINT32_C(0x3a303d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a303e): { /* enter 0x82, 0 */ tick(s,UINT32_C(0x3a303e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-130); }
case UINT32_C(0x3a3042): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a3042),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3047): { /* jne 0x3a3055 */ tick(s,UINT32_C(0x3a3047),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3055))&65535u));return;} }
case UINT32_C(0x3a3049): { /* cmp word ptr [0x34d4], 1 */ tick(s,UINT32_C(0x3a3049),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d4))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a304e): { /* je 0x3a3055 */ tick(s,UINT32_C(0x3a304e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3055))&65535u));return;} }
case UINT32_C(0x3a3050): { /* mov byte ptr [0xaee6], 0 */ tick(s,UINT32_C(0x3a3050),5); wr(s,(sb(s,3)+((UINT32_C(0xffffaee6))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a3055): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a3055),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a305a): { /* je 0x3a3094 */ tick(s,UINT32_C(0x3a305a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3094))&65535u));return;} }
case UINT32_C(0x3a305c): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a305c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3060): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3060),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3062): { /* cmp word ptr [bx - 0x5566], 3 */ tick(s,UINT32_C(0x3a3062),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3067): { /* je 0x3a3094 */ tick(s,UINT32_C(0x3a3067),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3094))&65535u));return;} }
case UINT32_C(0x3a3069): { /* cmp word ptr [bx - 0x5566], 4 */ tick(s,UINT32_C(0x3a3069),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a306e): { /* je 0x3a3094 */ tick(s,UINT32_C(0x3a306e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3094))&65535u));return;} }
case UINT32_C(0x3a3070): { /* cmp word ptr [bx - 0x5566], 6 */ tick(s,UINT32_C(0x3a3070),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3075): { /* je 0x3a3094 */ tick(s,UINT32_C(0x3a3075),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3094))&65535u));return;} }
case UINT32_C(0x3a3077): { /* push word ptr [bx - 0x5566] */ tick(s,UINT32_C(0x3a3077),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a307b): { /* push 0x3614 */ tick(s,UINT32_C(0x3a307b),3); push(s,UINT32_C(0x3614),16); }
case UINT32_C(0x3a307e): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a307e),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a3081): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3081),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3086),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3086): { /* add sp, 6 */ tick(s,UINT32_C(0x3a3086),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3089): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3089),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a308b): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a308b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a308f): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a308f),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3094),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3094): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a3094),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3099): { /* jne 0x3a30e2 */ tick(s,UINT32_C(0x3a3099),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a30e2))&65535u));return;} }
case UINT32_C(0x3a309b): { /* cmp byte ptr [0xaee6], 0 */ tick(s,UINT32_C(0x3a309b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaee6))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a30a0): { /* je 0x3a30d2 */ tick(s,UINT32_C(0x3a30a0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a30d2))&65535u));return;} }
case UINT32_C(0x3a30a2): { /* push ds */ tick(s,UINT32_C(0x3a30a2),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a30a3): { /* push 0xd01e */ tick(s,UINT32_C(0x3a30a3),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a30a6): { /* lea bx, [0xaee6] */ tick(s,UINT32_C(0x3a30a6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaee6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30aa): { /* lcall 0x148, 0xc8 */ tick(s,UINT32_C(0x3a30aa),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0xc8);push(s,s->seg[CS],16);push(s,UINT32_C(0x30af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a30af): { /* or ax, ax */ tick(s,UINT32_C(0x3a30af),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30b1): { /* je 0x3a30d2 */ tick(s,UINT32_C(0x3a30b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a30d2))&65535u));return;} }
case UINT32_C(0x3a30b3): { /* push 0xaee6 */ tick(s,UINT32_C(0x3a30b3),3); push(s,UINT32_C(0xaee6),16); }
case UINT32_C(0x3a30b6): { /* push 0xd01e */ tick(s,UINT32_C(0x3a30b6),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a30b9): { /* push 0x364a */ tick(s,UINT32_C(0x3a30b9),3); push(s,UINT32_C(0x364a),16); }
case UINT32_C(0x3a30bc): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a30bc),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a30bf): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a30bf),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x30c4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a30c4): { /* add sp, 8 */ tick(s,UINT32_C(0x3a30c4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30c7): { /* sub ax, ax */ tick(s,UINT32_C(0x3a30c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30c9): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a30c9),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30cd): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a30cd),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x30d2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a30d2): { /* push ds */ tick(s,UINT32_C(0x3a30d2),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a30d3): { /* push 0xd01e */ tick(s,UINT32_C(0x3a30d3),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a30d6): { /* lea bx, [0xaee6] */ tick(s,UINT32_C(0x3a30d6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaee6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30da): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3a30da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30dd): { /* lcall 0x148, 0x20e */ tick(s,UINT32_C(0x3a30dd),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x20e);push(s,s->seg[CS],16);push(s,UINT32_C(0x30e2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a30e2): { /* push ds */ tick(s,UINT32_C(0x3a30e2),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a30e3): { /* push 0xd01e */ tick(s,UINT32_C(0x3a30e3),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a30e6): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x3a30e6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30ea): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3a30ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30ed): { /* lcall 0x148, 0x20e */ tick(s,UINT32_C(0x3a30ed),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x20e);push(s,s->seg[CS],16);push(s,UINT32_C(0x30f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a30f2): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x3a30f2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a30f6): { /* lcall 0x130, 0xac */ tick(s,UINT32_C(0x3a30f6),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0xac);push(s,s->seg[CS],16);push(s,UINT32_C(0x30fb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a30fb): { /* mov word ptr [0xaba0], ax */ tick(s,UINT32_C(0x3a30fb),3); wr(s,(sb(s,3)+((UINT32_C(0xaba0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a30fe): { /* mov word ptr [0xaba2], dx */ tick(s,UINT32_C(0x3a30fe),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaba2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3102): { /* inc word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3102),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),v,16); }
case UINT32_C(0x3a3106): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a3106),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a310b): { /* jne 0x3a3110 */ tick(s,UINT32_C(0x3a310b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3110))&65535u));return;} }
case UINT32_C(0x3a310d): { /* leave  */ tick(s,UINT32_C(0x3a310d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a310e): { /* retf  */ tick(s,UINT32_C(0x3a310e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a310f): { /* nop  */ tick(s,UINT32_C(0x3a310f),1);  }
case UINT32_C(0x3a3110): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x3a3110),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3114): { /* lcall 0x1d8, 0x1b9e */ tick(s,UINT32_C(0x3a3114),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1b9e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3119),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3119): { /* leave  */ tick(s,UINT32_C(0x3a3119),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a311a): { /* retf  */ tick(s,UINT32_C(0x3a311a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a311b): { /* leave  */ tick(s,UINT32_C(0x3a311b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a311c): { /* retf  */ tick(s,UINT32_C(0x3a311c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a311d): { /* nop  */ tick(s,UINT32_C(0x3a311d),1);  }
case UINT32_C(0x3a311e): { /* enter 0x94, 0 */ tick(s,UINT32_C(0x3a311e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-148); }
case UINT32_C(0x3a3122): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a3122),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3125): { /* jmp 0x3a31de */ tick(s,UINT32_C(0x3a3125),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a31de))&65535u));return; }
case UINT32_C(0x3a3128): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a3128),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a312d): { /* je 0x3a318c */ tick(s,UINT32_C(0x3a312d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a318c))&65535u));return;} }
case UINT32_C(0x3a312f): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a312f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3133): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3133),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3135): { /* cmp word ptr [bx - 0x5566], 4 */ tick(s,UINT32_C(0x3a3135),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a313a): { /* je 0x3a3143 */ tick(s,UINT32_C(0x3a313a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3143))&65535u));return;} }
case UINT32_C(0x3a313c): { /* cmp word ptr [bx - 0x5566], 6 */ tick(s,UINT32_C(0x3a313c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3141): { /* jne 0x3a315e */ tick(s,UINT32_C(0x3a3141),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a315e))&65535u));return;} }
case UINT32_C(0x3a3143): { /* push 0x3683 */ tick(s,UINT32_C(0x3a3143),3); push(s,UINT32_C(0x3683),16); }
case UINT32_C(0x3a3146): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3146),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a3149): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3149),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x314e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a314e): { /* add sp, 4 */ tick(s,UINT32_C(0x3a314e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3151): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3151),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3153): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3153),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3157): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3157),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x315c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a315c): { /* jmp 0x3a318c */ if(rd(s,UINT32_C(0x3a315c),16)==0x9090){record_tick(s,UINT32_C(0x3a315c));record_tick(s,UINT32_C(0x3a315d));s->ip=UINT32_C(0x3a315e);return;}tick(s,UINT32_C(0x3a315c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a318c))&65535u));return; }
case UINT32_C(0x3a315e): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a315e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3162): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3162),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3164): { /* cmp word ptr [bx - 0x5566], 3 */ tick(s,UINT32_C(0x3a3164),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3169): { /* je 0x3a318c */ tick(s,UINT32_C(0x3a3169),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a318c))&65535u));return;} }
case UINT32_C(0x3a316b): { /* push word ptr [bx - 0x5564] */ tick(s,UINT32_C(0x3a316b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a316f): { /* push word ptr [bx - 0x5566] */ tick(s,UINT32_C(0x3a316f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3173): { /* push 0x36a9 */ tick(s,UINT32_C(0x3a3173),3); push(s,UINT32_C(0x36a9),16); }
case UINT32_C(0x3a3176): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3176),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a3179): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3179),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x317e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a317e): { /* add sp, 8 */ tick(s,UINT32_C(0x3a317e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3181): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3181),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3183): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3183),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3187): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3187),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x318c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a318c): { /* jmp 0x3a31ec */ if(rd(s,UINT32_C(0x3a318c),16)==0x9090){record_tick(s,UINT32_C(0x3a318c));record_tick(s,UINT32_C(0x3a318d));s->ip=UINT32_C(0x3a318e);return;}tick(s,UINT32_C(0x3a318c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a31ec))&65535u));return; }
case UINT32_C(0x3a318e): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a318e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3193): { /* je 0x3a31da */ tick(s,UINT32_C(0x3a3193),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a31da))&65535u));return;} }
case UINT32_C(0x3a3195): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3195),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3199): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3199),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a319b): { /* cmp word ptr [bx - 0x5566], 4 */ tick(s,UINT32_C(0x3a319b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a31a0): { /* je 0x3a31a9 */ tick(s,UINT32_C(0x3a31a0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a31a9))&65535u));return;} }
case UINT32_C(0x3a31a2): { /* cmp word ptr [bx - 0x5566], 6 */ tick(s,UINT32_C(0x3a31a2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a31a7): { /* jne 0x3a31ac */ tick(s,UINT32_C(0x3a31a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a31ac))&65535u));return;} }
case UINT32_C(0x3a31a9): { /* jmp 0x3a31da */ if(rd(s,UINT32_C(0x3a31a9),16)==0x9090){record_tick(s,UINT32_C(0x3a31a9));record_tick(s,UINT32_C(0x3a31aa));s->ip=UINT32_C(0x3a31ab);return;}tick(s,UINT32_C(0x3a31a9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a31da))&65535u));return; }
case UINT32_C(0x3a31ab): { /* nop  */ tick(s,UINT32_C(0x3a31ab),1);  }
case UINT32_C(0x3a31ac): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a31ac),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31b0): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a31b0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31b2): { /* cmp word ptr [bx - 0x5566], 3 */ tick(s,UINT32_C(0x3a31b2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a31b7): { /* je 0x3a31da */ tick(s,UINT32_C(0x3a31b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a31da))&65535u));return;} }
case UINT32_C(0x3a31b9): { /* push word ptr [bx - 0x5564] */ tick(s,UINT32_C(0x3a31b9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a31bd): { /* push word ptr [bx - 0x5566] */ tick(s,UINT32_C(0x3a31bd),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a31c1): { /* push 0x36e0 */ tick(s,UINT32_C(0x3a31c1),3); push(s,UINT32_C(0x36e0),16); }
case UINT32_C(0x3a31c4): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a31c4),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a31c7): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a31c7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x31cc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a31cc): { /* add sp, 8 */ tick(s,UINT32_C(0x3a31cc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31cf): { /* sub ax, ax */ tick(s,UINT32_C(0x3a31cf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31d1): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a31d1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31d5): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a31d5),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x31da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a31da): { /* jmp 0x3a31ec */ if(rd(s,UINT32_C(0x3a31da),16)==0x9090){record_tick(s,UINT32_C(0x3a31da));record_tick(s,UINT32_C(0x3a31db));s->ip=UINT32_C(0x3a31dc);return;}tick(s,UINT32_C(0x3a31da),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a31ec))&65535u));return; }
case UINT32_C(0x3a31dc): { /* jmp 0x3a31ec */ if(rd(s,UINT32_C(0x3a31dc),16)==0x9090){record_tick(s,UINT32_C(0x3a31dc));record_tick(s,UINT32_C(0x3a31dd));s->ip=UINT32_C(0x3a31de);return;}tick(s,UINT32_C(0x3a31dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a31ec))&65535u));return; }
case UINT32_C(0x3a31de): { /* sub ax, 4 */ tick(s,UINT32_C(0x3a31de),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31e1): { /* jne 0x3a31e6 */ tick(s,UINT32_C(0x3a31e1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a31e6))&65535u));return;} }
case UINT32_C(0x3a31e3): { /* jmp 0x3a3128 */ tick(s,UINT32_C(0x3a31e3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3128))&65535u));return; }
case UINT32_C(0x3a31e6): { /* dec ax */ tick(s,UINT32_C(0x3a31e6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31e7): { /* dec ax */ tick(s,UINT32_C(0x3a31e7),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31e8): { /* je 0x3a318e */ tick(s,UINT32_C(0x3a31e8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a318e))&65535u));return;} }
case UINT32_C(0x3a31ea): { /* jmp 0x3a31ec */ if(rd(s,UINT32_C(0x3a31ea),16)==0x9090){record_tick(s,UINT32_C(0x3a31ea));record_tick(s,UINT32_C(0x3a31eb));s->ip=UINT32_C(0x3a31ec);return;}tick(s,UINT32_C(0x3a31ea),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a31ec))&65535u));return; }
case UINT32_C(0x3a31ec): { /* inc word ptr [0x34d2] */ tick(s,UINT32_C(0x3a31ec),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),v,16); }
case UINT32_C(0x3a31f0): { /* push ds */ tick(s,UINT32_C(0x3a31f0),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a31f1): { /* push 0xd01e */ tick(s,UINT32_C(0x3a31f1),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a31f4): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x3a31f4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31f8): { /* mov ax, 0x80 */ tick(s,UINT32_C(0x3a31f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x80)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a31fb): { /* lcall 0x148, 0x20e */ tick(s,UINT32_C(0x3a31fb),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x20e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3200),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3200): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x3a3200),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3204): { /* lcall 0x130, 0xac */ tick(s,UINT32_C(0x3a3204),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0xac);push(s,s->seg[CS],16);push(s,UINT32_C(0x3209),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3209): { /* mov word ptr [0xaba6], ax */ tick(s,UINT32_C(0x3a3209),3); wr(s,(sb(s,3)+((UINT32_C(0xaba6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a320c): { /* mov word ptr [0xaba8], dx */ tick(s,UINT32_C(0x3a320c),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaba8))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3210): { /* lea bx, [bp - 0x8a] */ tick(s,UINT32_C(0x3a3210),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3214): { /* lea ax, [bp - 0x86] */ tick(s,UINT32_C(0x3a3214),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3218): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a3218),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x321d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a321d): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a321d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3221): { /* mov dx, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3a3221),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3225): { /* push cs */ tick(s,UINT32_C(0x3a3225),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3226): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a3226),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x3229),16);s->ip=target;return; }
case UINT32_C(0x3a3229): { /* mov word ptr [bp - 0x94], ax */ tick(s,UINT32_C(0x3a3229),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a322d): { /* mov word ptr [bp - 0x92], dx */ tick(s,UINT32_C(0x3a322d),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3231): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x3a3231),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3235): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x3a3235),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3239): { /* mov ax, word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a3239),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a323d): { /* mov dx, word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3a323d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3241): { /* push cs */ tick(s,UINT32_C(0x3a3241),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3242): { /* call 0x3a0060 */ tick(s,UINT32_C(0x3a3242),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0060))&65535u));push(s,UINT32_C(0x3245),16);s->ip=target;return; }
case UINT32_C(0x3a3245): { /* mov word ptr [bp - 0x8e], ax */ tick(s,UINT32_C(0x3a3245),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3249): { /* mov word ptr [bp - 0x8c], dx */ tick(s,UINT32_C(0x3a3249),4); wr(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a324d): { /* push dx */ tick(s,UINT32_C(0x3a324d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a324e): { /* push ax */ tick(s,UINT32_C(0x3a324e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a324f): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a324f),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3253): { /* push word ptr [bp - 0x94] */ tick(s,UINT32_C(0x3a3253),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3257): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a3257),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a325a): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x3a325a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a325e): { /* push cs */ tick(s,UINT32_C(0x3a325e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a325f): { /* call 0x3a088c */ tick(s,UINT32_C(0x3a325f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a088c))&65535u));push(s,UINT32_C(0x3262),16);s->ip=target;return; }
case UINT32_C(0x3a3262): { /* cmp word ptr [0xd016], 6 */ tick(s,UINT32_C(0x3a3262),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3267): { /* jne 0x3a32a4 */ tick(s,UINT32_C(0x3a3267),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a32a4))&65535u));return;} }
case UINT32_C(0x3a3269): { /* test byte ptr [0xc832], 0x10 */ tick(s,UINT32_C(0x3a3269),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x10),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a326e): { /* je 0x3a32a4 */ tick(s,UINT32_C(0x3a326e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a32a4))&65535u));return;} }
case UINT32_C(0x3a3270): { /* cmp byte ptr [0xab9e], 0 */ tick(s,UINT32_C(0x3a3270),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab9e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3275): { /* je 0x3a32a4 */ tick(s,UINT32_C(0x3a3275),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a32a4))&65535u));return;} }
case UINT32_C(0x3a3277): { /* cmp byte ptr [bp - 0x82], 0 */ tick(s,UINT32_C(0x3a3277),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a327c): { /* je 0x3a32a4 */ tick(s,UINT32_C(0x3a327c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a32a4))&65535u));return;} }
case UINT32_C(0x3a327e): { /* lea ax, [bp - 0x82] */ tick(s,UINT32_C(0x3a327e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3282): { /* push ss */ tick(s,UINT32_C(0x3a3282),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a3283): { /* push ax */ tick(s,UINT32_C(0x3a3283),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3284): { /* push word ptr [bp - 0x84] */ tick(s,UINT32_C(0x3a3284),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3288): { /* push word ptr [bp - 0x86] */ tick(s,UINT32_C(0x3a3288),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff7a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a328c): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a328c),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3290): { /* push word ptr [bp - 0x94] */ tick(s,UINT32_C(0x3a3290),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3294): { /* push word ptr [bp - 0x88] */ tick(s,UINT32_C(0x3a3294),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff78) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3298): { /* push word ptr [bp - 0x8a] */ tick(s,UINT32_C(0x3a3298),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff76) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a329c): { /* mov ax, 3 */ tick(s,UINT32_C(0x3a329c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a329f): { /* cdq  */ tick(s,UINT32_C(0x3a329f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32a0): { /* push cs */ tick(s,UINT32_C(0x3a32a0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a32a1): { /* call 0x3a22ac */ tick(s,UINT32_C(0x3a32a1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a22ac))&65535u));push(s,UINT32_C(0x32a4),16);s->ip=target;return; }
case UINT32_C(0x3a32a4): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a32a4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a32a9): { /* jne 0x3a32ae */ tick(s,UINT32_C(0x3a32a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a32ae))&65535u));return;} }
case UINT32_C(0x3a32ab): { /* leave  */ tick(s,UINT32_C(0x3a32ab),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32ac): { /* retf  */ tick(s,UINT32_C(0x3a32ac),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a32ad): { /* nop  */ tick(s,UINT32_C(0x3a32ad),1);  }
case UINT32_C(0x3a32ae): { /* push word ptr [0xd0a0] */ tick(s,UINT32_C(0x3a32ae),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),16); }
case UINT32_C(0x3a32b2): { /* push word ptr [0xd09e] */ tick(s,UINT32_C(0x3a32b2),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),16); }
case UINT32_C(0x3a32b6): { /* push word ptr [0xd0a4] */ tick(s,UINT32_C(0x3a32b6),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16),16); }
case UINT32_C(0x3a32ba): { /* push word ptr [0xd0a2] */ tick(s,UINT32_C(0x3a32ba),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0a2))&65535u)),16),16); }
case UINT32_C(0x3a32be): { /* push word ptr [bp - 0x8c] */ tick(s,UINT32_C(0x3a32be),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff74) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a32c2): { /* push word ptr [bp - 0x8e] */ tick(s,UINT32_C(0x3a32c2),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff72) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a32c6): { /* push word ptr [bp - 0x92] */ tick(s,UINT32_C(0x3a32c6),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a32ca): { /* push word ptr [bp - 0x94] */ tick(s,UINT32_C(0x3a32ca),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffff6c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a32ce): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a32ce),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32d1): { /* lea bx, [bp - 0x82] */ tick(s,UINT32_C(0x3a32d1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffff7e) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32d5): { /* lcall 0x1d8, 0x19ea */ tick(s,UINT32_C(0x3a32d5),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x19ea);push(s,s->seg[CS],16);push(s,UINT32_C(0x32da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a32da): { /* leave  */ tick(s,UINT32_C(0x3a32da),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32db): { /* retf  */ tick(s,UINT32_C(0x3a32db),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a32dc): { /* leave  */ tick(s,UINT32_C(0x3a32dc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32dd): { /* retf  */ tick(s,UINT32_C(0x3a32dd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a32de): { /* enter 0x4a, 0 */ tick(s,UINT32_C(0x3a32de),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-74); }
case UINT32_C(0x3a32e2): { /* push di */ tick(s,UINT32_C(0x3a32e2),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a32e3): { /* push si */ tick(s,UINT32_C(0x3a32e3),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a32e4): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a32e4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a32e9): { /* jne 0x3a32f8 */ tick(s,UINT32_C(0x3a32e9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a32f8))&65535u));return;} }
case UINT32_C(0x3a32eb): { /* push cs */ tick(s,UINT32_C(0x3a32eb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a32ec): { /* call 0x3a000a */ tick(s,UINT32_C(0x3a32ec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a000a))&65535u));push(s,UINT32_C(0x32ef),16);s->ip=target;return; }
case UINT32_C(0x3a32ef): { /* push cs */ tick(s,UINT32_C(0x3a32ef),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a32f0): { /* call 0x3a0006 */ tick(s,UINT32_C(0x3a32f0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0006))&65535u));push(s,UINT32_C(0x32f3),16);s->ip=target;return; }
case UINT32_C(0x3a32f3): { /* pop si */ tick(s,UINT32_C(0x3a32f3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32f4): { /* pop di */ tick(s,UINT32_C(0x3a32f4),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32f5): { /* leave  */ tick(s,UINT32_C(0x3a32f5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a32f6): { /* retf  */ tick(s,UINT32_C(0x3a32f6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a32f7): { /* nop  */ tick(s,UINT32_C(0x3a32f7),1);  }
case UINT32_C(0x3a32f8): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a32f8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a32fd): { /* jne 0x3a3322 */ tick(s,UINT32_C(0x3a32fd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3322))&65535u));return;} }
case UINT32_C(0x3a32ff): { /* cmp word ptr [0x34d4], 3 */ tick(s,UINT32_C(0x3a32ff),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d4))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3304): { /* je 0x3a331f */ tick(s,UINT32_C(0x3a3304),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a331f))&65535u));return;} }
case UINT32_C(0x3a3306): { /* push 0x3717 */ tick(s,UINT32_C(0x3a3306),3); push(s,UINT32_C(0x3717),16); }
case UINT32_C(0x3a3309): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3309),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a330c): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a330c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3311),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3311): { /* add sp, 4 */ tick(s,UINT32_C(0x3a3311),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3314): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3314),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3316): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3316),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a331a): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a331a),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x331f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a331f): { /* jmp 0x3a334c */ if(rd(s,UINT32_C(0x3a331f),16)==0x9090){record_tick(s,UINT32_C(0x3a331f));record_tick(s,UINT32_C(0x3a3320));s->ip=UINT32_C(0x3a3321);return;}tick(s,UINT32_C(0x3a331f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a334c))&65535u));return; }
case UINT32_C(0x3a3321): { /* nop  */ tick(s,UINT32_C(0x3a3321),1);  }
case UINT32_C(0x3a3322): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3322),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3326): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3326),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3328): { /* cmp word ptr [bx - 0x5566], 5 */ tick(s,UINT32_C(0x3a3328),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a332d): { /* je 0x3a334c */ tick(s,UINT32_C(0x3a332d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a334c))&65535u));return;} }
case UINT32_C(0x3a332f): { /* push word ptr [bx - 0x5566] */ tick(s,UINT32_C(0x3a332f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3333): { /* push 0x3742 */ tick(s,UINT32_C(0x3a3333),3); push(s,UINT32_C(0x3742),16); }
case UINT32_C(0x3a3336): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3336),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a3339): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3339),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x333e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a333e): { /* add sp, 6 */ tick(s,UINT32_C(0x3a333e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3341): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3341),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3343): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3343),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3347): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3347),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x334c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a334c): { /* cmp byte ptr [0xaee6], 0 */ tick(s,UINT32_C(0x3a334c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaee6))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3351): { /* jne 0x3a336c */ tick(s,UINT32_C(0x3a3351),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a336c))&65535u));return;} }
case UINT32_C(0x3a3353): { /* push 0x3778 */ tick(s,UINT32_C(0x3a3353),3); push(s,UINT32_C(0x3778),16); }
case UINT32_C(0x3a3356): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3356),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a3359): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3359),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x335e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a335e): { /* add sp, 4 */ tick(s,UINT32_C(0x3a335e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3361): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3361),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3363): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3363),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3367): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3367),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x336c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a336c): { /* inc word ptr [0x34d2] */ tick(s,UINT32_C(0x3a336c),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),v,16); }
case UINT32_C(0x3a3370): { /* push ds */ tick(s,UINT32_C(0x3a3370),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a3371): { /* push 0xd01e */ tick(s,UINT32_C(0x3a3371),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a3374): { /* lea bx, [bp - 0x48] */ tick(s,UINT32_C(0x3a3374),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3377): { /* mov ax, 0x41 */ tick(s,UINT32_C(0x3a3377),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x41)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a337a): { /* lcall 0x148, 0x20e */ tick(s,UINT32_C(0x3a337a),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x20e);push(s,s->seg[CS],16);push(s,UINT32_C(0x337f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a337f): { /* cmp byte ptr [0x34d8], 0 */ tick(s,UINT32_C(0x3a337f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d8))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3384): { /* je 0x3a33c8 */ tick(s,UINT32_C(0x3a3384),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a33c8))&65535u));return;} }
case UINT32_C(0x3a3386): { /* lea bx, [bp - 0x48] */ tick(s,UINT32_C(0x3a3386),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3389): { /* lcall 0x1e0, 0x14 */ tick(s,UINT32_C(0x3a3389),5); uint32_t selector=UINT32_C(0x1e0),offset=UINT32_C(0x14);push(s,s->seg[CS],16);push(s,UINT32_C(0x338e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a338e): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3a338e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3391): { /* or ax, ax */ tick(s,UINT32_C(0x3a3391),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3393): { /* je 0x3a33a4 */ tick(s,UINT32_C(0x3a3393),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a33a4))&65535u));return;} }
case UINT32_C(0x3a3395): { /* push ax */ tick(s,UINT32_C(0x3a3395),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3396): { /* push 0xaea4 */ tick(s,UINT32_C(0x3a3396),3); push(s,UINT32_C(0xaea4),16); }
case UINT32_C(0x3a3399): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x3a3399),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x339e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a339e): { /* add sp, 4 */ tick(s,UINT32_C(0x3a339e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33a1): { /* jmp 0x3a33be */ if(rd(s,UINT32_C(0x3a33a1),16)==0x9090){record_tick(s,UINT32_C(0x3a33a1));record_tick(s,UINT32_C(0x3a33a2));s->ip=UINT32_C(0x3a33a3);return;}tick(s,UINT32_C(0x3a33a1),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a33be))&65535u));return; }
case UINT32_C(0x3a33a3): { /* nop  */ tick(s,UINT32_C(0x3a33a3),1);  }
case UINT32_C(0x3a33a4): { /* mov ax, 0x2e */ tick(s,UINT32_C(0x3a33a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33a7): { /* lea bx, [bp - 0x48] */ tick(s,UINT32_C(0x3a33a7),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33aa): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a33aa),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x33af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a33af): { /* lea ax, [bp - 0x48] */ tick(s,UINT32_C(0x3a33af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33b2): { /* push ax */ tick(s,UINT32_C(0x3a33b2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a33b3): { /* push 0xaea4 */ tick(s,UINT32_C(0x3a33b3),3); push(s,UINT32_C(0xaea4),16); }
case UINT32_C(0x3a33b6): { /* lcall 0x218, 0xe1e */ tick(s,UINT32_C(0x3a33b6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe1e);push(s,s->seg[CS],16);push(s,UINT32_C(0x33bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a33bb): { /* add sp, 4 */ tick(s,UINT32_C(0x3a33bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33be): { /* mov byte ptr [0xaba4], 1 */ tick(s,UINT32_C(0x3a33be),5); wr(s,(sb(s,3)+((UINT32_C(0xffffaba4))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a33c3): { /* mov byte ptr [0x34d8], 0 */ tick(s,UINT32_C(0x3a33c3),5); wr(s,(sb(s,3)+((UINT32_C(0x34d8))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a33c8): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3a33c8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a33cd): { /* mov ax, word ptr [0xd0ac] */ tick(s,UINT32_C(0x3a33cd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ac))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33d0): { /* or ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a33d0),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0aa))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33d4): { /* je 0x3a3441 */ tick(s,UINT32_C(0x3a33d4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3441))&65535u));return;} }
case UINT32_C(0x3a33d6): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a33d6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33d9): { /* mov dx, word ptr [0xd0ac] */ tick(s,UINT32_C(0x3a33d9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0ac))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33dd): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a33dd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a33e0): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3a33e0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a33e3): { /* push dx */ tick(s,UINT32_C(0x3a33e3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a33e4): { /* push ax */ tick(s,UINT32_C(0x3a33e4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a33e5): { /* lcall 0x160, 0xf80 */ tick(s,UINT32_C(0x3a33e5),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf80);push(s,s->seg[CS],16);push(s,UINT32_C(0x33ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a33ea): { /* mov di, ax */ tick(s,UINT32_C(0x3a33ea),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33ec): { /* or di, di */ tick(s,UINT32_C(0x3a33ec),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33ee): { /* je 0x3a3441 */ tick(s,UINT32_C(0x3a33ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3441))&65535u));return;} }
case UINT32_C(0x3a33f0): { /* mov bx, di */ tick(s,UINT32_C(0x3a33f0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33f2): { /* add bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a33f2),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a33f5): { /* mov es, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a33f5),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x3a33f8): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x3a33f8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a33fc): { /* sub ah, ah */ tick(s,UINT32_C(0x3a33fc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a33fe): { /* mov cx, ax */ tick(s,UINT32_C(0x3a33fe),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3400): { /* mov ah, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x3a3400),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3404): { /* sub al, al */ tick(s,UINT32_C(0x3a3404),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3406): { /* add ax, cx */ tick(s,UINT32_C(0x3a3406),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3408): { /* cdq  */ tick(s,UINT32_C(0x3a3408),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3409): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a3409),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a340c): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a340c),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3410): { /* lea ax, [bx + 2] */ tick(s,UINT32_C(0x3a3410),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3413): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a3413),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3416): { /* mov si, 1 */ tick(s,UINT32_C(0x3a3416),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3419): { /* jmp 0x3a341d */ if(rd(s,UINT32_C(0x3a3419),16)==0x9090){record_tick(s,UINT32_C(0x3a3419));record_tick(s,UINT32_C(0x3a341a));s->ip=UINT32_C(0x3a341b);return;}tick(s,UINT32_C(0x3a3419),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a341d))&65535u));return; }
case UINT32_C(0x3a341b): { /* nop  */ tick(s,UINT32_C(0x3a341b),1);  }
case UINT32_C(0x3a341c): { /* inc si */ tick(s,UINT32_C(0x3a341c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a341d): { /* cmp si, 6 */ tick(s,UINT32_C(0x3a341d),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3420): { /* jge 0x3a343c */ tick(s,UINT32_C(0x3a3420),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a343c))&65535u));return;} }
case UINT32_C(0x3a3422): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a3422),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a3425): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x3a3425),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3428): { /* sub ah, ah */ tick(s,UINT32_C(0x3a3428),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a342a): { /* mov bx, si */ tick(s,UINT32_C(0x3a342a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a342c): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a342c),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a342f): { /* mov word ptr [bx - 0x5496], ax */ tick(s,UINT32_C(0x3a342f),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3433): { /* mov word ptr [bx - 0x5494], 0 */ tick(s,UINT32_C(0x3a3433),6); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a3439): { /* jmp 0x3a341c */ if(rd(s,UINT32_C(0x3a3439),16)==0x9090){record_tick(s,UINT32_C(0x3a3439));record_tick(s,UINT32_C(0x3a343a));s->ip=UINT32_C(0x3a343b);return;}tick(s,UINT32_C(0x3a3439),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a341c))&65535u));return; }
case UINT32_C(0x3a343b): { /* nop  */ tick(s,UINT32_C(0x3a343b),1);  }
case UINT32_C(0x3a343c): { /* mov word ptr [bp - 6], 6 */ tick(s,UINT32_C(0x3a343c),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x3a3441): { /* lea bx, [bp - 0x48] */ tick(s,UINT32_C(0x3a3441),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3444): { /* lea ax, [0xab6a] */ tick(s,UINT32_C(0x3a3444),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffab6a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3448): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3448),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a344b): { /* lcall 0x1d8, 0x1970 */ tick(s,UINT32_C(0x3a344b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1970);push(s,s->seg[CS],16);push(s,UINT32_C(0x3450),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3450): { /* pop si */ tick(s,UINT32_C(0x3a3450),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3451): { /* pop di */ tick(s,UINT32_C(0x3a3451),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3452): { /* leave  */ tick(s,UINT32_C(0x3a3452),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3453): { /* retf  */ tick(s,UINT32_C(0x3a3453),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3454): { /* pop si */ tick(s,UINT32_C(0x3a3454),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3455): { /* pop di */ tick(s,UINT32_C(0x3a3455),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3456): { /* leave  */ tick(s,UINT32_C(0x3a3456),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3457): { /* retf  */ tick(s,UINT32_C(0x3a3457),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3458): { /* enter 0x46, 0 */ tick(s,UINT32_C(0x3a3458),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-70); }
case UINT32_C(0x3a345c): { /* push di */ tick(s,UINT32_C(0x3a345c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a345d): { /* push si */ tick(s,UINT32_C(0x3a345d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a345e): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a345e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3463): { /* je 0x3a348f */ tick(s,UINT32_C(0x3a3463),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a348f))&65535u));return;} }
case UINT32_C(0x3a3465): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3465),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3469): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3469),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a346b): { /* cmp word ptr [bx - 0x5566], 0xa */ tick(s,UINT32_C(0x3a346b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3470): { /* je 0x3a348f */ tick(s,UINT32_C(0x3a3470),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a348f))&65535u));return;} }
case UINT32_C(0x3a3472): { /* push word ptr [bx - 0x5566] */ tick(s,UINT32_C(0x3a3472),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3476): { /* push 0x37a9 */ tick(s,UINT32_C(0x3a3476),3); push(s,UINT32_C(0x37a9),16); }
case UINT32_C(0x3a3479): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3479),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a347c): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a347c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3481),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3481): { /* add sp, 6 */ tick(s,UINT32_C(0x3a3481),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3484): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3484),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3486): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3486),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a348a): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a348a),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x348f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a348f): { /* inc word ptr [0x34d2] */ tick(s,UINT32_C(0x3a348f),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),v,16); }
case UINT32_C(0x3a3493): { /* cmp word ptr [0xd09e], -1 */ tick(s,UINT32_C(0x3a3493),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3498): { /* jne 0x3a34a1 */ tick(s,UINT32_C(0x3a3498),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a34a1))&65535u));return;} }
case UINT32_C(0x3a349a): { /* cmp word ptr [0xd0a0], -1 */ tick(s,UINT32_C(0x3a349a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a349f): { /* je 0x3a34cc */ tick(s,UINT32_C(0x3a349f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a34cc))&65535u));return;} }
case UINT32_C(0x3a34a1): { /* cmp word ptr [0xd0a0], 0 */ tick(s,UINT32_C(0x3a34a1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a34a6): { /* jne 0x3a34b0 */ tick(s,UINT32_C(0x3a34a6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a34b0))&65535u));return;} }
case UINT32_C(0x3a34a8): { /* cmp word ptr [0xd09e], 0x1f3 */ tick(s,UINT32_C(0x3a34a8),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),b=UINT32_C(0x1f3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a34ae): { /* jbe 0x3a34c9 */ tick(s,UINT32_C(0x3a34ae),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a34c9))&65535u));return;} }
case UINT32_C(0x3a34b0): { /* push 0x37e0 */ tick(s,UINT32_C(0x3a34b0),3); push(s,UINT32_C(0x37e0),16); }
case UINT32_C(0x3a34b3): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a34b3),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a34b6): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a34b6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x34bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a34bb): { /* add sp, 4 */ tick(s,UINT32_C(0x3a34bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a34be): { /* sub ax, ax */ tick(s,UINT32_C(0x3a34be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a34c0): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a34c0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a34c4): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a34c4),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x34c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a34c9): { /* jmp 0x3a350a */ if(rd(s,UINT32_C(0x3a34c9),16)==0x9090){record_tick(s,UINT32_C(0x3a34c9));record_tick(s,UINT32_C(0x3a34ca));s->ip=UINT32_C(0x3a34cb);return;}tick(s,UINT32_C(0x3a34c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a350a))&65535u));return; }
case UINT32_C(0x3a34cb): { /* nop  */ tick(s,UINT32_C(0x3a34cb),1);  }
case UINT32_C(0x3a34cc): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a34cc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a34d1): { /* jne 0x3a350a */ tick(s,UINT32_C(0x3a34d1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a350a))&65535u));return;} }
case UINT32_C(0x3a34d3): { /* cmp byte ptr [0xaee6], 0 */ tick(s,UINT32_C(0x3a34d3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaee6))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a34d8): { /* je 0x3a350a */ tick(s,UINT32_C(0x3a34d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a350a))&65535u));return;} }
case UINT32_C(0x3a34da): { /* push ds */ tick(s,UINT32_C(0x3a34da),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a34db): { /* push 0xd01e */ tick(s,UINT32_C(0x3a34db),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a34de): { /* lea bx, [0xaee6] */ tick(s,UINT32_C(0x3a34de),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaee6))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a34e2): { /* lcall 0x148, 0xc8 */ tick(s,UINT32_C(0x3a34e2),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0xc8);push(s,s->seg[CS],16);push(s,UINT32_C(0x34e7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a34e7): { /* or ax, ax */ tick(s,UINT32_C(0x3a34e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a34e9): { /* je 0x3a350a */ tick(s,UINT32_C(0x3a34e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a350a))&65535u));return;} }
case UINT32_C(0x3a34eb): { /* push 0xaee6 */ tick(s,UINT32_C(0x3a34eb),3); push(s,UINT32_C(0xaee6),16); }
case UINT32_C(0x3a34ee): { /* push 0xd01e */ tick(s,UINT32_C(0x3a34ee),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a34f1): { /* push 0x380c */ tick(s,UINT32_C(0x3a34f1),3); push(s,UINT32_C(0x380c),16); }
case UINT32_C(0x3a34f4): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a34f4),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a34f7): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a34f7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x34fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a34fc): { /* add sp, 8 */ tick(s,UINT32_C(0x3a34fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a34ff): { /* sub ax, ax */ tick(s,UINT32_C(0x3a34ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3501): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3501),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3505): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3505),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x350a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a350a): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a350a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a350f): { /* jne 0x3a3530 */ tick(s,UINT32_C(0x3a350f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3530))&65535u));return;} }
case UINT32_C(0x3a3511): { /* sub al, al */ tick(s,UINT32_C(0x3a3511),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3513): { /* mov byte ptr [0xae98], al */ tick(s,UINT32_C(0x3a3513),3); wr(s,(sb(s,3)+((UINT32_C(0xae98))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3516): { /* mov byte ptr [0xae99], al */ tick(s,UINT32_C(0x3a3516),3); wr(s,(sb(s,3)+((UINT32_C(0xae99))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3519): { /* mov byte ptr [0xae9a], al */ tick(s,UINT32_C(0x3a3519),3); wr(s,(sb(s,3)+((UINT32_C(0xae9a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a351c): { /* sub ax, ax */ tick(s,UINT32_C(0x3a351c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a351e): { /* mov word ptr [0xae82], ax */ tick(s,UINT32_C(0x3a351e),3); wr(s,(sb(s,3)+((UINT32_C(0xae82))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3521): { /* mov word ptr [0xae80], ax */ tick(s,UINT32_C(0x3a3521),3); wr(s,(sb(s,3)+((UINT32_C(0xae80))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3524): { /* mov word ptr [0xae86], ax */ tick(s,UINT32_C(0x3a3524),3); wr(s,(sb(s,3)+((UINT32_C(0xae86))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3527): { /* mov word ptr [0xae84], ax */ tick(s,UINT32_C(0x3a3527),3); wr(s,(sb(s,3)+((UINT32_C(0xae84))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a352a): { /* mov word ptr [0xae8a], ax */ tick(s,UINT32_C(0x3a352a),3); wr(s,(sb(s,3)+((UINT32_C(0xae8a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a352d): { /* mov word ptr [0xae88], ax */ tick(s,UINT32_C(0x3a352d),3); wr(s,(sb(s,3)+((UINT32_C(0xae88))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3530): { /* mov byte ptr [0xaee6], 0 */ tick(s,UINT32_C(0x3a3530),5); wr(s,(sb(s,3)+((UINT32_C(0xffffaee6))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a3535): { /* lea bx, [0xd021] */ tick(s,UINT32_C(0x3a3535),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffd021))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3539): { /* lcall 0x130, 0xac */ tick(s,UINT32_C(0x3a3539),5); uint32_t selector=UINT32_C(0x130),offset=UINT32_C(0xac);push(s,s->seg[CS],16);push(s,UINT32_C(0x353e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a353e): { /* mov word ptr [0xaba0], ax */ tick(s,UINT32_C(0x3a353e),3); wr(s,(sb(s,3)+((UINT32_C(0xaba0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3541): { /* mov word ptr [0xaba2], dx */ tick(s,UINT32_C(0x3a3541),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaba2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3545): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a3545),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a354a): { /* jne 0x3a3553 */ tick(s,UINT32_C(0x3a354a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3553))&65535u));return;} }
case UINT32_C(0x3a354c): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a354c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3551): { /* jne 0x3a356a */ tick(s,UINT32_C(0x3a3551),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a356a))&65535u));return;} }
case UINT32_C(0x3a3553): { /* cmp byte ptr [0xd0c2], 0 */ tick(s,UINT32_C(0x3a3553),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0c2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3558): { /* je 0x3a356a */ tick(s,UINT32_C(0x3a3558),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a356a))&65535u));return;} }
case UINT32_C(0x3a355a): { /* push ds */ tick(s,UINT32_C(0x3a355a),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a355b): { /* push 0xd0c2 */ tick(s,UINT32_C(0x3a355b),3); push(s,UINT32_C(0xd0c2),16); }
case UINT32_C(0x3a355e): { /* lea bx, [0xc794] */ tick(s,UINT32_C(0x3a355e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc794))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3562): { /* mov ax, 0x41 */ tick(s,UINT32_C(0x3a3562),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x41)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3565): { /* lcall 0x148, 0x20e */ tick(s,UINT32_C(0x3a3565),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x20e);push(s,s->seg[CS],16);push(s,UINT32_C(0x356a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a356a): { /* mov ax, word ptr [0xd0ac] */ tick(s,UINT32_C(0x3a356a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0ac))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a356d): { /* or ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a356d),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd0aa))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3571): { /* je 0x3a35d2 */ tick(s,UINT32_C(0x3a3571),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a35d2))&65535u));return;} }
case UINT32_C(0x3a3573): { /* mov ax, word ptr [0xd0aa] */ tick(s,UINT32_C(0x3a3573),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3576): { /* mov dx, word ptr [0xd0ac] */ tick(s,UINT32_C(0x3a3576),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0ac))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a357a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a357a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a357d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3a357d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3580): { /* push dx */ tick(s,UINT32_C(0x3a3580),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3581): { /* push ax */ tick(s,UINT32_C(0x3a3581),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3582): { /* lcall 0x160, 0xf80 */ tick(s,UINT32_C(0x3a3582),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xf80);push(s,s->seg[CS],16);push(s,UINT32_C(0x3587),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3587): { /* mov di, ax */ tick(s,UINT32_C(0x3a3587),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3589): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a3589),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a358c): { /* add bx, di */ tick(s,UINT32_C(0x3a358c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a358e): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x3a358e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3592): { /* sub ah, ah */ tick(s,UINT32_C(0x3a3592),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3594): { /* mov cx, ax */ tick(s,UINT32_C(0x3a3594),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3596): { /* mov ah, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x3a3596),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a359a): { /* sub al, al */ tick(s,UINT32_C(0x3a359a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a359c): { /* add ax, cx */ tick(s,UINT32_C(0x3a359c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a359e): { /* cdq  */ tick(s,UINT32_C(0x3a359e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a359f): { /* mov word ptr [0xab6a], ax */ tick(s,UINT32_C(0x3a359f),3); wr(s,(sb(s,3)+((UINT32_C(0xab6a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a35a2): { /* mov word ptr [0xab6c], dx */ tick(s,UINT32_C(0x3a35a2),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a35a6): { /* lea ax, [bx + 2] */ tick(s,UINT32_C(0x3a35a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a35a9): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a35a9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a35ac): { /* mov si, 1 */ tick(s,UINT32_C(0x3a35ac),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a35af);return;
case UINT32_C(0x3a35ad): { /* add word ptr [bx + si], ax */ tick(s,UINT32_C(0x3a35ad),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
case UINT32_C(0x3a35af): { /* jmp 0x3a35b3 */ if(rd(s,UINT32_C(0x3a35af),16)==0x9090){record_tick(s,UINT32_C(0x3a35af));record_tick(s,UINT32_C(0x3a35b0));s->ip=UINT32_C(0x3a35b1);return;}tick(s,UINT32_C(0x3a35af),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a35b3))&65535u));return; }
case UINT32_C(0x3a35b1): { /* nop  */ tick(s,UINT32_C(0x3a35b1),1);  }
case UINT32_C(0x3a35b2): { /* inc si */ tick(s,UINT32_C(0x3a35b2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a35b3): { /* cmp si, 7 */ tick(s,UINT32_C(0x3a35b3),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a35b6): { /* jge 0x3a35d2 */ tick(s,UINT32_C(0x3a35b6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a35d2))&65535u));return;} }
case UINT32_C(0x3a35b8): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3a35b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a35bb): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x3a35bb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a35be): { /* sub ah, ah */ tick(s,UINT32_C(0x3a35be),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a35c0): { /* mov bx, si */ tick(s,UINT32_C(0x3a35c0),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a35c2): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a35c2),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a35c5): { /* mov word ptr [bx - 0x5496], ax */ tick(s,UINT32_C(0x3a35c5),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a35c9): { /* mov word ptr [bx - 0x5494], 0 */ tick(s,UINT32_C(0x3a35c9),6); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a35cf): { /* jmp 0x3a35b2 */ if(rd(s,UINT32_C(0x3a35cf),16)==0x9090){record_tick(s,UINT32_C(0x3a35cf));record_tick(s,UINT32_C(0x3a35d0));s->ip=UINT32_C(0x3a35d1);return;}tick(s,UINT32_C(0x3a35cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a35b2))&65535u));return; }
case UINT32_C(0x3a35d1): { /* nop  */ tick(s,UINT32_C(0x3a35d1),1);  }
case UINT32_C(0x3a35d2): { /* push ds */ tick(s,UINT32_C(0x3a35d2),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a35d3): { /* push 0xd01e */ tick(s,UINT32_C(0x3a35d3),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a35d6): { /* mov bx, word ptr [0x34d6] */ tick(s,UINT32_C(0x3a35d6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a35da): { /* mov ax, 0x100 */ tick(s,UINT32_C(0x3a35da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x100)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a35dd);return;
case UINT32_C(0x3a35dc): { /* add word ptr [bp + si + 0x20e], bx */ tick(s,UINT32_C(0x3a35dc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x20e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x20e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3a35e0);return;
case UINT32_C(0x3a35dd): { /* lcall 0x148, 0x20e */ tick(s,UINT32_C(0x3a35dd),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x20e);push(s,s->seg[CS],16);push(s,UINT32_C(0x35e2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a35e0): { /* dec ax */ tick(s,UINT32_C(0x3a35e0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a35e1): { /* add word ptr [bx + si + 0x5e3e], ax */ tick(s,UINT32_C(0x3a35e1),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x5e3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x5e3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3a35e5);return;
case UINT32_C(0x3a35e2): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a35e2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3a35e7);return;
case UINT32_C(0x3a35e5): { /* add byte ptr es:[si + 0x35], dh */ tick(s,UINT32_C(0x3a35e5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x35) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3a35e9);return;
case UINT32_C(0x3a35e7): { /* je 0x3a361e */ tick(s,UINT32_C(0x3a35e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a361e))&65535u));return;} }
case UINT32_C(0x3a35e9): { /* test byte ptr [0xc832], 1 */ tick(s,UINT32_C(0x3a35e9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc832))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x3a35ee): { /* je 0x3a361e */ tick(s,UINT32_C(0x3a35ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a361e))&65535u));return;} }
case UINT32_C(0x3a35f0): { /* push ds */ tick(s,UINT32_C(0x3a35f0),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a35f1): { /* push 0xd01e */ tick(s,UINT32_C(0x3a35f1),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3a35f4): { /* lea bx, [bp - 0x46] */ tick(s,UINT32_C(0x3a35f4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a35f7): { /* mov ax, 0x41 */ tick(s,UINT32_C(0x3a35f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x41)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a35fa): { /* lcall 0x148, 0x20e */ tick(s,UINT32_C(0x3a35fa),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x20e);push(s,s->seg[CS],16);push(s,UINT32_C(0x35ff),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a35ff): { /* push word ptr [0xd0a0] */ tick(s,UINT32_C(0x3a35ff),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),16); }
case UINT32_C(0x3a3603): { /* push word ptr [0xd09e] */ tick(s,UINT32_C(0x3a3603),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),16); }
case UINT32_C(0x3a3607): { /* push ds */ tick(s,UINT32_C(0x3a3607),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a3608): { /* push 0xd0ae */ tick(s,UINT32_C(0x3a3608),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x3a360b): { /* lea bx, [bp - 0x46] */ tick(s,UINT32_C(0x3a360b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a360e): { /* lea ax, [0xc794] */ tick(s,UINT32_C(0x3a360e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc794))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3612): { /* lea dx, [0xab6a] */ tick(s,UINT32_C(0x3a3612),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffab6a))&65535u)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a3616);return;
case UINT32_C(0x3a3614): { /* push -0x55 */ tick(s,UINT32_C(0x3a3614),2); push(s,UINT32_C(0xffffffab),16); }
case UINT32_C(0x3a3616): { /* lcall 0x1d8, 0x1bd4 */ tick(s,UINT32_C(0x3a3616),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1bd4);push(s,s->seg[CS],16);push(s,UINT32_C(0x361b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a361b): { /* jmp 0x3a363b */ if(rd(s,UINT32_C(0x3a361b),16)==0x9090){record_tick(s,UINT32_C(0x3a361b));record_tick(s,UINT32_C(0x3a361c));s->ip=UINT32_C(0x3a361d);return;}tick(s,UINT32_C(0x3a361b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a363b))&65535u));return; }
case UINT32_C(0x3a361d): { /* nop  */ tick(s,UINT32_C(0x3a361d),1);  }
case UINT32_C(0x3a361e): { /* push word ptr [0xd0a0] */ tick(s,UINT32_C(0x3a361e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),16); }
case UINT32_C(0x3a3622): { /* push word ptr [0xd09e] */ tick(s,UINT32_C(0x3a3622),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),16); }
case UINT32_C(0x3a3626): { /* push ds */ tick(s,UINT32_C(0x3a3626),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a3627): { /* push 0xd0ae */ tick(s,UINT32_C(0x3a3627),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x3a362a): { /* mov bx, word ptr [0x34d6] */ tick(s,UINT32_C(0x3a362a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a362e): { /* lea ax, [0x384d] */ tick(s,UINT32_C(0x3a362e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x384d))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3632): { /* lea dx, [0xab6a] */ tick(s,UINT32_C(0x3a3632),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffab6a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3636): { /* lcall 0x1d8, 0x1bd4 */ tick(s,UINT32_C(0x3a3636),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1bd4);push(s,s->seg[CS],16);push(s,UINT32_C(0x363b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a363b): { /* mov byte ptr [0xabae], 1 */ tick(s,UINT32_C(0x3a363b),5); wr(s,(sb(s,3)+((UINT32_C(0xffffabae))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a3640): { /* pop si */ tick(s,UINT32_C(0x3a3640),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3641): { /* pop di */ tick(s,UINT32_C(0x3a3641),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3642): { /* leave  */ tick(s,UINT32_C(0x3a3642),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3643): { /* retf  */ tick(s,UINT32_C(0x3a3643),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3644): { /* pop si */ tick(s,UINT32_C(0x3a3644),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3645): { /* pop di */ tick(s,UINT32_C(0x3a3645),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3646): { /* leave  */ tick(s,UINT32_C(0x3a3646),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3647): { /* retf  */ tick(s,UINT32_C(0x3a3647),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3648): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x3a3648),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
s->ip=UINT32_C(0x3a364c);return;
case UINT32_C(0x3a364a): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x3a364a),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3a364c): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a364c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3651): { /* jne 0x3a366e */ tick(s,UINT32_C(0x3a3651),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a366e))&65535u));return;} }
case UINT32_C(0x3a3653): { /* push 0x384e */ tick(s,UINT32_C(0x3a3653),3); push(s,UINT32_C(0x384e),16); }
case UINT32_C(0x3a3656): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3656),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a3659): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3659),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x365e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a365e): { /* add sp, 4 */ tick(s,UINT32_C(0x3a365e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3661): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3661),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3663): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3663),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3667): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3667),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x366c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a366c): { /* jmp 0x3a3698 */ if(rd(s,UINT32_C(0x3a366c),16)==0x9090){record_tick(s,UINT32_C(0x3a366c));record_tick(s,UINT32_C(0x3a366d));s->ip=UINT32_C(0x3a366e);return;}tick(s,UINT32_C(0x3a366c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3698))&65535u));return; }
case UINT32_C(0x3a366e): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a366e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3672): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3672),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3674): { /* cmp word ptr [bx - 0x5566], 0xa */ tick(s,UINT32_C(0x3a3674),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3679): { /* je 0x3a3698 */ tick(s,UINT32_C(0x3a3679),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3698))&65535u));return;} }
case UINT32_C(0x3a367b): { /* push word ptr [bx - 0x5566] */ tick(s,UINT32_C(0x3a367b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaa9a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a367f): { /* push 0x387f */ tick(s,UINT32_C(0x3a367f),3); push(s,UINT32_C(0x387f),16); }
case UINT32_C(0x3a3682): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3682),3); push(s,UINT32_C(0xaa5a),16); }
s->ip=UINT32_C(0x3a3685);return;
case UINT32_C(0x3a3683): { /* pop dx */ tick(s,UINT32_C(0x3a3683),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3684): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x3a3684),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x3a3685): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3685),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x368a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a368a): { /* add sp, 6 */ tick(s,UINT32_C(0x3a368a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a368d): { /* sub ax, ax */ tick(s,UINT32_C(0x3a368d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a368f): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a368f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3693): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3693),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3698),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3698): { /* inc word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3698),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),v,16); }
case UINT32_C(0x3a369c): { /* lea bx, [bp - 0xa] */ tick(s,UINT32_C(0x3a369c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a369f): { /* lea ax, [bp - 4] */ tick(s,UINT32_C(0x3a369f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36a2): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a36a2),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x36a7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a36a7): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a36a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a36aa);return;
case UINT32_C(0x3a36a9): { /* test byte ptr [bp + di - 0x7aa], -0x5d */ tick(s,UINT32_C(0x3a36a9),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff856) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0xffffffa3),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x3a36ae);return;
case UINT32_C(0x3a36aa): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a36aa),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36ad): { /* mov word ptr [0xaea0], ax */ tick(s,UINT32_C(0x3a36ad),3); wr(s,(sb(s,3)+((UINT32_C(0xaea0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3a36b0);return;
case UINT32_C(0x3a36ae): { /* mov al, byte ptr [0x89ae] */ tick(s,UINT32_C(0x3a36ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x89ae))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3a36b1);return;
case UINT32_C(0x3a36b0): { /* mov word ptr [0xaea2], dx */ tick(s,UINT32_C(0x3a36b0),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaea2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3a36b4);return;
case UINT32_C(0x3a36b1): { /* push ss */ tick(s,UINT32_C(0x3a36b1),1); push(s,s->seg[2],16); }
case UINT32_C(0x3a36b2): { /* mov byte ptr [0xa1ae], al */ tick(s,UINT32_C(0x3a36b2),3); wr(s,(sb(s,3)+((UINT32_C(0xa1ae))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x3a36b5);return;
case UINT32_C(0x3a36b4): { /* mov ax, word ptr [0xd09e] */ tick(s,UINT32_C(0x3a36b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd09e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a36b7);return;
case UINT32_C(0x3a36b5): { /* sahf  */ tick(s,UINT32_C(0x3a36b5),1); s->flags=(s->flags&~213u)|((s->r[EAX]>>8)&213u); }
case UINT32_C(0x3a36b6): { /* ror byte ptr [bp + di - 0x5fea], 1 */ tick(s,UINT32_C(0x3a36b6),4); uint32_t v=shift(s,4,rd(s,(sb(s,2)+((UINT32_C(0xffffa016) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,2)+((UINT32_C(0xffffa016) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3a36ba);return;
case UINT32_C(0x3a36b7): { /* mov dx, word ptr [0xd0a0] */ tick(s,UINT32_C(0x3a36b7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a36bb);return;
case UINT32_C(0x3a36ba): { /* ror byte ptr [bx + di - 0xdba], 1 */ tick(s,UINT32_C(0x3a36ba),4); uint32_t v=shift(s,4,rd(s,(sb(s,3)+((UINT32_C(0xfffff246) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x1),8);wr(s,(sb(s,3)+((UINT32_C(0xfffff246) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x3a36be);return;
case UINT32_C(0x3a36bb): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a36bb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36be): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a36be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36c1): { /* mov ax, word ptr [0xd0a2] */ tick(s,UINT32_C(0x3a36c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd0a2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36c4): { /* mov dx, word ptr [0xd0a4] */ tick(s,UINT32_C(0x3a36c4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36c8): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x3a36c8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36cb): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x3a36cb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36ce): { /* mov cx, word ptr [0xd0a6] */ tick(s,UINT32_C(0x3a36ce),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36d2): { /* mov bx, word ptr [0xd0a8] */ tick(s,UINT32_C(0x3a36d2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36d6): { /* mov word ptr [0xabaa], cx */ tick(s,UINT32_C(0x3a36d6),4); wr(s,(sb(s,3)+((UINT32_C(0xffffabaa))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36da): { /* mov word ptr [0xabac], bx */ tick(s,UINT32_C(0x3a36da),4); wr(s,(sb(s,3)+((UINT32_C(0xffffabac))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36de): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x3a36de),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a36e1): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x3a36e1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a36e4): { /* push cs */ tick(s,UINT32_C(0x3a36e4),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a36e5): { /* call 0x3a0060 */ tick(s,UINT32_C(0x3a36e5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0060))&65535u));push(s,UINT32_C(0x36e8),16);s->ip=target;return; }
case UINT32_C(0x3a36e8): { /* mov word ptr [0xaf68], ax */ tick(s,UINT32_C(0x3a36e8),3); wr(s,(sb(s,3)+((UINT32_C(0xaf68))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36eb): { /* mov word ptr [0xaf6a], dx */ tick(s,UINT32_C(0x3a36eb),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaf6a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36ef): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a36ef),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36f2): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a36f2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36f5): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a36f5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36f8): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x3a36f8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a36fb): { /* or dx, ax */ tick(s,UINT32_C(0x3a36fb),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a36fd): { /* je 0x3a370c */ tick(s,UINT32_C(0x3a36fd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a370c))&65535u));return;} }
case UINT32_C(0x3a36ff): { /* mov dx, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a36ff),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3702): { /* push cs */ tick(s,UINT32_C(0x3a3702),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3703): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a3703),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x3706),16);s->ip=target;return; }
case UINT32_C(0x3a3706): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x3a3706),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3709): { /* mov word ptr [bp - 0x12], dx */ tick(s,UINT32_C(0x3a3709),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a370c): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a370c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3711): { /* je 0x3a3716 */ tick(s,UINT32_C(0x3a3711),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3716))&65535u));return;} }
case UINT32_C(0x3a3713): { /* jmp 0x3a380b */ tick(s,UINT32_C(0x3a3713),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a380b))&65535u));return; }
case UINT32_C(0x3a3716): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a3716),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a3719);return;
case UINT32_C(0x3a3717): { /* inc si */ tick(s,UINT32_C(0x3a3717),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3718): { /* test byte ptr [bp + di - 0x7aa], -0x5d */ tick(s,UINT32_C(0x3a3718),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffff856) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0xffffffa3),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x3a371d);return;
case UINT32_C(0x3a3719): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a3719),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a371c): { /* mov word ptr [0xab9a], ax */ tick(s,UINT32_C(0x3a371c),3); wr(s,(sb(s,3)+((UINT32_C(0xab9a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3a371f);return;
case UINT32_C(0x3a371d): { /* lcall 0x9c16, 0x89ab */ tick(s,UINT32_C(0x3a371d),5); uint32_t selector=UINT32_C(0x9c16),offset=UINT32_C(0x89ab);push(s,s->seg[CS],16);push(s,UINT32_C(0x3722),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a371f): { /* mov word ptr [0xab9c], dx */ tick(s,UINT32_C(0x3a371f),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab9c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3a3723);return;
case UINT32_C(0x3a3722): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x3a3722),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x3a3723): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3a3723),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a3728): { /* cmp word ptr [0xabaa], -1 */ tick(s,UINT32_C(0x3a3728),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffabaa))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a372d): { /* jne 0x3a3743 */ tick(s,UINT32_C(0x3a372d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3743))&65535u));return;} }
case UINT32_C(0x3a372f): { /* cmp word ptr [0xabac], -1 */ tick(s,UINT32_C(0x3a372f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffabac))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3734): { /* jne 0x3a3743 */ tick(s,UINT32_C(0x3a3734),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3743))&65535u));return;} }
case UINT32_C(0x3a3736): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a3736),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3739): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a3739),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a373c): { /* mov word ptr [0xabaa], ax */ tick(s,UINT32_C(0x3a373c),3); wr(s,(sb(s,3)+((UINT32_C(0xabaa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a373f): { /* mov word ptr [0xabac], dx */ tick(s,UINT32_C(0x3a373f),4); wr(s,(sb(s,3)+((UINT32_C(0xffffabac))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x3a3743);return;
case UINT32_C(0x3a3742): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x3a3742),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x3a3743): { /* mov ax, word ptr [0xabaa] */ tick(s,UINT32_C(0x3a3743),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xabaa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3746): { /* mov dx, word ptr [0xabac] */ tick(s,UINT32_C(0x3a3746),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffabac))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a374a): { /* jmp 0x3a37c6 */ if(rd(s,UINT32_C(0x3a374a),16)==0x9090){record_tick(s,UINT32_C(0x3a374a));record_tick(s,UINT32_C(0x3a374b));s->ip=UINT32_C(0x3a374c);return;}tick(s,UINT32_C(0x3a374a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a37c6))&65535u));return; }
case UINT32_C(0x3a374c): { /* nop  */ tick(s,UINT32_C(0x3a374c),1);  }
case UINT32_C(0x3a374d): { /* nop  */ tick(s,UINT32_C(0x3a374d),1);  }
case UINT32_C(0x3a374e): { /* cmp byte ptr [0xae98], 0 */ tick(s,UINT32_C(0x3a374e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffae98))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3753): { /* je 0x3a375c */ tick(s,UINT32_C(0x3a3753),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a375c))&65535u));return;} }
case UINT32_C(0x3a3755): { /* mov word ptr [bp - 6], 0x22 */ tick(s,UINT32_C(0x3a3755),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x22),16); }
case UINT32_C(0x3a375a): { /* jmp 0x3a376f */ if(rd(s,UINT32_C(0x3a375a),16)==0x9090){record_tick(s,UINT32_C(0x3a375a));record_tick(s,UINT32_C(0x3a375b));s->ip=UINT32_C(0x3a375c);return;}tick(s,UINT32_C(0x3a375a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a376f))&65535u));return; }
case UINT32_C(0x3a375c): { /* mov ax, word ptr [0xaf68] */ tick(s,UINT32_C(0x3a375c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xaf68))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a375f): { /* mov dx, word ptr [0xaf6a] */ tick(s,UINT32_C(0x3a375f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf6a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3763): { /* mov word ptr [0xae80], ax */ tick(s,UINT32_C(0x3a3763),3); wr(s,(sb(s,3)+((UINT32_C(0xae80))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3766): { /* mov word ptr [0xae82], dx */ tick(s,UINT32_C(0x3a3766),4); wr(s,(sb(s,3)+((UINT32_C(0xffffae82))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a376a): { /* mov byte ptr [0xae98], 1 */ tick(s,UINT32_C(0x3a376a),5); wr(s,(sb(s,3)+((UINT32_C(0xffffae98))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a376f): { /* jmp 0x3a37d6 */ if(rd(s,UINT32_C(0x3a376f),16)==0x9090){record_tick(s,UINT32_C(0x3a376f));record_tick(s,UINT32_C(0x3a3770));s->ip=UINT32_C(0x3a3771);return;}tick(s,UINT32_C(0x3a376f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a37d6))&65535u));return; }
case UINT32_C(0x3a3771): { /* nop  */ tick(s,UINT32_C(0x3a3771),1);  }
case UINT32_C(0x3a3772): { /* cmp byte ptr [0xae99], 0 */ tick(s,UINT32_C(0x3a3772),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffae99))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3777): { /* je 0x3a3780 */ tick(s,UINT32_C(0x3a3777),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3780))&65535u));return;} }
s->ip=UINT32_C(0x3a3779);return;
case UINT32_C(0x3a3778): { /* pop es */ tick(s,UINT32_C(0x3a3778),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x3a3779): { /* mov word ptr [bp - 6], 0x23 */ tick(s,UINT32_C(0x3a3779),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x23),16); }
case UINT32_C(0x3a377e): { /* jmp 0x3a3793 */ if(rd(s,UINT32_C(0x3a377e),16)==0x9090){record_tick(s,UINT32_C(0x3a377e));record_tick(s,UINT32_C(0x3a377f));s->ip=UINT32_C(0x3a3780);return;}tick(s,UINT32_C(0x3a377e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3793))&65535u));return; }
case UINT32_C(0x3a3780): { /* mov ax, word ptr [0xaf68] */ tick(s,UINT32_C(0x3a3780),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xaf68))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3783): { /* mov dx, word ptr [0xaf6a] */ tick(s,UINT32_C(0x3a3783),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf6a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3787): { /* mov word ptr [0xae84], ax */ tick(s,UINT32_C(0x3a3787),3); wr(s,(sb(s,3)+((UINT32_C(0xae84))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a378a): { /* mov word ptr [0xae86], dx */ tick(s,UINT32_C(0x3a378a),4); wr(s,(sb(s,3)+((UINT32_C(0xffffae86))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a378e): { /* mov byte ptr [0xae99], 1 */ tick(s,UINT32_C(0x3a378e),5); wr(s,(sb(s,3)+((UINT32_C(0xffffae99))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a3793): { /* jmp 0x3a37d6 */ if(rd(s,UINT32_C(0x3a3793),16)==0x9090){record_tick(s,UINT32_C(0x3a3793));record_tick(s,UINT32_C(0x3a3794));s->ip=UINT32_C(0x3a3795);return;}tick(s,UINT32_C(0x3a3793),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a37d6))&65535u));return; }
case UINT32_C(0x3a3795): { /* nop  */ tick(s,UINT32_C(0x3a3795),1);  }
case UINT32_C(0x3a3796): { /* cmp byte ptr [0xae9a], 0 */ tick(s,UINT32_C(0x3a3796),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffae9a))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a379b): { /* je 0x3a37a4 */ tick(s,UINT32_C(0x3a379b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a37a4))&65535u));return;} }
case UINT32_C(0x3a379d): { /* mov word ptr [bp - 6], 0x24 */ tick(s,UINT32_C(0x3a379d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x24),16); }
case UINT32_C(0x3a37a2): { /* jmp 0x3a37b7 */ if(rd(s,UINT32_C(0x3a37a2),16)==0x9090){record_tick(s,UINT32_C(0x3a37a2));record_tick(s,UINT32_C(0x3a37a3));s->ip=UINT32_C(0x3a37a4);return;}tick(s,UINT32_C(0x3a37a2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a37b7))&65535u));return; }
case UINT32_C(0x3a37a4): { /* mov ax, word ptr [0xaf68] */ tick(s,UINT32_C(0x3a37a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xaf68))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37a7): { /* mov dx, word ptr [0xaf6a] */ tick(s,UINT32_C(0x3a37a7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf6a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a37ab);return;
case UINT32_C(0x3a37a9): { /* push -0x51 */ tick(s,UINT32_C(0x3a37a9),2); push(s,UINT32_C(0xffffffaf),16); }
case UINT32_C(0x3a37ab): { /* mov word ptr [0xae88], ax */ tick(s,UINT32_C(0x3a37ab),3); wr(s,(sb(s,3)+((UINT32_C(0xae88))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a37ae): { /* mov word ptr [0xae8a], dx */ tick(s,UINT32_C(0x3a37ae),4); wr(s,(sb(s,3)+((UINT32_C(0xffffae8a))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a37b2): { /* mov byte ptr [0xae9a], 1 */ tick(s,UINT32_C(0x3a37b2),5); wr(s,(sb(s,3)+((UINT32_C(0xffffae9a))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a37b7): { /* jmp 0x3a37d6 */ if(rd(s,UINT32_C(0x3a37b7),16)==0x9090){record_tick(s,UINT32_C(0x3a37b7));record_tick(s,UINT32_C(0x3a37b8));s->ip=UINT32_C(0x3a37b9);return;}tick(s,UINT32_C(0x3a37b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a37d6))&65535u));return; }
case UINT32_C(0x3a37b9): { /* nop  */ tick(s,UINT32_C(0x3a37b9),1);  }
case UINT32_C(0x3a37ba): { /* sub ax, ax */ tick(s,UINT32_C(0x3a37ba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37bc): { /* mov word ptr [0xabac], ax */ tick(s,UINT32_C(0x3a37bc),3); wr(s,(sb(s,3)+((UINT32_C(0xabac))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a37bf): { /* mov word ptr [0xabaa], ax */ tick(s,UINT32_C(0x3a37bf),3); wr(s,(sb(s,3)+((UINT32_C(0xabaa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a37c2): { /* jmp 0x3a37d6 */ if(rd(s,UINT32_C(0x3a37c2),16)==0x9090){record_tick(s,UINT32_C(0x3a37c2));record_tick(s,UINT32_C(0x3a37c3));s->ip=UINT32_C(0x3a37c4);return;}tick(s,UINT32_C(0x3a37c2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a37d6))&65535u));return; }
case UINT32_C(0x3a37c4): { /* jmp 0x3a37d6 */ if(rd(s,UINT32_C(0x3a37c4),16)==0x9090){record_tick(s,UINT32_C(0x3a37c4));record_tick(s,UINT32_C(0x3a37c5));s->ip=UINT32_C(0x3a37c6);return;}tick(s,UINT32_C(0x3a37c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a37d6))&65535u));return; }
case UINT32_C(0x3a37c6): { /* or dx, dx */ tick(s,UINT32_C(0x3a37c6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37c8): { /* jne 0x3a37ba */ tick(s,UINT32_C(0x3a37c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a37ba))&65535u));return;} }
case UINT32_C(0x3a37ca): { /* dec ax */ tick(s,UINT32_C(0x3a37ca),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37cb): { /* je 0x3a374e */ tick(s,UINT32_C(0x3a37cb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a374e))&65535u));return;} }
case UINT32_C(0x3a37cd): { /* dec ax */ tick(s,UINT32_C(0x3a37cd),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37ce): { /* je 0x3a3772 */ tick(s,UINT32_C(0x3a37ce),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3772))&65535u));return;} }
case UINT32_C(0x3a37d0): { /* dec ax */ tick(s,UINT32_C(0x3a37d0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37d1): { /* je 0x3a3796 */ tick(s,UINT32_C(0x3a37d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3796))&65535u));return;} }
case UINT32_C(0x3a37d3): { /* jmp 0x3a37ba */ if(rd(s,UINT32_C(0x3a37d3),16)==0x9090){record_tick(s,UINT32_C(0x3a37d3));record_tick(s,UINT32_C(0x3a37d4));s->ip=UINT32_C(0x3a37d5);return;}tick(s,UINT32_C(0x3a37d3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a37ba))&65535u));return; }
case UINT32_C(0x3a37d5): { /* nop  */ tick(s,UINT32_C(0x3a37d5),1);  }
case UINT32_C(0x3a37d6): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x3a37d6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a37da): { /* je 0x3a380b */ tick(s,UINT32_C(0x3a37da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a380b))&65535u));return;} }
case UINT32_C(0x3a37dc): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a37dc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3a37e1);return;
case UINT32_C(0x3a37e0): { /* add word ptr [di + 0x20], si */ tick(s,UINT32_C(0x3a37e0),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x20) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x20) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x3a37e3);return;
case UINT32_C(0x3a37e1): { /* jne 0x3a3803 */ tick(s,UINT32_C(0x3a37e1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3803))&65535u));return;} }
case UINT32_C(0x3a37e3): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a37e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37e6): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a37e6),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37e9): { /* push cs */ tick(s,UINT32_C(0x3a37e9),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a37ea): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a37ea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x37ed),16);s->ip=target;return; }
case UINT32_C(0x3a37ed): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a37ed),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x37f2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a37f2): { /* push dx */ tick(s,UINT32_C(0x3a37f2),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a37f3): { /* push ax */ tick(s,UINT32_C(0x3a37f3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a37f4): { /* lcall 0x138, 0x550 */ tick(s,UINT32_C(0x3a37f4),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x550);push(s,s->seg[CS],16);push(s,UINT32_C(0x37f9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a37f9): { /* mov bx, ax */ tick(s,UINT32_C(0x3a37f9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37fb): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a37fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a37fe);return;
case UINT32_C(0x3a37fc): { /* inc si */ tick(s,UINT32_C(0x3a37fc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a37fd): { /* cli  */ tick(s,UINT32_C(0x3a37fd),1);  }
case UINT32_C(0x3a37fe): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a37fe),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3803),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3803): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3803),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3805): { /* mov word ptr [0xabac], ax */ tick(s,UINT32_C(0x3a3805),3); wr(s,(sb(s,3)+((UINT32_C(0xabac))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3808): { /* mov word ptr [0xabaa], ax */ tick(s,UINT32_C(0x3a3808),3); wr(s,(sb(s,3)+((UINT32_C(0xabaa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a380b): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a380b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
s->ip=UINT32_C(0x3a380e);return;
case UINT32_C(0x3a380c): { /* jbe 0x3a37fc */ tick(s,UINT32_C(0x3a380c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a37fc))&65535u));return;} }
case UINT32_C(0x3a380e): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x3a380e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3811): { /* push word ptr [0xaf6a] */ tick(s,UINT32_C(0x3a3811),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaf6a))&65535u)),16),16); }
case UINT32_C(0x3a3815): { /* push word ptr [0xaf68] */ tick(s,UINT32_C(0x3a3815),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffaf68))&65535u)),16),16); }
case UINT32_C(0x3a3819): { /* push word ptr [0xabac] */ tick(s,UINT32_C(0x3a3819),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabac))&65535u)),16),16); }
case UINT32_C(0x3a381d): { /* push word ptr [0xabaa] */ tick(s,UINT32_C(0x3a381d),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabaa))&65535u)),16),16); }
case UINT32_C(0x3a3821): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a3821),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3824): { /* mov dx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a3824),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3827): { /* lcall 0x1d8, 0x1aca */ tick(s,UINT32_C(0x3a3827),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1aca);push(s,s->seg[CS],16);push(s,UINT32_C(0x382c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a382c): { /* leave  */ tick(s,UINT32_C(0x3a382c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a382d): { /* retf  */ tick(s,UINT32_C(0x3a382d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a382e): { /* leave  */ tick(s,UINT32_C(0x3a382e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a382f): { /* retf  */ tick(s,UINT32_C(0x3a382f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3830): { /* push si */ tick(s,UINT32_C(0x3a3830),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3831): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a3831),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3836): { /* jne 0x3a383f */ tick(s,UINT32_C(0x3a3836),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a383f))&65535u));return;} }
case UINT32_C(0x3a3838): { /* cmp byte ptr [0xabae], 0 */ tick(s,UINT32_C(0x3a3838),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffabae))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a383d): { /* je 0x3a385d */ tick(s,UINT32_C(0x3a383d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a385d))&65535u));return;} }
case UINT32_C(0x3a383f): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a383f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3844): { /* jne 0x3a3849 */ tick(s,UINT32_C(0x3a3844),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3849))&65535u));return;} }
case UINT32_C(0x3a3846): { /* jmp 0x3a38e3 */ tick(s,UINT32_C(0x3a3846),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a38e3))&65535u));return; }
case UINT32_C(0x3a3849): { /* cmp byte ptr [0xabae], 0 */ tick(s,UINT32_C(0x3a3849),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffabae))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a384e): { /* je 0x3a3853 */ tick(s,UINT32_C(0x3a384e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3853))&65535u));return;} }
case UINT32_C(0x3a3850): { /* jmp 0x3a38e3 */ tick(s,UINT32_C(0x3a3850),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a38e3))&65535u));return; }
case UINT32_C(0x3a3853): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a3853),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3858): { /* je 0x3a385d */ tick(s,UINT32_C(0x3a3858),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a385d))&65535u));return;} }
case UINT32_C(0x3a385a): { /* jmp 0x3a38e3 */ tick(s,UINT32_C(0x3a385a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a38e3))&65535u));return; }
case UINT32_C(0x3a385d): { /* sub si, si */ tick(s,UINT32_C(0x3a385d),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a385f): { /* jmp 0x3a3863 */ if(rd(s,UINT32_C(0x3a385f),16)==0x9090){record_tick(s,UINT32_C(0x3a385f));record_tick(s,UINT32_C(0x3a3860));s->ip=UINT32_C(0x3a3861);return;}tick(s,UINT32_C(0x3a385f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3863))&65535u));return; }
case UINT32_C(0x3a3861): { /* nop  */ tick(s,UINT32_C(0x3a3861),1);  }
case UINT32_C(0x3a3862): { /* inc si */ tick(s,UINT32_C(0x3a3862),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3863): { /* cmp si, 7 */ tick(s,UINT32_C(0x3a3863),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3866): { /* jge 0x3a387a */ tick(s,UINT32_C(0x3a3866),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a387a))&65535u));return;} }
case UINT32_C(0x3a3868): { /* mov bx, si */ tick(s,UINT32_C(0x3a3868),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a386a): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a386a),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a386d): { /* sub ax, ax */ tick(s,UINT32_C(0x3a386d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a386f): { /* mov word ptr [bx - 0x5494], ax */ tick(s,UINT32_C(0x3a386f),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3873): { /* mov word ptr [bx - 0x5496], ax */ tick(s,UINT32_C(0x3a3873),4); wr(s,(sb(s,3)+((UINT32_C(0xffffab6a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3877): { /* jmp 0x3a3862 */ if(rd(s,UINT32_C(0x3a3877),16)==0x9090){record_tick(s,UINT32_C(0x3a3877));record_tick(s,UINT32_C(0x3a3878));s->ip=UINT32_C(0x3a3879);return;}tick(s,UINT32_C(0x3a3877),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3862))&65535u));return; }
case UINT32_C(0x3a3879): { /* nop  */ tick(s,UINT32_C(0x3a3879),1);  }
case UINT32_C(0x3a387a): { /* push 0 */ tick(s,UINT32_C(0x3a387a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a387c): { /* push 0 */ tick(s,UINT32_C(0x3a387c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x3a387e): { /* push ds */ tick(s,UINT32_C(0x3a387e),1); push(s,s->seg[3],16); }
case UINT32_C(0x3a387f): { /* push 0x38b6 */ tick(s,UINT32_C(0x3a387f),3); push(s,UINT32_C(0x38b6),16); }
case UINT32_C(0x3a3882): { /* lea bx, [0xccad] */ tick(s,UINT32_C(0x3a3882),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffccad))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3886): { /* lea ax, [0x38b7] */ tick(s,UINT32_C(0x3a3886),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x38b7))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a388a): { /* lea dx, [0xab6a] */ tick(s,UINT32_C(0x3a388a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffab6a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a388e): { /* lcall 0x1d8, 0x1bd4 */ tick(s,UINT32_C(0x3a388e),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1bd4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3893),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3893): { /* lcall 0x1d8, 0x19cc */ tick(s,UINT32_C(0x3a3893),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x19cc);push(s,s->seg[CS],16);push(s,UINT32_C(0x3898),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3898): { /* cmp word ptr [0x25c8], 4 */ tick(s,UINT32_C(0x3a3898),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a389d): { /* je 0x3a38ad */ tick(s,UINT32_C(0x3a389d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a38ad))&65535u));return;} }
case UINT32_C(0x3a389f): { /* cmp word ptr [0x25c8], 5 */ tick(s,UINT32_C(0x3a389f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a38a4): { /* je 0x3a38ad */ tick(s,UINT32_C(0x3a38a4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a38ad))&65535u));return;} }
case UINT32_C(0x3a38a6): { /* cmp word ptr [0x25c8], 3 */ tick(s,UINT32_C(0x3a38a6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a38ab): { /* jne 0x3a38b2 */ tick(s,UINT32_C(0x3a38ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a38b2))&65535u));return;} }
case UINT32_C(0x3a38ad): { /* lcall 0x1d8, 0x12b6 */ tick(s,UINT32_C(0x3a38ad),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x12b6);push(s,s->seg[CS],16);push(s,UINT32_C(0x38b2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a38b2): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a38b2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3a38b7);return;
case UINT32_C(0x3a38b6): { /* add word ptr [di + 0x2a], si */ tick(s,UINT32_C(0x3a38b6),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2a) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x2a) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x3a38b9);return;
case UINT32_C(0x3a38b7): { /* jne 0x3a38e3 */ tick(s,UINT32_C(0x3a38b7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a38e3))&65535u));return;} }
s->ip=UINT32_C(0x3a38b9);return;
case UINT32_C(0x3a38b8): { /* sub al, byte ptr [bx + si - 0x5bc2] */ tick(s,UINT32_C(0x3a38b8),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffa43e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3a38bc);return;
case UINT32_C(0x3a38b9): { /* cmp byte ptr [0xaba4], 0 */ tick(s,UINT32_C(0x3a38b9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaba4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3a38be);return;
case UINT32_C(0x3a38bc): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x3a38bc),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x3a38bd): { /* add byte ptr [si + 0x18], dh */ tick(s,UINT32_C(0x3a38bd),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x18) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3a38c0);return;
case UINT32_C(0x3a38be): { /* je 0x3a38d8 */ tick(s,UINT32_C(0x3a38be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a38d8))&65535u));return;} }
case UINT32_C(0x3a38c0): { /* lea bx, [0xc794] */ tick(s,UINT32_C(0x3a38c0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc794))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a38c4): { /* lea ax, [0xaea4] */ tick(s,UINT32_C(0x3a38c4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaea4))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a38c8): { /* push cs */ tick(s,UINT32_C(0x3a38c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a38c9): { /* call 0x3a06a6 */ tick(s,UINT32_C(0x3a38c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a06a6))&65535u));push(s,UINT32_C(0x38cc),16);s->ip=target;return; }
case UINT32_C(0x3a38cc): { /* mov byte ptr [0xaba4], 0 */ tick(s,UINT32_C(0x3a38cc),5); wr(s,(sb(s,3)+((UINT32_C(0xffffaba4))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a38d1): { /* mov byte ptr [0x34d8], 1 */ tick(s,UINT32_C(0x3a38d1),5); wr(s,(sb(s,3)+((UINT32_C(0x34d8))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a38d6): { /* pop si */ tick(s,UINT32_C(0x3a38d6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a38d7): { /* retf  */ tick(s,UINT32_C(0x3a38d7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a38d8): { /* lea bx, [0xc794] */ tick(s,UINT32_C(0x3a38d8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc794))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a38dc): { /* mov ax, word ptr [0x34d6] */ tick(s,UINT32_C(0x3a38dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a38df): { /* push cs */ tick(s,UINT32_C(0x3a38df),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a38e0): { /* call 0x3a06a6 */ tick(s,UINT32_C(0x3a38e0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a06a6))&65535u));push(s,UINT32_C(0x38e3),16);s->ip=target;return; }
case UINT32_C(0x3a38e3): { /* pop si */ tick(s,UINT32_C(0x3a38e3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a38e4): { /* retf  */ tick(s,UINT32_C(0x3a38e4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a38e5): { /* nop  */ tick(s,UINT32_C(0x3a38e5),1);  }
case UINT32_C(0x3a38e6): { /* enter 0x12, 0 */ tick(s,UINT32_C(0x3a38e6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-18); }
case UINT32_C(0x3a38ea): { /* cmp word ptr [0x34d2], 0 */ tick(s,UINT32_C(0x3a38ea),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a38ef): { /* jne 0x3a390e */ tick(s,UINT32_C(0x3a38ef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a390e))&65535u));return;} }
case UINT32_C(0x3a38f1): { /* push 0x38b8 */ tick(s,UINT32_C(0x3a38f1),3); push(s,UINT32_C(0x38b8),16); }
case UINT32_C(0x3a38f4): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a38f4),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a38f7): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a38f7),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x38fc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a38fc): { /* add sp, 4 */ tick(s,UINT32_C(0x3a38fc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a38ff): { /* sub ax, ax */ tick(s,UINT32_C(0x3a38ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3901): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3901),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3905): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3905),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x390a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a390a): { /* jmp 0x3a3aba */ tick(s,UINT32_C(0x3a390a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a390b): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x3a390b),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x3a390c): { /* add word ptr [bx + si + 0xeff], dx */ tick(s,UINT32_C(0x3a390c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xeff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xeff) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x3a3910);return;
case UINT32_C(0x3a390d): { /* nop  */ tick(s,UINT32_C(0x3a390d),1);  }
case UINT32_C(0x3a390e): { /* dec word ptr [0x34d2] */ tick(s,UINT32_C(0x3a390e),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),v,16); }
s->ip=UINT32_C(0x3a3912);return;
case UINT32_C(0x3a3910): { /* sal byte ptr [si], cl */ tick(s,UINT32_C(0x3a3910),2); uint32_t v=shift(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),((s->r[1] >> 0) & UINT32_C(0xff)),8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3a3912): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3912),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3916): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3916),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3918): { /* mov ax, word ptr [bx - 0x5564] */ tick(s,UINT32_C(0x3a3918),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaa9c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a391c): { /* mov word ptr [0x34d4], ax */ tick(s,UINT32_C(0x3a391c),3); wr(s,(sb(s,3)+((UINT32_C(0x34d4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a391f): { /* jmp 0x3a3a96 */ tick(s,UINT32_C(0x3a391f),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3a96))&65535u));return; }
case UINT32_C(0x3a3922): { /* cmp byte ptr [0x1e4a], 0xf8 */ tick(s,UINT32_C(0x3a3922),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xf8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3927): { /* je 0x3a3942 */ tick(s,UINT32_C(0x3a3927),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3942))&65535u));return;} }
case UINT32_C(0x3a3929): { /* push 0x38e0 */ tick(s,UINT32_C(0x3a3929),3); push(s,UINT32_C(0x38e0),16); }
case UINT32_C(0x3a392c): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a392c),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a392f): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a392f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3934),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3930): { /* or dl, byte ptr [si] */ tick(s,UINT32_C(0x3a3930),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3932): { /* sbb byte ptr [bp + si], al */ tick(s,UINT32_C(0x3a3932),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3a3934): { /* add sp, 4 */ tick(s,UINT32_C(0x3a3934),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3937): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3937),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3939): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3939),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a393d): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a393d),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3942),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3942): { /* lcall 0x1d8, 0x19cc */ tick(s,UINT32_C(0x3a3942),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x19cc);push(s,s->seg[CS],16);push(s,UINT32_C(0x3947),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3947): { /* jmp 0x3a3aba */ tick(s,UINT32_C(0x3a3947),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a394a): { /* push cs */ tick(s,UINT32_C(0x3a394a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a394b): { /* call 0x3a0008 */ tick(s,UINT32_C(0x3a394b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0008))&65535u));push(s,UINT32_C(0x394e),16);s->ip=target;return; }
case UINT32_C(0x3a394e): { /* lcall 0x1d8, 0x19cc */ tick(s,UINT32_C(0x3a394e),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x19cc);push(s,s->seg[CS],16);push(s,UINT32_C(0x3953),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3953): { /* jmp 0x3a3aba */ tick(s,UINT32_C(0x3a3953),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a3956): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a3956),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a395b): { /* je 0x3a3962 */ tick(s,UINT32_C(0x3a395b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3962))&65535u));return;} }
case UINT32_C(0x3a395d): { /* lcall 0x1d8, 0x19cc */ tick(s,UINT32_C(0x3a395d),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x19cc);push(s,s->seg[CS],16);push(s,UINT32_C(0x3962),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3962): { /* jmp 0x3a3aba */ tick(s,UINT32_C(0x3a3962),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a3965): { /* nop  */ tick(s,UINT32_C(0x3a3965),1);  }
case UINT32_C(0x3a3966): { /* cmp byte ptr [0xab68], 0 */ tick(s,UINT32_C(0x3a3966),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffab68))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a396b): { /* je 0x3a39bb */ tick(s,UINT32_C(0x3a396b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a39bb))&65535u));return;} }
case UINT32_C(0x3a396d): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x3a396d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3970): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x3a3970),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3973): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a3973),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x3978),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3978): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3978),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a397b): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x3a397b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a397e): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a397e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3981): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a3981),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3984): { /* push cs */ tick(s,UINT32_C(0x3a3984),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3985): { /* call 0x3a0060 */ tick(s,UINT32_C(0x3a3985),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0060))&65535u));push(s,UINT32_C(0x3988),16);s->ip=target;return; }
case UINT32_C(0x3a3988): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x3a3988),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a398b): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x3a398b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a398e): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a398e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3991): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a3991),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3994): { /* push cs */ tick(s,UINT32_C(0x3a3994),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3995): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a3995),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x3998),16);s->ip=target;return; }
case UINT32_C(0x3a3998): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3a3998),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a399b): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3a399b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a399e): { /* push dx */ tick(s,UINT32_C(0x3a399e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a399f): { /* push ax */ tick(s,UINT32_C(0x3a399f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a39a0): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a39a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a39a3): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a39a3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a39a6): { /* push cs */ tick(s,UINT32_C(0x3a39a6),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a39a7): { /* call 0x3a0b00 */ tick(s,UINT32_C(0x3a39a7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0b00))&65535u));push(s,UINT32_C(0x39aa),16);s->ip=target;return; }
case UINT32_C(0x3a39aa): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x3a39aa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a39ad): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3a39ad),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a39b0): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a39b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a39b3): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a39b3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a39b6): { /* lcall 0x1d8, 0x1a74 */ tick(s,UINT32_C(0x3a39b6),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1a74);push(s,s->seg[CS],16);push(s,UINT32_C(0x39bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a39bb): { /* jmp 0x3a3aba */ tick(s,UINT32_C(0x3a39bb),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a39be): { /* lcall 0x1d8, 0x19cc */ tick(s,UINT32_C(0x3a39be),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x19cc);push(s,s->seg[CS],16);push(s,UINT32_C(0x39c3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a39c3): { /* jmp 0x3a3aba */ tick(s,UINT32_C(0x3a39c3),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a39c6): { /* lcall 0x1d8, 0x19cc */ tick(s,UINT32_C(0x3a39c6),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x19cc);push(s,s->seg[CS],16);push(s,UINT32_C(0x39cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a39cb): { /* cmp word ptr [0x25c8], 4 */ tick(s,UINT32_C(0x3a39cb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a39d0): { /* je 0x3a39e0 */ tick(s,UINT32_C(0x3a39d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a39e0))&65535u));return;} }
case UINT32_C(0x3a39d2): { /* cmp word ptr [0x25c8], 5 */ tick(s,UINT32_C(0x3a39d2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a39d7): { /* je 0x3a39e0 */ tick(s,UINT32_C(0x3a39d7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a39e0))&65535u));return;} }
case UINT32_C(0x3a39d9): { /* cmp word ptr [0x25c8], 3 */ tick(s,UINT32_C(0x3a39d9),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a39de): { /* jne 0x3a39e5 */ tick(s,UINT32_C(0x3a39de),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a39e5))&65535u));return;} }
case UINT32_C(0x3a39e0): { /* lcall 0x1d8, 0x12b6 */ tick(s,UINT32_C(0x3a39e0),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x12b6);push(s,s->seg[CS],16);push(s,UINT32_C(0x39e5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a39e5): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a39e5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a39ea): { /* jne 0x3a3a17 */ tick(s,UINT32_C(0x3a39ea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3a17))&65535u));return;} }
case UINT32_C(0x3a39ec): { /* cmp byte ptr [0xaba4], 0 */ tick(s,UINT32_C(0x3a39ec),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffaba4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a39f1): { /* je 0x3a3a0c */ tick(s,UINT32_C(0x3a39f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3a0c))&65535u));return;} }
case UINT32_C(0x3a39f3): { /* lea bx, [0xc794] */ tick(s,UINT32_C(0x3a39f3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc794))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a39f7): { /* lea ax, [0xaea4] */ tick(s,UINT32_C(0x3a39f7),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaea4))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a39fb): { /* push cs */ tick(s,UINT32_C(0x3a39fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a39fc): { /* call 0x3a06a6 */ tick(s,UINT32_C(0x3a39fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a06a6))&65535u));push(s,UINT32_C(0x39ff),16);s->ip=target;return; }
case UINT32_C(0x3a39ff): { /* mov byte ptr [0xaba4], 0 */ tick(s,UINT32_C(0x3a39ff),5); wr(s,(sb(s,3)+((UINT32_C(0xffffaba4))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a3a04): { /* mov byte ptr [0x34d8], 1 */ tick(s,UINT32_C(0x3a3a04),5); wr(s,(sb(s,3)+((UINT32_C(0x34d8))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a3a09): { /* jmp 0x3a3a17 */ if(rd(s,UINT32_C(0x3a3a09),16)==0x9090){record_tick(s,UINT32_C(0x3a3a09));record_tick(s,UINT32_C(0x3a3a0a));s->ip=UINT32_C(0x3a3a0b);return;}tick(s,UINT32_C(0x3a3a09),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3a17))&65535u));return; }
case UINT32_C(0x3a3a0b): { /* nop  */ tick(s,UINT32_C(0x3a3a0b),1);  }
case UINT32_C(0x3a3a0c): { /* lea bx, [0xc794] */ tick(s,UINT32_C(0x3a3a0c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffc794))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a10): { /* mov ax, word ptr [0x34d6] */ tick(s,UINT32_C(0x3a3a10),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d6))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a13): { /* push cs */ tick(s,UINT32_C(0x3a3a13),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3a14): { /* call 0x3a06a6 */ tick(s,UINT32_C(0x3a3a14),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a06a6))&65535u));push(s,UINT32_C(0x3a17),16);s->ip=target;return; }
case UINT32_C(0x3a3a17): { /* jmp 0x3a3aba */ tick(s,UINT32_C(0x3a3a17),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a3a1a): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x3a3a1a),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a1d): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x3a3a1d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a20): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a3a20),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a25),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3a25): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a3a25),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a28): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3a28),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a2b): { /* lcall 0x1d8, 0x1b70 */ tick(s,UINT32_C(0x3a3a2b),5); uint32_t selector=UINT32_C(0x1d8),offset=UINT32_C(0x1b70);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a30),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3a30): { /* cmp word ptr [0x25c8], 1 */ tick(s,UINT32_C(0x3a3a30),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x25c8))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3a35): { /* jne 0x3a3a92 */ tick(s,UINT32_C(0x3a3a35),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3a92))&65535u));return;} }
case UINT32_C(0x3a3a37): { /* mov ax, word ptr [0xab9c] */ tick(s,UINT32_C(0x3a3a37),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xab9c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a3a): { /* or ax, word ptr [0xab9a] */ tick(s,UINT32_C(0x3a3a3a),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffab9a))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a3e): { /* je 0x3a3a92 */ tick(s,UINT32_C(0x3a3a3e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3a92))&65535u));return;} }
case UINT32_C(0x3a3a40): { /* mov ax, word ptr [0xab9a] */ tick(s,UINT32_C(0x3a3a40),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xab9a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a43): { /* mov dx, word ptr [0xab9c] */ tick(s,UINT32_C(0x3a3a43),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffab9c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a47): { /* push cs */ tick(s,UINT32_C(0x3a3a47),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3a48): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a3a48),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x3a4b),16);s->ip=target;return; }
case UINT32_C(0x3a3a4b): { /* mov word ptr [bp - 0x12], ax */ tick(s,UINT32_C(0x3a3a4b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3a4e): { /* mov word ptr [bp - 0x10], dx */ tick(s,UINT32_C(0x3a3a4e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3a51): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a3a51),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a54): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3a54),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a57): { /* add ax, word ptr [0xaf68] */ tick(s,UINT32_C(0x3a3a57),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffaf68))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a5b): { /* adc dx, word ptr [0xaf6a] */ tick(s,UINT32_C(0x3a3a5b),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffaf6a))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a5f): { /* sub ax, 1 */ tick(s,UINT32_C(0x3a3a5f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a62): { /* sbb dx, 0 */ tick(s,UINT32_C(0x3a3a62),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a65): { /* push dx */ tick(s,UINT32_C(0x3a3a65),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3a66): { /* push ax */ tick(s,UINT32_C(0x3a3a66),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3a67): { /* push word ptr [0xabac] */ tick(s,UINT32_C(0x3a3a67),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabac))&65535u)),16),16); }
case UINT32_C(0x3a3a6b): { /* push word ptr [0xabaa] */ tick(s,UINT32_C(0x3a3a6b),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabaa))&65535u)),16),16); }
case UINT32_C(0x3a3a6f): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a3a6f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3a72): { /* push word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a3a72),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x3a3a75): { /* mov ax, word ptr [0xaf68] */ tick(s,UINT32_C(0x3a3a75),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xaf68))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a78): { /* mov dx, word ptr [0xaf6a] */ tick(s,UINT32_C(0x3a3a78),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffaf6a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a7c): { /* push cs */ tick(s,UINT32_C(0x3a3a7c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3a7d): { /* call 0x3a072a */ tick(s,UINT32_C(0x3a3a7d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a072a))&65535u));push(s,UINT32_C(0x3a80),16);s->ip=target;return; }
case UINT32_C(0x3a3a80): { /* push word ptr [0xabac] */ tick(s,UINT32_C(0x3a3a80),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabac))&65535u)),16),16); }
case UINT32_C(0x3a3a84): { /* push word ptr [0xabaa] */ tick(s,UINT32_C(0x3a3a84),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffabaa))&65535u)),16),16); }
case UINT32_C(0x3a3a88): { /* mov ax, word ptr [bp - 0x12] */ tick(s,UINT32_C(0x3a3a88),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a8b): { /* mov dx, word ptr [bp - 0x10] */ tick(s,UINT32_C(0x3a3a8b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a8e): { /* push cs */ tick(s,UINT32_C(0x3a3a8e),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3a8f): { /* call 0x3a05c4 */ tick(s,UINT32_C(0x3a3a8f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a05c4))&65535u));push(s,UINT32_C(0x3a92),16);s->ip=target;return; }
case UINT32_C(0x3a3a92): { /* jmp 0x3a3aba */ if(rd(s,UINT32_C(0x3a3a92),16)==0x9090){record_tick(s,UINT32_C(0x3a3a92));record_tick(s,UINT32_C(0x3a3a93));s->ip=UINT32_C(0x3a3a94);return;}tick(s,UINT32_C(0x3a3a92),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a3a94): { /* jmp 0x3a3aba */ if(rd(s,UINT32_C(0x3a3a94),16)==0x9090){record_tick(s,UINT32_C(0x3a3a94));record_tick(s,UINT32_C(0x3a3a95));s->ip=UINT32_C(0x3a3a96);return;}tick(s,UINT32_C(0x3a3a94),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return; }
case UINT32_C(0x3a3a96): { /* dec ax */ tick(s,UINT32_C(0x3a3a96),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a97): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x3a3a97),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3a9a): { /* ja 0x3a3aba */ tick(s,UINT32_C(0x3a3a9a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a3aba))&65535u));return;} }
case UINT32_C(0x3a3a9c): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a3a9c),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a9e): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a3a9e),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3a9f): { /* jmp word ptr cs:[bx + 0x3aa4] */ tick(s,UINT32_C(0x3a3a9f),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x3aa4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a3aa4): { /* and bh, byte ptr [bx + di] */ tick(s,UINT32_C(0x3a3aa4),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3aa6): { /* dec dx */ tick(s,UINT32_C(0x3a3aa6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3aa7): { /* cmp word ptr [bp + 0x39], dx */ tick(s,UINT32_C(0x3a3aa7),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x39) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3aaa): { /* cmp dword ptr [bp + 0x6639], edi */ tick(s,UINT32_C(0x3a3aaa),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6639) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),32),b=s->r[7],v=alu(s,2,a,b,32); }
case UINT32_C(0x3a3aaf): { /* cmp word ptr [bp + si - 0x45c6], di */ tick(s,UINT32_C(0x3a3aaf),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffba3a) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3ab3): { /* cmp bh, byte ptr [bp + si - 0x39c6] */ tick(s,UINT32_C(0x3a3ab3),4); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffc63a) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3ab7): { /* cmp word ptr [bp + si], bx */ tick(s,UINT32_C(0x3a3ab7),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3ab9): { /* cmp bh, byte ptr [bx + si + 1] */ tick(s,UINT32_C(0x3a3ab9),4); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3a3abd);return;
case UINT32_C(0x3a3aba): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a3aba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3abd): { /* leave  */ tick(s,UINT32_C(0x3a3abd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3abe): { /* retf  */ tick(s,UINT32_C(0x3a3abe),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3abf): { /* leave  */ tick(s,UINT32_C(0x3a3abf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ac0): { /* retf  */ tick(s,UINT32_C(0x3a3ac0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3ac1): { /* nop  */ tick(s,UINT32_C(0x3a3ac1),1);  }
case UINT32_C(0x3a3ac2): { /* enter 2, 0 */ tick(s,UINT32_C(0x3a3ac2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x3a3ac6): { /* push si */ tick(s,UINT32_C(0x3a3ac6),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3ac7): { /* sub al, al */ tick(s,UINT32_C(0x3a3ac7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3ac9): { /* mov byte ptr [0xd00d], al */ tick(s,UINT32_C(0x3a3ac9),3); wr(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3acc): { /* mov byte ptr [0xabae], al */ tick(s,UINT32_C(0x3a3acc),3); wr(s,(sb(s,3)+((UINT32_C(0xabae))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3a3acf): { /* mov byte ptr [0x34d8], 1 */ tick(s,UINT32_C(0x3a3acf),5); wr(s,(sb(s,3)+((UINT32_C(0x34d8))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a3ad4): { /* mov byte ptr [0xd00d], 0 */ tick(s,UINT32_C(0x3a3ad4),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd00d))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a3ad9): { /* lcall 0x100, 0x596 */ tick(s,UINT32_C(0x3a3ad9),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x596);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ade),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3ade): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x3a3ade),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3ae1): { /* inc ax */ tick(s,UINT32_C(0x3a3ae1),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ae2): { /* jne 0x3a3af0 */ tick(s,UINT32_C(0x3a3ae2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3af0))&65535u));return;} }
case UINT32_C(0x3a3ae4): { /* lea bx, [0x3903] */ tick(s,UINT32_C(0x3a3ae4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3903))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ae8): { /* lcall 0x100, 0x2d0 */ tick(s,UINT32_C(0x3a3ae8),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x2d0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3aed),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3aed): { /* jmp 0x3a3c30 */ tick(s,UINT32_C(0x3a3aed),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3c30))&65535u));return; }
case UINT32_C(0x3a3af0): { /* mov al, byte ptr [0xd00c] */ tick(s,UINT32_C(0x3a3af0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3af3): { /* sub ah, ah */ tick(s,UINT32_C(0x3a3af3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3af5): { /* jmp 0x3a3bee */ tick(s,UINT32_C(0x3a3af5),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3bee))&65535u));return; }
case UINT32_C(0x3a3af8): { /* push cs */ tick(s,UINT32_C(0x3a3af8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3af9): { /* call 0x3a3830 */ tick(s,UINT32_C(0x3a3af9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a3830))&65535u));push(s,UINT32_C(0x3afc),16);s->ip=target;return; }
case UINT32_C(0x3a3afc): { /* jmp 0x3a3c30 */ tick(s,UINT32_C(0x3a3afc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3c30))&65535u));return; }
case UINT32_C(0x3a3aff): { /* nop  */ tick(s,UINT32_C(0x3a3aff),1);  }
case UINT32_C(0x3a3b00): { /* push cs */ tick(s,UINT32_C(0x3a3b00),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3b01): { /* call 0x3a2412 */ tick(s,UINT32_C(0x3a3b01),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a2412))&65535u));push(s,UINT32_C(0x3b04),16);s->ip=target;return; }
case UINT32_C(0x3a3b04): { /* jmp 0x3a3c30 */ tick(s,UINT32_C(0x3a3b04),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3c30))&65535u));return; }
case UINT32_C(0x3a3b07): { /* nop  */ tick(s,UINT32_C(0x3a3b07),1);  }
case UINT32_C(0x3a3b08): { /* push cs */ tick(s,UINT32_C(0x3a3b08),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3b09): { /* call 0x3a2f54 */ tick(s,UINT32_C(0x3a3b09),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a2f54))&65535u));push(s,UINT32_C(0x3b0c),16);s->ip=target;return; }
case UINT32_C(0x3a3b0c): { /* jmp 0x3a3c30 */ tick(s,UINT32_C(0x3a3b0c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3c30))&65535u));return; }
case UINT32_C(0x3a3b0f): { /* nop  */ tick(s,UINT32_C(0x3a3b0f),1);  }
case UINT32_C(0x3a3b10): { /* cmp word ptr [0x1e54], 0 */ tick(s,UINT32_C(0x3a3b10),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e54))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3b15): { /* je 0x3a3b45 */ tick(s,UINT32_C(0x3a3b15),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3b45))&65535u));return;} }
case UINT32_C(0x3a3b17): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x3a3b17),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b1a): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x3a3b1a),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b1e): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3b1e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b22): { /* shl bx, 2 */ tick(s,UINT32_C(0x3a3b22),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b25): { /* mov word ptr [bx - 0x5400], ax */ tick(s,UINT32_C(0x3a3b25),4); wr(s,(sb(s,3)+((UINT32_C(0xffffac00) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3b29): { /* mov word ptr [bx - 0x53fe], dx */ tick(s,UINT32_C(0x3a3b29),4); wr(s,(sb(s,3)+((UINT32_C(0xffffac02) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3b2d): { /* mov cx, ax */ tick(s,UINT32_C(0x3a3b2d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b2f): { /* mov si, dx */ tick(s,UINT32_C(0x3a3b2f),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b31): { /* or dx, ax */ tick(s,UINT32_C(0x3a3b31),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b33): { /* je 0x3a3b45 */ tick(s,UINT32_C(0x3a3b33),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3b45))&65535u));return;} }
case UINT32_C(0x3a3b35): { /* add cx, word ptr [0xd00e] */ tick(s,UINT32_C(0x3a3b35),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd00e))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b39): { /* adc si, word ptr [0xd010] */ tick(s,UINT32_C(0x3a3b39),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16),v=alu(s,1,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b3d): { /* mov word ptr [bx - 0x5400], cx */ tick(s,UINT32_C(0x3a3b3d),4); wr(s,(sb(s,3)+((UINT32_C(0xffffac00) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3b41): { /* mov word ptr [bx - 0x53fe], si */ tick(s,UINT32_C(0x3a3b41),4); wr(s,(sb(s,3)+((UINT32_C(0xffffac02) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3b45): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x3a3b45),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b48): { /* mov bx, word ptr [0x34d2] */ tick(s,UINT32_C(0x3a3b48),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x34d2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b4c): { /* shl bx, 1 */ tick(s,UINT32_C(0x3a3b4c),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b4e): { /* mov word ptr [bx - 0x5564], ax */ tick(s,UINT32_C(0x3a3b4e),4); wr(s,(sb(s,3)+((UINT32_C(0xffffaa9c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3b52): { /* jmp 0x3a3b9c */ if(rd(s,UINT32_C(0x3a3b52),16)==0x9090){record_tick(s,UINT32_C(0x3a3b52));record_tick(s,UINT32_C(0x3a3b53));s->ip=UINT32_C(0x3a3b54);return;}tick(s,UINT32_C(0x3a3b52),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3b9c))&65535u));return; }
case UINT32_C(0x3a3b54): { /* push cs */ tick(s,UINT32_C(0x3a3b54),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3b55): { /* call 0x3a2fb0 */ tick(s,UINT32_C(0x3a3b55),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a2fb0))&65535u));push(s,UINT32_C(0x3b58),16);s->ip=target;return; }
case UINT32_C(0x3a3b58): { /* jmp 0x3a3bc0 */ if(rd(s,UINT32_C(0x3a3b58),16)==0x9090){record_tick(s,UINT32_C(0x3a3b58));record_tick(s,UINT32_C(0x3a3b59));s->ip=UINT32_C(0x3a3b5a);return;}tick(s,UINT32_C(0x3a3b58),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3bc0))&65535u));return; }
case UINT32_C(0x3a3b5a): { /* push cs */ tick(s,UINT32_C(0x3a3b5a),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3b5b): { /* call 0x3a303e */ tick(s,UINT32_C(0x3a3b5b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a303e))&65535u));push(s,UINT32_C(0x3b5e),16);s->ip=target;return; }
case UINT32_C(0x3a3b5e): { /* jmp 0x3a3bc0 */ if(rd(s,UINT32_C(0x3a3b5e),16)==0x9090){record_tick(s,UINT32_C(0x3a3b5e));record_tick(s,UINT32_C(0x3a3b5f));s->ip=UINT32_C(0x3a3b60);return;}tick(s,UINT32_C(0x3a3b5e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3bc0))&65535u));return; }
case UINT32_C(0x3a3b60): { /* push cs */ tick(s,UINT32_C(0x3a3b60),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3b61): { /* call 0x3a311e */ tick(s,UINT32_C(0x3a3b61),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a311e))&65535u));push(s,UINT32_C(0x3b64),16);s->ip=target;return; }
case UINT32_C(0x3a3b64): { /* jmp 0x3a3bc0 */ if(rd(s,UINT32_C(0x3a3b64),16)==0x9090){record_tick(s,UINT32_C(0x3a3b64));record_tick(s,UINT32_C(0x3a3b65));s->ip=UINT32_C(0x3a3b66);return;}tick(s,UINT32_C(0x3a3b64),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3bc0))&65535u));return; }
case UINT32_C(0x3a3b66): { /* push cs */ tick(s,UINT32_C(0x3a3b66),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3b67): { /* call 0x3a32de */ tick(s,UINT32_C(0x3a3b67),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a32de))&65535u));push(s,UINT32_C(0x3b6a),16);s->ip=target;return; }
case UINT32_C(0x3a3b6a): { /* jmp 0x3a3bc0 */ if(rd(s,UINT32_C(0x3a3b6a),16)==0x9090){record_tick(s,UINT32_C(0x3a3b6a));record_tick(s,UINT32_C(0x3a3b6b));s->ip=UINT32_C(0x3a3b6c);return;}tick(s,UINT32_C(0x3a3b6a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3bc0))&65535u));return; }
case UINT32_C(0x3a3b6c): { /* push cs */ tick(s,UINT32_C(0x3a3b6c),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3b6d): { /* call 0x3a3458 */ tick(s,UINT32_C(0x3a3b6d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a3458))&65535u));push(s,UINT32_C(0x3b70),16);s->ip=target;return; }
case UINT32_C(0x3a3b70): { /* jmp 0x3a3bc0 */ if(rd(s,UINT32_C(0x3a3b70),16)==0x9090){record_tick(s,UINT32_C(0x3a3b70));record_tick(s,UINT32_C(0x3a3b71));s->ip=UINT32_C(0x3a3b72);return;}tick(s,UINT32_C(0x3a3b70),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3bc0))&65535u));return; }
case UINT32_C(0x3a3b72): { /* push cs */ tick(s,UINT32_C(0x3a3b72),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3b73): { /* call 0x3a3648 */ tick(s,UINT32_C(0x3a3b73),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a3648))&65535u));push(s,UINT32_C(0x3b76),16);s->ip=target;return; }
case UINT32_C(0x3a3b76): { /* jmp 0x3a3bc0 */ if(rd(s,UINT32_C(0x3a3b76),16)==0x9090){record_tick(s,UINT32_C(0x3a3b76));record_tick(s,UINT32_C(0x3a3b77));s->ip=UINT32_C(0x3a3b78);return;}tick(s,UINT32_C(0x3a3b76),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3bc0))&65535u));return; }
case UINT32_C(0x3a3b78): { /* push word ptr [0xd018] */ tick(s,UINT32_C(0x3a3b78),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16),16); }
case UINT32_C(0x3a3b7c): { /* push word ptr [0xd016] */ tick(s,UINT32_C(0x3a3b7c),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),16); }
case UINT32_C(0x3a3b80): { /* push 0x390b */ tick(s,UINT32_C(0x3a3b80),3); push(s,UINT32_C(0x390b),16); }
case UINT32_C(0x3a3b83): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3b83),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a3b86): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3b86),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b8b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3b8b): { /* add sp, 8 */ tick(s,UINT32_C(0x3a3b8b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a3b8e);return;
case UINT32_C(0x3a3b8c): { /* les cx, ptr [bx + si] */ tick(s,UINT32_C(0x3a3b8c),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3a3b8e): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3b8e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b90): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3b90),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b94): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3b94),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b99),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3b99): { /* jmp 0x3a3bc0 */ if(rd(s,UINT32_C(0x3a3b99),16)==0x9090){record_tick(s,UINT32_C(0x3a3b99));record_tick(s,UINT32_C(0x3a3b9a));s->ip=UINT32_C(0x3a3b9b);return;}tick(s,UINT32_C(0x3a3b99),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3bc0))&65535u));return; }
case UINT32_C(0x3a3b9b): { /* nop  */ tick(s,UINT32_C(0x3a3b9b),1);  }
case UINT32_C(0x3a3b9c): { /* dec ax */ tick(s,UINT32_C(0x3a3b9c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3b9d): { /* cmp ax, 0xa */ tick(s,UINT32_C(0x3a3b9d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3ba0): { /* ja 0x3a3b78 */ tick(s,UINT32_C(0x3a3ba0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a3b78))&65535u));return;} }
case UINT32_C(0x3a3ba2): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a3ba2),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ba4): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a3ba4),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ba5): { /* jmp word ptr cs:[bx + 0x3baa] */ tick(s,UINT32_C(0x3a3ba5),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x3baa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a3baa): { /* push sp */ tick(s,UINT32_C(0x3a3baa),1); push(s,((s->r[4] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3bab): { /* cmp dx, word ptr [si + 0x3b] */ tick(s,UINT32_C(0x3a3bab),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3b) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3bae): { /* pop dx */ tick(s,UINT32_C(0x3a3bae),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3baf): { /* cmp sp, word ptr [bx + si + 0x3b] */ tick(s,UINT32_C(0x3a3baf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3b) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3bb2): { /* cmp esp, dword ptr [bx + si + 0x3b] */ tick(s,UINT32_C(0x3a3bb2),4); uint32_t a=s->r[4],b=rd(s,(sb(s,3)+((UINT32_C(0x3b) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),32),v=alu(s,2,a,b,32); }
case UINT32_C(0x3a3bb6): { /* js 0x3a3bf3 */ tick(s,UINT32_C(0x3a3bb6),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3bf3))&65535u));return;} }
case UINT32_C(0x3a3bb8): { /* js 0x3a3bf5 */ tick(s,UINT32_C(0x3a3bb8),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3bf5))&65535u));return;} }
case UINT32_C(0x3a3bba): { /* js 0x3a3bf7 */ tick(s,UINT32_C(0x3a3bba),2); if((s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3bf7))&65535u));return;} }
case UINT32_C(0x3a3bbc): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x3a3bbc),1); fail(s,"unsupported insb"); }
case UINT32_C(0x3a3bbd): { /* cmp si, word ptr [bp + si + 0x3b] */ tick(s,UINT32_C(0x3a3bbd),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x3b) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3bc0): { /* jmp 0x3a3c30 */ if(rd(s,UINT32_C(0x3a3bc0),16)==0x9090){record_tick(s,UINT32_C(0x3a3bc0));record_tick(s,UINT32_C(0x3a3bc1));s->ip=UINT32_C(0x3a3bc2);return;}tick(s,UINT32_C(0x3a3bc0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3c30))&65535u));return; }
case UINT32_C(0x3a3bc2): { /* push cs */ tick(s,UINT32_C(0x3a3bc2),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3bc3): { /* call 0x3a38e6 */ tick(s,UINT32_C(0x3a3bc3),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a38e6))&65535u));push(s,UINT32_C(0x3bc6),16);s->ip=target;return; }
case UINT32_C(0x3a3bc6): { /* jmp 0x3a3c30 */ if(rd(s,UINT32_C(0x3a3bc6),16)==0x9090){record_tick(s,UINT32_C(0x3a3bc6));record_tick(s,UINT32_C(0x3a3bc7));s->ip=UINT32_C(0x3a3bc8);return;}tick(s,UINT32_C(0x3a3bc6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3c30))&65535u));return; }
case UINT32_C(0x3a3bc8): { /* mov al, byte ptr [0xd00d] */ tick(s,UINT32_C(0x3a3bc8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3bcb): { /* sub ah, ah */ tick(s,UINT32_C(0x3a3bcb),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3bcd): { /* push ax */ tick(s,UINT32_C(0x3a3bcd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3bce): { /* mov al, byte ptr [0xd00c] */ tick(s,UINT32_C(0x3a3bce),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3bd1): { /* push ax */ tick(s,UINT32_C(0x3a3bd1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3bd2): { /* push 0x3930 */ tick(s,UINT32_C(0x3a3bd2),3); push(s,UINT32_C(0x3930),16); }
case UINT32_C(0x3a3bd5): { /* push 0xaa5a */ tick(s,UINT32_C(0x3a3bd5),3); push(s,UINT32_C(0xaa5a),16); }
case UINT32_C(0x3a3bd8): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x3a3bd8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3bdd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3bdd): { /* add sp, 8 */ tick(s,UINT32_C(0x3a3bdd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3be0): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3be0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3be2): { /* lea bx, [0xaa5a] */ tick(s,UINT32_C(0x3a3be2),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffaa5a))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3be6): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3be6),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3beb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3beb): { /* jmp 0x3a3c30 */ if(rd(s,UINT32_C(0x3a3beb),16)==0x9090){record_tick(s,UINT32_C(0x3a3beb));record_tick(s,UINT32_C(0x3a3bec));s->ip=UINT32_C(0x3a3bed);return;}tick(s,UINT32_C(0x3a3beb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3c30))&65535u));return; }
case UINT32_C(0x3a3bed): { /* nop  */ tick(s,UINT32_C(0x3a3bed),1);  }
case UINT32_C(0x3a3bee): { /* sub ax, 0xe1 */ tick(s,UINT32_C(0x3a3bee),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3bf1): { /* cmp ax, 0x18 */ tick(s,UINT32_C(0x3a3bf1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3a3bf4);return;
case UINT32_C(0x3a3bf3): { /* add byte ptr [bx - 0x2e], dh */ tick(s,UINT32_C(0x3a3bf3),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffffd2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffffd2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x3a3bf6);return;
case UINT32_C(0x3a3bf4): { /* ja 0x3a3bc8 */ tick(s,UINT32_C(0x3a3bf4),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a3bc8))&65535u));return;} }
s->ip=UINT32_C(0x3a3bf6);return;
case UINT32_C(0x3a3bf5): { /* rcl cl, cl */ tick(s,UINT32_C(0x3a3bf5),2); uint32_t v=shift(s,5,((s->r[1] >> 0) & UINT32_C(0xff)),((s->r[1] >> 0) & UINT32_C(0xff)),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x3a3bf7);return;
case UINT32_C(0x3a3bf6): { /* shl ax, 1 */ tick(s,UINT32_C(0x3a3bf6),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3a3bf8);return;
case UINT32_C(0x3a3bf7): { /* loopne 0x3a3b8c */ tick(s,UINT32_C(0x3a3bf7),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(!(s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a3b8c))&65535u));return;} }
s->ip=UINT32_C(0x3a3bf9);return;
case UINT32_C(0x3a3bf8): { /* xchg bx, ax */ tick(s,UINT32_C(0x3a3bf8),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3bf9): { /* jmp word ptr cs:[bx + 0x3bfe] */ tick(s,UINT32_C(0x3a3bf9),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x3bfe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3a3bfe): { /* clc  */ tick(s,UINT32_C(0x3a3bfe),1); s->flags&=~CF; }
case UINT32_C(0x3a3bff): { /* cmp al, byte ptr [bx + si] */ tick(s,UINT32_C(0x3a3bff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3c01): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c01),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c03): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c03),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c05): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c05),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c07): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c07),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c09): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c09),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c0b): { /* cmp ax, word ptr [bx + si] */ tick(s,UINT32_C(0x3a3c0b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c0d): { /* cmp ax, word ptr [bx + si] */ tick(s,UINT32_C(0x3a3c0d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c0f): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c0f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c11): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c11),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c13): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c13),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c15): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c15),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c17): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c17),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c19): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c19),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c1b): { /* cmp ax, word ptr [bx + si] */ tick(s,UINT32_C(0x3a3c1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c1d): { /* cmp ax, word ptr [bx + si] */ tick(s,UINT32_C(0x3a3c1d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c1f): { /* cmp cx, word ptr [bx + si] */ tick(s,UINT32_C(0x3a3c1f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c21): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c21),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c23): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c23),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c25): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c25),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c27): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c27),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c29): { /* cmp cx, ax */ tick(s,UINT32_C(0x3a3c29),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c2b): { /* cmp dx, word ptr [bx + si] */ tick(s,UINT32_C(0x3a3c2b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c2d): { /* cmp ax, dx */ tick(s,UINT32_C(0x3a3c2d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3c2f): { /* cmp ax, word ptr [bx + si + 0xc3e] */ tick(s,UINT32_C(0x3a3c2f),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xc3e) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x3a3c33);return;
case UINT32_C(0x3a3c30): { /* cmp byte ptr [0xd00c], 0xe1 */ tick(s,UINT32_C(0x3a3c30),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd00c))&65535u)),8),b=UINT32_C(0xe1),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x3a3c35);return;
case UINT32_C(0x3a3c33): { /* shl cl, 1 */ tick(s,UINT32_C(0x3a3c33),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3c35): { /* je 0x3a3c3a */ tick(s,UINT32_C(0x3a3c35),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3c3a))&65535u));return;} }
case UINT32_C(0x3a3c37): { /* jmp 0x3a3ad4 */ tick(s,UINT32_C(0x3a3c37),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3ad4))&65535u));return; }
case UINT32_C(0x3a3c3a): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a3c3a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c3d): { /* pop si */ tick(s,UINT32_C(0x3a3c3d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c3e): { /* leave  */ tick(s,UINT32_C(0x3a3c3e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c3f): { /* retf  */ tick(s,UINT32_C(0x3a3c3f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3c40): { /* pop si */ tick(s,UINT32_C(0x3a3c40),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c41): { /* leave  */ tick(s,UINT32_C(0x3a3c41),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c42): { /* retf  */ tick(s,UINT32_C(0x3a3c42),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3c43): { /* nop  */ tick(s,UINT32_C(0x3a3c43),1);  }
case UINT32_C(0x3a3c44): { /* enter 0xe, 0 */ tick(s,UINT32_C(0x3a3c44),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-14); }
case UINT32_C(0x3a3c48): { /* push di */ tick(s,UINT32_C(0x3a3c48),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3c49): { /* push si */ tick(s,UINT32_C(0x3a3c49),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3c4a): { /* cmp byte ptr [0x2665], 0 */ tick(s,UINT32_C(0x3a3c4a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2665))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3c4f): { /* je 0x3a3c54 */ tick(s,UINT32_C(0x3a3c4f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3c54))&65535u));return;} }
case UINT32_C(0x3a3c51): { /* jmp 0x3a3cfa */ tick(s,UINT32_C(0x3a3c51),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3cfa))&65535u));return; }
case UINT32_C(0x3a3c54): { /* lea bx, [bp - 4] */ tick(s,UINT32_C(0x3a3c54),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c57): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x3a3c57),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c5a): { /* lcall 0x100, 0x440 */ tick(s,UINT32_C(0x3a3c5a),5); uint32_t selector=UINT32_C(0x100),offset=UINT32_C(0x440);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c5f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3c5f): { /* cmp byte ptr [0x265e], 0 */ tick(s,UINT32_C(0x3a3c5f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3c64): { /* jne 0x3a3c6d */ tick(s,UINT32_C(0x3a3c64),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3c6d))&65535u));return;} }
case UINT32_C(0x3a3c66): { /* cmp byte ptr [0x265f], 0 */ tick(s,UINT32_C(0x3a3c66),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x265f))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3a3c6b): { /* je 0x3a3ca4 */ tick(s,UINT32_C(0x3a3c6b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3ca4))&65535u));return;} }
case UINT32_C(0x3a3c6d): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3c6d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c70): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a3c70),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c73): { /* push cs */ tick(s,UINT32_C(0x3a3c73),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3c74): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a3c74),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x3c77),16);s->ip=target;return; }
case UINT32_C(0x3a3c77): { /* mov word ptr [0x2660], ax */ tick(s,UINT32_C(0x3a3c77),3); wr(s,(sb(s,3)+((UINT32_C(0x2660))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3c7a): { /* mov word ptr [0x2662], dx */ tick(s,UINT32_C(0x3a3c7a),4); wr(s,(sb(s,3)+((UINT32_C(0x2662))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3c7e): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3c7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c81): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a3c81),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c84): { /* lcall 0x138, 6 */ tick(s,UINT32_C(0x3a3c84),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c89),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3c89): { /* mov es, dx */ tick(s,UINT32_C(0x3a3c89),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a3c8b): { /* mov bx, ax */ tick(s,UINT32_C(0x3a3c8b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c8d): { /* mov ax, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3a3c8d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c91): { /* mov dx, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3a3c91),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c95): { /* add ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a3c95),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c98): { /* adc dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3c98),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3c9b): { /* mov word ptr [0x25a4], ax */ tick(s,UINT32_C(0x3a3c9b),3); wr(s,(sb(s,3)+((UINT32_C(0x25a4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3c9e): { /* mov word ptr [0x25a6], dx */ tick(s,UINT32_C(0x3a3c9e),4); wr(s,(sb(s,3)+((UINT32_C(0x25a6))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3ca2): { /* jmp 0x3a3cf5 */ if(rd(s,UINT32_C(0x3a3ca2),16)==0x9090){record_tick(s,UINT32_C(0x3a3ca2));record_tick(s,UINT32_C(0x3a3ca3));s->ip=UINT32_C(0x3a3ca4);return;}tick(s,UINT32_C(0x3a3ca2),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3cf5))&65535u));return; }
case UINT32_C(0x3a3ca4): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3ca4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ca7): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a3ca7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3caa): { /* push cs */ tick(s,UINT32_C(0x3a3caa),1); push(s,s->seg[1],16); }
case UINT32_C(0x3a3cab): { /* call 0x3a0012 */ tick(s,UINT32_C(0x3a3cab),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x3a0012))&65535u));push(s,UINT32_C(0x3cae),16);s->ip=target;return; }
case UINT32_C(0x3a3cae): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x3a3cae),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3cb1): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x3a3cb1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3cb4): { /* sub ax, ax */ tick(s,UINT32_C(0x3a3cb4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cb6): { /* mov word ptr [0x2662], ax */ tick(s,UINT32_C(0x3a3cb6),3); wr(s,(sb(s,3)+((UINT32_C(0x2662))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3cb9): { /* mov word ptr [0x2660], ax */ tick(s,UINT32_C(0x3a3cb9),3); wr(s,(sb(s,3)+((UINT32_C(0x2660))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3cbc): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x3a3cbc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cbf): { /* lcall 0x138, 0x3b0 */ tick(s,UINT32_C(0x3a3cbf),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x3b0);push(s,s->seg[CS],16);push(s,UINT32_C(0x3cc4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3cc4): { /* mov es, dx */ tick(s,UINT32_C(0x3a3cc4),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a3cc6): { /* mov bx, ax */ tick(s,UINT32_C(0x3a3cc6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cc8): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3cc8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ccb): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x3a3ccb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cce): { /* mov si, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x3a3cce),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cd2): { /* mov di, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x3a3cd2),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cd6): { /* lcall 0x138, 6 */ tick(s,UINT32_C(0x3a3cd6),5); uint32_t selector=UINT32_C(0x138),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3cdb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3cdb): { /* mov es, dx */ tick(s,UINT32_C(0x3a3cdb),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3a3cdd): { /* mov bx, ax */ tick(s,UINT32_C(0x3a3cdd),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cdf): { /* add si, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x3a3cdf),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ce3): { /* adc di, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x3a3ce3),4); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ce7): { /* add si, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a3ce7),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cea): { /* adc di, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3cea),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,1,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ced): { /* mov word ptr [0x25a4], si */ tick(s,UINT32_C(0x3a3ced),4); wr(s,(sb(s,3)+((UINT32_C(0x25a4))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3cf1): { /* mov word ptr [0x25a6], di */ tick(s,UINT32_C(0x3a3cf1),4); wr(s,(sb(s,3)+((UINT32_C(0x25a6))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3cf5): { /* mov byte ptr [0x2664], 1 */ tick(s,UINT32_C(0x3a3cf5),5); wr(s,(sb(s,3)+((UINT32_C(0x2664))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3a3cfa): { /* mov ax, 1 */ tick(s,UINT32_C(0x3a3cfa),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cfd): { /* pop si */ tick(s,UINT32_C(0x3a3cfd),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cfe): { /* pop di */ tick(s,UINT32_C(0x3a3cfe),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3cff): { /* leave  */ tick(s,UINT32_C(0x3a3cff),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d00): { /* retf  */ tick(s,UINT32_C(0x3a3d00),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3d01): { /* pop si */ tick(s,UINT32_C(0x3a3d01),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d02): { /* pop di */ tick(s,UINT32_C(0x3a3d02),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d03): { /* leave  */ tick(s,UINT32_C(0x3a3d03),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d04): { /* retf  */ tick(s,UINT32_C(0x3a3d04),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3a3d05): { /* nop  */ tick(s,UINT32_C(0x3a3d05),1);  }
case UINT32_C(0x3a3d06): { /* enter 6, 0 */ tick(s,UINT32_C(0x3a3d06),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x3a3d0a): { /* push dx */ tick(s,UINT32_C(0x3a3d0a),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3d0b): { /* push ax */ tick(s,UINT32_C(0x3a3d0b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3d0c): { /* jmp 0x3a3d28 */ if(rd(s,UINT32_C(0x3a3d0c),16)==0x9090){record_tick(s,UINT32_C(0x3a3d0c));record_tick(s,UINT32_C(0x3a3d0d));s->ip=UINT32_C(0x3a3d0e);return;}tick(s,UINT32_C(0x3a3d0c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d28))&65535u));return; }
case UINT32_C(0x3a3d0e): { /* mov word ptr [bp - 2], 2 */ tick(s,UINT32_C(0x3a3d0e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3a3d13): { /* jmp 0x3a3d38 */ if(rd(s,UINT32_C(0x3a3d13),16)==0x9090){record_tick(s,UINT32_C(0x3a3d13));record_tick(s,UINT32_C(0x3a3d14));s->ip=UINT32_C(0x3a3d15);return;}tick(s,UINT32_C(0x3a3d13),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d38))&65535u));return; }
case UINT32_C(0x3a3d15): { /* nop  */ tick(s,UINT32_C(0x3a3d15),1);  }
case UINT32_C(0x3a3d16): { /* mov word ptr [bp - 2], 3 */ tick(s,UINT32_C(0x3a3d16),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3a3d1b): { /* jmp 0x3a3d38 */ if(rd(s,UINT32_C(0x3a3d1b),16)==0x9090){record_tick(s,UINT32_C(0x3a3d1b));record_tick(s,UINT32_C(0x3a3d1c));s->ip=UINT32_C(0x3a3d1d);return;}tick(s,UINT32_C(0x3a3d1b),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d38))&65535u));return; }
case UINT32_C(0x3a3d1d): { /* nop  */ tick(s,UINT32_C(0x3a3d1d),1);  }
case UINT32_C(0x3a3d1e): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3a3d1e),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3a3d23): { /* jmp 0x3a3d38 */ if(rd(s,UINT32_C(0x3a3d23),16)==0x9090){record_tick(s,UINT32_C(0x3a3d23));record_tick(s,UINT32_C(0x3a3d24));s->ip=UINT32_C(0x3a3d25);return;}tick(s,UINT32_C(0x3a3d23),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d38))&65535u));return; }
case UINT32_C(0x3a3d25): { /* jmp 0x3a3d38 */ if(rd(s,UINT32_C(0x3a3d25),16)==0x9090){record_tick(s,UINT32_C(0x3a3d25));record_tick(s,UINT32_C(0x3a3d26));s->ip=UINT32_C(0x3a3d27);return;}tick(s,UINT32_C(0x3a3d25),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d38))&65535u));return; }
case UINT32_C(0x3a3d27): { /* nop  */ tick(s,UINT32_C(0x3a3d27),1);  }
case UINT32_C(0x3a3d28): { /* sub ax, 0xba */ tick(s,UINT32_C(0x3a3d28),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xba),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d2b): { /* je 0x3a3d0e */ tick(s,UINT32_C(0x3a3d2b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3d0e))&65535u));return;} }
case UINT32_C(0x3a3d2d): { /* dec ax */ tick(s,UINT32_C(0x3a3d2d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d2e): { /* dec ax */ tick(s,UINT32_C(0x3a3d2e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d2f): { /* je 0x3a3d16 */ tick(s,UINT32_C(0x3a3d2f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3d16))&65535u));return;} }
case UINT32_C(0x3a3d31): { /* dec ax */ tick(s,UINT32_C(0x3a3d31),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d32): { /* dec ax */ tick(s,UINT32_C(0x3a3d32),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d33): { /* je 0x3a3d1e */ tick(s,UINT32_C(0x3a3d33),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3d1e))&65535u));return;} }
case UINT32_C(0x3a3d35): { /* jmp 0x3a3d38 */ if(rd(s,UINT32_C(0x3a3d35),16)==0x9090){record_tick(s,UINT32_C(0x3a3d35));record_tick(s,UINT32_C(0x3a3d36));s->ip=UINT32_C(0x3a3d37);return;}tick(s,UINT32_C(0x3a3d35),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d38))&65535u));return; }
case UINT32_C(0x3a3d37): { /* nop  */ tick(s,UINT32_C(0x3a3d37),1);  }
case UINT32_C(0x3a3d38): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3d38),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d3b): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3d3b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d3e): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3a3d3e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3d41): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x3a3d41),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3d44): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3a3d44),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d47): { /* jmp 0x3a3d6c */ if(rd(s,UINT32_C(0x3a3d47),16)==0x9090){record_tick(s,UINT32_C(0x3a3d47));record_tick(s,UINT32_C(0x3a3d48));s->ip=UINT32_C(0x3a3d49);return;}tick(s,UINT32_C(0x3a3d47),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d6c))&65535u));return; }
case UINT32_C(0x3a3d49): { /* nop  */ tick(s,UINT32_C(0x3a3d49),1);  }
case UINT32_C(0x3a3d4a): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x3a3d4a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3d4d): { /* sub ah, ah */ tick(s,UINT32_C(0x3a3d4d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3d4f): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3a3d4f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3a3d52): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x3a3d52),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a3d57): { /* jmp 0x3a3d78 */ if(rd(s,UINT32_C(0x3a3d57),16)==0x9090){record_tick(s,UINT32_C(0x3a3d57));record_tick(s,UINT32_C(0x3a3d58));s->ip=UINT32_C(0x3a3d59);return;}tick(s,UINT32_C(0x3a3d57),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d78))&65535u));return; }
case UINT32_C(0x3a3d59): { /* nop  */ tick(s,UINT32_C(0x3a3d59),1);  }
case UINT32_C(0x3a3d5a): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3d5a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d5d): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x3a3d5d),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3a3d62): { /* jmp 0x3a3d78 */ if(rd(s,UINT32_C(0x3a3d62),16)==0x9090){record_tick(s,UINT32_C(0x3a3d62));record_tick(s,UINT32_C(0x3a3d63));s->ip=UINT32_C(0x3a3d64);return;}tick(s,UINT32_C(0x3a3d62),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d78))&65535u));return; }
case UINT32_C(0x3a3d64): { /* mov byte ptr [bp - 3], 0 */ tick(s,UINT32_C(0x3a3d64),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3a3d68): { /* jmp 0x3a3d78 */ if(rd(s,UINT32_C(0x3a3d68),16)==0x9090){record_tick(s,UINT32_C(0x3a3d68));record_tick(s,UINT32_C(0x3a3d69));s->ip=UINT32_C(0x3a3d6a);return;}tick(s,UINT32_C(0x3a3d68),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d78))&65535u));return; }
case UINT32_C(0x3a3d6a): { /* jmp 0x3a3d78 */ if(rd(s,UINT32_C(0x3a3d6a),16)==0x9090){record_tick(s,UINT32_C(0x3a3d6a));record_tick(s,UINT32_C(0x3a3d6b));s->ip=UINT32_C(0x3a3d6c);return;}tick(s,UINT32_C(0x3a3d6a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d78))&65535u));return; }
case UINT32_C(0x3a3d6c): { /* dec ax */ tick(s,UINT32_C(0x3a3d6c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d6d): { /* je 0x3a3d4a */ tick(s,UINT32_C(0x3a3d6d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3d4a))&65535u));return;} }
case UINT32_C(0x3a3d6f): { /* dec ax */ tick(s,UINT32_C(0x3a3d6f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d70): { /* je 0x3a3d5a */ tick(s,UINT32_C(0x3a3d70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3d5a))&65535u));return;} }
case UINT32_C(0x3a3d72): { /* dec ax */ tick(s,UINT32_C(0x3a3d72),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d73): { /* je 0x3a3d64 */ tick(s,UINT32_C(0x3a3d73),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3d64))&65535u));return;} }
case UINT32_C(0x3a3d75): { /* jmp 0x3a3d78 */ if(rd(s,UINT32_C(0x3a3d75),16)==0x9090){record_tick(s,UINT32_C(0x3a3d75));record_tick(s,UINT32_C(0x3a3d76));s->ip=UINT32_C(0x3a3d77);return;}tick(s,UINT32_C(0x3a3d75),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d78))&65535u));return; }
case UINT32_C(0x3a3d77): { /* nop  */ tick(s,UINT32_C(0x3a3d77),1);  }
case UINT32_C(0x3a3d78): { /* cmp word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3a3d78),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3d7c): { /* je 0x3a3d81 */ tick(s,UINT32_C(0x3a3d7c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3d81))&65535u));return;} }
case UINT32_C(0x3a3d7e): { /* jmp 0x3a3f46 */ tick(s,UINT32_C(0x3a3d7e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f46))&65535u));return; }
case UINT32_C(0x3a3d81): { /* cmp word ptr [bp - 8], 1 */ tick(s,UINT32_C(0x3a3d81),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3d85): { /* je 0x3a3d8a */ tick(s,UINT32_C(0x3a3d85),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3d8a))&65535u));return;} }
case UINT32_C(0x3a3d87): { /* jmp 0x3a3e3a */ tick(s,UINT32_C(0x3a3d87),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3e3a))&65535u));return; }
case UINT32_C(0x3a3d8a): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a3d8a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d8d): { /* jmp 0x3a3e0e */ if(rd(s,UINT32_C(0x3a3d8d),16)==0x9090){record_tick(s,UINT32_C(0x3a3d8d));record_tick(s,UINT32_C(0x3a3d8e));s->ip=UINT32_C(0x3a3d8f);return;}tick(s,UINT32_C(0x3a3d8d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3e0e))&65535u));return; }
case UINT32_C(0x3a3d8f): { /* nop  */ tick(s,UINT32_C(0x3a3d8f),1);  }
case UINT32_C(0x3a3d90): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3d90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d93): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3d93),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d96): { /* sub al, al */ tick(s,UINT32_C(0x3a3d96),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3d98): { /* and dx, 0xf */ tick(s,UINT32_C(0x3a3d98),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3d9b): { /* cmp ax, 0xff00 */ tick(s,UINT32_C(0x3a3d9b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff00),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3d9e): { /* jne 0x3a3da5 */ tick(s,UINT32_C(0x3a3d9e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3da5))&65535u));return;} }
case UINT32_C(0x3a3da0): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x3a3da0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3da3): { /* je 0x3a3da9 */ tick(s,UINT32_C(0x3a3da3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3da9))&65535u));return;} }
case UINT32_C(0x3a3da5): { /* or dx, ax */ tick(s,UINT32_C(0x3a3da5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3da7): { /* jne 0x3a3db4 */ tick(s,UINT32_C(0x3a3da7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3db4))&65535u));return;} }
case UINT32_C(0x3a3da9): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3da9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dac): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3dac),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3daf): { /* leave  */ tick(s,UINT32_C(0x3a3daf),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3db0): { /* retf 4 */ tick(s,UINT32_C(0x3a3db0),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3a3db3): { /* nop  */ tick(s,UINT32_C(0x3a3db3),1);  }
case UINT32_C(0x3a3db4): { /* jmp 0x3a3e22 */ if(rd(s,UINT32_C(0x3a3db4),16)==0x9090){record_tick(s,UINT32_C(0x3a3db4));record_tick(s,UINT32_C(0x3a3db5));s->ip=UINT32_C(0x3a3db6);return;}tick(s,UINT32_C(0x3a3db4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3e22))&65535u));return; }
case UINT32_C(0x3a3db6): { /* nop  */ tick(s,UINT32_C(0x3a3db6),1);  }
case UINT32_C(0x3a3db7): { /* nop  */ tick(s,UINT32_C(0x3a3db7),1);  }
case UINT32_C(0x3a3db8): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3db8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dbb): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3dbb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dbe): { /* sub al, al */ tick(s,UINT32_C(0x3a3dbe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3dc0): { /* sub dh, dh */ tick(s,UINT32_C(0x3a3dc0),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3dc2): { /* cmp ax, 0xff00 */ tick(s,UINT32_C(0x3a3dc2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff00),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3dc5): { /* jne 0x3a3dcd */ tick(s,UINT32_C(0x3a3dc5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3dcd))&65535u));return;} }
case UINT32_C(0x3a3dc7): { /* cmp dx, 0xff */ tick(s,UINT32_C(0x3a3dc7),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3dcb): { /* je 0x3a3dd1 */ tick(s,UINT32_C(0x3a3dcb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3dd1))&65535u));return;} }
case UINT32_C(0x3a3dcd): { /* or dx, ax */ tick(s,UINT32_C(0x3a3dcd),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dcf): { /* jne 0x3a3ddc */ tick(s,UINT32_C(0x3a3dcf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3ddc))&65535u));return;} }
case UINT32_C(0x3a3dd1): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3dd1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dd4): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3dd4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dd7): { /* leave  */ tick(s,UINT32_C(0x3a3dd7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dd8): { /* retf 4 */ tick(s,UINT32_C(0x3a3dd8),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3a3ddb): { /* nop  */ tick(s,UINT32_C(0x3a3ddb),1);  }
case UINT32_C(0x3a3ddc): { /* jmp 0x3a3e22 */ if(rd(s,UINT32_C(0x3a3ddc),16)==0x9090){record_tick(s,UINT32_C(0x3a3ddc));record_tick(s,UINT32_C(0x3a3ddd));s->ip=UINT32_C(0x3a3dde);return;}tick(s,UINT32_C(0x3a3ddc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3e22))&65535u));return; }
case UINT32_C(0x3a3dde): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3dde),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3de1): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3de1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3de4): { /* sub al, al */ tick(s,UINT32_C(0x3a3de4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3de6): { /* cmp ax, 0xff00 */ tick(s,UINT32_C(0x3a3de6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff00),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3de9): { /* jne 0x3a3df0 */ tick(s,UINT32_C(0x3a3de9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3df0))&65535u));return;} }
case UINT32_C(0x3a3deb): { /* cmp dx, -1 */ tick(s,UINT32_C(0x3a3deb),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3dee): { /* je 0x3a3df4 */ tick(s,UINT32_C(0x3a3dee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3df4))&65535u));return;} }
case UINT32_C(0x3a3df0): { /* or dx, ax */ tick(s,UINT32_C(0x3a3df0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3df2): { /* jne 0x3a3dfe */ tick(s,UINT32_C(0x3a3df2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3dfe))&65535u));return;} }
case UINT32_C(0x3a3df4): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3df4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3df7): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3df7),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dfa): { /* leave  */ tick(s,UINT32_C(0x3a3dfa),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3dfb): { /* retf 4 */ tick(s,UINT32_C(0x3a3dfb),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3a3dfe): { /* jmp 0x3a3e22 */ if(rd(s,UINT32_C(0x3a3dfe),16)==0x9090){record_tick(s,UINT32_C(0x3a3dfe));record_tick(s,UINT32_C(0x3a3dff));s->ip=UINT32_C(0x3a3e00);return;}tick(s,UINT32_C(0x3a3dfe),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3e22))&65535u));return; }
case UINT32_C(0x3a3e00): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a3e00),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e03): { /* lea bx, [0x3965] */ tick(s,UINT32_C(0x3a3e03),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3965))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e07): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3e07),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e0c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3e0c): { /* jmp 0x3a3e22 */ if(rd(s,UINT32_C(0x3a3e0c),16)==0x9090){record_tick(s,UINT32_C(0x3a3e0c));record_tick(s,UINT32_C(0x3a3e0d));s->ip=UINT32_C(0x3a3e0e);return;}tick(s,UINT32_C(0x3a3e0c),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3e22))&65535u));return; }
case UINT32_C(0x3a3e0e): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a3e0e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3e11): { /* je 0x3a3dde */ tick(s,UINT32_C(0x3a3e11),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3dde))&65535u));return;} }
case UINT32_C(0x3a3e13): { /* ja 0x3a3e00 */ tick(s,UINT32_C(0x3a3e13),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e00))&65535u));return;} }
case UINT32_C(0x3a3e15): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a3e15),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3e17): { /* jne 0x3a3e1c */ tick(s,UINT32_C(0x3a3e17),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e1c))&65535u));return;} }
case UINT32_C(0x3a3e19): { /* jmp 0x3a3d90 */ tick(s,UINT32_C(0x3a3e19),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3d90))&65535u));return; }
case UINT32_C(0x3a3e1c): { /* sub al, 4 */ tick(s,UINT32_C(0x3a3e1c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3e1e): { /* je 0x3a3db8 */ tick(s,UINT32_C(0x3a3e1e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3db8))&65535u));return;} }
case UINT32_C(0x3a3e20): { /* jmp 0x3a3e00 */ if(rd(s,UINT32_C(0x3a3e20),16)==0x9090){record_tick(s,UINT32_C(0x3a3e20));record_tick(s,UINT32_C(0x3a3e21));s->ip=UINT32_C(0x3a3e22);return;}tick(s,UINT32_C(0x3a3e20),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3e00))&65535u));return; }
case UINT32_C(0x3a3e22): { /* mov ax, 0x16 */ tick(s,UINT32_C(0x3a3e22),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e25): { /* sub bx, bx */ tick(s,UINT32_C(0x3a3e25),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e27): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3e27),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e2c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3e2c): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3e2c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e2f): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3e2f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e32): { /* leave  */ tick(s,UINT32_C(0x3a3e32),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e33): { /* retf 4 */ tick(s,UINT32_C(0x3a3e33),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3a3e36): { /* jmp 0x3a3f46 */ tick(s,UINT32_C(0x3a3e36),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f46))&65535u));return; }
case UINT32_C(0x3a3e39): { /* nop  */ tick(s,UINT32_C(0x3a3e39),1);  }
case UINT32_C(0x3a3e3a): { /* cmp word ptr [bp - 8], 2 */ tick(s,UINT32_C(0x3a3e3a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3e3e): { /* je 0x3a3e43 */ tick(s,UINT32_C(0x3a3e3e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e43))&65535u));return;} }
case UINT32_C(0x3a3e40): { /* jmp 0x3a3ed2 */ tick(s,UINT32_C(0x3a3e40),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a3ed2))&65535u));return; }
case UINT32_C(0x3a3e43): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a3e43),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e46): { /* jmp 0x3a3eaa */ if(rd(s,UINT32_C(0x3a3e46),16)==0x9090){record_tick(s,UINT32_C(0x3a3e46));record_tick(s,UINT32_C(0x3a3e47));s->ip=UINT32_C(0x3a3e48);return;}tick(s,UINT32_C(0x3a3e46),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3eaa))&65535u));return; }
case UINT32_C(0x3a3e48): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3e48),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e4b): { /* and ax, 0xf */ tick(s,UINT32_C(0x3a3e4b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e4e): { /* sub cx, cx */ tick(s,UINT32_C(0x3a3e4e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e50): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x3a3e50),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3e53): { /* je 0x3a3e59 */ tick(s,UINT32_C(0x3a3e53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e59))&65535u));return;} }
case UINT32_C(0x3a3e55): { /* or ax, cx */ tick(s,UINT32_C(0x3a3e55),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e57): { /* jne 0x3a3e64 */ tick(s,UINT32_C(0x3a3e57),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e64))&65535u));return;} }
case UINT32_C(0x3a3e59): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3e59),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e5c): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3e5c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e5f): { /* leave  */ tick(s,UINT32_C(0x3a3e5f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e60): { /* retf 4 */ tick(s,UINT32_C(0x3a3e60),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,4);return; }
case UINT32_C(0x3a3e63): { /* nop  */ tick(s,UINT32_C(0x3a3e63),1);  }
case UINT32_C(0x3a3e64): { /* jmp 0x3a3ebc */ if(rd(s,UINT32_C(0x3a3e64),16)==0x9090){record_tick(s,UINT32_C(0x3a3e64));record_tick(s,UINT32_C(0x3a3e65));s->ip=UINT32_C(0x3a3e66);return;}tick(s,UINT32_C(0x3a3e64),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3ebc))&65535u));return; }
case UINT32_C(0x3a3e66): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3e66),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e69): { /* sub ah, ah */ tick(s,UINT32_C(0x3a3e69),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3e6b): { /* sub cx, cx */ tick(s,UINT32_C(0x3a3e6b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e6d): { /* cmp ax, 0xff */ tick(s,UINT32_C(0x3a3e6d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3e70): { /* je 0x3a3e76 */ tick(s,UINT32_C(0x3a3e70),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e76))&65535u));return;} }
case UINT32_C(0x3a3e72): { /* or ax, cx */ tick(s,UINT32_C(0x3a3e72),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e74): { /* jne 0x3a3e80 */ tick(s,UINT32_C(0x3a3e74),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e80))&65535u));return;} }
case UINT32_C(0x3a3e76): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3e76),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e79): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3e79),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e7c): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3e7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3e7f): { /* nop  */ tick(s,UINT32_C(0x3a3e7f),1);  }
case UINT32_C(0x3a3e80): { /* jmp 0x3a3ebc */ if(rd(s,UINT32_C(0x3a3e80),16)==0x9090){record_tick(s,UINT32_C(0x3a3e80));record_tick(s,UINT32_C(0x3a3e81));s->ip=UINT32_C(0x3a3e82);return;}tick(s,UINT32_C(0x3a3e80),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3ebc))&65535u));return; }
case UINT32_C(0x3a3e82): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3e82),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e85): { /* sub cx, cx */ tick(s,UINT32_C(0x3a3e85),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e87): { /* cmp ax, 0xffff */ tick(s,UINT32_C(0x3a3e87),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3e8a): { /* je 0x3a3e90 */ tick(s,UINT32_C(0x3a3e8a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e90))&65535u));return;} }
case UINT32_C(0x3a3e8c): { /* or ax, cx */ tick(s,UINT32_C(0x3a3e8c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e8e): { /* jne 0x3a3e9a */ tick(s,UINT32_C(0x3a3e8e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e9a))&65535u));return;} }
case UINT32_C(0x3a3e90): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3e90),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e93): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3e93),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e96): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3e96),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3e99): { /* nop  */ tick(s,UINT32_C(0x3a3e99),1);  }
case UINT32_C(0x3a3e9a): { /* jmp 0x3a3ebc */ if(rd(s,UINT32_C(0x3a3e9a),16)==0x9090){record_tick(s,UINT32_C(0x3a3e9a));record_tick(s,UINT32_C(0x3a3e9b));s->ip=UINT32_C(0x3a3e9c);return;}tick(s,UINT32_C(0x3a3e9a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3ebc))&65535u));return; }
case UINT32_C(0x3a3e9c): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a3e9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3e9f): { /* lea bx, [0x3978] */ tick(s,UINT32_C(0x3a3e9f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3978))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ea3): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3ea3),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ea8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3ea8): { /* jmp 0x3a3ebc */ if(rd(s,UINT32_C(0x3a3ea8),16)==0x9090){record_tick(s,UINT32_C(0x3a3ea8));record_tick(s,UINT32_C(0x3a3ea9));s->ip=UINT32_C(0x3a3eaa);return;}tick(s,UINT32_C(0x3a3ea8),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3ebc))&65535u));return; }
case UINT32_C(0x3a3eaa): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a3eaa),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3ead): { /* je 0x3a3e82 */ tick(s,UINT32_C(0x3a3ead),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e82))&65535u));return;} }
case UINT32_C(0x3a3eaf): { /* ja 0x3a3e9c */ tick(s,UINT32_C(0x3a3eaf),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e9c))&65535u));return;} }
case UINT32_C(0x3a3eb1): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a3eb1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3eb3): { /* je 0x3a3e48 */ tick(s,UINT32_C(0x3a3eb3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e48))&65535u));return;} }
case UINT32_C(0x3a3eb5): { /* sub al, 4 */ tick(s,UINT32_C(0x3a3eb5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3eb7): { /* je 0x3a3e66 */ tick(s,UINT32_C(0x3a3eb7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3e66))&65535u));return;} }
case UINT32_C(0x3a3eb9): { /* jmp 0x3a3e9c */ if(rd(s,UINT32_C(0x3a3eb9),16)==0x9090){record_tick(s,UINT32_C(0x3a3eb9));record_tick(s,UINT32_C(0x3a3eba));s->ip=UINT32_C(0x3a3ebb);return;}tick(s,UINT32_C(0x3a3eb9),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3e9c))&65535u));return; }
case UINT32_C(0x3a3ebb): { /* nop  */ tick(s,UINT32_C(0x3a3ebb),1);  }
case UINT32_C(0x3a3ebc): { /* mov ax, 0x17 */ tick(s,UINT32_C(0x3a3ebc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x17)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ebf): { /* sub bx, bx */ tick(s,UINT32_C(0x3a3ebf),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ec1): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3ec1),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ec6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3ec6): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3ec6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ec9): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3ec9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ecc): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3ecc),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3ecf): { /* jmp 0x3a3f46 */ if(rd(s,UINT32_C(0x3a3ecf),16)==0x9090){record_tick(s,UINT32_C(0x3a3ecf));record_tick(s,UINT32_C(0x3a3ed0));s->ip=UINT32_C(0x3a3ed1);return;}tick(s,UINT32_C(0x3a3ecf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f46))&65535u));return; }
case UINT32_C(0x3a3ed1): { /* nop  */ tick(s,UINT32_C(0x3a3ed1),1);  }
case UINT32_C(0x3a3ed2): { /* cmp word ptr [bp - 8], 3 */ tick(s,UINT32_C(0x3a3ed2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3ed6): { /* jne 0x3a3f46 */ tick(s,UINT32_C(0x3a3ed6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f46))&65535u));return;} }
case UINT32_C(0x3a3ed8): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a3ed8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3edb): { /* jmp 0x3a3f20 */ if(rd(s,UINT32_C(0x3a3edb),16)==0x9090){record_tick(s,UINT32_C(0x3a3edb));record_tick(s,UINT32_C(0x3a3edc));s->ip=UINT32_C(0x3a3edd);return;}tick(s,UINT32_C(0x3a3edb),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f20))&65535u));return; }
case UINT32_C(0x3a3edd): { /* nop  */ tick(s,UINT32_C(0x3a3edd),1);  }
case UINT32_C(0x3a3ede): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3ede),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ee1): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3ee1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ee4): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3ee4),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3ee7): { /* jmp 0x3a3f32 */ if(rd(s,UINT32_C(0x3a3ee7),16)==0x9090){record_tick(s,UINT32_C(0x3a3ee7));record_tick(s,UINT32_C(0x3a3ee8));s->ip=UINT32_C(0x3a3ee9);return;}tick(s,UINT32_C(0x3a3ee7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f32))&65535u));return; }
case UINT32_C(0x3a3ee9): { /* nop  */ tick(s,UINT32_C(0x3a3ee9),1);  }
case UINT32_C(0x3a3eea): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3eea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3eed): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3eed),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ef0): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3ef0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3ef3): { /* jmp 0x3a3f32 */ if(rd(s,UINT32_C(0x3a3ef3),16)==0x9090){record_tick(s,UINT32_C(0x3a3ef3));record_tick(s,UINT32_C(0x3a3ef4));s->ip=UINT32_C(0x3a3ef5);return;}tick(s,UINT32_C(0x3a3ef3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f32))&65535u));return; }
case UINT32_C(0x3a3ef5): { /* nop  */ tick(s,UINT32_C(0x3a3ef5),1);  }
case UINT32_C(0x3a3ef6): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3ef6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ef9): { /* sub al, al */ tick(s,UINT32_C(0x3a3ef9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3efb): { /* sub cx, cx */ tick(s,UINT32_C(0x3a3efb),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3efd): { /* cmp ax, 0xff00 */ tick(s,UINT32_C(0x3a3efd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff00),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3f00): { /* je 0x3a3f06 */ tick(s,UINT32_C(0x3a3f00),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f06))&65535u));return;} }
case UINT32_C(0x3a3f02): { /* or ax, cx */ tick(s,UINT32_C(0x3a3f02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f04): { /* jne 0x3a3f10 */ tick(s,UINT32_C(0x3a3f04),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f10))&65535u));return;} }
case UINT32_C(0x3a3f06): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3f06),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f09): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3f09),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f0c): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3f0c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3f0f): { /* nop  */ tick(s,UINT32_C(0x3a3f0f),1);  }
case UINT32_C(0x3a3f10): { /* jmp 0x3a3f32 */ if(rd(s,UINT32_C(0x3a3f10),16)==0x9090){record_tick(s,UINT32_C(0x3a3f10));record_tick(s,UINT32_C(0x3a3f11));s->ip=UINT32_C(0x3a3f12);return;}tick(s,UINT32_C(0x3a3f10),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f32))&65535u));return; }
case UINT32_C(0x3a3f12): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a3f12),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f15): { /* lea bx, [0x398b] */ tick(s,UINT32_C(0x3a3f15),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x398b))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f19): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3f19),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f1e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3f1e): { /* jmp 0x3a3f32 */ if(rd(s,UINT32_C(0x3a3f1e),16)==0x9090){record_tick(s,UINT32_C(0x3a3f1e));record_tick(s,UINT32_C(0x3a3f1f));s->ip=UINT32_C(0x3a3f20);return;}tick(s,UINT32_C(0x3a3f1e),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f32))&65535u));return; }
case UINT32_C(0x3a3f20): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x3a3f20),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3f23): { /* je 0x3a3ef6 */ tick(s,UINT32_C(0x3a3f23),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3ef6))&65535u));return;} }
case UINT32_C(0x3a3f25): { /* ja 0x3a3f12 */ tick(s,UINT32_C(0x3a3f25),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f12))&65535u));return;} }
case UINT32_C(0x3a3f27): { /* sub al, 0x14 */ tick(s,UINT32_C(0x3a3f27),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3f29): { /* je 0x3a3ede */ tick(s,UINT32_C(0x3a3f29),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3ede))&65535u));return;} }
case UINT32_C(0x3a3f2b): { /* sub al, 4 */ tick(s,UINT32_C(0x3a3f2b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3f2d): { /* je 0x3a3eea */ tick(s,UINT32_C(0x3a3f2d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3eea))&65535u));return;} }
case UINT32_C(0x3a3f2f): { /* jmp 0x3a3f12 */ if(rd(s,UINT32_C(0x3a3f2f),16)==0x9090){record_tick(s,UINT32_C(0x3a3f2f));record_tick(s,UINT32_C(0x3a3f30));s->ip=UINT32_C(0x3a3f31);return;}tick(s,UINT32_C(0x3a3f2f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a3f12))&65535u));return; }
case UINT32_C(0x3a3f31): { /* nop  */ tick(s,UINT32_C(0x3a3f31),1);  }
case UINT32_C(0x3a3f32): { /* mov ax, 0x49 */ tick(s,UINT32_C(0x3a3f32),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x49)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f35): { /* sub bx, bx */ tick(s,UINT32_C(0x3a3f35),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f37): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3f37),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3f3c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3f3c): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3f3c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f3f): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3f3f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f42): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3f42),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3f45): { /* nop  */ tick(s,UINT32_C(0x3a3f45),1);  }
case UINT32_C(0x3a3f46): { /* cmp word ptr [bp - 2], 2 */ tick(s,UINT32_C(0x3a3f46),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3f4a): { /* je 0x3a3f4f */ tick(s,UINT32_C(0x3a3f4a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f4f))&65535u));return;} }
case UINT32_C(0x3a3f4c): { /* jmp 0x3a4198 */ tick(s,UINT32_C(0x3a3f4c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4198))&65535u));return; }
case UINT32_C(0x3a3f4f): { /* cmp word ptr [bp - 8], 1 */ tick(s,UINT32_C(0x3a3f4f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3f53): { /* je 0x3a3f58 */ tick(s,UINT32_C(0x3a3f53),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f58))&65535u));return;} }
case UINT32_C(0x3a3f55): { /* jmp 0x3a402a */ tick(s,UINT32_C(0x3a3f55),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a402a))&65535u));return; }
case UINT32_C(0x3a3f58): { /* mov ax, word ptr [0xca8a] */ tick(s,UINT32_C(0x3a3f58),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xca8a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f5b): { /* jmp 0x3a4000 */ tick(s,UINT32_C(0x3a3f5b),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4000))&65535u));return; }
case UINT32_C(0x3a3f5e): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3f5e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f61): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3f61),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f64): { /* and al, 0x80 */ tick(s,UINT32_C(0x3a3f64),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3f66): { /* and dx, 0xf */ tick(s,UINT32_C(0x3a3f66),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f69): { /* cmp ax, 0xff80 */ tick(s,UINT32_C(0x3a3f69),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3f6c): { /* jne 0x3a3f73 */ tick(s,UINT32_C(0x3a3f6c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f73))&65535u));return;} }
case UINT32_C(0x3a3f6e): { /* cmp dx, 0xf */ tick(s,UINT32_C(0x3a3f6e),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3f71): { /* je 0x3a3f84 */ tick(s,UINT32_C(0x3a3f71),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f84))&65535u));return;} }
case UINT32_C(0x3a3f73): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3f73),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f76): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3f76),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f79): { /* or al, 0x7f */ tick(s,UINT32_C(0x3a3f79),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3f7b): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x3a3f7b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3f7e): { /* jne 0x3a3f8e */ tick(s,UINT32_C(0x3a3f7e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f8e))&65535u));return;} }
case UINT32_C(0x3a3f80): { /* or dx, dx */ tick(s,UINT32_C(0x3a3f80),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f82): { /* jne 0x3a3f8e */ tick(s,UINT32_C(0x3a3f82),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3f8e))&65535u));return;} }
case UINT32_C(0x3a3f84): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3f84),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f87): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3f87),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f8a): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3f8a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3f8d): { /* nop  */ tick(s,UINT32_C(0x3a3f8d),1);  }
case UINT32_C(0x3a3f8e): { /* jmp 0x3a4014 */ tick(s,UINT32_C(0x3a3f8e),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4014))&65535u));return; }
case UINT32_C(0x3a3f91): { /* nop  */ tick(s,UINT32_C(0x3a3f91),1);  }
case UINT32_C(0x3a3f92): { /* nop  */ tick(s,UINT32_C(0x3a3f92),1);  }
case UINT32_C(0x3a3f93): { /* nop  */ tick(s,UINT32_C(0x3a3f93),1);  }
case UINT32_C(0x3a3f94): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3f94),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f97): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3f97),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3f9a): { /* and al, 0x80 */ tick(s,UINT32_C(0x3a3f9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3f9c): { /* sub dh, dh */ tick(s,UINT32_C(0x3a3f9c),2); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3a3f9e): { /* cmp ax, 0xff80 */ tick(s,UINT32_C(0x3a3f9e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3fa1): { /* jne 0x3a3fa9 */ tick(s,UINT32_C(0x3a3fa1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3fa9))&65535u));return;} }
case UINT32_C(0x3a3fa3): { /* cmp dx, 0xff */ tick(s,UINT32_C(0x3a3fa3),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3fa7): { /* je 0x3a3fba */ tick(s,UINT32_C(0x3a3fa7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3fba))&65535u));return;} }
case UINT32_C(0x3a3fa9): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3fa9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fac): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3fac),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3faf): { /* or al, 0x7f */ tick(s,UINT32_C(0x3a3faf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3fb1): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x3a3fb1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3fb4): { /* jne 0x3a3fc4 */ tick(s,UINT32_C(0x3a3fb4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3fc4))&65535u));return;} }
case UINT32_C(0x3a3fb6): { /* or dx, dx */ tick(s,UINT32_C(0x3a3fb6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fb8): { /* jne 0x3a3fc4 */ tick(s,UINT32_C(0x3a3fb8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3fc4))&65535u));return;} }
case UINT32_C(0x3a3fba): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3fba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fbd): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3fbd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fc0): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3fc0),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3fc3): { /* nop  */ tick(s,UINT32_C(0x3a3fc3),1);  }
case UINT32_C(0x3a3fc4): { /* jmp 0x3a4014 */ if(rd(s,UINT32_C(0x3a3fc4),16)==0x9090){record_tick(s,UINT32_C(0x3a3fc4));record_tick(s,UINT32_C(0x3a3fc5));s->ip=UINT32_C(0x3a3fc6);return;}tick(s,UINT32_C(0x3a3fc4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4014))&65535u));return; }
case UINT32_C(0x3a3fc6): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3fc6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fc9): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x3a3fc9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fcc): { /* and al, 0x80 */ tick(s,UINT32_C(0x3a3fcc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3fce): { /* cmp ax, 0xff80 */ tick(s,UINT32_C(0x3a3fce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3fd1): { /* jne 0x3a3fd8 */ tick(s,UINT32_C(0x3a3fd1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3fd8))&65535u));return;} }
case UINT32_C(0x3a3fd3): { /* cmp dx, -1 */ tick(s,UINT32_C(0x3a3fd3),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3fd6): { /* je 0x3a3fe6 */ tick(s,UINT32_C(0x3a3fd6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3fe6))&65535u));return;} }
case UINT32_C(0x3a3fd8): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x3a3fd8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fdb): { /* or al, 0x7f */ tick(s,UINT32_C(0x3a3fdb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7f),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3a3fdd): { /* cmp ax, 0x7f */ tick(s,UINT32_C(0x3a3fdd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x3a3fe0): { /* jne 0x3a3ff0 */ tick(s,UINT32_C(0x3a3fe0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3ff0))&65535u));return;} }
case UINT32_C(0x3a3fe2): { /* or dx, dx */ tick(s,UINT32_C(0x3a3fe2),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fe4): { /* jne 0x3a3ff0 */ tick(s,UINT32_C(0x3a3fe4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3a3ff0))&65535u));return;} }
case UINT32_C(0x3a3fe6): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x3a3fe6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fe9): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x3a3fe9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3fec): { /* jmp 0x3a4304 */ tick(s,UINT32_C(0x3a3fec),3); s->ip=(sb(s,CS)+((UINT32_C(0x3a4304))&65535u));return; }
case UINT32_C(0x3a3fef): { /* nop  */ tick(s,UINT32_C(0x3a3fef),1);  }
case UINT32_C(0x3a3ff0): { /* jmp 0x3a4014 */ if(rd(s,UINT32_C(0x3a3ff0),16)==0x9090){record_tick(s,UINT32_C(0x3a3ff0));record_tick(s,UINT32_C(0x3a3ff1));s->ip=UINT32_C(0x3a3ff2);return;}tick(s,UINT32_C(0x3a3ff0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4014))&65535u));return; }
case UINT32_C(0x3a3ff2): { /* mov ax, 0x12 */ tick(s,UINT32_C(0x3a3ff2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x12)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ff5): { /* lea bx, [0x399e] */ tick(s,UINT32_C(0x3a3ff5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x399e))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3a3ff9): { /* lcall 0x160, 0x1f6 */ tick(s,UINT32_C(0x3a3ff9),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0x1f6);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ffe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3a3ffe): { /* jmp 0x3a4014 */ if(rd(s,UINT32_C(0x3a3ffe),16)==0x9090){record_tick(s,UINT32_C(0x3a3ffe));record_tick(s,UINT32_C(0x3a3fff));s->ip=UINT32_C(0x3a4000);return;}tick(s,UINT32_C(0x3a3ffe),2); s->ip=(sb(s,CS)+((UINT32_C(0x3a4014))&65535u));return; }
default: fail(s,"untranslated instruction address"); }}
