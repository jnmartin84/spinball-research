static void page_2f3(CPU *s) { switch(s->ip) {
case UINT32_C(0x2f3004): { /* ja 0x2f3018 */ tick(s,UINT32_C(0x2f3004),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f3018))&65535u));return;} }
case UINT32_C(0x2f3006): { /* jb 0x2f300f */ tick(s,UINT32_C(0x2f3006),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f300f))&65535u));return;} }
case UINT32_C(0x2f3008): { /* cmp ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f3008),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f300d): { /* jae 0x2f3018 */ tick(s,UINT32_C(0x2f300d),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3018))&65535u));return;} }
case UINT32_C(0x2f300f): { /* mov dx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f300f),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3014): { /* mov ax, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f3014),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3018): { /* mov word ptr es:[0x2f20], ax */ tick(s,UINT32_C(0x2f3018),4); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f301c): { /* mov word ptr es:[0x2f22], dx */ tick(s,UINT32_C(0x2f301c),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3021): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f3021),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f3025): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2f3025),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f302b): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f302b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f302f): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x2f302f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f3035): { /* push 1 */ tick(s,UINT32_C(0x2f3035),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f3037): { /* push 1 */ tick(s,UINT32_C(0x2f3037),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f3039): { /* push 1 */ tick(s,UINT32_C(0x2f3039),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f303b): { /* lcall 0x188, 0x98a */ tick(s,UINT32_C(0x2f303b),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x98a);push(s,s->seg[CS],16);push(s,UINT32_C(0x3040),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3040): { /* add sp, 6 */ tick(s,UINT32_C(0x2f3040),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3043): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3043),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3046): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3046),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3049): { /* nop  */ tick(s,UINT32_C(0x2f3049),1);  }
case UINT32_C(0x2f304a): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f304a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f304e): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f304e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f3054): { /* je 0x2f3060 */ tick(s,UINT32_C(0x2f3054),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3060))&65535u));return;} }
case UINT32_C(0x2f3056): { /* push 0x36 */ tick(s,UINT32_C(0x2f3056),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f3058): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f3058),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x305d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f305d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f305d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3060): { /* push 9 */ tick(s,UINT32_C(0x2f3060),2); push(s,UINT32_C(0x9),16); }
case UINT32_C(0x2f3062): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3062),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3067),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3067): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3067),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f306a): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f306a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f306e): { /* mov byte ptr es:[0x3408], 1 */ tick(s,UINT32_C(0x2f306e),6); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x2f3074): { /* jmp 0x2f3076 */ if(rd(s,UINT32_C(0x2f3074),16)==0x9090){record_tick(s,UINT32_C(0x2f3074));record_tick(s,UINT32_C(0x2f3075));s->ip=UINT32_C(0x2f3076);return;}tick(s,UINT32_C(0x2f3074),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f3076))&65535u));return; }
case UINT32_C(0x2f3076): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f3076),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f307a): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f307a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f3080): { /* je 0x2f308e */ tick(s,UINT32_C(0x2f3080),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f308e))&65535u));return;} }
case UINT32_C(0x2f3082): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f3082),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f3086): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f3086),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f308c): { /* je 0x2f3096 */ tick(s,UINT32_C(0x2f308c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3096))&65535u));return;} }
case UINT32_C(0x2f308e): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f308e),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f3093): { /* jmp 0x2f309b */ if(rd(s,UINT32_C(0x2f3093),16)==0x9090){record_tick(s,UINT32_C(0x2f3093));record_tick(s,UINT32_C(0x2f3094));s->ip=UINT32_C(0x2f3095);return;}tick(s,UINT32_C(0x2f3093),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f309b))&65535u));return; }
case UINT32_C(0x2f3095): { /* nop  */ tick(s,UINT32_C(0x2f3095),1);  }
case UINT32_C(0x2f3096): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f3096),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f309b): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f309b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f309e): { /* push ax */ tick(s,UINT32_C(0x2f309e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f309f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f309f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x30a4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f30a4): { /* add sp, 2 */ tick(s,UINT32_C(0x2f30a4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f30a7): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f30a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f30aa): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f30aa),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f30ad): { /* nop  */ tick(s,UINT32_C(0x2f30ad),1);  }
case UINT32_C(0x2f30ae): { /* push cs */ tick(s,UINT32_C(0x2f30ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f30af): { /* call 0x2f1c6c */ tick(s,UINT32_C(0x2f30af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f1c6c))&65535u));push(s,UINT32_C(0x30b2),16);s->ip=target;return; }
case UINT32_C(0x2f30b2): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f30b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f30b5): { /* nop  */ tick(s,UINT32_C(0x2f30b5),1);  }
case UINT32_C(0x2f30b6): { /* mov es, word ptr [0x6d32] */ tick(s,UINT32_C(0x2f30b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d32))&65535u)),16)); }
case UINT32_C(0x2f30ba): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x2f30ba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f30c0): { /* je 0x2f30da */ tick(s,UINT32_C(0x2f30c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f30da))&65535u));return;} }
case UINT32_C(0x2f30c2): { /* push 0 */ tick(s,UINT32_C(0x2f30c2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f30c4): { /* mov es, word ptr [0x6d56] */ tick(s,UINT32_C(0x2f30c4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d56))&65535u)),16)); }
case UINT32_C(0x2f30c8): { /* push word ptr es:[0xd3e] */ tick(s,UINT32_C(0x2f30c8),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd3e))&65535u)),16),16); }
case UINT32_C(0x2f30cd): { /* push word ptr es:[0xd3c] */ tick(s,UINT32_C(0x2f30cd),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0xd3c))&65535u)),16),16); }
case UINT32_C(0x2f30d2): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x2f30d2),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x30d7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f30d7): { /* add sp, 6 */ tick(s,UINT32_C(0x2f30d7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f30da): { /* mov es, word ptr [0x6d54] */ tick(s,UINT32_C(0x2f30da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d54))&65535u)),16)); }
case UINT32_C(0x2f30de): { /* mov al, byte ptr es:[0x3433] */ tick(s,UINT32_C(0x2f30de),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3433))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f30e2): { /* mov byte ptr [bp - 0x12], al */ tick(s,UINT32_C(0x2f30e2),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f30e5): { /* mov byte ptr es:[0x3433], 0 */ tick(s,UINT32_C(0x2f30e5),6); wr(s,(sb(s,0)+((UINT32_C(0x3433))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f30eb): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x2f30eb),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f30ee): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x2f30ee),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f30f1): { /* mov al, 1 */ tick(s,UINT32_C(0x2f30f1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f30f3): { /* mov es, word ptr [0x6d7c] */ tick(s,UINT32_C(0x2f30f3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d7c))&65535u)),16)); }
case UINT32_C(0x2f30f7): { /* mov byte ptr es:[0x3434], al */ tick(s,UINT32_C(0x2f30f7),4); wr(s,(sb(s,0)+((UINT32_C(0x3434))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f30fb): { /* push ax */ tick(s,UINT32_C(0x2f30fb),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f30fc): { /* lcall 0x108, 0x34c */ tick(s,UINT32_C(0x2f30fc),5); uint32_t selector=UINT32_C(0x108),offset=UINT32_C(0x34c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3101),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3101): { /* add sp, 6 */ tick(s,UINT32_C(0x2f3101),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3104): { /* mov al, byte ptr [bp - 0x12] */ tick(s,UINT32_C(0x2f3104),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3107): { /* mov es, word ptr [0x6d54] */ tick(s,UINT32_C(0x2f3107),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d54))&65535u)),16)); }
case UINT32_C(0x2f310b): { /* mov byte ptr es:[0x3433], al */ tick(s,UINT32_C(0x2f310b),4); wr(s,(sb(s,0)+((UINT32_C(0x3433))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x2f310f): { /* mov es, word ptr [0x6d7c] */ tick(s,UINT32_C(0x2f310f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d7c))&65535u)),16)); }
case UINT32_C(0x2f3113): { /* mov byte ptr es:[0x3434], 0 */ tick(s,UINT32_C(0x2f3113),6); wr(s,(sb(s,0)+((UINT32_C(0x3434))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f3119): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3119),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f311c): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f311c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f311f): { /* nop  */ tick(s,UINT32_C(0x2f311f),1);  }
case UINT32_C(0x2f3120): { /* push 0x2e */ tick(s,UINT32_C(0x2f3120),2); push(s,UINT32_C(0x2e),16); }
case UINT32_C(0x2f3122): { /* push 0x338 */ tick(s,UINT32_C(0x2f3122),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f3125): { /* push 0xa43 */ tick(s,UINT32_C(0x2f3125),3); push(s,UINT32_C(0xa43),16); }
case UINT32_C(0x2f3128): { /* lcall 0x290, 0x1c40 */ tick(s,UINT32_C(0x2f3128),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c40);push(s,s->seg[CS],16);push(s,UINT32_C(0x312d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f312d): { /* add sp, 6 */ tick(s,UINT32_C(0x2f312d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3130): { /* or dx, ax */ tick(s,UINT32_C(0x2f3130),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3132): { /* je 0x2f3160 */ tick(s,UINT32_C(0x2f3132),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3160))&65535u));return;} }
case UINT32_C(0x2f3134): { /* push 0x40 */ tick(s,UINT32_C(0x2f3134),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f3136): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3136),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x313b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f313b): { /* add sp, 2 */ tick(s,UINT32_C(0x2f313b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f313e): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f313e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f3142): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f3142),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3146): { /* push ax */ tick(s,UINT32_C(0x2f3146),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3147): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f3147),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x314c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f314c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f314c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f314f): { /* push 0x7c */ tick(s,UINT32_C(0x2f314f),2); push(s,UINT32_C(0x7c),16); }
case UINT32_C(0x2f3151): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3151),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3156),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3156): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3156),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3159): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3159),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f315c): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f315c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f315f): { /* nop  */ tick(s,UINT32_C(0x2f315f),1);  }
case UINT32_C(0x2f3160): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f3160),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f3164): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f3164),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f316a): { /* jne 0x2f3198 */ tick(s,UINT32_C(0x2f316a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3198))&65535u));return;} }
case UINT32_C(0x2f316c): { /* push 0x40 */ tick(s,UINT32_C(0x2f316c),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f316e): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f316e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3173),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3173): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3173),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3176): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f3176),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f317a): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f317a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f317e): { /* push ax */ tick(s,UINT32_C(0x2f317e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f317f): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f317f),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3184),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3184): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3184),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3187): { /* push 0x26 */ tick(s,UINT32_C(0x2f3187),2); push(s,UINT32_C(0x26),16); }
case UINT32_C(0x2f3189): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3189),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x318e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f318e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f318e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3191): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3191),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3194): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3194),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3197): { /* nop  */ tick(s,UINT32_C(0x2f3197),1);  }
case UINT32_C(0x2f3198): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x2f3198),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f319b): { /* push ss */ tick(s,UINT32_C(0x2f319b),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f319c): { /* push ax */ tick(s,UINT32_C(0x2f319c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f319d): { /* lea ax, [bp - 0x10] */ tick(s,UINT32_C(0x2f319d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f31a0): { /* push ss */ tick(s,UINT32_C(0x2f31a0),1); push(s,s->seg[2],16); }
case UINT32_C(0x2f31a1): { /* push ax */ tick(s,UINT32_C(0x2f31a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f31a2): { /* push 1 */ tick(s,UINT32_C(0x2f31a2),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x2f31a4): { /* push cs */ tick(s,UINT32_C(0x2f31a4),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f31a5): { /* call 0x2f0bfe */ tick(s,UINT32_C(0x2f31a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0bfe))&65535u));push(s,UINT32_C(0x31a8),16);s->ip=target;return; }
case UINT32_C(0x2f31a8): { /* add sp, 0xa */ tick(s,UINT32_C(0x2f31a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f31ab): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f31ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f31ae): { /* push cs */ tick(s,UINT32_C(0x2f31ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f31af): { /* call 0x2f139c */ tick(s,UINT32_C(0x2f31af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f139c))&65535u));push(s,UINT32_C(0x31b2),16);s->ip=target;return; }
case UINT32_C(0x2f31b2): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f31b2),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f31b5): { /* nop  */ tick(s,UINT32_C(0x2f31b5),1);  }
case UINT32_C(0x2f31b6): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f31b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f31ba): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f31ba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f31c0): { /* je 0x2f31cc */ tick(s,UINT32_C(0x2f31c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f31cc))&65535u));return;} }
case UINT32_C(0x2f31c2): { /* push 0x36 */ tick(s,UINT32_C(0x2f31c2),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f31c4): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f31c4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x31c9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f31c9): { /* add sp, 2 */ tick(s,UINT32_C(0x2f31c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f31cc): { /* push 0xa */ tick(s,UINT32_C(0x2f31cc),2); push(s,UINT32_C(0xa),16); }
case UINT32_C(0x2f31ce): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f31ce),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x31d3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f31d3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f31d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f31d6): { /* push 0 */ tick(s,UINT32_C(0x2f31d6),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f31d8): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f31d8),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x31dd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f31dd): { /* add sp, 2 */ tick(s,UINT32_C(0x2f31dd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f31e0): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f31e0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f31e4): { /* mov byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f31e4),6); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f31ea): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f31ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f31ed): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f31ed),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f31f0): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f31f0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f31f4): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f31f4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f31fa): { /* je 0x2f3206 */ tick(s,UINT32_C(0x2f31fa),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3206))&65535u));return;} }
case UINT32_C(0x2f31fc): { /* push 0x36 */ tick(s,UINT32_C(0x2f31fc),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f31fe): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f31fe),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x3203),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3203): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3203),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3206): { /* mov es, word ptr [0x6d7e] */ tick(s,UINT32_C(0x2f3206),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d7e))&65535u)),16)); }
case UINT32_C(0x2f320a): { /* mov byte ptr es:[0x3406], 0 */ tick(s,UINT32_C(0x2f320a),6); wr(s,(sb(s,0)+((UINT32_C(0x3406))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f3210): { /* push 0 */ tick(s,UINT32_C(0x2f3210),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f3212): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3212),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3217),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3217): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3217),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f321a): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f321a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f321e): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f321e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f3224): { /* jne 0x2f3228 */ tick(s,UINT32_C(0x2f3224),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3228))&65535u));return;} }
case UINT32_C(0x2f3226): { /* je 0x2f3248 */ tick(s,UINT32_C(0x2f3226),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3248))&65535u));return;} }
case UINT32_C(0x2f3228): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f3228),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f322c): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f322c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f3232): { /* je 0x2f3240 */ tick(s,UINT32_C(0x2f3232),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3240))&65535u));return;} }
case UINT32_C(0x2f3234): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f3234),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f3238): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f3238),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f323e): { /* je 0x2f3248 */ tick(s,UINT32_C(0x2f323e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3248))&65535u));return;} }
case UINT32_C(0x2f3240): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f3240),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f3245): { /* jmp 0x2f324d */ if(rd(s,UINT32_C(0x2f3245),16)==0x9090){record_tick(s,UINT32_C(0x2f3245));record_tick(s,UINT32_C(0x2f3246));s->ip=UINT32_C(0x2f3247);return;}tick(s,UINT32_C(0x2f3245),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f324d))&65535u));return; }
case UINT32_C(0x2f3247): { /* nop  */ tick(s,UINT32_C(0x2f3247),1);  }
case UINT32_C(0x2f3248): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f3248),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f324d): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f324d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3250): { /* push ax */ tick(s,UINT32_C(0x2f3250),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3251): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f3251),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3256),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3256): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3256),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3259): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3259),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f325c): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f325c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f325f): { /* nop  */ tick(s,UINT32_C(0x2f325f),1);  }
case UINT32_C(0x2f3260): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f3260),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f3264): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f3264),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f326a): { /* je 0x2f3276 */ tick(s,UINT32_C(0x2f326a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3276))&65535u));return;} }
case UINT32_C(0x2f326c): { /* push 0x36 */ tick(s,UINT32_C(0x2f326c),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f326e): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f326e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x3273),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3273): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3273),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3276): { /* mov es, word ptr [0x6d80] */ tick(s,UINT32_C(0x2f3276),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d80))&65535u)),16)); }
case UINT32_C(0x2f327a): { /* mov byte ptr es:[0x3414], 0 */ tick(s,UINT32_C(0x2f327a),6); wr(s,(sb(s,0)+((UINT32_C(0x3414))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f3280): { /* push 0 */ tick(s,UINT32_C(0x2f3280),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f3282): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3282),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3287),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3287): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3287),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f328a): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f328a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f328e): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f328e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f3294): { /* jne 0x2f3298 */ tick(s,UINT32_C(0x2f3294),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3298))&65535u));return;} }
case UINT32_C(0x2f3296): { /* je 0x2f32b8 */ tick(s,UINT32_C(0x2f3296),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f32b8))&65535u));return;} }
case UINT32_C(0x2f3298): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f3298),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f329c): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f329c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f32a2): { /* je 0x2f32b0 */ tick(s,UINT32_C(0x2f32a2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f32b0))&65535u));return;} }
case UINT32_C(0x2f32a4): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f32a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f32a8): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f32a8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f32ae): { /* je 0x2f32b8 */ tick(s,UINT32_C(0x2f32ae),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f32b8))&65535u));return;} }
case UINT32_C(0x2f32b0): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f32b0),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f32b5): { /* jmp 0x2f32bd */ if(rd(s,UINT32_C(0x2f32b5),16)==0x9090){record_tick(s,UINT32_C(0x2f32b5));record_tick(s,UINT32_C(0x2f32b6));s->ip=UINT32_C(0x2f32b7);return;}tick(s,UINT32_C(0x2f32b5),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f32bd))&65535u));return; }
case UINT32_C(0x2f32b7): { /* nop  */ tick(s,UINT32_C(0x2f32b7),1);  }
case UINT32_C(0x2f32b8): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f32b8),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f32bd): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f32bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f32c0): { /* push ax */ tick(s,UINT32_C(0x2f32c0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f32c1): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f32c1),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x32c6),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f32c6): { /* add sp, 2 */ tick(s,UINT32_C(0x2f32c6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f32c9): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f32c9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f32cc): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f32cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f32cf): { /* nop  */ tick(s,UINT32_C(0x2f32cf),1);  }
case UINT32_C(0x2f32d0): { /* lcall 0x160, 0xa */ tick(s,UINT32_C(0x2f32d0),5); uint32_t selector=UINT32_C(0x160),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x32d5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f32d5): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f32d5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f32d8): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f32d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f32db): { /* nop  */ tick(s,UINT32_C(0x2f32db),1);  }
case UINT32_C(0x2f32dc): { /* lcall 0x168, 0x13e2 */ tick(s,UINT32_C(0x2f32dc),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x13e2);push(s,s->seg[CS],16);push(s,UINT32_C(0x32e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f32e1): { /* push 0 */ tick(s,UINT32_C(0x2f32e1),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f32e3): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f32e3),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x32e8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f32e8): { /* add sp, 2 */ tick(s,UINT32_C(0x2f32e8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f32eb): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f32eb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f32ef): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f32ef),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f32f5): { /* jne 0x2f32f9 */ tick(s,UINT32_C(0x2f32f5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f32f9))&65535u));return;} }
case UINT32_C(0x2f32f7): { /* je 0x2f3318 */ tick(s,UINT32_C(0x2f32f7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3318))&65535u));return;} }
case UINT32_C(0x2f32f9): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f32f9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f32fd): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f32fd),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f3303): { /* je 0x2f3311 */ tick(s,UINT32_C(0x2f3303),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3311))&65535u));return;} }
case UINT32_C(0x2f3305): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f3305),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f3309): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f3309),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f330f): { /* je 0x2f3318 */ tick(s,UINT32_C(0x2f330f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3318))&65535u));return;} }
case UINT32_C(0x2f3311): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f3311),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f3316): { /* jmp 0x2f331d */ if(rd(s,UINT32_C(0x2f3316),16)==0x9090){record_tick(s,UINT32_C(0x2f3316));record_tick(s,UINT32_C(0x2f3317));s->ip=UINT32_C(0x2f3318);return;}tick(s,UINT32_C(0x2f3316),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f331d))&65535u));return; }
case UINT32_C(0x2f3318): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f3318),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f331d): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f331d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3320): { /* push ax */ tick(s,UINT32_C(0x2f3320),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3321): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f3321),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3326),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3326): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3326),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3329): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3329),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f332c): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f332c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f332f): { /* nop  */ tick(s,UINT32_C(0x2f332f),1);  }
case UINT32_C(0x2f3330): { /* push 0x6c */ tick(s,UINT32_C(0x2f3330),2); push(s,UINT32_C(0x6c),16); }
case UINT32_C(0x2f3332): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3332),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3337),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3337): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3337),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f333a): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f333a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f333e): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f333e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f3344): { /* jne 0x2f3348 */ tick(s,UINT32_C(0x2f3344),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3348))&65535u));return;} }
case UINT32_C(0x2f3346): { /* je 0x2f3368 */ tick(s,UINT32_C(0x2f3346),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3368))&65535u));return;} }
case UINT32_C(0x2f3348): { /* mov es, word ptr [0x6d4a] */ tick(s,UINT32_C(0x2f3348),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4a))&65535u)),16)); }
case UINT32_C(0x2f334c): { /* cmp word ptr es:[0x3436], 0 */ tick(s,UINT32_C(0x2f334c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3436))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f3352): { /* je 0x2f3360 */ tick(s,UINT32_C(0x2f3352),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3360))&65535u));return;} }
case UINT32_C(0x2f3354): { /* mov es, word ptr [0x6d4c] */ tick(s,UINT32_C(0x2f3354),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4c))&65535u)),16)); }
case UINT32_C(0x2f3358): { /* cmp byte ptr es:[0x3413], 0 */ tick(s,UINT32_C(0x2f3358),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3413))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f335e): { /* je 0x2f3368 */ tick(s,UINT32_C(0x2f335e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3368))&65535u));return;} }
case UINT32_C(0x2f3360): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f3360),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f3365): { /* jmp 0x2f336d */ if(rd(s,UINT32_C(0x2f3365),16)==0x9090){record_tick(s,UINT32_C(0x2f3365));record_tick(s,UINT32_C(0x2f3366));s->ip=UINT32_C(0x2f3367);return;}tick(s,UINT32_C(0x2f3365),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f336d))&65535u));return; }
case UINT32_C(0x2f3367): { /* nop  */ tick(s,UINT32_C(0x2f3367),1);  }
case UINT32_C(0x2f3368): { /* mov word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f3368),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f336d): { /* mov al, byte ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f336d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3370): { /* push ax */ tick(s,UINT32_C(0x2f3370),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3371): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f3371),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3376),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3376): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3376),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3379): { /* lcall 0x168, 0x14fe */ tick(s,UINT32_C(0x2f3379),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0x14fe);push(s,s->seg[CS],16);push(s,UINT32_C(0x337e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f337e): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f337e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3381): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3381),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3384): { /* lcall 0x168, 0xb00 */ tick(s,UINT32_C(0x2f3384),5); uint32_t selector=UINT32_C(0x168),offset=UINT32_C(0xb00);push(s,s->seg[CS],16);push(s,UINT32_C(0x3389),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3389): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3389),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f338c): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f338c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f338f): { /* nop  */ tick(s,UINT32_C(0x2f338f),1);  }
case UINT32_C(0x2f3390): { /* lcall 0x170, 0xa */ tick(s,UINT32_C(0x2f3390),5); uint32_t selector=UINT32_C(0x170),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x3395),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3395): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3395),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3398): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3398),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f339b): { /* nop  */ tick(s,UINT32_C(0x2f339b),1);  }
case UINT32_C(0x2f339c): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f339c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f33a0): { /* cmp byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f33a0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f33a6): { /* je 0x2f33b2 */ tick(s,UINT32_C(0x2f33a6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f33b2))&65535u));return;} }
case UINT32_C(0x2f33a8): { /* push 0x36 */ tick(s,UINT32_C(0x2f33a8),2); push(s,UINT32_C(0x36),16); }
case UINT32_C(0x2f33aa): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f33aa),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x33af),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f33af): { /* add sp, 2 */ tick(s,UINT32_C(0x2f33af),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f33b2): { /* push 7 */ tick(s,UINT32_C(0x2f33b2),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x2f33b4): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f33b4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x33b9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f33b9): { /* add sp, 2 */ tick(s,UINT32_C(0x2f33b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f33bc): { /* push 0 */ tick(s,UINT32_C(0x2f33bc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f33be): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f33be),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x33c3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f33c3): { /* add sp, 2 */ tick(s,UINT32_C(0x2f33c3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f33c6): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f33c6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f33c9): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f33c9),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f33cc): { /* push 0xb */ tick(s,UINT32_C(0x2f33cc),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x2f33ce): { /* push 0x338 */ tick(s,UINT32_C(0x2f33ce),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f33d1): { /* push 0xad8 */ tick(s,UINT32_C(0x2f33d1),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f33d4): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x2f33d4),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x33d9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f33d9): { /* add sp, 6 */ tick(s,UINT32_C(0x2f33d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f33dc): { /* sub ah, ah */ tick(s,UINT32_C(0x2f33dc),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f33de): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f33de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f33e2): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f33e2),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f33e6): { /* or ax, ax */ tick(s,UINT32_C(0x2f33e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f33e8): { /* jne 0x2f3406 */ tick(s,UINT32_C(0x2f33e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3406))&65535u));return;} }
case UINT32_C(0x2f33ea): { /* push 0x338 */ tick(s,UINT32_C(0x2f33ea),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f33ed): { /* push 0xad8 */ tick(s,UINT32_C(0x2f33ed),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f33f0): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x2f33f0),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x33f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f33f5): { /* add sp, 4 */ tick(s,UINT32_C(0x2f33f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f33f8): { /* sub ah, ah */ tick(s,UINT32_C(0x2f33f8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f33fa): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f33fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f33fe): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x2f33fe),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3402): { /* or ax, ax */ tick(s,UINT32_C(0x2f3402),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3404): { /* je 0x2f3438 */ tick(s,UINT32_C(0x2f3404),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3438))&65535u));return;} }
case UINT32_C(0x2f3406): { /* push 0x40 */ tick(s,UINT32_C(0x2f3406),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f3408): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3408),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x340d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f340d): { /* add sp, 2 */ tick(s,UINT32_C(0x2f340d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3410): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f3410),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f3414): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f3414),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3418): { /* push ax */ tick(s,UINT32_C(0x2f3418),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3419): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f3419),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x341e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f341e): { /* add sp, 2 */ tick(s,UINT32_C(0x2f341e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3421): { /* mov es, word ptr [0x6d40] */ tick(s,UINT32_C(0x2f3421),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d40))&65535u)),16)); }
case UINT32_C(0x2f3425): { /* push word ptr es:[0x96] */ tick(s,UINT32_C(0x2f3425),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),16); }
case UINT32_C(0x2f342a): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f342a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x342f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f342f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f342f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3432): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3432),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3435): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3435),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3438): { /* push 0x338 */ tick(s,UINT32_C(0x2f3438),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x2f343b): { /* push 0xad8 */ tick(s,UINT32_C(0x2f343b),3); push(s,UINT32_C(0xad8),16); }
case UINT32_C(0x2f343e): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x2f343e),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x3443),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3443): { /* add sp, 4 */ tick(s,UINT32_C(0x2f3443),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3446): { /* or al, al */ tick(s,UINT32_C(0x2f3446),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3448): { /* jne 0x2f3476 */ tick(s,UINT32_C(0x2f3448),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3476))&65535u));return;} }
case UINT32_C(0x2f344a): { /* push 0x40 */ tick(s,UINT32_C(0x2f344a),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f344c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f344c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3451),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3451): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3451),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3454): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f3454),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f3458): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f3458),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f345c): { /* push ax */ tick(s,UINT32_C(0x2f345c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f345d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f345d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3462),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3462): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3462),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3465): { /* push 0x28 */ tick(s,UINT32_C(0x2f3465),2); push(s,UINT32_C(0x28),16); }
case UINT32_C(0x2f3467): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3467),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x346c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f346c): { /* add sp, 2 */ tick(s,UINT32_C(0x2f346c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f346f): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f346f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3472): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3472),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3475): { /* nop  */ tick(s,UINT32_C(0x2f3475),1);  }
case UINT32_C(0x2f3476): { /* mov es, word ptr [0x6d4e] */ tick(s,UINT32_C(0x2f3476),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d4e))&65535u)),16)); }
case UINT32_C(0x2f347a): { /* mov ax, word ptr es:[0xae8] */ tick(s,UINT32_C(0x2f347a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xae8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f347e): { /* mov word ptr [bp - 0x14], ax */ tick(s,UINT32_C(0x2f347e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3481): { /* or ax, ax */ tick(s,UINT32_C(0x2f3481),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3483): { /* jl 0x2f348f */ tick(s,UINT32_C(0x2f3483),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f348f))&65535u));return;} }
case UINT32_C(0x2f3485): { /* cmp ax, 4 */ tick(s,UINT32_C(0x2f3485),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f3488): { /* jg 0x2f348f */ tick(s,UINT32_C(0x2f3488),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x2f348f))&65535u));return;} }
case UINT32_C(0x2f348a): { /* cmp ax, 3 */ tick(s,UINT32_C(0x2f348a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f348d): { /* jne 0x2f34ba */ tick(s,UINT32_C(0x2f348d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f34ba))&65535u));return;} }
case UINT32_C(0x2f348f): { /* push 0x40 */ tick(s,UINT32_C(0x2f348f),2); push(s,UINT32_C(0x40),16); }
case UINT32_C(0x2f3491): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3491),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3496),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3496): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3496),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3499): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f3499),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f349d): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f349d),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f34a1): { /* push ax */ tick(s,UINT32_C(0x2f34a1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f34a2): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f34a2),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x34a7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f34a7): { /* add sp, 2 */ tick(s,UINT32_C(0x2f34a7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34aa): { /* push 0x6a */ tick(s,UINT32_C(0x2f34aa),2); push(s,UINT32_C(0x6a),16); }
case UINT32_C(0x2f34ac): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f34ac),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x34b1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f34b1): { /* add sp, 2 */ tick(s,UINT32_C(0x2f34b1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34b4): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f34b4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34b7): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f34b7),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f34ba): { /* cmp word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x2f34ba),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f34be): { /* jne 0x2f34c5 */ tick(s,UINT32_C(0x2f34be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f34c5))&65535u));return;} }
case UINT32_C(0x2f34c0): { /* mov word ptr [bp - 0x14], 1 */ tick(s,UINT32_C(0x2f34c0),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f34c5): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f34c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34c8): { /* cdq  */ tick(s,UINT32_C(0x2f34c8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34c9): { /* mov es, word ptr [0x6d2c] */ tick(s,UINT32_C(0x2f34c9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2c))&65535u)),16)); }
case UINT32_C(0x2f34cd): { /* add ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x2f34cd),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34d2): { /* adc dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x2f34d2),5); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34d7): { /* sub ax, 1 */ tick(s,UINT32_C(0x2f34d7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34da): { /* sbb dx, 0 */ tick(s,UINT32_C(0x2f34da),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,3,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34dd): { /* mov cx, ax */ tick(s,UINT32_C(0x2f34dd),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34df): { /* mov ax, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f34df),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34e2): { /* dec ax */ tick(s,UINT32_C(0x2f34e2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34e3): { /* not ax */ tick(s,UINT32_C(0x2f34e3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34e5): { /* mov bx, dx */ tick(s,UINT32_C(0x2f34e5),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34e7): { /* cdq  */ tick(s,UINT32_C(0x2f34e7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34e8): { /* and cx, ax */ tick(s,UINT32_C(0x2f34e8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34ea): { /* and bx, dx */ tick(s,UINT32_C(0x2f34ea),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f34ec): { /* mov word ptr es:[0xd32], cx */ tick(s,UINT32_C(0x2f34ec),5); wr(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f34f1): { /* mov word ptr es:[0xd34], bx */ tick(s,UINT32_C(0x2f34f1),5); wr(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f34f6): { /* mov es, word ptr [0x6d6a] */ tick(s,UINT32_C(0x2f34f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d6a))&65535u)),16)); }
case UINT32_C(0x2f34fa): { /* cmp bx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f34fa),5); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f34ff): { /* ja 0x2f3514 */ tick(s,UINT32_C(0x2f34ff),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f3514))&65535u));return;} }
case UINT32_C(0x2f3501): { /* jb 0x2f350a */ tick(s,UINT32_C(0x2f3501),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f350a))&65535u));return;} }
case UINT32_C(0x2f3503): { /* cmp cx, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f3503),5); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f3508): { /* jae 0x2f3514 */ tick(s,UINT32_C(0x2f3508),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3514))&65535u));return;} }
case UINT32_C(0x2f350a): { /* mov bx, word ptr es:[0x2f22] */ tick(s,UINT32_C(0x2f350a),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f350f): { /* mov cx, word ptr es:[0x2f20] */ tick(s,UINT32_C(0x2f350f),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3514): { /* mov word ptr es:[0x2f20], cx */ tick(s,UINT32_C(0x2f3514),5); wr(s,(sb(s,0)+((UINT32_C(0x2f20))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3519): { /* mov word ptr es:[0x2f22], bx */ tick(s,UINT32_C(0x2f3519),5); wr(s,(sb(s,0)+((UINT32_C(0x2f22))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f351e): { /* mov es, word ptr [0x6d22] */ tick(s,UINT32_C(0x2f351e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d22))&65535u)),16)); }
case UINT32_C(0x2f3522): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x2f3522),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3528): { /* mov es, word ptr [0x6d3a] */ tick(s,UINT32_C(0x2f3528),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3a))&65535u)),16)); }
case UINT32_C(0x2f352c): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x2f352c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x2f3532): { /* mov al, byte ptr es:[bx + 0x179a] */ tick(s,UINT32_C(0x2f3532),5); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3537): { /* and al, 0x20 */ tick(s,UINT32_C(0x2f3537),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3539): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x2f3539),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f353b): { /* jne 0x2f3549 */ tick(s,UINT32_C(0x2f353b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3549))&65535u));return;} }
case UINT32_C(0x2f353d): { /* cmp word ptr [bp - 0x14], 4 */ tick(s,UINT32_C(0x2f353d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f3541): { /* jne 0x2f3549 */ tick(s,UINT32_C(0x2f3541),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3549))&65535u));return;} }
case UINT32_C(0x2f3543): { /* mov byte ptr es:[bx + 0x1798], 4 */ tick(s,UINT32_C(0x2f3543),6); wr(s,(sb(s,0)+((UINT32_C(0x1798) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x2f3549): { /* mov es, word ptr [0x6d42] */ tick(s,UINT32_C(0x2f3549),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d42))&65535u)),16)); }
case UINT32_C(0x2f354d): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x2f354d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x2f3552): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x2f3552),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f3555): { /* cwde  */ tick(s,UINT32_C(0x2f3555),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3556): { /* push ax */ tick(s,UINT32_C(0x2f3556),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3557): { /* push ds */ tick(s,UINT32_C(0x2f3557),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f3558): { /* push 0x97d */ tick(s,UINT32_C(0x2f3558),3); push(s,UINT32_C(0x97d),16); }
case UINT32_C(0x2f355b): { /* lcall 0x290, 0x1c6e */ tick(s,UINT32_C(0x2f355b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1c6e);push(s,s->seg[CS],16);push(s,UINT32_C(0x3560),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3560): { /* add sp, 6 */ tick(s,UINT32_C(0x2f3560),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3563): { /* or dx, ax */ tick(s,UINT32_C(0x2f3563),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3565): { /* jne 0x2f3572 */ tick(s,UINT32_C(0x2f3565),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3572))&65535u));return;} }
case UINT32_C(0x2f3567): { /* push 0x86 */ tick(s,UINT32_C(0x2f3567),3); push(s,UINT32_C(0x86),16); }
case UINT32_C(0x2f356a): { /* lcall 0x230, 0x176 */ tick(s,UINT32_C(0x2f356a),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x176);push(s,s->seg[CS],16);push(s,UINT32_C(0x356f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f356f): { /* add sp, 2 */ tick(s,UINT32_C(0x2f356f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3572): { /* push 0x63 */ tick(s,UINT32_C(0x2f3572),2); push(s,UINT32_C(0x63),16); }
case UINT32_C(0x2f3574): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f3574),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3579),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3579): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3579),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f357c): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f357c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f3580): { /* cmp byte ptr es:[0x3408], 0 */ tick(s,UINT32_C(0x2f3580),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f3586): { /* jne 0x2f358a */ tick(s,UINT32_C(0x2f3586),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f358a))&65535u));return;} }
case UINT32_C(0x2f3588): { /* je 0x2f3592 */ tick(s,UINT32_C(0x2f3588),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3592))&65535u));return;} }
case UINT32_C(0x2f358a): { /* mov word ptr [bp - 0x16], 1 */ tick(s,UINT32_C(0x2f358a),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x2f358f): { /* jmp 0x2f3597 */ if(rd(s,UINT32_C(0x2f358f),16)==0x9090){record_tick(s,UINT32_C(0x2f358f));record_tick(s,UINT32_C(0x2f3590));s->ip=UINT32_C(0x2f3591);return;}tick(s,UINT32_C(0x2f358f),2); s->ip=(sb(s,CS)+((UINT32_C(0x2f3597))&65535u));return; }
case UINT32_C(0x2f3591): { /* nop  */ tick(s,UINT32_C(0x2f3591),1);  }
case UINT32_C(0x2f3592): { /* mov word ptr [bp - 0x16], 0 */ tick(s,UINT32_C(0x2f3592),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x2f3597): { /* mov al, byte ptr [bp - 0x16] */ tick(s,UINT32_C(0x2f3597),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f359a): { /* push ax */ tick(s,UINT32_C(0x2f359a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f359b): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f359b),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x35a0),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f35a0): { /* add sp, 2 */ tick(s,UINT32_C(0x2f35a0),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f35a3): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f35a3),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f35a6): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f35a6),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x35ab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f35ab): { /* add sp, 2 */ tick(s,UINT32_C(0x2f35ab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f35ae): { /* mov es, word ptr [0x6d36] */ tick(s,UINT32_C(0x2f35ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d36))&65535u)),16)); }
case UINT32_C(0x2f35b2): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x2f35b2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f35b8): { /* je 0x2f35d1 */ tick(s,UINT32_C(0x2f35b8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f35d1))&65535u));return;} }
case UINT32_C(0x2f35ba): { /* push 0 */ tick(s,UINT32_C(0x2f35ba),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f35bc): { /* push 0 */ tick(s,UINT32_C(0x2f35bc),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f35be): { /* push 0 */ tick(s,UINT32_C(0x2f35be),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f35c0): { /* push 0 */ tick(s,UINT32_C(0x2f35c0),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f35c2): { /* push 0 */ tick(s,UINT32_C(0x2f35c2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f35c4): { /* push word ptr [bp - 0x14] */ tick(s,UINT32_C(0x2f35c4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x2f35c7): { /* push 0x63 */ tick(s,UINT32_C(0x2f35c7),2); push(s,UINT32_C(0x63),16); }
case UINT32_C(0x2f35c9): { /* lcall 0x250, 0x1038 */ tick(s,UINT32_C(0x2f35c9),5); uint32_t selector=UINT32_C(0x250),offset=UINT32_C(0x1038);push(s,s->seg[CS],16);push(s,UINT32_C(0x35ce),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f35ce): { /* add sp, 0xe */ tick(s,UINT32_C(0x2f35ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f35d1): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f35d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f35d4): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f35d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f35d7): { /* nop  */ tick(s,UINT32_C(0x2f35d7),1);  }
case UINT32_C(0x2f35d8): { /* mov es, word ptr [0x6d3c] */ tick(s,UINT32_C(0x2f35d8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3c))&65535u)),16)); }
case UINT32_C(0x2f35dc): { /* mov byte ptr es:[0xa42], 0 */ tick(s,UINT32_C(0x2f35dc),6); wr(s,(sb(s,0)+((UINT32_C(0xa42))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x2f35e2): { /* mov es, word ptr [0x6d2e] */ tick(s,UINT32_C(0x2f35e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d2e))&65535u)),16)); }
case UINT32_C(0x2f35e6): { /* cmp byte ptr es:[0x8fa], 0x60 */ tick(s,UINT32_C(0x2f35e6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f35ec): { /* je 0x2f35f6 */ tick(s,UINT32_C(0x2f35ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f35f6))&65535u));return;} }
case UINT32_C(0x2f35ee): { /* cmp byte ptr es:[0x8fa], 0x61 */ tick(s,UINT32_C(0x2f35ee),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8),b=UINT32_C(0x61),v=alu(s,2,a,b,8); }
case UINT32_C(0x2f35f4): { /* jne 0x2f3608 */ tick(s,UINT32_C(0x2f35f4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x2f3608))&65535u));return;} }
case UINT32_C(0x2f35f6): { /* mov al, byte ptr es:[0x8fa] */ tick(s,UINT32_C(0x2f35f6),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8fa))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f35fa): { /* sub ah, ah */ tick(s,UINT32_C(0x2f35fa),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x2f35fc): { /* push ax */ tick(s,UINT32_C(0x2f35fc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f35fd): { /* push cs */ tick(s,UINT32_C(0x2f35fd),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f35fe): { /* call 0x2f0f2e */ tick(s,UINT32_C(0x2f35fe),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0f2e))&65535u));push(s,UINT32_C(0x3601),16);s->ip=target;return; }
case UINT32_C(0x2f3601): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3601),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3604): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3604),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3607): { /* nop  */ tick(s,UINT32_C(0x2f3607),1);  }
case UINT32_C(0x2f3608): { /* push cs */ tick(s,UINT32_C(0x2f3608),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f3609): { /* call 0x2f0d7c */ tick(s,UINT32_C(0x2f3609),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f0d7c))&65535u));push(s,UINT32_C(0x360c),16);s->ip=target;return; }
case UINT32_C(0x2f360c): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f360c),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f360f): { /* nop  */ tick(s,UINT32_C(0x2f360f),1);  }
case UINT32_C(0x2f3610): { /* push cs */ tick(s,UINT32_C(0x2f3610),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f3611): { /* call 0x2f057c */ tick(s,UINT32_C(0x2f3611),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f057c))&65535u));push(s,UINT32_C(0x3614),16);s->ip=target;return; }
case UINT32_C(0x2f3614): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3614),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3617): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3617),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f361a): { /* lcall 0x188, 0x8c */ tick(s,UINT32_C(0x2f361a),5); uint32_t selector=UINT32_C(0x188),offset=UINT32_C(0x8c);push(s,s->seg[CS],16);push(s,UINT32_C(0x361f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f361f): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f361f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3622): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3622),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3625): { /* nop  */ tick(s,UINT32_C(0x2f3625),1);  }
case UINT32_C(0x2f3626): { /* lcall 0x190, 0 */ tick(s,UINT32_C(0x2f3626),5); uint32_t selector=UINT32_C(0x190),offset=UINT32_C(0x0);push(s,s->seg[CS],16);push(s,UINT32_C(0x362b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f362b): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f362b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f362e): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f362e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3631): { /* nop  */ tick(s,UINT32_C(0x2f3631),1);  }
case UINT32_C(0x2f3632): { /* push cs */ tick(s,UINT32_C(0x2f3632),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f3633): { /* call 0x2f1ba0 */ tick(s,UINT32_C(0x2f3633),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f1ba0))&65535u));push(s,UINT32_C(0x3636),16);s->ip=target;return; }
case UINT32_C(0x2f3636): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3636),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3639): { /* nop  */ tick(s,UINT32_C(0x2f3639),1);  }
case UINT32_C(0x2f363a): { /* push cs */ tick(s,UINT32_C(0x2f363a),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f363b): { /* call 0x2f11da */ tick(s,UINT32_C(0x2f363b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f11da))&65535u));push(s,UINT32_C(0x363e),16);s->ip=target;return; }
case UINT32_C(0x2f363e): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f363e),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3641): { /* nop  */ tick(s,UINT32_C(0x2f3641),1);  }
case UINT32_C(0x2f3642): { /* lcall 0x1a0, 4 */ tick(s,UINT32_C(0x2f3642),5); uint32_t selector=UINT32_C(0x1a0),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3647),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3647): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3647),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f364a): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f364a),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f364d): { /* nop  */ tick(s,UINT32_C(0x2f364d),1);  }
case UINT32_C(0x2f364e): { /* lcall 0x1a8, 4 */ tick(s,UINT32_C(0x2f364e),5); uint32_t selector=UINT32_C(0x1a8),offset=UINT32_C(0x4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3653),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3653): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3653),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3656): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3656),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3659): { /* nop  */ tick(s,UINT32_C(0x2f3659),1);  }
case UINT32_C(0x2f365a): { /* lcall 0x1a8, 0x4be */ tick(s,UINT32_C(0x2f365a),5); uint32_t selector=UINT32_C(0x1a8),offset=UINT32_C(0x4be);push(s,s->seg[CS],16);push(s,UINT32_C(0x365f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f365f): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f365f),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3662): { /* push cs */ tick(s,UINT32_C(0x2f3662),1); push(s,s->seg[1],16); }
case UINT32_C(0x2f3663): { /* call 0x2f1e04 */ tick(s,UINT32_C(0x2f3663),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x2f1e04))&65535u));push(s,UINT32_C(0x3666),16);s->ip=target;return; }
case UINT32_C(0x2f3666): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3666),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f3669): { /* nop  */ tick(s,UINT32_C(0x2f3669),1);  }
case UINT32_C(0x2f366a): { /* push 0 */ tick(s,UINT32_C(0x2f366a),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x2f366c): { /* lcall 0x230, 0x348 */ tick(s,UINT32_C(0x2f366c),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x348);push(s,s->seg[CS],16);push(s,UINT32_C(0x3671),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3671): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3671),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3674): { /* mov es, word ptr [0x6d3e] */ tick(s,UINT32_C(0x2f3674),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6d3e))&65535u)),16)); }
case UINT32_C(0x2f3678): { /* mov al, byte ptr es:[0x3408] */ tick(s,UINT32_C(0x2f3678),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x2f367c): { /* push ax */ tick(s,UINT32_C(0x2f367c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f367d): { /* lcall 0x230, 0xf4 */ tick(s,UINT32_C(0x2f367d),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0xf4);push(s,s->seg[CS],16);push(s,UINT32_C(0x3682),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x2f3682): { /* add sp, 2 */ tick(s,UINT32_C(0x2f3682),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3685): { /* mov ax, 1 */ tick(s,UINT32_C(0x2f3685),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3688): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f3688),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f368b): { /* jmp 0x2f377c */ tick(s,UINT32_C(0x2f368b),3); s->ip=(sb(s,CS)+((UINT32_C(0x2f377c))&65535u));return; }
case UINT32_C(0x2f368e): { /* cmp ax, 0x6f */ tick(s,UINT32_C(0x2f368e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,16); }
case UINT32_C(0x2f3691): { /* ja 0x2f366a */ tick(s,UINT32_C(0x2f3691),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x2f366a))&65535u));return;} }
case UINT32_C(0x2f3693): { /* shl ax, 1 */ tick(s,UINT32_C(0x2f3693),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3695): { /* xchg bx, ax */ tick(s,UINT32_C(0x2f3695),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f3696): { /* jmp word ptr cs:[bx + 0x369c] */ tick(s,UINT32_C(0x2f3696),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x369c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x2f369b): { /* nop  */ tick(s,UINT32_C(0x2f369b),1);  }
case UINT32_C(0x2f369c): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x2f369c),1); fail(s,"unsupported insb"); }
case UINT32_C(0x2f369d): { /* das  */ tick(s,UINT32_C(0x2f369d),1); fail(s,"unsupported das"); }
case UINT32_C(0x2f369e): { /* nop  */ tick(s,UINT32_C(0x2f369e),1);  }
case UINT32_C(0x2f369f): { /* xor cx, ax */ tick(s,UINT32_C(0x2f369f),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f36a1): { /* mov dl, 0x2d */ tick(s,UINT32_C(0x2f36a1),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2d)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x2f36a4);return;
case UINT32_C(0x2f377c): { /* pop ds */ tick(s,UINT32_C(0x2f377c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x2f377d): { /* leave  */ tick(s,UINT32_C(0x2f377d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f377e): { /* retf  */ tick(s,UINT32_C(0x2f377e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x2f377f): { /* nop  */ tick(s,UINT32_C(0x2f377f),1);  }
case UINT32_C(0x2f3780): { /* enter 0x276, 0 */ tick(s,UINT32_C(0x2f3780),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-630); }
case UINT32_C(0x2f3784): { /* push di */ tick(s,UINT32_C(0x2f3784),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3785): { /* push si */ tick(s,UINT32_C(0x2f3785),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x2f3786): { /* push ds */ tick(s,UINT32_C(0x2f3786),1); push(s,s->seg[3],16); }
case UINT32_C(0x2f3787): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x2f3787),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x2f378a): { /* mov ds, ax */ tick(s,UINT32_C(0x2f378a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x2f378c): { /* lcall 0x30, 0x21c */ tick(s,UINT32_C(0x2f378c),5); uint32_t selector=UINT32_C(0x30),offset=UINT32_C(0x21c);push(s,s->seg[CS],16);push(s,UINT32_C(0x3791),16);far_transfer(s,selector,offset);return; }
default: fail(s,"untranslated instruction address"); }}
