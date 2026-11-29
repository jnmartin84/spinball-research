static void page_222(CPU *s) { switch(s->ip) {
case UINT32_C(0x222002): { /* jb 0x222012 */ tick(s,UINT32_C(0x222002),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x222012))&65535u));return;} }
case UINT32_C(0x222004): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x222004),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x222008): { /* jl 0x22201a */ tick(s,UINT32_C(0x222008),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22201a))&65535u));return;} }
case UINT32_C(0x22200a): { /* jg 0x222012 */ tick(s,UINT32_C(0x22200a),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x222012))&65535u));return;} }
case UINT32_C(0x22200c): { /* cmp word ptr [bp - 4], 0x7f */ tick(s,UINT32_C(0x22200c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x222010): { /* jbe 0x22201a */ tick(s,UINT32_C(0x222010),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x22201a))&65535u));return;} }
case UINT32_C(0x222012): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x222012),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222015): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x222015),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222018): { /* jne 0x22201e */ tick(s,UINT32_C(0x222018),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22201e))&65535u));return;} }
case UINT32_C(0x22201a): { /* jmp 0x2220e6 */ tick(s,UINT32_C(0x22201a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2220e6))&65535u));return; }
case UINT32_C(0x22201d): { /* nop  */ tick(s,UINT32_C(0x22201d),1);  }
case UINT32_C(0x22201e): { /* mov ax, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x22201e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222022): { /* or ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x222022),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222026): { /* jne 0x22202b */ tick(s,UINT32_C(0x222026),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22202b))&65535u));return;} }
case UINT32_C(0x222028): { /* jmp 0x2220e6 */ tick(s,UINT32_C(0x222028),3); s->ip=(sb(s,CS)+((UINT32_C(0x2220e6))&65535u));return; }
case UINT32_C(0x22202b): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x22202b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x22202f): { /* jl 0x222088 */ tick(s,UINT32_C(0x22202f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x222088))&65535u));return;} }
case UINT32_C(0x222031): { /* jg 0x22203a */ tick(s,UINT32_C(0x222031),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x22203a))&65535u));return;} }
case UINT32_C(0x222033): { /* cmp word ptr [bp - 4], 0x8000 */ tick(s,UINT32_C(0x222033),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x222038): { /* jb 0x222088 */ tick(s,UINT32_C(0x222038),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x222088))&65535u));return;} }
case UINT32_C(0x22203a): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x22203a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x22203e): { /* jg 0x222088 */ tick(s,UINT32_C(0x22203e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x222088))&65535u));return;} }
case UINT32_C(0x222040): { /* jl 0x222049 */ tick(s,UINT32_C(0x222040),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x222049))&65535u));return;} }
case UINT32_C(0x222042): { /* cmp word ptr [bp - 4], 0x7fff */ tick(s,UINT32_C(0x222042),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x222047): { /* ja 0x222088 */ tick(s,UINT32_C(0x222047),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x222088))&65535u));return;} }
case UINT32_C(0x222049): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222049),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22204d): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22204d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222053): { /* je 0x22207b */ tick(s,UINT32_C(0x222053),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22207b))&65535u));return;} }
case UINT32_C(0x222055): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x222055),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222059): { /* je 0x22207b */ tick(s,UINT32_C(0x222059),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22207b))&65535u));return;} }
case UINT32_C(0x22205b): { /* push 0 */ tick(s,UINT32_C(0x22205b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22205d): { /* push 0 */ tick(s,UINT32_C(0x22205d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22205f): { /* push 0 */ tick(s,UINT32_C(0x22205f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222061): { /* push 1 */ tick(s,UINT32_C(0x222061),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x222063): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x222063),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222066): { /* sub ah, ah */ tick(s,UINT32_C(0x222066),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222068): { /* push ax */ tick(s,UINT32_C(0x222068),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222069): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222069),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22206d): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x22206d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222071): { /* push ax */ tick(s,UINT32_C(0x222071),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222072): { /* push 6 */ tick(s,UINT32_C(0x222072),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x222074): { /* push cs */ tick(s,UINT32_C(0x222074),1); push(s,s->seg[1],16); }
case UINT32_C(0x222075): { /* call 0x220272 */ tick(s,UINT32_C(0x222075),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x2078),16);s->ip=target;return; }
case UINT32_C(0x222078): { /* add sp, 0xe */ tick(s,UINT32_C(0x222078),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22207b): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22207b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22207f): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x22207f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222085): { /* jmp 0x2220e6 */ if(rd(s,UINT32_C(0x222085),16)==0x9090){record_tick(s,UINT32_C(0x222085));record_tick(s,UINT32_C(0x222086));s->ip=UINT32_C(0x222087);return;}tick(s,UINT32_C(0x222085),2); s->ip=(sb(s,CS)+((UINT32_C(0x2220e6))&65535u));return; }
case UINT32_C(0x222087): { /* nop  */ tick(s,UINT32_C(0x222087),1);  }
case UINT32_C(0x222088): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222088),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22208c): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22208c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222092): { /* je 0x2220dc */ tick(s,UINT32_C(0x222092),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2220dc))&65535u));return;} }
case UINT32_C(0x222094): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x222094),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222098): { /* je 0x2220bc */ tick(s,UINT32_C(0x222098),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2220bc))&65535u));return;} }
case UINT32_C(0x22209a): { /* push 0 */ tick(s,UINT32_C(0x22209a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22209c): { /* push 0 */ tick(s,UINT32_C(0x22209c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22209e): { /* push 0 */ tick(s,UINT32_C(0x22209e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2220a0): { /* push 1 */ tick(s,UINT32_C(0x2220a0),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2220a2): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x2220a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2220a5): { /* sub ah, ah */ tick(s,UINT32_C(0x2220a5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2220a7): { /* push ax */ tick(s,UINT32_C(0x2220a7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2220a8): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2220a8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2220ac): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2220ac),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2220b0): { /* push ax */ tick(s,UINT32_C(0x2220b0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2220b1): { /* push 4 */ tick(s,UINT32_C(0x2220b1),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2220b3): { /* push cs */ tick(s,UINT32_C(0x2220b3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2220b4): { /* call 0x220272 */ tick(s,UINT32_C(0x2220b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x20b7),16);s->ip=target;return; }
case UINT32_C(0x2220b7): { /* add sp, 0xe */ tick(s,UINT32_C(0x2220b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2220ba): { /* jmp 0x2220dc */ if(rd(s,UINT32_C(0x2220ba),16)==0x9090){record_tick(s,UINT32_C(0x2220ba));record_tick(s,UINT32_C(0x2220bb));s->ip=UINT32_C(0x2220bc);return;}tick(s,UINT32_C(0x2220ba),2); s->ip=(sb(s,CS)+((UINT32_C(0x2220dc))&65535u));return; }
case UINT32_C(0x2220bc): { /* push 0 */ tick(s,UINT32_C(0x2220bc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2220be): { /* push 0 */ tick(s,UINT32_C(0x2220be),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2220c0): { /* push 0 */ tick(s,UINT32_C(0x2220c0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2220c2): { /* push 1 */ tick(s,UINT32_C(0x2220c2),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2220c4): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x2220c4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2220c7): { /* sub ah, ah */ tick(s,UINT32_C(0x2220c7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2220c9): { /* push ax */ tick(s,UINT32_C(0x2220c9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2220ca): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2220ca),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2220ce): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2220ce),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2220d2): { /* push ax */ tick(s,UINT32_C(0x2220d2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2220d3): { /* push 5 */ tick(s,UINT32_C(0x2220d3),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x2220d5): { /* push cs */ tick(s,UINT32_C(0x2220d5),1); push(s,s->seg[1],16); }
case UINT32_C(0x2220d6): { /* call 0x220272 */ tick(s,UINT32_C(0x2220d6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x20d9),16);s->ip=target;return; }
case UINT32_C(0x2220d9): { /* add sp, 0xe */ tick(s,UINT32_C(0x2220d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2220dc): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2220dc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2220e0): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2220e0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2220e6): { /* jmp 0x222102 */ if(rd(s,UINT32_C(0x2220e6),16)==0x9090){record_tick(s,UINT32_C(0x2220e6));record_tick(s,UINT32_C(0x2220e7));s->ip=UINT32_C(0x2220e8);return;}tick(s,UINT32_C(0x2220e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x222102))&65535u));return; }
case UINT32_C(0x2220e8): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x2220e8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2220ee): { /* jb 0x222102 */ tick(s,UINT32_C(0x2220ee),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x222102))&65535u));return;} }
case UINT32_C(0x2220f0): { /* mov al, byte ptr es:[bx + 0x4ba] */ tick(s,UINT32_C(0x2220f0),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2220f5): { /* dec al */ tick(s,UINT32_C(0x2220f5),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2220f7): { /* shl al, 1 */ tick(s,UINT32_C(0x2220f7),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2220f9): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2220f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2220fd): { /* add byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x2220fd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222102): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x222102),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222105): { /* cmp byte ptr es:[bx + 0x4bb], 0 */ tick(s,UINT32_C(0x222105),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22210b): { /* je 0x222110 */ tick(s,UINT32_C(0x22210b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222110))&65535u));return;} }
case UINT32_C(0x22210d): { /* jmp 0x222230 */ tick(s,UINT32_C(0x22210d),3); s->ip=(sb(s,CS)+((UINT32_C(0x222230))&65535u));return; }
case UINT32_C(0x222110): { /* mov ax, word ptr es:[bx + 0x270] */ tick(s,UINT32_C(0x222110),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x270) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222115): { /* mov dx, word ptr es:[bx + 0x272] */ tick(s,UINT32_C(0x222115),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x272) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22211a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x22211a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22211d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x22211d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222120): { /* cmp byte ptr es:[bx + 7], 0x1e */ tick(s,UINT32_C(0x222120),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x222125): { /* jne 0x222162 */ tick(s,UINT32_C(0x222125),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222162))&65535u));return;} }
case UINT32_C(0x222127): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222127),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22212b): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22212b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222131): { /* je 0x222154 */ tick(s,UINT32_C(0x222131),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222154))&65535u));return;} }
case UINT32_C(0x222133): { /* push 0 */ tick(s,UINT32_C(0x222133),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222135): { /* push 0 */ tick(s,UINT32_C(0x222135),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222137): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x222137),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x22213a): { /* push 0 */ tick(s,UINT32_C(0x22213a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22213c): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x22213c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22213f): { /* sub ah, ah */ tick(s,UINT32_C(0x22213f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222141): { /* push ax */ tick(s,UINT32_C(0x222141),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222142): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222142),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222146): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x222146),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22214a): { /* push ax */ tick(s,UINT32_C(0x22214a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22214b): { /* push 8 */ tick(s,UINT32_C(0x22214b),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x22214d): { /* push cs */ tick(s,UINT32_C(0x22214d),1); push(s,s->seg[1],16); }
case UINT32_C(0x22214e): { /* call 0x220272 */ tick(s,UINT32_C(0x22214e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x2151),16);s->ip=target;return; }
case UINT32_C(0x222151): { /* add sp, 0xe */ tick(s,UINT32_C(0x222151),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222154): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222154),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222158): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x222158),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22215e): { /* jmp 0x22222e */ tick(s,UINT32_C(0x22215e),3); s->ip=(sb(s,CS)+((UINT32_C(0x22222e))&65535u));return; }
case UINT32_C(0x222161): { /* nop  */ tick(s,UINT32_C(0x222161),1);  }
case UINT32_C(0x222162): { /* cmp byte ptr es:[bx + 7], 9 */ tick(s,UINT32_C(0x222162),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x222167): { /* jne 0x222176 */ tick(s,UINT32_C(0x222167),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222176))&65535u));return;} }
case UINT32_C(0x222169): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222169),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22216d): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x22216d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222173): { /* jmp 0x22222e */ tick(s,UINT32_C(0x222173),3); s->ip=(sb(s,CS)+((UINT32_C(0x22222e))&65535u));return; }
case UINT32_C(0x222176): { /* mov ax, bx */ tick(s,UINT32_C(0x222176),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222178): { /* mov dx, es */ tick(s,UINT32_C(0x222178),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22217a): { /* add ax, 0x260 */ tick(s,UINT32_C(0x22217a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22217d): { /* push dx */ tick(s,UINT32_C(0x22217d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22217e): { /* push ax */ tick(s,UINT32_C(0x22217e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22217f): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x22217f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x2184),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x222184): { /* add sp, 4 */ tick(s,UINT32_C(0x222184),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222187): { /* or al, al */ tick(s,UINT32_C(0x222187),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222189): { /* je 0x222196 */ tick(s,UINT32_C(0x222189),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222196))&65535u));return;} }
case UINT32_C(0x22218b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22218b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22218e): { /* cmp byte ptr es:[bx + 0x26c], 0xb */ tick(s,UINT32_C(0x22218e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x222194): { /* jne 0x2221c6 */ tick(s,UINT32_C(0x222194),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2221c6))&65535u));return;} }
case UINT32_C(0x222196): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x222196),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x22219a): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x22219a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2221a0): { /* je 0x2221ba */ tick(s,UINT32_C(0x2221a0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2221ba))&65535u));return;} }
case UINT32_C(0x2221a2): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x2221a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x2221a6): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x2221a6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2221ac): { /* je 0x2221ba */ tick(s,UINT32_C(0x2221ac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2221ba))&65535u));return;} }
case UINT32_C(0x2221ae): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2221ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2221b2): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2221b2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2221b8): { /* jmp 0x2221c4 */ if(rd(s,UINT32_C(0x2221b8),16)==0x9090){record_tick(s,UINT32_C(0x2221b8));record_tick(s,UINT32_C(0x2221b9));s->ip=UINT32_C(0x2221ba);return;}tick(s,UINT32_C(0x2221b8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2221c4))&65535u));return; }
case UINT32_C(0x2221ba): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2221ba),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2221be): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2221be),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2221c4): { /* jmp 0x22222e */ if(rd(s,UINT32_C(0x2221c4),16)==0x9090){record_tick(s,UINT32_C(0x2221c4));record_tick(s,UINT32_C(0x2221c5));s->ip=UINT32_C(0x2221c6);return;}tick(s,UINT32_C(0x2221c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x22222e))&65535u));return; }
case UINT32_C(0x2221c6): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2221c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2221c9): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2221c9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2221cc): { /* je 0x22222e */ tick(s,UINT32_C(0x2221cc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22222e))&65535u));return;} }
case UINT32_C(0x2221ce): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x2221ce),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2221d2): { /* jl 0x2221f8 */ tick(s,UINT32_C(0x2221d2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2221f8))&65535u));return;} }
case UINT32_C(0x2221d4): { /* jg 0x2221dd */ tick(s,UINT32_C(0x2221d4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2221dd))&65535u));return;} }
case UINT32_C(0x2221d6): { /* cmp word ptr [bp - 4], 0x8000 */ tick(s,UINT32_C(0x2221d6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2221db): { /* jb 0x2221f8 */ tick(s,UINT32_C(0x2221db),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2221f8))&65535u));return;} }
case UINT32_C(0x2221dd): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2221dd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2221e1): { /* jg 0x2221f8 */ tick(s,UINT32_C(0x2221e1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2221f8))&65535u));return;} }
case UINT32_C(0x2221e3): { /* jl 0x2221ec */ tick(s,UINT32_C(0x2221e3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2221ec))&65535u));return;} }
case UINT32_C(0x2221e5): { /* cmp word ptr [bp - 4], 0x7fff */ tick(s,UINT32_C(0x2221e5),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2221ea): { /* ja 0x2221f8 */ tick(s,UINT32_C(0x2221ea),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2221f8))&65535u));return;} }
case UINT32_C(0x2221ec): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2221ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2221f0): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2221f0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2221f6): { /* jmp 0x22222e */ if(rd(s,UINT32_C(0x2221f6),16)==0x9090){record_tick(s,UINT32_C(0x2221f6));record_tick(s,UINT32_C(0x2221f7));s->ip=UINT32_C(0x2221f8);return;}tick(s,UINT32_C(0x2221f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x22222e))&65535u));return; }
case UINT32_C(0x2221f8): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x2221f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x2221fc): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2221fc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222202): { /* je 0x222224 */ tick(s,UINT32_C(0x222202),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222224))&65535u));return;} }
case UINT32_C(0x222204): { /* push 0 */ tick(s,UINT32_C(0x222204),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222206): { /* push 0 */ tick(s,UINT32_C(0x222206),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222208): { /* push 0 */ tick(s,UINT32_C(0x222208),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22220a): { /* push 0 */ tick(s,UINT32_C(0x22220a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22220c): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x22220c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22220f): { /* sub ah, ah */ tick(s,UINT32_C(0x22220f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222211): { /* push ax */ tick(s,UINT32_C(0x222211),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222212): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222212),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222216): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x222216),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22221a): { /* push ax */ tick(s,UINT32_C(0x22221a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22221b): { /* push 5 */ tick(s,UINT32_C(0x22221b),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x22221d): { /* push cs */ tick(s,UINT32_C(0x22221d),1); push(s,s->seg[1],16); }
case UINT32_C(0x22221e): { /* call 0x220272 */ tick(s,UINT32_C(0x22221e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x2221),16);s->ip=target;return; }
case UINT32_C(0x222221): { /* add sp, 0xe */ tick(s,UINT32_C(0x222221),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222224): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222224),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222228): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x222228),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22222e): { /* jmp 0x22224a */ if(rd(s,UINT32_C(0x22222e),16)==0x9090){record_tick(s,UINT32_C(0x22222e));record_tick(s,UINT32_C(0x22222f));s->ip=UINT32_C(0x222230);return;}tick(s,UINT32_C(0x22222e),2); s->ip=(sb(s,CS)+((UINT32_C(0x22224a))&65535u));return; }
case UINT32_C(0x222230): { /* cmp byte ptr es:[bx + 0x4bb], 2 */ tick(s,UINT32_C(0x222230),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x222236): { /* jb 0x22224a */ tick(s,UINT32_C(0x222236),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x22224a))&65535u));return;} }
case UINT32_C(0x222238): { /* mov al, byte ptr es:[bx + 0x4bb] */ tick(s,UINT32_C(0x222238),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22223d): { /* dec al */ tick(s,UINT32_C(0x22223d),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22223f): { /* shl al, 1 */ tick(s,UINT32_C(0x22223f),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222241): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222241),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222245): { /* add byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x222245),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22224a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x22224a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22224d): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x22224d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222251): { /* and ax, 0x40 */ tick(s,UINT32_C(0x222251),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222254): { /* jmp 0x2227c6 */ tick(s,UINT32_C(0x222254),3); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x222257): { /* jmp 0x22279a */ tick(s,UINT32_C(0x222257),3); s->ip=(sb(s,CS)+((UINT32_C(0x22279a))&65535u));return; }
case UINT32_C(0x22225a): { /* mov byte ptr es:[bx + 1], 0xe */ tick(s,UINT32_C(0x22225a),5); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x22225f): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22225f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222263): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x222263),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222269): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x222269),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22226c): { /* cmp byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x22226c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222272): { /* je 0x222277 */ tick(s,UINT32_C(0x222272),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222277))&65535u));return;} }
case UINT32_C(0x222274): { /* jmp 0x222628 */ tick(s,UINT32_C(0x222274),3); s->ip=(sb(s,CS)+((UINT32_C(0x222628))&65535u));return; }
case UINT32_C(0x222277): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x222277),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x22227c): { /* je 0x222281 */ tick(s,UINT32_C(0x22227c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222281))&65535u));return;} }
case UINT32_C(0x22227e): { /* jmp 0x22231e */ tick(s,UINT32_C(0x22227e),3); s->ip=(sb(s,CS)+((UINT32_C(0x22231e))&65535u));return; }
case UINT32_C(0x222281): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222281),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x222285): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x222285),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22228b): { /* je 0x2222e0 */ tick(s,UINT32_C(0x22228b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2222e0))&65535u));return;} }
case UINT32_C(0x22228d): { /* mov es, word ptr [0x6bb2] */ tick(s,UINT32_C(0x22228d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb2))&65535u)),16)); }
case UINT32_C(0x222291): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x222291),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222297): { /* je 0x22229d */ tick(s,UINT32_C(0x222297),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22229d))&65535u));return;} }
case UINT32_C(0x222299): { /* or byte ptr [bp - 0x10], 1 */ tick(s,UINT32_C(0x222299),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x22229d): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x22229d),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2222a0): { /* mov ax, word ptr es:[bx + 2] */ tick(s,UINT32_C(0x2222a0),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2222a4): { /* mov cx, ax */ tick(s,UINT32_C(0x2222a4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2222a6): { /* and al, 0x3f */ tick(s,UINT32_C(0x2222a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2222a8): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x2222a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x2222aa): { /* jne 0x2222b5 */ tick(s,UINT32_C(0x2222aa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2222b5))&65535u));return;} }
case UINT32_C(0x2222ac): { /* test cl, 0x40 */ tick(s,UINT32_C(0x2222ac),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x2222af): { /* je 0x2222b5 */ tick(s,UINT32_C(0x2222af),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2222b5))&65535u));return;} }
case UINT32_C(0x2222b1): { /* or byte ptr [bp - 0x10], 2 */ tick(s,UINT32_C(0x2222b1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2222b5): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x2222b5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2222b9): { /* je 0x2222bf */ tick(s,UINT32_C(0x2222b9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2222bf))&65535u));return;} }
case UINT32_C(0x2222bb): { /* or byte ptr [bp - 0x10], 4 */ tick(s,UINT32_C(0x2222bb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2222bf): { /* push 0 */ tick(s,UINT32_C(0x2222bf),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2222c1): { /* push 0 */ tick(s,UINT32_C(0x2222c1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2222c3): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x2222c3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2222c6): { /* push 1 */ tick(s,UINT32_C(0x2222c6),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2222c8): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x2222c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2222cb): { /* sub ah, ah */ tick(s,UINT32_C(0x2222cb),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2222cd): { /* push ax */ tick(s,UINT32_C(0x2222cd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2222ce): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2222ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2222d2): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2222d2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2222d6): { /* push ax */ tick(s,UINT32_C(0x2222d6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2222d7): { /* push 7 */ tick(s,UINT32_C(0x2222d7),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x2222d9): { /* push cs */ tick(s,UINT32_C(0x2222d9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2222da): { /* call 0x220272 */ tick(s,UINT32_C(0x2222da),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x22dd),16);s->ip=target;return; }
case UINT32_C(0x2222dd): { /* add sp, 0xe */ tick(s,UINT32_C(0x2222dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2222e0): { /* mov es, word ptr [0x6bb2] */ tick(s,UINT32_C(0x2222e0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb2))&65535u)),16)); }
case UINT32_C(0x2222e4): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x2222e4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2222ea): { /* je 0x222310 */ tick(s,UINT32_C(0x2222ea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222310))&65535u));return;} }
case UINT32_C(0x2222ec): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x2222ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x2222f0): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x2222f0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2222f6): { /* je 0x222304 */ tick(s,UINT32_C(0x2222f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222304))&65535u));return;} }
case UINT32_C(0x2222f8): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x2222f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x2222fc): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x2222fc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222302): { /* jne 0x222310 */ tick(s,UINT32_C(0x222302),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222310))&65535u));return;} }
case UINT32_C(0x222304): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222304),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222308): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x222308),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22230e): { /* jmp 0x22231a */ if(rd(s,UINT32_C(0x22230e),16)==0x9090){record_tick(s,UINT32_C(0x22230e));record_tick(s,UINT32_C(0x22230f));s->ip=UINT32_C(0x222310);return;}tick(s,UINT32_C(0x22230e),2); s->ip=(sb(s,CS)+((UINT32_C(0x22231a))&65535u));return; }
case UINT32_C(0x222310): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222310),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222314): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x222314),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22231a): { /* jmp 0x222626 */ tick(s,UINT32_C(0x22231a),3); s->ip=(sb(s,CS)+((UINT32_C(0x222626))&65535u));return; }
case UINT32_C(0x22231d): { /* nop  */ tick(s,UINT32_C(0x22231d),1);  }
case UINT32_C(0x22231e): { /* cmp byte ptr es:[bx + 6], 0 */ tick(s,UINT32_C(0x22231e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222323): { /* jne 0x22234c */ tick(s,UINT32_C(0x222323),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22234c))&65535u));return;} }
case UINT32_C(0x222325): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x222325),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222328): { /* push es */ tick(s,UINT32_C(0x222328),1); push(s,s->seg[0],16); }
case UINT32_C(0x222329): { /* push ax */ tick(s,UINT32_C(0x222329),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22232a): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x22232a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x232f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22232f): { /* add sp, 4 */ tick(s,UINT32_C(0x22232f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222332): { /* or al, al */ tick(s,UINT32_C(0x222332),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222334): { /* je 0x22234c */ tick(s,UINT32_C(0x222334),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22234c))&65535u));return;} }
case UINT32_C(0x222336): { /* mov es, word ptr [0x6bb2] */ tick(s,UINT32_C(0x222336),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb2))&65535u)),16)); }
case UINT32_C(0x22233a): { /* cmp byte ptr es:[0x3420], 0 */ tick(s,UINT32_C(0x22233a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3420))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222340): { /* jne 0x22234c */ tick(s,UINT32_C(0x222340),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22234c))&65535u));return;} }
case UINT32_C(0x222342): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x222342),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222345): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x222345),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x22234a): { /* je 0x222359 */ tick(s,UINT32_C(0x22234a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222359))&65535u));return;} }
case UINT32_C(0x22234c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22234c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22234f): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x22234f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x222354): { /* jne 0x222359 */ tick(s,UINT32_C(0x222354),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222359))&65535u));return;} }
case UINT32_C(0x222356): { /* jmp 0x2224b4 */ tick(s,UINT32_C(0x222356),3); s->ip=(sb(s,CS)+((UINT32_C(0x2224b4))&65535u));return; }
case UINT32_C(0x222359): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x222359),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22235d): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x22235d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222361): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x222361),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222364): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x222364),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222367): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x222367),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x22236c): { /* je 0x222386 */ tick(s,UINT32_C(0x22236c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222386))&65535u));return;} }
case UINT32_C(0x22236e): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x22236e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x222373): { /* je 0x222386 */ tick(s,UINT32_C(0x222373),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222386))&65535u));return;} }
case UINT32_C(0x222375): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x222375),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222378): { /* push es */ tick(s,UINT32_C(0x222378),1); push(s,s->seg[0],16); }
case UINT32_C(0x222379): { /* push ax */ tick(s,UINT32_C(0x222379),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22237a): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x22237a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x237f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22237f): { /* add sp, 4 */ tick(s,UINT32_C(0x22237f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222382): { /* or al, al */ tick(s,UINT32_C(0x222382),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222384): { /* jne 0x2223b8 */ tick(s,UINT32_C(0x222384),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2223b8))&65535u));return;} }
case UINT32_C(0x222386): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x222386),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x22238a): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x22238a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222390): { /* je 0x2223aa */ tick(s,UINT32_C(0x222390),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2223aa))&65535u));return;} }
case UINT32_C(0x222392): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x222392),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x222396): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x222396),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22239c): { /* je 0x2223aa */ tick(s,UINT32_C(0x22239c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2223aa))&65535u));return;} }
case UINT32_C(0x22239e): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22239e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2223a2): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2223a2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2223a8): { /* jmp 0x2223b4 */ if(rd(s,UINT32_C(0x2223a8),16)==0x9090){record_tick(s,UINT32_C(0x2223a8));record_tick(s,UINT32_C(0x2223a9));s->ip=UINT32_C(0x2223aa);return;}tick(s,UINT32_C(0x2223a8),2); s->ip=(sb(s,CS)+((UINT32_C(0x2223b4))&65535u));return; }
case UINT32_C(0x2223aa): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2223aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2223ae): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2223ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2223b4): { /* jmp 0x2224b0 */ tick(s,UINT32_C(0x2223b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2224b0))&65535u));return; }
case UINT32_C(0x2223b7): { /* nop  */ tick(s,UINT32_C(0x2223b7),1);  }
case UINT32_C(0x2223b8): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x2223b8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2223bc): { /* je 0x2223da */ tick(s,UINT32_C(0x2223bc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2223da))&65535u));return;} }
case UINT32_C(0x2223be): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x2223be),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2223c2): { /* jl 0x2223da */ tick(s,UINT32_C(0x2223c2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2223da))&65535u));return;} }
case UINT32_C(0x2223c4): { /* jg 0x2223cc */ tick(s,UINT32_C(0x2223c4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2223cc))&65535u));return;} }
case UINT32_C(0x2223c6): { /* cmp word ptr [bp - 4], -0x80 */ tick(s,UINT32_C(0x2223c6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x2223ca): { /* jb 0x2223da */ tick(s,UINT32_C(0x2223ca),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2223da))&65535u));return;} }
case UINT32_C(0x2223cc): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x2223cc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2223d0): { /* jl 0x2223e2 */ tick(s,UINT32_C(0x2223d0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2223e2))&65535u));return;} }
case UINT32_C(0x2223d2): { /* jg 0x2223da */ tick(s,UINT32_C(0x2223d2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2223da))&65535u));return;} }
case UINT32_C(0x2223d4): { /* cmp word ptr [bp - 4], 0x7f */ tick(s,UINT32_C(0x2223d4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2223d8): { /* jbe 0x2223e2 */ tick(s,UINT32_C(0x2223d8),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2223e2))&65535u));return;} }
case UINT32_C(0x2223da): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x2223da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2223dd): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x2223dd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2223e0): { /* jne 0x2223e6 */ tick(s,UINT32_C(0x2223e0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2223e6))&65535u));return;} }
case UINT32_C(0x2223e2): { /* jmp 0x2224b0 */ tick(s,UINT32_C(0x2223e2),3); s->ip=(sb(s,CS)+((UINT32_C(0x2224b0))&65535u));return; }
case UINT32_C(0x2223e5): { /* nop  */ tick(s,UINT32_C(0x2223e5),1);  }
case UINT32_C(0x2223e6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2223e6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2223e9): { /* mov ax, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2223e9),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2223ed): { /* or ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2223ed),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2223f1): { /* jne 0x2223f6 */ tick(s,UINT32_C(0x2223f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2223f6))&65535u));return;} }
case UINT32_C(0x2223f3): { /* jmp 0x2224b0 */ tick(s,UINT32_C(0x2223f3),3); s->ip=(sb(s,CS)+((UINT32_C(0x2224b0))&65535u));return; }
case UINT32_C(0x2223f6): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x2223f6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2223fa): { /* jl 0x222452 */ tick(s,UINT32_C(0x2223fa),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x222452))&65535u));return;} }
case UINT32_C(0x2223fc): { /* jg 0x222405 */ tick(s,UINT32_C(0x2223fc),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x222405))&65535u));return;} }
case UINT32_C(0x2223fe): { /* cmp word ptr [bp - 4], 0x8000 */ tick(s,UINT32_C(0x2223fe),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x222403): { /* jb 0x222452 */ tick(s,UINT32_C(0x222403),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x222452))&65535u));return;} }
case UINT32_C(0x222405): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x222405),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x222409): { /* jg 0x222452 */ tick(s,UINT32_C(0x222409),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x222452))&65535u));return;} }
case UINT32_C(0x22240b): { /* jl 0x222414 */ tick(s,UINT32_C(0x22240b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x222414))&65535u));return;} }
case UINT32_C(0x22240d): { /* cmp word ptr [bp - 4], 0x7fff */ tick(s,UINT32_C(0x22240d),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x222412): { /* ja 0x222452 */ tick(s,UINT32_C(0x222412),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x222452))&65535u));return;} }
case UINT32_C(0x222414): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222414),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x222418): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x222418),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22241e): { /* je 0x222446 */ tick(s,UINT32_C(0x22241e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222446))&65535u));return;} }
case UINT32_C(0x222420): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x222420),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222424): { /* je 0x222446 */ tick(s,UINT32_C(0x222424),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222446))&65535u));return;} }
case UINT32_C(0x222426): { /* push 0 */ tick(s,UINT32_C(0x222426),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222428): { /* push 0 */ tick(s,UINT32_C(0x222428),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22242a): { /* push 0 */ tick(s,UINT32_C(0x22242a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22242c): { /* push 1 */ tick(s,UINT32_C(0x22242c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x22242e): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x22242e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222431): { /* sub ah, ah */ tick(s,UINT32_C(0x222431),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222433): { /* push ax */ tick(s,UINT32_C(0x222433),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222434): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222434),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222438): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x222438),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22243c): { /* push ax */ tick(s,UINT32_C(0x22243c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22243d): { /* push 6 */ tick(s,UINT32_C(0x22243d),2); push(s,UINT32_C(0x6),16); }
case UINT32_C(0x22243f): { /* push cs */ tick(s,UINT32_C(0x22243f),1); push(s,s->seg[1],16); }
case UINT32_C(0x222440): { /* call 0x220272 */ tick(s,UINT32_C(0x222440),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x2443),16);s->ip=target;return; }
case UINT32_C(0x222443): { /* add sp, 0xe */ tick(s,UINT32_C(0x222443),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222446): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222446),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22244a): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x22244a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222450): { /* jmp 0x2224b0 */ if(rd(s,UINT32_C(0x222450),16)==0x9090){record_tick(s,UINT32_C(0x222450));record_tick(s,UINT32_C(0x222451));s->ip=UINT32_C(0x222452);return;}tick(s,UINT32_C(0x222450),2); s->ip=(sb(s,CS)+((UINT32_C(0x2224b0))&65535u));return; }
case UINT32_C(0x222452): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222452),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x222456): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x222456),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22245c): { /* je 0x2224a6 */ tick(s,UINT32_C(0x22245c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2224a6))&65535u));return;} }
case UINT32_C(0x22245e): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x22245e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222462): { /* je 0x222486 */ tick(s,UINT32_C(0x222462),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222486))&65535u));return;} }
case UINT32_C(0x222464): { /* push 0 */ tick(s,UINT32_C(0x222464),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222466): { /* push 0 */ tick(s,UINT32_C(0x222466),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222468): { /* push 0 */ tick(s,UINT32_C(0x222468),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22246a): { /* push 1 */ tick(s,UINT32_C(0x22246a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x22246c): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x22246c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22246f): { /* sub ah, ah */ tick(s,UINT32_C(0x22246f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222471): { /* push ax */ tick(s,UINT32_C(0x222471),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222472): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222472),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222476): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x222476),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22247a): { /* push ax */ tick(s,UINT32_C(0x22247a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22247b): { /* push 4 */ tick(s,UINT32_C(0x22247b),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x22247d): { /* push cs */ tick(s,UINT32_C(0x22247d),1); push(s,s->seg[1],16); }
case UINT32_C(0x22247e): { /* call 0x220272 */ tick(s,UINT32_C(0x22247e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x2481),16);s->ip=target;return; }
case UINT32_C(0x222481): { /* add sp, 0xe */ tick(s,UINT32_C(0x222481),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222484): { /* jmp 0x2224a6 */ if(rd(s,UINT32_C(0x222484),16)==0x9090){record_tick(s,UINT32_C(0x222484));record_tick(s,UINT32_C(0x222485));s->ip=UINT32_C(0x222486);return;}tick(s,UINT32_C(0x222484),2); s->ip=(sb(s,CS)+((UINT32_C(0x2224a6))&65535u));return; }
case UINT32_C(0x222486): { /* push 0 */ tick(s,UINT32_C(0x222486),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222488): { /* push 0 */ tick(s,UINT32_C(0x222488),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22248a): { /* push 0 */ tick(s,UINT32_C(0x22248a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22248c): { /* push 1 */ tick(s,UINT32_C(0x22248c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x22248e): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x22248e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222491): { /* sub ah, ah */ tick(s,UINT32_C(0x222491),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222493): { /* push ax */ tick(s,UINT32_C(0x222493),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222494): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222494),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222498): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x222498),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22249c): { /* push ax */ tick(s,UINT32_C(0x22249c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22249d): { /* push 5 */ tick(s,UINT32_C(0x22249d),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x22249f): { /* push cs */ tick(s,UINT32_C(0x22249f),1); push(s,s->seg[1],16); }
case UINT32_C(0x2224a0): { /* call 0x220272 */ tick(s,UINT32_C(0x2224a0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x24a3),16);s->ip=target;return; }
case UINT32_C(0x2224a3): { /* add sp, 0xe */ tick(s,UINT32_C(0x2224a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224a6): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2224a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2224aa): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2224aa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2224b0): { /* jmp 0x222626 */ tick(s,UINT32_C(0x2224b0),3); s->ip=(sb(s,CS)+((UINT32_C(0x222626))&65535u));return; }
case UINT32_C(0x2224b3): { /* nop  */ tick(s,UINT32_C(0x2224b3),1);  }
case UINT32_C(0x2224b4): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2224b4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224b8): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2224b8),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224bc): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2224bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2224c0): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2224c0),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2224c5): { /* sub ch, ch */ tick(s,UINT32_C(0x2224c5),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2224c7): { /* sub ax, cx */ tick(s,UINT32_C(0x2224c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224c9): { /* sbb dx, 0 */ tick(s,UINT32_C(0x2224c9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224cc): { /* mov es, word ptr [0x6b6c] */ tick(s,UINT32_C(0x2224cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6c))&65535u)),16)); }
case UINT32_C(0x2224d0): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2224d0),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224d5): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2224d5),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224da): { /* add ax, 2 */ tick(s,UINT32_C(0x2224da),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224dd): { /* adc dx, 0 */ tick(s,UINT32_C(0x2224dd),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224e0): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x2224e0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2224e3): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x2224e3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2224e6): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x2224e6),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2224e9): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x2224e9),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2224ee): { /* je 0x222508 */ tick(s,UINT32_C(0x2224ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222508))&65535u));return;} }
case UINT32_C(0x2224f0): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x2224f0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x2224f5): { /* je 0x222508 */ tick(s,UINT32_C(0x2224f5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222508))&65535u));return;} }
case UINT32_C(0x2224f7): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x2224f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2224fa): { /* push es */ tick(s,UINT32_C(0x2224fa),1); push(s,s->seg[0],16); }
case UINT32_C(0x2224fb): { /* push ax */ tick(s,UINT32_C(0x2224fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2224fc): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x2224fc),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x2501),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x222501): { /* add sp, 4 */ tick(s,UINT32_C(0x222501),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222504): { /* or al, al */ tick(s,UINT32_C(0x222504),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222506): { /* jne 0x22253a */ tick(s,UINT32_C(0x222506),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22253a))&65535u));return;} }
case UINT32_C(0x222508): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x222508),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x22250c): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x22250c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222512): { /* je 0x22252c */ tick(s,UINT32_C(0x222512),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22252c))&65535u));return;} }
case UINT32_C(0x222514): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x222514),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x222518): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x222518),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22251e): { /* je 0x22252c */ tick(s,UINT32_C(0x22251e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22252c))&65535u));return;} }
case UINT32_C(0x222520): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222520),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222524): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x222524),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22252a): { /* jmp 0x222536 */ if(rd(s,UINT32_C(0x22252a),16)==0x9090){record_tick(s,UINT32_C(0x22252a));record_tick(s,UINT32_C(0x22252b));s->ip=UINT32_C(0x22252c);return;}tick(s,UINT32_C(0x22252a),2); s->ip=(sb(s,CS)+((UINT32_C(0x222536))&65535u));return; }
case UINT32_C(0x22252c): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22252c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222530): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x222530),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222536): { /* jmp 0x222626 */ tick(s,UINT32_C(0x222536),3); s->ip=(sb(s,CS)+((UINT32_C(0x222626))&65535u));return; }
case UINT32_C(0x222539): { /* nop  */ tick(s,UINT32_C(0x222539),1);  }
case UINT32_C(0x22253a): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x22253a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22253e): { /* je 0x222560 */ tick(s,UINT32_C(0x22253e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222560))&65535u));return;} }
case UINT32_C(0x222540): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x222540),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x222544): { /* jl 0x222560 */ tick(s,UINT32_C(0x222544),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x222560))&65535u));return;} }
case UINT32_C(0x222546): { /* jg 0x22254e */ tick(s,UINT32_C(0x222546),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x22254e))&65535u));return;} }
case UINT32_C(0x222548): { /* cmp word ptr [bp - 4], -0x80 */ tick(s,UINT32_C(0x222548),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x22254c): { /* jb 0x222560 */ tick(s,UINT32_C(0x22254c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x222560))&65535u));return;} }
case UINT32_C(0x22254e): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x22254e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x222552): { /* jg 0x222560 */ tick(s,UINT32_C(0x222552),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x222560))&65535u));return;} }
case UINT32_C(0x222554): { /* jl 0x22255c */ tick(s,UINT32_C(0x222554),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22255c))&65535u));return;} }
case UINT32_C(0x222556): { /* cmp word ptr [bp - 4], 0x7f */ tick(s,UINT32_C(0x222556),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x22255a): { /* ja 0x222560 */ tick(s,UINT32_C(0x22255a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x222560))&65535u));return;} }
case UINT32_C(0x22255c): { /* jmp 0x222626 */ tick(s,UINT32_C(0x22255c),3); s->ip=(sb(s,CS)+((UINT32_C(0x222626))&65535u));return; }
case UINT32_C(0x22255f): { /* nop  */ tick(s,UINT32_C(0x22255f),1);  }
case UINT32_C(0x222560): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x222560),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222563): { /* or ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x222563),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222566): { /* jne 0x22256b */ tick(s,UINT32_C(0x222566),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22256b))&65535u));return;} }
case UINT32_C(0x222568): { /* jmp 0x222626 */ tick(s,UINT32_C(0x222568),3); s->ip=(sb(s,CS)+((UINT32_C(0x222626))&65535u));return; }
case UINT32_C(0x22256b): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x22256b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x22256f): { /* jl 0x2225c8 */ tick(s,UINT32_C(0x22256f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2225c8))&65535u));return;} }
case UINT32_C(0x222571): { /* jg 0x22257a */ tick(s,UINT32_C(0x222571),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x22257a))&65535u));return;} }
case UINT32_C(0x222573): { /* cmp word ptr [bp - 4], 0x8000 */ tick(s,UINT32_C(0x222573),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x222578): { /* jb 0x2225c8 */ tick(s,UINT32_C(0x222578),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2225c8))&65535u));return;} }
case UINT32_C(0x22257a): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x22257a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x22257e): { /* jg 0x2225c8 */ tick(s,UINT32_C(0x22257e),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2225c8))&65535u));return;} }
case UINT32_C(0x222580): { /* jl 0x222589 */ tick(s,UINT32_C(0x222580),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x222589))&65535u));return;} }
case UINT32_C(0x222582): { /* cmp word ptr [bp - 4], 0x7fff */ tick(s,UINT32_C(0x222582),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x222587): { /* ja 0x2225c8 */ tick(s,UINT32_C(0x222587),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2225c8))&65535u));return;} }
case UINT32_C(0x222589): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222589),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22258d): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22258d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222593): { /* je 0x2225bb */ tick(s,UINT32_C(0x222593),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2225bb))&65535u));return;} }
case UINT32_C(0x222595): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x222595),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222599): { /* je 0x2225bb */ tick(s,UINT32_C(0x222599),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2225bb))&65535u));return;} }
case UINT32_C(0x22259b): { /* push 0 */ tick(s,UINT32_C(0x22259b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22259d): { /* push 0 */ tick(s,UINT32_C(0x22259d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22259f): { /* push 0 */ tick(s,UINT32_C(0x22259f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2225a1): { /* push 1 */ tick(s,UINT32_C(0x2225a1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2225a3): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x2225a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2225a6): { /* sub ah, ah */ tick(s,UINT32_C(0x2225a6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2225a8): { /* push ax */ tick(s,UINT32_C(0x2225a8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2225a9): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2225a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2225ad): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2225ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2225b1): { /* push ax */ tick(s,UINT32_C(0x2225b1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2225b2): { /* push 3 */ tick(s,UINT32_C(0x2225b2),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x2225b4): { /* push cs */ tick(s,UINT32_C(0x2225b4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2225b5): { /* call 0x220272 */ tick(s,UINT32_C(0x2225b5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x25b8),16);s->ip=target;return; }
case UINT32_C(0x2225b8): { /* add sp, 0xe */ tick(s,UINT32_C(0x2225b8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2225bb): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2225bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2225bf): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2225bf),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2225c5): { /* jmp 0x222626 */ if(rd(s,UINT32_C(0x2225c5),16)==0x9090){record_tick(s,UINT32_C(0x2225c5));record_tick(s,UINT32_C(0x2225c6));s->ip=UINT32_C(0x2225c7);return;}tick(s,UINT32_C(0x2225c5),2); s->ip=(sb(s,CS)+((UINT32_C(0x222626))&65535u));return; }
case UINT32_C(0x2225c7): { /* nop  */ tick(s,UINT32_C(0x2225c7),1);  }
case UINT32_C(0x2225c8): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x2225c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x2225cc): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2225cc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2225d2): { /* je 0x22261c */ tick(s,UINT32_C(0x2225d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x22261c))&65535u));return;} }
case UINT32_C(0x2225d4): { /* cmp byte ptr [bp - 0xc], 0 */ tick(s,UINT32_C(0x2225d4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2225d8): { /* je 0x2225fc */ tick(s,UINT32_C(0x2225d8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2225fc))&65535u));return;} }
case UINT32_C(0x2225da): { /* push 0 */ tick(s,UINT32_C(0x2225da),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2225dc): { /* push 0 */ tick(s,UINT32_C(0x2225dc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2225de): { /* push 0 */ tick(s,UINT32_C(0x2225de),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2225e0): { /* push 1 */ tick(s,UINT32_C(0x2225e0),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2225e2): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x2225e2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2225e5): { /* sub ah, ah */ tick(s,UINT32_C(0x2225e5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2225e7): { /* push ax */ tick(s,UINT32_C(0x2225e7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2225e8): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2225e8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2225ec): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2225ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2225f0): { /* push ax */ tick(s,UINT32_C(0x2225f0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2225f1): { /* push 1 */ tick(s,UINT32_C(0x2225f1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2225f3): { /* push cs */ tick(s,UINT32_C(0x2225f3),1); push(s,s->seg[1],16); }
case UINT32_C(0x2225f4): { /* call 0x220272 */ tick(s,UINT32_C(0x2225f4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x25f7),16);s->ip=target;return; }
case UINT32_C(0x2225f7): { /* add sp, 0xe */ tick(s,UINT32_C(0x2225f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2225fa): { /* jmp 0x22261c */ if(rd(s,UINT32_C(0x2225fa),16)==0x9090){record_tick(s,UINT32_C(0x2225fa));record_tick(s,UINT32_C(0x2225fb));s->ip=UINT32_C(0x2225fc);return;}tick(s,UINT32_C(0x2225fa),2); s->ip=(sb(s,CS)+((UINT32_C(0x22261c))&65535u));return; }
case UINT32_C(0x2225fc): { /* push 0 */ tick(s,UINT32_C(0x2225fc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2225fe): { /* push 0 */ tick(s,UINT32_C(0x2225fe),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222600): { /* push 0 */ tick(s,UINT32_C(0x222600),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222602): { /* push 1 */ tick(s,UINT32_C(0x222602),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x222604): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x222604),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222607): { /* sub ah, ah */ tick(s,UINT32_C(0x222607),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222609): { /* push ax */ tick(s,UINT32_C(0x222609),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22260a): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22260a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22260e): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x22260e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222612): { /* push ax */ tick(s,UINT32_C(0x222612),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222613): { /* push 2 */ tick(s,UINT32_C(0x222613),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x222615): { /* push cs */ tick(s,UINT32_C(0x222615),1); push(s,s->seg[1],16); }
case UINT32_C(0x222616): { /* call 0x220272 */ tick(s,UINT32_C(0x222616),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x2619),16);s->ip=target;return; }
case UINT32_C(0x222619): { /* add sp, 0xe */ tick(s,UINT32_C(0x222619),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22261c): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x22261c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222620): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x222620),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222626): { /* jmp 0x222642 */ if(rd(s,UINT32_C(0x222626),16)==0x9090){record_tick(s,UINT32_C(0x222626));record_tick(s,UINT32_C(0x222627));s->ip=UINT32_C(0x222628);return;}tick(s,UINT32_C(0x222626),2); s->ip=(sb(s,CS)+((UINT32_C(0x222642))&65535u));return; }
case UINT32_C(0x222628): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x222628),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22262e): { /* jb 0x222642 */ tick(s,UINT32_C(0x22262e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x222642))&65535u));return;} }
case UINT32_C(0x222630): { /* mov al, byte ptr es:[bx + 0x4ba] */ tick(s,UINT32_C(0x222630),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222635): { /* dec al */ tick(s,UINT32_C(0x222635),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222637): { /* shl al, 1 */ tick(s,UINT32_C(0x222637),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222639): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222639),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22263d): { /* add byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x22263d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222642): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x222642),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222645): { /* cmp byte ptr es:[bx + 0x4bb], 0 */ tick(s,UINT32_C(0x222645),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22264b): { /* je 0x222650 */ tick(s,UINT32_C(0x22264b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222650))&65535u));return;} }
case UINT32_C(0x22264d): { /* jmp 0x222774 */ tick(s,UINT32_C(0x22264d),3); s->ip=(sb(s,CS)+((UINT32_C(0x222774))&65535u));return; }
case UINT32_C(0x222650): { /* mov ax, word ptr es:[bx + 0x270] */ tick(s,UINT32_C(0x222650),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x270) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222655): { /* mov dx, word ptr es:[bx + 0x272] */ tick(s,UINT32_C(0x222655),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x272) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22265a): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x22265a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22265d): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x22265d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222660): { /* cmp byte ptr es:[bx + 7], 0x1e */ tick(s,UINT32_C(0x222660),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x222665): { /* jne 0x2226a2 */ tick(s,UINT32_C(0x222665),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2226a2))&65535u));return;} }
case UINT32_C(0x222667): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222667),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x22266b): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x22266b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222671): { /* je 0x222694 */ tick(s,UINT32_C(0x222671),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222694))&65535u));return;} }
case UINT32_C(0x222673): { /* push 0 */ tick(s,UINT32_C(0x222673),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222675): { /* push 0 */ tick(s,UINT32_C(0x222675),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222677): { /* push word ptr [bp - 0x10] */ tick(s,UINT32_C(0x222677),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x22267a): { /* push 0 */ tick(s,UINT32_C(0x22267a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22267c): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x22267c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22267f): { /* sub ah, ah */ tick(s,UINT32_C(0x22267f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222681): { /* push ax */ tick(s,UINT32_C(0x222681),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222682): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222682),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222686): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x222686),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22268a): { /* push ax */ tick(s,UINT32_C(0x22268a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22268b): { /* push 8 */ tick(s,UINT32_C(0x22268b),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x22268d): { /* push cs */ tick(s,UINT32_C(0x22268d),1); push(s,s->seg[1],16); }
case UINT32_C(0x22268e): { /* call 0x220272 */ tick(s,UINT32_C(0x22268e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x2691),16);s->ip=target;return; }
case UINT32_C(0x222691): { /* add sp, 0xe */ tick(s,UINT32_C(0x222691),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222694): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222694),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222698): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x222698),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22269e): { /* jmp 0x222772 */ tick(s,UINT32_C(0x22269e),3); s->ip=(sb(s,CS)+((UINT32_C(0x222772))&65535u));return; }
case UINT32_C(0x2226a1): { /* nop  */ tick(s,UINT32_C(0x2226a1),1);  }
case UINT32_C(0x2226a2): { /* cmp byte ptr es:[bx + 7], 9 */ tick(s,UINT32_C(0x2226a2),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x2226a7): { /* jne 0x2226b6 */ tick(s,UINT32_C(0x2226a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2226b6))&65535u));return;} }
case UINT32_C(0x2226a9): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2226a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2226ad): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2226ad),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2226b3): { /* jmp 0x222772 */ tick(s,UINT32_C(0x2226b3),3); s->ip=(sb(s,CS)+((UINT32_C(0x222772))&65535u));return; }
case UINT32_C(0x2226b6): { /* mov ax, bx */ tick(s,UINT32_C(0x2226b6),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2226b8): { /* mov dx, es */ tick(s,UINT32_C(0x2226b8),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2226ba): { /* add ax, 0x260 */ tick(s,UINT32_C(0x2226ba),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2226bd): { /* push dx */ tick(s,UINT32_C(0x2226bd),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2226be): { /* push ax */ tick(s,UINT32_C(0x2226be),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2226bf): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2226bf),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x26c4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2226c4): { /* add sp, 4 */ tick(s,UINT32_C(0x2226c4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2226c7): { /* or al, al */ tick(s,UINT32_C(0x2226c7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2226c9): { /* je 0x2226d6 */ tick(s,UINT32_C(0x2226c9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2226d6))&65535u));return;} }
case UINT32_C(0x2226cb): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2226cb),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2226ce): { /* cmp byte ptr es:[bx + 0x26c], 0xb */ tick(s,UINT32_C(0x2226ce),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x2226d4): { /* jne 0x222706 */ tick(s,UINT32_C(0x2226d4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222706))&65535u));return;} }
case UINT32_C(0x2226d6): { /* mov es, word ptr [0x6ba2] */ tick(s,UINT32_C(0x2226d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ba2))&65535u)),16)); }
case UINT32_C(0x2226da): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x2226da),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2226e0): { /* je 0x2226fa */ tick(s,UINT32_C(0x2226e0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2226fa))&65535u));return;} }
case UINT32_C(0x2226e2): { /* mov es, word ptr [0x6bb0] */ tick(s,UINT32_C(0x2226e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb0))&65535u)),16)); }
case UINT32_C(0x2226e6): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x2226e6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2226ec): { /* je 0x2226fa */ tick(s,UINT32_C(0x2226ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2226fa))&65535u));return;} }
case UINT32_C(0x2226ee): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2226ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2226f2): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2226f2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2226f8): { /* jmp 0x222704 */ if(rd(s,UINT32_C(0x2226f8),16)==0x9090){record_tick(s,UINT32_C(0x2226f8));record_tick(s,UINT32_C(0x2226f9));s->ip=UINT32_C(0x2226fa);return;}tick(s,UINT32_C(0x2226f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x222704))&65535u));return; }
case UINT32_C(0x2226fa): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x2226fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x2226fe): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2226fe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222704): { /* jmp 0x222772 */ if(rd(s,UINT32_C(0x222704),16)==0x9090){record_tick(s,UINT32_C(0x222704));record_tick(s,UINT32_C(0x222705));s->ip=UINT32_C(0x222706);return;}tick(s,UINT32_C(0x222704),2); s->ip=(sb(s,CS)+((UINT32_C(0x222772))&65535u));return; }
case UINT32_C(0x222706): { /* mov ax, word ptr es:[bx + 0x272] */ tick(s,UINT32_C(0x222706),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x272) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22270b): { /* or ax, word ptr es:[bx + 0x270] */ tick(s,UINT32_C(0x22270b),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x270) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222710): { /* je 0x222772 */ tick(s,UINT32_C(0x222710),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222772))&65535u));return;} }
case UINT32_C(0x222712): { /* cmp word ptr [bp - 2], -1 */ tick(s,UINT32_C(0x222712),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x222716): { /* jl 0x22273c */ tick(s,UINT32_C(0x222716),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x22273c))&65535u));return;} }
case UINT32_C(0x222718): { /* jg 0x222721 */ tick(s,UINT32_C(0x222718),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x222721))&65535u));return;} }
case UINT32_C(0x22271a): { /* cmp word ptr [bp - 4], 0x8000 */ tick(s,UINT32_C(0x22271a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x22271f): { /* jb 0x22273c */ tick(s,UINT32_C(0x22271f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x22273c))&65535u));return;} }
case UINT32_C(0x222721): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x222721),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x222725): { /* jg 0x22273c */ tick(s,UINT32_C(0x222725),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x22273c))&65535u));return;} }
case UINT32_C(0x222727): { /* jl 0x222730 */ tick(s,UINT32_C(0x222727),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x222730))&65535u));return;} }
case UINT32_C(0x222729): { /* cmp word ptr [bp - 4], 0x7fff */ tick(s,UINT32_C(0x222729),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x22272e): { /* ja 0x22273c */ tick(s,UINT32_C(0x22272e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x22273c))&65535u));return;} }
case UINT32_C(0x222730): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222730),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222734): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x222734),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22273a): { /* jmp 0x222772 */ if(rd(s,UINT32_C(0x22273a),16)==0x9090){record_tick(s,UINT32_C(0x22273a));record_tick(s,UINT32_C(0x22273b));s->ip=UINT32_C(0x22273c);return;}tick(s,UINT32_C(0x22273a),2); s->ip=(sb(s,CS)+((UINT32_C(0x222772))&65535u));return; }
case UINT32_C(0x22273c): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x22273c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x222740): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x222740),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x222746): { /* je 0x222768 */ tick(s,UINT32_C(0x222746),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222768))&65535u));return;} }
case UINT32_C(0x222748): { /* push 0 */ tick(s,UINT32_C(0x222748),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22274a): { /* push 0 */ tick(s,UINT32_C(0x22274a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22274c): { /* push 0 */ tick(s,UINT32_C(0x22274c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x22274e): { /* push 0 */ tick(s,UINT32_C(0x22274e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x222750): { /* mov al, byte ptr [bp + 0x10] */ tick(s,UINT32_C(0x222750),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222753): { /* sub ah, ah */ tick(s,UINT32_C(0x222753),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222755): { /* push ax */ tick(s,UINT32_C(0x222755),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222756): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222756),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22275a): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x22275a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22275e): { /* push ax */ tick(s,UINT32_C(0x22275e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22275f): { /* push 5 */ tick(s,UINT32_C(0x22275f),2); push(s,UINT32_C(0x5),16); }
case UINT32_C(0x222761): { /* push cs */ tick(s,UINT32_C(0x222761),1); push(s,s->seg[1],16); }
case UINT32_C(0x222762): { /* call 0x220272 */ tick(s,UINT32_C(0x222762),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x220272))&65535u));push(s,UINT32_C(0x2765),16);s->ip=target;return; }
case UINT32_C(0x222765): { /* add sp, 0xe */ tick(s,UINT32_C(0x222765),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222768): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222768),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x22276c): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x22276c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x222772): { /* jmp 0x22278e */ if(rd(s,UINT32_C(0x222772),16)==0x9090){record_tick(s,UINT32_C(0x222772));record_tick(s,UINT32_C(0x222773));s->ip=UINT32_C(0x222774);return;}tick(s,UINT32_C(0x222772),2); s->ip=(sb(s,CS)+((UINT32_C(0x22278e))&65535u));return; }
case UINT32_C(0x222774): { /* cmp byte ptr es:[bx + 0x4bb], 2 */ tick(s,UINT32_C(0x222774),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x22277a): { /* jb 0x22278e */ tick(s,UINT32_C(0x22277a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x22278e))&65535u));return;} }
case UINT32_C(0x22277c): { /* mov al, byte ptr es:[bx + 0x4bb] */ tick(s,UINT32_C(0x22277c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222781): { /* dec al */ tick(s,UINT32_C(0x222781),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222783): { /* shl al, 1 */ tick(s,UINT32_C(0x222783),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222785): { /* mov es, word ptr [0x6b92] */ tick(s,UINT32_C(0x222785),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b92))&65535u)),16)); }
case UINT32_C(0x222789): { /* add byte ptr es:[0x2d4f], al */ tick(s,UINT32_C(0x222789),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x22278e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x22278e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222791): { /* mov ah, byte ptr es:[bx + 3] */ tick(s,UINT32_C(0x222791),4); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222795): { /* and ax, 0x400 */ tick(s,UINT32_C(0x222795),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x400),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222798): { /* jmp 0x2227c6 */ if(rd(s,UINT32_C(0x222798),16)==0x9090){record_tick(s,UINT32_C(0x222798));record_tick(s,UINT32_C(0x222799));s->ip=UINT32_C(0x22279a);return;}tick(s,UINT32_C(0x222798),2); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x22279a): { /* sub ax, ax */ tick(s,UINT32_C(0x22279a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22279c): { /* jmp 0x2227c6 */ if(rd(s,UINT32_C(0x22279c),16)==0x9090){record_tick(s,UINT32_C(0x22279c));record_tick(s,UINT32_C(0x22279d));s->ip=UINT32_C(0x22279e);return;}tick(s,UINT32_C(0x22279c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x22279e): { /* jmp 0x2227c6 */ if(rd(s,UINT32_C(0x22279e),16)==0x9090){record_tick(s,UINT32_C(0x22279e));record_tick(s,UINT32_C(0x22279f));s->ip=UINT32_C(0x2227a0);return;}tick(s,UINT32_C(0x22279e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2227c6))&65535u));return; }
case UINT32_C(0x2227a0): { /* dec ax */ tick(s,UINT32_C(0x2227a0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227a1): { /* cmp ax, 0xb */ tick(s,UINT32_C(0x2227a1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xb),v=alu(s,2,a,b,16); }
case UINT32_C(0x2227a4): { /* ja 0x22279a */ tick(s,UINT32_C(0x2227a4),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x22279a))&65535u));return;} }
case UINT32_C(0x2227a6): { /* shl ax, 1 */ tick(s,UINT32_C(0x2227a6),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227a8): { /* xchg bx, ax */ tick(s,UINT32_C(0x2227a8),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227a9): { /* jmp word ptr cs:[bx + 0x27ae] */ tick(s,UINT32_C(0x2227a9),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x27ae) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x2227ae): { /* mov ss, word ptr [si] */ tick(s,UINT32_C(0x2227ae),2); s->seg[2]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x2227b0): { /* adc eax, 0x14ec14d6 */ tick(s,UINT32_C(0x2227b0),6); uint32_t a=s->r[0],b=UINT32_C(0x14ec14d6),v=alu(s,1,a,b,32);s->r[0]=(v); }
case UINT32_C(0x2227b6): { /* add dl, byte ptr [di] */ tick(s,UINT32_C(0x2227b6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2227b8): { /* xchg dx, ax */ tick(s,UINT32_C(0x2227b8),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227b9): { /* pop ss */ tick(s,UINT32_C(0x2227b9),1); uint32_t v=pop(s,16);s->seg[2]=(uint16_t)(v); }
case UINT32_C(0x2227ba): { /* call 0x21c1d6 */ tick(s,UINT32_C(0x2227ba),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x21c1d6))&65535u));push(s,UINT32_C(0x27bd),16);s->ip=target;return; }
case UINT32_C(0x2227bd): { /* daa  */ tick(s,UINT32_C(0x2227bd),1); fail(s,"unsupported daa"); }
case UINT32_C(0x2227be): { /* sbb byte ptr [di], dl */ tick(s,UINT32_C(0x2227be),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2227c0): { /* lcall 0x8827, 0x9a27 */ tick(s,UINT32_C(0x2227c0),5); uint32_t selector=UINT32_C(0x8827),offset=UINT32_C(0x9a27);push(s,s->seg[CS],16);push(s,UINT32_C(0x27c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2227c5): { /* push ds */ tick(s,UINT32_C(0x2227c5),1); push(s,s->seg[3],16); }
case UINT32_C(0x2227c6): { /* pop ds */ tick(s,UINT32_C(0x2227c6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2227c7): { /* pop si */ tick(s,UINT32_C(0x2227c7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227c8): { /* pop di */ tick(s,UINT32_C(0x2227c8),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227c9): { /* leave  */ tick(s,UINT32_C(0x2227c9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227ca): { /* retf  */ tick(s,UINT32_C(0x2227ca),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2227cb): { /* nop  */ tick(s,UINT32_C(0x2227cb),1);  }
case UINT32_C(0x2227cc): { /* push bp */ tick(s,UINT32_C(0x2227cc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2227cd): { /* mov bp, sp */ tick(s,UINT32_C(0x2227cd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227cf): { /* push ds */ tick(s,UINT32_C(0x2227cf),1); push(s,s->seg[3],16); }
case UINT32_C(0x2227d0): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2227d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227d3): { /* mov ds, ax */ tick(s,UINT32_C(0x2227d3),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2227d5): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2227d5),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2227d8): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2227d8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2227db): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x2227db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x2227df): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2227df),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2227e4): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x2227e4),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2227e7): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x2227e7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x2227eb): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x2227eb),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x2227f0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2227f0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2227f3): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x2227f3),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2227f7): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x2227f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x2227fb): { /* mov cx, es */ tick(s,UINT32_C(0x2227fb),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2227fd): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x2227fd),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222802): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x222802),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x222805): { /* mov es, cx */ tick(s,UINT32_C(0x222805),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x222807): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x222807),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x22280c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22280c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22280f): { /* mov al, byte ptr es:[bx + 6] */ tick(s,UINT32_C(0x22280f),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222813): { /* sub ah, ah */ tick(s,UINT32_C(0x222813),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x222815): { /* push ax */ tick(s,UINT32_C(0x222815),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222816): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x222816),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x281b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22281b): { /* add sp, 2 */ tick(s,UINT32_C(0x22281b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22281e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22281e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222821): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x222821),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x222825): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x222825),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x282a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22282a): { /* add sp, 2 */ tick(s,UINT32_C(0x22282a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22282d): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22282d),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222830): { /* push word ptr es:[bx + 4] */ tick(s,UINT32_C(0x222830),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x222834): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x222834),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x2839),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x222839): { /* add sp, 2 */ tick(s,UINT32_C(0x222839),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22283c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x22283c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22283f): { /* mov al, byte ptr es:[bx + 0x4ba] */ tick(s,UINT32_C(0x22283f),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222844): { /* shl al, 2 */ tick(s,UINT32_C(0x222844),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222847): { /* or al, byte ptr es:[bx + 0x4bb] */ tick(s,UINT32_C(0x222847),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22284c): { /* shl al, 2 */ tick(s,UINT32_C(0x22284c),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x22284f): { /* or al, byte ptr es:[bx + 0x4bc] */ tick(s,UINT32_C(0x22284f),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222854): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x222854),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x222858): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x222858),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22285d): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x22285d),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x222860): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x222860),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x222864): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x222864),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x222869): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x222869),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22286c): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x22286c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x222872): { /* je 0x2228a2 */ tick(s,UINT32_C(0x222872),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2228a2))&65535u));return;} }
case UINT32_C(0x222874): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x222874),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x222878): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x222878),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x22287e): { /* je 0x222890 */ tick(s,UINT32_C(0x22287e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222890))&65535u));return;} }
case UINT32_C(0x222880): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x222880),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x222883): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x222883),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x222886): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x222886),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x288b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22288b): { /* add sp, 4 */ tick(s,UINT32_C(0x22288b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x22288e): { /* jmp 0x2228a2 */ if(rd(s,UINT32_C(0x22288e),16)==0x9090){record_tick(s,UINT32_C(0x22288e));record_tick(s,UINT32_C(0x22288f));s->ip=UINT32_C(0x222890);return;}tick(s,UINT32_C(0x22288e),2); s->ip=(sb(s,CS)+((UINT32_C(0x2228a2))&65535u));return; }
case UINT32_C(0x222890): { /* mov ax, bx */ tick(s,UINT32_C(0x222890),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222892): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x222892),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222895): { /* add ax, 8 */ tick(s,UINT32_C(0x222895),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222898): { /* push dx */ tick(s,UINT32_C(0x222898),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x222899): { /* push ax */ tick(s,UINT32_C(0x222899),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x22289a): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x22289a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x289f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x22289f): { /* add sp, 4 */ tick(s,UINT32_C(0x22289f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228a2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2228a2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2228a5): { /* cmp byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x2228a5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2228ab): { /* je 0x2228f1 */ tick(s,UINT32_C(0x2228ab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2228f1))&65535u));return;} }
case UINT32_C(0x2228ad): { /* mov al, byte ptr es:[bx + 7] */ tick(s,UINT32_C(0x2228ad),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2228b1): { /* sub ah, ah */ tick(s,UINT32_C(0x2228b1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2228b3): { /* push ax */ tick(s,UINT32_C(0x2228b3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2228b4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2228b4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x28b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2228b9): { /* add sp, 2 */ tick(s,UINT32_C(0x2228b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228bc): { /* mov es, word ptr [0x6b6e] */ tick(s,UINT32_C(0x2228bc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b6e))&65535u)),16)); }
case UINT32_C(0x2228c0): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2228c0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2228c6): { /* je 0x2228de */ tick(s,UINT32_C(0x2228c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2228de))&65535u));return;} }
case UINT32_C(0x2228c8): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2228c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228cb): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2228cb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228ce): { /* add ax, 0x258 */ tick(s,UINT32_C(0x2228ce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x258),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228d1): { /* push dx */ tick(s,UINT32_C(0x2228d1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2228d2): { /* push ax */ tick(s,UINT32_C(0x2228d2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2228d3): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2228d3),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x28d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2228d8): { /* add sp, 4 */ tick(s,UINT32_C(0x2228d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228db): { /* jmp 0x2228f1 */ if(rd(s,UINT32_C(0x2228db),16)==0x9090){record_tick(s,UINT32_C(0x2228db));record_tick(s,UINT32_C(0x2228dc));s->ip=UINT32_C(0x2228dd);return;}tick(s,UINT32_C(0x2228db),2); s->ip=(sb(s,CS)+((UINT32_C(0x2228f1))&65535u));return; }
case UINT32_C(0x2228dd): { /* nop  */ tick(s,UINT32_C(0x2228dd),1);  }
case UINT32_C(0x2228de): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x2228de),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228e1): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x2228e1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228e4): { /* add ax, 0x260 */ tick(s,UINT32_C(0x2228e4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228e7): { /* push dx */ tick(s,UINT32_C(0x2228e7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2228e8): { /* push ax */ tick(s,UINT32_C(0x2228e8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2228e9): { /* lcall 0x228, 0xf98 */ tick(s,UINT32_C(0x2228e9),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0xf98);push(s,s->seg[CS],16);push(s,UINT32_C(0x28ee),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2228ee): { /* add sp, 4 */ tick(s,UINT32_C(0x2228ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2228f1): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x2228f1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2228f4): { /* test byte ptr es:[bx], 0xc0 */ tick(s,UINT32_C(0x2228f4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc0),v=alu(s,4,a,b,8); }
case UINT32_C(0x2228f8): { /* je 0x222914 */ tick(s,UINT32_C(0x2228f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222914))&65535u));return;} }
case UINT32_C(0x2228fa): { /* mov al, byte ptr es:[bx + 0x4b8] */ tick(s,UINT32_C(0x2228fa),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2228ff): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x2228ff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x222903): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x222903),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222908): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x222908),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22290b): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x22290b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x22290f): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x22290f),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x222914): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x222914),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x222917): { /* test byte ptr es:[bx], 0x80 */ tick(s,UINT32_C(0x222917),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x22291b): { /* je 0x222937 */ tick(s,UINT32_C(0x22291b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x222937))&65535u));return;} }
case UINT32_C(0x22291d): { /* mov al, byte ptr es:[bx + 0x4b9] */ tick(s,UINT32_C(0x22291d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x222922): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x222922),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x222926): { /* les bx, ptr es:[0x40] */ tick(s,UINT32_C(0x222926),5); uint32_t a=(sb(s,0)+((UINT32_C(0x40))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x22292b): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x22292b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x22292e): { /* mov es, word ptr [0x6b9a] */ tick(s,UINT32_C(0x22292e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6b9a))&65535u)),16)); }
case UINT32_C(0x222932): { /* inc word ptr es:[0x40] */ tick(s,UINT32_C(0x222932),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x40))&65535u)),v,16); }
case UINT32_C(0x222937): { /* pop ds */ tick(s,UINT32_C(0x222937),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x222938): { /* leave  */ tick(s,UINT32_C(0x222938),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x222939): { /* retf  */ tick(s,UINT32_C(0x222939),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x22293a): { /* enter 4, 0 */ tick(s,UINT32_C(0x22293a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x22293e): { /* push ds */ tick(s,UINT32_C(0x22293e),1); push(s,s->seg[3],16); }
case UINT32_C(0x22293f): { /* mov ax, 0 */ tick(s,UINT32_C(0x22293f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x222942);return;
default: fail(s,"untranslated instruction address"); }}
