static void page_233(CPU *s) { switch(s->ip) {
case UINT32_C(0x233003): { /* jmp 0x233039 */ if(rd(s,UINT32_C(0x233003),16)==0x9090){record_tick(s,UINT32_C(0x233003));record_tick(s,UINT32_C(0x233004));s->ip=UINT32_C(0x233005);return;}tick(s,UINT32_C(0x233003),2); s->ip=(sb(s,CS)+((UINT32_C(0x233039))&65535u));return; }
case UINT32_C(0x233005): { /* nop  */ tick(s,UINT32_C(0x233005),1);  }
case UINT32_C(0x233006): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x233006),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x23300a): { /* jl 0x233030 */ tick(s,UINT32_C(0x23300a),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x233030))&65535u));return;} }
case UINT32_C(0x23300c): { /* jg 0x233015 */ tick(s,UINT32_C(0x23300c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x233015))&65535u));return;} }
case UINT32_C(0x23300e): { /* cmp word ptr [bp - 0xa], 0x8000 */ tick(s,UINT32_C(0x23300e),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x233013): { /* jb 0x233030 */ tick(s,UINT32_C(0x233013),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x233030))&65535u));return;} }
case UINT32_C(0x233015): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x233015),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x233019): { /* jg 0x233030 */ tick(s,UINT32_C(0x233019),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x233030))&65535u));return;} }
case UINT32_C(0x23301b): { /* jl 0x233024 */ tick(s,UINT32_C(0x23301b),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x233024))&65535u));return;} }
case UINT32_C(0x23301d): { /* cmp word ptr [bp - 0xa], 0x7fff */ tick(s,UINT32_C(0x23301d),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x233022): { /* ja 0x233030 */ tick(s,UINT32_C(0x233022),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x233030))&65535u));return;} }
case UINT32_C(0x233024): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233024),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233027): { /* mov byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x233027),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x23302d): { /* jmp 0x233039 */ if(rd(s,UINT32_C(0x23302d),16)==0x9090){record_tick(s,UINT32_C(0x23302d));record_tick(s,UINT32_C(0x23302e));s->ip=UINT32_C(0x23302f);return;}tick(s,UINT32_C(0x23302d),2); s->ip=(sb(s,CS)+((UINT32_C(0x233039))&65535u));return; }
case UINT32_C(0x23302f): { /* nop  */ tick(s,UINT32_C(0x23302f),1);  }
case UINT32_C(0x233030): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233030),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233033): { /* mov byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x233033),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x233039): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233039),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23303c): { /* cmp byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x23303c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233042): { /* jne 0x2330a2 */ tick(s,UINT32_C(0x233042),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2330a2))&65535u));return;} }
case UINT32_C(0x233044): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233044),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233048): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233048),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23304d): { /* sub bh, bh */ tick(s,UINT32_C(0x23304d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23304f): { /* dec bx */ tick(s,UINT32_C(0x23304f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233050): { /* dec bx */ tick(s,UINT32_C(0x233050),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233051): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233051),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233055): { /* and byte ptr es:[bx + 0x93c], 0xfe */ tick(s,UINT32_C(0x233055),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23305b): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x23305b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23305e): { /* mov si, ax */ tick(s,UINT32_C(0x23305e),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233060): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233060),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233063): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233063),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233066): { /* push 1 */ tick(s,UINT32_C(0x233066),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233068): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233068),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23306b): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x23306b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23306e): { /* push ax */ tick(s,UINT32_C(0x23306e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23306f): { /* push 1 */ tick(s,UINT32_C(0x23306f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233071): { /* push cs */ tick(s,UINT32_C(0x233071),1); push(s,s->seg[1],16); }
case UINT32_C(0x233072): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233072),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3075),16);s->ip=target;return; }
case UINT32_C(0x233075): { /* add sp, 0xe */ tick(s,UINT32_C(0x233075),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233078): { /* or al, al */ tick(s,UINT32_C(0x233078),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23307a): { /* je 0x23307e */ tick(s,UINT32_C(0x23307a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23307e))&65535u));return;} }
case UINT32_C(0x23307c): { /* jmp 0x23309f */ if(rd(s,UINT32_C(0x23307c),16)==0x9090){record_tick(s,UINT32_C(0x23307c));record_tick(s,UINT32_C(0x23307d));s->ip=UINT32_C(0x23307e);return;}tick(s,UINT32_C(0x23307c),2); s->ip=(sb(s,CS)+((UINT32_C(0x23309f))&65535u));return; }
case UINT32_C(0x23307e): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23307e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233081): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233081),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233084): { /* add ax, 8 */ tick(s,UINT32_C(0x233084),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233087): { /* push dx */ tick(s,UINT32_C(0x233087),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233088): { /* push ax */ tick(s,UINT32_C(0x233088),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233089): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x233089),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x308e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23308e): { /* add sp, 4 */ tick(s,UINT32_C(0x23308e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233091): { /* or al, al */ tick(s,UINT32_C(0x233091),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233093): { /* jne 0x23309f */ tick(s,UINT32_C(0x233093),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23309f))&65535u));return;} }
case UINT32_C(0x233095): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x233095),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x233099): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x233099),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23309f): { /* jmp 0x2331e9 */ tick(s,UINT32_C(0x23309f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2331e9))&65535u));return; }
case UINT32_C(0x2330a2): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x2330a2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2330a8): { /* jne 0x2330bc */ tick(s,UINT32_C(0x2330a8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2330bc))&65535u));return;} }
case UINT32_C(0x2330aa): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2330aa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2330ae): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x2330ae),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2330b1): { /* sub bh, bh */ tick(s,UINT32_C(0x2330b1),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2330b3): { /* or byte ptr es:[bx + 0x93c], 0x10 */ tick(s,UINT32_C(0x2330b3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2330b9): { /* jmp 0x2331e9 */ tick(s,UINT32_C(0x2330b9),3); s->ip=(sb(s,CS)+((UINT32_C(0x2331e9))&65535u));return; }
case UINT32_C(0x2330bc): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x2330bc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2330c2): { /* je 0x2330c7 */ tick(s,UINT32_C(0x2330c2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2330c7))&65535u));return;} }
case UINT32_C(0x2330c4): { /* jmp 0x233166 */ tick(s,UINT32_C(0x2330c4),3); s->ip=(sb(s,CS)+((UINT32_C(0x233166))&65535u));return; }
case UINT32_C(0x2330c7): { /* push es */ tick(s,UINT32_C(0x2330c7),1); push(s,s->seg[0],16); }
case UINT32_C(0x2330c8): { /* push bx */ tick(s,UINT32_C(0x2330c8),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2330c9): { /* push 0 */ tick(s,UINT32_C(0x2330c9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2330cb): { /* push 2 */ tick(s,UINT32_C(0x2330cb),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2330cd): { /* push 0 */ tick(s,UINT32_C(0x2330cd),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2330cf): { /* push 0 */ tick(s,UINT32_C(0x2330cf),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2330d1): { /* push 0 */ tick(s,UINT32_C(0x2330d1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2330d3): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2330d3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2330d7): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2330d7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2330db): { /* sub ah, ah */ tick(s,UINT32_C(0x2330db),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2330dd): { /* push ax */ tick(s,UINT32_C(0x2330dd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2330de): { /* push cs */ tick(s,UINT32_C(0x2330de),1); push(s,s->seg[1],16); }
case UINT32_C(0x2330df): { /* call 0x23000a */ tick(s,UINT32_C(0x2330df),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x30e2),16);s->ip=target;return; }
case UINT32_C(0x2330e2): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2330e2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2330e5): { /* or al, al */ tick(s,UINT32_C(0x2330e5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2330e7): { /* je 0x2330ec */ tick(s,UINT32_C(0x2330e7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2330ec))&65535u));return;} }
case UINT32_C(0x2330e9): { /* jmp 0x233100 */ if(rd(s,UINT32_C(0x2330e9),16)==0x9090){record_tick(s,UINT32_C(0x2330e9));record_tick(s,UINT32_C(0x2330ea));s->ip=UINT32_C(0x2330eb);return;}tick(s,UINT32_C(0x2330e9),2); s->ip=(sb(s,CS)+((UINT32_C(0x233100))&65535u));return; }
case UINT32_C(0x2330eb): { /* nop  */ tick(s,UINT32_C(0x2330eb),1);  }
case UINT32_C(0x2330ec): { /* push 0 */ tick(s,UINT32_C(0x2330ec),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2330ee): { /* push 0 */ tick(s,UINT32_C(0x2330ee),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2330f0): { /* push 0x7fff */ tick(s,UINT32_C(0x2330f0),3); push(s,UINT32_C(0x7fff),16); }
case UINT32_C(0x2330f3): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x2330f3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2330f6): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2330f6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2330f9): { /* push cs */ tick(s,UINT32_C(0x2330f9),1); push(s,s->seg[1],16); }
case UINT32_C(0x2330fa): { /* call 0x2302de */ tick(s,UINT32_C(0x2330fa),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2302de))&65535u));push(s,UINT32_C(0x30fd),16);s->ip=target;return; }
case UINT32_C(0x2330fd): { /* add sp, 0xa */ tick(s,UINT32_C(0x2330fd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233100): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233100),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233104): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x233104),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233107): { /* sub bh, bh */ tick(s,UINT32_C(0x233107),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233109): { /* or byte ptr es:[bx + 0x93c], 0x20 */ tick(s,UINT32_C(0x233109),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23310f): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23310f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233112): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233112),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233115): { /* push 1 */ tick(s,UINT32_C(0x233115),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233117): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233117),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23311a): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x23311a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23311d): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23311d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233121): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x233121),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x233127): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233127),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23312b): { /* sub ah, ah */ tick(s,UINT32_C(0x23312b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23312d): { /* dec ax */ tick(s,UINT32_C(0x23312d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23312e): { /* dec ax */ tick(s,UINT32_C(0x23312e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23312f): { /* push ax */ tick(s,UINT32_C(0x23312f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233130): { /* push 2 */ tick(s,UINT32_C(0x233130),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x233132): { /* push cs */ tick(s,UINT32_C(0x233132),1); push(s,s->seg[1],16); }
case UINT32_C(0x233133): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233133),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3136),16);s->ip=target;return; }
case UINT32_C(0x233136): { /* add sp, 0xe */ tick(s,UINT32_C(0x233136),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233139): { /* or al, al */ tick(s,UINT32_C(0x233139),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23313b): { /* je 0x233140 */ tick(s,UINT32_C(0x23313b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233140))&65535u));return;} }
case UINT32_C(0x23313d): { /* jmp 0x233161 */ if(rd(s,UINT32_C(0x23313d),16)==0x9090){record_tick(s,UINT32_C(0x23313d));record_tick(s,UINT32_C(0x23313e));s->ip=UINT32_C(0x23313f);return;}tick(s,UINT32_C(0x23313d),2); s->ip=(sb(s,CS)+((UINT32_C(0x233161))&65535u));return; }
case UINT32_C(0x23313f): { /* nop  */ tick(s,UINT32_C(0x23313f),1);  }
case UINT32_C(0x233140): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233140),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233143): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233143),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233146): { /* add ax, 8 */ tick(s,UINT32_C(0x233146),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233149): { /* push dx */ tick(s,UINT32_C(0x233149),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23314a): { /* push ax */ tick(s,UINT32_C(0x23314a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23314b): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x23314b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3150),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233150): { /* add sp, 4 */ tick(s,UINT32_C(0x233150),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233153): { /* or al, al */ tick(s,UINT32_C(0x233153),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233155): { /* jne 0x233161 */ tick(s,UINT32_C(0x233155),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233161))&65535u));return;} }
case UINT32_C(0x233157): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x233157),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x23315b): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x23315b),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233161): { /* jmp 0x2331e9 */ tick(s,UINT32_C(0x233161),3); s->ip=(sb(s,CS)+((UINT32_C(0x2331e9))&65535u));return; }
case UINT32_C(0x233164): { /* nop  */ tick(s,UINT32_C(0x233164),1);  }
case UINT32_C(0x233165): { /* nop  */ tick(s,UINT32_C(0x233165),1);  }
case UINT32_C(0x233166): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233166),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23316a): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x23316a),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23316d): { /* sub bh, bh */ tick(s,UINT32_C(0x23316d),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23316f): { /* or byte ptr es:[bx + 0x93c], 0x30 */ tick(s,UINT32_C(0x23316f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233175): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233175),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233178): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233178),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23317b): { /* push 0 */ tick(s,UINT32_C(0x23317b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23317d): { /* push 4 */ tick(s,UINT32_C(0x23317d),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x23317f): { /* push 0 */ tick(s,UINT32_C(0x23317f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233181): { /* push 0 */ tick(s,UINT32_C(0x233181),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233183): { /* push 0 */ tick(s,UINT32_C(0x233183),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233185): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233185),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233189): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233189),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23318d): { /* sub ah, ah */ tick(s,UINT32_C(0x23318d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23318f): { /* push ax */ tick(s,UINT32_C(0x23318f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233190): { /* push cs */ tick(s,UINT32_C(0x233190),1); push(s,s->seg[1],16); }
case UINT32_C(0x233191): { /* call 0x23000a */ tick(s,UINT32_C(0x233191),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x3194),16);s->ip=target;return; }
case UINT32_C(0x233194): { /* add sp, 0x10 */ tick(s,UINT32_C(0x233194),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233197): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233197),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23319a): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23319a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23319d): { /* push 1 */ tick(s,UINT32_C(0x23319d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23319f): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x23319f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2331a2): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2331a2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2331a5): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2331a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2331a9): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2331a9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2331af): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2331af),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2331b3): { /* sub ah, ah */ tick(s,UINT32_C(0x2331b3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2331b5): { /* sub ax, 4 */ tick(s,UINT32_C(0x2331b5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2331b8): { /* push ax */ tick(s,UINT32_C(0x2331b8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2331b9): { /* push 4 */ tick(s,UINT32_C(0x2331b9),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2331bb): { /* push cs */ tick(s,UINT32_C(0x2331bb),1); push(s,s->seg[1],16); }
case UINT32_C(0x2331bc): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2331bc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x31bf),16);s->ip=target;return; }
case UINT32_C(0x2331bf): { /* add sp, 0xe */ tick(s,UINT32_C(0x2331bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2331c2): { /* or al, al */ tick(s,UINT32_C(0x2331c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2331c4): { /* je 0x2331c8 */ tick(s,UINT32_C(0x2331c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2331c8))&65535u));return;} }
case UINT32_C(0x2331c6): { /* jmp 0x2331e9 */ if(rd(s,UINT32_C(0x2331c6),16)==0x9090){record_tick(s,UINT32_C(0x2331c6));record_tick(s,UINT32_C(0x2331c7));s->ip=UINT32_C(0x2331c8);return;}tick(s,UINT32_C(0x2331c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x2331e9))&65535u));return; }
case UINT32_C(0x2331c8): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2331c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2331cb): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2331cb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2331ce): { /* add ax, 8 */ tick(s,UINT32_C(0x2331ce),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2331d1): { /* push dx */ tick(s,UINT32_C(0x2331d1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2331d2): { /* push ax */ tick(s,UINT32_C(0x2331d2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2331d3): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2331d3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x31d8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2331d8): { /* add sp, 4 */ tick(s,UINT32_C(0x2331d8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2331db): { /* or al, al */ tick(s,UINT32_C(0x2331db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2331dd): { /* jne 0x2331e9 */ tick(s,UINT32_C(0x2331dd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2331e9))&65535u));return;} }
case UINT32_C(0x2331df): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2331df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2331e3): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2331e3),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2331e9): { /* jmp 0x2334bf */ tick(s,UINT32_C(0x2331e9),3); s->ip=(sb(s,CS)+((UINT32_C(0x2334bf))&65535u));return; }
case UINT32_C(0x2331ec): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x2331ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2331f0): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x2331f0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2331f4): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2331f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2331f8): { /* mov cl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2331f8),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2331fd): { /* sub ch, ch */ tick(s,UINT32_C(0x2331fd),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2331ff): { /* sub ax, cx */ tick(s,UINT32_C(0x2331ff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233201): { /* sbb dx, 0 */ tick(s,UINT32_C(0x233201),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233204): { /* mov es, word ptr [0x6bdc] */ tick(s,UINT32_C(0x233204),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bdc))&65535u)),16)); }
case UINT32_C(0x233208): { /* sub ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x233208),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23320d): { /* sbb dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x23320d),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233212): { /* add ax, 2 */ tick(s,UINT32_C(0x233212),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233215): { /* adc dx, 0 */ tick(s,UINT32_C(0x233215),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233218): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x233218),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23321b): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x23321b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23321e): { /* mov es, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23321e),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x233221): { /* cmp byte ptr es:[bx + 0x4ba], ch */ tick(s,UINT32_C(0x233221),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x233226): { /* je 0x23322b */ tick(s,UINT32_C(0x233226),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23322b))&65535u));return;} }
case UINT32_C(0x233228): { /* jmp 0x2332ff */ tick(s,UINT32_C(0x233228),3); s->ip=(sb(s,CS)+((UINT32_C(0x2332ff))&65535u));return; }
case UINT32_C(0x23322b): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x23322b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x233230): { /* je 0x23324a */ tick(s,UINT32_C(0x233230),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23324a))&65535u));return;} }
case UINT32_C(0x233232): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x233232),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x233237): { /* je 0x23324a */ tick(s,UINT32_C(0x233237),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23324a))&65535u));return;} }
case UINT32_C(0x233239): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x233239),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23323c): { /* push es */ tick(s,UINT32_C(0x23323c),1); push(s,s->seg[0],16); }
case UINT32_C(0x23323d): { /* push ax */ tick(s,UINT32_C(0x23323d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23323e): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x23323e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3243),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233243): { /* add sp, 4 */ tick(s,UINT32_C(0x233243),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233246): { /* or al, al */ tick(s,UINT32_C(0x233246),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233248): { /* jne 0x23327a */ tick(s,UINT32_C(0x233248),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23327a))&65535u));return;} }
case UINT32_C(0x23324a): { /* mov es, word ptr [0x6be4] */ tick(s,UINT32_C(0x23324a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be4))&65535u)),16)); }
case UINT32_C(0x23324e): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x23324e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233254): { /* je 0x23326e */ tick(s,UINT32_C(0x233254),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23326e))&65535u));return;} }
case UINT32_C(0x233256): { /* mov es, word ptr [0x6be6] */ tick(s,UINT32_C(0x233256),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be6))&65535u)),16)); }
case UINT32_C(0x23325a): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x23325a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233260): { /* je 0x23326e */ tick(s,UINT32_C(0x233260),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23326e))&65535u));return;} }
case UINT32_C(0x233262): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233262),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233265): { /* mov byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x233265),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x23326b): { /* jmp 0x233277 */ if(rd(s,UINT32_C(0x23326b),16)==0x9090){record_tick(s,UINT32_C(0x23326b));record_tick(s,UINT32_C(0x23326c));s->ip=UINT32_C(0x23326d);return;}tick(s,UINT32_C(0x23326b),2); s->ip=(sb(s,CS)+((UINT32_C(0x233277))&65535u));return; }
case UINT32_C(0x23326d): { /* nop  */ tick(s,UINT32_C(0x23326d),1);  }
case UINT32_C(0x23326e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23326e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233271): { /* mov byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x233271),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x233277): { /* jmp 0x2332ff */ tick(s,UINT32_C(0x233277),3); s->ip=(sb(s,CS)+((UINT32_C(0x2332ff))&65535u));return; }
case UINT32_C(0x23327a): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23327a),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23327d): { /* cmp byte ptr es:[bx + 0x4bc], 2 */ tick(s,UINT32_C(0x23327d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x233283): { /* je 0x2332b8 */ tick(s,UINT32_C(0x233283),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2332b8))&65535u));return;} }
case UINT32_C(0x233285): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x233285),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x23328a): { /* jne 0x2332b8 */ tick(s,UINT32_C(0x23328a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2332b8))&65535u));return;} }
case UINT32_C(0x23328c): { /* test byte ptr es:[bx + 4], 0x40 */ tick(s,UINT32_C(0x23328c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x233291): { /* jne 0x2332b8 */ tick(s,UINT32_C(0x233291),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2332b8))&65535u));return;} }
case UINT32_C(0x233293): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x233293),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x233297): { /* jl 0x2332b8 */ tick(s,UINT32_C(0x233297),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2332b8))&65535u));return;} }
case UINT32_C(0x233299): { /* jg 0x2332a1 */ tick(s,UINT32_C(0x233299),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2332a1))&65535u));return;} }
case UINT32_C(0x23329b): { /* cmp word ptr [bp - 0xa], -0x80 */ tick(s,UINT32_C(0x23329b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x23329f): { /* jb 0x2332b8 */ tick(s,UINT32_C(0x23329f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2332b8))&65535u));return;} }
case UINT32_C(0x2332a1): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2332a1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2332a5): { /* jg 0x2332b8 */ tick(s,UINT32_C(0x2332a5),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2332b8))&65535u));return;} }
case UINT32_C(0x2332a7): { /* jl 0x2332af */ tick(s,UINT32_C(0x2332a7),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2332af))&65535u));return;} }
case UINT32_C(0x2332a9): { /* cmp word ptr [bp - 0xa], 0x7f */ tick(s,UINT32_C(0x2332a9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2332ad): { /* ja 0x2332b8 */ tick(s,UINT32_C(0x2332ad),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2332b8))&65535u));return;} }
case UINT32_C(0x2332af): { /* mov byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x2332af),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2332b5): { /* jmp 0x2332ff */ if(rd(s,UINT32_C(0x2332b5),16)==0x9090){record_tick(s,UINT32_C(0x2332b5));record_tick(s,UINT32_C(0x2332b6));s->ip=UINT32_C(0x2332b7);return;}tick(s,UINT32_C(0x2332b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2332ff))&65535u));return; }
case UINT32_C(0x2332b7): { /* nop  */ tick(s,UINT32_C(0x2332b7),1);  }
case UINT32_C(0x2332b8): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x2332b8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2332bb): { /* or ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2332bb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2332be): { /* jne 0x2332cc */ tick(s,UINT32_C(0x2332be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2332cc))&65535u));return;} }
case UINT32_C(0x2332c0): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2332c0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2332c3): { /* mov byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x2332c3),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2332c9): { /* jmp 0x2332ff */ if(rd(s,UINT32_C(0x2332c9),16)==0x9090){record_tick(s,UINT32_C(0x2332c9));record_tick(s,UINT32_C(0x2332ca));s->ip=UINT32_C(0x2332cb);return;}tick(s,UINT32_C(0x2332c9),2); s->ip=(sb(s,CS)+((UINT32_C(0x2332ff))&65535u));return; }
case UINT32_C(0x2332cb): { /* nop  */ tick(s,UINT32_C(0x2332cb),1);  }
case UINT32_C(0x2332cc): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x2332cc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2332d0): { /* jl 0x2332f6 */ tick(s,UINT32_C(0x2332d0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2332f6))&65535u));return;} }
case UINT32_C(0x2332d2): { /* jg 0x2332db */ tick(s,UINT32_C(0x2332d2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2332db))&65535u));return;} }
case UINT32_C(0x2332d4): { /* cmp word ptr [bp - 0xa], 0x8000 */ tick(s,UINT32_C(0x2332d4),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2332d9): { /* jb 0x2332f6 */ tick(s,UINT32_C(0x2332d9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2332f6))&65535u));return;} }
case UINT32_C(0x2332db): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2332db),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2332df): { /* jg 0x2332f6 */ tick(s,UINT32_C(0x2332df),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2332f6))&65535u));return;} }
case UINT32_C(0x2332e1): { /* jl 0x2332ea */ tick(s,UINT32_C(0x2332e1),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2332ea))&65535u));return;} }
case UINT32_C(0x2332e3): { /* cmp word ptr [bp - 0xa], 0x7fff */ tick(s,UINT32_C(0x2332e3),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2332e8): { /* ja 0x2332f6 */ tick(s,UINT32_C(0x2332e8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2332f6))&65535u));return;} }
case UINT32_C(0x2332ea): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2332ea),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2332ed): { /* mov byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x2332ed),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2332f3): { /* jmp 0x2332ff */ if(rd(s,UINT32_C(0x2332f3),16)==0x9090){record_tick(s,UINT32_C(0x2332f3));record_tick(s,UINT32_C(0x2332f4));s->ip=UINT32_C(0x2332f5);return;}tick(s,UINT32_C(0x2332f3),2); s->ip=(sb(s,CS)+((UINT32_C(0x2332ff))&65535u));return; }
case UINT32_C(0x2332f5): { /* nop  */ tick(s,UINT32_C(0x2332f5),1);  }
case UINT32_C(0x2332f6): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2332f6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2332f9): { /* mov byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x2332f9),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x2332ff): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2332ff),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233302): { /* cmp byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x233302),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233308): { /* jne 0x233368 */ tick(s,UINT32_C(0x233308),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233368))&65535u));return;} }
case UINT32_C(0x23330a): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23330a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23330e): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23330e),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233313): { /* sub bh, bh */ tick(s,UINT32_C(0x233313),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233315): { /* dec bx */ tick(s,UINT32_C(0x233315),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233316): { /* dec bx */ tick(s,UINT32_C(0x233316),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233317): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233317),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23331b): { /* and byte ptr es:[bx + 0x93c], 0xfe */ tick(s,UINT32_C(0x23331b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233321): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x233321),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233324): { /* mov si, ax */ tick(s,UINT32_C(0x233324),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233326): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233326),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233329): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233329),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23332c): { /* push 1 */ tick(s,UINT32_C(0x23332c),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23332e): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x23332e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233331): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x233331),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233334): { /* push ax */ tick(s,UINT32_C(0x233334),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233335): { /* push 1 */ tick(s,UINT32_C(0x233335),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233337): { /* push cs */ tick(s,UINT32_C(0x233337),1); push(s,s->seg[1],16); }
case UINT32_C(0x233338): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233338),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x333b),16);s->ip=target;return; }
case UINT32_C(0x23333b): { /* add sp, 0xe */ tick(s,UINT32_C(0x23333b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23333e): { /* or al, al */ tick(s,UINT32_C(0x23333e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233340): { /* je 0x233344 */ tick(s,UINT32_C(0x233340),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233344))&65535u));return;} }
case UINT32_C(0x233342): { /* jmp 0x233365 */ if(rd(s,UINT32_C(0x233342),16)==0x9090){record_tick(s,UINT32_C(0x233342));record_tick(s,UINT32_C(0x233343));s->ip=UINT32_C(0x233344);return;}tick(s,UINT32_C(0x233342),2); s->ip=(sb(s,CS)+((UINT32_C(0x233365))&65535u));return; }
case UINT32_C(0x233344): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233344),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233347): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233347),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23334a): { /* add ax, 8 */ tick(s,UINT32_C(0x23334a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23334d): { /* push dx */ tick(s,UINT32_C(0x23334d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23334e): { /* push ax */ tick(s,UINT32_C(0x23334e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23334f): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x23334f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3354),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233354): { /* add sp, 4 */ tick(s,UINT32_C(0x233354),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233357): { /* or al, al */ tick(s,UINT32_C(0x233357),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233359): { /* jne 0x233365 */ tick(s,UINT32_C(0x233359),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233365))&65535u));return;} }
case UINT32_C(0x23335b): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x23335b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x23335f): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x23335f),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233365): { /* jmp 0x2334bf */ tick(s,UINT32_C(0x233365),3); s->ip=(sb(s,CS)+((UINT32_C(0x2334bf))&65535u));return; }
case UINT32_C(0x233368): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x233368),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x23336e): { /* jne 0x233382 */ tick(s,UINT32_C(0x23336e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233382))&65535u));return;} }
case UINT32_C(0x233370): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233370),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233374): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x233374),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233377): { /* sub bh, bh */ tick(s,UINT32_C(0x233377),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233379): { /* or byte ptr es:[bx + 0x93c], 0x10 */ tick(s,UINT32_C(0x233379),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23337f): { /* jmp 0x2334bf */ tick(s,UINT32_C(0x23337f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2334bf))&65535u));return; }
case UINT32_C(0x233382): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x233382),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x233388): { /* je 0x23338d */ tick(s,UINT32_C(0x233388),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23338d))&65535u));return;} }
case UINT32_C(0x23338a): { /* jmp 0x233440 */ tick(s,UINT32_C(0x23338a),3); s->ip=(sb(s,CS)+((UINT32_C(0x233440))&65535u));return; }
case UINT32_C(0x23338d): { /* push es */ tick(s,UINT32_C(0x23338d),1); push(s,s->seg[0],16); }
case UINT32_C(0x23338e): { /* push bx */ tick(s,UINT32_C(0x23338e),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23338f): { /* push 1 */ tick(s,UINT32_C(0x23338f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233391): { /* push 2 */ tick(s,UINT32_C(0x233391),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x233393): { /* push 0 */ tick(s,UINT32_C(0x233393),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233395): { /* push 1 */ tick(s,UINT32_C(0x233395),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233397): { /* push 0 */ tick(s,UINT32_C(0x233397),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233399): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233399),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23339d): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23339d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2333a1): { /* sub ah, ah */ tick(s,UINT32_C(0x2333a1),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2333a3): { /* push ax */ tick(s,UINT32_C(0x2333a3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2333a4): { /* push cs */ tick(s,UINT32_C(0x2333a4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2333a5): { /* call 0x23000a */ tick(s,UINT32_C(0x2333a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x33a8),16);s->ip=target;return; }
case UINT32_C(0x2333a8): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2333a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2333ab): { /* or al, al */ tick(s,UINT32_C(0x2333ab),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2333ad): { /* je 0x2333b2 */ tick(s,UINT32_C(0x2333ad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2333b2))&65535u));return;} }
case UINT32_C(0x2333af): { /* jmp 0x2333db */ if(rd(s,UINT32_C(0x2333af),16)==0x9090){record_tick(s,UINT32_C(0x2333af));record_tick(s,UINT32_C(0x2333b0));s->ip=UINT32_C(0x2333b1);return;}tick(s,UINT32_C(0x2333af),2); s->ip=(sb(s,CS)+((UINT32_C(0x2333db))&65535u));return; }
case UINT32_C(0x2333b1): { /* nop  */ tick(s,UINT32_C(0x2333b1),1);  }
case UINT32_C(0x2333b2): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x2333b2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2333b6): { /* jl 0x2333d0 */ tick(s,UINT32_C(0x2333b6),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2333d0))&65535u));return;} }
case UINT32_C(0x2333b8): { /* jg 0x2333c1 */ tick(s,UINT32_C(0x2333b8),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2333c1))&65535u));return;} }
case UINT32_C(0x2333ba): { /* cmp word ptr [bp - 0xa], 0x8000 */ tick(s,UINT32_C(0x2333ba),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x2333bf): { /* jb 0x2333d0 */ tick(s,UINT32_C(0x2333bf),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2333d0))&65535u));return;} }
case UINT32_C(0x2333c1): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2333c1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2333c5): { /* jl 0x2333db */ tick(s,UINT32_C(0x2333c5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2333db))&65535u));return;} }
case UINT32_C(0x2333c7): { /* jg 0x2333d0 */ tick(s,UINT32_C(0x2333c7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2333d0))&65535u));return;} }
case UINT32_C(0x2333c9): { /* cmp word ptr [bp - 0xa], 0x7fff */ tick(s,UINT32_C(0x2333c9),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2333ce): { /* jbe 0x2333db */ tick(s,UINT32_C(0x2333ce),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2333db))&65535u));return;} }
case UINT32_C(0x2333d0): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x2333d0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x2333d4): { /* mov word ptr es:[0x96], 0x66 */ tick(s,UINT32_C(0x2333d4),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x66),16); }
case UINT32_C(0x2333db): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2333db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2333df): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x2333df),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2333e2): { /* sub bh, bh */ tick(s,UINT32_C(0x2333e2),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2333e4): { /* or byte ptr es:[bx + 0x93c], 0x20 */ tick(s,UINT32_C(0x2333e4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2333ea): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2333ea),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2333ed): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2333ed),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2333f0): { /* push 1 */ tick(s,UINT32_C(0x2333f0),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2333f2): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x2333f2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2333f5): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2333f5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2333f8): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2333f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2333fc): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x2333fc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x233402): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233402),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233406): { /* sub ah, ah */ tick(s,UINT32_C(0x233406),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233408): { /* dec ax */ tick(s,UINT32_C(0x233408),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233409): { /* dec ax */ tick(s,UINT32_C(0x233409),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23340a): { /* push ax */ tick(s,UINT32_C(0x23340a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23340b): { /* push 2 */ tick(s,UINT32_C(0x23340b),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23340d): { /* push cs */ tick(s,UINT32_C(0x23340d),1); push(s,s->seg[1],16); }
case UINT32_C(0x23340e): { /* call 0x2301c6 */ tick(s,UINT32_C(0x23340e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3411),16);s->ip=target;return; }
case UINT32_C(0x233411): { /* add sp, 0xe */ tick(s,UINT32_C(0x233411),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233414): { /* or al, al */ tick(s,UINT32_C(0x233414),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233416): { /* je 0x23341a */ tick(s,UINT32_C(0x233416),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23341a))&65535u));return;} }
case UINT32_C(0x233418): { /* jmp 0x23343b */ if(rd(s,UINT32_C(0x233418),16)==0x9090){record_tick(s,UINT32_C(0x233418));record_tick(s,UINT32_C(0x233419));s->ip=UINT32_C(0x23341a);return;}tick(s,UINT32_C(0x233418),2); s->ip=(sb(s,CS)+((UINT32_C(0x23343b))&65535u));return; }
case UINT32_C(0x23341a): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23341a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23341d): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23341d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233420): { /* add ax, 8 */ tick(s,UINT32_C(0x233420),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233423): { /* push dx */ tick(s,UINT32_C(0x233423),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233424): { /* push ax */ tick(s,UINT32_C(0x233424),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233425): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x233425),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x342a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23342a): { /* add sp, 4 */ tick(s,UINT32_C(0x23342a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23342d): { /* or al, al */ tick(s,UINT32_C(0x23342d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23342f): { /* jne 0x23343b */ tick(s,UINT32_C(0x23342f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23343b))&65535u));return;} }
case UINT32_C(0x233431): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x233431),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x233435): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x233435),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23343b): { /* jmp 0x2334bf */ tick(s,UINT32_C(0x23343b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2334bf))&65535u));return; }
case UINT32_C(0x23343e): { /* nop  */ tick(s,UINT32_C(0x23343e),1);  }
case UINT32_C(0x23343f): { /* nop  */ tick(s,UINT32_C(0x23343f),1);  }
case UINT32_C(0x233440): { /* push es */ tick(s,UINT32_C(0x233440),1); push(s,s->seg[0],16); }
case UINT32_C(0x233441): { /* push bx */ tick(s,UINT32_C(0x233441),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233442): { /* push 1 */ tick(s,UINT32_C(0x233442),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233444): { /* push 4 */ tick(s,UINT32_C(0x233444),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x233446): { /* push 0 */ tick(s,UINT32_C(0x233446),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233448): { /* push 1 */ tick(s,UINT32_C(0x233448),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23344a): { /* push 0 */ tick(s,UINT32_C(0x23344a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23344c): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23344c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233450): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233450),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233454): { /* sub ah, ah */ tick(s,UINT32_C(0x233454),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233456): { /* push ax */ tick(s,UINT32_C(0x233456),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233457): { /* push cs */ tick(s,UINT32_C(0x233457),1); push(s,s->seg[1],16); }
case UINT32_C(0x233458): { /* call 0x23000a */ tick(s,UINT32_C(0x233458),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x345b),16);s->ip=target;return; }
case UINT32_C(0x23345b): { /* add sp, 0x10 */ tick(s,UINT32_C(0x23345b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23345e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23345e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233462): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x233462),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233465): { /* sub bh, bh */ tick(s,UINT32_C(0x233465),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233467): { /* or byte ptr es:[bx + 0x93c], 0x30 */ tick(s,UINT32_C(0x233467),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23346d): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x23346d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233470): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233470),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233473): { /* push 1 */ tick(s,UINT32_C(0x233473),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233475): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233475),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233478): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x233478),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23347b): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23347b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23347f): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x23347f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x233485): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233485),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233489): { /* sub ah, ah */ tick(s,UINT32_C(0x233489),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23348b): { /* sub ax, 4 */ tick(s,UINT32_C(0x23348b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23348e): { /* push ax */ tick(s,UINT32_C(0x23348e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23348f): { /* push 4 */ tick(s,UINT32_C(0x23348f),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x233491): { /* push cs */ tick(s,UINT32_C(0x233491),1); push(s,s->seg[1],16); }
case UINT32_C(0x233492): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233492),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3495),16);s->ip=target;return; }
case UINT32_C(0x233495): { /* add sp, 0xe */ tick(s,UINT32_C(0x233495),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233498): { /* or al, al */ tick(s,UINT32_C(0x233498),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23349a): { /* je 0x23349e */ tick(s,UINT32_C(0x23349a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23349e))&65535u));return;} }
case UINT32_C(0x23349c): { /* jmp 0x2334bf */ if(rd(s,UINT32_C(0x23349c),16)==0x9090){record_tick(s,UINT32_C(0x23349c));record_tick(s,UINT32_C(0x23349d));s->ip=UINT32_C(0x23349e);return;}tick(s,UINT32_C(0x23349c),2); s->ip=(sb(s,CS)+((UINT32_C(0x2334bf))&65535u));return; }
case UINT32_C(0x23349e): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x23349e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2334a1): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2334a1),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2334a4): { /* add ax, 8 */ tick(s,UINT32_C(0x2334a4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2334a7): { /* push dx */ tick(s,UINT32_C(0x2334a7),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2334a8): { /* push ax */ tick(s,UINT32_C(0x2334a8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2334a9): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x2334a9),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0x34ae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2334ae): { /* add sp, 4 */ tick(s,UINT32_C(0x2334ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2334b1): { /* or al, al */ tick(s,UINT32_C(0x2334b1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2334b3): { /* jne 0x2334bf */ tick(s,UINT32_C(0x2334b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2334bf))&65535u));return;} }
case UINT32_C(0x2334b5): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2334b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x2334b9): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x2334b9),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2334bf): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2334bf),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2334c2): { /* cmp byte ptr es:[bx + 0x4bc], 2 */ tick(s,UINT32_C(0x2334c2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2334c8): { /* je 0x2334cd */ tick(s,UINT32_C(0x2334c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2334cd))&65535u));return;} }
case UINT32_C(0x2334ca): { /* jmp 0x233709 */ tick(s,UINT32_C(0x2334ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x233709))&65535u));return; }
case UINT32_C(0x2334cd): { /* cmp word ptr es:[bx + 4], -1 */ tick(s,UINT32_C(0x2334cd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2334d2): { /* je 0x2334f2 */ tick(s,UINT32_C(0x2334d2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2334f2))&65535u));return;} }
case UINT32_C(0x2334d4): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x2334d4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2334d8): { /* mov cx, ax */ tick(s,UINT32_C(0x2334d8),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2334da): { /* test al, 0x40 */ tick(s,UINT32_C(0x2334da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x2334dc): { /* jne 0x2334f2 */ tick(s,UINT32_C(0x2334dc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2334f2))&65535u));return;} }
case UINT32_C(0x2334de): { /* test ch, 8 */ tick(s,UINT32_C(0x2334de),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x2334e1): { /* jne 0x2334f2 */ tick(s,UINT32_C(0x2334e1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2334f2))&65535u));return;} }
case UINT32_C(0x2334e3): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2334e3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2334e7): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x2334e7),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2334ea): { /* sub bh, bh */ tick(s,UINT32_C(0x2334ea),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2334ec): { /* or byte ptr es:[bx + 0x93c], 4 */ tick(s,UINT32_C(0x2334ec),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2334f2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2334f2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2334f5): { /* cmp byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x2334f5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2334fb): { /* jne 0x233510 */ tick(s,UINT32_C(0x2334fb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233510))&65535u));return;} }
case UINT32_C(0x2334fd): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2334fd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233501): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x233501),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233504): { /* sub bh, bh */ tick(s,UINT32_C(0x233504),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233506): { /* or byte ptr es:[bx + 0x93c], 1 */ tick(s,UINT32_C(0x233506),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23350c): { /* jmp 0x233709 */ tick(s,UINT32_C(0x23350c),3); s->ip=(sb(s,CS)+((UINT32_C(0x233709))&65535u));return; }
case UINT32_C(0x23350f): { /* nop  */ tick(s,UINT32_C(0x23350f),1);  }
case UINT32_C(0x233510): { /* mov ax, word ptr es:[bx + 0x270] */ tick(s,UINT32_C(0x233510),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x270) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233515): { /* mov dx, word ptr es:[bx + 0x272] */ tick(s,UINT32_C(0x233515),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x272) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23351a): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x23351a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23351d): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x23351d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233520): { /* cmp byte ptr es:[bx + 0x4bb], 0 */ tick(s,UINT32_C(0x233520),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233526): { /* je 0x23352b */ tick(s,UINT32_C(0x233526),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23352b))&65535u));return;} }
case UINT32_C(0x233528): { /* jmp 0x2335c3 */ tick(s,UINT32_C(0x233528),3); s->ip=(sb(s,CS)+((UINT32_C(0x2335c3))&65535u));return; }
case UINT32_C(0x23352b): { /* cmp byte ptr es:[bx + 7], 9 */ tick(s,UINT32_C(0x23352b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x233530): { /* je 0x23354c */ tick(s,UINT32_C(0x233530),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23354c))&65535u));return;} }
case UINT32_C(0x233532): { /* cmp byte ptr es:[bx + 0x26c], 0xb */ tick(s,UINT32_C(0x233532),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x233538): { /* je 0x23354c */ tick(s,UINT32_C(0x233538),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23354c))&65535u));return;} }
case UINT32_C(0x23353a): { /* lea ax, [bx + 0x260] */ tick(s,UINT32_C(0x23353a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x260) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23353e): { /* push es */ tick(s,UINT32_C(0x23353e),1); push(s,s->seg[0],16); }
case UINT32_C(0x23353f): { /* push ax */ tick(s,UINT32_C(0x23353f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233540): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x233540),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3545),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233545): { /* add sp, 4 */ tick(s,UINT32_C(0x233545),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233548): { /* or al, al */ tick(s,UINT32_C(0x233548),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23354a): { /* jne 0x23357c */ tick(s,UINT32_C(0x23354a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23357c))&65535u));return;} }
case UINT32_C(0x23354c): { /* mov es, word ptr [0x6be4] */ tick(s,UINT32_C(0x23354c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be4))&65535u)),16)); }
case UINT32_C(0x233550): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x233550),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233556): { /* je 0x233570 */ tick(s,UINT32_C(0x233556),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233570))&65535u));return;} }
case UINT32_C(0x233558): { /* mov es, word ptr [0x6be6] */ tick(s,UINT32_C(0x233558),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be6))&65535u)),16)); }
case UINT32_C(0x23355c): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x23355c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233562): { /* je 0x233570 */ tick(s,UINT32_C(0x233562),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233570))&65535u));return;} }
case UINT32_C(0x233564): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233564),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233567): { /* mov byte ptr es:[bx + 0x4bb], 3 */ tick(s,UINT32_C(0x233567),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x23356d): { /* jmp 0x233579 */ if(rd(s,UINT32_C(0x23356d),16)==0x9090){record_tick(s,UINT32_C(0x23356d));record_tick(s,UINT32_C(0x23356e));s->ip=UINT32_C(0x23356f);return;}tick(s,UINT32_C(0x23356d),2); s->ip=(sb(s,CS)+((UINT32_C(0x233579))&65535u));return; }
case UINT32_C(0x23356f): { /* nop  */ tick(s,UINT32_C(0x23356f),1);  }
case UINT32_C(0x233570): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233570),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233573): { /* mov byte ptr es:[bx + 0x4bb], 2 */ tick(s,UINT32_C(0x233573),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x233579): { /* jmp 0x2335c3 */ if(rd(s,UINT32_C(0x233579),16)==0x9090){record_tick(s,UINT32_C(0x233579));record_tick(s,UINT32_C(0x23357a));s->ip=UINT32_C(0x23357b);return;}tick(s,UINT32_C(0x233579),2); s->ip=(sb(s,CS)+((UINT32_C(0x2335c3))&65535u));return; }
case UINT32_C(0x23357b): { /* nop  */ tick(s,UINT32_C(0x23357b),1);  }
case UINT32_C(0x23357c): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x23357c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23357f): { /* or ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x23357f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233582): { /* jne 0x233590 */ tick(s,UINT32_C(0x233582),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233590))&65535u));return;} }
case UINT32_C(0x233584): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233584),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233587): { /* mov byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x233587),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23358d): { /* jmp 0x2335c3 */ if(rd(s,UINT32_C(0x23358d),16)==0x9090){record_tick(s,UINT32_C(0x23358d));record_tick(s,UINT32_C(0x23358e));s->ip=UINT32_C(0x23358f);return;}tick(s,UINT32_C(0x23358d),2); s->ip=(sb(s,CS)+((UINT32_C(0x2335c3))&65535u));return; }
case UINT32_C(0x23358f): { /* nop  */ tick(s,UINT32_C(0x23358f),1);  }
case UINT32_C(0x233590): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x233590),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x233594): { /* jl 0x2335ba */ tick(s,UINT32_C(0x233594),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2335ba))&65535u));return;} }
case UINT32_C(0x233596): { /* jg 0x23359f */ tick(s,UINT32_C(0x233596),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x23359f))&65535u));return;} }
case UINT32_C(0x233598): { /* cmp word ptr [bp - 0xa], 0x8000 */ tick(s,UINT32_C(0x233598),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x23359d): { /* jb 0x2335ba */ tick(s,UINT32_C(0x23359d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2335ba))&65535u));return;} }
case UINT32_C(0x23359f): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x23359f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2335a3): { /* jg 0x2335ba */ tick(s,UINT32_C(0x2335a3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2335ba))&65535u));return;} }
case UINT32_C(0x2335a5): { /* jl 0x2335ae */ tick(s,UINT32_C(0x2335a5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2335ae))&65535u));return;} }
case UINT32_C(0x2335a7): { /* cmp word ptr [bp - 0xa], 0x7fff */ tick(s,UINT32_C(0x2335a7),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2335ac): { /* ja 0x2335ba */ tick(s,UINT32_C(0x2335ac),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2335ba))&65535u));return;} }
case UINT32_C(0x2335ae): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2335ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2335b1): { /* mov byte ptr es:[bx + 0x4bb], 2 */ tick(s,UINT32_C(0x2335b1),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2335b7): { /* jmp 0x2335c3 */ if(rd(s,UINT32_C(0x2335b7),16)==0x9090){record_tick(s,UINT32_C(0x2335b7));record_tick(s,UINT32_C(0x2335b8));s->ip=UINT32_C(0x2335b9);return;}tick(s,UINT32_C(0x2335b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2335c3))&65535u));return; }
case UINT32_C(0x2335b9): { /* nop  */ tick(s,UINT32_C(0x2335b9),1);  }
case UINT32_C(0x2335ba): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2335ba),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2335bd): { /* mov byte ptr es:[bx + 0x4bb], 3 */ tick(s,UINT32_C(0x2335bd),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x2335c3): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2335c3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2335c6): { /* cmp byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x2335c6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2335cc): { /* jne 0x2335e0 */ tick(s,UINT32_C(0x2335cc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2335e0))&65535u));return;} }
case UINT32_C(0x2335ce): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2335ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2335d2): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x2335d2),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2335d5): { /* sub bh, bh */ tick(s,UINT32_C(0x2335d5),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2335d7): { /* or byte ptr es:[bx + 0x93c], 1 */ tick(s,UINT32_C(0x2335d7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2335dd): { /* jmp 0x233709 */ tick(s,UINT32_C(0x2335dd),3); s->ip=(sb(s,CS)+((UINT32_C(0x233709))&65535u));return; }
case UINT32_C(0x2335e0): { /* cmp byte ptr es:[bx + 0x4bb], 2 */ tick(s,UINT32_C(0x2335e0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2335e6): { /* je 0x2335eb */ tick(s,UINT32_C(0x2335e6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2335eb))&65535u));return;} }
case UINT32_C(0x2335e8): { /* jmp 0x23368a */ tick(s,UINT32_C(0x2335e8),3); s->ip=(sb(s,CS)+((UINT32_C(0x23368a))&65535u));return; }
case UINT32_C(0x2335eb): { /* push es */ tick(s,UINT32_C(0x2335eb),1); push(s,s->seg[0],16); }
case UINT32_C(0x2335ec): { /* push bx */ tick(s,UINT32_C(0x2335ec),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2335ed): { /* push 2 */ tick(s,UINT32_C(0x2335ed),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2335ef): { /* push 2 */ tick(s,UINT32_C(0x2335ef),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2335f1): { /* push 0 */ tick(s,UINT32_C(0x2335f1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2335f3): { /* push 0 */ tick(s,UINT32_C(0x2335f3),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2335f5): { /* push 0 */ tick(s,UINT32_C(0x2335f5),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2335f7): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2335f7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2335fb): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2335fb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2335ff): { /* sub ah, ah */ tick(s,UINT32_C(0x2335ff),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233601): { /* push ax */ tick(s,UINT32_C(0x233601),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233602): { /* push cs */ tick(s,UINT32_C(0x233602),1); push(s,s->seg[1],16); }
case UINT32_C(0x233603): { /* call 0x23000a */ tick(s,UINT32_C(0x233603),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x3606),16);s->ip=target;return; }
case UINT32_C(0x233606): { /* add sp, 0x10 */ tick(s,UINT32_C(0x233606),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233609): { /* or al, al */ tick(s,UINT32_C(0x233609),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23360b): { /* je 0x233610 */ tick(s,UINT32_C(0x23360b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233610))&65535u));return;} }
case UINT32_C(0x23360d): { /* jmp 0x233624 */ if(rd(s,UINT32_C(0x23360d),16)==0x9090){record_tick(s,UINT32_C(0x23360d));record_tick(s,UINT32_C(0x23360e));s->ip=UINT32_C(0x23360f);return;}tick(s,UINT32_C(0x23360d),2); s->ip=(sb(s,CS)+((UINT32_C(0x233624))&65535u));return; }
case UINT32_C(0x23360f): { /* nop  */ tick(s,UINT32_C(0x23360f),1);  }
case UINT32_C(0x233610): { /* push 0 */ tick(s,UINT32_C(0x233610),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233612): { /* push 0 */ tick(s,UINT32_C(0x233612),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233614): { /* push 0x7fff */ tick(s,UINT32_C(0x233614),3); push(s,UINT32_C(0x7fff),16); }
case UINT32_C(0x233617): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233617),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23361a): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x23361a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23361d): { /* push cs */ tick(s,UINT32_C(0x23361d),1); push(s,s->seg[1],16); }
case UINT32_C(0x23361e): { /* call 0x2302de */ tick(s,UINT32_C(0x23361e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2302de))&65535u));push(s,UINT32_C(0x3621),16);s->ip=target;return; }
case UINT32_C(0x233621): { /* add sp, 0xa */ tick(s,UINT32_C(0x233621),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233624): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233624),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233628): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x233628),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23362b): { /* sub bh, bh */ tick(s,UINT32_C(0x23362b),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23362d): { /* or byte ptr es:[bx + 0x93c], 2 */ tick(s,UINT32_C(0x23362d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233633): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233633),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233636): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233636),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233639): { /* push 0 */ tick(s,UINT32_C(0x233639),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x23363b): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x23363b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23363e): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x23363e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233641): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233641),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233645): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x233645),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x23364b): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23364b),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23364f): { /* sub ah, ah */ tick(s,UINT32_C(0x23364f),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233651): { /* dec ax */ tick(s,UINT32_C(0x233651),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233652): { /* dec ax */ tick(s,UINT32_C(0x233652),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233653): { /* push ax */ tick(s,UINT32_C(0x233653),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233654): { /* push 2 */ tick(s,UINT32_C(0x233654),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x233656): { /* push cs */ tick(s,UINT32_C(0x233656),1); push(s,s->seg[1],16); }
case UINT32_C(0x233657): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233657),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x365a),16);s->ip=target;return; }
case UINT32_C(0x23365a): { /* add sp, 0xe */ tick(s,UINT32_C(0x23365a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23365d): { /* or al, al */ tick(s,UINT32_C(0x23365d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23365f): { /* je 0x233664 */ tick(s,UINT32_C(0x23365f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233664))&65535u));return;} }
case UINT32_C(0x233661): { /* jmp 0x233685 */ if(rd(s,UINT32_C(0x233661),16)==0x9090){record_tick(s,UINT32_C(0x233661));record_tick(s,UINT32_C(0x233662));s->ip=UINT32_C(0x233663);return;}tick(s,UINT32_C(0x233661),2); s->ip=(sb(s,CS)+((UINT32_C(0x233685))&65535u));return; }
case UINT32_C(0x233663): { /* nop  */ tick(s,UINT32_C(0x233663),1);  }
case UINT32_C(0x233664): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233664),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233667): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233667),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23366a): { /* add ax, 0x260 */ tick(s,UINT32_C(0x23366a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23366d): { /* push dx */ tick(s,UINT32_C(0x23366d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23366e): { /* push ax */ tick(s,UINT32_C(0x23366e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23366f): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x23366f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3674),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233674): { /* add sp, 4 */ tick(s,UINT32_C(0x233674),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233677): { /* or al, al */ tick(s,UINT32_C(0x233677),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233679): { /* jne 0x233685 */ tick(s,UINT32_C(0x233679),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233685))&65535u));return;} }
case UINT32_C(0x23367b): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x23367b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x23367f): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x23367f),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233685): { /* jmp 0x233709 */ tick(s,UINT32_C(0x233685),3); s->ip=(sb(s,CS)+((UINT32_C(0x233709))&65535u));return; }
case UINT32_C(0x233688): { /* nop  */ tick(s,UINT32_C(0x233688),1);  }
case UINT32_C(0x233689): { /* nop  */ tick(s,UINT32_C(0x233689),1);  }
case UINT32_C(0x23368a): { /* push es */ tick(s,UINT32_C(0x23368a),1); push(s,s->seg[0],16); }
case UINT32_C(0x23368b): { /* push bx */ tick(s,UINT32_C(0x23368b),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23368c): { /* push 2 */ tick(s,UINT32_C(0x23368c),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x23368e): { /* push 4 */ tick(s,UINT32_C(0x23368e),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x233690): { /* push 0 */ tick(s,UINT32_C(0x233690),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233692): { /* push 0 */ tick(s,UINT32_C(0x233692),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233694): { /* push 0 */ tick(s,UINT32_C(0x233694),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233696): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233696),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23369a): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23369a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23369e): { /* sub ah, ah */ tick(s,UINT32_C(0x23369e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2336a0): { /* push ax */ tick(s,UINT32_C(0x2336a0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2336a1): { /* push cs */ tick(s,UINT32_C(0x2336a1),1); push(s,s->seg[1],16); }
case UINT32_C(0x2336a2): { /* call 0x23000a */ tick(s,UINT32_C(0x2336a2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x36a5),16);s->ip=target;return; }
case UINT32_C(0x2336a5): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2336a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2336a8): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2336a8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2336ac): { /* mov bl, byte ptr [bp - 0xe] */ tick(s,UINT32_C(0x2336ac),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2336af): { /* sub bh, bh */ tick(s,UINT32_C(0x2336af),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2336b1): { /* or byte ptr es:[bx + 0x93c], 3 */ tick(s,UINT32_C(0x2336b1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2336b7): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2336b7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2336ba): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2336ba),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2336bd): { /* push 0 */ tick(s,UINT32_C(0x2336bd),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2336bf): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x2336bf),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2336c2): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2336c2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2336c5): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2336c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2336c9): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x2336c9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2336cf): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2336cf),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2336d3): { /* sub ah, ah */ tick(s,UINT32_C(0x2336d3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2336d5): { /* sub ax, 4 */ tick(s,UINT32_C(0x2336d5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2336d8): { /* push ax */ tick(s,UINT32_C(0x2336d8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2336d9): { /* push 4 */ tick(s,UINT32_C(0x2336d9),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x2336db): { /* push cs */ tick(s,UINT32_C(0x2336db),1); push(s,s->seg[1],16); }
case UINT32_C(0x2336dc): { /* call 0x2301c6 */ tick(s,UINT32_C(0x2336dc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x36df),16);s->ip=target;return; }
case UINT32_C(0x2336df): { /* add sp, 0xe */ tick(s,UINT32_C(0x2336df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2336e2): { /* or al, al */ tick(s,UINT32_C(0x2336e2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2336e4): { /* je 0x2336e8 */ tick(s,UINT32_C(0x2336e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2336e8))&65535u));return;} }
case UINT32_C(0x2336e6): { /* jmp 0x233709 */ if(rd(s,UINT32_C(0x2336e6),16)==0x9090){record_tick(s,UINT32_C(0x2336e6));record_tick(s,UINT32_C(0x2336e7));s->ip=UINT32_C(0x2336e8);return;}tick(s,UINT32_C(0x2336e6),2); s->ip=(sb(s,CS)+((UINT32_C(0x233709))&65535u));return; }
case UINT32_C(0x2336e8): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x2336e8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2336eb): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x2336eb),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2336ee): { /* add ax, 0x260 */ tick(s,UINT32_C(0x2336ee),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2336f1): { /* push dx */ tick(s,UINT32_C(0x2336f1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2336f2): { /* push ax */ tick(s,UINT32_C(0x2336f2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2336f3): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2336f3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x36f8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2336f8): { /* add sp, 4 */ tick(s,UINT32_C(0x2336f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2336fb): { /* or al, al */ tick(s,UINT32_C(0x2336fb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2336fd): { /* jne 0x233709 */ tick(s,UINT32_C(0x2336fd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233709))&65535u));return;} }
case UINT32_C(0x2336ff): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x2336ff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x233703): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x233703),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233709): { /* mov es, word ptr [0x6be4] */ tick(s,UINT32_C(0x233709),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be4))&65535u)),16)); }
case UINT32_C(0x23370d): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x23370d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233713): { /* je 0x23372d */ tick(s,UINT32_C(0x233713),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23372d))&65535u));return;} }
case UINT32_C(0x233715): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233715),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233718): { /* cmp byte ptr es:[bx + 0x4bc], 2 */ tick(s,UINT32_C(0x233718),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x23371e): { /* jne 0x233738 */ tick(s,UINT32_C(0x23371e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233738))&65535u));return;} }
case UINT32_C(0x233720): { /* mov es, word ptr [0x6bd4] */ tick(s,UINT32_C(0x233720),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd4))&65535u)),16)); }
case UINT32_C(0x233724): { /* cmp word ptr es:[0x28d8], 0x80 */ tick(s,UINT32_C(0x233724),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x23372b): { /* jne 0x233738 */ tick(s,UINT32_C(0x23372b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233738))&65535u));return;} }
case UINT32_C(0x23372d): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x23372d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x233731): { /* mov word ptr es:[0x96], 0x5a */ tick(s,UINT32_C(0x233731),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5a),16); }
case UINT32_C(0x233738): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x233738),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x23373b): { /* nop  */ tick(s,UINT32_C(0x23373b),1);  }
case UINT32_C(0x23373c): { /* mov byte ptr [bp - 4], 6 */ tick(s,UINT32_C(0x23373c),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x233740): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233740),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233743): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x233743),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233747): { /* and al, 7 */ tick(s,UINT32_C(0x233747),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233749): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x233749),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x23374c): { /* cmp al, 2 */ tick(s,UINT32_C(0x23374c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x23374e): { /* jb 0x23375c */ tick(s,UINT32_C(0x23374e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x23375c))&65535u));return;} }
case UINT32_C(0x233750): { /* cmp al, 5 */ tick(s,UINT32_C(0x233750),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5),v=alu(s,2,a,b,8); }
case UINT32_C(0x233752): { /* ja 0x23375c */ tick(s,UINT32_C(0x233752),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x23375c))&65535u));return;} }
case UINT32_C(0x233754): { /* sub ah, ah */ tick(s,UINT32_C(0x233754),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233756): { /* dec ax */ tick(s,UINT32_C(0x233756),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233757): { /* mov word ptr [0x72dc], ax */ tick(s,UINT32_C(0x233757),3); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23375a): { /* jmp 0x233762 */ if(rd(s,UINT32_C(0x23375a),16)==0x9090){record_tick(s,UINT32_C(0x23375a));record_tick(s,UINT32_C(0x23375b));s->ip=UINT32_C(0x23375c);return;}tick(s,UINT32_C(0x23375a),2); s->ip=(sb(s,CS)+((UINT32_C(0x233762))&65535u));return; }
case UINT32_C(0x23375c): { /* mov word ptr [0x72dc], 0 */ tick(s,UINT32_C(0x23375c),6); wr(s,(sb(s,3)+((UINT32_C(0x72dc))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x233762): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x233762),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233766): { /* and ax, 0x180 */ tick(s,UINT32_C(0x233766),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x180),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233769): { /* cmp ax, 0x180 */ tick(s,UINT32_C(0x233769),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x180),v=alu(s,2,a,b,16); }
case UINT32_C(0x23376c): { /* jne 0x233786 */ tick(s,UINT32_C(0x23376c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233786))&65535u));return;} }
case UINT32_C(0x23376e): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x23376e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233772): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233772),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233777): { /* sub bh, bh */ tick(s,UINT32_C(0x233777),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233779): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233779),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x23377d): { /* mov byte ptr es:[bx + 0x93c], 9 */ tick(s,UINT32_C(0x23377d),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x233783): { /* jmp 0x23379b */ if(rd(s,UINT32_C(0x233783),16)==0x9090){record_tick(s,UINT32_C(0x233783));record_tick(s,UINT32_C(0x233784));s->ip=UINT32_C(0x233785);return;}tick(s,UINT32_C(0x233783),2); s->ip=(sb(s,CS)+((UINT32_C(0x23379b))&65535u));return; }
case UINT32_C(0x233785): { /* nop  */ tick(s,UINT32_C(0x233785),1);  }
case UINT32_C(0x233786): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233786),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23378a): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23378a),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23378f): { /* sub bh, bh */ tick(s,UINT32_C(0x23378f),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233791): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233791),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233795): { /* mov byte ptr es:[bx + 0x93c], 1 */ tick(s,UINT32_C(0x233795),6); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x23379b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23379b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23379e): { /* mov al, byte ptr es:[bx + 4] */ tick(s,UINT32_C(0x23379e),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337a2): { /* shl al, 4 */ tick(s,UINT32_C(0x2337a2),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337a5): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2337a5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2337a9): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2337a9),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337ae): { /* sub bh, bh */ tick(s,UINT32_C(0x2337ae),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2337b0): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2337b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2337b4): { /* or byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x2337b4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2337b9): { /* les si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2337b9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2337bc): { /* mov al, byte ptr es:[si + 5] */ tick(s,UINT32_C(0x2337bc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337c0): { /* and al, 6 */ tick(s,UINT32_C(0x2337c0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337c2): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2337c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2337c6): { /* or byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x2337c6),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2337cb): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2337cb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2337cf): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2337cf),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x2337d4): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2337d4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2337d7): { /* mov al, byte ptr es:[bx + 2] */ tick(s,UINT32_C(0x2337d7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337db): { /* and al, 0xc0 */ tick(s,UINT32_C(0x2337db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xc0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337dd): { /* shl al, 1 */ tick(s,UINT32_C(0x2337dd),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337df): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2337df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2337e3): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2337e3),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337e8): { /* sub bh, bh */ tick(s,UINT32_C(0x2337e8),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2337ea): { /* mov cx, es */ tick(s,UINT32_C(0x2337ea),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2337ec): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2337ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2337f0): { /* mov byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x2337f0),5); wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2337f5): { /* les si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2337f5),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2337f8): { /* mov al, byte ptr es:[si + 4] */ tick(s,UINT32_C(0x2337f8),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337fc): { /* and al, 0x40 */ tick(s,UINT32_C(0x2337fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2337fe): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2337fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233802): { /* or byte ptr es:[bx + 0x93c], al */ tick(s,UINT32_C(0x233802),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233807): { /* mov es, cx */ tick(s,UINT32_C(0x233807),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x233809): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233809),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23380d): { /* sub ah, ah */ tick(s,UINT32_C(0x23380d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x23380f): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x23380f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233812): { /* inc byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233812),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x233817): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233817),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23381a): { /* cmp byte ptr es:[bx + 6], 0x1e */ tick(s,UINT32_C(0x23381a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x23381f): { /* je 0x233828 */ tick(s,UINT32_C(0x23381f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233828))&65535u));return;} }
case UINT32_C(0x233821): { /* cmp byte ptr es:[bx + 7], 0x1e */ tick(s,UINT32_C(0x233821),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x233826): { /* jne 0x233836 */ tick(s,UINT32_C(0x233826),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233836))&65535u));return;} }
case UINT32_C(0x233828): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x233828),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x23382c): { /* mov word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x23382c),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x1e),16); }
case UINT32_C(0x233833): { /* jmp 0x233d7c */ tick(s,UINT32_C(0x233833),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x233836): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x233836),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x23383c): { /* jne 0x23384e */ tick(s,UINT32_C(0x23383c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23384e))&65535u));return;} }
case UINT32_C(0x23383e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x23383e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233842): { /* mov bx, ax */ tick(s,UINT32_C(0x233842),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233844): { /* or byte ptr es:[bx + 0x93c], 0x10 */ tick(s,UINT32_C(0x233844),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23384a): { /* jmp 0x233ae1 */ tick(s,UINT32_C(0x23384a),3); s->ip=(sb(s,CS)+((UINT32_C(0x233ae1))&65535u));return; }
case UINT32_C(0x23384d): { /* nop  */ tick(s,UINT32_C(0x23384d),1);  }
case UINT32_C(0x23384e): { /* mov ax, word ptr es:[bx + 0x18] */ tick(s,UINT32_C(0x23384e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233852): { /* mov dx, word ptr es:[bx + 0x1a] */ tick(s,UINT32_C(0x233852),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233856): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x233856),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233859): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x233859),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23385c): { /* cmp byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x23385c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233862): { /* je 0x233867 */ tick(s,UINT32_C(0x233862),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233867))&65535u));return;} }
case UINT32_C(0x233864): { /* jmp 0x23393d */ tick(s,UINT32_C(0x233864),3); s->ip=(sb(s,CS)+((UINT32_C(0x23393d))&65535u));return; }
case UINT32_C(0x233867): { /* cmp byte ptr es:[bx + 6], 9 */ tick(s,UINT32_C(0x233867),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x23386c): { /* je 0x233886 */ tick(s,UINT32_C(0x23386c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233886))&65535u));return;} }
case UINT32_C(0x23386e): { /* cmp byte ptr es:[bx + 0x14], 0xb */ tick(s,UINT32_C(0x23386e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x233873): { /* je 0x233886 */ tick(s,UINT32_C(0x233873),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233886))&65535u));return;} }
case UINT32_C(0x233875): { /* lea ax, [bx + 8] */ tick(s,UINT32_C(0x233875),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233878): { /* push es */ tick(s,UINT32_C(0x233878),1); push(s,s->seg[0],16); }
case UINT32_C(0x233879): { /* push ax */ tick(s,UINT32_C(0x233879),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23387a): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x23387a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x387f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x23387f): { /* add sp, 4 */ tick(s,UINT32_C(0x23387f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233882): { /* or al, al */ tick(s,UINT32_C(0x233882),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233884): { /* jne 0x2338b8 */ tick(s,UINT32_C(0x233884),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2338b8))&65535u));return;} }
case UINT32_C(0x233886): { /* mov es, word ptr [0x6be4] */ tick(s,UINT32_C(0x233886),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be4))&65535u)),16)); }
case UINT32_C(0x23388a): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x23388a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233890): { /* je 0x2338aa */ tick(s,UINT32_C(0x233890),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2338aa))&65535u));return;} }
case UINT32_C(0x233892): { /* mov es, word ptr [0x6be6] */ tick(s,UINT32_C(0x233892),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be6))&65535u)),16)); }
case UINT32_C(0x233896): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x233896),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x23389c): { /* je 0x2338aa */ tick(s,UINT32_C(0x23389c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2338aa))&65535u));return;} }
case UINT32_C(0x23389e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23389e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2338a1): { /* mov byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x2338a1),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x2338a7): { /* jmp 0x2338b3 */ if(rd(s,UINT32_C(0x2338a7),16)==0x9090){record_tick(s,UINT32_C(0x2338a7));record_tick(s,UINT32_C(0x2338a8));s->ip=UINT32_C(0x2338a9);return;}tick(s,UINT32_C(0x2338a7),2); s->ip=(sb(s,CS)+((UINT32_C(0x2338b3))&65535u));return; }
case UINT32_C(0x2338a9): { /* nop  */ tick(s,UINT32_C(0x2338a9),1);  }
case UINT32_C(0x2338aa): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2338aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2338ad): { /* mov byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x2338ad),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x2338b3): { /* jmp 0x23393d */ tick(s,UINT32_C(0x2338b3),3); s->ip=(sb(s,CS)+((UINT32_C(0x23393d))&65535u));return; }
case UINT32_C(0x2338b6): { /* nop  */ tick(s,UINT32_C(0x2338b6),1);  }
case UINT32_C(0x2338b7): { /* nop  */ tick(s,UINT32_C(0x2338b7),1);  }
case UINT32_C(0x2338b8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2338b8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2338bb): { /* cmp byte ptr es:[bx + 0x4bc], 2 */ tick(s,UINT32_C(0x2338bb),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2338c1): { /* je 0x2338f6 */ tick(s,UINT32_C(0x2338c1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2338f6))&65535u));return;} }
case UINT32_C(0x2338c3): { /* test byte ptr es:[bx + 2], 0x40 */ tick(s,UINT32_C(0x2338c3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x2338c8): { /* jne 0x2338f6 */ tick(s,UINT32_C(0x2338c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2338f6))&65535u));return;} }
case UINT32_C(0x2338ca): { /* test byte ptr es:[bx + 4], 0x40 */ tick(s,UINT32_C(0x2338ca),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x2338cf): { /* jne 0x2338f6 */ tick(s,UINT32_C(0x2338cf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2338f6))&65535u));return;} }
case UINT32_C(0x2338d1): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x2338d1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x2338d5): { /* jl 0x2338f6 */ tick(s,UINT32_C(0x2338d5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2338f6))&65535u));return;} }
case UINT32_C(0x2338d7): { /* jg 0x2338df */ tick(s,UINT32_C(0x2338d7),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2338df))&65535u));return;} }
case UINT32_C(0x2338d9): { /* cmp word ptr [bp - 0xa], -0x80 */ tick(s,UINT32_C(0x2338d9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffff80),v=alu(s,2,a,b,16); }
case UINT32_C(0x2338dd): { /* jb 0x2338f6 */ tick(s,UINT32_C(0x2338dd),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2338f6))&65535u));return;} }
case UINT32_C(0x2338df): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x2338df),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2338e3): { /* jg 0x2338f6 */ tick(s,UINT32_C(0x2338e3),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2338f6))&65535u));return;} }
case UINT32_C(0x2338e5): { /* jl 0x2338ed */ tick(s,UINT32_C(0x2338e5),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2338ed))&65535u));return;} }
case UINT32_C(0x2338e7): { /* cmp word ptr [bp - 0xa], 0x7f */ tick(s,UINT32_C(0x2338e7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2338eb): { /* ja 0x2338f6 */ tick(s,UINT32_C(0x2338eb),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2338f6))&65535u));return;} }
case UINT32_C(0x2338ed): { /* mov byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x2338ed),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2338f3): { /* jmp 0x23393d */ if(rd(s,UINT32_C(0x2338f3),16)==0x9090){record_tick(s,UINT32_C(0x2338f3));record_tick(s,UINT32_C(0x2338f4));s->ip=UINT32_C(0x2338f5);return;}tick(s,UINT32_C(0x2338f3),2); s->ip=(sb(s,CS)+((UINT32_C(0x23393d))&65535u));return; }
case UINT32_C(0x2338f5): { /* nop  */ tick(s,UINT32_C(0x2338f5),1);  }
case UINT32_C(0x2338f6): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x2338f6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2338f9): { /* or ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2338f9),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2338fc): { /* jne 0x23390a */ tick(s,UINT32_C(0x2338fc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x23390a))&65535u));return;} }
case UINT32_C(0x2338fe): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x2338fe),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233901): { /* mov byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x233901),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233907): { /* jmp 0x23393d */ if(rd(s,UINT32_C(0x233907),16)==0x9090){record_tick(s,UINT32_C(0x233907));record_tick(s,UINT32_C(0x233908));s->ip=UINT32_C(0x233909);return;}tick(s,UINT32_C(0x233907),2); s->ip=(sb(s,CS)+((UINT32_C(0x23393d))&65535u));return; }
case UINT32_C(0x233909): { /* nop  */ tick(s,UINT32_C(0x233909),1);  }
case UINT32_C(0x23390a): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x23390a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x23390e): { /* jl 0x233934 */ tick(s,UINT32_C(0x23390e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x233934))&65535u));return;} }
case UINT32_C(0x233910): { /* jg 0x233919 */ tick(s,UINT32_C(0x233910),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x233919))&65535u));return;} }
case UINT32_C(0x233912): { /* cmp word ptr [bp - 0xa], 0x8000 */ tick(s,UINT32_C(0x233912),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x233917): { /* jb 0x233934 */ tick(s,UINT32_C(0x233917),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x233934))&65535u));return;} }
case UINT32_C(0x233919): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x233919),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x23391d): { /* jg 0x233934 */ tick(s,UINT32_C(0x23391d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x233934))&65535u));return;} }
case UINT32_C(0x23391f): { /* jl 0x233928 */ tick(s,UINT32_C(0x23391f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x233928))&65535u));return;} }
case UINT32_C(0x233921): { /* cmp word ptr [bp - 0xa], 0x7fff */ tick(s,UINT32_C(0x233921),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x233926): { /* ja 0x233934 */ tick(s,UINT32_C(0x233926),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x233934))&65535u));return;} }
case UINT32_C(0x233928): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233928),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x23392b): { /* mov byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x23392b),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x233931): { /* jmp 0x23393d */ if(rd(s,UINT32_C(0x233931),16)==0x9090){record_tick(s,UINT32_C(0x233931));record_tick(s,UINT32_C(0x233932));s->ip=UINT32_C(0x233933);return;}tick(s,UINT32_C(0x233931),2); s->ip=(sb(s,CS)+((UINT32_C(0x23393d))&65535u));return; }
case UINT32_C(0x233933): { /* nop  */ tick(s,UINT32_C(0x233933),1);  }
case UINT32_C(0x233934): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233934),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233937): { /* mov byte ptr es:[bx + 0x4ba], 3 */ tick(s,UINT32_C(0x233937),6); wr(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x23393d): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x23393d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233940): { /* cmp byte ptr es:[bx + 0x4ba], 0 */ tick(s,UINT32_C(0x233940),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233946): { /* jne 0x2339a6 */ tick(s,UINT32_C(0x233946),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2339a6))&65535u));return;} }
case UINT32_C(0x233948): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233948),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x23394c): { /* mov bl, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x23394c),5); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233951): { /* sub bh, bh */ tick(s,UINT32_C(0x233951),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233953): { /* dec bx */ tick(s,UINT32_C(0x233953),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233954): { /* dec bx */ tick(s,UINT32_C(0x233954),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233955): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233955),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233959): { /* and byte ptr es:[bx + 0x93c], 0xfe */ tick(s,UINT32_C(0x233959),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x23395f): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x23395f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233962): { /* mov si, ax */ tick(s,UINT32_C(0x233962),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233964): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233964),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233967): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233967),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23396a): { /* push 1 */ tick(s,UINT32_C(0x23396a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x23396c): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x23396c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x23396f): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x23396f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233972): { /* push ax */ tick(s,UINT32_C(0x233972),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233973): { /* push 1 */ tick(s,UINT32_C(0x233973),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233975): { /* push cs */ tick(s,UINT32_C(0x233975),1); push(s,s->seg[1],16); }
case UINT32_C(0x233976): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233976),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3979),16);s->ip=target;return; }
case UINT32_C(0x233979): { /* add sp, 0xe */ tick(s,UINT32_C(0x233979),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23397c): { /* or al, al */ tick(s,UINT32_C(0x23397c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x23397e): { /* je 0x233982 */ tick(s,UINT32_C(0x23397e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233982))&65535u));return;} }
case UINT32_C(0x233980): { /* jmp 0x2339a3 */ if(rd(s,UINT32_C(0x233980),16)==0x9090){record_tick(s,UINT32_C(0x233980));record_tick(s,UINT32_C(0x233981));s->ip=UINT32_C(0x233982);return;}tick(s,UINT32_C(0x233980),2); s->ip=(sb(s,CS)+((UINT32_C(0x2339a3))&65535u));return; }
case UINT32_C(0x233982): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233982),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233985): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233985),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233988): { /* add ax, 8 */ tick(s,UINT32_C(0x233988),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x23398b): { /* push dx */ tick(s,UINT32_C(0x23398b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23398c): { /* push ax */ tick(s,UINT32_C(0x23398c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x23398d): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x23398d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3992),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233992): { /* add sp, 4 */ tick(s,UINT32_C(0x233992),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233995): { /* or al, al */ tick(s,UINT32_C(0x233995),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233997): { /* jne 0x2339a3 */ tick(s,UINT32_C(0x233997),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2339a3))&65535u));return;} }
case UINT32_C(0x233999): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x233999),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x23399d): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x23399d),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2339a3): { /* jmp 0x233ae1 */ tick(s,UINT32_C(0x2339a3),3); s->ip=(sb(s,CS)+((UINT32_C(0x233ae1))&65535u));return; }
case UINT32_C(0x2339a6): { /* cmp byte ptr es:[bx + 0x4ba], 1 */ tick(s,UINT32_C(0x2339a6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x2339ac): { /* jne 0x2339be */ tick(s,UINT32_C(0x2339ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2339be))&65535u));return;} }
case UINT32_C(0x2339ae): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x2339ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x2339b2): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x2339b2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2339b5): { /* or byte ptr es:[bx + 0x93c], 0x10 */ tick(s,UINT32_C(0x2339b5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2339bb): { /* jmp 0x233ae1 */ tick(s,UINT32_C(0x2339bb),3); s->ip=(sb(s,CS)+((UINT32_C(0x233ae1))&65535u));return; }
case UINT32_C(0x2339be): { /* cmp byte ptr es:[bx + 0x4ba], 2 */ tick(s,UINT32_C(0x2339be),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4ba) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x2339c4): { /* je 0x2339c9 */ tick(s,UINT32_C(0x2339c4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2339c9))&65535u));return;} }
case UINT32_C(0x2339c6): { /* jmp 0x233a64 */ tick(s,UINT32_C(0x2339c6),3); s->ip=(sb(s,CS)+((UINT32_C(0x233a64))&65535u));return; }
case UINT32_C(0x2339c9): { /* push es */ tick(s,UINT32_C(0x2339c9),1); push(s,s->seg[0],16); }
case UINT32_C(0x2339ca): { /* push bx */ tick(s,UINT32_C(0x2339ca),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2339cb): { /* push 0 */ tick(s,UINT32_C(0x2339cb),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2339cd): { /* push 2 */ tick(s,UINT32_C(0x2339cd),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x2339cf): { /* push 0 */ tick(s,UINT32_C(0x2339cf),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2339d1): { /* push 0 */ tick(s,UINT32_C(0x2339d1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2339d3): { /* push 0 */ tick(s,UINT32_C(0x2339d3),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2339d5): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x2339d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x2339d9): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x2339d9),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2339dd): { /* sub ah, ah */ tick(s,UINT32_C(0x2339dd),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2339df): { /* push ax */ tick(s,UINT32_C(0x2339df),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2339e0): { /* push cs */ tick(s,UINT32_C(0x2339e0),1); push(s,s->seg[1],16); }
case UINT32_C(0x2339e1): { /* call 0x23000a */ tick(s,UINT32_C(0x2339e1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x39e4),16);s->ip=target;return; }
case UINT32_C(0x2339e4): { /* add sp, 0x10 */ tick(s,UINT32_C(0x2339e4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2339e7): { /* or al, al */ tick(s,UINT32_C(0x2339e7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2339e9): { /* je 0x2339ee */ tick(s,UINT32_C(0x2339e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2339ee))&65535u));return;} }
case UINT32_C(0x2339eb): { /* jmp 0x233a02 */ if(rd(s,UINT32_C(0x2339eb),16)==0x9090){record_tick(s,UINT32_C(0x2339eb));record_tick(s,UINT32_C(0x2339ec));s->ip=UINT32_C(0x2339ed);return;}tick(s,UINT32_C(0x2339eb),2); s->ip=(sb(s,CS)+((UINT32_C(0x233a02))&65535u));return; }
case UINT32_C(0x2339ed): { /* nop  */ tick(s,UINT32_C(0x2339ed),1);  }
case UINT32_C(0x2339ee): { /* push 0 */ tick(s,UINT32_C(0x2339ee),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2339f0): { /* push 0 */ tick(s,UINT32_C(0x2339f0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2339f2): { /* push 0x7fff */ tick(s,UINT32_C(0x2339f2),3); push(s,UINT32_C(0x7fff),16); }
case UINT32_C(0x2339f5): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x2339f5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2339f8): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x2339f8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2339fb): { /* push cs */ tick(s,UINT32_C(0x2339fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x2339fc): { /* call 0x2302de */ tick(s,UINT32_C(0x2339fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2302de))&65535u));push(s,UINT32_C(0x39ff),16);s->ip=target;return; }
case UINT32_C(0x2339ff): { /* add sp, 0xa */ tick(s,UINT32_C(0x2339ff),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a02): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233a02),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233a06): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x233a06),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a09): { /* or byte ptr es:[bx + 0x93c], 0x20 */ tick(s,UINT32_C(0x233a09),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233a0f): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233a0f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233a12): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233a12),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233a15): { /* push 1 */ tick(s,UINT32_C(0x233a15),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233a17): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233a17),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233a1a): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x233a1a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233a1d): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233a1d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233a21): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x233a21),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x233a27): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233a27),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233a2b): { /* sub ah, ah */ tick(s,UINT32_C(0x233a2b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233a2d): { /* dec ax */ tick(s,UINT32_C(0x233a2d),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a2e): { /* dec ax */ tick(s,UINT32_C(0x233a2e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a2f): { /* push ax */ tick(s,UINT32_C(0x233a2f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233a30): { /* push 2 */ tick(s,UINT32_C(0x233a30),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x233a32): { /* push cs */ tick(s,UINT32_C(0x233a32),1); push(s,s->seg[1],16); }
case UINT32_C(0x233a33): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233a33),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3a36),16);s->ip=target;return; }
case UINT32_C(0x233a36): { /* add sp, 0xe */ tick(s,UINT32_C(0x233a36),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a39): { /* or al, al */ tick(s,UINT32_C(0x233a39),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233a3b): { /* je 0x233a40 */ tick(s,UINT32_C(0x233a3b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233a40))&65535u));return;} }
case UINT32_C(0x233a3d): { /* jmp 0x233a61 */ if(rd(s,UINT32_C(0x233a3d),16)==0x9090){record_tick(s,UINT32_C(0x233a3d));record_tick(s,UINT32_C(0x233a3e));s->ip=UINT32_C(0x233a3f);return;}tick(s,UINT32_C(0x233a3d),2); s->ip=(sb(s,CS)+((UINT32_C(0x233a61))&65535u));return; }
case UINT32_C(0x233a3f): { /* nop  */ tick(s,UINT32_C(0x233a3f),1);  }
case UINT32_C(0x233a40): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233a40),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a43): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233a43),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a46): { /* add ax, 8 */ tick(s,UINT32_C(0x233a46),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a49): { /* push dx */ tick(s,UINT32_C(0x233a49),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233a4a): { /* push ax */ tick(s,UINT32_C(0x233a4a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233a4b): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x233a4b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a50),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233a50): { /* add sp, 4 */ tick(s,UINT32_C(0x233a50),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a53): { /* or al, al */ tick(s,UINT32_C(0x233a53),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233a55): { /* jne 0x233a61 */ tick(s,UINT32_C(0x233a55),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233a61))&65535u));return;} }
case UINT32_C(0x233a57): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x233a57),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x233a5b): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x233a5b),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233a61): { /* jmp 0x233ae1 */ if(rd(s,UINT32_C(0x233a61),16)==0x9090){record_tick(s,UINT32_C(0x233a61));record_tick(s,UINT32_C(0x233a62));s->ip=UINT32_C(0x233a63);return;}tick(s,UINT32_C(0x233a61),2); s->ip=(sb(s,CS)+((UINT32_C(0x233ae1))&65535u));return; }
case UINT32_C(0x233a63): { /* nop  */ tick(s,UINT32_C(0x233a63),1);  }
case UINT32_C(0x233a64): { /* push es */ tick(s,UINT32_C(0x233a64),1); push(s,s->seg[0],16); }
case UINT32_C(0x233a65): { /* push bx */ tick(s,UINT32_C(0x233a65),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233a66): { /* push 0 */ tick(s,UINT32_C(0x233a66),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233a68): { /* push 4 */ tick(s,UINT32_C(0x233a68),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x233a6a): { /* push 0 */ tick(s,UINT32_C(0x233a6a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233a6c): { /* push 0 */ tick(s,UINT32_C(0x233a6c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233a6e): { /* push 0 */ tick(s,UINT32_C(0x233a6e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233a70): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233a70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233a74): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233a74),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233a78): { /* sub ah, ah */ tick(s,UINT32_C(0x233a78),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233a7a): { /* push ax */ tick(s,UINT32_C(0x233a7a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233a7b): { /* push cs */ tick(s,UINT32_C(0x233a7b),1); push(s,s->seg[1],16); }
case UINT32_C(0x233a7c): { /* call 0x23000a */ tick(s,UINT32_C(0x233a7c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x3a7f),16);s->ip=target;return; }
case UINT32_C(0x233a7f): { /* add sp, 0x10 */ tick(s,UINT32_C(0x233a7f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a82): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233a82),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233a86): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x233a86),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233a89): { /* or byte ptr es:[bx + 0x93c], 0x30 */ tick(s,UINT32_C(0x233a89),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233a8f): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233a8f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233a92): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233a92),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233a95): { /* push 1 */ tick(s,UINT32_C(0x233a95),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x233a97): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233a97),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233a9a): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x233a9a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233a9d): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233a9d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233aa1): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x233aa1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x233aa7): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233aa7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233aab): { /* sub ah, ah */ tick(s,UINT32_C(0x233aab),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233aad): { /* sub ax, 4 */ tick(s,UINT32_C(0x233aad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233ab0): { /* push ax */ tick(s,UINT32_C(0x233ab0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233ab1): { /* push 4 */ tick(s,UINT32_C(0x233ab1),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x233ab3): { /* push cs */ tick(s,UINT32_C(0x233ab3),1); push(s,s->seg[1],16); }
case UINT32_C(0x233ab4): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233ab4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3ab7),16);s->ip=target;return; }
case UINT32_C(0x233ab7): { /* add sp, 0xe */ tick(s,UINT32_C(0x233ab7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233aba): { /* or al, al */ tick(s,UINT32_C(0x233aba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233abc): { /* je 0x233ac0 */ tick(s,UINT32_C(0x233abc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233ac0))&65535u));return;} }
case UINT32_C(0x233abe): { /* jmp 0x233ae1 */ if(rd(s,UINT32_C(0x233abe),16)==0x9090){record_tick(s,UINT32_C(0x233abe));record_tick(s,UINT32_C(0x233abf));s->ip=UINT32_C(0x233ac0);return;}tick(s,UINT32_C(0x233abe),2); s->ip=(sb(s,CS)+((UINT32_C(0x233ae1))&65535u));return; }
case UINT32_C(0x233ac0): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233ac0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233ac3): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233ac3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233ac6): { /* add ax, 8 */ tick(s,UINT32_C(0x233ac6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233ac9): { /* push dx */ tick(s,UINT32_C(0x233ac9),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233aca): { /* push ax */ tick(s,UINT32_C(0x233aca),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233acb): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x233acb),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ad0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233ad0): { /* add sp, 4 */ tick(s,UINT32_C(0x233ad0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233ad3): { /* or al, al */ tick(s,UINT32_C(0x233ad3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233ad5): { /* jne 0x233ae1 */ tick(s,UINT32_C(0x233ad5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233ae1))&65535u));return;} }
case UINT32_C(0x233ad7): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x233ad7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x233adb): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x233adb),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233ae1): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233ae1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233ae4): { /* cmp byte ptr es:[bx + 0x4bc], 2 */ tick(s,UINT32_C(0x233ae4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x233aea): { /* je 0x233aef */ tick(s,UINT32_C(0x233aea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233aef))&65535u));return;} }
case UINT32_C(0x233aec): { /* jmp 0x233d1f */ tick(s,UINT32_C(0x233aec),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d1f))&65535u));return; }
case UINT32_C(0x233aef): { /* cmp word ptr es:[bx + 4], -1 */ tick(s,UINT32_C(0x233aef),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x233af4): { /* je 0x233b12 */ tick(s,UINT32_C(0x233af4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b12))&65535u));return;} }
case UINT32_C(0x233af6): { /* mov ax, word ptr es:[bx + 4] */ tick(s,UINT32_C(0x233af6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233afa): { /* mov cx, ax */ tick(s,UINT32_C(0x233afa),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233afc): { /* test al, 0x40 */ tick(s,UINT32_C(0x233afc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x233afe): { /* jne 0x233b12 */ tick(s,UINT32_C(0x233afe),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b12))&65535u));return;} }
case UINT32_C(0x233b00): { /* test ch, 8 */ tick(s,UINT32_C(0x233b00),3); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x233b03): { /* jne 0x233b12 */ tick(s,UINT32_C(0x233b03),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b12))&65535u));return;} }
case UINT32_C(0x233b05): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233b05),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233b09): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x233b09),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233b0c): { /* or byte ptr es:[bx + 0x93c], 4 */ tick(s,UINT32_C(0x233b0c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233b12): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233b12),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233b15): { /* cmp byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x233b15),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x233b1b): { /* jne 0x233b2e */ tick(s,UINT32_C(0x233b1b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b2e))&65535u));return;} }
case UINT32_C(0x233b1d): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233b1d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233b21): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x233b21),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233b24): { /* or byte ptr es:[bx + 0x93c], 1 */ tick(s,UINT32_C(0x233b24),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233b2a): { /* jmp 0x233d1f */ tick(s,UINT32_C(0x233b2a),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d1f))&65535u));return; }
case UINT32_C(0x233b2d): { /* nop  */ tick(s,UINT32_C(0x233b2d),1);  }
case UINT32_C(0x233b2e): { /* mov ax, word ptr es:[bx + 0x270] */ tick(s,UINT32_C(0x233b2e),5); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x270) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233b33): { /* mov dx, word ptr es:[bx + 0x272] */ tick(s,UINT32_C(0x233b33),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x272) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233b38): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x233b38),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233b3b): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x233b3b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233b3e): { /* cmp byte ptr es:[bx + 0x4bb], 0 */ tick(s,UINT32_C(0x233b3e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233b44): { /* je 0x233b49 */ tick(s,UINT32_C(0x233b44),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b49))&65535u));return;} }
case UINT32_C(0x233b46): { /* jmp 0x233be1 */ tick(s,UINT32_C(0x233b46),3); s->ip=(sb(s,CS)+((UINT32_C(0x233be1))&65535u));return; }
case UINT32_C(0x233b49): { /* cmp byte ptr es:[bx + 7], 9 */ tick(s,UINT32_C(0x233b49),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x7) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x233b4e): { /* je 0x233b6a */ tick(s,UINT32_C(0x233b4e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b6a))&65535u));return;} }
case UINT32_C(0x233b50): { /* cmp byte ptr es:[bx + 0x26c], 0xb */ tick(s,UINT32_C(0x233b50),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x26c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x233b56): { /* je 0x233b6a */ tick(s,UINT32_C(0x233b56),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b6a))&65535u));return;} }
case UINT32_C(0x233b58): { /* lea ax, [bx + 0x260] */ tick(s,UINT32_C(0x233b58),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x260) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233b5c): { /* push es */ tick(s,UINT32_C(0x233b5c),1); push(s,s->seg[0],16); }
case UINT32_C(0x233b5d): { /* push ax */ tick(s,UINT32_C(0x233b5d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233b5e): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x233b5e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3b63),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233b63): { /* add sp, 4 */ tick(s,UINT32_C(0x233b63),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233b66): { /* or al, al */ tick(s,UINT32_C(0x233b66),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233b68): { /* jne 0x233b9a */ tick(s,UINT32_C(0x233b68),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b9a))&65535u));return;} }
case UINT32_C(0x233b6a): { /* mov es, word ptr [0x6be4] */ tick(s,UINT32_C(0x233b6a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be4))&65535u)),16)); }
case UINT32_C(0x233b6e): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x233b6e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233b74): { /* je 0x233b8e */ tick(s,UINT32_C(0x233b74),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b8e))&65535u));return;} }
case UINT32_C(0x233b76): { /* mov es, word ptr [0x6be6] */ tick(s,UINT32_C(0x233b76),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be6))&65535u)),16)); }
case UINT32_C(0x233b7a): { /* cmp byte ptr es:[0x341b], 0 */ tick(s,UINT32_C(0x233b7a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341b))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233b80): { /* je 0x233b8e */ tick(s,UINT32_C(0x233b80),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233b8e))&65535u));return;} }
case UINT32_C(0x233b82): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233b82),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233b85): { /* mov byte ptr es:[bx + 0x4bb], 3 */ tick(s,UINT32_C(0x233b85),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x233b8b): { /* jmp 0x233b97 */ if(rd(s,UINT32_C(0x233b8b),16)==0x9090){record_tick(s,UINT32_C(0x233b8b));record_tick(s,UINT32_C(0x233b8c));s->ip=UINT32_C(0x233b8d);return;}tick(s,UINT32_C(0x233b8b),2); s->ip=(sb(s,CS)+((UINT32_C(0x233b97))&65535u));return; }
case UINT32_C(0x233b8d): { /* nop  */ tick(s,UINT32_C(0x233b8d),1);  }
case UINT32_C(0x233b8e): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233b8e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233b91): { /* mov byte ptr es:[bx + 0x4bb], 2 */ tick(s,UINT32_C(0x233b91),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x233b97): { /* jmp 0x233be1 */ if(rd(s,UINT32_C(0x233b97),16)==0x9090){record_tick(s,UINT32_C(0x233b97));record_tick(s,UINT32_C(0x233b98));s->ip=UINT32_C(0x233b99);return;}tick(s,UINT32_C(0x233b97),2); s->ip=(sb(s,CS)+((UINT32_C(0x233be1))&65535u));return; }
case UINT32_C(0x233b99): { /* nop  */ tick(s,UINT32_C(0x233b99),1);  }
case UINT32_C(0x233b9a): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x233b9a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233b9d): { /* or ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x233b9d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233ba0): { /* jne 0x233bae */ tick(s,UINT32_C(0x233ba0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233bae))&65535u));return;} }
case UINT32_C(0x233ba2): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233ba2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233ba5): { /* mov byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x233ba5),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233bab): { /* jmp 0x233be1 */ if(rd(s,UINT32_C(0x233bab),16)==0x9090){record_tick(s,UINT32_C(0x233bab));record_tick(s,UINT32_C(0x233bac));s->ip=UINT32_C(0x233bad);return;}tick(s,UINT32_C(0x233bab),2); s->ip=(sb(s,CS)+((UINT32_C(0x233be1))&65535u));return; }
case UINT32_C(0x233bad): { /* nop  */ tick(s,UINT32_C(0x233bad),1);  }
case UINT32_C(0x233bae): { /* cmp word ptr [bp - 8], -1 */ tick(s,UINT32_C(0x233bae),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x233bb2): { /* jl 0x233bd8 */ tick(s,UINT32_C(0x233bb2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x233bd8))&65535u));return;} }
case UINT32_C(0x233bb4): { /* jg 0x233bbd */ tick(s,UINT32_C(0x233bb4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x233bbd))&65535u));return;} }
case UINT32_C(0x233bb6): { /* cmp word ptr [bp - 0xa], 0x8000 */ tick(s,UINT32_C(0x233bb6),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8000),v=alu(s,2,a,b,16); }
case UINT32_C(0x233bbb): { /* jb 0x233bd8 */ tick(s,UINT32_C(0x233bbb),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x233bd8))&65535u));return;} }
case UINT32_C(0x233bbd): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x233bbd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x233bc1): { /* jg 0x233bd8 */ tick(s,UINT32_C(0x233bc1),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x233bd8))&65535u));return;} }
case UINT32_C(0x233bc3): { /* jl 0x233bcc */ tick(s,UINT32_C(0x233bc3),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x233bcc))&65535u));return;} }
case UINT32_C(0x233bc5): { /* cmp word ptr [bp - 0xa], 0x7fff */ tick(s,UINT32_C(0x233bc5),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x7fff),v=alu(s,2,a,b,16); }
case UINT32_C(0x233bca): { /* ja 0x233bd8 */ tick(s,UINT32_C(0x233bca),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x233bd8))&65535u));return;} }
case UINT32_C(0x233bcc): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233bcc),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233bcf): { /* mov byte ptr es:[bx + 0x4bb], 2 */ tick(s,UINT32_C(0x233bcf),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x233bd5): { /* jmp 0x233be1 */ if(rd(s,UINT32_C(0x233bd5),16)==0x9090){record_tick(s,UINT32_C(0x233bd5));record_tick(s,UINT32_C(0x233bd6));s->ip=UINT32_C(0x233bd7);return;}tick(s,UINT32_C(0x233bd5),2); s->ip=(sb(s,CS)+((UINT32_C(0x233be1))&65535u));return; }
case UINT32_C(0x233bd7): { /* nop  */ tick(s,UINT32_C(0x233bd7),1);  }
case UINT32_C(0x233bd8): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233bd8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233bdb): { /* mov byte ptr es:[bx + 0x4bb], 3 */ tick(s,UINT32_C(0x233bdb),6); wr(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x233be1): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233be1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233be4): { /* cmp byte ptr es:[bx + 0x4bb], 1 */ tick(s,UINT32_C(0x233be4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x233bea): { /* jne 0x233bfc */ tick(s,UINT32_C(0x233bea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233bfc))&65535u));return;} }
case UINT32_C(0x233bec): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233bec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233bf0): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x233bf0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233bf3): { /* or byte ptr es:[bx + 0x93c], 1 */ tick(s,UINT32_C(0x233bf3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233bf9): { /* jmp 0x233d1f */ tick(s,UINT32_C(0x233bf9),3); s->ip=(sb(s,CS)+((UINT32_C(0x233d1f))&65535u));return; }
case UINT32_C(0x233bfc): { /* cmp byte ptr es:[bx + 0x4bb], 2 */ tick(s,UINT32_C(0x233bfc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bb) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x233c02): { /* je 0x233c07 */ tick(s,UINT32_C(0x233c02),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233c07))&65535u));return;} }
case UINT32_C(0x233c04): { /* jmp 0x233ca2 */ tick(s,UINT32_C(0x233c04),3); s->ip=(sb(s,CS)+((UINT32_C(0x233ca2))&65535u));return; }
case UINT32_C(0x233c07): { /* push es */ tick(s,UINT32_C(0x233c07),1); push(s,s->seg[0],16); }
case UINT32_C(0x233c08): { /* push bx */ tick(s,UINT32_C(0x233c08),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233c09): { /* push 2 */ tick(s,UINT32_C(0x233c09),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x233c0b): { /* push 2 */ tick(s,UINT32_C(0x233c0b),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x233c0d): { /* push 0 */ tick(s,UINT32_C(0x233c0d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233c0f): { /* push 0 */ tick(s,UINT32_C(0x233c0f),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233c11): { /* push 0 */ tick(s,UINT32_C(0x233c11),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233c13): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233c13),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233c17): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233c17),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233c1b): { /* sub ah, ah */ tick(s,UINT32_C(0x233c1b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233c1d): { /* push ax */ tick(s,UINT32_C(0x233c1d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233c1e): { /* push cs */ tick(s,UINT32_C(0x233c1e),1); push(s,s->seg[1],16); }
case UINT32_C(0x233c1f): { /* call 0x23000a */ tick(s,UINT32_C(0x233c1f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x3c22),16);s->ip=target;return; }
case UINT32_C(0x233c22): { /* add sp, 0x10 */ tick(s,UINT32_C(0x233c22),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c25): { /* or al, al */ tick(s,UINT32_C(0x233c25),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233c27): { /* je 0x233c2c */ tick(s,UINT32_C(0x233c27),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233c2c))&65535u));return;} }
case UINT32_C(0x233c29): { /* jmp 0x233c40 */ if(rd(s,UINT32_C(0x233c29),16)==0x9090){record_tick(s,UINT32_C(0x233c29));record_tick(s,UINT32_C(0x233c2a));s->ip=UINT32_C(0x233c2b);return;}tick(s,UINT32_C(0x233c29),2); s->ip=(sb(s,CS)+((UINT32_C(0x233c40))&65535u));return; }
case UINT32_C(0x233c2b): { /* nop  */ tick(s,UINT32_C(0x233c2b),1);  }
case UINT32_C(0x233c2c): { /* push 0 */ tick(s,UINT32_C(0x233c2c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233c2e): { /* push 0 */ tick(s,UINT32_C(0x233c2e),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233c30): { /* push 0x7fff */ tick(s,UINT32_C(0x233c30),3); push(s,UINT32_C(0x7fff),16); }
case UINT32_C(0x233c33): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233c33),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233c36): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x233c36),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233c39): { /* push cs */ tick(s,UINT32_C(0x233c39),1); push(s,s->seg[1],16); }
case UINT32_C(0x233c3a): { /* call 0x2302de */ tick(s,UINT32_C(0x233c3a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2302de))&65535u));push(s,UINT32_C(0x3c3d),16);s->ip=target;return; }
case UINT32_C(0x233c3d): { /* add sp, 0xa */ tick(s,UINT32_C(0x233c3d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c40): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233c40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233c44): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x233c44),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c47): { /* or byte ptr es:[bx + 0x93c], 2 */ tick(s,UINT32_C(0x233c47),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233c4d): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233c4d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233c50): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233c50),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233c53): { /* push 0 */ tick(s,UINT32_C(0x233c53),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233c55): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233c55),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233c58): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x233c58),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233c5b): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233c5b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233c5f): { /* add byte ptr es:[0x2d4f], 2 */ tick(s,UINT32_C(0x233c5f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x2),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x233c65): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233c65),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233c69): { /* sub ah, ah */ tick(s,UINT32_C(0x233c69),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233c6b): { /* dec ax */ tick(s,UINT32_C(0x233c6b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c6c): { /* dec ax */ tick(s,UINT32_C(0x233c6c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c6d): { /* push ax */ tick(s,UINT32_C(0x233c6d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233c6e): { /* push 2 */ tick(s,UINT32_C(0x233c6e),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x233c70): { /* push cs */ tick(s,UINT32_C(0x233c70),1); push(s,s->seg[1],16); }
case UINT32_C(0x233c71): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233c71),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3c74),16);s->ip=target;return; }
case UINT32_C(0x233c74): { /* add sp, 0xe */ tick(s,UINT32_C(0x233c74),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c77): { /* or al, al */ tick(s,UINT32_C(0x233c77),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233c79): { /* je 0x233c7e */ tick(s,UINT32_C(0x233c79),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233c7e))&65535u));return;} }
case UINT32_C(0x233c7b): { /* jmp 0x233c9f */ if(rd(s,UINT32_C(0x233c7b),16)==0x9090){record_tick(s,UINT32_C(0x233c7b));record_tick(s,UINT32_C(0x233c7c));s->ip=UINT32_C(0x233c7d);return;}tick(s,UINT32_C(0x233c7b),2); s->ip=(sb(s,CS)+((UINT32_C(0x233c9f))&65535u));return; }
case UINT32_C(0x233c7d): { /* nop  */ tick(s,UINT32_C(0x233c7d),1);  }
case UINT32_C(0x233c7e): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233c7e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c81): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233c81),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c84): { /* add ax, 0x260 */ tick(s,UINT32_C(0x233c84),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c87): { /* push dx */ tick(s,UINT32_C(0x233c87),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233c88): { /* push ax */ tick(s,UINT32_C(0x233c88),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233c89): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x233c89),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3c8e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233c8e): { /* add sp, 4 */ tick(s,UINT32_C(0x233c8e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233c91): { /* or al, al */ tick(s,UINT32_C(0x233c91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233c93): { /* jne 0x233c9f */ tick(s,UINT32_C(0x233c93),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233c9f))&65535u));return;} }
case UINT32_C(0x233c95): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x233c95),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x233c99): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x233c99),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233c9f): { /* jmp 0x233d1f */ if(rd(s,UINT32_C(0x233c9f),16)==0x9090){record_tick(s,UINT32_C(0x233c9f));record_tick(s,UINT32_C(0x233ca0));s->ip=UINT32_C(0x233ca1);return;}tick(s,UINT32_C(0x233c9f),2); s->ip=(sb(s,CS)+((UINT32_C(0x233d1f))&65535u));return; }
case UINT32_C(0x233ca1): { /* nop  */ tick(s,UINT32_C(0x233ca1),1);  }
case UINT32_C(0x233ca2): { /* push es */ tick(s,UINT32_C(0x233ca2),1); push(s,s->seg[0],16); }
case UINT32_C(0x233ca3): { /* push bx */ tick(s,UINT32_C(0x233ca3),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233ca4): { /* push 2 */ tick(s,UINT32_C(0x233ca4),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x233ca6): { /* push 4 */ tick(s,UINT32_C(0x233ca6),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x233ca8): { /* push 0 */ tick(s,UINT32_C(0x233ca8),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233caa): { /* push 0 */ tick(s,UINT32_C(0x233caa),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233cac): { /* push 0 */ tick(s,UINT32_C(0x233cac),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233cae): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233cae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233cb2): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233cb2),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233cb6): { /* sub ah, ah */ tick(s,UINT32_C(0x233cb6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233cb8): { /* push ax */ tick(s,UINT32_C(0x233cb8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233cb9): { /* push cs */ tick(s,UINT32_C(0x233cb9),1); push(s,s->seg[1],16); }
case UINT32_C(0x233cba): { /* call 0x23000a */ tick(s,UINT32_C(0x233cba),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x23000a))&65535u));push(s,UINT32_C(0x3cbd),16);s->ip=target;return; }
case UINT32_C(0x233cbd): { /* add sp, 0x10 */ tick(s,UINT32_C(0x233cbd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233cc0): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233cc0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233cc4): { /* mov bx, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x233cc4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233cc7): { /* or byte ptr es:[bx + 0x93c], 3 */ tick(s,UINT32_C(0x233cc7),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x233ccd): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233ccd),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233cd0): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233cd0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233cd3): { /* push 0 */ tick(s,UINT32_C(0x233cd3),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x233cd5): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x233cd5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233cd8): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x233cd8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x233cdb): { /* mov es, word ptr [0x6bd0] */ tick(s,UINT32_C(0x233cdb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd0))&65535u)),16)); }
case UINT32_C(0x233cdf): { /* add byte ptr es:[0x2d4f], 4 */ tick(s,UINT32_C(0x233cdf),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8),b=UINT32_C(0x4),v=alu(s,0,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),v,8); }
case UINT32_C(0x233ce5): { /* mov al, byte ptr es:[0x2d4f] */ tick(s,UINT32_C(0x233ce5),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d4f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233ce9): { /* sub ah, ah */ tick(s,UINT32_C(0x233ce9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233ceb): { /* sub ax, 4 */ tick(s,UINT32_C(0x233ceb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233cee): { /* push ax */ tick(s,UINT32_C(0x233cee),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233cef): { /* push 4 */ tick(s,UINT32_C(0x233cef),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x233cf1): { /* push cs */ tick(s,UINT32_C(0x233cf1),1); push(s,s->seg[1],16); }
case UINT32_C(0x233cf2): { /* call 0x2301c6 */ tick(s,UINT32_C(0x233cf2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2301c6))&65535u));push(s,UINT32_C(0x3cf5),16);s->ip=target;return; }
case UINT32_C(0x233cf5): { /* add sp, 0xe */ tick(s,UINT32_C(0x233cf5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233cf8): { /* or al, al */ tick(s,UINT32_C(0x233cf8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233cfa): { /* je 0x233cfe */ tick(s,UINT32_C(0x233cfa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233cfe))&65535u));return;} }
case UINT32_C(0x233cfc): { /* jmp 0x233d1f */ if(rd(s,UINT32_C(0x233cfc),16)==0x9090){record_tick(s,UINT32_C(0x233cfc));record_tick(s,UINT32_C(0x233cfd));s->ip=UINT32_C(0x233cfe);return;}tick(s,UINT32_C(0x233cfc),2); s->ip=(sb(s,CS)+((UINT32_C(0x233d1f))&65535u));return; }
case UINT32_C(0x233cfe): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x233cfe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d01): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x233d01),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d04): { /* add ax, 0x260 */ tick(s,UINT32_C(0x233d04),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x260),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d07): { /* push dx */ tick(s,UINT32_C(0x233d07),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233d08): { /* push ax */ tick(s,UINT32_C(0x233d08),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233d09): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x233d09),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d0e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x233d0e): { /* add sp, 4 */ tick(s,UINT32_C(0x233d0e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d11): { /* or al, al */ tick(s,UINT32_C(0x233d11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d13): { /* jne 0x233d1f */ tick(s,UINT32_C(0x233d13),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233d1f))&65535u));return;} }
case UINT32_C(0x233d15): { /* mov es, word ptr [0x6bd8] */ tick(s,UINT32_C(0x233d15),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd8))&65535u)),16)); }
case UINT32_C(0x233d19): { /* mov byte ptr es:[0x33ee], 1 */ tick(s,UINT32_C(0x233d19),6); wr(s,(sb(s,0)+((UINT32_C(0x33ee))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x233d1f): { /* mov es, word ptr [0x6be4] */ tick(s,UINT32_C(0x233d1f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6be4))&65535u)),16)); }
case UINT32_C(0x233d23): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x233d23),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x233d29): { /* je 0x233d43 */ tick(s,UINT32_C(0x233d29),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233d43))&65535u));return;} }
case UINT32_C(0x233d2b): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233d2b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233d2e): { /* cmp byte ptr es:[bx + 0x4bc], 2 */ tick(s,UINT32_C(0x233d2e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4bc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x233d34): { /* jne 0x233d4e */ tick(s,UINT32_C(0x233d34),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233d4e))&65535u));return;} }
case UINT32_C(0x233d36): { /* mov es, word ptr [0x6bd4] */ tick(s,UINT32_C(0x233d36),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bd4))&65535u)),16)); }
case UINT32_C(0x233d3a): { /* cmp word ptr es:[0x28d8], 0x80 */ tick(s,UINT32_C(0x233d3a),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28d8))&65535u)),16),b=UINT32_C(0x80),v=alu(s,2,a,b,16); }
case UINT32_C(0x233d41): { /* jne 0x233d4e */ tick(s,UINT32_C(0x233d41),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233d4e))&65535u));return;} }
case UINT32_C(0x233d43): { /* mov es, word ptr [0x6bbe] */ tick(s,UINT32_C(0x233d43),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bbe))&65535u)),16)); }
case UINT32_C(0x233d47): { /* mov word ptr es:[0x96], 0x5a */ tick(s,UINT32_C(0x233d47),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5a),16); }
case UINT32_C(0x233d4e): { /* jmp 0x233d7c */ if(rd(s,UINT32_C(0x233d4e),16)==0x9090){record_tick(s,UINT32_C(0x233d4e));record_tick(s,UINT32_C(0x233d4f));s->ip=UINT32_C(0x233d50);return;}tick(s,UINT32_C(0x233d4e),2); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x233d50): { /* jmp 0x233d7c */ if(rd(s,UINT32_C(0x233d50),16)==0x9090){record_tick(s,UINT32_C(0x233d50));record_tick(s,UINT32_C(0x233d51));s->ip=UINT32_C(0x233d52);return;}tick(s,UINT32_C(0x233d50),2); s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return; }
case UINT32_C(0x233d52): { /* dec ax */ tick(s,UINT32_C(0x233d52),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d53): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x233d53),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x233d56): { /* ja 0x233d7c */ tick(s,UINT32_C(0x233d56),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x233d7c))&65535u));return;} }
case UINT32_C(0x233d58): { /* shl ax, 1 */ tick(s,UINT32_C(0x233d58),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d5a): { /* xchg bx, ax */ tick(s,UINT32_C(0x233d5a),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d5b): { /* jmp word ptr cs:[bx + 0x3d60] */ tick(s,UINT32_C(0x233d5b),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x3d60) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x233d60): { /* pushf  */ tick(s,UINT32_C(0x233d60),1); push(s,s->flags|2,16); }
case UINT32_C(0x233d61): { /* and dh, byte ptr [bx + si - 0x3bde] */ tick(s,UINT32_C(0x233d61),4); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc422) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233d65): { /* and bl, al */ tick(s,UINT32_C(0x233d65),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d67): { /* and ch, ah */ tick(s,UINT32_C(0x233d67),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233d69): { /* and al, byte ptr [bx + si] */ tick(s,UINT32_C(0x233d69),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d6b): { /* and di, ax */ tick(s,UINT32_C(0x233d6b),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d6d): { /* and dx, word ptr [bp + 0x25] */ tick(s,UINT32_C(0x233d6d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x25) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,4,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d70): { /* push ss */ tick(s,UINT32_C(0x233d70),1); push(s,s->seg[2],16); }
case UINT32_C(0x233d71): { /* mov sp, 0x6026 */ tick(s,UINT32_C(0x233d71),4); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6026)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233d75): { /* sub al, ch */ tick(s,UINT32_C(0x233d75),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d77): { /* sub bh, byte ptr [si] */ tick(s,UINT32_C(0x233d77),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x233d79): { /* aaa  */ tick(s,UINT32_C(0x233d79),1); fail(s,"unsupported aaa"); }
case UINT32_C(0x233d7a): { /* push ds */ tick(s,UINT32_C(0x233d7a),1); push(s,s->seg[3],16); }
case UINT32_C(0x233d7b): { /* les bx, ptr cs:[bp + 6] */ tick(s,UINT32_C(0x233d7b),4); uint32_t a=(sb(s,1)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x233d7f);return;
case UINT32_C(0x233d7c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x233d7c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233d7f): { /* cmp byte ptr es:[bx], 4 */ tick(s,UINT32_C(0x233d7f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,2,a,b,8); }
case UINT32_C(0x233d83): { /* jne 0x233da8 */ tick(s,UINT32_C(0x233d83),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233da8))&65535u));return;} }
case UINT32_C(0x233d85): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x233d85),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d88): { /* shr al, 2 */ tick(s,UINT32_C(0x233d88),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d8b): { /* mov cl, byte ptr [bp - 2] */ tick(s,UINT32_C(0x233d8b),3); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d8e): { /* shl cl, 1 */ tick(s,UINT32_C(0x233d8e),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xff)),UINT32_C(0x1),8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d90): { /* or al, cl */ tick(s,UINT32_C(0x233d90),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d92): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233d92),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233d96): { /* or byte ptr es:[0x93c], al */ tick(s,UINT32_C(0x233d96),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93c))&65535u)),v,8); }
case UINT32_C(0x233d9b): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x233d9b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233d9e): { /* shl al, 6 */ tick(s,UINT32_C(0x233d9e),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233da1): { /* or byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x233da1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x233da6): { /* jmp 0x233dba */ if(rd(s,UINT32_C(0x233da6),16)==0x9090){record_tick(s,UINT32_C(0x233da6));record_tick(s,UINT32_C(0x233da7));s->ip=UINT32_C(0x233da8);return;}tick(s,UINT32_C(0x233da6),2); s->ip=(sb(s,CS)+((UINT32_C(0x233dba))&65535u));return; }
case UINT32_C(0x233da8): { /* mov al, byte ptr [bp - 4] */ tick(s,UINT32_C(0x233da8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233dab): { /* shl al, 3 */ tick(s,UINT32_C(0x233dab),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x3),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233dae): { /* or al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x233dae),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233db1): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233db1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233db5): { /* or byte ptr es:[0x93d], al */ tick(s,UINT32_C(0x233db5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93d))&65535u)),v,8); }
case UINT32_C(0x233dba): { /* mov es, word ptr [bp + 8] */ tick(s,UINT32_C(0x233dba),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x233dbd): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x233dbd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x233dc1): { /* jne 0x233df6 */ tick(s,UINT32_C(0x233dc1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233df6))&65535u));return;} }
case UINT32_C(0x233dc3): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233dc3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233dc6): { /* test byte ptr es:[bx + 0x4b8], 0x80 */ tick(s,UINT32_C(0x233dc6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x233dcc): { /* je 0x233de8 */ tick(s,UINT32_C(0x233dcc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233de8))&65535u));return;} }
case UINT32_C(0x233dce): { /* mov al, byte ptr es:[bx + 0x4b8] */ tick(s,UINT32_C(0x233dce),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233dd3): { /* shl al, 4 */ tick(s,UINT32_C(0x233dd3),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233dd6): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233dd6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233dda): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x233dda),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x233ddf): { /* or byte ptr es:[0x93e], 0x10 */ tick(s,UINT32_C(0x233ddf),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=UINT32_C(0x10),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x233de5): { /* jmp 0x233df6 */ if(rd(s,UINT32_C(0x233de5),16)==0x9090){record_tick(s,UINT32_C(0x233de5));record_tick(s,UINT32_C(0x233de6));s->ip=UINT32_C(0x233de7);return;}tick(s,UINT32_C(0x233de5),2); s->ip=(sb(s,CS)+((UINT32_C(0x233df6))&65535u));return; }
case UINT32_C(0x233de7): { /* nop  */ tick(s,UINT32_C(0x233de7),1);  }
case UINT32_C(0x233de8): { /* mov al, byte ptr es:[bx + 0x4b8] */ tick(s,UINT32_C(0x233de8),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233ded): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233ded),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233df1): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x233df1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x233df6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x233df6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233df9): { /* cmp byte ptr es:[bx], 2 */ tick(s,UINT32_C(0x233df9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x233dfd): { /* je 0x233e02 */ tick(s,UINT32_C(0x233dfd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233e02))&65535u));return;} }
case UINT32_C(0x233dff): { /* jmp 0x233e90 */ tick(s,UINT32_C(0x233dff),3); s->ip=(sb(s,CS)+((UINT32_C(0x233e90))&65535u));return; }
case UINT32_C(0x233e02): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x233e02),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x233e05): { /* test byte ptr es:[bx + 0x4b8], 0x80 */ tick(s,UINT32_C(0x233e05),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x233e0b): { /* je 0x233e3a */ tick(s,UINT32_C(0x233e0b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233e3a))&65535u));return;} }
case UINT32_C(0x233e0d): { /* mov al, byte ptr es:[bx + 0x4b8] */ tick(s,UINT32_C(0x233e0d),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e12): { /* and al, 4 */ tick(s,UINT32_C(0x233e12),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e14): { /* or al, 0x20 */ tick(s,UINT32_C(0x233e14),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e16): { /* shr al, 2 */ tick(s,UINT32_C(0x233e16),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e19): { /* mov cx, es */ tick(s,UINT32_C(0x233e19),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233e1b): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233e1b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233e1f): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x233e1f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x233e24): { /* mov es, cx */ tick(s,UINT32_C(0x233e24),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x233e26): { /* mov al, byte ptr es:[bx + 0x4b8] */ tick(s,UINT32_C(0x233e26),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e2b): { /* shl al, 6 */ tick(s,UINT32_C(0x233e2b),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e2e): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233e2e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233e32): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x233e32),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x233e37): { /* jmp 0x233e62 */ if(rd(s,UINT32_C(0x233e37),16)==0x9090){record_tick(s,UINT32_C(0x233e37));record_tick(s,UINT32_C(0x233e38));s->ip=UINT32_C(0x233e39);return;}tick(s,UINT32_C(0x233e37),2); s->ip=(sb(s,CS)+((UINT32_C(0x233e62))&65535u));return; }
case UINT32_C(0x233e39): { /* nop  */ tick(s,UINT32_C(0x233e39),1);  }
case UINT32_C(0x233e3a): { /* mov al, byte ptr es:[bx + 0x4b8] */ tick(s,UINT32_C(0x233e3a),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e3f): { /* and al, 0x1c */ tick(s,UINT32_C(0x233e3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e41): { /* shr al, 2 */ tick(s,UINT32_C(0x233e41),3); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x2),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e44): { /* mov cx, es */ tick(s,UINT32_C(0x233e44),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233e46): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233e46),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233e4a): { /* or byte ptr es:[0x93e], al */ tick(s,UINT32_C(0x233e4a),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93e))&65535u)),v,8); }
case UINT32_C(0x233e4f): { /* mov es, cx */ tick(s,UINT32_C(0x233e4f),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x233e51): { /* mov al, byte ptr es:[bx + 0x4b8] */ tick(s,UINT32_C(0x233e51),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e56): { /* shl al, 6 */ tick(s,UINT32_C(0x233e56),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x6),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e59): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233e59),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233e5d): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x233e5d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x233e62): { /* mov es, cx */ tick(s,UINT32_C(0x233e62),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x233e64): { /* test byte ptr es:[bx + 0x4b9], 0x80 */ tick(s,UINT32_C(0x233e64),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4b9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x233e6a): { /* je 0x233e80 */ tick(s,UINT32_C(0x233e6a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x233e80))&65535u));return;} }
case UINT32_C(0x233e6c): { /* mov al, byte ptr es:[bx + 0x4b9] */ tick(s,UINT32_C(0x233e6c),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e71): { /* and al, 7 */ tick(s,UINT32_C(0x233e71),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e73): { /* or al, 0x20 */ tick(s,UINT32_C(0x233e73),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e75): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233e75),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233e79): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x233e79),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x233e7e): { /* jmp 0x233e90 */ if(rd(s,UINT32_C(0x233e7e),16)==0x9090){record_tick(s,UINT32_C(0x233e7e));record_tick(s,UINT32_C(0x233e7f));s->ip=UINT32_C(0x233e80);return;}tick(s,UINT32_C(0x233e7e),2); s->ip=(sb(s,CS)+((UINT32_C(0x233e90))&65535u));return; }
case UINT32_C(0x233e80): { /* mov al, byte ptr es:[bx + 0x4b9] */ tick(s,UINT32_C(0x233e80),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4b9) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e85): { /* and al, 0x1f */ tick(s,UINT32_C(0x233e85),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x233e87): { /* mov es, word ptr [0x6bb8] */ tick(s,UINT32_C(0x233e87),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6bb8))&65535u)),16)); }
case UINT32_C(0x233e8b): { /* or byte ptr es:[0x93f], al */ tick(s,UINT32_C(0x233e8b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x93f))&65535u)),v,8); }
case UINT32_C(0x233e90): { /* pop ds */ tick(s,UINT32_C(0x233e90),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x233e91): { /* pop si */ tick(s,UINT32_C(0x233e91),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233e92): { /* leave  */ tick(s,UINT32_C(0x233e92),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233e93): { /* retf  */ tick(s,UINT32_C(0x233e93),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x233e94): { /* pop ds */ tick(s,UINT32_C(0x233e94),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x233e95): { /* pop si */ tick(s,UINT32_C(0x233e95),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233e96): { /* leave  */ tick(s,UINT32_C(0x233e96),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x233e97): { /* retf  */ tick(s,UINT32_C(0x233e97),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x233e98): { /* enter 4, 0 */ tick(s,UINT32_C(0x233e98),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x233e9c): { /* push si */ tick(s,UINT32_C(0x233e9c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x233e9d): { /* push ds */ tick(s,UINT32_C(0x233e9d),1); push(s,s->seg[3],16); }
case UINT32_C(0x233e9e): { /* mov ax, 0x40 */ tick(s,UINT32_C(0x233e9e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x40)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x233ea1);return;
default: fail(s,"untranslated instruction address"); }}
