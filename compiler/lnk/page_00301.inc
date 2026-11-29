static void page_301(CPU *s) { switch(s->ip) {
case UINT32_C(0x301005): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301005),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30100a): { /* jne 0x301024 */ tick(s,UINT32_C(0x30100a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301024))&65535u));return;} }
case UINT32_C(0x30100c): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x30100c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30100f): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x30100f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301013): { /* cmp word ptr [0xd0a2], ax */ tick(s,UINT32_C(0x301013),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301017): { /* jne 0x30101f */ tick(s,UINT32_C(0x301017),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30101f))&65535u));return;} }
case UINT32_C(0x301019): { /* cmp word ptr [0xd0a4], dx */ tick(s,UINT32_C(0x301019),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x30101d): { /* je 0x301024 */ tick(s,UINT32_C(0x30101d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301024))&65535u));return;} }
case UINT32_C(0x30101f): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x30101f),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x301024): { /* cmp byte ptr [0xd013], 0 */ tick(s,UINT32_C(0x301024),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd013))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301029): { /* jne 0x301058 */ tick(s,UINT32_C(0x301029),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301058))&65535u));return;} }
case UINT32_C(0x30102b): { /* cmp word ptr [0xd0a0], 0 */ tick(s,UINT32_C(0x30102b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301030): { /* jl 0x30104d */ tick(s,UINT32_C(0x301030),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30104d))&65535u));return;} }
case UINT32_C(0x301032): { /* jg 0x30103c */ tick(s,UINT32_C(0x301032),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30103c))&65535u));return;} }
case UINT32_C(0x301034): { /* cmp word ptr [0xd09e], 0x100 */ tick(s,UINT32_C(0x301034),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),b=UINT32_C(0x100),v=alu(s,2,a,b,16); }
case UINT32_C(0x30103a): { /* jb 0x30104d */ tick(s,UINT32_C(0x30103a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30104d))&65535u));return;} }
case UINT32_C(0x30103c): { /* cmp word ptr [0xd0a0], 0 */ tick(s,UINT32_C(0x30103c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301041): { /* jl 0x301058 */ tick(s,UINT32_C(0x301041),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301058))&65535u));return;} }
case UINT32_C(0x301043): { /* jg 0x30104d */ tick(s,UINT32_C(0x301043),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30104d))&65535u));return;} }
case UINT32_C(0x301045): { /* cmp word ptr [0xd09e], 0x1f40 */ tick(s,UINT32_C(0x301045),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),b=UINT32_C(0x1f40),v=alu(s,2,a,b,16); }
case UINT32_C(0x30104b): { /* jbe 0x301058 */ tick(s,UINT32_C(0x30104b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301058))&65535u));return;} }
case UINT32_C(0x30104d): { /* mov byte ptr [0xd013], 2 */ tick(s,UINT32_C(0x30104d),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd013))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x301052): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x301052),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x301058): { /* cmp byte ptr [0xd013], 0 */ tick(s,UINT32_C(0x301058),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd013))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30105d): { /* je 0x30106b */ tick(s,UINT32_C(0x30105d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30106b))&65535u));return;} }
case UINT32_C(0x30105f): { /* mov word ptr [0xd09e], 0x1f41 */ tick(s,UINT32_C(0x30105f),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),UINT32_C(0x1f41),16); }
case UINT32_C(0x301065): { /* mov word ptr [0xd0a0], 0 */ tick(s,UINT32_C(0x301065),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x30106b): { /* jmp 0x301728 */ tick(s,UINT32_C(0x30106b),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x30106e): { /* push 0xd016 */ tick(s,UINT32_C(0x30106e),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x301071): { /* push 0x228 */ tick(s,UINT32_C(0x301071),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x301074): { /* push 0xba */ tick(s,UINT32_C(0x301074),3); push(s,UINT32_C(0xba),16); }
case UINT32_C(0x301077): { /* push cs */ tick(s,UINT32_C(0x301077),1); push(s,s->seg[1],16); }
case UINT32_C(0x301078): { /* call 0x30172a */ tick(s,UINT32_C(0x301078),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x107b),16);s->ip=target;return; }
case UINT32_C(0x30107b): { /* add sp, 6 */ tick(s,UINT32_C(0x30107b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30107e): { /* jmp 0x301728 */ tick(s,UINT32_C(0x30107e),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x301081): { /* nop  */ tick(s,UINT32_C(0x301081),1);  }
case UINT32_C(0x301082): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x301082),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301085): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x301085),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301089): { /* mov word ptr [0xd016], ax */ tick(s,UINT32_C(0x301089),3); wr(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30108c): { /* mov word ptr [0xd018], dx */ tick(s,UINT32_C(0x30108c),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301090): { /* push 0xd0aa */ tick(s,UINT32_C(0x301090),3); push(s,UINT32_C(0xd0aa),16); }
case UINT32_C(0x301093): { /* push 0xd0a6 */ tick(s,UINT32_C(0x301093),3); push(s,UINT32_C(0xd0a6),16); }
case UINT32_C(0x301096): { /* push 0xd0a2 */ tick(s,UINT32_C(0x301096),3); push(s,UINT32_C(0xd0a2),16); }
case UINT32_C(0x301099): { /* push 0xd021 */ tick(s,UINT32_C(0x301099),3); push(s,UINT32_C(0xd021),16); }
case UINT32_C(0x30109c): { /* push 0x80 */ tick(s,UINT32_C(0x30109c),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x30109f): { /* push 0xd020 */ tick(s,UINT32_C(0x30109f),3); push(s,UINT32_C(0xd020),16); }
case UINT32_C(0x3010a2): { /* push 0xd01f */ tick(s,UINT32_C(0x3010a2),3); push(s,UINT32_C(0xd01f),16); }
case UINT32_C(0x3010a5): { /* push 0xd01e */ tick(s,UINT32_C(0x3010a5),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3010a8): { /* push 0xd01a */ tick(s,UINT32_C(0x3010a8),3); push(s,UINT32_C(0xd01a),16); }
case UINT32_C(0x3010ab): { /* push 0x228 */ tick(s,UINT32_C(0x3010ab),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3010ae): { /* push 0xbd */ tick(s,UINT32_C(0x3010ae),3); push(s,UINT32_C(0xbd),16); }
case UINT32_C(0x3010b1): { /* push cs */ tick(s,UINT32_C(0x3010b1),1); push(s,s->seg[1],16); }
case UINT32_C(0x3010b2): { /* call 0x30172a */ tick(s,UINT32_C(0x3010b2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x10b5),16);s->ip=target;return; }
case UINT32_C(0x3010b5): { /* add sp, 0x16 */ tick(s,UINT32_C(0x3010b5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3010b8): { /* sub ax, ax */ tick(s,UINT32_C(0x3010b8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3010ba): { /* mov word ptr [0xd0b4], ax */ tick(s,UINT32_C(0x3010ba),3); wr(s,(sb(s,3)+((UINT32_C(0xd0b4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010bd): { /* mov word ptr [0xd0b2], ax */ tick(s,UINT32_C(0x3010bd),3); wr(s,(sb(s,3)+((UINT32_C(0xd0b2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010c0): { /* mov word ptr [0xd0b8], ax */ tick(s,UINT32_C(0x3010c0),3); wr(s,(sb(s,3)+((UINT32_C(0xd0b8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010c3): { /* mov word ptr [0xd0b6], ax */ tick(s,UINT32_C(0x3010c3),3); wr(s,(sb(s,3)+((UINT32_C(0xd0b6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010c6): { /* mov word ptr [0xd0c4], ax */ tick(s,UINT32_C(0x3010c6),3); wr(s,(sb(s,3)+((UINT32_C(0xd0c4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010c9): { /* mov word ptr [0xd0c2], ax */ tick(s,UINT32_C(0x3010c9),3); wr(s,(sb(s,3)+((UINT32_C(0xd0c2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010cc): { /* mov word ptr [0xd0d0], ax */ tick(s,UINT32_C(0x3010cc),3); wr(s,(sb(s,3)+((UINT32_C(0xd0d0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010cf): { /* mov word ptr [0xd0ce], ax */ tick(s,UINT32_C(0x3010cf),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ce))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010d2): { /* mov word ptr [0xd0d8], ax */ tick(s,UINT32_C(0x3010d2),3); wr(s,(sb(s,3)+((UINT32_C(0xd0d8))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010d5): { /* mov word ptr [0xd0d6], ax */ tick(s,UINT32_C(0x3010d5),3); wr(s,(sb(s,3)+((UINT32_C(0xd0d6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010d8): { /* mov word ptr [0xd0e4], ax */ tick(s,UINT32_C(0x3010d8),3); wr(s,(sb(s,3)+((UINT32_C(0xd0e4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010db): { /* mov word ptr [0xd0e2], ax */ tick(s,UINT32_C(0x3010db),3); wr(s,(sb(s,3)+((UINT32_C(0xd0e2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010de): { /* mov word ptr [0xd0f0], ax */ tick(s,UINT32_C(0x3010de),3); wr(s,(sb(s,3)+((UINT32_C(0xd0f0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010e1): { /* mov word ptr [0xd0ee], ax */ tick(s,UINT32_C(0x3010e1),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ee))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010e4): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x3010e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3010e7): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x3010e7),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3010eb): { /* mov word ptr [0xd016], ax */ tick(s,UINT32_C(0x3010eb),3); wr(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010ee): { /* mov word ptr [0xd018], dx */ tick(s,UINT32_C(0x3010ee),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3010f2): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3010f2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3010f7): { /* jne 0x30111b */ tick(s,UINT32_C(0x3010f7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30111b))&65535u));return;} }
case UINT32_C(0x3010f9): { /* push 7 */ tick(s,UINT32_C(0x3010f9),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x3010fb): { /* mov al, byte ptr [0xd01e] */ tick(s,UINT32_C(0x3010fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3010fe): { /* sub ah, ah */ tick(s,UINT32_C(0x3010fe),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301100): { /* push ax */ tick(s,UINT32_C(0x301100),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301101): { /* push 0x1e6d */ tick(s,UINT32_C(0x301101),3); push(s,UINT32_C(0x1e6d),16); }
case UINT32_C(0x301104): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x301104),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1109),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301109): { /* add sp, 6 */ tick(s,UINT32_C(0x301109),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30110c): { /* or ax, ax */ tick(s,UINT32_C(0x30110c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30110e): { /* jne 0x30111b */ tick(s,UINT32_C(0x30110e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30111b))&65535u));return;} }
case UINT32_C(0x301110): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x301110),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x301115): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x301115),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x30111b): { /* mov al, byte ptr [0xd01e] */ tick(s,UINT32_C(0x30111b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30111e): { /* sub ah, ah */ tick(s,UINT32_C(0x30111e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301120): { /* jmp 0x301206 */ tick(s,UINT32_C(0x301120),3); s->ip=(sb(s,CS)+((UINT32_C(0x301206))&65535u));return; }
case UINT32_C(0x301123): { /* nop  */ tick(s,UINT32_C(0x301123),1);  }
case UINT32_C(0x301124): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301124),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301129): { /* jne 0x30114d */ tick(s,UINT32_C(0x301129),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30114d))&65535u));return;} }
case UINT32_C(0x30112b): { /* push 4 */ tick(s,UINT32_C(0x30112b),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x30112d): { /* mov al, byte ptr [0xd01f] */ tick(s,UINT32_C(0x30112d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301130): { /* sub ah, ah */ tick(s,UINT32_C(0x301130),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301132): { /* push ax */ tick(s,UINT32_C(0x301132),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301133): { /* push 0x1e75 */ tick(s,UINT32_C(0x301133),3); push(s,UINT32_C(0x1e75),16); }
case UINT32_C(0x301136): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x301136),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0x113b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x30113b): { /* add sp, 6 */ tick(s,UINT32_C(0x30113b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30113e): { /* or ax, ax */ tick(s,UINT32_C(0x30113e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301140): { /* jne 0x30114d */ tick(s,UINT32_C(0x301140),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30114d))&65535u));return;} }
case UINT32_C(0x301142): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x301142),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x301147): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x301147),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x30114d): { /* jmp 0x301222 */ tick(s,UINT32_C(0x30114d),3); s->ip=(sb(s,CS)+((UINT32_C(0x301222))&65535u));return; }
case UINT32_C(0x301150): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301150),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301155): { /* jne 0x301179 */ tick(s,UINT32_C(0x301155),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301179))&65535u));return;} }
case UINT32_C(0x301157): { /* push 2 */ tick(s,UINT32_C(0x301157),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x301159): { /* mov al, byte ptr [0xd01f] */ tick(s,UINT32_C(0x301159),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30115c): { /* sub ah, ah */ tick(s,UINT32_C(0x30115c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30115e): { /* push ax */ tick(s,UINT32_C(0x30115e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30115f): { /* push 0x1e79 */ tick(s,UINT32_C(0x30115f),3); push(s,UINT32_C(0x1e79),16); }
case UINT32_C(0x301162): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x301162),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1167),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301167): { /* add sp, 6 */ tick(s,UINT32_C(0x301167),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30116a): { /* or ax, ax */ tick(s,UINT32_C(0x30116a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30116c): { /* jne 0x301179 */ tick(s,UINT32_C(0x30116c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301179))&65535u));return;} }
case UINT32_C(0x30116e): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x30116e),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x301173): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x301173),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x301179): { /* cmp byte ptr [0xd01f], 0x43 */ tick(s,UINT32_C(0x301179),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd01f))&65535u)),8),b=UINT32_C(0x43),v=alu(s,2,a,b,8); }
case UINT32_C(0x30117e): { /* jne 0x3011a9 */ tick(s,UINT32_C(0x30117e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3011a9))&65535u));return;} }
case UINT32_C(0x301180): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301180),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301185): { /* jne 0x3011a9 */ tick(s,UINT32_C(0x301185),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3011a9))&65535u));return;} }
case UINT32_C(0x301187): { /* push 4 */ tick(s,UINT32_C(0x301187),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x301189): { /* mov al, byte ptr [0xd020] */ tick(s,UINT32_C(0x301189),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd020))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30118c): { /* sub ah, ah */ tick(s,UINT32_C(0x30118c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30118e): { /* push ax */ tick(s,UINT32_C(0x30118e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30118f): { /* push 0x1e7c */ tick(s,UINT32_C(0x30118f),3); push(s,UINT32_C(0x1e7c),16); }
case UINT32_C(0x301192): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x301192),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1197),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301197): { /* add sp, 6 */ tick(s,UINT32_C(0x301197),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30119a): { /* or ax, ax */ tick(s,UINT32_C(0x30119a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30119c): { /* jne 0x3011a9 */ tick(s,UINT32_C(0x30119c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3011a9))&65535u));return;} }
case UINT32_C(0x30119e): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x30119e),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x3011a3): { /* mov word ptr [0xd014], 3 */ tick(s,UINT32_C(0x3011a3),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x3011a9): { /* jmp 0x301222 */ if(rd(s,UINT32_C(0x3011a9),16)==0x9090){record_tick(s,UINT32_C(0x3011a9));record_tick(s,UINT32_C(0x3011aa));s->ip=UINT32_C(0x3011ab);return;}tick(s,UINT32_C(0x3011a9),2); s->ip=(sb(s,CS)+((UINT32_C(0x301222))&65535u));return; }
case UINT32_C(0x3011ab): { /* nop  */ tick(s,UINT32_C(0x3011ab),1);  }
case UINT32_C(0x3011ac): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3011ac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3011b1): { /* jne 0x3011d5 */ tick(s,UINT32_C(0x3011b1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3011d5))&65535u));return;} }
case UINT32_C(0x3011b3): { /* push 1 */ tick(s,UINT32_C(0x3011b3),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x3011b5): { /* mov al, byte ptr [0xd01f] */ tick(s,UINT32_C(0x3011b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3011b8): { /* sub ah, ah */ tick(s,UINT32_C(0x3011b8),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3011ba): { /* push ax */ tick(s,UINT32_C(0x3011ba),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3011bb): { /* push 0x1e80 */ tick(s,UINT32_C(0x3011bb),3); push(s,UINT32_C(0x1e80),16); }
case UINT32_C(0x3011be): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x3011be),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0x11c3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3011c3): { /* add sp, 6 */ tick(s,UINT32_C(0x3011c3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3011c6): { /* or ax, ax */ tick(s,UINT32_C(0x3011c6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3011c8): { /* jne 0x3011d5 */ tick(s,UINT32_C(0x3011c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3011d5))&65535u));return;} }
case UINT32_C(0x3011ca): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x3011ca),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x3011cf): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x3011cf),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x3011d5): { /* jmp 0x301222 */ if(rd(s,UINT32_C(0x3011d5),16)==0x9090){record_tick(s,UINT32_C(0x3011d5));record_tick(s,UINT32_C(0x3011d6));s->ip=UINT32_C(0x3011d7);return;}tick(s,UINT32_C(0x3011d5),2); s->ip=(sb(s,CS)+((UINT32_C(0x301222))&65535u));return; }
case UINT32_C(0x3011d7): { /* nop  */ tick(s,UINT32_C(0x3011d7),1);  }
case UINT32_C(0x3011d8): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3011d8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3011dd): { /* jne 0x301201 */ tick(s,UINT32_C(0x3011dd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301201))&65535u));return;} }
case UINT32_C(0x3011df): { /* push 3 */ tick(s,UINT32_C(0x3011df),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x3011e1): { /* mov al, byte ptr [0xd01f] */ tick(s,UINT32_C(0x3011e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3011e4): { /* sub ah, ah */ tick(s,UINT32_C(0x3011e4),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3011e6): { /* push ax */ tick(s,UINT32_C(0x3011e6),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3011e7): { /* push 0x1e82 */ tick(s,UINT32_C(0x3011e7),3); push(s,UINT32_C(0x1e82),16); }
case UINT32_C(0x3011ea): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x3011ea),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0x11ef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3011ef): { /* add sp, 6 */ tick(s,UINT32_C(0x3011ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3011f2): { /* or ax, ax */ tick(s,UINT32_C(0x3011f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3011f4): { /* jne 0x301201 */ tick(s,UINT32_C(0x3011f4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301201))&65535u));return;} }
case UINT32_C(0x3011f6): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x3011f6),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x3011fb): { /* mov word ptr [0xd014], 2 */ tick(s,UINT32_C(0x3011fb),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x301201): { /* jmp 0x301222 */ if(rd(s,UINT32_C(0x301201),16)==0x9090){record_tick(s,UINT32_C(0x301201));record_tick(s,UINT32_C(0x301202));s->ip=UINT32_C(0x301203);return;}tick(s,UINT32_C(0x301201),2); s->ip=(sb(s,CS)+((UINT32_C(0x301222))&65535u));return; }
case UINT32_C(0x301203): { /* jmp 0x301222 */ if(rd(s,UINT32_C(0x301203),16)==0x9090){record_tick(s,UINT32_C(0x301203));record_tick(s,UINT32_C(0x301204));s->ip=UINT32_C(0x301205);return;}tick(s,UINT32_C(0x301203),2); s->ip=(sb(s,CS)+((UINT32_C(0x301222))&65535u));return; }
case UINT32_C(0x301205): { /* nop  */ tick(s,UINT32_C(0x301205),1);  }
case UINT32_C(0x301206): { /* cmp ax, 0x5a */ tick(s,UINT32_C(0x301206),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,16); }
case UINT32_C(0x301209): { /* jne 0x30120e */ tick(s,UINT32_C(0x301209),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30120e))&65535u));return;} }
case UINT32_C(0x30120b): { /* jmp 0x301150 */ tick(s,UINT32_C(0x30120b),3); s->ip=(sb(s,CS)+((UINT32_C(0x301150))&65535u));return; }
case UINT32_C(0x30120e): { /* ja 0x301222 */ tick(s,UINT32_C(0x30120e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301222))&65535u));return;} }
case UINT32_C(0x301210): { /* sub al, 0x41 */ tick(s,UINT32_C(0x301210),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301212): { /* je 0x3011ac */ tick(s,UINT32_C(0x301212),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3011ac))&65535u));return;} }
case UINT32_C(0x301214): { /* sub al, 2 */ tick(s,UINT32_C(0x301214),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301216): { /* jne 0x30121b */ tick(s,UINT32_C(0x301216),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30121b))&65535u));return;} }
case UINT32_C(0x301218): { /* jmp 0x301124 */ tick(s,UINT32_C(0x301218),3); s->ip=(sb(s,CS)+((UINT32_C(0x301124))&65535u));return; }
case UINT32_C(0x30121b): { /* sub al, 2 */ tick(s,UINT32_C(0x30121b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30121d): { /* je 0x3011d8 */ tick(s,UINT32_C(0x30121d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3011d8))&65535u));return;} }
case UINT32_C(0x30121f): { /* jmp 0x301222 */ if(rd(s,UINT32_C(0x30121f),16)==0x9090){record_tick(s,UINT32_C(0x30121f));record_tick(s,UINT32_C(0x301220));s->ip=UINT32_C(0x301221);return;}tick(s,UINT32_C(0x30121f),2); s->ip=(sb(s,CS)+((UINT32_C(0x301222))&65535u));return; }
case UINT32_C(0x301221): { /* nop  */ tick(s,UINT32_C(0x301221),1);  }
case UINT32_C(0x301222): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301222),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301227): { /* jne 0x301244 */ tick(s,UINT32_C(0x301227),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301244))&65535u));return;} }
case UINT32_C(0x301229): { /* cmp word ptr [0x1e4c], 0 */ tick(s,UINT32_C(0x301229),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x30122e): { /* je 0x301244 */ tick(s,UINT32_C(0x30122e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301244))&65535u));return;} }
case UINT32_C(0x301230): { /* cmp byte ptr [0x1e4a], 0xe7 */ tick(s,UINT32_C(0x301230),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe7),v=alu(s,2,a,b,8); }
case UINT32_C(0x301235): { /* je 0x30123e */ tick(s,UINT32_C(0x301235),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30123e))&65535u));return;} }
case UINT32_C(0x301237): { /* cmp byte ptr [0x1e4a], 0xe2 */ tick(s,UINT32_C(0x301237),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x30123c): { /* jne 0x301244 */ tick(s,UINT32_C(0x30123c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301244))&65535u));return;} }
case UINT32_C(0x30123e): { /* push cs */ tick(s,UINT32_C(0x30123e),1); push(s,s->seg[1],16); }
case UINT32_C(0x30123f): { /* call 0x30005e */ tick(s,UINT32_C(0x30123f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30005e))&65535u));push(s,UINT32_C(0x1242),16);s->ip=target;return; }
case UINT32_C(0x301242): { /* jmp 0x301244 */ if(rd(s,UINT32_C(0x301242),16)==0x9090){record_tick(s,UINT32_C(0x301242));record_tick(s,UINT32_C(0x301243));s->ip=UINT32_C(0x301244);return;}tick(s,UINT32_C(0x301242),2); s->ip=(sb(s,CS)+((UINT32_C(0x301244))&65535u));return; }
case UINT32_C(0x301244): { /* jmp 0x301728 */ tick(s,UINT32_C(0x301244),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x301247): { /* nop  */ tick(s,UINT32_C(0x301247),1);  }
case UINT32_C(0x301248): { /* mov ax, word ptr [0xd00e] */ tick(s,UINT32_C(0x301248),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd00e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30124b): { /* mov dx, word ptr [0xd010] */ tick(s,UINT32_C(0x30124b),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd010))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30124f): { /* mov word ptr [0xd0ae], ax */ tick(s,UINT32_C(0x30124f),3); wr(s,(sb(s,3)+((UINT32_C(0xd0ae))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301252): { /* mov word ptr [0xd0b0], dx */ tick(s,UINT32_C(0x301252),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0b0))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301256): { /* push 0xd0ba */ tick(s,UINT32_C(0x301256),3); push(s,UINT32_C(0xd0ba),16); }
case UINT32_C(0x301259): { /* push 0xd0b6 */ tick(s,UINT32_C(0x301259),3); push(s,UINT32_C(0xd0b6),16); }
case UINT32_C(0x30125c): { /* push 0xd0b2 */ tick(s,UINT32_C(0x30125c),3); push(s,UINT32_C(0xd0b2),16); }
case UINT32_C(0x30125f): { /* push 0x228 */ tick(s,UINT32_C(0x30125f),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x301262): { /* push 0xd7 */ tick(s,UINT32_C(0x301262),3); push(s,UINT32_C(0xd7),16); }
case UINT32_C(0x301265): { /* push cs */ tick(s,UINT32_C(0x301265),1); push(s,s->seg[1],16); }
case UINT32_C(0x301266): { /* call 0x30172a */ tick(s,UINT32_C(0x301266),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x1269),16);s->ip=target;return; }
case UINT32_C(0x301269): { /* add sp, 0xa */ tick(s,UINT32_C(0x301269),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30126c): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30126c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301271): { /* jne 0x30128b */ tick(s,UINT32_C(0x301271),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30128b))&65535u));return;} }
case UINT32_C(0x301273): { /* mov ax, word ptr [0xd01a] */ tick(s,UINT32_C(0x301273),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301276): { /* mov dx, word ptr [0xd01c] */ tick(s,UINT32_C(0x301276),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30127a): { /* cmp word ptr [0xd0b2], ax */ tick(s,UINT32_C(0x30127a),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b2))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x30127e): { /* jne 0x301286 */ tick(s,UINT32_C(0x30127e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301286))&65535u));return;} }
case UINT32_C(0x301280): { /* cmp word ptr [0xd0b4], dx */ tick(s,UINT32_C(0x301280),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0b4))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301284): { /* je 0x30128b */ tick(s,UINT32_C(0x301284),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30128b))&65535u));return;} }
case UINT32_C(0x301286): { /* mov byte ptr [0xd012], 9 */ tick(s,UINT32_C(0x301286),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x30128b): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30128b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301290): { /* jne 0x3012a6 */ tick(s,UINT32_C(0x301290),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3012a6))&65535u));return;} }
case UINT32_C(0x301292): { /* cmp word ptr [0x1e4c], 0 */ tick(s,UINT32_C(0x301292),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4c))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301297): { /* je 0x3012a6 */ tick(s,UINT32_C(0x301297),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3012a6))&65535u));return;} }
case UINT32_C(0x301299): { /* cmp byte ptr [0x1e4a], 0xe2 */ tick(s,UINT32_C(0x301299),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe2),v=alu(s,2,a,b,8); }
case UINT32_C(0x30129e): { /* jne 0x3012a6 */ tick(s,UINT32_C(0x30129e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3012a6))&65535u));return;} }
case UINT32_C(0x3012a0): { /* push cs */ tick(s,UINT32_C(0x3012a0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3012a1): { /* call 0x30005e */ tick(s,UINT32_C(0x3012a1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30005e))&65535u));push(s,UINT32_C(0x12a4),16);s->ip=target;return; }
case UINT32_C(0x3012a4): { /* jmp 0x3012a6 */ if(rd(s,UINT32_C(0x3012a4),16)==0x9090){record_tick(s,UINT32_C(0x3012a4));record_tick(s,UINT32_C(0x3012a5));s->ip=UINT32_C(0x3012a6);return;}tick(s,UINT32_C(0x3012a4),2); s->ip=(sb(s,CS)+((UINT32_C(0x3012a6))&65535u));return; }
case UINT32_C(0x3012a6): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3012a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3012a9): { /* nop  */ tick(s,UINT32_C(0x3012a9),1);  }
case UINT32_C(0x3012aa): { /* push 0x228 */ tick(s,UINT32_C(0x3012aa),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3012ad): { /* push 0xe2 */ tick(s,UINT32_C(0x3012ad),3); push(s,UINT32_C(0xe2),16); }
case UINT32_C(0x3012b0): { /* push cs */ tick(s,UINT32_C(0x3012b0),1); push(s,s->seg[1],16); }
case UINT32_C(0x3012b1): { /* call 0x30172a */ tick(s,UINT32_C(0x3012b1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x12b4),16);s->ip=target;return; }
case UINT32_C(0x3012b4): { /* add sp, 4 */ tick(s,UINT32_C(0x3012b4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3012b7): { /* cmp byte ptr [0x1e4a], 0xed */ tick(s,UINT32_C(0x3012b7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xed),v=alu(s,2,a,b,8); }
case UINT32_C(0x3012bc): { /* je 0x3012ca */ tick(s,UINT32_C(0x3012bc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3012ca))&65535u));return;} }
case UINT32_C(0x3012be): { /* cmp byte ptr [0x1e4a], 0xe4 */ tick(s,UINT32_C(0x3012be),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1e4a))&65535u)),8),b=UINT32_C(0xe4),v=alu(s,2,a,b,8); }
case UINT32_C(0x3012c3): { /* je 0x3012ca */ tick(s,UINT32_C(0x3012c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3012ca))&65535u));return;} }
case UINT32_C(0x3012c5): { /* mov byte ptr [0xd012], 0xd */ tick(s,UINT32_C(0x3012c5),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x3012ca): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3012ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3012cd): { /* nop  */ tick(s,UINT32_C(0x3012cd),1);  }
case UINT32_C(0x3012ce): { /* push 0xd02a */ tick(s,UINT32_C(0x3012ce),3); push(s,UINT32_C(0xd02a),16); }
case UINT32_C(0x3012d1): { /* push 0xd026 */ tick(s,UINT32_C(0x3012d1),3); push(s,UINT32_C(0xd026),16); }
case UINT32_C(0x3012d4): { /* push 0xd016 */ tick(s,UINT32_C(0x3012d4),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x3012d7): { /* push 0x228 */ tick(s,UINT32_C(0x3012d7),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3012da): { /* push 0xe5 */ tick(s,UINT32_C(0x3012da),3); push(s,UINT32_C(0xe5),16); }
case UINT32_C(0x3012dd): { /* push cs */ tick(s,UINT32_C(0x3012dd),1); push(s,s->seg[1],16); }
case UINT32_C(0x3012de): { /* call 0x30172a */ tick(s,UINT32_C(0x3012de),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x12e1),16);s->ip=target;return; }
case UINT32_C(0x3012e1): { /* add sp, 0xa */ tick(s,UINT32_C(0x3012e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3012e4): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3012e4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3012e9): { /* jne 0x301316 */ tick(s,UINT32_C(0x3012e9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301316))&65535u));return;} }
case UINT32_C(0x3012eb): { /* cmp word ptr [0xd018], 0 */ tick(s,UINT32_C(0x3012eb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3012f0): { /* jl 0x30130b */ tick(s,UINT32_C(0x3012f0),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30130b))&65535u));return;} }
case UINT32_C(0x3012f2): { /* jg 0x3012fb */ tick(s,UINT32_C(0x3012f2),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3012fb))&65535u));return;} }
case UINT32_C(0x3012f4): { /* cmp word ptr [0xd016], 1 */ tick(s,UINT32_C(0x3012f4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x3012f9): { /* jb 0x30130b */ tick(s,UINT32_C(0x3012f9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30130b))&65535u));return;} }
case UINT32_C(0x3012fb): { /* cmp word ptr [0xd018], 0 */ tick(s,UINT32_C(0x3012fb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301300): { /* jl 0x301316 */ tick(s,UINT32_C(0x301300),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301316))&65535u));return;} }
case UINT32_C(0x301302): { /* jg 0x30130b */ tick(s,UINT32_C(0x301302),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30130b))&65535u));return;} }
case UINT32_C(0x301304): { /* cmp word ptr [0xd016], 0x7f */ tick(s,UINT32_C(0x301304),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x301309): { /* jbe 0x301316 */ tick(s,UINT32_C(0x301309),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301316))&65535u));return;} }
case UINT32_C(0x30130b): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30130b),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x301310): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x301310),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x301316): { /* jmp 0x301728 */ tick(s,UINT32_C(0x301316),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x301319): { /* nop  */ tick(s,UINT32_C(0x301319),1);  }
case UINT32_C(0x30131a): { /* push 0xd02e */ tick(s,UINT32_C(0x30131a),3); push(s,UINT32_C(0xd02e),16); }
case UINT32_C(0x30131d): { /* push 0x228 */ tick(s,UINT32_C(0x30131d),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x301320): { /* push 0xe9 */ tick(s,UINT32_C(0x301320),3); push(s,UINT32_C(0xe9),16); }
case UINT32_C(0x301323): { /* push cs */ tick(s,UINT32_C(0x301323),1); push(s,s->seg[1],16); }
case UINT32_C(0x301324): { /* call 0x30172a */ tick(s,UINT32_C(0x301324),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x1327),16);s->ip=target;return; }
case UINT32_C(0x301327): { /* add sp, 6 */ tick(s,UINT32_C(0x301327),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30132a): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30132a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30132f): { /* jne 0x30134a */ tick(s,UINT32_C(0x30132f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30134a))&65535u));return;} }
case UINT32_C(0x301331): { /* cmp byte ptr [0xd02e], 0xc7 */ tick(s,UINT32_C(0x301331),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd02e))&65535u)),8),b=UINT32_C(0xc7),v=alu(s,2,a,b,8); }
case UINT32_C(0x301336): { /* jb 0x30133f */ tick(s,UINT32_C(0x301336),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30133f))&65535u));return;} }
case UINT32_C(0x301338): { /* cmp byte ptr [0xd02e], 0xda */ tick(s,UINT32_C(0x301338),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd02e))&65535u)),8),b=UINT32_C(0xda),v=alu(s,2,a,b,8); }
case UINT32_C(0x30133d): { /* jbe 0x30134a */ tick(s,UINT32_C(0x30133d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30134a))&65535u));return;} }
case UINT32_C(0x30133f): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30133f),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x301344): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x301344),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x30134a): { /* jmp 0x301728 */ tick(s,UINT32_C(0x30134a),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x30134d): { /* jmp 0x301350 */ if(rd(s,UINT32_C(0x30134d),16)==0x9090){record_tick(s,UINT32_C(0x30134d));record_tick(s,UINT32_C(0x30134e));s->ip=UINT32_C(0x30134f);return;}tick(s,UINT32_C(0x30134d),2); s->ip=(sb(s,CS)+((UINT32_C(0x301350))&65535u));return; }
case UINT32_C(0x30134f): { /* nop  */ tick(s,UINT32_C(0x30134f),1);  }
case UINT32_C(0x301350): { /* push 0xd02a */ tick(s,UINT32_C(0x301350),3); push(s,UINT32_C(0xd02a),16); }
case UINT32_C(0x301353): { /* push 0xd026 */ tick(s,UINT32_C(0x301353),3); push(s,UINT32_C(0xd026),16); }
case UINT32_C(0x301356): { /* push 0xd016 */ tick(s,UINT32_C(0x301356),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x301359): { /* push 0x228 */ tick(s,UINT32_C(0x301359),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x30135c): { /* push 0xe5 */ tick(s,UINT32_C(0x30135c),3); push(s,UINT32_C(0xe5),16); }
case UINT32_C(0x30135f): { /* push cs */ tick(s,UINT32_C(0x30135f),1); push(s,s->seg[1],16); }
case UINT32_C(0x301360): { /* call 0x30172a */ tick(s,UINT32_C(0x301360),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x1363),16);s->ip=target;return; }
case UINT32_C(0x301363): { /* add sp, 0xa */ tick(s,UINT32_C(0x301363),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301366): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301366),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30136b): { /* jne 0x3013a6 */ tick(s,UINT32_C(0x30136b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3013a6))&65535u));return;} }
case UINT32_C(0x30136d): { /* jne 0x30139a */ tick(s,UINT32_C(0x30136d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30139a))&65535u));return;} }
case UINT32_C(0x30136f): { /* cmp word ptr [0xd018], 0 */ tick(s,UINT32_C(0x30136f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301374): { /* jl 0x30138f */ tick(s,UINT32_C(0x301374),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30138f))&65535u));return;} }
case UINT32_C(0x301376): { /* jg 0x30137f */ tick(s,UINT32_C(0x301376),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30137f))&65535u));return;} }
case UINT32_C(0x301378): { /* cmp word ptr [0xd016], 1 */ tick(s,UINT32_C(0x301378),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x30137d): { /* jb 0x30138f */ tick(s,UINT32_C(0x30137d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30138f))&65535u));return;} }
case UINT32_C(0x30137f): { /* cmp word ptr [0xd018], 0 */ tick(s,UINT32_C(0x30137f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd018))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301384): { /* jl 0x30139a */ tick(s,UINT32_C(0x301384),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30139a))&65535u));return;} }
case UINT32_C(0x301386): { /* jg 0x30138f */ tick(s,UINT32_C(0x301386),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30138f))&65535u));return;} }
case UINT32_C(0x301388): { /* cmp word ptr [0xd016], 0x7f */ tick(s,UINT32_C(0x301388),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd016))&65535u)),16),b=UINT32_C(0x7f),v=alu(s,2,a,b,16); }
case UINT32_C(0x30138d): { /* jbe 0x30139a */ tick(s,UINT32_C(0x30138d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30139a))&65535u));return;} }
case UINT32_C(0x30138f): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30138f),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x301394): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x301394),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x30139a): { /* sub ax, ax */ tick(s,UINT32_C(0x30139a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30139c): { /* mov word ptr [0xd01c], ax */ tick(s,UINT32_C(0x30139c),3); wr(s,(sb(s,3)+((UINT32_C(0xd01c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30139f): { /* mov word ptr [0xd01a], ax */ tick(s,UINT32_C(0x30139f),3); wr(s,(sb(s,3)+((UINT32_C(0xd01a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3013a2): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3013a2),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3013a5): { /* nop  */ tick(s,UINT32_C(0x3013a5),1);  }
case UINT32_C(0x3013a6): { /* mov byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3013a6),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3013ab): { /* push 0xd016 */ tick(s,UINT32_C(0x3013ab),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x3013ae): { /* push 0xd02e */ tick(s,UINT32_C(0x3013ae),3); push(s,UINT32_C(0xd02e),16); }
case UINT32_C(0x3013b1): { /* push 0x228 */ tick(s,UINT32_C(0x3013b1),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3013b4): { /* push 0xed */ tick(s,UINT32_C(0x3013b4),3); push(s,UINT32_C(0xed),16); }
case UINT32_C(0x3013b7): { /* push cs */ tick(s,UINT32_C(0x3013b7),1); push(s,s->seg[1],16); }
case UINT32_C(0x3013b8): { /* call 0x30172a */ tick(s,UINT32_C(0x3013b8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x13bb),16);s->ip=target;return; }
case UINT32_C(0x3013bb): { /* add sp, 8 */ tick(s,UINT32_C(0x3013bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3013be): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3013be),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3013c3): { /* jne 0x3013f0 */ tick(s,UINT32_C(0x3013c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3013f0))&65535u));return;} }
case UINT32_C(0x3013c5): { /* jne 0x3013e0 */ tick(s,UINT32_C(0x3013c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3013e0))&65535u));return;} }
case UINT32_C(0x3013c7): { /* cmp byte ptr [0xd02e], 0x47 */ tick(s,UINT32_C(0x3013c7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd02e))&65535u)),8),b=UINT32_C(0x47),v=alu(s,2,a,b,8); }
case UINT32_C(0x3013cc): { /* jb 0x3013d5 */ tick(s,UINT32_C(0x3013cc),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3013d5))&65535u));return;} }
case UINT32_C(0x3013ce): { /* cmp byte ptr [0xd02e], 0x5a */ tick(s,UINT32_C(0x3013ce),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd02e))&65535u)),8),b=UINT32_C(0x5a),v=alu(s,2,a,b,8); }
case UINT32_C(0x3013d3): { /* jbe 0x3013e0 */ tick(s,UINT32_C(0x3013d3),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3013e0))&65535u));return;} }
case UINT32_C(0x3013d5): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x3013d5),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x3013da): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x3013da),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3013e0): { /* mov word ptr [0xd01a], 1 */ tick(s,UINT32_C(0x3013e0),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd01a))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3013e6): { /* mov word ptr [0xd01c], 0 */ tick(s,UINT32_C(0x3013e6),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3013ec): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3013ec),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3013ef): { /* nop  */ tick(s,UINT32_C(0x3013ef),1);  }
case UINT32_C(0x3013f0): { /* mov byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3013f0),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3013f5): { /* push 0xd02f */ tick(s,UINT32_C(0x3013f5),3); push(s,UINT32_C(0xd02f),16); }
case UINT32_C(0x3013f8): { /* push 0xd01e */ tick(s,UINT32_C(0x3013f8),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3013fb): { /* push 0xd02e */ tick(s,UINT32_C(0x3013fb),3); push(s,UINT32_C(0xd02e),16); }
case UINT32_C(0x3013fe): { /* push 0x228 */ tick(s,UINT32_C(0x3013fe),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x301401): { /* push 0xf1 */ tick(s,UINT32_C(0x301401),3); push(s,UINT32_C(0xf1),16); }
case UINT32_C(0x301404): { /* push cs */ tick(s,UINT32_C(0x301404),1); push(s,s->seg[1],16); }
case UINT32_C(0x301405): { /* call 0x30172a */ tick(s,UINT32_C(0x301405),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x1408),16);s->ip=target;return; }
case UINT32_C(0x301408): { /* add sp, 0xa */ tick(s,UINT32_C(0x301408),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30140b): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30140b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301410): { /* jne 0x301434 */ tick(s,UINT32_C(0x301410),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301434))&65535u));return;} }
case UINT32_C(0x301412): { /* push 3 */ tick(s,UINT32_C(0x301412),2); push(s,UINT32_C(0x3),16); }
case UINT32_C(0x301414): { /* mov al, byte ptr [0xd02e] */ tick(s,UINT32_C(0x301414),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd02e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301417): { /* sub ah, ah */ tick(s,UINT32_C(0x301417),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301419): { /* push ax */ tick(s,UINT32_C(0x301419),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30141a): { /* push 0x1e46 */ tick(s,UINT32_C(0x30141a),3); push(s,UINT32_C(0x1e46),16); }
case UINT32_C(0x30141d): { /* lcall 0x218, 0x179c */ tick(s,UINT32_C(0x30141d),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x179c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1422),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301422): { /* add sp, 6 */ tick(s,UINT32_C(0x301422),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301425): { /* or ax, ax */ tick(s,UINT32_C(0x301425),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301427): { /* jne 0x301434 */ tick(s,UINT32_C(0x301427),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301434))&65535u));return;} }
case UINT32_C(0x301429): { /* mov byte ptr [0xd012], 0xc */ tick(s,UINT32_C(0x301429),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x30142e): { /* mov word ptr [0xd014], 1 */ tick(s,UINT32_C(0x30142e),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x301434): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301434),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301439): { /* jne 0x301469 */ tick(s,UINT32_C(0x301439),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301469))&65535u));return;} }
case UINT32_C(0x30143b): { /* mov al, byte ptr [0xd02e] */ tick(s,UINT32_C(0x30143b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd02e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30143e): { /* sub ah, ah */ tick(s,UINT32_C(0x30143e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301440): { /* inc ax */ tick(s,UINT32_C(0x301440),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301441): { /* cdq  */ tick(s,UINT32_C(0x301441),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301442): { /* mov cl, byte ptr [0xd02f] */ tick(s,UINT32_C(0x301442),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd02f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301446): { /* sub ch, ch */ tick(s,UINT32_C(0x301446),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301448): { /* sub bx, bx */ tick(s,UINT32_C(0x301448),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30144a): { /* cmp dx, bx */ tick(s,UINT32_C(0x30144a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x30144c): { /* jg 0x30145e */ tick(s,UINT32_C(0x30144c),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30145e))&65535u));return;} }
case UINT32_C(0x30144e): { /* jl 0x301454 */ tick(s,UINT32_C(0x30144e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301454))&65535u));return;} }
case UINT32_C(0x301450): { /* cmp ax, cx */ tick(s,UINT32_C(0x301450),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301452): { /* ja 0x30145e */ tick(s,UINT32_C(0x301452),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30145e))&65535u));return;} }
case UINT32_C(0x301454): { /* cmp dx, bx */ tick(s,UINT32_C(0x301454),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301456): { /* jg 0x301469 */ tick(s,UINT32_C(0x301456),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301469))&65535u));return;} }
case UINT32_C(0x301458): { /* jl 0x30145e */ tick(s,UINT32_C(0x301458),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30145e))&65535u));return;} }
case UINT32_C(0x30145a): { /* cmp ax, cx */ tick(s,UINT32_C(0x30145a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x30145c): { /* jae 0x301469 */ tick(s,UINT32_C(0x30145c),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301469))&65535u));return;} }
case UINT32_C(0x30145e): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30145e),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x301463): { /* mov word ptr [0xd014], 3 */ tick(s,UINT32_C(0x301463),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x3),16); }
case UINT32_C(0x301469): { /* mov word ptr [0xd01a], 2 */ tick(s,UINT32_C(0x301469),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd01a))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x30146f): { /* mov word ptr [0xd01c], 0 */ tick(s,UINT32_C(0x30146f),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd01c))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301475): { /* jmp 0x301728 */ tick(s,UINT32_C(0x301475),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x301478): { /* push 0xd01a */ tick(s,UINT32_C(0x301478),3); push(s,UINT32_C(0xd01a),16); }
case UINT32_C(0x30147b): { /* push 0xd016 */ tick(s,UINT32_C(0x30147b),3); push(s,UINT32_C(0xd016),16); }
case UINT32_C(0x30147e): { /* push 0x228 */ tick(s,UINT32_C(0x30147e),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x301481): { /* push 0xfa */ tick(s,UINT32_C(0x301481),3); push(s,UINT32_C(0xfa),16); }
case UINT32_C(0x301484): { /* push cs */ tick(s,UINT32_C(0x301484),1); push(s,s->seg[1],16); }
case UINT32_C(0x301485): { /* call 0x30172a */ tick(s,UINT32_C(0x301485),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x1488),16);s->ip=target;return; }
case UINT32_C(0x301488): { /* add sp, 8 */ tick(s,UINT32_C(0x301488),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30148b): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30148b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301490): { /* je 0x301496 */ tick(s,UINT32_C(0x301490),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301496))&65535u));return;} }
case UINT32_C(0x301492): { /* jmp 0x301728 */ tick(s,UINT32_C(0x301492),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x301495): { /* nop  */ tick(s,UINT32_C(0x301495),1);  }
case UINT32_C(0x301496): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x301496),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301499): { /* jmp 0x301692 */ tick(s,UINT32_C(0x301499),3); s->ip=(sb(s,CS)+((UINT32_C(0x301692))&65535u));return; }
case UINT32_C(0x30149c): { /* push 0xd01e */ tick(s,UINT32_C(0x30149c),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x30149f): { /* push 0x80 */ tick(s,UINT32_C(0x30149f),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3014a2): { /* push 0x228 */ tick(s,UINT32_C(0x3014a2),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3014a5): { /* push 0xfd */ tick(s,UINT32_C(0x3014a5),3); push(s,UINT32_C(0xfd),16); }
case UINT32_C(0x3014a8): { /* push cs */ tick(s,UINT32_C(0x3014a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x3014a9): { /* call 0x30172a */ tick(s,UINT32_C(0x3014a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x14ac),16);s->ip=target;return; }
case UINT32_C(0x3014ac): { /* add sp, 8 */ tick(s,UINT32_C(0x3014ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3014af): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3014af),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3014b2): { /* mov byte ptr [0xd01e], 0 */ tick(s,UINT32_C(0x3014b2),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd01e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3014b7): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3014b7),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3014ba): { /* push 0xd0a6 */ tick(s,UINT32_C(0x3014ba),3); push(s,UINT32_C(0xd0a6),16); }
case UINT32_C(0x3014bd): { /* push 0xd0a2 */ tick(s,UINT32_C(0x3014bd),3); push(s,UINT32_C(0xd0a2),16); }
case UINT32_C(0x3014c0): { /* push 0xd09e */ tick(s,UINT32_C(0x3014c0),3); push(s,UINT32_C(0xd09e),16); }
case UINT32_C(0x3014c3): { /* push 0xd01e */ tick(s,UINT32_C(0x3014c3),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3014c6): { /* push 0x80 */ tick(s,UINT32_C(0x3014c6),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3014c9): { /* push 0x228 */ tick(s,UINT32_C(0x3014c9),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3014cc): { /* push 0x104 */ tick(s,UINT32_C(0x3014cc),3); push(s,UINT32_C(0x104),16); }
case UINT32_C(0x3014cf): { /* push cs */ tick(s,UINT32_C(0x3014cf),1); push(s,s->seg[1],16); }
case UINT32_C(0x3014d0): { /* call 0x30172a */ tick(s,UINT32_C(0x3014d0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x14d3),16);s->ip=target;return; }
case UINT32_C(0x3014d3): { /* add sp, 0xe */ tick(s,UINT32_C(0x3014d3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3014d6): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x3014d6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3014db): { /* jne 0x301508 */ tick(s,UINT32_C(0x3014db),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301508))&65535u));return;} }
case UINT32_C(0x3014dd): { /* cmp word ptr [0xd0a0], -1 */ tick(s,UINT32_C(0x3014dd),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3014e2): { /* jl 0x3014fd */ tick(s,UINT32_C(0x3014e2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x3014fd))&65535u));return;} }
case UINT32_C(0x3014e4): { /* jg 0x3014ed */ tick(s,UINT32_C(0x3014e4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3014ed))&65535u));return;} }
case UINT32_C(0x3014e6): { /* cmp word ptr [0xd09e], -1 */ tick(s,UINT32_C(0x3014e6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3014eb): { /* jb 0x3014fd */ tick(s,UINT32_C(0x3014eb),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3014fd))&65535u));return;} }
case UINT32_C(0x3014ed): { /* cmp word ptr [0xd0a0], 0 */ tick(s,UINT32_C(0x3014ed),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3014f2): { /* jl 0x301508 */ tick(s,UINT32_C(0x3014f2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301508))&65535u));return;} }
case UINT32_C(0x3014f4): { /* jg 0x3014fd */ tick(s,UINT32_C(0x3014f4),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x3014fd))&65535u));return;} }
case UINT32_C(0x3014f6): { /* cmp word ptr [0xd09e], 8 */ tick(s,UINT32_C(0x3014f6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd09e))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x3014fb): { /* jbe 0x301508 */ tick(s,UINT32_C(0x3014fb),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301508))&65535u));return;} }
case UINT32_C(0x3014fd): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x3014fd),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x301502): { /* mov word ptr [0xd014], 4 */ tick(s,UINT32_C(0x301502),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x301508): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301508),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30150d): { /* jne 0x30153a */ tick(s,UINT32_C(0x30150d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30153a))&65535u));return;} }
case UINT32_C(0x30150f): { /* cmp word ptr [0xd0a4], -1 */ tick(s,UINT32_C(0x30150f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301514): { /* jl 0x30152f */ tick(s,UINT32_C(0x301514),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30152f))&65535u));return;} }
case UINT32_C(0x301516): { /* jg 0x30151f */ tick(s,UINT32_C(0x301516),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30151f))&65535u));return;} }
case UINT32_C(0x301518): { /* cmp word ptr [0xd0a2], -1 */ tick(s,UINT32_C(0x301518),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a2))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x30151d): { /* jb 0x30152f */ tick(s,UINT32_C(0x30151d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30152f))&65535u));return;} }
case UINT32_C(0x30151f): { /* cmp word ptr [0xd0a4], 0 */ tick(s,UINT32_C(0x30151f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a4))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301524): { /* jl 0x30153a */ tick(s,UINT32_C(0x301524),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30153a))&65535u));return;} }
case UINT32_C(0x301526): { /* jg 0x30152f */ tick(s,UINT32_C(0x301526),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30152f))&65535u));return;} }
case UINT32_C(0x301528): { /* cmp word ptr [0xd0a2], 4 */ tick(s,UINT32_C(0x301528),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a2))&65535u)),16),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x30152d): { /* jbe 0x30153a */ tick(s,UINT32_C(0x30152d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30153a))&65535u));return;} }
case UINT32_C(0x30152f): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30152f),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x301534): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x301534),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x30153a): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30153a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30153f): { /* jne 0x30156c */ tick(s,UINT32_C(0x30153f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30156c))&65535u));return;} }
case UINT32_C(0x301541): { /* cmp word ptr [0xd0a8], -1 */ tick(s,UINT32_C(0x301541),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301546): { /* jl 0x301561 */ tick(s,UINT32_C(0x301546),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301561))&65535u));return;} }
case UINT32_C(0x301548): { /* jg 0x301551 */ tick(s,UINT32_C(0x301548),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301551))&65535u));return;} }
case UINT32_C(0x30154a): { /* cmp word ptr [0xd0a6], -1 */ tick(s,UINT32_C(0x30154a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a6))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x30154f): { /* jb 0x301561 */ tick(s,UINT32_C(0x30154f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301561))&65535u));return;} }
case UINT32_C(0x301551): { /* cmp word ptr [0xd0a8], 0 */ tick(s,UINT32_C(0x301551),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301556): { /* jl 0x30156c */ tick(s,UINT32_C(0x301556),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30156c))&65535u));return;} }
case UINT32_C(0x301558): { /* jg 0x301561 */ tick(s,UINT32_C(0x301558),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301561))&65535u));return;} }
case UINT32_C(0x30155a): { /* cmp word ptr [0xd0a6], 2 */ tick(s,UINT32_C(0x30155a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a6))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x30155f): { /* jbe 0x30156c */ tick(s,UINT32_C(0x30155f),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x30156c))&65535u));return;} }
case UINT32_C(0x301561): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x301561),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x301566): { /* mov word ptr [0xd014], 6 */ tick(s,UINT32_C(0x301566),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x6),16); }
case UINT32_C(0x30156c): { /* jmp 0x301728 */ tick(s,UINT32_C(0x30156c),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x30156f): { /* nop  */ tick(s,UINT32_C(0x30156f),1);  }
case UINT32_C(0x301570): { /* push 0xd0a2 */ tick(s,UINT32_C(0x301570),3); push(s,UINT32_C(0xd0a2),16); }
case UINT32_C(0x301573): { /* push 0xd09e */ tick(s,UINT32_C(0x301573),3); push(s,UINT32_C(0xd09e),16); }
case UINT32_C(0x301576): { /* push 0xd01e */ tick(s,UINT32_C(0x301576),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x301579): { /* push 0x80 */ tick(s,UINT32_C(0x301579),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x30157c): { /* push 0x228 */ tick(s,UINT32_C(0x30157c),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x30157f): { /* push 0x114 */ tick(s,UINT32_C(0x30157f),3); push(s,UINT32_C(0x114),16); }
case UINT32_C(0x301582): { /* push cs */ tick(s,UINT32_C(0x301582),1); push(s,s->seg[1],16); }
case UINT32_C(0x301583): { /* call 0x30172a */ tick(s,UINT32_C(0x301583),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x1586),16);s->ip=target;return; }
case UINT32_C(0x301586): { /* add sp, 0xc */ tick(s,UINT32_C(0x301586),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301589): { /* jmp 0x301728 */ tick(s,UINT32_C(0x301589),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x30158c): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x30158c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30158f): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x30158f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301593): { /* add ax, word ptr [0x2674] */ tick(s,UINT32_C(0x301593),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301597): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x301597),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30159a): { /* mov word ptr [0xd0aa], ax */ tick(s,UINT32_C(0x30159a),3); wr(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30159d): { /* mov word ptr [0xd0ac], dx */ tick(s,UINT32_C(0x30159d),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0ac))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3015a1): { /* push dx */ tick(s,UINT32_C(0x3015a1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3015a2): { /* push ax */ tick(s,UINT32_C(0x3015a2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3015a3): { /* push 0xd01e */ tick(s,UINT32_C(0x3015a3),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3015a6): { /* push 0x80 */ tick(s,UINT32_C(0x3015a6),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3015a9): { /* push 0x228 */ tick(s,UINT32_C(0x3015a9),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3015ac): { /* push 0x11e */ tick(s,UINT32_C(0x3015ac),3); push(s,UINT32_C(0x11e),16); }
case UINT32_C(0x3015af): { /* push cs */ tick(s,UINT32_C(0x3015af),1); push(s,s->seg[1],16); }
case UINT32_C(0x3015b0): { /* call 0x30172a */ tick(s,UINT32_C(0x3015b0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x15b3),16);s->ip=target;return; }
case UINT32_C(0x3015b3): { /* add sp, 0xc */ tick(s,UINT32_C(0x3015b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3015b6): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3015b6),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3015b9): { /* nop  */ tick(s,UINT32_C(0x3015b9),1);  }
case UINT32_C(0x3015ba): { /* mov ax, word ptr [0xcaa0] */ tick(s,UINT32_C(0x3015ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcaa0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3015bd): { /* mov dx, word ptr [0xcaa2] */ tick(s,UINT32_C(0x3015bd),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcaa2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3015c1): { /* add ax, word ptr [0x2674] */ tick(s,UINT32_C(0x3015c1),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2674))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3015c5): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x3015c5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3015c8): { /* mov word ptr [0xd0aa], ax */ tick(s,UINT32_C(0x3015c8),3); wr(s,(sb(s,3)+((UINT32_C(0xd0aa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3015cb): { /* mov word ptr [0xd0ac], dx */ tick(s,UINT32_C(0x3015cb),4); wr(s,(sb(s,3)+((UINT32_C(0xffffd0ac))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3015cf): { /* push dx */ tick(s,UINT32_C(0x3015cf),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3015d0): { /* push ax */ tick(s,UINT32_C(0x3015d0),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3015d1): { /* push 0xd0ae */ tick(s,UINT32_C(0x3015d1),3); push(s,UINT32_C(0xd0ae),16); }
case UINT32_C(0x3015d4): { /* push 0x14 */ tick(s,UINT32_C(0x3015d4),2); push(s,UINT32_C(0x14),16); }
case UINT32_C(0x3015d6): { /* push 0xd09e */ tick(s,UINT32_C(0x3015d6),3); push(s,UINT32_C(0xd09e),16); }
case UINT32_C(0x3015d9): { /* push 0xd0c2 */ tick(s,UINT32_C(0x3015d9),3); push(s,UINT32_C(0xd0c2),16); }
case UINT32_C(0x3015dc): { /* push 0x41 */ tick(s,UINT32_C(0x3015dc),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x3015de): { /* push 0xd01e */ tick(s,UINT32_C(0x3015de),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x3015e1): { /* push 0x80 */ tick(s,UINT32_C(0x3015e1),3); push(s,UINT32_C(0x80),16); }
case UINT32_C(0x3015e4): { /* push 0x228 */ tick(s,UINT32_C(0x3015e4),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x3015e7): { /* push 0x128 */ tick(s,UINT32_C(0x3015e7),3); push(s,UINT32_C(0x128),16); }
case UINT32_C(0x3015ea): { /* push cs */ tick(s,UINT32_C(0x3015ea),1); push(s,s->seg[1],16); }
case UINT32_C(0x3015eb): { /* call 0x30172a */ tick(s,UINT32_C(0x3015eb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x15ee),16);s->ip=target;return; }
case UINT32_C(0x3015ee): { /* add sp, 0x16 */ tick(s,UINT32_C(0x3015ee),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3015f1): { /* jmp 0x301728 */ tick(s,UINT32_C(0x3015f1),3); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3015f4): { /* push 0xd0a6 */ tick(s,UINT32_C(0x3015f4),3); push(s,UINT32_C(0xd0a6),16); }
case UINT32_C(0x3015f7): { /* push 0xd0a2 */ tick(s,UINT32_C(0x3015f7),3); push(s,UINT32_C(0xd0a2),16); }
case UINT32_C(0x3015fa): { /* push 0xd09e */ tick(s,UINT32_C(0x3015fa),3); push(s,UINT32_C(0xd09e),16); }
case UINT32_C(0x3015fd): { /* push 0xd01e */ tick(s,UINT32_C(0x3015fd),3); push(s,UINT32_C(0xd01e),16); }
case UINT32_C(0x301600): { /* push 0x228 */ tick(s,UINT32_C(0x301600),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x301603): { /* push 0x13f */ tick(s,UINT32_C(0x301603),3); push(s,UINT32_C(0x13f),16); }
case UINT32_C(0x301606): { /* push cs */ tick(s,UINT32_C(0x301606),1); push(s,s->seg[1],16); }
case UINT32_C(0x301607): { /* call 0x30172a */ tick(s,UINT32_C(0x301607),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x160a),16);s->ip=target;return; }
case UINT32_C(0x30160a): { /* add sp, 0xc */ tick(s,UINT32_C(0x30160a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30160d): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x30160d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x301612): { /* jne 0x301635 */ tick(s,UINT32_C(0x301612),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301635))&65535u));return;} }
case UINT32_C(0x301614): { /* mov ax, word ptr [0xd09e] */ tick(s,UINT32_C(0x301614),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd09e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301617): { /* mov dx, word ptr [0xd0a0] */ tick(s,UINT32_C(0x301617),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffd0a0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30161b): { /* or dx, dx */ tick(s,UINT32_C(0x30161b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30161d): { /* jl 0x30162a */ tick(s,UINT32_C(0x30161d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30162a))&65535u));return;} }
case UINT32_C(0x30161f): { /* or dx, dx */ tick(s,UINT32_C(0x30161f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301621): { /* jl 0x301635 */ tick(s,UINT32_C(0x301621),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301635))&65535u));return;} }
case UINT32_C(0x301623): { /* jg 0x30162a */ tick(s,UINT32_C(0x301623),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30162a))&65535u));return;} }
case UINT32_C(0x301625): { /* cmp ax, 5 */ tick(s,UINT32_C(0x301625),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x5),v=alu(s,2,a,b,16); }
case UINT32_C(0x301628): { /* jbe 0x301635 */ tick(s,UINT32_C(0x301628),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301635))&65535u));return;} }
case UINT32_C(0x30162a): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30162a),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x30162f): { /* mov word ptr [0xd014], 4 */ tick(s,UINT32_C(0x30162f),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x4),16); }
case UINT32_C(0x301635): { /* cmp byte ptr [0xd012], 0 */ tick(s,UINT32_C(0x301635),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30163a): { /* jne 0x301667 */ tick(s,UINT32_C(0x30163a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301667))&65535u));return;} }
case UINT32_C(0x30163c): { /* cmp word ptr [0xd0a8], -1 */ tick(s,UINT32_C(0x30163c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301641): { /* jl 0x30165c */ tick(s,UINT32_C(0x301641),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x30165c))&65535u));return;} }
case UINT32_C(0x301643): { /* jg 0x30164c */ tick(s,UINT32_C(0x301643),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30164c))&65535u));return;} }
case UINT32_C(0x301645): { /* cmp word ptr [0xd0a6], -1 */ tick(s,UINT32_C(0x301645),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a6))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x30164a): { /* jb 0x30165c */ tick(s,UINT32_C(0x30164a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30165c))&65535u));return;} }
case UINT32_C(0x30164c): { /* cmp word ptr [0xd0a8], 0 */ tick(s,UINT32_C(0x30164c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a8))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301651): { /* jl 0x301667 */ tick(s,UINT32_C(0x301651),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301667))&65535u));return;} }
case UINT32_C(0x301653): { /* jg 0x30165c */ tick(s,UINT32_C(0x301653),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x30165c))&65535u));return;} }
case UINT32_C(0x301655): { /* cmp word ptr [0xd0a6], 3 */ tick(s,UINT32_C(0x301655),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffd0a6))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x30165a): { /* jbe 0x301667 */ tick(s,UINT32_C(0x30165a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301667))&65535u));return;} }
case UINT32_C(0x30165c): { /* mov byte ptr [0xd012], 8 */ tick(s,UINT32_C(0x30165c),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x301661): { /* mov word ptr [0xd014], 5 */ tick(s,UINT32_C(0x301661),6); wr(s,(sb(s,3)+((UINT32_C(0xffffd014))&65535u)),UINT32_C(0x5),16); }
case UINT32_C(0x301667): { /* leave  */ tick(s,UINT32_C(0x301667),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301668): { /* retf  */ tick(s,UINT32_C(0x301668),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301669): { /* nop  */ tick(s,UINT32_C(0x301669),1);  }
case UINT32_C(0x30166a): { /* push 0xd0a6 */ tick(s,UINT32_C(0x30166a),3); push(s,UINT32_C(0xd0a6),16); }
case UINT32_C(0x30166d): { /* push 0xd0a2 */ tick(s,UINT32_C(0x30166d),3); push(s,UINT32_C(0xd0a2),16); }
case UINT32_C(0x301670): { /* push 0xd09e */ tick(s,UINT32_C(0x301670),3); push(s,UINT32_C(0xd09e),16); }
case UINT32_C(0x301673): { /* push 0x228 */ tick(s,UINT32_C(0x301673),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x301676): { /* push 0x14c */ tick(s,UINT32_C(0x301676),3); push(s,UINT32_C(0x14c),16); }
case UINT32_C(0x301679): { /* push cs */ tick(s,UINT32_C(0x301679),1); push(s,s->seg[1],16); }
case UINT32_C(0x30167a): { /* call 0x30172a */ tick(s,UINT32_C(0x30167a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x167d),16);s->ip=target;return; }
case UINT32_C(0x30167d): { /* add sp, 0xa */ tick(s,UINT32_C(0x30167d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301680): { /* leave  */ tick(s,UINT32_C(0x301680),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301681): { /* retf  */ tick(s,UINT32_C(0x301681),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301682): { /* mov byte ptr [0xd012], 4 */ tick(s,UINT32_C(0x301682),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x301687): { /* mov ax, word ptr [0xd016] */ tick(s,UINT32_C(0x301687),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xd016))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30168a): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x30168a),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30168d): { /* leave  */ tick(s,UINT32_C(0x30168d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30168e): { /* retf  */ tick(s,UINT32_C(0x30168e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30168f): { /* jmp 0x3016c8 */ if(rd(s,UINT32_C(0x30168f),16)==0x9090){record_tick(s,UINT32_C(0x30168f));record_tick(s,UINT32_C(0x301690));s->ip=UINT32_C(0x301691);return;}tick(s,UINT32_C(0x30168f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3016c8))&65535u));return; }
case UINT32_C(0x301691): { /* nop  */ tick(s,UINT32_C(0x301691),1);  }
case UINT32_C(0x301692): { /* dec ax */ tick(s,UINT32_C(0x301692),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301693): { /* cmp ax, 0x13 */ tick(s,UINT32_C(0x301693),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x13),v=alu(s,2,a,b,16); }
case UINT32_C(0x301696): { /* ja 0x301682 */ tick(s,UINT32_C(0x301696),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301682))&65535u));return;} }
case UINT32_C(0x301698): { /* shl ax, 1 */ tick(s,UINT32_C(0x301698),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30169a): { /* xchg bx, ax */ tick(s,UINT32_C(0x30169a),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30169b): { /* jmp word ptr cs:[bx + 0x16a0] */ tick(s,UINT32_C(0x30169b),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x16a0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3016a0): { /* pushf  */ tick(s,UINT32_C(0x3016a0),1); push(s,s->flags|2,16); }
case UINT32_C(0x3016a1): { /* adc al, 0xb2 */ tick(s,UINT32_C(0x3016a1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xb2),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3016a3): { /* adc al, 0xba */ tick(s,UINT32_C(0x3016a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xba),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3016a5): { /* adc al, 0x70 */ tick(s,UINT32_C(0x3016a5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x70),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3016a7): { /* adc ax, 0x158c */ tick(s,UINT32_C(0x3016a7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x158c),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016aa): { /* jo 0x3016c1 */ tick(s,UINT32_C(0x3016aa),2); if((s->flags&OF)){s->ip=(sb(s,CS)+((UINT32_C(0x3016c1))&65535u));return;} }
case UINT32_C(0x3016ac): { /* adc byte ptr [0x1682], 0x82 */ tick(s,UINT32_C(0x3016ac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1682))&65535u)),8),b=UINT32_C(0x82),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1682))&65535u)),v,8); }
case UINT32_C(0x3016b1): { /* push ss */ tick(s,UINT32_C(0x3016b1),1); push(s,s->seg[2],16); }
case UINT32_C(0x3016b2): { /* mov dx, 0xf415 */ tick(s,UINT32_C(0x3016b2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xf415)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016b5): { /* adc ax, 0x1682 */ tick(s,UINT32_C(0x3016b5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1682),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016b8): { /* adc byte ptr [0x1682], 0x82 */ tick(s,UINT32_C(0x3016b8),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1682))&65535u)),8),b=UINT32_C(0x82),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1682))&65535u)),v,8); }
case UINT32_C(0x3016bd): { /* push ss */ tick(s,UINT32_C(0x3016bd),1); push(s,s->seg[2],16); }
case UINT32_C(0x3016be): { /* adc byte ptr [0x1682], 0x82 */ tick(s,UINT32_C(0x3016be),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1682))&65535u)),8),b=UINT32_C(0x82),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1682))&65535u)),v,8); }
s->ip=UINT32_C(0x3016c3);return;
case UINT32_C(0x3016c1): { /* push ss */ tick(s,UINT32_C(0x3016c1),1); push(s,s->seg[2],16); }
case UINT32_C(0x3016c2): { /* adc byte ptr [0x1682], 0x6a */ tick(s,UINT32_C(0x3016c2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1682))&65535u)),8),b=UINT32_C(0x6a),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1682))&65535u)),v,8); }
s->ip=UINT32_C(0x3016c7);return;
case UINT32_C(0x3016c3): { /* push ss */ tick(s,UINT32_C(0x3016c3),1); push(s,s->seg[2],16); }
case UINT32_C(0x3016c4): { /* adc byte ptr [0x166a], 0x68 */ tick(s,UINT32_C(0x3016c4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x166a))&65535u)),8),b=UINT32_C(0x68),v=alu(s,1,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x166a))&65535u)),v,8); }
s->ip=UINT32_C(0x3016c9);return;
case UINT32_C(0x3016c7): { /* push ss */ tick(s,UINT32_C(0x3016c7),1); push(s,s->seg[2],16); }
case UINT32_C(0x3016c8): { /* push 0x228 */ tick(s,UINT32_C(0x3016c8),3); push(s,UINT32_C(0x228),16); }
s->ip=UINT32_C(0x3016cb);return;
case UINT32_C(0x3016c9): { /* sub byte ptr [bp + si], al */ tick(s,UINT32_C(0x3016c9),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x3016cb): { /* push 0x159 */ tick(s,UINT32_C(0x3016cb),3); push(s,UINT32_C(0x159),16); }
case UINT32_C(0x3016ce): { /* push cs */ tick(s,UINT32_C(0x3016ce),1); push(s,s->seg[1],16); }
case UINT32_C(0x3016cf): { /* call 0x30172a */ tick(s,UINT32_C(0x3016cf),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x30172a))&65535u));push(s,UINT32_C(0x16d2),16);s->ip=target;return; }
case UINT32_C(0x3016d2): { /* add sp, 4 */ tick(s,UINT32_C(0x3016d2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016d5): { /* leave  */ tick(s,UINT32_C(0x3016d5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016d6): { /* retf  */ tick(s,UINT32_C(0x3016d6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3016d7): { /* nop  */ tick(s,UINT32_C(0x3016d7),1);  }
case UINT32_C(0x3016d8): { /* mov byte ptr [0xd012], 1 */ tick(s,UINT32_C(0x3016d8),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3016dd): { /* leave  */ tick(s,UINT32_C(0x3016dd),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016de): { /* retf  */ tick(s,UINT32_C(0x3016de),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3016df): { /* jmp 0x301728 */ if(rd(s,UINT32_C(0x3016df),16)==0x9090){record_tick(s,UINT32_C(0x3016df));record_tick(s,UINT32_C(0x3016e0));s->ip=UINT32_C(0x3016e1);return;}tick(s,UINT32_C(0x3016df),2); s->ip=(sb(s,CS)+((UINT32_C(0x301728))&65535u));return; }
case UINT32_C(0x3016e1): { /* nop  */ tick(s,UINT32_C(0x3016e1),1);  }
case UINT32_C(0x3016e2): { /* sub ax, 0xe0 */ tick(s,UINT32_C(0x3016e2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe0),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016e5): { /* cmp ax, 0x1a */ tick(s,UINT32_C(0x3016e5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1a),v=alu(s,2,a,b,16); }
case UINT32_C(0x3016e8): { /* ja 0x3016d8 */ tick(s,UINT32_C(0x3016e8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x3016d8))&65535u));return;} }
case UINT32_C(0x3016ea): { /* shl ax, 1 */ tick(s,UINT32_C(0x3016ea),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x3016ec);return;
case UINT32_C(0x3016eb): { /* loopne 0x301680 */ tick(s,UINT32_C(0x3016eb),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(!(s->flags&ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301680))&65535u));return;} }
s->ip=UINT32_C(0x3016ed);return;
case UINT32_C(0x3016ec): { /* xchg bx, ax */ tick(s,UINT32_C(0x3016ec),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016ed): { /* jmp word ptr cs:[bx + 0x16f2] */ tick(s,UINT32_C(0x3016ed),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x16f2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x3016f2): { /* test al, 3 */ tick(s,UINT32_C(0x3016f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x3016f4): { /* sub byte ptr [bx], dl */ tick(s,UINT32_C(0x3016f4),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x3016f6): { /* or al, 0x1a */ tick(s,UINT32_C(0x3016f6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1a),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3016f9): { /* adc dx, word ptr [bx + si + 0x13] */ tick(s,UINT32_C(0x3016f9),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x13) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3016fc): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x3016fc),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x3016fd): { /* adc byte ptr [bp + si + 0x4810], al */ tick(s,UINT32_C(0x3016fd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x4810) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x4810) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x301701): { /* adc bl, byte ptr [bx + si - 0x67fc] */ tick(s,UINT32_C(0x301701),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff9804) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,1,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301705): { /* add al, 0xd8 */ tick(s,UINT32_C(0x301705),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xd8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301707): { /* push ss */ tick(s,UINT32_C(0x301707),1); push(s,s->seg[2],16); }
case UINT32_C(0x301708): { /* fcom dword ptr [0x3e4] */ tick(s,UINT32_C(0x301708),4); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,3)+((UINT32_C(0x3e4))&65535u)),4)); }
case UINT32_C(0x30170c): { /* into  */ tick(s,UINT32_C(0x30170c),1); fail(s,"unsupported into"); }
case UINT32_C(0x30170d): { /* adc bl, al */ tick(s,UINT32_C(0x30170d),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,1,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30170f): { /* push ss */ tick(s,UINT32_C(0x30170f),1); push(s,s->seg[2],16); }
case UINT32_C(0x301710): { /* fcom dword ptr [0x498] */ tick(s,UINT32_C(0x301710),4); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,3)+((UINT32_C(0x498))&65535u)),4)); }
case UINT32_C(0x301714): { /* add ax, 0xfc0 */ tick(s,UINT32_C(0x301714),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfc0),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301718): { /* fcom dword ptr [0xbf8] */ tick(s,UINT32_C(0x301718),4); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,3)+((UINT32_C(0xbf8))&65535u)),4)); }
case UINT32_C(0x30171c): { /* fcom dword ptr [0x16d8] */ tick(s,UINT32_C(0x30171c),4); fp_compare(s,s->fp[s->top],fp_load(s,(sb(s,3)+((UINT32_C(0x16d8))&65535u)),4)); }
case UINT32_C(0x301720): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x301720),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x301721): { /* adc bh, byte ptr [bx + si + 0x14] */ tick(s,UINT32_C(0x301721),3); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,1,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301724): { /* enter 0x5016, 0x13 */ tick(s,UINT32_C(0x301724),4); fail(s,"unsupported enter"); }
case UINT32_C(0x301728): { /* leave  */ tick(s,UINT32_C(0x301728),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301729): { /* retf  */ tick(s,UINT32_C(0x301729),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30172a): { /* enter 0x54, 0 */ tick(s,UINT32_C(0x30172a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-84); }
case UINT32_C(0x30172e): { /* push si */ tick(s,UINT32_C(0x30172e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30172f): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x30172f),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301734): { /* mov word ptr [bp - 0x36], 0xffff */ tick(s,UINT32_C(0x301734),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x301739): { /* sub ax, ax */ tick(s,UINT32_C(0x301739),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30173b): { /* mov word ptr [bp - 0x38], ax */ tick(s,UINT32_C(0x30173b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30173e): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x30173e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301741): { /* mov ax, 1 */ tick(s,UINT32_C(0x301741),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301744): { /* mov word ptr [bp - 0x3a], ax */ tick(s,UINT32_C(0x301744),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301747): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x301747),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30174a): { /* lea ax, [bp + 0xa] */ tick(s,UINT32_C(0x30174a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30174d): { /* mov word ptr [bp - 0x42], ax */ tick(s,UINT32_C(0x30174d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301750): { /* jmp 0x301755 */ if(rd(s,UINT32_C(0x301750),16)==0x9090){record_tick(s,UINT32_C(0x301750));record_tick(s,UINT32_C(0x301751));s->ip=UINT32_C(0x301752);return;}tick(s,UINT32_C(0x301750),2); s->ip=(sb(s,CS)+((UINT32_C(0x301755))&65535u));return; }
case UINT32_C(0x301752): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x301752),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301755): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x301755),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301758): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x301758),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x30175c): { /* jne 0x301761 */ tick(s,UINT32_C(0x30175c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301761))&65535u));return;} }
case UINT32_C(0x30175e): { /* jmp 0x301e94 */ tick(s,UINT32_C(0x30175e),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e94))&65535u));return; }
case UINT32_C(0x301761): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301761),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301764): { /* sub ah, ah */ tick(s,UINT32_C(0x301764),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301766): { /* jmp 0x301e14 */ tick(s,UINT32_C(0x301766),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e14))&65535u));return; }
case UINT32_C(0x301769): { /* nop  */ tick(s,UINT32_C(0x301769),1);  }
case UINT32_C(0x30176a): { /* jmp 0x301752 */ if(rd(s,UINT32_C(0x30176a),16)==0x9090){record_tick(s,UINT32_C(0x30176a));record_tick(s,UINT32_C(0x30176b));s->ip=UINT32_C(0x30176c);return;}tick(s,UINT32_C(0x30176a),2); s->ip=(sb(s,CS)+((UINT32_C(0x301752))&65535u));return; }
case UINT32_C(0x30176c): { /* cmp word ptr [bp - 0x2c], 0 */ tick(s,UINT32_C(0x30176c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301770): { /* je 0x301786 */ tick(s,UINT32_C(0x301770),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301786))&65535u));return;} }
case UINT32_C(0x301772): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x301772),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301775): { /* add word ptr [bp - 0x42], 4 */ tick(s,UINT32_C(0x301775),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301779): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x301779),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30177b): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x30177b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30177e): { /* mov word ptr [bp - 0x4e], ax */ tick(s,UINT32_C(0x30177e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301781): { /* mov word ptr [bp - 0x4c], dx */ tick(s,UINT32_C(0x301781),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301784): { /* jmp 0x301795 */ if(rd(s,UINT32_C(0x301784),16)==0x9090){record_tick(s,UINT32_C(0x301784));record_tick(s,UINT32_C(0x301785));s->ip=UINT32_C(0x301786);return;}tick(s,UINT32_C(0x301784),2); s->ip=(sb(s,CS)+((UINT32_C(0x301795))&65535u));return; }
case UINT32_C(0x301786): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x301786),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301789): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x301789),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x30178d): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x30178d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30178f): { /* mov word ptr [bp - 0x4e], ax */ tick(s,UINT32_C(0x30178f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301792): { /* mov word ptr [bp - 0x4c], ds */ tick(s,UINT32_C(0x301792),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x301795): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x301795),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301798): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x301798),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30179c): { /* cmp word ptr [0xcf02], ax */ tick(s,UINT32_C(0x30179c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3017a0): { /* jne 0x3017c8 */ tick(s,UINT32_C(0x3017a0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3017c8))&65535u));return;} }
case UINT32_C(0x3017a2): { /* cmp word ptr [0xcf04], dx */ tick(s,UINT32_C(0x3017a2),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3017a6): { /* jne 0x3017c8 */ tick(s,UINT32_C(0x3017a6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3017c8))&65535u));return;} }
case UINT32_C(0x3017a8): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x3017a8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3017ac): { /* jne 0x3017be */ tick(s,UINT32_C(0x3017ac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3017be))&65535u));return;} }
case UINT32_C(0x3017ae): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x3017ae),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x3017b3): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3017b3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3017b6): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x3017b6),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3017b9): { /* pop si */ tick(s,UINT32_C(0x3017b9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3017ba): { /* leave  */ tick(s,UINT32_C(0x3017ba),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3017bb): { /* retf  */ tick(s,UINT32_C(0x3017bb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3017bc): { /* jmp 0x3017c5 */ if(rd(s,UINT32_C(0x3017bc),16)==0x9090){record_tick(s,UINT32_C(0x3017bc));record_tick(s,UINT32_C(0x3017bd));s->ip=UINT32_C(0x3017be);return;}tick(s,UINT32_C(0x3017bc),2); s->ip=(sb(s,CS)+((UINT32_C(0x3017c5))&65535u));return; }
case UINT32_C(0x3017be): { /* les bx, ptr [bp - 0x4e] */ tick(s,UINT32_C(0x3017be),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3017c1): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3017c1),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3017c5): { /* jmp 0x301894 */ tick(s,UINT32_C(0x3017c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x301894))&65535u));return; }
case UINT32_C(0x3017c8): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x3017c8),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3017cc): { /* cmp byte ptr es:[bx], 0xde */ tick(s,UINT32_C(0x3017cc),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xde),v=alu(s,2,a,b,8); }
case UINT32_C(0x3017d0): { /* jne 0x3017e4 */ tick(s,UINT32_C(0x3017d0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3017e4))&65535u));return;} }
case UINT32_C(0x3017d2): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x3017d2),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x3017d6): { /* mov bx, word ptr [0xc83a] */ tick(s,UINT32_C(0x3017d6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3017da): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3017da),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3017dd): { /* sub ah, ah */ tick(s,UINT32_C(0x3017dd),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3017df): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3017df),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3017e2): { /* jmp 0x301812 */ if(rd(s,UINT32_C(0x3017e2),16)==0x9090){record_tick(s,UINT32_C(0x3017e2));record_tick(s,UINT32_C(0x3017e3));s->ip=UINT32_C(0x3017e4);return;}tick(s,UINT32_C(0x3017e2),2); s->ip=(sb(s,CS)+((UINT32_C(0x301812))&65535u));return; }
case UINT32_C(0x3017e4): { /* cmp byte ptr es:[bx], 0xdf */ tick(s,UINT32_C(0x3017e4),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xdf),v=alu(s,2,a,b,8); }
case UINT32_C(0x3017e8): { /* jne 0x30180a */ tick(s,UINT32_C(0x3017e8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30180a))&65535u));return;} }
case UINT32_C(0x3017ea): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x3017ea),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x3017ee): { /* mov bx, word ptr [0xc83a] */ tick(s,UINT32_C(0x3017ee),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3017f2): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3017f2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3017f5): { /* sub ah, ah */ tick(s,UINT32_C(0x3017f5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3017f7): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x3017f7),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3017fa): { /* inc bx */ tick(s,UINT32_C(0x3017fa),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3017fb): { /* mov word ptr [0xc83a], bx */ tick(s,UINT32_C(0x3017fb),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3017ff): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3017ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301802): { /* mov ah, byte ptr [bp - 0x4a] */ tick(s,UINT32_C(0x301802),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301805): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x301805),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301808): { /* jmp 0x301812 */ if(rd(s,UINT32_C(0x301808),16)==0x9090){record_tick(s,UINT32_C(0x301808));record_tick(s,UINT32_C(0x301809));s->ip=UINT32_C(0x30180a);return;}tick(s,UINT32_C(0x301808),2); s->ip=(sb(s,CS)+((UINT32_C(0x301812))&65535u));return; }
case UINT32_C(0x30180a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x30180a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30180d): { /* sub ah, ah */ tick(s,UINT32_C(0x30180d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30180f): { /* mov word ptr [bp - 0x4a], ax */ tick(s,UINT32_C(0x30180f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301812): { /* mov ax, bx */ tick(s,UINT32_C(0x301812),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301814): { /* add ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x301814),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301817): { /* cmp ax, word ptr [0xcf02] */ tick(s,UINT32_C(0x301817),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x30181b): { /* jb 0x30182e */ tick(s,UINT32_C(0x30181b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30182e))&65535u));return;} }
case UINT32_C(0x30181d): { /* mov byte ptr [0xd012], 0xf */ tick(s,UINT32_C(0x30181d),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xf),8); }
case UINT32_C(0x301822): { /* mov ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x301822),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301825): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301825),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301828): { /* pop si */ tick(s,UINT32_C(0x301828),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301829): { /* leave  */ tick(s,UINT32_C(0x301829),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30182a): { /* retf  */ tick(s,UINT32_C(0x30182a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x30182b): { /* jmp 0x301894 */ if(rd(s,UINT32_C(0x30182b),16)==0x9090){record_tick(s,UINT32_C(0x30182b));record_tick(s,UINT32_C(0x30182c));s->ip=UINT32_C(0x30182d);return;}tick(s,UINT32_C(0x30182b),2); s->ip=(sb(s,CS)+((UINT32_C(0x301894))&65535u));return; }
case UINT32_C(0x30182d): { /* nop  */ tick(s,UINT32_C(0x30182d),1);  }
case UINT32_C(0x30182e): { /* mov ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x30182e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301831): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x301831),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301834): { /* cmp word ptr [bp - 4], ax */ tick(s,UINT32_C(0x301834),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301837): { /* jb 0x30183e */ tick(s,UINT32_C(0x301837),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30183e))&65535u));return;} }
case UINT32_C(0x301839): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x301839),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30183c): { /* jmp 0x30184c */ if(rd(s,UINT32_C(0x30183c),16)==0x9090){record_tick(s,UINT32_C(0x30183c));record_tick(s,UINT32_C(0x30183d));s->ip=UINT32_C(0x30183e);return;}tick(s,UINT32_C(0x30183c),2); s->ip=(sb(s,CS)+((UINT32_C(0x30184c))&65535u));return; }
case UINT32_C(0x30183e): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x30183e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301842): { /* je 0x30184c */ tick(s,UINT32_C(0x301842),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30184c))&65535u));return;} }
case UINT32_C(0x301844): { /* mov byte ptr [0xd013], 3 */ tick(s,UINT32_C(0x301844),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd013))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x301849): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301849),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30184c): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x30184c),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301850): { /* cmp word ptr [bp - 0x38], 0 */ tick(s,UINT32_C(0x301850),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301854): { /* je 0x301868 */ tick(s,UINT32_C(0x301854),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301868))&65535u));return;} }
case UINT32_C(0x301856): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x301856),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301859): { /* sub ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x301859),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30185c): { /* add ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x30185c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30185f): { /* mov word ptr [bp - 0x48], ax */ tick(s,UINT32_C(0x30185f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301862): { /* mov word ptr [bp - 0x46], dx */ tick(s,UINT32_C(0x301862),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301865): { /* jmp 0x301871 */ if(rd(s,UINT32_C(0x301865),16)==0x9090){record_tick(s,UINT32_C(0x301865));record_tick(s,UINT32_C(0x301866));s->ip=UINT32_C(0x301867);return;}tick(s,UINT32_C(0x301865),2); s->ip=(sb(s,CS)+((UINT32_C(0x301871))&65535u));return; }
case UINT32_C(0x301867): { /* nop  */ tick(s,UINT32_C(0x301867),1);  }
case UINT32_C(0x301868): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x301868),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30186b): { /* mov word ptr [bp - 0x48], ax */ tick(s,UINT32_C(0x30186b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30186e): { /* mov word ptr [bp - 0x46], dx */ tick(s,UINT32_C(0x30186e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301871): { /* push word ptr [bp - 0x4c] */ tick(s,UINT32_C(0x301871),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffb4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301874): { /* push word ptr [bp - 0x4e] */ tick(s,UINT32_C(0x301874),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301877): { /* push word ptr [bp - 0x46] */ tick(s,UINT32_C(0x301877),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffba) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x30187a): { /* push ax */ tick(s,UINT32_C(0x30187a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30187b): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x30187b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30187e): { /* lcall 0x148, 0x298 */ tick(s,UINT32_C(0x30187e),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x298);push(s,s->seg[CS],16);push(s,UINT32_C(0x1883),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301883): { /* les bx, ptr [bp - 0x4e] */ tick(s,UINT32_C(0x301883),3); uint32_t a=(sb(s,2)+((UINT32_C(0xffffffb2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301886): { /* mov si, word ptr [bp - 4] */ tick(s,UINT32_C(0x301886),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301889): { /* mov byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x301889),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x30188d): { /* mov ax, word ptr [bp - 0x4a] */ tick(s,UINT32_C(0x30188d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301890): { /* add word ptr [0xc83a], ax */ tick(s,UINT32_C(0x301890),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301894): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x301894),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301899): { /* sub ax, ax */ tick(s,UINT32_C(0x301899),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30189b): { /* mov word ptr [bp - 0x2c], ax */ tick(s,UINT32_C(0x30189b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30189e): { /* mov word ptr [bp - 0x38], ax */ tick(s,UINT32_C(0x30189e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3018a1): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3018a1),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x3018a6): { /* inc word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3018a6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3018a9): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x3018a9),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x3018ac): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x3018ac),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018af): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x3018af),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018b3): { /* cmp word ptr [0xcf02], ax */ tick(s,UINT32_C(0x3018b3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3018b7): { /* jne 0x3018bf */ tick(s,UINT32_C(0x3018b7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3018bf))&65535u));return;} }
case UINT32_C(0x3018b9): { /* cmp word ptr [0xcf04], dx */ tick(s,UINT32_C(0x3018b9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3018bd): { /* je 0x3018c9 */ tick(s,UINT32_C(0x3018bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3018c9))&65535u));return;} }
case UINT32_C(0x3018bf): { /* mov es, dx */ tick(s,UINT32_C(0x3018bf),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3018c1): { /* mov bx, ax */ tick(s,UINT32_C(0x3018c1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018c3): { /* cmp byte ptr es:[bx], 0x84 */ tick(s,UINT32_C(0x3018c3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x3018c7): { /* jbe 0x301900 */ tick(s,UINT32_C(0x3018c7),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301900))&65535u));return;} }
case UINT32_C(0x3018c9): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x3018c9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x3018cd): { /* jne 0x3018e0 */ tick(s,UINT32_C(0x3018cd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3018e0))&65535u));return;} }
case UINT32_C(0x3018cf): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x3018cf),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x3018d4): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3018d4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018d7): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x3018d7),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3018da): { /* pop si */ tick(s,UINT32_C(0x3018da),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018db): { /* leave  */ tick(s,UINT32_C(0x3018db),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018dc): { /* retf  */ tick(s,UINT32_C(0x3018dc),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3018dd): { /* jmp 0x3018fd */ if(rd(s,UINT32_C(0x3018dd),16)==0x9090){record_tick(s,UINT32_C(0x3018dd));record_tick(s,UINT32_C(0x3018de));s->ip=UINT32_C(0x3018df);return;}tick(s,UINT32_C(0x3018dd),2); s->ip=(sb(s,CS)+((UINT32_C(0x3018fd))&65535u));return; }
case UINT32_C(0x3018df): { /* nop  */ tick(s,UINT32_C(0x3018df),1);  }
case UINT32_C(0x3018e0): { /* cmp word ptr [bp - 0x36], 0 */ tick(s,UINT32_C(0x3018e0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3018e4): { /* je 0x3018ec */ tick(s,UINT32_C(0x3018e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3018ec))&65535u));return;} }
case UINT32_C(0x3018e6): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x3018e6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018e9): { /* cdq  */ tick(s,UINT32_C(0x3018e9),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018ea): { /* jmp 0x3018ef */ if(rd(s,UINT32_C(0x3018ea),16)==0x9090){record_tick(s,UINT32_C(0x3018ea));record_tick(s,UINT32_C(0x3018eb));s->ip=UINT32_C(0x3018ec);return;}tick(s,UINT32_C(0x3018ea),2); s->ip=(sb(s,CS)+((UINT32_C(0x3018ef))&65535u));return; }
case UINT32_C(0x3018ec): { /* sub ax, ax */ tick(s,UINT32_C(0x3018ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018ee): { /* cdq  */ tick(s,UINT32_C(0x3018ee),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018ef): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x3018ef),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018f2): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x3018f2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3018f6): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3018f6),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3018f8): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x3018f8),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3018fa): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x3018fa),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3018fd): { /* jmp 0x3019e6 */ tick(s,UINT32_C(0x3018fd),3); s->ip=(sb(s,CS)+((UINT32_C(0x3019e6))&65535u));return; }
case UINT32_C(0x301900): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x301900),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301904): { /* cmp byte ptr es:[bx], 0x80 */ tick(s,UINT32_C(0x301904),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x301908): { /* jae 0x301926 */ tick(s,UINT32_C(0x301908),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301926))&65535u));return;} }
case UINT32_C(0x30190a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x30190a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30190d): { /* sub ah, ah */ tick(s,UINT32_C(0x30190d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30190f): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x30190f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301912): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x301912),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301916): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x301916),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301918): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x301918),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30191a): { /* mov word ptr [bx + 2], 0 */ tick(s,UINT32_C(0x30191a),5); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x30191f): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x30191f),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
s->ip=UINT32_C(0x301923);return;
case UINT32_C(0x301922): { /* enter -0x3f17, 0 */ tick(s,UINT32_C(0x301922),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-49385); }
s->ip=UINT32_C(0x301926);return;
case UINT32_C(0x301923): { /* jmp 0x3019e6 */ tick(s,UINT32_C(0x301923),3); s->ip=(sb(s,CS)+((UINT32_C(0x3019e6))&65535u));return; }
case UINT32_C(0x301926): { /* cmp byte ptr es:[bx], 0x80 */ tick(s,UINT32_C(0x301926),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x30192a): { /* jne 0x301966 */ tick(s,UINT32_C(0x30192a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301966))&65535u));return;} }
case UINT32_C(0x30192c): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x30192c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301930): { /* jne 0x301942 */ tick(s,UINT32_C(0x301930),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301942))&65535u));return;} }
case UINT32_C(0x301932): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x301932),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x301937): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301937),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30193a): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x30193a),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30193d): { /* pop si */ tick(s,UINT32_C(0x30193d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30193e): { /* leave  */ tick(s,UINT32_C(0x30193e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30193f): { /* retf  */ tick(s,UINT32_C(0x30193f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301940): { /* jmp 0x301963 */ if(rd(s,UINT32_C(0x301940),16)==0x9090){record_tick(s,UINT32_C(0x301940));record_tick(s,UINT32_C(0x301941));s->ip=UINT32_C(0x301942);return;}tick(s,UINT32_C(0x301940),2); s->ip=(sb(s,CS)+((UINT32_C(0x301963))&65535u));return; }
case UINT32_C(0x301942): { /* cmp word ptr [bp - 0x36], 0 */ tick(s,UINT32_C(0x301942),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301946): { /* je 0x30194e */ tick(s,UINT32_C(0x301946),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x30194e))&65535u));return;} }
case UINT32_C(0x301948): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x301948),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30194b): { /* cdq  */ tick(s,UINT32_C(0x30194b),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30194c): { /* jmp 0x301951 */ if(rd(s,UINT32_C(0x30194c),16)==0x9090){record_tick(s,UINT32_C(0x30194c));record_tick(s,UINT32_C(0x30194d));s->ip=UINT32_C(0x30194e);return;}tick(s,UINT32_C(0x30194c),2); s->ip=(sb(s,CS)+((UINT32_C(0x301951))&65535u));return; }
case UINT32_C(0x30194e): { /* sub ax, ax */ tick(s,UINT32_C(0x30194e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301950): { /* cdq  */ tick(s,UINT32_C(0x301950),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301951): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x301951),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301954): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x301954),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301958): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x301958),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30195a): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x30195a),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30195c): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x30195c),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x30195f): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x30195f),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
s->ip=UINT32_C(0x301963);return;
case UINT32_C(0x301962): { /* enter -0x7f17, 0 */ tick(s,UINT32_C(0x301962),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-33001); }
s->ip=UINT32_C(0x301966);return;
case UINT32_C(0x301963): { /* jmp 0x3019e6 */ tick(s,UINT32_C(0x301963),3); s->ip=(sb(s,CS)+((UINT32_C(0x3019e6))&65535u));return; }
case UINT32_C(0x301966): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301966),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301969): { /* sub ah, ah */ tick(s,UINT32_C(0x301969),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30196b): { /* add ax, bx */ tick(s,UINT32_C(0x30196b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30196d): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x30196d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301970): { /* cmp ax, word ptr [0xcf02] */ tick(s,UINT32_C(0x301970),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x301974): { /* jb 0x30198c */ tick(s,UINT32_C(0x301974),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x30198c))&65535u));return;} }
case UINT32_C(0x301976): { /* mov byte ptr [0xd012], 0xe */ tick(s,UINT32_C(0x301976),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x30197b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x30197b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30197e): { /* sub ah, ah */ tick(s,UINT32_C(0x30197e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301980): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x301980),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301983): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301983),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301986): { /* pop si */ tick(s,UINT32_C(0x301986),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301987): { /* leave  */ tick(s,UINT32_C(0x301987),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301988): { /* retf  */ tick(s,UINT32_C(0x301988),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301989): { /* jmp 0x3019e6 */ if(rd(s,UINT32_C(0x301989),16)==0x9090){record_tick(s,UINT32_C(0x301989));record_tick(s,UINT32_C(0x30198a));s->ip=UINT32_C(0x30198b);return;}tick(s,UINT32_C(0x301989),2); s->ip=(sb(s,CS)+((UINT32_C(0x3019e6))&65535u));return; }
case UINT32_C(0x30198b): { /* nop  */ tick(s,UINT32_C(0x30198b),1);  }
case UINT32_C(0x30198c): { /* sub ax, ax */ tick(s,UINT32_C(0x30198c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x30198e): { /* mov word ptr [bp - 0x3e], ax */ tick(s,UINT32_C(0x30198e),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301991): { /* mov word ptr [bp - 0x40], ax */ tick(s,UINT32_C(0x301991),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301994): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301994),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301998): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301998),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x30199b): { /* sub ah, ah */ tick(s,UINT32_C(0x30199b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x30199d): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x30199d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019a0): { /* mov word ptr [bp - 0x34], ax */ tick(s,UINT32_C(0x3019a0),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3019a3): { /* jmp 0x3019a9 */ if(rd(s,UINT32_C(0x3019a3),16)==0x9090){record_tick(s,UINT32_C(0x3019a3));record_tick(s,UINT32_C(0x3019a4));s->ip=UINT32_C(0x3019a5);return;}tick(s,UINT32_C(0x3019a3),2); s->ip=(sb(s,CS)+((UINT32_C(0x3019a9))&65535u));return; }
case UINT32_C(0x3019a5): { /* nop  */ tick(s,UINT32_C(0x3019a5),1);  }
case UINT32_C(0x3019a6): { /* dec word ptr [bp - 0x34] */ tick(s,UINT32_C(0x3019a6),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3019a9): { /* cmp word ptr [bp - 0x34], 0 */ tick(s,UINT32_C(0x3019a9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x3019ad): { /* je 0x3019d2 */ tick(s,UINT32_C(0x3019ad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3019d2))&65535u));return;} }
case UINT32_C(0x3019af): { /* push 8 */ tick(s,UINT32_C(0x3019af),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x3019b1): { /* lea ax, [bp - 0x40] */ tick(s,UINT32_C(0x3019b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019b4): { /* push ax */ tick(s,UINT32_C(0x3019b4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3019b5): { /* lcall 0x218, 0x1bee */ tick(s,UINT32_C(0x3019b5),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1bee);push(s,s->seg[CS],16);push(s,UINT32_C(0x19ba),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3019ba): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x3019ba),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3019be): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x3019be),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x3019c2): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3019c2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3019c5): { /* sub ah, ah */ tick(s,UINT32_C(0x3019c5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3019c7): { /* sub dx, dx */ tick(s,UINT32_C(0x3019c7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019c9): { /* add word ptr [bp - 0x40], ax */ tick(s,UINT32_C(0x3019c9),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3019cc): { /* adc word ptr [bp - 0x3e], dx */ tick(s,UINT32_C(0x3019cc),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3019cf): { /* jmp 0x3019a6 */ if(rd(s,UINT32_C(0x3019cf),16)==0x9090){record_tick(s,UINT32_C(0x3019cf));record_tick(s,UINT32_C(0x3019d0));s->ip=UINT32_C(0x3019d1);return;}tick(s,UINT32_C(0x3019cf),2); s->ip=(sb(s,CS)+((UINT32_C(0x3019a6))&65535u));return; }
case UINT32_C(0x3019d1): { /* nop  */ tick(s,UINT32_C(0x3019d1),1);  }
case UINT32_C(0x3019d2): { /* mov ax, word ptr [bp - 0x40] */ tick(s,UINT32_C(0x3019d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019d5): { /* mov dx, word ptr [bp - 0x3e] */ tick(s,UINT32_C(0x3019d5),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019d8): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x3019d8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019db): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x3019db),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3019df): { /* mov bx, word ptr [bx] */ tick(s,UINT32_C(0x3019df),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019e1): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x3019e1),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3019e3): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x3019e3),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3019e6): { /* inc word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x3019e6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3019e9): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x3019e9),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x3019ec): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x3019ec),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019ef): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x3019ef),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3019f3): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x3019f3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019f5): { /* mov word ptr [bp - 0x50], ax */ tick(s,UINT32_C(0x3019f5),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3019f8): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x3019f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019fb): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x3019fb),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3019ff): { /* cmp word ptr [0xcf02], ax */ tick(s,UINT32_C(0x3019ff),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301a03): { /* jne 0x301a2a */ tick(s,UINT32_C(0x301a03),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301a2a))&65535u));return;} }
case UINT32_C(0x301a05): { /* cmp word ptr [0xcf04], dx */ tick(s,UINT32_C(0x301a05),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301a09): { /* jne 0x301a2a */ tick(s,UINT32_C(0x301a09),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301a2a))&65535u));return;} }
case UINT32_C(0x301a0b): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x301a0b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301a0f): { /* jne 0x301a22 */ tick(s,UINT32_C(0x301a0f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301a22))&65535u));return;} }
case UINT32_C(0x301a11): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x301a11),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x301a16): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301a16),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a19): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301a19),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301a1c): { /* jmp 0x301e94 */ tick(s,UINT32_C(0x301a1c),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e94))&65535u));return; }
case UINT32_C(0x301a1f): { /* jmp 0x301a28 */ if(rd(s,UINT32_C(0x301a1f),16)==0x9090){record_tick(s,UINT32_C(0x301a1f));record_tick(s,UINT32_C(0x301a20));s->ip=UINT32_C(0x301a21);return;}tick(s,UINT32_C(0x301a1f),2); s->ip=(sb(s,CS)+((UINT32_C(0x301a28))&65535u));return; }
case UINT32_C(0x301a21): { /* nop  */ tick(s,UINT32_C(0x301a21),1);  }
case UINT32_C(0x301a22): { /* mov bx, word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301a22),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a25): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x301a25),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x301a28): { /* jmp 0x301a7e */ if(rd(s,UINT32_C(0x301a28),16)==0x9090){record_tick(s,UINT32_C(0x301a28));record_tick(s,UINT32_C(0x301a29));s->ip=UINT32_C(0x301a2a);return;}tick(s,UINT32_C(0x301a28),2); s->ip=(sb(s,CS)+((UINT32_C(0x301a7e))&65535u));return; }
case UINT32_C(0x301a2a): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x301a2a),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301a2e): { /* cmp byte ptr es:[bx], 0xc1 */ tick(s,UINT32_C(0x301a2e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xc1),v=alu(s,2,a,b,8); }
case UINT32_C(0x301a32): { /* jb 0x301a46 */ tick(s,UINT32_C(0x301a32),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301a46))&65535u));return;} }
case UINT32_C(0x301a34): { /* cmp byte ptr es:[bx], 0xda */ tick(s,UINT32_C(0x301a34),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xda),v=alu(s,2,a,b,8); }
case UINT32_C(0x301a38): { /* ja 0x301a46 */ tick(s,UINT32_C(0x301a38),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301a46))&65535u));return;} }
case UINT32_C(0x301a3a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301a3a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301a3d): { /* add al, 0x80 */ tick(s,UINT32_C(0x301a3d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301a3f): { /* mov bx, word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301a3f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a42): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x301a42),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301a44): { /* jmp 0x301a7a */ if(rd(s,UINT32_C(0x301a44),16)==0x9090){record_tick(s,UINT32_C(0x301a44));record_tick(s,UINT32_C(0x301a45));s->ip=UINT32_C(0x301a46);return;}tick(s,UINT32_C(0x301a44),2); s->ip=(sb(s,CS)+((UINT32_C(0x301a7a))&65535u));return; }
case UINT32_C(0x301a46): { /* cmp byte ptr es:[bx], 0x80 */ tick(s,UINT32_C(0x301a46),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x301a4a): { /* jne 0x301a5a */ tick(s,UINT32_C(0x301a4a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301a5a))&65535u));return;} }
case UINT32_C(0x301a4c): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x301a4c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301a50): { /* je 0x301a5a */ tick(s,UINT32_C(0x301a50),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301a5a))&65535u));return;} }
case UINT32_C(0x301a52): { /* mov bx, word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301a52),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a55): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x301a55),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x301a58): { /* jmp 0x301a7a */ if(rd(s,UINT32_C(0x301a58),16)==0x9090){record_tick(s,UINT32_C(0x301a58));record_tick(s,UINT32_C(0x301a59));s->ip=UINT32_C(0x301a5a);return;}tick(s,UINT32_C(0x301a58),2); s->ip=(sb(s,CS)+((UINT32_C(0x301a7a))&65535u));return; }
case UINT32_C(0x301a5a): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x301a5a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301a5e): { /* je 0x301a6c */ tick(s,UINT32_C(0x301a5e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301a6c))&65535u));return;} }
case UINT32_C(0x301a60): { /* mov bx, word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301a60),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a63): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x301a63),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x301a66): { /* dec word ptr [0xc83a] */ tick(s,UINT32_C(0x301a66),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301a6a): { /* jmp 0x301a7a */ if(rd(s,UINT32_C(0x301a6a),16)==0x9090){record_tick(s,UINT32_C(0x301a6a));record_tick(s,UINT32_C(0x301a6b));s->ip=UINT32_C(0x301a6c);return;}tick(s,UINT32_C(0x301a6a),2); s->ip=(sb(s,CS)+((UINT32_C(0x301a7a))&65535u));return; }
case UINT32_C(0x301a6c): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x301a6c),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x301a71): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301a71),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a74): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301a74),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301a77): { /* jmp 0x301e94 */ tick(s,UINT32_C(0x301a77),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e94))&65535u));return; }
case UINT32_C(0x301a7a): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301a7a),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301a7e): { /* inc word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301a7e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301a81): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301a81),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301a84): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x301a84),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a87): { /* add word ptr [bp - 0x42], 4 */ tick(s,UINT32_C(0x301a87),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x4),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301a8b): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x301a8b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a8d): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x301a8d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a90): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x301a90),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301a93): { /* mov word ptr [bp - 6], dx */ tick(s,UINT32_C(0x301a93),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301a96): { /* push cs */ tick(s,UINT32_C(0x301a96),1); push(s,s->seg[1],16); }
case UINT32_C(0x301a97): { /* call 0x301e98 */ tick(s,UINT32_C(0x301a97),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x301e98))&65535u));push(s,UINT32_C(0x1a9a),16);s->ip=target;return; }
case UINT32_C(0x301a9a): { /* mov word ptr [bp - 0x34], ax */ tick(s,UINT32_C(0x301a9a),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301a9d): { /* inc ax */ tick(s,UINT32_C(0x301a9d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301a9e): { /* jne 0x301ac0 */ tick(s,UINT32_C(0x301a9e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301ac0))&65535u));return;} }
case UINT32_C(0x301aa0): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x301aa0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301aa4): { /* jne 0x301ab6 */ tick(s,UINT32_C(0x301aa4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301ab6))&65535u));return;} }
case UINT32_C(0x301aa6): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x301aa6),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x301aab): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301aab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301aae): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301aae),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301ab1): { /* jmp 0x301e94 */ tick(s,UINT32_C(0x301ab1),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e94))&65535u));return; }
case UINT32_C(0x301ab4): { /* jmp 0x301abd */ if(rd(s,UINT32_C(0x301ab4),16)==0x9090){record_tick(s,UINT32_C(0x301ab4));record_tick(s,UINT32_C(0x301ab5));s->ip=UINT32_C(0x301ab6);return;}tick(s,UINT32_C(0x301ab4),2); s->ip=(sb(s,CS)+((UINT32_C(0x301abd))&65535u));return; }
case UINT32_C(0x301ab6): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x301ab6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301ab9): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x301ab9),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x301abd): { /* jmp 0x301bc3 */ tick(s,UINT32_C(0x301abd),3); s->ip=(sb(s,CS)+((UINT32_C(0x301bc3))&65535u));return; }
case UINT32_C(0x301ac0): { /* push cs */ tick(s,UINT32_C(0x301ac0),1); push(s,s->seg[1],16); }
case UINT32_C(0x301ac1): { /* call 0x301e98 */ tick(s,UINT32_C(0x301ac1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x301e98))&65535u));push(s,UINT32_C(0x1ac4),16);s->ip=target;return; }
case UINT32_C(0x301ac4): { /* mov word ptr [bp - 0x44], ax */ tick(s,UINT32_C(0x301ac4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301ac7): { /* or ax, ax */ tick(s,UINT32_C(0x301ac7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ac9): { /* jle 0x301b1c */ tick(s,UINT32_C(0x301ac9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301b1c))&65535u));return;} }
case UINT32_C(0x301acb): { /* cmp ax, 0xd */ tick(s,UINT32_C(0x301acb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xd),v=alu(s,2,a,b,16); }
case UINT32_C(0x301ace): { /* jge 0x301b1c */ tick(s,UINT32_C(0x301ace),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301b1c))&65535u));return;} }
case UINT32_C(0x301ad0): { /* push cs */ tick(s,UINT32_C(0x301ad0),1); push(s,s->seg[1],16); }
case UINT32_C(0x301ad1): { /* call 0x301e98 */ tick(s,UINT32_C(0x301ad1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x301e98))&65535u));push(s,UINT32_C(0x1ad4),16);s->ip=target;return; }
case UINT32_C(0x301ad4): { /* mov word ptr [bp - 0x2e], ax */ tick(s,UINT32_C(0x301ad4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301ad7): { /* or ax, ax */ tick(s,UINT32_C(0x301ad7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ad9): { /* jle 0x301afe */ tick(s,UINT32_C(0x301ad9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301afe))&65535u));return;} }
case UINT32_C(0x301adb): { /* cmp ax, 0x20 */ tick(s,UINT32_C(0x301adb),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,2,a,b,16); }
case UINT32_C(0x301ade): { /* jge 0x301afe */ tick(s,UINT32_C(0x301ade),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x301afe))&65535u));return;} }
case UINT32_C(0x301ae0): { /* push word ptr [bp - 0x34] */ tick(s,UINT32_C(0x301ae0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301ae3): { /* push ax */ tick(s,UINT32_C(0x301ae3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301ae4): { /* mov bx, word ptr [bp - 0x44] */ tick(s,UINT32_C(0x301ae4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ae7): { /* shl bx, 1 */ tick(s,UINT32_C(0x301ae7),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ae9): { /* push word ptr [bx + 0x1ee0] */ tick(s,UINT32_C(0x301ae9),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x1ee0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301aed): { /* push 0x1eb5 */ tick(s,UINT32_C(0x301aed),3); push(s,UINT32_C(0x1eb5),16); }
case UINT32_C(0x301af0): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x301af0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301af3): { /* push ax */ tick(s,UINT32_C(0x301af3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301af4): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x301af4),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1af9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301af9): { /* add sp, 0xa */ tick(s,UINT32_C(0x301af9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301afc): { /* jmp 0x301b19 */ if(rd(s,UINT32_C(0x301afc),16)==0x9090){record_tick(s,UINT32_C(0x301afc));record_tick(s,UINT32_C(0x301afd));s->ip=UINT32_C(0x301afe);return;}tick(s,UINT32_C(0x301afc),2); s->ip=(sb(s,CS)+((UINT32_C(0x301b19))&65535u));return; }
case UINT32_C(0x301afe): { /* push word ptr [bp - 0x34] */ tick(s,UINT32_C(0x301afe),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301b01): { /* mov bx, word ptr [bp - 0x44] */ tick(s,UINT32_C(0x301b01),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b04): { /* shl bx, 1 */ tick(s,UINT32_C(0x301b04),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b06): { /* push word ptr [bx + 0x1ee0] */ tick(s,UINT32_C(0x301b06),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x1ee0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301b0a): { /* push 0x1ec4 */ tick(s,UINT32_C(0x301b0a),3); push(s,UINT32_C(0x1ec4),16); }
case UINT32_C(0x301b0d): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x301b0d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b10): { /* push ax */ tick(s,UINT32_C(0x301b10),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b11): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x301b11),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b16),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301b16): { /* add sp, 8 */ tick(s,UINT32_C(0x301b16),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b19): { /* jmp 0x301b2e */ if(rd(s,UINT32_C(0x301b19),16)==0x9090){record_tick(s,UINT32_C(0x301b19));record_tick(s,UINT32_C(0x301b1a));s->ip=UINT32_C(0x301b1b);return;}tick(s,UINT32_C(0x301b19),2); s->ip=(sb(s,CS)+((UINT32_C(0x301b2e))&65535u));return; }
case UINT32_C(0x301b1b): { /* nop  */ tick(s,UINT32_C(0x301b1b),1);  }
case UINT32_C(0x301b1c): { /* push word ptr [bp - 0x34] */ tick(s,UINT32_C(0x301b1c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301b1f): { /* push 0x1ecd */ tick(s,UINT32_C(0x301b1f),3); push(s,UINT32_C(0x1ecd),16); }
case UINT32_C(0x301b22): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x301b22),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b25): { /* push ax */ tick(s,UINT32_C(0x301b25),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b26): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x301b26),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b2b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301b2b): { /* add sp, 6 */ tick(s,UINT32_C(0x301b2b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b2e): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x301b2e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b31): { /* push ax */ tick(s,UINT32_C(0x301b31),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b32): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x301b32),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b37),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301b37): { /* add sp, 2 */ tick(s,UINT32_C(0x301b37),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b3a): { /* mov si, ax */ tick(s,UINT32_C(0x301b3a),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b3c): { /* lea ax, [bp + si - 0x28] */ tick(s,UINT32_C(0x301b3c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b3f): { /* mov word ptr [bp - 0x50], ax */ tick(s,UINT32_C(0x301b3f),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b42): { /* push cs */ tick(s,UINT32_C(0x301b42),1); push(s,s->seg[1],16); }
case UINT32_C(0x301b43): { /* call 0x301e98 */ tick(s,UINT32_C(0x301b43),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x301e98))&65535u));push(s,UINT32_C(0x1b46),16);s->ip=target;return; }
case UINT32_C(0x301b46): { /* mov word ptr [bp - 0x32], ax */ tick(s,UINT32_C(0x301b46),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b49): { /* inc ax */ tick(s,UINT32_C(0x301b49),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b4a): { /* je 0x301b8c */ tick(s,UINT32_C(0x301b4a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301b8c))&65535u));return;} }
case UINT32_C(0x301b4c): { /* push cs */ tick(s,UINT32_C(0x301b4c),1); push(s,s->seg[1],16); }
case UINT32_C(0x301b4d): { /* call 0x301e98 */ tick(s,UINT32_C(0x301b4d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x301e98))&65535u));push(s,UINT32_C(0x1b50),16);s->ip=target;return; }
case UINT32_C(0x301b50): { /* mov word ptr [bp - 0x30], ax */ tick(s,UINT32_C(0x301b50),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b53): { /* push cs */ tick(s,UINT32_C(0x301b53),1); push(s,s->seg[1],16); }
case UINT32_C(0x301b54): { /* call 0x301e98 */ tick(s,UINT32_C(0x301b54),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x301e98))&65535u));push(s,UINT32_C(0x1b57),16);s->ip=target;return; }
case UINT32_C(0x301b57): { /* mov word ptr [bp - 0x2a], ax */ tick(s,UINT32_C(0x301b57),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b5a): { /* inc ax */ tick(s,UINT32_C(0x301b5a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b5b): { /* jne 0x301b62 */ tick(s,UINT32_C(0x301b5b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301b62))&65535u));return;} }
case UINT32_C(0x301b5d): { /* sub ax, ax */ tick(s,UINT32_C(0x301b5d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b5f): { /* jmp 0x301b65 */ if(rd(s,UINT32_C(0x301b5f),16)==0x9090){record_tick(s,UINT32_C(0x301b5f));record_tick(s,UINT32_C(0x301b60));s->ip=UINT32_C(0x301b61);return;}tick(s,UINT32_C(0x301b5f),2); s->ip=(sb(s,CS)+((UINT32_C(0x301b65))&65535u));return; }
case UINT32_C(0x301b61): { /* nop  */ tick(s,UINT32_C(0x301b61),1);  }
case UINT32_C(0x301b62): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x301b62),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b65): { /* mov word ptr [bp - 0x52], ax */ tick(s,UINT32_C(0x301b65),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b68): { /* push ax */ tick(s,UINT32_C(0x301b68),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b69): { /* cmp word ptr [bp - 0x30], -1 */ tick(s,UINT32_C(0x301b69),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301b6d): { /* jne 0x301b74 */ tick(s,UINT32_C(0x301b6d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301b74))&65535u));return;} }
case UINT32_C(0x301b6f): { /* sub ax, ax */ tick(s,UINT32_C(0x301b6f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b71): { /* jmp 0x301b77 */ if(rd(s,UINT32_C(0x301b71),16)==0x9090){record_tick(s,UINT32_C(0x301b71));record_tick(s,UINT32_C(0x301b72));s->ip=UINT32_C(0x301b73);return;}tick(s,UINT32_C(0x301b71),2); s->ip=(sb(s,CS)+((UINT32_C(0x301b77))&65535u));return; }
case UINT32_C(0x301b73): { /* nop  */ tick(s,UINT32_C(0x301b73),1);  }
case UINT32_C(0x301b74): { /* mov ax, word ptr [bp - 0x30] */ tick(s,UINT32_C(0x301b74),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b77): { /* push ax */ tick(s,UINT32_C(0x301b77),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301b78): { /* push word ptr [bp - 0x32] */ tick(s,UINT32_C(0x301b78),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301b7b): { /* push 0x1ed3 */ tick(s,UINT32_C(0x301b7b),3); push(s,UINT32_C(0x1ed3),16); }
case UINT32_C(0x301b7e): { /* push word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301b7e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301b81): { /* lcall 0x218, 0x140a */ tick(s,UINT32_C(0x301b81),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x140a);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b86),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301b86): { /* add sp, 0xa */ tick(s,UINT32_C(0x301b86),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b89): { /* jmp 0x301b8c */ if(rd(s,UINT32_C(0x301b89),16)==0x9090){record_tick(s,UINT32_C(0x301b89));record_tick(s,UINT32_C(0x301b8a));s->ip=UINT32_C(0x301b8b);return;}tick(s,UINT32_C(0x301b89),2); s->ip=(sb(s,CS)+((UINT32_C(0x301b8c))&65535u));return; }
case UINT32_C(0x301b8b): { /* nop  */ tick(s,UINT32_C(0x301b8b),1);  }
case UINT32_C(0x301b8c): { /* push word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301b8c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301b8f): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x301b8f),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1b94),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301b94): { /* add sp, 2 */ tick(s,UINT32_C(0x301b94),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301b97): { /* add word ptr [bp - 0x50], ax */ tick(s,UINT32_C(0x301b97),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301b9a): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x301b9a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301b9d): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x301b9d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x301ba0): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x301ba0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ba3): { /* push ss */ tick(s,UINT32_C(0x301ba3),1); push(s,s->seg[2],16); }
case UINT32_C(0x301ba4): { /* push ax */ tick(s,UINT32_C(0x301ba4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301ba5): { /* push ax */ tick(s,UINT32_C(0x301ba5),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301ba6): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x301ba6),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301bab): { /* add sp, 2 */ tick(s,UINT32_C(0x301bab),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301bae): { /* inc ax */ tick(s,UINT32_C(0x301bae),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301baf): { /* lcall 0x148, 0x298 */ tick(s,UINT32_C(0x301baf),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x298);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bb4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301bb4): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x301bb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301bb7): { /* push ax */ tick(s,UINT32_C(0x301bb7),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301bb8): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x301bb8),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bbd),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301bbd): { /* add sp, 2 */ tick(s,UINT32_C(0x301bbd),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301bc0): { /* add word ptr [bp - 8], ax */ tick(s,UINT32_C(0x301bc0),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301bc3): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x301bc3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301bc6): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x301bc6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301bc9): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x301bc9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301bcc): { /* push dx */ tick(s,UINT32_C(0x301bcc),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301bcd): { /* push ax */ tick(s,UINT32_C(0x301bcd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301bce): { /* sub al, al */ tick(s,UINT32_C(0x301bce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301bd0): { /* mov dx, 8 */ tick(s,UINT32_C(0x301bd0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301bd3): { /* lcall 0x148, 0x2d6 */ tick(s,UINT32_C(0x301bd3),5); uint32_t selector=UINT32_C(0x148),offset=UINT32_C(0x2d6);push(s,s->seg[CS],16);push(s,UINT32_C(0x1bd8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301bd8): { /* cmp word ptr [bp - 0x34], -1 */ tick(s,UINT32_C(0x301bd8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301bdc): { /* je 0x301c52 */ tick(s,UINT32_C(0x301bdc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c52))&65535u));return;} }
case UINT32_C(0x301bde): { /* mov al, byte ptr [bp - 0x33] */ tick(s,UINT32_C(0x301bde),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffcd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301be1): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x301be1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301be4): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x301be4),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301be7): { /* mov al, byte ptr [bp - 0x34] */ tick(s,UINT32_C(0x301be7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301bea): { /* mov byte ptr es:[bx + 1], al */ tick(s,UINT32_C(0x301bea),4); wr(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301bee): { /* cmp word ptr [bp - 0x44], -1 */ tick(s,UINT32_C(0x301bee),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301bf2): { /* je 0x301c14 */ tick(s,UINT32_C(0x301bf2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c14))&65535u));return;} }
case UINT32_C(0x301bf4): { /* mov al, byte ptr [bp - 0x44] */ tick(s,UINT32_C(0x301bf4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301bf7): { /* mov byte ptr es:[bx + 2], al */ tick(s,UINT32_C(0x301bf7),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301bfb): { /* cmp word ptr [bp - 0x2e], -1 */ tick(s,UINT32_C(0x301bfb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301bff): { /* jne 0x301c08 */ tick(s,UINT32_C(0x301bff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c08))&65535u));return;} }
case UINT32_C(0x301c01): { /* mov byte ptr es:[bx + 3], 0 */ tick(s,UINT32_C(0x301c01),5); wr(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x301c06): { /* jmp 0x301c12 */ if(rd(s,UINT32_C(0x301c06),16)==0x9090){record_tick(s,UINT32_C(0x301c06));record_tick(s,UINT32_C(0x301c07));s->ip=UINT32_C(0x301c08);return;}tick(s,UINT32_C(0x301c06),2); s->ip=(sb(s,CS)+((UINT32_C(0x301c12))&65535u));return; }
case UINT32_C(0x301c08): { /* mov al, byte ptr [bp - 0x2e] */ tick(s,UINT32_C(0x301c08),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301c0b): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x301c0b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301c0e): { /* mov byte ptr es:[bx + 3], al */ tick(s,UINT32_C(0x301c0e),4); wr(s,(sb(s,0)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301c12): { /* jmp 0x301c14 */ if(rd(s,UINT32_C(0x301c12),16)==0x9090){record_tick(s,UINT32_C(0x301c12));record_tick(s,UINT32_C(0x301c13));s->ip=UINT32_C(0x301c14);return;}tick(s,UINT32_C(0x301c12),2); s->ip=(sb(s,CS)+((UINT32_C(0x301c14))&65535u));return; }
case UINT32_C(0x301c14): { /* cmp word ptr [bp - 0x32], -1 */ tick(s,UINT32_C(0x301c14),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301c18): { /* je 0x301c52 */ tick(s,UINT32_C(0x301c18),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c52))&65535u));return;} }
case UINT32_C(0x301c1a): { /* mov al, byte ptr [bp - 0x32] */ tick(s,UINT32_C(0x301c1a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301c1d): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x301c1d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301c20): { /* mov byte ptr es:[bx + 4], al */ tick(s,UINT32_C(0x301c20),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301c24): { /* cmp word ptr [bp - 0x30], -1 */ tick(s,UINT32_C(0x301c24),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301c28): { /* jne 0x301c32 */ tick(s,UINT32_C(0x301c28),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c32))&65535u));return;} }
case UINT32_C(0x301c2a): { /* mov byte ptr es:[bx + 5], 0 */ tick(s,UINT32_C(0x301c2a),5); wr(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x301c2f): { /* jmp 0x301c3c */ if(rd(s,UINT32_C(0x301c2f),16)==0x9090){record_tick(s,UINT32_C(0x301c2f));record_tick(s,UINT32_C(0x301c30));s->ip=UINT32_C(0x301c31);return;}tick(s,UINT32_C(0x301c2f),2); s->ip=(sb(s,CS)+((UINT32_C(0x301c3c))&65535u));return; }
case UINT32_C(0x301c31): { /* nop  */ tick(s,UINT32_C(0x301c31),1);  }
case UINT32_C(0x301c32): { /* mov al, byte ptr [bp - 0x30] */ tick(s,UINT32_C(0x301c32),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301c35): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x301c35),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301c38): { /* mov byte ptr es:[bx + 5], al */ tick(s,UINT32_C(0x301c38),4); wr(s,(sb(s,0)+((UINT32_C(0x5) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301c3c): { /* cmp word ptr [bp - 0x2a], -1 */ tick(s,UINT32_C(0x301c3c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301c40): { /* jne 0x301c46 */ tick(s,UINT32_C(0x301c40),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c46))&65535u));return;} }
case UINT32_C(0x301c42): { /* sub al, al */ tick(s,UINT32_C(0x301c42),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301c44): { /* jmp 0x301c49 */ if(rd(s,UINT32_C(0x301c44),16)==0x9090){record_tick(s,UINT32_C(0x301c44));record_tick(s,UINT32_C(0x301c45));s->ip=UINT32_C(0x301c46);return;}tick(s,UINT32_C(0x301c44),2); s->ip=(sb(s,CS)+((UINT32_C(0x301c49))&65535u));return; }
case UINT32_C(0x301c46): { /* mov al, byte ptr [bp - 0x2a] */ tick(s,UINT32_C(0x301c46),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301c49): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x301c49),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301c4c): { /* mov byte ptr es:[bx + 6], al */ tick(s,UINT32_C(0x301c4c),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301c50): { /* jmp 0x301c52 */ if(rd(s,UINT32_C(0x301c50),16)==0x9090){record_tick(s,UINT32_C(0x301c50));record_tick(s,UINT32_C(0x301c51));s->ip=UINT32_C(0x301c52);return;}tick(s,UINT32_C(0x301c50),2); s->ip=(sb(s,CS)+((UINT32_C(0x301c52))&65535u));return; }
case UINT32_C(0x301c52): { /* inc word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301c52),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301c55): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301c55),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301c58): { /* push cs */ tick(s,UINT32_C(0x301c58),1); push(s,s->seg[1],16); }
case UINT32_C(0x301c59): { /* call 0x301f32 */ tick(s,UINT32_C(0x301c59),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x301f32))&65535u));push(s,UINT32_C(0x1c5c),16);s->ip=target;return; }
case UINT32_C(0x301c5c): { /* mov word ptr [bp - 0x34], ax */ tick(s,UINT32_C(0x301c5c),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301c5f): { /* inc ax */ tick(s,UINT32_C(0x301c5f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301c60): { /* jne 0x301c6c */ tick(s,UINT32_C(0x301c60),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c6c))&65535u));return;} }
case UINT32_C(0x301c62): { /* mov byte ptr [0xd012], 0x10 */ tick(s,UINT32_C(0x301c62),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x10),8); }
case UINT32_C(0x301c67): { /* jmp 0x301e94 */ tick(s,UINT32_C(0x301c67),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e94))&65535u));return; }
case UINT32_C(0x301c6a): { /* jmp 0x301c86 */ if(rd(s,UINT32_C(0x301c6a),16)==0x9090){record_tick(s,UINT32_C(0x301c6a));record_tick(s,UINT32_C(0x301c6b));s->ip=UINT32_C(0x301c6c);return;}tick(s,UINT32_C(0x301c6a),2); s->ip=(sb(s,CS)+((UINT32_C(0x301c86))&65535u));return; }
case UINT32_C(0x301c6c): { /* cmp word ptr [bp - 0x34], 0 */ tick(s,UINT32_C(0x301c6c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301c70): { /* jne 0x301c86 */ tick(s,UINT32_C(0x301c70),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c86))&65535u));return;} }
case UINT32_C(0x301c72): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x301c72),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301c76): { /* jne 0x301c86 */ tick(s,UINT32_C(0x301c76),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301c86))&65535u));return;} }
case UINT32_C(0x301c78): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x301c78),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x301c7d): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301c7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301c80): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301c80),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301c83): { /* jmp 0x301e94 */ tick(s,UINT32_C(0x301c83),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e94))&65535u));return; }
case UINT32_C(0x301c86): { /* inc word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301c86),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301c89): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301c89),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301c8c): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x301c8c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301c8f): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x301c8f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301c93): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x301c93),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301c97): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x301c97),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301c9a): { /* mov si, word ptr [bx - 2] */ tick(s,UINT32_C(0x301c9a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301c9d): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x301c9d),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301c9f): { /* mov word ptr [si + 2], dx */ tick(s,UINT32_C(0x301c9f),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301ca2): { /* inc bx */ tick(s,UINT32_C(0x301ca2),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ca3): { /* inc bx */ tick(s,UINT32_C(0x301ca3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ca4): { /* mov word ptr [bp - 0x42], bx */ tick(s,UINT32_C(0x301ca4),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301ca7): { /* mov ax, word ptr [bx - 2] */ tick(s,UINT32_C(0x301ca7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301caa): { /* mov word ptr [bp - 0x3c], ax */ tick(s,UINT32_C(0x301caa),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301cad): { /* mov ax, word ptr [0xcf02] */ tick(s,UINT32_C(0x301cad),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xcf02))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301cb0): { /* mov dx, word ptr [0xcf04] */ tick(s,UINT32_C(0x301cb0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301cb4): { /* mov word ptr [0xc83a], ax */ tick(s,UINT32_C(0x301cb4),3); wr(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301cb7): { /* mov word ptr [0xc83c], dx */ tick(s,UINT32_C(0x301cb7),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301cbb): { /* mov bx, word ptr [bp - 0x3c] */ tick(s,UINT32_C(0x301cbb),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301cbe): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x301cbe),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301cc0): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x301cc0),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301cc3): { /* inc word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301cc3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301cc6): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301cc6),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301cc9): { /* nop  */ tick(s,UINT32_C(0x301cc9),1);  }
case UINT32_C(0x301cca): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x301cca),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ccd): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x301ccd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301cd1): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x301cd1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301cd3): { /* mov word ptr [bp - 0x50], ax */ tick(s,UINT32_C(0x301cd3),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301cd6): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x301cd6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301cd9): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x301cd9),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301cdd): { /* cmp word ptr [0xcf02], ax */ tick(s,UINT32_C(0x301cdd),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301ce1): { /* jne 0x301d08 */ tick(s,UINT32_C(0x301ce1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301d08))&65535u));return;} }
case UINT32_C(0x301ce3): { /* cmp word ptr [0xcf04], dx */ tick(s,UINT32_C(0x301ce3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301ce7): { /* jne 0x301d08 */ tick(s,UINT32_C(0x301ce7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301d08))&65535u));return;} }
case UINT32_C(0x301ce9): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x301ce9),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301ced): { /* jne 0x301d00 */ tick(s,UINT32_C(0x301ced),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301d00))&65535u));return;} }
case UINT32_C(0x301cef): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x301cef),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x301cf4): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301cf4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301cf7): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301cf7),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301cfa): { /* jmp 0x301e94 */ tick(s,UINT32_C(0x301cfa),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e94))&65535u));return; }
case UINT32_C(0x301cfd): { /* jmp 0x301d06 */ if(rd(s,UINT32_C(0x301cfd),16)==0x9090){record_tick(s,UINT32_C(0x301cfd));record_tick(s,UINT32_C(0x301cfe));s->ip=UINT32_C(0x301cff);return;}tick(s,UINT32_C(0x301cfd),2); s->ip=(sb(s,CS)+((UINT32_C(0x301d06))&65535u));return; }
case UINT32_C(0x301cff): { /* nop  */ tick(s,UINT32_C(0x301cff),1);  }
case UINT32_C(0x301d00): { /* mov bx, word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301d00),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301d03): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x301d03),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x301d06): { /* jmp 0x301d42 */ if(rd(s,UINT32_C(0x301d06),16)==0x9090){record_tick(s,UINT32_C(0x301d06));record_tick(s,UINT32_C(0x301d07));s->ip=UINT32_C(0x301d08);return;}tick(s,UINT32_C(0x301d06),2); s->ip=(sb(s,CS)+((UINT32_C(0x301d42))&65535u));return; }
case UINT32_C(0x301d08): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x301d08),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301d0c): { /* cmp byte ptr es:[bx], 0x90 */ tick(s,UINT32_C(0x301d0c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x90),v=alu(s,2,a,b,8); }
case UINT32_C(0x301d10): { /* jb 0x301d22 */ tick(s,UINT32_C(0x301d10),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301d22))&65535u));return;} }
case UINT32_C(0x301d12): { /* cmp byte ptr es:[bx], 0xbf */ tick(s,UINT32_C(0x301d12),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xbf),v=alu(s,2,a,b,8); }
case UINT32_C(0x301d16): { /* ja 0x301d22 */ tick(s,UINT32_C(0x301d16),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301d22))&65535u));return;} }
case UINT32_C(0x301d18): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301d18),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301d1b): { /* mov bx, word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301d1b),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301d1e): { /* mov byte ptr [bx], al */ tick(s,UINT32_C(0x301d1e),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x301d20): { /* jmp 0x301d3e */ if(rd(s,UINT32_C(0x301d20),16)==0x9090){record_tick(s,UINT32_C(0x301d20));record_tick(s,UINT32_C(0x301d21));s->ip=UINT32_C(0x301d22);return;}tick(s,UINT32_C(0x301d20),2); s->ip=(sb(s,CS)+((UINT32_C(0x301d3e))&65535u));return; }
case UINT32_C(0x301d22): { /* cmp word ptr [bp - 0x36], -1 */ tick(s,UINT32_C(0x301d22),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x301d26): { /* je 0x301d30 */ tick(s,UINT32_C(0x301d26),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301d30))&65535u));return;} }
case UINT32_C(0x301d28): { /* mov bx, word ptr [bp - 0x50] */ tick(s,UINT32_C(0x301d28),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffb0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301d2b): { /* mov byte ptr [bx], 0 */ tick(s,UINT32_C(0x301d2b),3); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x301d2e): { /* jmp 0x301d3e */ if(rd(s,UINT32_C(0x301d2e),16)==0x9090){record_tick(s,UINT32_C(0x301d2e));record_tick(s,UINT32_C(0x301d2f));s->ip=UINT32_C(0x301d30);return;}tick(s,UINT32_C(0x301d2e),2); s->ip=(sb(s,CS)+((UINT32_C(0x301d3e))&65535u));return; }
case UINT32_C(0x301d30): { /* mov byte ptr [0xd012], 7 */ tick(s,UINT32_C(0x301d30),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd012))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x301d35): { /* mov ax, word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301d35),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301d38): { /* mov word ptr [0xd014], ax */ tick(s,UINT32_C(0x301d38),3); wr(s,(sb(s,3)+((UINT32_C(0xd014))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301d3b): { /* jmp 0x301e94 */ tick(s,UINT32_C(0x301d3b),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e94))&65535u));return; }
case UINT32_C(0x301d3e): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301d3e),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301d42): { /* inc word ptr [bp - 0x3a] */ tick(s,UINT32_C(0x301d42),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301d45): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301d45),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301d48): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x301d48),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301d4b): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x301d4b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301d4e): { /* cmp byte ptr es:[bx], 0x30 */ tick(s,UINT32_C(0x301d4e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x301d52): { /* jne 0x301d5c */ tick(s,UINT32_C(0x301d52),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301d5c))&65535u));return;} }
case UINT32_C(0x301d54): { /* mov word ptr [bp - 0x36], 0 */ tick(s,UINT32_C(0x301d54),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301d59): { /* jmp 0x301d64 */ if(rd(s,UINT32_C(0x301d59),16)==0x9090){record_tick(s,UINT32_C(0x301d59));record_tick(s,UINT32_C(0x301d5a));s->ip=UINT32_C(0x301d5b);return;}tick(s,UINT32_C(0x301d59),2); s->ip=(sb(s,CS)+((UINT32_C(0x301d64))&65535u));return; }
case UINT32_C(0x301d5b): { /* nop  */ tick(s,UINT32_C(0x301d5b),1);  }
case UINT32_C(0x301d5c): { /* mov word ptr [bp - 0x36], 1 */ tick(s,UINT32_C(0x301d5c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x301d61): { /* dec word ptr [bp + 6] */ tick(s,UINT32_C(0x301d61),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301d64): { /* jmp 0x301752 */ tick(s,UINT32_C(0x301d64),3); s->ip=(sb(s,CS)+((UINT32_C(0x301752))&65535u));return; }
case UINT32_C(0x301d67): { /* nop  */ tick(s,UINT32_C(0x301d67),1);  }
case UINT32_C(0x301d68): { /* mov word ptr [bp - 0x36], 0xffff */ tick(s,UINT32_C(0x301d68),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x301d6d): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301d6d),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301d70): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x301d70),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301d73): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x301d73),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301d77): { /* cmp word ptr [0xcf02], ax */ tick(s,UINT32_C(0x301d77),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301d7b): { /* jne 0x301d83 */ tick(s,UINT32_C(0x301d7b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301d83))&65535u));return;} }
case UINT32_C(0x301d7d): { /* cmp word ptr [0xcf04], dx */ tick(s,UINT32_C(0x301d7d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301d81): { /* je 0x301d88 */ tick(s,UINT32_C(0x301d81),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301d88))&65535u));return;} }
case UINT32_C(0x301d83): { /* mov byte ptr [0xd013], 1 */ tick(s,UINT32_C(0x301d83),5); wr(s,(sb(s,3)+((UINT32_C(0xffffd013))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x301d88): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301d88),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301d8b): { /* nop  */ tick(s,UINT32_C(0x301d8b),1);  }
case UINT32_C(0x301d8c): { /* mov bx, word ptr [bp - 0x42] */ tick(s,UINT32_C(0x301d8c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301d8f): { /* add word ptr [bp - 0x42], 2 */ tick(s,UINT32_C(0x301d8f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301d93): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x301d93),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301d95): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x301d95),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301d98): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301d98),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301d9b): { /* nop  */ tick(s,UINT32_C(0x301d9b),1);  }
case UINT32_C(0x301d9c): { /* mov word ptr [bp - 0x38], 1 */ tick(s,UINT32_C(0x301d9c),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffc8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x301da1): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301da1),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301da4): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x301da4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301da9): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301da9),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301dac): { /* mov word ptr [bp - 0x2c], 1 */ tick(s,UINT32_C(0x301dac),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x301db1): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301db1),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301db4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x301db4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301db7): { /* mov bl, byte ptr es:[bx] */ tick(s,UINT32_C(0x301db7),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301dba): { /* sub bh, bh */ tick(s,UINT32_C(0x301dba),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301dbc): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x301dbc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x301dc1): { /* je 0x301e12 */ tick(s,UINT32_C(0x301dc1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e12))&65535u));return;} }
case UINT32_C(0x301dc3): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x301dc3),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301dc8): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x301dc8),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301dcb): { /* mov bl, byte ptr es:[bx] */ tick(s,UINT32_C(0x301dcb),3); s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301dce): { /* sub bh, bh */ tick(s,UINT32_C(0x301dce),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301dd0): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x301dd0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x301dd5): { /* je 0x301df4 */ tick(s,UINT32_C(0x301dd5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301df4))&65535u));return;} }
case UINT32_C(0x301dd7): { /* mov ax, 0xa */ tick(s,UINT32_C(0x301dd7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301dda): { /* mul word ptr [bp - 4] */ tick(s,UINT32_C(0x301dda),3); multiply(s,s->r[EAX],rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,0,1); }
case UINT32_C(0x301ddd): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x301ddd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301de0): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x301de0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301de3): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301de3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301de6): { /* sub ah, ah */ tick(s,UINT32_C(0x301de6),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301de8): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x301de8),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301deb): { /* add word ptr [bp - 4], ax */ tick(s,UINT32_C(0x301deb),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301dee): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x301dee),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301df1): { /* jmp 0x301dc8 */ if(rd(s,UINT32_C(0x301df1),16)==0x9090){record_tick(s,UINT32_C(0x301df1));record_tick(s,UINT32_C(0x301df2));s->ip=UINT32_C(0x301df3);return;}tick(s,UINT32_C(0x301df1),2); s->ip=(sb(s,CS)+((UINT32_C(0x301dc8))&65535u));return; }
case UINT32_C(0x301df3): { /* nop  */ tick(s,UINT32_C(0x301df3),1);  }
case UINT32_C(0x301df4): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x301df4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301df7): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x301df7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x301dfb): { /* jne 0x301e08 */ tick(s,UINT32_C(0x301dfb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e08))&65535u));return;} }
case UINT32_C(0x301dfd): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x301dfd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301e00): { /* mov word ptr [bp - 0x3a], ax */ tick(s,UINT32_C(0x301e00),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffc6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301e03): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x301e03),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301e08): { /* dec word ptr [bp + 6] */ tick(s,UINT32_C(0x301e08),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301e0b): { /* jmp 0x301e90 */ tick(s,UINT32_C(0x301e0b),3); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301e0e): { /* jmp 0x301e12 */ if(rd(s,UINT32_C(0x301e0e),16)==0x9090){record_tick(s,UINT32_C(0x301e0e));record_tick(s,UINT32_C(0x301e0f));s->ip=UINT32_C(0x301e10);return;}tick(s,UINT32_C(0x301e0e),2); s->ip=(sb(s,CS)+((UINT32_C(0x301e12))&65535u));return; }
case UINT32_C(0x301e10): { /* nop  */ tick(s,UINT32_C(0x301e10),1);  }
case UINT32_C(0x301e11): { /* nop  */ tick(s,UINT32_C(0x301e11),1);  }
case UINT32_C(0x301e12): { /* jmp 0x301e90 */ if(rd(s,UINT32_C(0x301e12),16)==0x9090){record_tick(s,UINT32_C(0x301e12));record_tick(s,UINT32_C(0x301e13));s->ip=UINT32_C(0x301e14);return;}tick(s,UINT32_C(0x301e12),2); s->ip=(sb(s,CS)+((UINT32_C(0x301e90))&65535u));return; }
case UINT32_C(0x301e14): { /* cmp ax, 0x7c */ tick(s,UINT32_C(0x301e14),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7c),v=alu(s,2,a,b,16); }
case UINT32_C(0x301e17): { /* je 0x301da4 */ tick(s,UINT32_C(0x301e17),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301da4))&65535u));return;} }
case UINT32_C(0x301e19): { /* ja 0x301db4 */ tick(s,UINT32_C(0x301e19),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301db4))&65535u));return;} }
case UINT32_C(0x301e1b): { /* cmp al, 0x44 */ tick(s,UINT32_C(0x301e1b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x301e1d): { /* jne 0x301e22 */ tick(s,UINT32_C(0x301e1d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e22))&65535u));return;} }
case UINT32_C(0x301e1f): { /* jmp 0x301a84 */ tick(s,UINT32_C(0x301e1f),3); s->ip=(sb(s,CS)+((UINT32_C(0x301a84))&65535u));return; }
case UINT32_C(0x301e22): { /* jg 0x301e56 */ tick(s,UINT32_C(0x301e22),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301e56))&65535u));return;} }
case UINT32_C(0x301e24): { /* cmp al, 0x2a */ tick(s,UINT32_C(0x301e24),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2a),v=alu(s,2,a,b,8); }
case UINT32_C(0x301e26): { /* jne 0x301e2b */ tick(s,UINT32_C(0x301e26),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e2b))&65535u));return;} }
case UINT32_C(0x301e28): { /* jmp 0x301d8c */ tick(s,UINT32_C(0x301e28),3); s->ip=(sb(s,CS)+((UINT32_C(0x301d8c))&65535u));return; }
case UINT32_C(0x301e2b): { /* jg 0x301e3e */ tick(s,UINT32_C(0x301e2b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301e3e))&65535u));return;} }
case UINT32_C(0x301e2d): { /* sub al, 0x20 */ tick(s,UINT32_C(0x301e2d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301e2f): { /* jne 0x301e34 */ tick(s,UINT32_C(0x301e2f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e34))&65535u));return;} }
case UINT32_C(0x301e31): { /* jmp 0x30176a */ tick(s,UINT32_C(0x301e31),3); s->ip=(sb(s,CS)+((UINT32_C(0x30176a))&65535u));return; }
case UINT32_C(0x301e34): { /* sub al, 3 */ tick(s,UINT32_C(0x301e34),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301e36): { /* jne 0x301e3b */ tick(s,UINT32_C(0x301e36),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e3b))&65535u));return;} }
case UINT32_C(0x301e38): { /* jmp 0x301dac */ tick(s,UINT32_C(0x301e38),3); s->ip=(sb(s,CS)+((UINT32_C(0x301dac))&65535u));return; }
case UINT32_C(0x301e3b): { /* jmp 0x301db4 */ tick(s,UINT32_C(0x301e3b),3); s->ip=(sb(s,CS)+((UINT32_C(0x301db4))&65535u));return; }
case UINT32_C(0x301e3e): { /* sub al, 0x2d */ tick(s,UINT32_C(0x301e3e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301e40): { /* jne 0x301e45 */ tick(s,UINT32_C(0x301e40),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e45))&65535u));return;} }
case UINT32_C(0x301e42): { /* jmp 0x301d9c */ tick(s,UINT32_C(0x301e42),3); s->ip=(sb(s,CS)+((UINT32_C(0x301d9c))&65535u));return; }
case UINT32_C(0x301e45): { /* sub al, 0x14 */ tick(s,UINT32_C(0x301e45),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x14),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x301e47);return;
case UINT32_C(0x301e46): { /* adc al, 0x75 */ tick(s,UINT32_C(0x301e46),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x75),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x301e48);return;
case UINT32_C(0x301e47): { /* jne 0x301e4c */ tick(s,UINT32_C(0x301e47),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e4c))&65535u));return;} }
s->ip=UINT32_C(0x301e49);return;
case UINT32_C(0x301e48): { /* add bp, cx */ tick(s,UINT32_C(0x301e48),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x301e4a);return;
case UINT32_C(0x301e49): { /* jmp 0x301c8c */ tick(s,UINT32_C(0x301e49),3); s->ip=(sb(s,CS)+((UINT32_C(0x301c8c))&65535u));return; }
case UINT32_C(0x301e4a): { /* inc ax */ tick(s,UINT32_C(0x301e4a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x301e4b);return;
case UINT32_C(0x301e4c): { /* sub al, 2 */ tick(s,UINT32_C(0x301e4c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301e4e): { /* jne 0x301e53 */ tick(s,UINT32_C(0x301e4e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e53))&65535u));return;} }
case UINT32_C(0x301e50): { /* jmp 0x301cca */ tick(s,UINT32_C(0x301e50),3); s->ip=(sb(s,CS)+((UINT32_C(0x301cca))&65535u));return; }
case UINT32_C(0x301e53): { /* jmp 0x301db4 */ tick(s,UINT32_C(0x301e53),3); s->ip=(sb(s,CS)+((UINT32_C(0x301db4))&65535u));return; }
case UINT32_C(0x301e56): { /* cmp al, 0x53 */ tick(s,UINT32_C(0x301e56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x53),v=alu(s,2,a,b,8); }
case UINT32_C(0x301e58): { /* jne 0x301e5d */ tick(s,UINT32_C(0x301e58),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e5d))&65535u));return;} }
case UINT32_C(0x301e5a): { /* jmp 0x30176c */ tick(s,UINT32_C(0x301e5a),3); s->ip=(sb(s,CS)+((UINT32_C(0x30176c))&65535u));return; }
case UINT32_C(0x301e5d): { /* jg 0x301e78 */ tick(s,UINT32_C(0x301e5d),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301e78))&65535u));return;} }
case UINT32_C(0x301e5f): { /* sub al, 0x45 */ tick(s,UINT32_C(0x301e5f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x301e61);return;
case UINT32_C(0x301e60): { /* inc bp */ tick(s,UINT32_C(0x301e60),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301e61): { /* jne 0x301e66 */ tick(s,UINT32_C(0x301e61),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e66))&65535u));return;} }
case UINT32_C(0x301e63): { /* jmp 0x301d70 */ tick(s,UINT32_C(0x301e63),3); s->ip=(sb(s,CS)+((UINT32_C(0x301d70))&65535u));return; }
case UINT32_C(0x301e66): { /* sub al, 7 */ tick(s,UINT32_C(0x301e66),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301e68): { /* jne 0x301e6d */ tick(s,UINT32_C(0x301e68),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e6d))&65535u));return;} }
case UINT32_C(0x301e6a): { /* jmp 0x3019ec */ tick(s,UINT32_C(0x301e6a),3); s->ip=(sb(s,CS)+((UINT32_C(0x3019ec))&65535u));return; }
case UINT32_C(0x301e6b): { /* jg 0x301e68 */ tick(s,UINT32_C(0x301e6b),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x301e68))&65535u));return;} }
case UINT32_C(0x301e6d): { /* sub al, 2 */ tick(s,UINT32_C(0x301e6d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301e6f): { /* jne 0x301e74 */ tick(s,UINT32_C(0x301e6f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e74))&65535u));return;} }
case UINT32_C(0x301e71): { /* jmp 0x3018ac */ tick(s,UINT32_C(0x301e71),3); s->ip=(sb(s,CS)+((UINT32_C(0x3018ac))&65535u));return; }
case UINT32_C(0x301e74): { /* jmp 0x301db4 */ tick(s,UINT32_C(0x301e74),3); s->ip=(sb(s,CS)+((UINT32_C(0x301db4))&65535u));return; }
case UINT32_C(0x301e75): { /* cmp ax, 0x90ff */ tick(s,UINT32_C(0x301e75),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x90ff),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x301e78);return;
case UINT32_C(0x301e77): { /* nop  */ tick(s,UINT32_C(0x301e77),1);  }
case UINT32_C(0x301e78): { /* sub al, 0x58 */ tick(s,UINT32_C(0x301e78),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x58),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x301e7a);return;
case UINT32_C(0x301e79): { /* pop ax */ tick(s,UINT32_C(0x301e79),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301e7a): { /* jne 0x301e7f */ tick(s,UINT32_C(0x301e7a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e7f))&65535u));return;} }
case UINT32_C(0x301e7c): { /* jmp 0x301c58 */ tick(s,UINT32_C(0x301e7c),3); s->ip=(sb(s,CS)+((UINT32_C(0x301c58))&65535u));return; }
case UINT32_C(0x301e7f): { /* sub al, 3 */ tick(s,UINT32_C(0x301e7f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x301e81);return;
case UINT32_C(0x301e80): { /* add si, word ptr [di + 3] */ tick(s,UINT32_C(0x301e80),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x301e83);return;
case UINT32_C(0x301e81): { /* jne 0x301e86 */ tick(s,UINT32_C(0x301e81),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e86))&65535u));return;} }
s->ip=UINT32_C(0x301e83);return;
case UINT32_C(0x301e82): { /* add bp, cx */ tick(s,UINT32_C(0x301e82),2); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x301e84);return;
case UINT32_C(0x301e83): { /* jmp 0x301d48 */ tick(s,UINT32_C(0x301e83),3); s->ip=(sb(s,CS)+((UINT32_C(0x301d48))&65535u));return; }
case UINT32_C(0x301e84): { /* ret 0x2cfe */ tick(s,UINT32_C(0x301e84),3); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,11518);return; }
case UINT32_C(0x301e86): { /* sub al, 2 */ tick(s,UINT32_C(0x301e86),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x301e88);return;
case UINT32_C(0x301e87): { /* add dh, byte ptr [di + 3] */ tick(s,UINT32_C(0x301e87),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x301e8a);return;
case UINT32_C(0x301e88): { /* jne 0x301e8d */ tick(s,UINT32_C(0x301e88),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301e8d))&65535u));return;} }
case UINT32_C(0x301e8a): { /* jmp 0x301d68 */ tick(s,UINT32_C(0x301e8a),3); s->ip=(sb(s,CS)+((UINT32_C(0x301d68))&65535u));return; }
case UINT32_C(0x301e8d): { /* jmp 0x301db4 */ tick(s,UINT32_C(0x301e8d),3); s->ip=(sb(s,CS)+((UINT32_C(0x301db4))&65535u));return; }
case UINT32_C(0x301e90): { /* jmp 0x301752 */ tick(s,UINT32_C(0x301e90),3); s->ip=(sb(s,CS)+((UINT32_C(0x301752))&65535u));return; }
case UINT32_C(0x301e93): { /* nop  */ tick(s,UINT32_C(0x301e93),1);  }
case UINT32_C(0x301e94): { /* pop si */ tick(s,UINT32_C(0x301e94),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301e95): { /* leave  */ tick(s,UINT32_C(0x301e95),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301e96): { /* retf  */ tick(s,UINT32_C(0x301e96),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301e97): { /* nop  */ tick(s,UINT32_C(0x301e97),1);  }
case UINT32_C(0x301e98): { /* enter 8, 0 */ tick(s,UINT32_C(0x301e98),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x301e9c): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x301e9c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301e9f): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x301e9f),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ea3): { /* cmp word ptr [0xcf02], ax */ tick(s,UINT32_C(0x301ea3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301ea7): { /* jne 0x301eaf */ tick(s,UINT32_C(0x301ea7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301eaf))&65535u));return;} }
case UINT32_C(0x301ea9): { /* cmp word ptr [0xcf04], dx */ tick(s,UINT32_C(0x301ea9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301ead): { /* je 0x301eb9 */ tick(s,UINT32_C(0x301ead),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301eb9))&65535u));return;} }
case UINT32_C(0x301eaf): { /* mov es, dx */ tick(s,UINT32_C(0x301eaf),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x301eb1): { /* mov bx, ax */ tick(s,UINT32_C(0x301eb1),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301eb3): { /* cmp byte ptr es:[bx], 0x84 */ tick(s,UINT32_C(0x301eb3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x301eb7);return;
case UINT32_C(0x301eb5): { /* aas  */ tick(s,UINT32_C(0x301eb5),1); fail(s,"unsupported aas"); }
case UINT32_C(0x301eb6): { /* test byte ptr [bp + 5], dh */ tick(s,UINT32_C(0x301eb6),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x5) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8); }
s->ip=UINT32_C(0x301eb9);return;
case UINT32_C(0x301eb7): { /* jbe 0x301ebe */ tick(s,UINT32_C(0x301eb7),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301ebe))&65535u));return;} }
case UINT32_C(0x301eb9): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x301eb9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ebc): { /* leave  */ tick(s,UINT32_C(0x301ebc),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ebd): { /* retf  */ tick(s,UINT32_C(0x301ebd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301ebe): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x301ebe),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301ec2): { /* cmp byte ptr es:[bx], 0x80 */ tick(s,UINT32_C(0x301ec2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x301ec6);return;
case UINT32_C(0x301ec4): { /* aas  */ tick(s,UINT32_C(0x301ec4),1); fail(s,"unsupported aas"); }
case UINT32_C(0x301ec5): { /* xor byte ptr [bp + di + 0x14], 0x89 */ tick(s,UINT32_C(0x301ec5),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x14) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x89),v=alu(s,6,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x14) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x301ec9);return;
case UINT32_C(0x301ec6): { /* jae 0x301edc */ tick(s,UINT32_C(0x301ec6),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301edc))&65535u));return;} }
case UINT32_C(0x301ec8): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x301ec8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x301ecb);return;
case UINT32_C(0x301ec9): { /* pop si */ tick(s,UINT32_C(0x301ec9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301eca): { /* clc  */ tick(s,UINT32_C(0x301eca),1); s->flags&=~CF; }
case UINT32_C(0x301ecb): { /* mov word ptr [bp - 6], es */ tick(s,UINT32_C(0x301ecb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
s->ip=UINT32_C(0x301ece);return;
case UINT32_C(0x301ecd): { /* cli  */ tick(s,UINT32_C(0x301ecd),1);  }
case UINT32_C(0x301ece): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301ece),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301ed2): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301ed2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x301ed5);return;
case UINT32_C(0x301ed3): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x301ed3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301ed5): { /* sub ah, ah */ tick(s,UINT32_C(0x301ed5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301ed7): { /* leave  */ tick(s,UINT32_C(0x301ed7),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ed8): { /* retf  */ tick(s,UINT32_C(0x301ed8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301ed9): { /* leave  */ tick(s,UINT32_C(0x301ed9),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301eda): { /* retf  */ tick(s,UINT32_C(0x301eda),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301edb): { /* nop  */ tick(s,UINT32_C(0x301edb),1);  }
case UINT32_C(0x301edc): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301edc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301edf): { /* sub ah, ah */ tick(s,UINT32_C(0x301edf),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301ee1): { /* add ax, bx */ tick(s,UINT32_C(0x301ee1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ee3): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x301ee3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ee6): { /* cmp ax, word ptr [0xcf02] */ tick(s,UINT32_C(0x301ee6),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x301eea): { /* jb 0x301ef4 */ tick(s,UINT32_C(0x301eea),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301ef4))&65535u));return;} }
case UINT32_C(0x301eec): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x301eec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301eef): { /* leave  */ tick(s,UINT32_C(0x301eef),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ef0): { /* retf  */ tick(s,UINT32_C(0x301ef0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301ef1): { /* jmp 0x301f30 */ if(rd(s,UINT32_C(0x301ef1),16)==0x9090){record_tick(s,UINT32_C(0x301ef1));record_tick(s,UINT32_C(0x301ef2));s->ip=UINT32_C(0x301ef3);return;}tick(s,UINT32_C(0x301ef1),2); s->ip=(sb(s,CS)+((UINT32_C(0x301f30))&65535u));return; }
case UINT32_C(0x301ef3): { /* nop  */ tick(s,UINT32_C(0x301ef3),1);  }
case UINT32_C(0x301ef4): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x301ef4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301ef9): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301ef9),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301efd): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301efd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301f00): { /* sub ah, ah */ tick(s,UINT32_C(0x301f00),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301f02): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x301f02),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f05): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x301f05),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301f08): { /* jmp 0x301f0d */ if(rd(s,UINT32_C(0x301f08),16)==0x9090){record_tick(s,UINT32_C(0x301f08));record_tick(s,UINT32_C(0x301f09));s->ip=UINT32_C(0x301f0a);return;}tick(s,UINT32_C(0x301f08),2); s->ip=(sb(s,CS)+((UINT32_C(0x301f0d))&65535u));return; }
case UINT32_C(0x301f0a): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x301f0a),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301f0d): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x301f0d),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301f11): { /* je 0x301f2a */ tick(s,UINT32_C(0x301f11),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301f2a))&65535u));return;} }
case UINT32_C(0x301f13): { /* shl word ptr [bp - 2], 8 */ tick(s,UINT32_C(0x301f13),4); uint32_t v=shift(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),UINT32_C(0x8),16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301f17): { /* mov bx, word ptr [0xc83a] */ tick(s,UINT32_C(0x301f17),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f1b): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301f1b),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301f1f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301f1f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301f22): { /* sub ah, ah */ tick(s,UINT32_C(0x301f22),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301f24): { /* add word ptr [bp - 2], ax */ tick(s,UINT32_C(0x301f24),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301f27): { /* jmp 0x301f0a */ if(rd(s,UINT32_C(0x301f27),16)==0x9090){record_tick(s,UINT32_C(0x301f27));record_tick(s,UINT32_C(0x301f28));s->ip=UINT32_C(0x301f29);return;}tick(s,UINT32_C(0x301f27),2); s->ip=(sb(s,CS)+((UINT32_C(0x301f0a))&65535u));return; }
case UINT32_C(0x301f29): { /* nop  */ tick(s,UINT32_C(0x301f29),1);  }
case UINT32_C(0x301f2a): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x301f2a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f2d): { /* leave  */ tick(s,UINT32_C(0x301f2d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f2e): { /* retf  */ tick(s,UINT32_C(0x301f2e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301f2f): { /* nop  */ tick(s,UINT32_C(0x301f2f),1);  }
case UINT32_C(0x301f30): { /* leave  */ tick(s,UINT32_C(0x301f30),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f31): { /* retf  */ tick(s,UINT32_C(0x301f31),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x301f32): { /* enter 8, 0 */ tick(s,UINT32_C(0x301f32),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-8); }
case UINT32_C(0x301f36): { /* mov word ptr [0xcae8], 0 */ tick(s,UINT32_C(0x301f36),6); wr(s,(sb(s,3)+((UINT32_C(0xffffcae8))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301f3c): { /* jmp 0x301f42 */ if(rd(s,UINT32_C(0x301f3c),16)==0x9090){record_tick(s,UINT32_C(0x301f3c));record_tick(s,UINT32_C(0x301f3d));s->ip=UINT32_C(0x301f3e);return;}tick(s,UINT32_C(0x301f3c),2); s->ip=(sb(s,CS)+((UINT32_C(0x301f42))&65535u));return; }
case UINT32_C(0x301f3e): { /* inc word ptr [0xcae8] */ tick(s,UINT32_C(0x301f3e),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffcae8))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffcae8))&65535u)),v,16); }
s->ip=UINT32_C(0x301f42);return;
case UINT32_C(0x301f41): { /* retf 0x3aa1 */ tick(s,UINT32_C(0x301f41),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,15009);return; }
case UINT32_C(0x301f42): { /* mov ax, word ptr [0xc83a] */ tick(s,UINT32_C(0x301f42),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xc83a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x301f45);return;
case UINT32_C(0x301f44): { /* enter 0x168b, 0x3c */ tick(s,UINT32_C(0x301f44),4); fail(s,"unsupported enter"); }
case UINT32_C(0x301f45): { /* mov dx, word ptr [0xc83c] */ tick(s,UINT32_C(0x301f45),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc83c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x301f49);return;
case UINT32_C(0x301f48): { /* enter 0x639, 2 */ tick(s,UINT32_C(0x301f48),4); fail(s,"unsupported enter"); }
case UINT32_C(0x301f49): { /* cmp word ptr [0xcf02], ax */ tick(s,UINT32_C(0x301f49),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x301f4d);return;
case UINT32_C(0x301f4b): { /* add cl, bh */ tick(s,UINT32_C(0x301f4b),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x301f4d);return;
case UINT32_C(0x301f4c): { /* iret  */ tick(s,UINT32_C(0x301f4c),1); fail(s,"unsupported iret"); }
case UINT32_C(0x301f4d): { /* jne 0x301f58 */ tick(s,UINT32_C(0x301f4d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301f58))&65535u));return;} }
case UINT32_C(0x301f4f): { /* cmp word ptr [0xcf04], dx */ tick(s,UINT32_C(0x301f4f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffcf04))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x301f53): { /* jne 0x301f58 */ tick(s,UINT32_C(0x301f53),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301f58))&65535u));return;} }
case UINT32_C(0x301f55): { /* jmp 0x3020be */ tick(s,UINT32_C(0x301f55),3); s->ip=(sb(s,CS)+((UINT32_C(0x3020be))&65535u));return; }
case UINT32_C(0x301f58): { /* mov es, dx */ tick(s,UINT32_C(0x301f58),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x301f5a): { /* mov bx, ax */ tick(s,UINT32_C(0x301f5a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f5c): { /* cmp byte ptr es:[bx], 0x84 */ tick(s,UINT32_C(0x301f5c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x84),v=alu(s,2,a,b,8); }
case UINT32_C(0x301f60): { /* jbe 0x301f65 */ tick(s,UINT32_C(0x301f60),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x301f65))&65535u));return;} }
case UINT32_C(0x301f62): { /* jmp 0x302010 */ tick(s,UINT32_C(0x301f62),3); s->ip=(sb(s,CS)+((UINT32_C(0x302010))&65535u));return; }
case UINT32_C(0x301f65): { /* cmp byte ptr es:[bx], 0x80 */ tick(s,UINT32_C(0x301f65),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,2,a,b,8); }
case UINT32_C(0x301f69): { /* jae 0x301f7e */ tick(s,UINT32_C(0x301f69),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301f7e))&65535u));return;} }
case UINT32_C(0x301f6b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301f6b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301f6e): { /* sub ah, ah */ tick(s,UINT32_C(0x301f6e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301f70): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x301f70),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301f73): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x301f73),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x301f78): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301f78),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301f7c): { /* jmp 0x301fe0 */ if(rd(s,UINT32_C(0x301f7c),16)==0x9090){record_tick(s,UINT32_C(0x301f7c));record_tick(s,UINT32_C(0x301f7d));s->ip=UINT32_C(0x301f7e);return;}tick(s,UINT32_C(0x301f7c),2); s->ip=(sb(s,CS)+((UINT32_C(0x301fe0))&65535u));return; }
case UINT32_C(0x301f7e): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x301f7e),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301f82): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301f82),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301f85): { /* sub ah, ah */ tick(s,UINT32_C(0x301f85),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301f87): { /* add ax, bx */ tick(s,UINT32_C(0x301f87),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f89): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x301f89),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f8c): { /* cmp ax, word ptr [0xcf02] */ tick(s,UINT32_C(0x301f8c),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffcf02))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x301f90): { /* jb 0x301f9a */ tick(s,UINT32_C(0x301f90),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x301f9a))&65535u));return;} }
case UINT32_C(0x301f92): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x301f92),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f95): { /* jmp 0x30224e */ tick(s,UINT32_C(0x301f95),3); s->ip=(sb(s,CS)+((UINT32_C(0x30224e))&65535u));return; }
case UINT32_C(0x301f98): { /* jmp 0x301fe0 */ if(rd(s,UINT32_C(0x301f98),16)==0x9090){record_tick(s,UINT32_C(0x301f98));record_tick(s,UINT32_C(0x301f99));s->ip=UINT32_C(0x301f9a);return;}tick(s,UINT32_C(0x301f98),2); s->ip=(sb(s,CS)+((UINT32_C(0x301fe0))&65535u));return; }
case UINT32_C(0x301f9a): { /* sub ax, ax */ tick(s,UINT32_C(0x301f9a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301f9c): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x301f9c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301f9f): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x301f9f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301fa2): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301fa2),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301fa6): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301fa6),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301fa9): { /* sub ah, ah */ tick(s,UINT32_C(0x301fa9),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301fab): { /* sub ax, 0x80 */ tick(s,UINT32_C(0x301fab),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x80),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301fae): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x301fae),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301fb1): { /* jmp 0x301fb7 */ if(rd(s,UINT32_C(0x301fb1),16)==0x9090){record_tick(s,UINT32_C(0x301fb1));record_tick(s,UINT32_C(0x301fb2));s->ip=UINT32_C(0x301fb3);return;}tick(s,UINT32_C(0x301fb1),2); s->ip=(sb(s,CS)+((UINT32_C(0x301fb7))&65535u));return; }
case UINT32_C(0x301fb3): { /* nop  */ tick(s,UINT32_C(0x301fb3),1);  }
case UINT32_C(0x301fb4): { /* dec word ptr [bp - 2] */ tick(s,UINT32_C(0x301fb4),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301fb7): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x301fb7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x301fbb): { /* je 0x301fe0 */ tick(s,UINT32_C(0x301fbb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x301fe0))&65535u));return;} }
case UINT32_C(0x301fbd): { /* push 8 */ tick(s,UINT32_C(0x301fbd),2); push(s,UINT32_C(0x8),16); }
case UINT32_C(0x301fbf): { /* lea ax, [bp - 8] */ tick(s,UINT32_C(0x301fbf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301fc2): { /* push ax */ tick(s,UINT32_C(0x301fc2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x301fc3): { /* lcall 0x218, 0x1bee */ tick(s,UINT32_C(0x301fc3),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0x1bee);push(s,s->seg[CS],16);push(s,UINT32_C(0x1fc8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x301fc8): { /* les bx, ptr [0xc83a] */ tick(s,UINT32_C(0x301fc8),4); uint32_t a=(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x301fcc): { /* inc word ptr [0xc83a] */ tick(s,UINT32_C(0x301fcc),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc83a))&65535u)),v,16); }
case UINT32_C(0x301fd0): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x301fd0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x301fd3): { /* sub ah, ah */ tick(s,UINT32_C(0x301fd3),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x301fd5): { /* sub dx, dx */ tick(s,UINT32_C(0x301fd5),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301fd7): { /* add word ptr [bp - 8], ax */ tick(s,UINT32_C(0x301fd7),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301fda): { /* adc word ptr [bp - 6], dx */ tick(s,UINT32_C(0x301fda),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x301fdd): { /* jmp 0x301fb4 */ if(rd(s,UINT32_C(0x301fdd),16)==0x9090){record_tick(s,UINT32_C(0x301fdd));record_tick(s,UINT32_C(0x301fde));s->ip=UINT32_C(0x301fdf);return;}tick(s,UINT32_C(0x301fdd),2); s->ip=(sb(s,CS)+((UINT32_C(0x301fb4))&65535u));return; }
case UINT32_C(0x301fdf): { /* nop  */ tick(s,UINT32_C(0x301fdf),1);  }
case UINT32_C(0x301fe0): { /* mov es, word ptr [0x43f4] */ tick(s,UINT32_C(0x301fe0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43f4))&65535u)),16)); }
case UINT32_C(0x301fe4): { /* mov bx, word ptr [0xcae8] */ tick(s,UINT32_C(0x301fe4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcae8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301fe8): { /* shl bx, 1 */ tick(s,UINT32_C(0x301fe8),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301fea): { /* mov word ptr es:[bx], 2 */ tick(s,UINT32_C(0x301fea),7); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),16); }
case UINT32_C(0x301ff1): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x301ff1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ff4): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x301ff4),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301ff7): { /* mov es, word ptr [0x43f6] */ tick(s,UINT32_C(0x301ff7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x43f6))&65535u)),16)); }
case UINT32_C(0x301ffb): { /* mov bx, word ptr [0xcae8] */ tick(s,UINT32_C(0x301ffb),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffcae8))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x301fff): { /* shl bx, 2 */ tick(s,UINT32_C(0x301fff),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x302002);return;
default: fail(s,"untranslated instruction address"); }}
