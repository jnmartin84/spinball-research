static void page_523(CPU *s) { switch(s->ip) {
case UINT32_C(0x523000): { /* push cs */ tick(s,UINT32_C(0x523000),1); push(s,s->seg[1],16); }
case UINT32_C(0x523001): { /* call 0x5221bc */ tick(s,UINT32_C(0x523001),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5221bc))&65535u));push(s,UINT32_C(0x3004),16);s->ip=target;return; }
case UINT32_C(0x523004): { /* mov word ptr [si + 0xe], ax */ tick(s,UINT32_C(0x523004),3); wr(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523007): { /* mov ax, 0x5180 */ tick(s,UINT32_C(0x523007),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5180)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52300a): { /* mov dx, 1 */ tick(s,UINT32_C(0x52300a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52300d): { /* push dx */ tick(s,UINT32_C(0x52300d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52300e): { /* push ax */ tick(s,UINT32_C(0x52300e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52300f): { /* lea ax, [bp - 6] */ tick(s,UINT32_C(0x52300f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523012): { /* push ss */ tick(s,UINT32_C(0x523012),1); push(s,s->seg[2],16); }
case UINT32_C(0x523013): { /* push ax */ tick(s,UINT32_C(0x523013),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523014): { /* nop  */ tick(s,UINT32_C(0x523014),1);  }
case UINT32_C(0x523015): { /* push cs */ tick(s,UINT32_C(0x523015),1); push(s,s->seg[1],16); }
case UINT32_C(0x523016): { /* call 0x5239aa */ tick(s,UINT32_C(0x523016),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5239aa))&65535u));push(s,UINT32_C(0x3019),16);s->ip=target;return; }
case UINT32_C(0x523019): { /* mov word ptr [si + 8], 1 */ tick(s,UINT32_C(0x523019),5); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x52301e): { /* jmp 0x523023 */ if(rd(s,UINT32_C(0x52301e),16)==0x9090){record_tick(s,UINT32_C(0x52301e));record_tick(s,UINT32_C(0x52301f));s->ip=UINT32_C(0x523020);return;}tick(s,UINT32_C(0x52301e),2); s->ip=(sb(s,CS)+((UINT32_C(0x523023))&65535u));return; }
case UINT32_C(0x523020): { /* inc word ptr [si + 8] */ tick(s,UINT32_C(0x523020),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x523023): { /* mov bx, word ptr [si + 8] */ tick(s,UINT32_C(0x523023),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523026): { /* shl bx, 1 */ tick(s,UINT32_C(0x523026),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523028): { /* les di, ptr [bp - 0xa] */ tick(s,UINT32_C(0x523028),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52302b): { /* mov ax, word ptr [si + 0xe] */ tick(s,UINT32_C(0x52302b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52302e): { /* cmp word ptr es:[bx + di], ax */ tick(s,UINT32_C(0x52302e),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x523031): { /* jl 0x523020 */ tick(s,UINT32_C(0x523031),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x523020))&65535u));return;} }
case UINT32_C(0x523033): { /* dec word ptr [si + 8] */ tick(s,UINT32_C(0x523033),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x523036): { /* mov bx, word ptr [si + 8] */ tick(s,UINT32_C(0x523036),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523039): { /* shl bx, 1 */ tick(s,UINT32_C(0x523039),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52303b): { /* les di, ptr [bp - 0xa] */ tick(s,UINT32_C(0x52303b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52303e): { /* mov ax, word ptr [si + 0xe] */ tick(s,UINT32_C(0x52303e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523041): { /* sub ax, word ptr es:[bx + di] */ tick(s,UINT32_C(0x523041),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523044): { /* mov word ptr [si + 6], ax */ tick(s,UINT32_C(0x523044),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523047): { /* mov ax, 0xe10 */ tick(s,UINT32_C(0x523047),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xe10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52304a): { /* cdq  */ tick(s,UINT32_C(0x52304a),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52304b): { /* push dx */ tick(s,UINT32_C(0x52304b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52304c): { /* push ax */ tick(s,UINT32_C(0x52304c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52304d): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x52304d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x523050): { /* push word ptr [bp - 6] */ tick(s,UINT32_C(0x523050),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x523053): { /* nop  */ tick(s,UINT32_C(0x523053),1);  }
case UINT32_C(0x523054): { /* push cs */ tick(s,UINT32_C(0x523054),1); push(s,s->seg[1],16); }
case UINT32_C(0x523055): { /* call 0x5221bc */ tick(s,UINT32_C(0x523055),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5221bc))&65535u));push(s,UINT32_C(0x3058),16);s->ip=target;return; }
case UINT32_C(0x523058): { /* mov word ptr [si + 4], ax */ tick(s,UINT32_C(0x523058),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52305b): { /* mov ax, 0x3c */ tick(s,UINT32_C(0x52305b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52305e): { /* cdq  */ tick(s,UINT32_C(0x52305e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52305f): { /* push dx */ tick(s,UINT32_C(0x52305f),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523060): { /* push ax */ tick(s,UINT32_C(0x523060),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523061): { /* mov cx, 0xe10 */ tick(s,UINT32_C(0x523061),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xe10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523064): { /* sub bx, bx */ tick(s,UINT32_C(0x523064),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523066): { /* push bx */ tick(s,UINT32_C(0x523066),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523067): { /* push cx */ tick(s,UINT32_C(0x523067),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523068): { /* lea cx, [bp - 6] */ tick(s,UINT32_C(0x523068),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52306b): { /* push ss */ tick(s,UINT32_C(0x52306b),1); push(s,s->seg[2],16); }
case UINT32_C(0x52306c): { /* push cx */ tick(s,UINT32_C(0x52306c),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52306d): { /* nop  */ tick(s,UINT32_C(0x52306d),1);  }
case UINT32_C(0x52306e): { /* push cs */ tick(s,UINT32_C(0x52306e),1); push(s,s->seg[1],16); }
case UINT32_C(0x52306f): { /* call 0x5239aa */ tick(s,UINT32_C(0x52306f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5239aa))&65535u));push(s,UINT32_C(0x3072),16);s->ip=target;return; }
case UINT32_C(0x523072): { /* push dx */ tick(s,UINT32_C(0x523072),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523073): { /* push ax */ tick(s,UINT32_C(0x523073),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523074): { /* mov di, ax */ tick(s,UINT32_C(0x523074),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523076): { /* mov word ptr [bp - 0xe], di */ tick(s,UINT32_C(0x523076),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523079): { /* mov word ptr [bp - 0xc], dx */ tick(s,UINT32_C(0x523079),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52307c): { /* nop  */ tick(s,UINT32_C(0x52307c),1);  }
case UINT32_C(0x52307d): { /* push cs */ tick(s,UINT32_C(0x52307d),1); push(s,s->seg[1],16); }
case UINT32_C(0x52307e): { /* call 0x5221bc */ tick(s,UINT32_C(0x52307e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5221bc))&65535u));push(s,UINT32_C(0x3081),16);s->ip=target;return; }
case UINT32_C(0x523081): { /* mov word ptr [si + 2], ax */ tick(s,UINT32_C(0x523081),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523084): { /* mov ax, 0x3c */ tick(s,UINT32_C(0x523084),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523087): { /* cdq  */ tick(s,UINT32_C(0x523087),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523088): { /* push dx */ tick(s,UINT32_C(0x523088),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523089): { /* push ax */ tick(s,UINT32_C(0x523089),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52308a): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x52308a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x52308d): { /* push word ptr [bp - 0xe] */ tick(s,UINT32_C(0x52308d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x523090): { /* nop  */ tick(s,UINT32_C(0x523090),1);  }
case UINT32_C(0x523091): { /* push cs */ tick(s,UINT32_C(0x523091),1); push(s,s->seg[1],16); }
case UINT32_C(0x523092): { /* call 0x522288 */ tick(s,UINT32_C(0x523092),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522288))&65535u));push(s,UINT32_C(0x3095),16);s->ip=target;return; }
case UINT32_C(0x523095): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x523095),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523097): { /* mov ax, 0x16d */ tick(s,UINT32_C(0x523097),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16d)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52309a): { /* imul word ptr [si + 0xa] */ tick(s,UINT32_C(0x52309a),3); multiply(s,s->r[EAX],rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),16,1,1); }
case UINT32_C(0x52309d): { /* add ax, word ptr [si + 0xe] */ tick(s,UINT32_C(0x52309d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230a0): { /* add ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x5230a0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230a3): { /* sub ax, 0x63ca */ tick(s,UINT32_C(0x5230a3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x63ca),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230a6): { /* mov cx, 7 */ tick(s,UINT32_C(0x5230a6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230a9): { /* sub dx, dx */ tick(s,UINT32_C(0x5230a9),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230ab): { /* div cx */ tick(s,UINT32_C(0x5230ab),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5230ad): { /* mov word ptr [si + 0xc], dx */ tick(s,UINT32_C(0x5230ad),3); wr(s,(sb(s,3)+((UINT32_C(0xc) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5230b0): { /* mov word ptr [si + 0x10], 0 */ tick(s,UINT32_C(0x5230b0),5); wr(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5230b5): { /* mov ax, si */ tick(s,UINT32_C(0x5230b5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230b7): { /* mov dx, ds */ tick(s,UINT32_C(0x5230b7),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230b9): { /* pop si */ tick(s,UINT32_C(0x5230b9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230ba): { /* pop di */ tick(s,UINT32_C(0x5230ba),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230bb): { /* mov sp, bp */ tick(s,UINT32_C(0x5230bb),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230bd): { /* pop bp */ tick(s,UINT32_C(0x5230bd),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230be): { /* retf  */ tick(s,UINT32_C(0x5230be),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5230bf): { /* nop  */ tick(s,UINT32_C(0x5230bf),1);  }
case UINT32_C(0x5230c0): { /* cmp word ptr [0x75ec], 0 */ tick(s,UINT32_C(0x5230c0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x75ec))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5230c5): { /* jne 0x5230d0 */ tick(s,UINT32_C(0x5230c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5230d0))&65535u));return;} }
case UINT32_C(0x5230c7): { /* nop  */ tick(s,UINT32_C(0x5230c7),1);  }
case UINT32_C(0x5230c8): { /* push cs */ tick(s,UINT32_C(0x5230c8),1); push(s,s->seg[1],16); }
case UINT32_C(0x5230c9): { /* call 0x5230d2 */ tick(s,UINT32_C(0x5230c9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5230d2))&65535u));push(s,UINT32_C(0x30cc),16);s->ip=target;return; }
case UINT32_C(0x5230cc): { /* inc word ptr [0x75ec] */ tick(s,UINT32_C(0x5230cc),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x75ec))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x75ec))&65535u)),v,16); }
case UINT32_C(0x5230d0): { /* retf  */ tick(s,UINT32_C(0x5230d0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5230d1): { /* nop  */ tick(s,UINT32_C(0x5230d1),1);  }
case UINT32_C(0x5230d2): { /* push bp */ tick(s,UINT32_C(0x5230d2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5230d3): { /* mov bp, sp */ tick(s,UINT32_C(0x5230d3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230d5): { /* sub sp, 4 */ tick(s,UINT32_C(0x5230d5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230d8): { /* push si */ tick(s,UINT32_C(0x5230d8),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5230d9): { /* mov ax, 0x6860 */ tick(s,UINT32_C(0x5230d9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6860)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230dc): { /* push ds */ tick(s,UINT32_C(0x5230dc),1); push(s,s->seg[3],16); }
case UINT32_C(0x5230dd): { /* push ax */ tick(s,UINT32_C(0x5230dd),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5230de): { /* nop  */ tick(s,UINT32_C(0x5230de),1);  }
case UINT32_C(0x5230df): { /* push cs */ tick(s,UINT32_C(0x5230df),1); push(s,s->seg[1],16); }
case UINT32_C(0x5230e0): { /* call 0x522cdc */ tick(s,UINT32_C(0x5230e0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522cdc))&65535u));push(s,UINT32_C(0x30e3),16);s->ip=target;return; }
case UINT32_C(0x5230e3): { /* add sp, 4 */ tick(s,UINT32_C(0x5230e3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230e6): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5230e6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5230e9): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x5230e9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5230ec): { /* or dx, ax */ tick(s,UINT32_C(0x5230ec),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5230ee): { /* jne 0x5230f3 */ tick(s,UINT32_C(0x5230ee),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5230f3))&65535u));return;} }
case UINT32_C(0x5230f0): { /* jmp 0x52319c */ tick(s,UINT32_C(0x5230f0),3); s->ip=(sb(s,CS)+((UINT32_C(0x52319c))&65535u));return; }
case UINT32_C(0x5230f3): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x5230f3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5230f6): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x5230f6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x5230fa): { /* jne 0x5230ff */ tick(s,UINT32_C(0x5230fa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5230ff))&65535u));return;} }
case UINT32_C(0x5230fc): { /* jmp 0x52319c */ tick(s,UINT32_C(0x5230fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x52319c))&65535u));return; }
case UINT32_C(0x5230ff): { /* mov ax, 3 */ tick(s,UINT32_C(0x5230ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523102): { /* push ax */ tick(s,UINT32_C(0x523102),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523103): { /* push es */ tick(s,UINT32_C(0x523103),1); push(s,s->seg[0],16); }
case UINT32_C(0x523104): { /* push bx */ tick(s,UINT32_C(0x523104),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523105): { /* push word ptr [0x6874] */ tick(s,UINT32_C(0x523105),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6874))&65535u)),16),16); }
case UINT32_C(0x523109): { /* push word ptr [0x6872] */ tick(s,UINT32_C(0x523109),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6872))&65535u)),16),16); }
case UINT32_C(0x52310d): { /* nop  */ tick(s,UINT32_C(0x52310d),1);  }
case UINT32_C(0x52310e): { /* push cs */ tick(s,UINT32_C(0x52310e),1); push(s,s->seg[1],16); }
case UINT32_C(0x52310f): { /* call 0x5213f4 */ tick(s,UINT32_C(0x52310f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213f4))&65535u));push(s,UINT32_C(0x3112),16);s->ip=target;return; }
case UINT32_C(0x523112): { /* add sp, 0xa */ tick(s,UINT32_C(0x523112),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523115): { /* mov ax, 0xe10 */ tick(s,UINT32_C(0x523115),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xe10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523118): { /* cdq  */ tick(s,UINT32_C(0x523118),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523119): { /* push dx */ tick(s,UINT32_C(0x523119),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52311a): { /* push ax */ tick(s,UINT32_C(0x52311a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52311b): { /* add word ptr [bp - 4], 3 */ tick(s,UINT32_C(0x52311b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52311f): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x52311f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x523122): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x523122),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x523125): { /* nop  */ tick(s,UINT32_C(0x523125),1);  }
case UINT32_C(0x523126): { /* push cs */ tick(s,UINT32_C(0x523126),1); push(s,s->seg[1],16); }
case UINT32_C(0x523127): { /* call 0x523784 */ tick(s,UINT32_C(0x523127),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523784))&65535u));push(s,UINT32_C(0x312a),16);s->ip=target;return; }
case UINT32_C(0x52312a): { /* add sp, 4 */ tick(s,UINT32_C(0x52312a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52312d): { /* push dx */ tick(s,UINT32_C(0x52312d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52312e): { /* push ax */ tick(s,UINT32_C(0x52312e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52312f): { /* nop  */ tick(s,UINT32_C(0x52312f),1);  }
case UINT32_C(0x523130): { /* push cs */ tick(s,UINT32_C(0x523130),1); push(s,s->seg[1],16); }
case UINT32_C(0x523131): { /* call 0x522256 */ tick(s,UINT32_C(0x523131),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522256))&65535u));push(s,UINT32_C(0x3134),16);s->ip=target;return; }
case UINT32_C(0x523134): { /* mov word ptr [0x686c], ax */ tick(s,UINT32_C(0x523134),3); wr(s,(sb(s,3)+((UINT32_C(0x686c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523137): { /* mov word ptr [0x686e], dx */ tick(s,UINT32_C(0x523137),4); wr(s,(sb(s,3)+((UINT32_C(0x686e))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52313b): { /* sub si, si */ tick(s,UINT32_C(0x52313b),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52313d): { /* mov es, word ptr [bp - 2] */ tick(s,UINT32_C(0x52313d),3); s->seg[0]=(uint16_t)(rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)); }
case UINT32_C(0x523140): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x523140),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523143): { /* cmp byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x523143),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x523147): { /* je 0x523163 */ tick(s,UINT32_C(0x523147),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523163))&65535u));return;} }
case UINT32_C(0x523149): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x523149),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52314c): { /* mov cx, ax */ tick(s,UINT32_C(0x52314c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52314e): { /* cwde  */ tick(s,UINT32_C(0x52314e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52314f): { /* mov bx, ax */ tick(s,UINT32_C(0x52314f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523151): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x523151),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x523156): { /* jne 0x52315d */ tick(s,UINT32_C(0x523156),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52315d))&65535u));return;} }
case UINT32_C(0x523158): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x523158),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x52315b): { /* jne 0x523163 */ tick(s,UINT32_C(0x52315b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523163))&65535u));return;} }
case UINT32_C(0x52315d): { /* inc si */ tick(s,UINT32_C(0x52315d),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52315e): { /* cmp si, 3 */ tick(s,UINT32_C(0x52315e),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x523161): { /* jl 0x523140 */ tick(s,UINT32_C(0x523161),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x523140))&65535u));return;} }
case UINT32_C(0x523163): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x523163),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523166): { /* cmp byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x523166),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x52316a): { /* je 0x523186 */ tick(s,UINT32_C(0x52316a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523186))&65535u));return;} }
case UINT32_C(0x52316c): { /* mov ax, 3 */ tick(s,UINT32_C(0x52316c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52316f): { /* push ax */ tick(s,UINT32_C(0x52316f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523170): { /* add bx, si */ tick(s,UINT32_C(0x523170),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523172): { /* push es */ tick(s,UINT32_C(0x523172),1); push(s,s->seg[0],16); }
case UINT32_C(0x523173): { /* push bx */ tick(s,UINT32_C(0x523173),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523174): { /* push word ptr [0x6878] */ tick(s,UINT32_C(0x523174),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6878))&65535u)),16),16); }
case UINT32_C(0x523178): { /* push word ptr [0x6876] */ tick(s,UINT32_C(0x523178),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x6876))&65535u)),16),16); }
case UINT32_C(0x52317c): { /* nop  */ tick(s,UINT32_C(0x52317c),1);  }
case UINT32_C(0x52317d): { /* push cs */ tick(s,UINT32_C(0x52317d),1); push(s,s->seg[1],16); }
case UINT32_C(0x52317e): { /* call 0x5213f4 */ tick(s,UINT32_C(0x52317e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5213f4))&65535u));push(s,UINT32_C(0x3181),16);s->ip=target;return; }
case UINT32_C(0x523181): { /* add sp, 0xa */ tick(s,UINT32_C(0x523181),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523184): { /* jmp 0x52318e */ if(rd(s,UINT32_C(0x523184),16)==0x9090){record_tick(s,UINT32_C(0x523184));record_tick(s,UINT32_C(0x523185));s->ip=UINT32_C(0x523186);return;}tick(s,UINT32_C(0x523184),2); s->ip=(sb(s,CS)+((UINT32_C(0x52318e))&65535u));return; }
case UINT32_C(0x523186): { /* les bx, ptr [0x6876] */ tick(s,UINT32_C(0x523186),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6876))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x52318a): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x52318a),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x52318e): { /* les bx, ptr [0x6876] */ tick(s,UINT32_C(0x52318e),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6876))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x523192): { /* cmp byte ptr es:[bx], 1 */ tick(s,UINT32_C(0x523192),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x523196): { /* sbb ax, ax */ tick(s,UINT32_C(0x523196),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,3,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523198): { /* inc ax */ tick(s,UINT32_C(0x523198),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523199): { /* mov word ptr [0x6870], ax */ tick(s,UINT32_C(0x523199),3); wr(s,(sb(s,3)+((UINT32_C(0x6870))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52319c): { /* pop si */ tick(s,UINT32_C(0x52319c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52319d): { /* mov sp, bp */ tick(s,UINT32_C(0x52319d),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52319f): { /* pop bp */ tick(s,UINT32_C(0x52319f),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231a0): { /* retf  */ tick(s,UINT32_C(0x5231a0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5231a1): { /* nop  */ tick(s,UINT32_C(0x5231a1),1);  }
case UINT32_C(0x5231a2): { /* push bp */ tick(s,UINT32_C(0x5231a2),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5231a3): { /* mov bp, sp */ tick(s,UINT32_C(0x5231a3),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231a5): { /* sub sp, 4 */ tick(s,UINT32_C(0x5231a5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231a8): { /* push di */ tick(s,UINT32_C(0x5231a8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5231a9): { /* push si */ tick(s,UINT32_C(0x5231a9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5231aa): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x5231aa),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x5231ad): { /* cmp word ptr es:[bx + 8], 3 */ tick(s,UINT32_C(0x5231ad),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x5231b2): { /* jge 0x5231b7 */ tick(s,UINT32_C(0x5231b2),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5231b7))&65535u));return;} }
case UINT32_C(0x5231b4): { /* jmp 0x523274 */ tick(s,UINT32_C(0x5231b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x523274))&65535u));return; }
case UINT32_C(0x5231b7): { /* cmp word ptr es:[bx + 8], 9 */ tick(s,UINT32_C(0x5231b7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x5231bc): { /* jle 0x5231c1 */ tick(s,UINT32_C(0x5231bc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5231c1))&65535u));return;} }
case UINT32_C(0x5231be): { /* jmp 0x523274 */ tick(s,UINT32_C(0x5231be),3); s->ip=(sb(s,CS)+((UINT32_C(0x523274))&65535u));return; }
case UINT32_C(0x5231c1): { /* cmp word ptr es:[bx + 8], 3 */ tick(s,UINT32_C(0x5231c1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x5231c6): { /* jle 0x5231d2 */ tick(s,UINT32_C(0x5231c6),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5231d2))&65535u));return;} }
case UINT32_C(0x5231c8): { /* cmp word ptr es:[bx + 8], 9 */ tick(s,UINT32_C(0x5231c8),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x5231cd): { /* jge 0x5231d2 */ tick(s,UINT32_C(0x5231cd),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x5231d2))&65535u));return;} }
case UINT32_C(0x5231cf): { /* jmp 0x52325b */ tick(s,UINT32_C(0x5231cf),3); s->ip=(sb(s,CS)+((UINT32_C(0x52325b))&65535u));return; }
case UINT32_C(0x5231d2): { /* mov si, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x5231d2),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231d6): { /* add si, 0x76c */ tick(s,UINT32_C(0x5231d6),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x76c),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231da): { /* cmp si, 0x7c2 */ tick(s,UINT32_C(0x5231da),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7c2),v=alu(s,2,a,b,16); }
case UINT32_C(0x5231de): { /* jle 0x5231f6 */ tick(s,UINT32_C(0x5231de),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5231f6))&65535u));return;} }
case UINT32_C(0x5231e0): { /* cmp word ptr es:[bx + 8], 3 */ tick(s,UINT32_C(0x5231e0),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x5231e5): { /* jne 0x5231f6 */ tick(s,UINT32_C(0x5231e5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5231f6))&65535u));return;} }
case UINT32_C(0x5231e7): { /* mov bx, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x5231e7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231eb): { /* shl bx, 1 */ tick(s,UINT32_C(0x5231eb),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231ed): { /* mov ax, word ptr [bx + 0x6ab0] */ tick(s,UINT32_C(0x5231ed),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6ab0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231f1): { /* add ax, 7 */ tick(s,UINT32_C(0x5231f1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231f4): { /* jmp 0x523200 */ if(rd(s,UINT32_C(0x5231f4),16)==0x9090){record_tick(s,UINT32_C(0x5231f4));record_tick(s,UINT32_C(0x5231f5));s->ip=UINT32_C(0x5231f6);return;}tick(s,UINT32_C(0x5231f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x523200))&65535u));return; }
case UINT32_C(0x5231f6): { /* mov bx, word ptr es:[bx + 8] */ tick(s,UINT32_C(0x5231f6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231fa): { /* shl bx, 1 */ tick(s,UINT32_C(0x5231fa),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5231fc): { /* mov ax, word ptr [bx + 0x6ab2] */ tick(s,UINT32_C(0x5231fc),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6ab2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523200): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x523200),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523203): { /* test si, 3 */ tick(s,UINT32_C(0x523203),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,4,a,b,16); }
case UINT32_C(0x523207): { /* jne 0x52320c */ tick(s,UINT32_C(0x523207),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52320c))&65535u));return;} }
case UINT32_C(0x523209): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x523209),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52320c): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x52320c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52320f): { /* mov si, word ptr es:[bx + 0xa] */ tick(s,UINT32_C(0x52320f),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523213): { /* sub si, 0x46 */ tick(s,UINT32_C(0x523213),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x46),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523216): { /* mov ax, si */ tick(s,UINT32_C(0x523216),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523218): { /* mov cx, 0x16d */ tick(s,UINT32_C(0x523218),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16d)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52321b): { /* imul cx */ tick(s,UINT32_C(0x52321b),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,1,1); }
case UINT32_C(0x52321d): { /* mov cx, ax */ tick(s,UINT32_C(0x52321d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52321f): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x52321f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523222): { /* mov di, cx */ tick(s,UINT32_C(0x523222),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523224): { /* cdq  */ tick(s,UINT32_C(0x523224),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523225): { /* xor ax, dx */ tick(s,UINT32_C(0x523225),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523227): { /* sub ax, dx */ tick(s,UINT32_C(0x523227),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523229): { /* mov cx, 2 */ tick(s,UINT32_C(0x523229),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52322c): { /* sar ax, cl */ tick(s,UINT32_C(0x52322c),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52322e): { /* xor ax, dx */ tick(s,UINT32_C(0x52322e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523230): { /* sub ax, dx */ tick(s,UINT32_C(0x523230),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523232): { /* add ax, di */ tick(s,UINT32_C(0x523232),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523234): { /* add ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x523234),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523237): { /* add ax, 4 */ tick(s,UINT32_C(0x523237),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52323a): { /* mov cx, 7 */ tick(s,UINT32_C(0x52323a),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52323d): { /* cdq  */ tick(s,UINT32_C(0x52323d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52323e): { /* idiv cx */ tick(s,UINT32_C(0x52323e),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x523240): { /* sub dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x523240),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523243): { /* neg dx */ tick(s,UINT32_C(0x523243),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523245): { /* cmp word ptr es:[bx + 8], 3 */ tick(s,UINT32_C(0x523245),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x52324a): { /* jne 0x523260 */ tick(s,UINT32_C(0x52324a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523260))&65535u));return;} }
case UINT32_C(0x52324c): { /* cmp dx, word ptr es:[bx + 0xe] */ tick(s,UINT32_C(0x52324c),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x523250): { /* jl 0x52325b */ tick(s,UINT32_C(0x523250),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x52325b))&65535u));return;} }
case UINT32_C(0x523252): { /* jne 0x523274 */ tick(s,UINT32_C(0x523252),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523274))&65535u));return;} }
case UINT32_C(0x523254): { /* cmp word ptr es:[bx + 4], 2 */ tick(s,UINT32_C(0x523254),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x523259): { /* jl 0x523274 */ tick(s,UINT32_C(0x523259),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x523274))&65535u));return;} }
case UINT32_C(0x52325b): { /* mov ax, 1 */ tick(s,UINT32_C(0x52325b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52325e): { /* jmp 0x523276 */ if(rd(s,UINT32_C(0x52325e),16)==0x9090){record_tick(s,UINT32_C(0x52325e));record_tick(s,UINT32_C(0x52325f));s->ip=UINT32_C(0x523260);return;}tick(s,UINT32_C(0x52325e),2); s->ip=(sb(s,CS)+((UINT32_C(0x523276))&65535u));return; }
case UINT32_C(0x523260): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x523260),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x523263): { /* mov ax, dx */ tick(s,UINT32_C(0x523263),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523265): { /* cmp word ptr es:[bx + 0xe], ax */ tick(s,UINT32_C(0x523265),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x523269): { /* jl 0x52325b */ tick(s,UINT32_C(0x523269),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x52325b))&65535u));return;} }
case UINT32_C(0x52326b): { /* jne 0x523274 */ tick(s,UINT32_C(0x52326b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523274))&65535u));return;} }
case UINT32_C(0x52326d): { /* cmp word ptr es:[bx + 4], 1 */ tick(s,UINT32_C(0x52326d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x523272): { /* jl 0x52325b */ tick(s,UINT32_C(0x523272),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x52325b))&65535u));return;} }
case UINT32_C(0x523274): { /* sub ax, ax */ tick(s,UINT32_C(0x523274),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523276): { /* pop si */ tick(s,UINT32_C(0x523276),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523277): { /* pop di */ tick(s,UINT32_C(0x523277),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523278): { /* mov sp, bp */ tick(s,UINT32_C(0x523278),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52327a): { /* pop bp */ tick(s,UINT32_C(0x52327a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52327b): { /* retf  */ tick(s,UINT32_C(0x52327b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52327c): { /* push bp */ tick(s,UINT32_C(0x52327c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52327d): { /* mov bp, sp */ tick(s,UINT32_C(0x52327d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52327f): { /* sub sp, 0x16 */ tick(s,UINT32_C(0x52327f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523282): { /* push di */ tick(s,UINT32_C(0x523282),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523283): { /* push si */ tick(s,UINT32_C(0x523283),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523284): { /* mov si, word ptr [bp + 6] */ tick(s,UINT32_C(0x523284),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523287): { /* mov ax, 0x5180 */ tick(s,UINT32_C(0x523287),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x5180)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52328a): { /* mov dx, 1 */ tick(s,UINT32_C(0x52328a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52328d): { /* push dx */ tick(s,UINT32_C(0x52328d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52328e): { /* push ax */ tick(s,UINT32_C(0x52328e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52328f): { /* lea ax, [si + 3] */ tick(s,UINT32_C(0x52328f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523292): { /* cdq  */ tick(s,UINT32_C(0x523292),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523293): { /* xor ax, dx */ tick(s,UINT32_C(0x523293),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523295): { /* sub ax, dx */ tick(s,UINT32_C(0x523295),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523297): { /* mov cx, 2 */ tick(s,UINT32_C(0x523297),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52329a): { /* sar ax, cl */ tick(s,UINT32_C(0x52329a),2); uint32_t v=shift(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52329c): { /* xor ax, dx */ tick(s,UINT32_C(0x52329c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52329e): { /* sub ax, dx */ tick(s,UINT32_C(0x52329e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232a0): { /* cdq  */ tick(s,UINT32_C(0x5232a0),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232a1): { /* push dx */ tick(s,UINT32_C(0x5232a1),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232a2): { /* push ax */ tick(s,UINT32_C(0x5232a2),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232a3): { /* nop  */ tick(s,UINT32_C(0x5232a3),1);  }
case UINT32_C(0x5232a4): { /* push cs */ tick(s,UINT32_C(0x5232a4),1); push(s,s->seg[1],16); }
case UINT32_C(0x5232a5): { /* call 0x522256 */ tick(s,UINT32_C(0x5232a5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522256))&65535u));push(s,UINT32_C(0x32a8),16);s->ip=target;return; }
case UINT32_C(0x5232a8): { /* mov word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x5232a8),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232ab): { /* mov word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x5232ab),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232ae): { /* mov bx, word ptr [bp + 8] */ tick(s,UINT32_C(0x5232ae),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232b1): { /* shl bx, 1 */ tick(s,UINT32_C(0x5232b1),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232b3): { /* mov di, word ptr [bx + 0x6aae] */ tick(s,UINT32_C(0x5232b3),4); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6aae) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232b7): { /* mov ax, si */ tick(s,UINT32_C(0x5232b7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232b9): { /* mov cx, 4 */ tick(s,UINT32_C(0x5232b9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232bc): { /* cdq  */ tick(s,UINT32_C(0x5232bc),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232bd): { /* idiv cx */ tick(s,UINT32_C(0x5232bd),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,1); }
case UINT32_C(0x5232bf): { /* or dx, dx */ tick(s,UINT32_C(0x5232bf),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232c1): { /* jne 0x5232ca */ tick(s,UINT32_C(0x5232c1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5232ca))&65535u));return;} }
case UINT32_C(0x5232c3): { /* cmp word ptr [bp + 8], 2 */ tick(s,UINT32_C(0x5232c3),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x5232c7): { /* jle 0x5232ca */ tick(s,UINT32_C(0x5232c7),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x5232ca))&65535u));return;} }
case UINT32_C(0x5232c9): { /* inc di */ tick(s,UINT32_C(0x5232c9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232ca): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5232ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232cd): { /* add ax, di */ tick(s,UINT32_C(0x5232cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232cf): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x5232cf),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232d2): { /* nop  */ tick(s,UINT32_C(0x5232d2),1);  }
case UINT32_C(0x5232d3): { /* push cs */ tick(s,UINT32_C(0x5232d3),1); push(s,s->seg[1],16); }
case UINT32_C(0x5232d4): { /* call 0x5230c0 */ tick(s,UINT32_C(0x5232d4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5230c0))&65535u));push(s,UINT32_C(0x32d7),16);s->ip=target;return; }
case UINT32_C(0x5232d7): { /* mov ax, 0x3c */ tick(s,UINT32_C(0x5232d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232da): { /* cdq  */ tick(s,UINT32_C(0x5232da),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232db): { /* push dx */ tick(s,UINT32_C(0x5232db),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232dc): { /* push ax */ tick(s,UINT32_C(0x5232dc),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232dd): { /* push dx */ tick(s,UINT32_C(0x5232dd),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232de): { /* push ax */ tick(s,UINT32_C(0x5232de),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232df): { /* mov ax, 0x18 */ tick(s,UINT32_C(0x5232df),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x18)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232e2): { /* cdq  */ tick(s,UINT32_C(0x5232e2),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232e3): { /* push dx */ tick(s,UINT32_C(0x5232e3),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232e4): { /* push ax */ tick(s,UINT32_C(0x5232e4),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232e5): { /* mov cx, 0x16d */ tick(s,UINT32_C(0x5232e5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x16d)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232e8): { /* mov ax, si */ tick(s,UINT32_C(0x5232e8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232ea): { /* imul cx */ tick(s,UINT32_C(0x5232ea),2); multiply(s,s->r[EAX],((s->r[1] >> 0) & UINT32_C(0xffff)),16,1,1); }
case UINT32_C(0x5232ec): { /* add ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5232ec),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232ef): { /* add ax, di */ tick(s,UINT32_C(0x5232ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232f1): { /* cdq  */ tick(s,UINT32_C(0x5232f1),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232f2): { /* add ax, 0xe44 */ tick(s,UINT32_C(0x5232f2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe44),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232f5): { /* adc dx, 0 */ tick(s,UINT32_C(0x5232f5),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5232f8): { /* push dx */ tick(s,UINT32_C(0x5232f8),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232f9): { /* push ax */ tick(s,UINT32_C(0x5232f9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5232fa): { /* nop  */ tick(s,UINT32_C(0x5232fa),1);  }
case UINT32_C(0x5232fb): { /* push cs */ tick(s,UINT32_C(0x5232fb),1); push(s,s->seg[1],16); }
case UINT32_C(0x5232fc): { /* call 0x522256 */ tick(s,UINT32_C(0x5232fc),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522256))&65535u));push(s,UINT32_C(0x32ff),16);s->ip=target;return; }
case UINT32_C(0x5232ff): { /* mov cx, ax */ tick(s,UINT32_C(0x5232ff),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523301): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x523301),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523304): { /* mov bx, dx */ tick(s,UINT32_C(0x523304),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523306): { /* cdq  */ tick(s,UINT32_C(0x523306),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523307): { /* add ax, cx */ tick(s,UINT32_C(0x523307),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523309): { /* adc dx, bx */ tick(s,UINT32_C(0x523309),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52330b): { /* push dx */ tick(s,UINT32_C(0x52330b),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52330c): { /* push ax */ tick(s,UINT32_C(0x52330c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52330d): { /* nop  */ tick(s,UINT32_C(0x52330d),1);  }
case UINT32_C(0x52330e): { /* push cs */ tick(s,UINT32_C(0x52330e),1); push(s,s->seg[1],16); }
case UINT32_C(0x52330f): { /* call 0x522256 */ tick(s,UINT32_C(0x52330f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522256))&65535u));push(s,UINT32_C(0x3312),16);s->ip=target;return; }
case UINT32_C(0x523312): { /* mov cx, ax */ tick(s,UINT32_C(0x523312),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523314): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x523314),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523317): { /* mov bx, dx */ tick(s,UINT32_C(0x523317),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523319): { /* cdq  */ tick(s,UINT32_C(0x523319),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52331a): { /* add ax, cx */ tick(s,UINT32_C(0x52331a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52331c): { /* adc dx, bx */ tick(s,UINT32_C(0x52331c),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52331e): { /* push dx */ tick(s,UINT32_C(0x52331e),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52331f): { /* push ax */ tick(s,UINT32_C(0x52331f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523320): { /* nop  */ tick(s,UINT32_C(0x523320),1);  }
case UINT32_C(0x523321): { /* push cs */ tick(s,UINT32_C(0x523321),1); push(s,s->seg[1],16); }
case UINT32_C(0x523322): { /* call 0x522256 */ tick(s,UINT32_C(0x523322),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522256))&65535u));push(s,UINT32_C(0x3325),16);s->ip=target;return; }
case UINT32_C(0x523325): { /* mov cx, ax */ tick(s,UINT32_C(0x523325),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523327): { /* mov ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x523327),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52332a): { /* mov bx, dx */ tick(s,UINT32_C(0x52332a),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52332c): { /* cdq  */ tick(s,UINT32_C(0x52332c),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52332d): { /* add ax, cx */ tick(s,UINT32_C(0x52332d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52332f): { /* adc dx, bx */ tick(s,UINT32_C(0x52332f),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523331): { /* add ax, word ptr [0x686c] */ tick(s,UINT32_C(0x523331),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x686c))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523335): { /* adc dx, word ptr [0x686e] */ tick(s,UINT32_C(0x523335),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x686e))&65535u)),16),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523339): { /* add word ptr [bp - 0x16], ax */ tick(s,UINT32_C(0x523339),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52333c): { /* adc word ptr [bp - 0x14], dx */ tick(s,UINT32_C(0x52333c),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52333f): { /* lea ax, [si + 0x50] */ tick(s,UINT32_C(0x52333f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x50) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523342): { /* mov word ptr [bp - 8], ax */ tick(s,UINT32_C(0x523342),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523345): { /* mov ax, word ptr [bp + 8] */ tick(s,UINT32_C(0x523345),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523348): { /* dec ax */ tick(s,UINT32_C(0x523348),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523349): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x523349),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52334c): { /* mov ax, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x52334c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52334f): { /* mov word ptr [bp - 0xe], ax */ tick(s,UINT32_C(0x52334f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523352): { /* cmp word ptr [0x6870], 0 */ tick(s,UINT32_C(0x523352),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6870))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x523357): { /* je 0x523373 */ tick(s,UINT32_C(0x523357),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523373))&65535u));return;} }
case UINT32_C(0x523359): { /* lea ax, [bp - 0x12] */ tick(s,UINT32_C(0x523359),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffee) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52335c): { /* push ss */ tick(s,UINT32_C(0x52335c),1); push(s,s->seg[2],16); }
case UINT32_C(0x52335d): { /* push ax */ tick(s,UINT32_C(0x52335d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52335e): { /* nop  */ tick(s,UINT32_C(0x52335e),1);  }
case UINT32_C(0x52335f): { /* push cs */ tick(s,UINT32_C(0x52335f),1); push(s,s->seg[1],16); }
case UINT32_C(0x523360): { /* call 0x5231a2 */ tick(s,UINT32_C(0x523360),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5231a2))&65535u));push(s,UINT32_C(0x3363),16);s->ip=target;return; }
case UINT32_C(0x523363): { /* add sp, 4 */ tick(s,UINT32_C(0x523363),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523366): { /* or ax, ax */ tick(s,UINT32_C(0x523366),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523368): { /* je 0x523373 */ tick(s,UINT32_C(0x523368),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523373))&65535u));return;} }
case UINT32_C(0x52336a): { /* sub word ptr [bp - 0x16], 0xe10 */ tick(s,UINT32_C(0x52336a),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xe10),v=alu(s,2,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52336f): { /* sbb word ptr [bp - 0x14], 0 */ tick(s,UINT32_C(0x52336f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,3,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x523373): { /* mov ax, word ptr [bp - 0x16] */ tick(s,UINT32_C(0x523373),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffea) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523376): { /* mov dx, word ptr [bp - 0x14] */ tick(s,UINT32_C(0x523376),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffec) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523379): { /* pop si */ tick(s,UINT32_C(0x523379),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52337a): { /* pop di */ tick(s,UINT32_C(0x52337a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52337b): { /* mov sp, bp */ tick(s,UINT32_C(0x52337b),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52337d): { /* pop bp */ tick(s,UINT32_C(0x52337d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52337e): { /* retf  */ tick(s,UINT32_C(0x52337e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52337f): { /* nop  */ tick(s,UINT32_C(0x52337f),1);  }
case UINT32_C(0x523380): { /* mov ah, 0x19 */ tick(s,UINT32_C(0x523380),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523382): { /* int 0x21 */ tick(s,UINT32_C(0x523382),2); interrupt_guest(s,rd(s,UINT32_C(0x523383),8));if(s->halted)return; }
case UINT32_C(0x523384): { /* mov ah, 0 */ tick(s,UINT32_C(0x523384),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x0)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523386): { /* inc ax */ tick(s,UINT32_C(0x523386),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523387): { /* retf  */ tick(s,UINT32_C(0x523387),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523388): { /* push bp */ tick(s,UINT32_C(0x523388),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523389): { /* mov bp, sp */ tick(s,UINT32_C(0x523389),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52338b): { /* mov dl, byte ptr [bp + 6] */ tick(s,UINT32_C(0x52338b),3); s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52338e): { /* dec dx */ tick(s,UINT32_C(0x52338e),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52338f): { /* mov ah, 0xe */ tick(s,UINT32_C(0x52338f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0xe)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523391): { /* int 0x21 */ tick(s,UINT32_C(0x523391),2); interrupt_guest(s,rd(s,UINT32_C(0x523392),8));if(s->halted)return; }
case UINT32_C(0x523393): { /* mov ah, 0x19 */ tick(s,UINT32_C(0x523393),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523395): { /* int 0x21 */ tick(s,UINT32_C(0x523395),2); interrupt_guest(s,rd(s,UINT32_C(0x523396),8));if(s->halted)return; }
case UINT32_C(0x523397): { /* inc ax */ tick(s,UINT32_C(0x523397),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523398): { /* cmp al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x523398),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x52339b): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x52339b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52339e): { /* jne 0x5233a1 */ tick(s,UINT32_C(0x52339e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5233a1))&65535u));return;} }
case UINT32_C(0x5233a0): { /* inc ax */ tick(s,UINT32_C(0x5233a0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233a1): { /* pop bp */ tick(s,UINT32_C(0x5233a1),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233a2): { /* retf  */ tick(s,UINT32_C(0x5233a2),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5233a3): { /* add byte ptr [bp + si], dh */ tick(s,UINT32_C(0x5233a3),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x5233a5);return;
case UINT32_C(0x5233a4): { /* xor ch, ch */ tick(s,UINT32_C(0x5233a4),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x5233a6);return;
case UINT32_C(0x5233a5): { /* in ax, dx */ tick(s,UINT32_C(0x5233a5),1); fail(s,"unsupported in"); }
case UINT32_C(0x5233a6): { /* jcxz 0x5233ae */ tick(s,UINT32_C(0x5233a6),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x5233ae))&65535u));return;} }
case UINT32_C(0x5233a8): { /* shl ax, 1 */ tick(s,UINT32_C(0x5233a8),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233aa): { /* rcl dx, 1 */ tick(s,UINT32_C(0x5233aa),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233ac): { /* loop 0x5233a8 */ tick(s,UINT32_C(0x5233ac),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x5233a8))&65535u));return;} }
case UINT32_C(0x5233ae): { /* retf  */ tick(s,UINT32_C(0x5233ae),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5233af): { /* add byte ptr [bp + si], dh */ tick(s,UINT32_C(0x5233af),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x5233b1);return;
case UINT32_C(0x5233b0): { /* xor ch, ch */ tick(s,UINT32_C(0x5233b0),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x5233b2);return;
case UINT32_C(0x5233b1): { /* in ax, dx */ tick(s,UINT32_C(0x5233b1),1); fail(s,"unsupported in"); }
case UINT32_C(0x5233b2): { /* jcxz 0x5233ba */ tick(s,UINT32_C(0x5233b2),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x5233ba))&65535u));return;} }
case UINT32_C(0x5233b4): { /* shr dx, 1 */ tick(s,UINT32_C(0x5233b4),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233b6): { /* rcr ax, 1 */ tick(s,UINT32_C(0x5233b6),2); uint32_t v=shift(s,6,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233b8): { /* loop 0x5233b4 */ tick(s,UINT32_C(0x5233b8),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))-1) & UINT32_C(0xffff)) << 0);if(((s->r[1] >> 0) & UINT32_C(0xffff))&&(1)){s->ip=(sb(s,CS)+((UINT32_C(0x5233b4))&65535u));return;} }
case UINT32_C(0x5233ba): { /* retf  */ tick(s,UINT32_C(0x5233ba),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5233bb): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x5233bb),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5233be);return;
case UINT32_C(0x5233bc): { /* push bp */ tick(s,UINT32_C(0x5233bc),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5233bd): { /* mov bp, sp */ tick(s,UINT32_C(0x5233bd),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5233bf);return;
case UINT32_C(0x5233be): { /* in al, dx */ tick(s,UINT32_C(0x5233be),1); fail(s,"unsupported in"); }
case UINT32_C(0x5233bf): { /* sub sp, 4 */ tick(s,UINT32_C(0x5233bf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233c2): { /* xor bh, bh */ tick(s,UINT32_C(0x5233c2),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5233c4): { /* cmp byte ptr [0x6426], 3 */ tick(s,UINT32_C(0x5233c4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6426))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x5233c9): { /* jb 0x5233ce */ tick(s,UINT32_C(0x5233c9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5233ce))&65535u));return;} }
case UINT32_C(0x5233cb): { /* mov bh, byte ptr [bp + 0xc] */ tick(s,UINT32_C(0x5233cb),3); s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5233ce): { /* mov ax, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x5233ce),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233d1): { /* mov word ptr [bp + 0xc], ax */ tick(s,UINT32_C(0x5233d1),3); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5233d4): { /* jmp 0x5233de */ if(rd(s,UINT32_C(0x5233d4),16)==0x9090){record_tick(s,UINT32_C(0x5233d4));record_tick(s,UINT32_C(0x5233d5));s->ip=UINT32_C(0x5233d6);return;}tick(s,UINT32_C(0x5233d4),2); s->ip=(sb(s,CS)+((UINT32_C(0x5233de))&65535u));return; }
case UINT32_C(0x5233d6): { /* push bp */ tick(s,UINT32_C(0x5233d6),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5233d7): { /* mov bp, sp */ tick(s,UINT32_C(0x5233d7),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233d9): { /* sub sp, 4 */ tick(s,UINT32_C(0x5233d9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233dc): { /* xor bh, bh */ tick(s,UINT32_C(0x5233dc),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5233de): { /* mov byte ptr [bp - 2], bh */ tick(s,UINT32_C(0x5233de),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 8) & UINT32_C(0xff)),8); }
case UINT32_C(0x5233e1): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5233e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233e4): { /* mov cx, ax */ tick(s,UINT32_C(0x5233e4),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5233e6): { /* mov byte ptr [bp - 4], 0 */ tick(s,UINT32_C(0x5233e6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x5233ea): { /* test ax, 0x8000 */ tick(s,UINT32_C(0x5233ea),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8000),v=alu(s,4,a,b,16); }
case UINT32_C(0x5233ed): { /* jne 0x5233ff */ tick(s,UINT32_C(0x5233ed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5233ff))&65535u));return;} }
case UINT32_C(0x5233ef): { /* test ax, 0x4000 */ tick(s,UINT32_C(0x5233ef),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4000),v=alu(s,4,a,b,16); }
case UINT32_C(0x5233f2): { /* jne 0x5233fb */ tick(s,UINT32_C(0x5233f2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5233fb))&65535u));return;} }
case UINT32_C(0x5233f4): { /* test byte ptr [0x6acb], 0x80 */ tick(s,UINT32_C(0x5233f4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6acb))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x5233f9): { /* jne 0x5233ff */ tick(s,UINT32_C(0x5233f9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5233ff))&65535u));return;} }
case UINT32_C(0x5233fb): { /* mov byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x5233fb),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x80),8); }
case UINT32_C(0x5233ff): { /* push ds */ tick(s,UINT32_C(0x5233ff),1); push(s,s->seg[3],16); }
case UINT32_C(0x523400): { /* lds dx, ptr [bp + 6] */ tick(s,UINT32_C(0x523400),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x523403): { /* and al, 3 */ tick(s,UINT32_C(0x523403),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523405): { /* or al, bh */ tick(s,UINT32_C(0x523405),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523407): { /* mov ah, 0x3d */ tick(s,UINT32_C(0x523407),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523409): { /* int 0x21 */ tick(s,UINT32_C(0x523409),2); interrupt_guest(s,rd(s,UINT32_C(0x52340a),8));if(s->halted)return; }
case UINT32_C(0x52340b): { /* pop ds */ tick(s,UINT32_C(0x52340b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52340c): { /* jae 0x523420 */ tick(s,UINT32_C(0x52340c),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523420))&65535u));return;} }
case UINT32_C(0x52340e): { /* cmp ax, 2 */ tick(s,UINT32_C(0x52340e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x523411): { /* jne 0x52341c */ tick(s,UINT32_C(0x523411),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52341c))&65535u));return;} }
case UINT32_C(0x523413): { /* test cx, 0x100 */ tick(s,UINT32_C(0x523413),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x100),v=alu(s,4,a,b,16); }
case UINT32_C(0x523417): { /* je 0x52341c */ tick(s,UINT32_C(0x523417),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52341c))&65535u));return;} }
case UINT32_C(0x523419): { /* jmp 0x5234c1 */ tick(s,UINT32_C(0x523419),3); s->ip=(sb(s,CS)+((UINT32_C(0x5234c1))&65535u));return; }
case UINT32_C(0x52341c): { /* stc  */ tick(s,UINT32_C(0x52341c),1); s->flags|=CF; }
case UINT32_C(0x52341d): { /* jmp 0x520baf */ tick(s,UINT32_C(0x52341d),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x523420): { /* xchg bx, ax */ tick(s,UINT32_C(0x523420),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523421): { /* mov ax, cx */ tick(s,UINT32_C(0x523421),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523423): { /* and ax, 0x500 */ tick(s,UINT32_C(0x523423),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x500),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523426): { /* cmp ax, 0x500 */ tick(s,UINT32_C(0x523426),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x500),v=alu(s,2,a,b,16); }
case UINT32_C(0x523429): { /* jne 0x523434 */ tick(s,UINT32_C(0x523429),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523434))&65535u));return;} }
case UINT32_C(0x52342b): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x52342b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52342d): { /* int 0x21 */ tick(s,UINT32_C(0x52342d),2); interrupt_guest(s,rd(s,UINT32_C(0x52342e),8));if(s->halted)return; }
case UINT32_C(0x52342f): { /* mov ax, 0x1100 */ tick(s,UINT32_C(0x52342f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1100)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523432): { /* jmp 0x52341c */ if(rd(s,UINT32_C(0x523432),16)==0x9090){record_tick(s,UINT32_C(0x523432));record_tick(s,UINT32_C(0x523433));s->ip=UINT32_C(0x523434);return;}tick(s,UINT32_C(0x523432),2); s->ip=(sb(s,CS)+((UINT32_C(0x52341c))&65535u));return; }
case UINT32_C(0x523434): { /* mov byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x523434),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x523438): { /* mov ax, 0x4400 */ tick(s,UINT32_C(0x523438),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4400)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52343b): { /* int 0x21 */ tick(s,UINT32_C(0x52343b),2); interrupt_guest(s,rd(s,UINT32_C(0x52343c),8));if(s->halted)return; }
case UINT32_C(0x52343d): { /* test dl, 0x80 */ tick(s,UINT32_C(0x52343d),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x523440): { /* je 0x523446 */ tick(s,UINT32_C(0x523440),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523446))&65535u));return;} }
case UINT32_C(0x523442): { /* or byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x523442),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x523446): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x523446),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x52344a): { /* je 0x52344f */ tick(s,UINT32_C(0x52344a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52344f))&65535u));return;} }
case UINT32_C(0x52344c): { /* jmp 0x52352e */ tick(s,UINT32_C(0x52344c),3); s->ip=(sb(s,CS)+((UINT32_C(0x52352e))&65535u));return; }
case UINT32_C(0x52344f): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x52344f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523452): { /* test ax, 0x200 */ tick(s,UINT32_C(0x523452),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x200),v=alu(s,4,a,b,16); }
case UINT32_C(0x523455): { /* je 0x523475 */ tick(s,UINT32_C(0x523455),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523475))&65535u));return;} }
case UINT32_C(0x523457): { /* test ax, 3 */ tick(s,UINT32_C(0x523457),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,4,a,b,16); }
case UINT32_C(0x52345a): { /* je 0x523465 */ tick(s,UINT32_C(0x52345a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523465))&65535u));return;} }
case UINT32_C(0x52345c): { /* xor cx, cx */ tick(s,UINT32_C(0x52345c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52345e): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x52345e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523460): { /* int 0x21 */ tick(s,UINT32_C(0x523460),2); interrupt_guest(s,rd(s,UINT32_C(0x523461),8));if(s->halted)return; }
case UINT32_C(0x523462): { /* jmp 0x52352e */ tick(s,UINT32_C(0x523462),3); s->ip=(sb(s,CS)+((UINT32_C(0x52352e))&65535u));return; }
case UINT32_C(0x523465): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x523465),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523467): { /* int 0x21 */ tick(s,UINT32_C(0x523467),2); interrupt_guest(s,rd(s,UINT32_C(0x523468),8));if(s->halted)return; }
case UINT32_C(0x523469): { /* push ds */ tick(s,UINT32_C(0x523469),1); push(s,s->seg[3],16); }
case UINT32_C(0x52346a): { /* lds dx, ptr [bp + 6] */ tick(s,UINT32_C(0x52346a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52346d): { /* mov ax, 0x4300 */ tick(s,UINT32_C(0x52346d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4300)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523470): { /* int 0x21 */ tick(s,UINT32_C(0x523470),2); interrupt_guest(s,rd(s,UINT32_C(0x523471),8));if(s->halted)return; }
case UINT32_C(0x523472): { /* pop ds */ tick(s,UINT32_C(0x523472),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x523473): { /* jmp 0x5234de */ if(rd(s,UINT32_C(0x523473),16)==0x9090){record_tick(s,UINT32_C(0x523473));record_tick(s,UINT32_C(0x523474));s->ip=UINT32_C(0x523475);return;}tick(s,UINT32_C(0x523473),2); s->ip=(sb(s,CS)+((UINT32_C(0x5234de))&65535u));return; }
case UINT32_C(0x523475): { /* test byte ptr [bp - 4], 0x80 */ tick(s,UINT32_C(0x523475),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x523479): { /* jne 0x52347e */ tick(s,UINT32_C(0x523479),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52347e))&65535u));return;} }
case UINT32_C(0x52347b): { /* jmp 0x52352e */ tick(s,UINT32_C(0x52347b),3); s->ip=(sb(s,CS)+((UINT32_C(0x52352e))&65535u));return; }
case UINT32_C(0x52347e): { /* test ax, 2 */ tick(s,UINT32_C(0x52347e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x523481): { /* jne 0x523486 */ tick(s,UINT32_C(0x523481),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523486))&65535u));return;} }
case UINT32_C(0x523483): { /* jmp 0x52352e */ tick(s,UINT32_C(0x523483),3); s->ip=(sb(s,CS)+((UINT32_C(0x52352e))&65535u));return; }
case UINT32_C(0x523486): { /* mov cx, 0xffff */ tick(s,UINT32_C(0x523486),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523489): { /* mov dx, cx */ tick(s,UINT32_C(0x523489),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52348b): { /* mov ax, 0x4202 */ tick(s,UINT32_C(0x52348b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4202)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52348e): { /* int 0x21 */ tick(s,UINT32_C(0x52348e),2); interrupt_guest(s,rd(s,UINT32_C(0x52348f),8));if(s->halted)return; }
case UINT32_C(0x523490): { /* neg cx */ tick(s,UINT32_C(0x523490),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523492): { /* push ds */ tick(s,UINT32_C(0x523492),1); push(s,s->seg[3],16); }
case UINT32_C(0x523493): { /* push ss */ tick(s,UINT32_C(0x523493),1); push(s,s->seg[2],16); }
case UINT32_C(0x523494): { /* pop ds */ tick(s,UINT32_C(0x523494),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x523495): { /* lea dx, [bp - 1] */ tick(s,UINT32_C(0x523495),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523498): { /* mov ah, 0x3f */ tick(s,UINT32_C(0x523498),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52349a): { /* int 0x21 */ tick(s,UINT32_C(0x52349a),2); interrupt_guest(s,rd(s,UINT32_C(0x52349b),8));if(s->halted)return; }
case UINT32_C(0x52349c): { /* pop ds */ tick(s,UINT32_C(0x52349c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52349d): { /* or ax, ax */ tick(s,UINT32_C(0x52349d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52349f): { /* je 0x5234b6 */ tick(s,UINT32_C(0x52349f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5234b6))&65535u));return;} }
case UINT32_C(0x5234a1): { /* cmp byte ptr [bp - 1], 0x1a */ tick(s,UINT32_C(0x5234a1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffff) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1a),v=alu(s,2,a,b,8); }
case UINT32_C(0x5234a5): { /* jne 0x5234b6 */ tick(s,UINT32_C(0x5234a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5234b6))&65535u));return;} }
case UINT32_C(0x5234a7): { /* neg cx */ tick(s,UINT32_C(0x5234a7),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234a9): { /* mov dx, cx */ tick(s,UINT32_C(0x5234a9),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234ab): { /* mov ax, 0x4202 */ tick(s,UINT32_C(0x5234ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4202)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234ae): { /* int 0x21 */ tick(s,UINT32_C(0x5234ae),2); interrupt_guest(s,rd(s,UINT32_C(0x5234af),8));if(s->halted)return; }
case UINT32_C(0x5234b0): { /* xor cx, cx */ tick(s,UINT32_C(0x5234b0),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234b2): { /* mov ah, 0x40 */ tick(s,UINT32_C(0x5234b2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5234b4): { /* int 0x21 */ tick(s,UINT32_C(0x5234b4),2); interrupt_guest(s,rd(s,UINT32_C(0x5234b5),8));if(s->halted)return; }
case UINT32_C(0x5234b6): { /* xor cx, cx */ tick(s,UINT32_C(0x5234b6),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234b8): { /* mov dx, cx */ tick(s,UINT32_C(0x5234b8),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234ba): { /* mov ax, 0x4200 */ tick(s,UINT32_C(0x5234ba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4200)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234bd): { /* int 0x21 */ tick(s,UINT32_C(0x5234bd),2); interrupt_guest(s,rd(s,UINT32_C(0x5234be),8));if(s->halted)return; }
case UINT32_C(0x5234bf): { /* jmp 0x52352e */ if(rd(s,UINT32_C(0x5234bf),16)==0x9090){record_tick(s,UINT32_C(0x5234bf));record_tick(s,UINT32_C(0x5234c0));s->ip=UINT32_C(0x5234c1);return;}tick(s,UINT32_C(0x5234bf),2); s->ip=(sb(s,CS)+((UINT32_C(0x52352e))&65535u));return; }
case UINT32_C(0x5234c1): { /* mov byte ptr [bp - 3], 0 */ tick(s,UINT32_C(0x5234c1),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x5234c5): { /* mov cx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5234c5),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234c8): { /* call 0x523577 */ tick(s,UINT32_C(0x5234c8),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523577))&65535u));push(s,UINT32_C(0x34cb),16);s->ip=target;return; }
case UINT32_C(0x5234cb): { /* mov word ptr [bp + 0xc], cx */ tick(s,UINT32_C(0x5234cb),3); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5234ce): { /* test byte ptr [bp - 2], 0xff */ tick(s,UINT32_C(0x5234ce),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x5234d2): { /* jne 0x5234db */ tick(s,UINT32_C(0x5234d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5234db))&65535u));return;} }
case UINT32_C(0x5234d4): { /* test word ptr [bp + 0xa], 2 */ tick(s,UINT32_C(0x5234d4),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x5234d9): { /* jne 0x5234de */ tick(s,UINT32_C(0x5234d9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5234de))&65535u));return;} }
case UINT32_C(0x5234db): { /* and cl, 0xfe */ tick(s,UINT32_C(0x5234db),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5234de): { /* push ds */ tick(s,UINT32_C(0x5234de),1); push(s,s->seg[3],16); }
case UINT32_C(0x5234df): { /* lds dx, ptr [bp + 6] */ tick(s,UINT32_C(0x5234df),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5234e2): { /* mov ah, 0x3c */ tick(s,UINT32_C(0x5234e2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5234e4): { /* int 0x21 */ tick(s,UINT32_C(0x5234e4),2); interrupt_guest(s,rd(s,UINT32_C(0x5234e5),8));if(s->halted)return; }
case UINT32_C(0x5234e6): { /* pop ds */ tick(s,UINT32_C(0x5234e6),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5234e7): { /* jae 0x5234ec */ tick(s,UINT32_C(0x5234e7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5234ec))&65535u));return;} }
case UINT32_C(0x5234e9): { /* jmp 0x520baf */ tick(s,UINT32_C(0x5234e9),3); s->ip=(sb(s,CS)+((UINT32_C(0x520baf))&65535u));return; }
case UINT32_C(0x5234ec): { /* xchg bx, ax */ tick(s,UINT32_C(0x5234ec),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5234ed): { /* test byte ptr [bp - 2], 0xff */ tick(s,UINT32_C(0x5234ed),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xff),v=alu(s,4,a,b,8); }
case UINT32_C(0x5234f1): { /* jne 0x5234fa */ tick(s,UINT32_C(0x5234f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5234fa))&65535u));return;} }
case UINT32_C(0x5234f3): { /* test word ptr [bp + 0xa], 2 */ tick(s,UINT32_C(0x5234f3),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,4,a,b,16); }
case UINT32_C(0x5234f8): { /* jne 0x52352e */ tick(s,UINT32_C(0x5234f8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52352e))&65535u));return;} }
case UINT32_C(0x5234fa): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x5234fa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5234fc): { /* int 0x21 */ tick(s,UINT32_C(0x5234fc),2); interrupt_guest(s,rd(s,UINT32_C(0x5234fd),8));if(s->halted)return; }
case UINT32_C(0x5234fe): { /* mov al, byte ptr [bp + 0xa] */ tick(s,UINT32_C(0x5234fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x523501);return;
case UINT32_C(0x523500): { /* or ah, byte ptr [si] */ tick(s,UINT32_C(0x523500),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x523502);return;
case UINT32_C(0x523501): { /* and al, 3 */ tick(s,UINT32_C(0x523501),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x523503);return;
case UINT32_C(0x523502): { /* add cx, word ptr [bp + si] */ tick(s,UINT32_C(0x523502),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x523504);return;
case UINT32_C(0x523503): { /* or al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x523503),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x523506);return;
case UINT32_C(0x523504): { /* inc si */ tick(s,UINT32_C(0x523504),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x523505);return;
case UINT32_C(0x523506): { /* push ds */ tick(s,UINT32_C(0x523506),1); push(s,s->seg[3],16); }
case UINT32_C(0x523507): { /* lds dx, ptr [bp + 6] */ tick(s,UINT32_C(0x523507),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52350a): { /* mov ah, 0x3d */ tick(s,UINT32_C(0x52350a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3d)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52350c): { /* int 0x21 */ tick(s,UINT32_C(0x52350c),2); interrupt_guest(s,rd(s,UINT32_C(0x52350d),8));if(s->halted)return; }
case UINT32_C(0x52350e): { /* pop ds */ tick(s,UINT32_C(0x52350e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52350f): { /* jb 0x5234e9 */ tick(s,UINT32_C(0x52350f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5234e9))&65535u));return;} }
case UINT32_C(0x523511): { /* xchg bx, ax */ tick(s,UINT32_C(0x523511),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523512): { /* test byte ptr [bp - 3], 1 */ tick(s,UINT32_C(0x523512),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffd) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x523516): { /* jne 0x52352e */ tick(s,UINT32_C(0x523516),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52352e))&65535u));return;} }
case UINT32_C(0x523518): { /* test word ptr [bp + 0xc], 1 */ tick(s,UINT32_C(0x523518),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,4,a,b,16); }
case UINT32_C(0x52351d): { /* je 0x52352e */ tick(s,UINT32_C(0x52351d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52352e))&65535u));return;} }
case UINT32_C(0x52351f): { /* or cl, 1 */ tick(s,UINT32_C(0x52351f),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523522): { /* push ds */ tick(s,UINT32_C(0x523522),1); push(s,s->seg[3],16); }
case UINT32_C(0x523523): { /* lds dx, ptr [bp + 6] */ tick(s,UINT32_C(0x523523),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x523526): { /* mov ax, 0x4301 */ tick(s,UINT32_C(0x523526),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4301)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523529): { /* int 0x21 */ tick(s,UINT32_C(0x523529),2); interrupt_guest(s,rd(s,UINT32_C(0x52352a),8));if(s->halted)return; }
case UINT32_C(0x52352b): { /* pop ds */ tick(s,UINT32_C(0x52352b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52352c): { /* jb 0x5234e9 */ tick(s,UINT32_C(0x52352c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5234e9))&65535u));return;} }
case UINT32_C(0x52352e): { /* test byte ptr [bp - 4], 0x40 */ tick(s,UINT32_C(0x52352e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x523532): { /* jne 0x523573 */ tick(s,UINT32_C(0x523532),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523573))&65535u));return;} }
case UINT32_C(0x523534): { /* push ds */ tick(s,UINT32_C(0x523534),1); push(s,s->seg[3],16); }
case UINT32_C(0x523535): { /* lds dx, ptr [bp + 6] */ tick(s,UINT32_C(0x523535),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x523538): { /* mov ax, 0x4300 */ tick(s,UINT32_C(0x523538),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4300)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52353b): { /* int 0x21 */ tick(s,UINT32_C(0x52353b),2); interrupt_guest(s,rd(s,UINT32_C(0x52353c),8));if(s->halted)return; }
case UINT32_C(0x52353d): { /* pop ds */ tick(s,UINT32_C(0x52353d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52353e): { /* mov ax, cx */ tick(s,UINT32_C(0x52353e),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523540): { /* xor cl, cl */ tick(s,UINT32_C(0x523540),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523542): { /* and ax, 1 */ tick(s,UINT32_C(0x523542),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523545): { /* je 0x523549 */ tick(s,UINT32_C(0x523545),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523549))&65535u));return;} }
case UINT32_C(0x523547): { /* mov cl, 0x10 */ tick(s,UINT32_C(0x523547),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x10)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523549): { /* test word ptr [bp + 0xa], 8 */ tick(s,UINT32_C(0x523549),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x8),v=alu(s,4,a,b,16); }
case UINT32_C(0x52354e): { /* je 0x523553 */ tick(s,UINT32_C(0x52354e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523553))&65535u));return;} }
case UINT32_C(0x523550): { /* or cl, 0x20 */ tick(s,UINT32_C(0x523550),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523553): { /* cmp bx, word ptr [0x642b] */ tick(s,UINT32_C(0x523553),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x642b))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x523557): { /* jb 0x523563 */ tick(s,UINT32_C(0x523557),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523563))&65535u));return;} }
case UINT32_C(0x523559): { /* mov ah, 0x3e */ tick(s,UINT32_C(0x523559),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52355b): { /* int 0x21 */ tick(s,UINT32_C(0x52355b),2); interrupt_guest(s,rd(s,UINT32_C(0x52355c),8));if(s->halted)return; }
case UINT32_C(0x52355d): { /* mov ax, 0x1800 */ tick(s,UINT32_C(0x52355d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1800)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523560): { /* jmp 0x52341c */ tick(s,UINT32_C(0x523560),3); s->ip=(sb(s,CS)+((UINT32_C(0x52341c))&65535u));return; }
case UINT32_C(0x523563): { /* or cl, byte ptr [bp - 4] */ tick(s,UINT32_C(0x523563),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523566): { /* or cl, 1 */ tick(s,UINT32_C(0x523566),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523569): { /* mov byte ptr [bx + 0x642d], cl */ tick(s,UINT32_C(0x523569),4); wr(s,(sb(s,3)+((UINT32_C(0x642d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x52356d): { /* mov ax, bx */ tick(s,UINT32_C(0x52356d),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52356f): { /* mov sp, bp */ tick(s,UINT32_C(0x52356f),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523571): { /* pop bp */ tick(s,UINT32_C(0x523571),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523572): { /* retf  */ tick(s,UINT32_C(0x523572),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523573): { /* xor cl, cl */ tick(s,UINT32_C(0x523573),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,6,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523575): { /* jmp 0x523553 */ if(rd(s,UINT32_C(0x523575),16)==0x9090){record_tick(s,UINT32_C(0x523575));record_tick(s,UINT32_C(0x523576));s->ip=UINT32_C(0x523577);return;}tick(s,UINT32_C(0x523575),2); s->ip=(sb(s,CS)+((UINT32_C(0x523553))&65535u));return; }
case UINT32_C(0x523577): { /* mov ax, word ptr [0x6420] */ tick(s,UINT32_C(0x523577),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6420))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52357a): { /* not ax */ tick(s,UINT32_C(0x52357a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((~(((s->r[0] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52357c): { /* and ax, cx */ tick(s,UINT32_C(0x52357c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52357e): { /* xor cx, cx */ tick(s,UINT32_C(0x52357e),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523580): { /* test al, 0x80 */ tick(s,UINT32_C(0x523580),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x523582): { /* jne 0x523587 */ tick(s,UINT32_C(0x523582),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523587))&65535u));return;} }
case UINT32_C(0x523584): { /* or cl, 1 */ tick(s,UINT32_C(0x523584),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523587): { /* ret  */ tick(s,UINT32_C(0x523587),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523588): { /* inc cx */ tick(s,UINT32_C(0x523588),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523589): { /* and cl, 0xfe */ tick(s,UINT32_C(0x523589),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52358c): { /* push bx */ tick(s,UINT32_C(0x52358c),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52358d): { /* cld  */ tick(s,UINT32_C(0x52358d),1); s->flags&=~DF; }
case UINT32_C(0x52358e): { /* mov si, word ptr [bx + 8] */ tick(s,UINT32_C(0x52358e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523591): { /* mov bx, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x523591),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523594): { /* xor di, di */ tick(s,UINT32_C(0x523594),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523596): { /* jmp 0x5235bb */ if(rd(s,UINT32_C(0x523596),16)==0x9090){record_tick(s,UINT32_C(0x523596));record_tick(s,UINT32_C(0x523597));s->ip=UINT32_C(0x523598);return;}tick(s,UINT32_C(0x523596),2); s->ip=(sb(s,CS)+((UINT32_C(0x5235bb))&65535u));return; }
case UINT32_C(0x523598): { /* mov ax, bx */ tick(s,UINT32_C(0x523598),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52359a): { /* pop bx */ tick(s,UINT32_C(0x52359a),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52359b): { /* test al, 1 */ tick(s,UINT32_C(0x52359b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x52359d): { /* jne 0x5235e1 */ tick(s,UINT32_C(0x52359d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5235e1))&65535u));return;} }
case UINT32_C(0x52359f): { /* push bx */ tick(s,UINT32_C(0x52359f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5235a0): { /* mov si, word ptr [bx + 6] */ tick(s,UINT32_C(0x5235a0),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235a3): { /* mov bx, word ptr [bx + 8] */ tick(s,UINT32_C(0x5235a3),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235a6): { /* cmp bx, si */ tick(s,UINT32_C(0x5235a6),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5235a8): { /* je 0x5235e0 */ tick(s,UINT32_C(0x5235a8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5235e0))&65535u));return;} }
case UINT32_C(0x5235aa): { /* dec bx */ tick(s,UINT32_C(0x5235aa),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235ab): { /* xor di, di */ tick(s,UINT32_C(0x5235ab),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235ad): { /* jmp 0x5235bb */ if(rd(s,UINT32_C(0x5235ad),16)==0x9090){record_tick(s,UINT32_C(0x5235ad));record_tick(s,UINT32_C(0x5235ae));s->ip=UINT32_C(0x5235af);return;}tick(s,UINT32_C(0x5235ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x5235bb))&65535u));return; }
case UINT32_C(0x5235af): { /* nop  */ tick(s,UINT32_C(0x5235af),1);  }
case UINT32_C(0x5235b0): { /* lea dx, [si - 2] */ tick(s,UINT32_C(0x5235b0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235b3): { /* cmp dx, bx */ tick(s,UINT32_C(0x5235b3),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5235b5): { /* jae 0x523598 */ tick(s,UINT32_C(0x5235b5),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523598))&65535u));return;} }
case UINT32_C(0x5235b7): { /* add si, ax */ tick(s,UINT32_C(0x5235b7),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235b9): { /* jb 0x5235de */ tick(s,UINT32_C(0x5235b9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5235de))&65535u));return;} }
case UINT32_C(0x5235bb): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x5235bb),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x5235bc): { /* test al, 1 */ tick(s,UINT32_C(0x5235bc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5235be): { /* je 0x5235b0 */ tick(s,UINT32_C(0x5235be),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5235b0))&65535u));return;} }
case UINT32_C(0x5235c0): { /* mov di, si */ tick(s,UINT32_C(0x5235c0),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235c2): { /* dec ax */ tick(s,UINT32_C(0x5235c2),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235c3): { /* cmp ax, cx */ tick(s,UINT32_C(0x5235c3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5235c5): { /* jae 0x5235ea */ tick(s,UINT32_C(0x5235c5),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5235ea))&65535u));return;} }
case UINT32_C(0x5235c7): { /* add si, ax */ tick(s,UINT32_C(0x5235c7),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235c9): { /* jb 0x5235de */ tick(s,UINT32_C(0x5235c9),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5235de))&65535u));return;} }
case UINT32_C(0x5235cb): { /* mov dx, ax */ tick(s,UINT32_C(0x5235cb),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235cd): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x5235cd),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x5235ce): { /* test al, 1 */ tick(s,UINT32_C(0x5235ce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5235d0): { /* je 0x5235b0 */ tick(s,UINT32_C(0x5235d0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5235b0))&65535u));return;} }
case UINT32_C(0x5235d2): { /* add ax, dx */ tick(s,UINT32_C(0x5235d2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235d4): { /* add ax, 2 */ tick(s,UINT32_C(0x5235d4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235d7): { /* mov si, di */ tick(s,UINT32_C(0x5235d7),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235d9): { /* mov word ptr [si - 2], ax */ tick(s,UINT32_C(0x5235d9),3); wr(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5235dc): { /* jmp 0x5235c2 */ if(rd(s,UINT32_C(0x5235dc),16)==0x9090){record_tick(s,UINT32_C(0x5235dc));record_tick(s,UINT32_C(0x5235dd));s->ip=UINT32_C(0x5235de);return;}tick(s,UINT32_C(0x5235dc),2); s->ip=(sb(s,CS)+((UINT32_C(0x5235c2))&65535u));return; }
case UINT32_C(0x5235de): { /* mov ax, ax */ tick(s,UINT32_C(0x5235de),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235e0): { /* pop bx */ tick(s,UINT32_C(0x5235e0),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235e1): { /* mov ax, word ptr [bx + 6] */ tick(s,UINT32_C(0x5235e1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235e4): { /* mov word ptr [bx + 8], ax */ tick(s,UINT32_C(0x5235e4),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5235e7): { /* stc  */ tick(s,UINT32_C(0x5235e7),1); s->flags|=CF; }
case UINT32_C(0x5235e8): { /* jmp 0x523603 */ if(rd(s,UINT32_C(0x5235e8),16)==0x9090){record_tick(s,UINT32_C(0x5235e8));record_tick(s,UINT32_C(0x5235e9));s->ip=UINT32_C(0x5235ea);return;}tick(s,UINT32_C(0x5235e8),2); s->ip=(sb(s,CS)+((UINT32_C(0x523603))&65535u));return; }
case UINT32_C(0x5235ea): { /* pop bx */ tick(s,UINT32_C(0x5235ea),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235eb): { /* mov word ptr [si - 2], cx */ tick(s,UINT32_C(0x5235eb),3); wr(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5235ee): { /* je 0x5235f9 */ tick(s,UINT32_C(0x5235ee),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5235f9))&65535u));return;} }
case UINT32_C(0x5235f0): { /* add di, cx */ tick(s,UINT32_C(0x5235f0),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235f2): { /* sub ax, cx */ tick(s,UINT32_C(0x5235f2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235f4): { /* dec ax */ tick(s,UINT32_C(0x5235f4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235f5): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x5235f5),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5235f7): { /* sub di, cx */ tick(s,UINT32_C(0x5235f7),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235f9): { /* add di, cx */ tick(s,UINT32_C(0x5235f9),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5235fb): { /* mov word ptr [bx + 8], di */ tick(s,UINT32_C(0x5235fb),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5235fe): { /* mov ax, si */ tick(s,UINT32_C(0x5235fe),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523600): { /* mov dx, ds */ tick(s,UINT32_C(0x523600),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523602): { /* clc  */ tick(s,UINT32_C(0x523602),1); s->flags&=~CF; }
case UINT32_C(0x523603): { /* ret  */ tick(s,UINT32_C(0x523603),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523604): { /* push cx */ tick(s,UINT32_C(0x523604),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523605): { /* push di */ tick(s,UINT32_C(0x523605),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523606): { /* test byte ptr [bx + 2], 1 */ tick(s,UINT32_C(0x523606),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x52360a): { /* je 0x523672 */ tick(s,UINT32_C(0x52360a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523672))&65535u));return;} }
case UINT32_C(0x52360c): { /* call 0x5236e4 */ tick(s,UINT32_C(0x52360c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5236e4))&65535u));push(s,UINT32_C(0x360f),16);s->ip=target;return; }
case UINT32_C(0x52360f): { /* mov di, si */ tick(s,UINT32_C(0x52360f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523611): { /* mov ax, word ptr [si] */ tick(s,UINT32_C(0x523611),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523613): { /* test al, 1 */ tick(s,UINT32_C(0x523613),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x523615): { /* je 0x52361a */ tick(s,UINT32_C(0x523615),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52361a))&65535u));return;} }
case UINT32_C(0x523617): { /* sub cx, ax */ tick(s,UINT32_C(0x523617),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523619): { /* dec cx */ tick(s,UINT32_C(0x523619),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52361a): { /* inc cx */ tick(s,UINT32_C(0x52361a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52361b): { /* inc cx */ tick(s,UINT32_C(0x52361b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52361c): { /* mov si, word ptr [bx + 4] */ tick(s,UINT32_C(0x52361c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52361f): { /* or si, si */ tick(s,UINT32_C(0x52361f),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523621): { /* je 0x523672 */ tick(s,UINT32_C(0x523621),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523672))&65535u));return;} }
case UINT32_C(0x523623): { /* add cx, si */ tick(s,UINT32_C(0x523623),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523625): { /* jae 0x523630 */ tick(s,UINT32_C(0x523625),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523630))&65535u));return;} }
case UINT32_C(0x523627): { /* xor ax, ax */ tick(s,UINT32_C(0x523627),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523629): { /* mov dx, 0xfff0 */ tick(s,UINT32_C(0x523629),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xfff0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52362c): { /* jcxz 0x523661 */ tick(s,UINT32_C(0x52362c),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x523661))&65535u));return;} }
case UINT32_C(0x52362e): { /* jmp 0x523672 */ if(rd(s,UINT32_C(0x52362e),16)==0x9090){record_tick(s,UINT32_C(0x52362e));record_tick(s,UINT32_C(0x52362f));s->ip=UINT32_C(0x523630);return;}tick(s,UINT32_C(0x52362e),2); s->ip=(sb(s,CS)+((UINT32_C(0x523672))&65535u));return; }
case UINT32_C(0x523630): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x523630),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523633): { /* mov es, ax */ tick(s,UINT32_C(0x523633),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x523635): { /* mov ax, word ptr es:[0x6a94] */ tick(s,UINT32_C(0x523635),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6a94))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523639): { /* cmp ax, 0x2000 */ tick(s,UINT32_C(0x523639),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2000),v=alu(s,2,a,b,16); }
case UINT32_C(0x52363c): { /* je 0x523654 */ tick(s,UINT32_C(0x52363c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523654))&65535u));return;} }
case UINT32_C(0x52363e): { /* mov dx, 0x8000 */ tick(s,UINT32_C(0x52363e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523641): { /* cmp dx, ax */ tick(s,UINT32_C(0x523641),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x523643): { /* jb 0x52364b */ tick(s,UINT32_C(0x523643),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52364b))&65535u));return;} }
case UINT32_C(0x523645): { /* shr dx, 1 */ tick(s,UINT32_C(0x523645),2); uint32_t v=shift(s,1,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523647): { /* jne 0x523641 */ tick(s,UINT32_C(0x523647),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523641))&65535u));return;} }
case UINT32_C(0x523649): { /* jmp 0x52366d */ if(rd(s,UINT32_C(0x523649),16)==0x9090){record_tick(s,UINT32_C(0x523649));record_tick(s,UINT32_C(0x52364a));s->ip=UINT32_C(0x52364b);return;}tick(s,UINT32_C(0x523649),2); s->ip=(sb(s,CS)+((UINT32_C(0x52366d))&65535u));return; }
case UINT32_C(0x52364b): { /* cmp dx, 8 */ tick(s,UINT32_C(0x52364b),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x52364e): { /* jb 0x52366d */ tick(s,UINT32_C(0x52364e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52366d))&65535u));return;} }
case UINT32_C(0x523650): { /* shl dx, 1 */ tick(s,UINT32_C(0x523650),2); uint32_t v=shift(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523652): { /* mov ax, dx */ tick(s,UINT32_C(0x523652),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523654): { /* dec ax */ tick(s,UINT32_C(0x523654),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523655): { /* mov dx, ax */ tick(s,UINT32_C(0x523655),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523657): { /* add ax, cx */ tick(s,UINT32_C(0x523657),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523659): { /* jae 0x52365d */ tick(s,UINT32_C(0x523659),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52365d))&65535u));return;} }
case UINT32_C(0x52365b): { /* xor ax, ax */ tick(s,UINT32_C(0x52365b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52365d): { /* not dx */ tick(s,UINT32_C(0x52365d),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((~(((s->r[2] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52365f): { /* and ax, dx */ tick(s,UINT32_C(0x52365f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523661): { /* push dx */ tick(s,UINT32_C(0x523661),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523662): { /* call 0x523693 */ tick(s,UINT32_C(0x523662),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523693))&65535u));push(s,UINT32_C(0x3665),16);s->ip=target;return; }
case UINT32_C(0x523665): { /* pop dx */ tick(s,UINT32_C(0x523665),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523666): { /* jae 0x523675 */ tick(s,UINT32_C(0x523666),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523675))&65535u));return;} }
case UINT32_C(0x523668): { /* cmp dx, -0x10 */ tick(s,UINT32_C(0x523668),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffffff0),v=alu(s,2,a,b,16); }
case UINT32_C(0x52366b): { /* je 0x523672 */ tick(s,UINT32_C(0x52366b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523672))&65535u));return;} }
case UINT32_C(0x52366d): { /* mov ax, 0x10 */ tick(s,UINT32_C(0x52366d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x10)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523670): { /* jmp 0x523654 */ if(rd(s,UINT32_C(0x523670),16)==0x9090){record_tick(s,UINT32_C(0x523670));record_tick(s,UINT32_C(0x523671));s->ip=UINT32_C(0x523672);return;}tick(s,UINT32_C(0x523670),2); s->ip=(sb(s,CS)+((UINT32_C(0x523654))&65535u));return; }
case UINT32_C(0x523672): { /* stc  */ tick(s,UINT32_C(0x523672),1); s->flags|=CF; }
case UINT32_C(0x523673): { /* jmp 0x523690 */ if(rd(s,UINT32_C(0x523673),16)==0x9090){record_tick(s,UINT32_C(0x523673));record_tick(s,UINT32_C(0x523674));s->ip=UINT32_C(0x523675);return;}tick(s,UINT32_C(0x523673),2); s->ip=(sb(s,CS)+((UINT32_C(0x523690))&65535u));return; }
case UINT32_C(0x523675): { /* mov dx, ax */ tick(s,UINT32_C(0x523675),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523677): { /* sub dx, word ptr [bx + 4] */ tick(s,UINT32_C(0x523677),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52367a): { /* mov word ptr [bx + 4], ax */ tick(s,UINT32_C(0x52367a),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52367d): { /* mov word ptr [bx + 8], di */ tick(s,UINT32_C(0x52367d),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523680): { /* mov si, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x523680),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523683): { /* dec dx */ tick(s,UINT32_C(0x523683),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523684): { /* mov word ptr [si], dx */ tick(s,UINT32_C(0x523684),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523686): { /* inc dx */ tick(s,UINT32_C(0x523686),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523687): { /* add si, dx */ tick(s,UINT32_C(0x523687),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523689): { /* mov word ptr [si], 0xfffe */ tick(s,UINT32_C(0x523689),4); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xfffe),16); }
case UINT32_C(0x52368d): { /* mov word ptr [bx + 0xa], si */ tick(s,UINT32_C(0x52368d),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523690): { /* pop di */ tick(s,UINT32_C(0x523690),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523691): { /* pop cx */ tick(s,UINT32_C(0x523691),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523692): { /* ret  */ tick(s,UINT32_C(0x523692),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523693): { /* mov dx, ax */ tick(s,UINT32_C(0x523693),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523695): { /* test byte ptr [bx + 2], 4 */ tick(s,UINT32_C(0x523695),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x523699): { /* je 0x5236aa */ tick(s,UINT32_C(0x523699),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236aa))&65535u));return;} }
case UINT32_C(0x52369b): { /* dec dx */ tick(s,UINT32_C(0x52369b),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52369c): { /* mov si, word ptr [bx + 4] */ tick(s,UINT32_C(0x52369c),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52369f): { /* dec si */ tick(s,UINT32_C(0x52369f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236a0): { /* cmp dx, si */ tick(s,UINT32_C(0x5236a0),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5236a2): { /* jb 0x5236a9 */ tick(s,UINT32_C(0x5236a2),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236a9))&65535u));return;} }
case UINT32_C(0x5236a4): { /* cmp word ptr [bx - 2], dx */ tick(s,UINT32_C(0x5236a4),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5236a7): { /* jae 0x5236df */ tick(s,UINT32_C(0x5236a7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236df))&65535u));return;} }
case UINT32_C(0x5236a9): { /* inc dx */ tick(s,UINT32_C(0x5236a9),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236aa): { /* push bx */ tick(s,UINT32_C(0x5236aa),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5236ab): { /* push cx */ tick(s,UINT32_C(0x5236ab),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5236ac): { /* mov si, ds */ tick(s,UINT32_C(0x5236ac),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236ae): { /* mov es, si */ tick(s,UINT32_C(0x5236ae),2); s->seg[0]=(uint16_t)(((s->r[6] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5236b0): { /* mov cl, 4 */ tick(s,UINT32_C(0x5236b0),2); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5236b2): { /* shr ax, cl */ tick(s,UINT32_C(0x5236b2),2); uint32_t v=shift(s,1,((s->r[0] >> 0) & UINT32_C(0xffff)),((s->r[1] >> 0) & UINT32_C(0xff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236b4): { /* jne 0x5236b9 */ tick(s,UINT32_C(0x5236b4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236b9))&65535u));return;} }
case UINT32_C(0x5236b6): { /* mov ax, 0x1000 */ tick(s,UINT32_C(0x5236b6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1000)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236b9): { /* test byte ptr [bx + 2], 4 */ tick(s,UINT32_C(0x5236b9),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x5236bd): { /* je 0x5236c9 */ tick(s,UINT32_C(0x5236bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236c9))&65535u));return;} }
case UINT32_C(0x5236bf): { /* add ax, si */ tick(s,UINT32_C(0x5236bf),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236c1): { /* mov bx, word ptr [0x6424] */ tick(s,UINT32_C(0x5236c1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6424))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236c5): { /* sub ax, bx */ tick(s,UINT32_C(0x5236c5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236c7): { /* mov es, bx */ tick(s,UINT32_C(0x5236c7),2); s->seg[0]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5236c9): { /* mov bx, ax */ tick(s,UINT32_C(0x5236c9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236cb): { /* mov ah, 0x4a */ tick(s,UINT32_C(0x5236cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x5236cd): { /* int 0x21 */ tick(s,UINT32_C(0x5236cd),2); interrupt_guest(s,rd(s,UINT32_C(0x5236ce),8));if(s->halted)return; }
case UINT32_C(0x5236cf): { /* pop cx */ tick(s,UINT32_C(0x5236cf),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236d0): { /* pop bx */ tick(s,UINT32_C(0x5236d0),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236d1): { /* jb 0x5236e3 */ tick(s,UINT32_C(0x5236d1),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236e3))&65535u));return;} }
case UINT32_C(0x5236d3): { /* mov ax, dx */ tick(s,UINT32_C(0x5236d3),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236d5): { /* test byte ptr [bx + 2], 4 */ tick(s,UINT32_C(0x5236d5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x5236d9): { /* je 0x5236df */ tick(s,UINT32_C(0x5236d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236df))&65535u));return;} }
case UINT32_C(0x5236db): { /* dec dx */ tick(s,UINT32_C(0x5236db),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236dc): { /* mov word ptr [bx - 2], dx */ tick(s,UINT32_C(0x5236dc),3); wr(s,(sb(s,3)+((UINT32_C(0xfffffffe) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5236df): { /* clc  */ tick(s,UINT32_C(0x5236df),1); s->flags&=~CF; }
case UINT32_C(0x5236e0): { /* jmp 0x5236e3 */ if(rd(s,UINT32_C(0x5236e0),16)==0x9090){record_tick(s,UINT32_C(0x5236e0));record_tick(s,UINT32_C(0x5236e1));s->ip=UINT32_C(0x5236e2);return;}tick(s,UINT32_C(0x5236e0),2); s->ip=(sb(s,CS)+((UINT32_C(0x5236e3))&65535u));return; }
case UINT32_C(0x5236e2): { /* stc  */ tick(s,UINT32_C(0x5236e2),1); s->flags|=CF; }
case UINT32_C(0x5236e3): { /* ret  */ tick(s,UINT32_C(0x5236e3),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5236e4): { /* push di */ tick(s,UINT32_C(0x5236e4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5236e5): { /* mov si, word ptr [bx + 8] */ tick(s,UINT32_C(0x5236e5),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236e8): { /* cmp si, word ptr [bx + 0xa] */ tick(s,UINT32_C(0x5236e8),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x5236eb): { /* jne 0x5236f0 */ tick(s,UINT32_C(0x5236eb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236f0))&65535u));return;} }
case UINT32_C(0x5236ed): { /* mov si, word ptr [bx + 6] */ tick(s,UINT32_C(0x5236ed),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236f0): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x5236f0),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x5236f1): { /* cmp ax, 0xfffe */ tick(s,UINT32_C(0x5236f1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffe),v=alu(s,2,a,b,16); }
case UINT32_C(0x5236f4): { /* je 0x5236fe */ tick(s,UINT32_C(0x5236f4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5236fe))&65535u));return;} }
case UINT32_C(0x5236f6): { /* mov di, si */ tick(s,UINT32_C(0x5236f6),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236f8): { /* and al, 0xfe */ tick(s,UINT32_C(0x5236f8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5236fa): { /* add si, ax */ tick(s,UINT32_C(0x5236fa),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236fc): { /* jmp 0x5236f0 */ if(rd(s,UINT32_C(0x5236fc),16)==0x9090){record_tick(s,UINT32_C(0x5236fc));record_tick(s,UINT32_C(0x5236fd));s->ip=UINT32_C(0x5236fe);return;}tick(s,UINT32_C(0x5236fc),2); s->ip=(sb(s,CS)+((UINT32_C(0x5236f0))&65535u));return; }
case UINT32_C(0x5236fe): { /* dec di */ tick(s,UINT32_C(0x5236fe),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5236ff): { /* dec di */ tick(s,UINT32_C(0x5236ff),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523700): { /* mov si, di */ tick(s,UINT32_C(0x523700),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523702): { /* pop di */ tick(s,UINT32_C(0x523702),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523703): { /* ret  */ tick(s,UINT32_C(0x523703),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523704): { /* mov dx, cx */ tick(s,UINT32_C(0x523704),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523706): { /* add dx, 0x27 */ tick(s,UINT32_C(0x523706),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x27),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523709): { /* and dl, 0xf0 */ tick(s,UINT32_C(0x523709),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xf0),v=alu(s,4,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52370c): { /* mov bx, dx */ tick(s,UINT32_C(0x52370c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52370e): { /* neg bx */ tick(s,UINT32_C(0x52370e),2); uint32_t v=alu(s,2,0,((s->r[3] >> 0) & UINT32_C(0xffff)),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523710): { /* neg bx */ tick(s,UINT32_C(0x523710),2); uint32_t v=alu(s,2,0,((s->r[3] >> 0) & UINT32_C(0xffff)),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523712): { /* cmc  */ tick(s,UINT32_C(0x523712),1); s->flags^=CF; }
case UINT32_C(0x523713): { /* rcr bx, 1 */ tick(s,UINT32_C(0x523713),2); uint32_t v=shift(s,6,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523715): { /* shr bx, 1 */ tick(s,UINT32_C(0x523715),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523717): { /* shr bx, 1 */ tick(s,UINT32_C(0x523717),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523719): { /* shr bx, 1 */ tick(s,UINT32_C(0x523719),2); uint32_t v=shift(s,1,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52371b): { /* mov ah, 0x48 */ tick(s,UINT32_C(0x52371b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x48)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x52371d): { /* int 0x21 */ tick(s,UINT32_C(0x52371d),2); interrupt_guest(s,rd(s,UINT32_C(0x52371e),8));if(s->halted)return; }
case UINT32_C(0x52371f): { /* jb 0x523747 */ tick(s,UINT32_C(0x52371f),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523747))&65535u));return;} }
case UINT32_C(0x523721): { /* cmp ax, word ptr [0x638c] */ tick(s,UINT32_C(0x523721),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x638c))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x523725): { /* jbe 0x52371b */ tick(s,UINT32_C(0x523725),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x52371b))&65535u));return;} }
case UINT32_C(0x523727): { /* cmp ax, word ptr [0x638a] */ tick(s,UINT32_C(0x523727),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x638a))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x52372b): { /* jbe 0x523730 */ tick(s,UINT32_C(0x52372b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x523730))&65535u));return;} }
case UINT32_C(0x52372d): { /* mov word ptr [0x638a], ax */ tick(s,UINT32_C(0x52372d),3); wr(s,(sb(s,3)+((UINT32_C(0x638a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523730): { /* mov ds, ax */ tick(s,UINT32_C(0x523730),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x523732): { /* xor bx, bx */ tick(s,UINT32_C(0x523732),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523734): { /* mov ax, word ptr es:[di + 0xc] */ tick(s,UINT32_C(0x523734),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523738): { /* mov word ptr [bx + 2], ax */ tick(s,UINT32_C(0x523738),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52373b): { /* mov ax, dx */ tick(s,UINT32_C(0x52373b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52373d): { /* call 0x5239cc */ tick(s,UINT32_C(0x52373d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x5239cc))&65535u));push(s,UINT32_C(0x3740),16);s->ip=target;return; }
case UINT32_C(0x523740): { /* call 0x523a00 */ tick(s,UINT32_C(0x523740),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523a00))&65535u));push(s,UINT32_C(0x3743),16);s->ip=target;return; }
case UINT32_C(0x523743): { /* clc  */ tick(s,UINT32_C(0x523743),1); s->flags&=~CF; }
case UINT32_C(0x523744): { /* jmp 0x523747 */ if(rd(s,UINT32_C(0x523744),16)==0x9090){record_tick(s,UINT32_C(0x523744));record_tick(s,UINT32_C(0x523745));s->ip=UINT32_C(0x523746);return;}tick(s,UINT32_C(0x523744),2); s->ip=(sb(s,CS)+((UINT32_C(0x523747))&65535u));return; }
case UINT32_C(0x523746): { /* stc  */ tick(s,UINT32_C(0x523746),1); s->flags|=CF; }
case UINT32_C(0x523747): { /* ret  */ tick(s,UINT32_C(0x523747),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523748): { /* push bp */ tick(s,UINT32_C(0x523748),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523749): { /* mov bp, sp */ tick(s,UINT32_C(0x523749),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52374b): { /* push di */ tick(s,UINT32_C(0x52374b),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52374c): { /* push si */ tick(s,UINT32_C(0x52374c),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52374d): { /* push ds */ tick(s,UINT32_C(0x52374d),1); push(s,s->seg[3],16); }
case UINT32_C(0x52374e): { /* mov cx, word ptr [bp + 0xe] */ tick(s,UINT32_C(0x52374e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523751): { /* jcxz 0x52377a */ tick(s,UINT32_C(0x523751),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x52377a))&65535u));return;} }
case UINT32_C(0x523753): { /* mov bx, cx */ tick(s,UINT32_C(0x523753),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523755): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x523755),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x523758): { /* mov si, di */ tick(s,UINT32_C(0x523758),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52375a): { /* xor ax, ax */ tick(s,UINT32_C(0x52375a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52375c): { /* repne scasb al, byte ptr es:[di] */ tick(s,UINT32_C(0x52375c),2); stringop(s,4,8,2,3,16); }
case UINT32_C(0x52375e): { /* neg cx */ tick(s,UINT32_C(0x52375e),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523760): { /* add cx, bx */ tick(s,UINT32_C(0x523760),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523762): { /* mov di, si */ tick(s,UINT32_C(0x523762),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523764): { /* lds si, ptr [bp + 0xa] */ tick(s,UINT32_C(0x523764),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x523767): { /* repe cmpsb byte ptr [si], byte ptr es:[di] */ tick(s,UINT32_C(0x523767),2); stringop(s,3,8,1,3,16); }
case UINT32_C(0x523769): { /* mov al, byte ptr [si - 1] */ tick(s,UINT32_C(0x523769),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x52376c): { /* xor cx, cx */ tick(s,UINT32_C(0x52376c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52376e): { /* cmp al, byte ptr es:[di - 1] */ tick(s,UINT32_C(0x52376e),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,0)+((UINT32_C(0xffffffff) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,2,a,b,8); }
case UINT32_C(0x523772): { /* ja 0x523778 */ tick(s,UINT32_C(0x523772),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x523778))&65535u));return;} }
case UINT32_C(0x523774): { /* je 0x52377a */ tick(s,UINT32_C(0x523774),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52377a))&65535u));return;} }
case UINT32_C(0x523776): { /* dec cx */ tick(s,UINT32_C(0x523776),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523777): { /* dec cx */ tick(s,UINT32_C(0x523777),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523778): { /* not cx */ tick(s,UINT32_C(0x523778),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((~(((s->r[1] >> 0) & UINT32_C(0xffff)))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52377a): { /* mov ax, cx */ tick(s,UINT32_C(0x52377a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52377c): { /* pop ds */ tick(s,UINT32_C(0x52377c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x52377d): { /* pop si */ tick(s,UINT32_C(0x52377d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52377e): { /* pop di */ tick(s,UINT32_C(0x52377e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52377f): { /* mov sp, bp */ tick(s,UINT32_C(0x52377f),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523781): { /* pop bp */ tick(s,UINT32_C(0x523781),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523782): { /* retf  */ tick(s,UINT32_C(0x523782),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523783): { /* add cl, ch */ tick(s,UINT32_C(0x523783),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x523785);return;
case UINT32_C(0x523784): { /* jmp 0x523a36 */ tick(s,UINT32_C(0x523784),3); s->ip=(sb(s,CS)+((UINT32_C(0x523a36))&65535u));return; }
case UINT32_C(0x523785): { /* scasw ax, word ptr es:[di] */ tick(s,UINT32_C(0x523785),1); stringop(s,4,16,0,3,16); }
case UINT32_C(0x523786): { /* add al, byte ptr [bx + si] */ tick(s,UINT32_C(0x523786),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x523788);return;
case UINT32_C(0x523787): { /* add byte ptr [bx + 0x56], dl */ tick(s,UINT32_C(0x523787),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x56) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x52378a);return;
case UINT32_C(0x523788): { /* push di */ tick(s,UINT32_C(0x523788),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523789): { /* push si */ tick(s,UINT32_C(0x523789),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52378a): { /* mov si, 0x6478 */ tick(s,UINT32_C(0x52378a),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6478)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52378d): { /* sub di, di */ tick(s,UINT32_C(0x52378d),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52378f): { /* jmp 0x5237b3 */ if(rd(s,UINT32_C(0x52378f),16)==0x9090){record_tick(s,UINT32_C(0x52378f));record_tick(s,UINT32_C(0x523790));s->ip=UINT32_C(0x523791);return;}tick(s,UINT32_C(0x52378f),2); s->ip=(sb(s,CS)+((UINT32_C(0x5237b3))&65535u));return; }
case UINT32_C(0x523791): { /* nop  */ tick(s,UINT32_C(0x523791),1);  }
case UINT32_C(0x523792): { /* test byte ptr [si + 0xa], 0x83 */ tick(s,UINT32_C(0x523792),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x83),v=alu(s,4,a,b,8); }
case UINT32_C(0x523796): { /* je 0x5237b0 */ tick(s,UINT32_C(0x523796),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5237b0))&65535u));return;} }
case UINT32_C(0x523798): { /* mov bx, si */ tick(s,UINT32_C(0x523798),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52379a): { /* sub bx, 0x6478 */ tick(s,UINT32_C(0x52379a),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6478),v=alu(s,2,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52379e): { /* cmp word ptr [bx + 0x656c], 0 */ tick(s,UINT32_C(0x52379e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x656c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x5237a3): { /* je 0x5237b0 */ tick(s,UINT32_C(0x5237a3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5237b0))&65535u));return;} }
case UINT32_C(0x5237a5): { /* push ds */ tick(s,UINT32_C(0x5237a5),1); push(s,s->seg[3],16); }
case UINT32_C(0x5237a6): { /* push si */ tick(s,UINT32_C(0x5237a6),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5237a7): { /* nop  */ tick(s,UINT32_C(0x5237a7),1);  }
case UINT32_C(0x5237a8): { /* push cs */ tick(s,UINT32_C(0x5237a8),1); push(s,s->seg[1],16); }
case UINT32_C(0x5237a9): { /* call 0x520bf0 */ tick(s,UINT32_C(0x5237a9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x520bf0))&65535u));push(s,UINT32_C(0x37ac),16);s->ip=target;return; }
case UINT32_C(0x5237ac): { /* add sp, 4 */ tick(s,UINT32_C(0x5237ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237af): { /* inc di */ tick(s,UINT32_C(0x5237af),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237b0): { /* add si, 0xc */ tick(s,UINT32_C(0x5237b0),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237b3): { /* cmp word ptr [0x6658], si */ tick(s,UINT32_C(0x5237b3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6658))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5237b7): { /* jae 0x523792 */ tick(s,UINT32_C(0x5237b7),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523792))&65535u));return;} }
case UINT32_C(0x5237b9): { /* mov ax, di */ tick(s,UINT32_C(0x5237b9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237bb): { /* pop si */ tick(s,UINT32_C(0x5237bb),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237bc): { /* pop di */ tick(s,UINT32_C(0x5237bc),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237bd): { /* retf  */ tick(s,UINT32_C(0x5237bd),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5237be): { /* push bp */ tick(s,UINT32_C(0x5237be),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5237bf): { /* mov bp, sp */ tick(s,UINT32_C(0x5237bf),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237c1): { /* sub sp, 2 */ tick(s,UINT32_C(0x5237c1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237c4): { /* push si */ tick(s,UINT32_C(0x5237c4),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5237c5): { /* push di */ tick(s,UINT32_C(0x5237c5),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5237c6): { /* cld  */ tick(s,UINT32_C(0x5237c6),1); s->flags&=~DF; }
case UINT32_C(0x5237c7): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x5237c7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x5237cc): { /* inc cx */ tick(s,UINT32_C(0x5237cc),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237cd): { /* je 0x5237d4 */ tick(s,UINT32_C(0x5237cd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5237d4))&65535u));return;} }
case UINT32_C(0x5237cf): { /* and cl, 0xfe */ tick(s,UINT32_C(0x5237cf),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5237d2): { /* jmp 0x5237d5 */ if(rd(s,UINT32_C(0x5237d2),16)==0x9090){record_tick(s,UINT32_C(0x5237d2));record_tick(s,UINT32_C(0x5237d3));s->ip=UINT32_C(0x5237d4);return;}tick(s,UINT32_C(0x5237d2),2); s->ip=(sb(s,CS)+((UINT32_C(0x5237d5))&65535u));return; }
case UINT32_C(0x5237d4): { /* dec cx */ tick(s,UINT32_C(0x5237d4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237d5): { /* dec si */ tick(s,UINT32_C(0x5237d5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237d6): { /* dec si */ tick(s,UINT32_C(0x5237d6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237d7): { /* mov di, si */ tick(s,UINT32_C(0x5237d7),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237d9): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x5237d9),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x5237da): { /* push ax */ tick(s,UINT32_C(0x5237da),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5237db): { /* and al, 0xfe */ tick(s,UINT32_C(0x5237db),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xfe),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5237dd): { /* mov word ptr [di], ax */ tick(s,UINT32_C(0x5237dd),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5237df): { /* mov dx, ax */ tick(s,UINT32_C(0x5237df),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237e1): { /* cmp dx, cx */ tick(s,UINT32_C(0x5237e1),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5237e3): { /* jae 0x52384d */ tick(s,UINT32_C(0x5237e3),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52384d))&65535u));return;} }
case UINT32_C(0x5237e5): { /* add si, ax */ tick(s,UINT32_C(0x5237e5),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237e7): { /* jb 0x523843 */ tick(s,UINT32_C(0x5237e7),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523843))&65535u));return;} }
case UINT32_C(0x5237e9): { /* lodsw ax, word ptr [si] */ tick(s,UINT32_C(0x5237e9),1); stringop(s,2,16,0,3,16); }
case UINT32_C(0x5237ea): { /* test al, 1 */ tick(s,UINT32_C(0x5237ea),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5237ec): { /* je 0x5237f6 */ tick(s,UINT32_C(0x5237ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5237f6))&65535u));return;} }
case UINT32_C(0x5237ee): { /* add dx, ax */ tick(s,UINT32_C(0x5237ee),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237f0): { /* inc dx */ tick(s,UINT32_C(0x5237f0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237f1): { /* mov word ptr [di], dx */ tick(s,UINT32_C(0x5237f1),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5237f3): { /* dec ax */ tick(s,UINT32_C(0x5237f3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5237f4): { /* jmp 0x5237e1 */ if(rd(s,UINT32_C(0x5237f4),16)==0x9090){record_tick(s,UINT32_C(0x5237f4));record_tick(s,UINT32_C(0x5237f5));s->ip=UINT32_C(0x5237f6);return;}tick(s,UINT32_C(0x5237f4),2); s->ip=(sb(s,CS)+((UINT32_C(0x5237e1))&65535u));return; }
case UINT32_C(0x5237f6): { /* cmp ax, 0xfffe */ tick(s,UINT32_C(0x5237f6),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xfffe),v=alu(s,2,a,b,16); }
case UINT32_C(0x5237f9): { /* jne 0x52383c */ tick(s,UINT32_C(0x5237f9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52383c))&65535u));return;} }
case UINT32_C(0x5237fb): { /* test byte ptr [bx + 2], 1 */ tick(s,UINT32_C(0x5237fb),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,4,a,b,8); }
case UINT32_C(0x5237ff): { /* je 0x52383c */ tick(s,UINT32_C(0x5237ff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52383c))&65535u));return;} }
case UINT32_C(0x523801): { /* lea ax, [di + 4] */ tick(s,UINT32_C(0x523801),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523804): { /* add ax, cx */ tick(s,UINT32_C(0x523804),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523806): { /* jae 0x52380f */ tick(s,UINT32_C(0x523806),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52380f))&65535u));return;} }
case UINT32_C(0x523808): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x523808),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x52380d): { /* sub cx, ax */ tick(s,UINT32_C(0x52380d),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52380f): { /* inc word ptr [di] */ tick(s,UINT32_C(0x52380f),2); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x523811): { /* cmp di, word ptr [bx + 8] */ tick(s,UINT32_C(0x523811),3); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x523814): { /* jae 0x523819 */ tick(s,UINT32_C(0x523814),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523819))&65535u));return;} }
case UINT32_C(0x523816): { /* mov word ptr [bx + 8], di */ tick(s,UINT32_C(0x523816),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523819): { /* push dx */ tick(s,UINT32_C(0x523819),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52381a): { /* push si */ tick(s,UINT32_C(0x52381a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52381b): { /* call 0x523604 */ tick(s,UINT32_C(0x52381b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x523604))&65535u));push(s,UINT32_C(0x381e),16);s->ip=target;return; }
case UINT32_C(0x52381e): { /* pop si */ tick(s,UINT32_C(0x52381e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52381f): { /* pop dx */ tick(s,UINT32_C(0x52381f),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523820): { /* jae 0x523833 */ tick(s,UINT32_C(0x523820),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523833))&65535u));return;} }
case UINT32_C(0x523822): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x523822),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x523827): { /* cmp cx, 0x10 */ tick(s,UINT32_C(0x523827),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x52382a): { /* jb 0x52383c */ tick(s,UINT32_C(0x52382a),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52383c))&65535u));return;} }
case UINT32_C(0x52382c): { /* shr cx, 1 */ tick(s,UINT32_C(0x52382c),2); uint32_t v=shift(s,1,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52382e): { /* adc cx, 0 */ tick(s,UINT32_C(0x52382e),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523831): { /* jmp 0x523819 */ if(rd(s,UINT32_C(0x523831),16)==0x9090){record_tick(s,UINT32_C(0x523831));record_tick(s,UINT32_C(0x523832));s->ip=UINT32_C(0x523833);return;}tick(s,UINT32_C(0x523831),2); s->ip=(sb(s,CS)+((UINT32_C(0x523819))&65535u));return; }
case UINT32_C(0x523833): { /* dec word ptr [di] */ tick(s,UINT32_C(0x523833),2); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x523835): { /* lea si, [di + 2] */ tick(s,UINT32_C(0x523835),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523838): { /* mov ax, dx */ tick(s,UINT32_C(0x523838),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52383a): { /* jmp 0x5237e1 */ if(rd(s,UINT32_C(0x52383a),16)==0x9090){record_tick(s,UINT32_C(0x52383a));record_tick(s,UINT32_C(0x52383b));s->ip=UINT32_C(0x52383c);return;}tick(s,UINT32_C(0x52383a),2); s->ip=(sb(s,CS)+((UINT32_C(0x5237e1))&65535u));return; }
case UINT32_C(0x52383c): { /* mov ax, 1 */ tick(s,UINT32_C(0x52383c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52383f): { /* dec si */ tick(s,UINT32_C(0x52383f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523840): { /* dec si */ tick(s,UINT32_C(0x523840),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523841): { /* jmp 0x523866 */ if(rd(s,UINT32_C(0x523841),16)==0x9090){record_tick(s,UINT32_C(0x523841));record_tick(s,UINT32_C(0x523842));s->ip=UINT32_C(0x523843);return;}tick(s,UINT32_C(0x523841),2); s->ip=(sb(s,CS)+((UINT32_C(0x523866))&65535u));return; }
case UINT32_C(0x523843): { /* pop dx */ tick(s,UINT32_C(0x523843),1); uint32_t v=pop(s,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523844): { /* stc  */ tick(s,UINT32_C(0x523844),1); s->flags|=CF; }
case UINT32_C(0x523845): { /* jmp 0x523880 */ if(rd(s,UINT32_C(0x523845),16)==0x9090){record_tick(s,UINT32_C(0x523845));record_tick(s,UINT32_C(0x523846));s->ip=UINT32_C(0x523847);return;}tick(s,UINT32_C(0x523845),2); s->ip=(sb(s,CS)+((UINT32_C(0x523880))&65535u));return; }
case UINT32_C(0x523847): { /* inc si */ tick(s,UINT32_C(0x523847),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523848): { /* inc si */ tick(s,UINT32_C(0x523848),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523849): { /* add si, cx */ tick(s,UINT32_C(0x523849),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52384b): { /* jmp 0x523866 */ if(rd(s,UINT32_C(0x52384b),16)==0x9090){record_tick(s,UINT32_C(0x52384b));record_tick(s,UINT32_C(0x52384c));s->ip=UINT32_C(0x52384d);return;}tick(s,UINT32_C(0x52384b),2); s->ip=(sb(s,CS)+((UINT32_C(0x523866))&65535u));return; }
case UINT32_C(0x52384d): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x52384d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523850): { /* mov si, di */ tick(s,UINT32_C(0x523850),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523852): { /* je 0x523847 */ tick(s,UINT32_C(0x523852),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523847))&65535u));return;} }
case UINT32_C(0x523854): { /* or ax, ax */ tick(s,UINT32_C(0x523854),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523856): { /* jne 0x523866 */ tick(s,UINT32_C(0x523856),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523866))&65535u));return;} }
case UINT32_C(0x523858): { /* mov word ptr [di], cx */ tick(s,UINT32_C(0x523858),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52385a): { /* inc si */ tick(s,UINT32_C(0x52385a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52385b): { /* inc si */ tick(s,UINT32_C(0x52385b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52385c): { /* add si, cx */ tick(s,UINT32_C(0x52385c),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52385e): { /* jb 0x523843 */ tick(s,UINT32_C(0x52385e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523843))&65535u));return;} }
case UINT32_C(0x523860): { /* sub dx, cx */ tick(s,UINT32_C(0x523860),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523862): { /* dec dx */ tick(s,UINT32_C(0x523862),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523863): { /* mov word ptr [si], dx */ tick(s,UINT32_C(0x523863),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523865): { /* dec dx */ tick(s,UINT32_C(0x523865),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[2] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523866): { /* pop cx */ tick(s,UINT32_C(0x523866),1); uint32_t v=pop(s,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523867): { /* xchg cx, ax */ tick(s,UINT32_C(0x523867),1); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523868): { /* and ax, 1 */ tick(s,UINT32_C(0x523868),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52386b): { /* and word ptr [di], 0xfffe */ tick(s,UINT32_C(0x52386b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0xfffe),v=alu(s,4,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x52386e): { /* or word ptr [di], ax */ tick(s,UINT32_C(0x52386e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x523870): { /* mov dx, word ptr [bx + 8] */ tick(s,UINT32_C(0x523870),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523873): { /* cmp di, dx */ tick(s,UINT32_C(0x523873),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x523875): { /* jae 0x52387e */ tick(s,UINT32_C(0x523875),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52387e))&65535u));return;} }
case UINT32_C(0x523877): { /* cmp si, dx */ tick(s,UINT32_C(0x523877),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x523879): { /* jbe 0x52387e */ tick(s,UINT32_C(0x523879),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x52387e))&65535u));return;} }
case UINT32_C(0x52387b): { /* mov word ptr [bx + 8], di */ tick(s,UINT32_C(0x52387b),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52387e): { /* neg cx */ tick(s,UINT32_C(0x52387e),2); uint32_t v=alu(s,2,0,((s->r[1] >> 0) & UINT32_C(0xffff)),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523880): { /* pop di */ tick(s,UINT32_C(0x523880),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523881): { /* pop si */ tick(s,UINT32_C(0x523881),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523882): { /* mov sp, bp */ tick(s,UINT32_C(0x523882),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523884): { /* pop bp */ tick(s,UINT32_C(0x523884),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523885): { /* ret  */ tick(s,UINT32_C(0x523885),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523886): { /* cmp ax, word ptr [bx + 6] */ tick(s,UINT32_C(0x523886),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x523889): { /* jne 0x523890 */ tick(s,UINT32_C(0x523889),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523890))&65535u));return;} }
case UINT32_C(0x52388b): { /* lds bx, ptr [bx + 4] */ tick(s,UINT32_C(0x52388b),3); uint32_t a=(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52388e): { /* jmp 0x5238a9 */ if(rd(s,UINT32_C(0x52388e),16)==0x9090){record_tick(s,UINT32_C(0x52388e));record_tick(s,UINT32_C(0x52388f));s->ip=UINT32_C(0x523890);return;}tick(s,UINT32_C(0x52388e),2); s->ip=(sb(s,CS)+((UINT32_C(0x5238a9))&65535u));return; }
case UINT32_C(0x523890): { /* push ds */ tick(s,UINT32_C(0x523890),1); push(s,s->seg[3],16); }
case UINT32_C(0x523891): { /* push bx */ tick(s,UINT32_C(0x523891),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523892): { /* lds bx, ptr [bx] */ tick(s,UINT32_C(0x523892),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x523894): { /* jmp 0x52389e */ if(rd(s,UINT32_C(0x523894),16)==0x9090){record_tick(s,UINT32_C(0x523894));record_tick(s,UINT32_C(0x523895));s->ip=UINT32_C(0x523896);return;}tick(s,UINT32_C(0x523894),2); s->ip=(sb(s,CS)+((UINT32_C(0x52389e))&65535u));return; }
case UINT32_C(0x523896): { /* pop bx */ tick(s,UINT32_C(0x523896),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523897): { /* pop ds */ tick(s,UINT32_C(0x523897),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x523898): { /* stc  */ tick(s,UINT32_C(0x523898),1); s->flags|=CF; }
case UINT32_C(0x523899): { /* jmp 0x5238aa */ if(rd(s,UINT32_C(0x523899),16)==0x9090){record_tick(s,UINT32_C(0x523899));record_tick(s,UINT32_C(0x52389a));s->ip=UINT32_C(0x52389b);return;}tick(s,UINT32_C(0x523899),2); s->ip=(sb(s,CS)+((UINT32_C(0x5238aa))&65535u));return; }
case UINT32_C(0x52389b): { /* lds bx, ptr [bx + 0xc] */ tick(s,UINT32_C(0x52389b),3); uint32_t a=(sb(s,3)+((UINT32_C(0xc) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x52389e): { /* mov cx, ds */ tick(s,UINT32_C(0x52389e),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238a0): { /* jcxz 0x523896 */ tick(s,UINT32_C(0x5238a0),2); if(!(s->r[ECX]&65535)){s->ip=(sb(s,CS)+((UINT32_C(0x523896))&65535u));return;} }
case UINT32_C(0x5238a2): { /* cmp ax, cx */ tick(s,UINT32_C(0x5238a2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x5238a4): { /* jne 0x52389b */ tick(s,UINT32_C(0x5238a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52389b))&65535u));return;} }
case UINT32_C(0x5238a6): { /* add sp, 4 */ tick(s,UINT32_C(0x5238a6),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238a9): { /* clc  */ tick(s,UINT32_C(0x5238a9),1); s->flags&=~CF; }
case UINT32_C(0x5238aa): { /* ret  */ tick(s,UINT32_C(0x5238aa),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5238ab): { /* add byte ptr [bp + di + 0xe4e], cl */ tick(s,UINT32_C(0x5238ab),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe4e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xe4e) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x5238af): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x5238af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238b2): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x5238b2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238b5): { /* push ds */ tick(s,UINT32_C(0x5238b5),1); push(s,s->seg[3],16); }
case UINT32_C(0x5238b6): { /* lds di, ptr [bp + 0xa] */ tick(s,UINT32_C(0x5238b6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5238b9): { /* push di */ tick(s,UINT32_C(0x5238b9),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5238ba): { /* push ds */ tick(s,UINT32_C(0x5238ba),1); push(s,s->seg[3],16); }
case UINT32_C(0x5238bb): { /* pop es */ tick(s,UINT32_C(0x5238bb),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5238bc): { /* cld  */ tick(s,UINT32_C(0x5238bc),1); s->flags&=~DF; }
case UINT32_C(0x5238bd): { /* xchg bx, ax */ tick(s,UINT32_C(0x5238bd),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238be): { /* or al, al */ tick(s,UINT32_C(0x5238be),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5238c0): { /* je 0x5238d5 */ tick(s,UINT32_C(0x5238c0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5238d5))&65535u));return;} }
case UINT32_C(0x5238c2): { /* cmp cx, 0xa */ tick(s,UINT32_C(0x5238c2),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x5238c5): { /* jne 0x5238d5 */ tick(s,UINT32_C(0x5238c5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5238d5))&65535u));return;} }
case UINT32_C(0x5238c7): { /* or dx, dx */ tick(s,UINT32_C(0x5238c7),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238c9): { /* jns 0x5238d5 */ tick(s,UINT32_C(0x5238c9),2); if(!(s->flags&SF)){s->ip=(sb(s,CS)+((UINT32_C(0x5238d5))&65535u));return;} }
case UINT32_C(0x5238cb): { /* mov al, 0x2d */ tick(s,UINT32_C(0x5238cb),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2d)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5238cd): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x5238cd),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x5238ce): { /* neg bx */ tick(s,UINT32_C(0x5238ce),2); uint32_t v=alu(s,2,0,((s->r[3] >> 0) & UINT32_C(0xffff)),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238d0): { /* adc dx, 0 */ tick(s,UINT32_C(0x5238d0),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238d3): { /* neg dx */ tick(s,UINT32_C(0x5238d3),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238d5): { /* mov si, di */ tick(s,UINT32_C(0x5238d5),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[7] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238d7): { /* xchg dx, ax */ tick(s,UINT32_C(0x5238d7),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238d8): { /* xor dx, dx */ tick(s,UINT32_C(0x5238d8),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238da): { /* or ax, ax */ tick(s,UINT32_C(0x5238da),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238dc): { /* je 0x5238e0 */ tick(s,UINT32_C(0x5238dc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5238e0))&65535u));return;} }
case UINT32_C(0x5238de): { /* div cx */ tick(s,UINT32_C(0x5238de),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5238e0): { /* xchg bx, ax */ tick(s,UINT32_C(0x5238e0),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238e1): { /* div cx */ tick(s,UINT32_C(0x5238e1),2); divide_guest(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16,0); }
case UINT32_C(0x5238e3): { /* xchg dx, ax */ tick(s,UINT32_C(0x5238e3),1); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238e4): { /* xchg bx, dx */ tick(s,UINT32_C(0x5238e4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238e6): { /* add al, 0x30 */ tick(s,UINT32_C(0x5238e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5238e8): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x5238e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x5238ea): { /* jbe 0x5238ee */ tick(s,UINT32_C(0x5238ea),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x5238ee))&65535u));return;} }
case UINT32_C(0x5238ec): { /* add al, 0x27 */ tick(s,UINT32_C(0x5238ec),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x27),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5238ee): { /* stosb byte ptr es:[di], al */ tick(s,UINT32_C(0x5238ee),1); stringop(s,1,8,0,3,16); }
case UINT32_C(0x5238ef): { /* mov ax, dx */ tick(s,UINT32_C(0x5238ef),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238f1): { /* or ax, bx */ tick(s,UINT32_C(0x5238f1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238f3): { /* jne 0x5238d7 */ tick(s,UINT32_C(0x5238f3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5238d7))&65535u));return;} }
case UINT32_C(0x5238f5): { /* mov byte ptr [di], al */ tick(s,UINT32_C(0x5238f5),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5238f7): { /* dec di */ tick(s,UINT32_C(0x5238f7),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5238f8): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x5238f8),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x5238f9): { /* xchg byte ptr [di], al */ tick(s,UINT32_C(0x5238f9),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff));wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((a) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x5238fb): { /* mov byte ptr [si - 1], al */ tick(s,UINT32_C(0x5238fb),3); wr(s,(sb(s,3)+((UINT32_C(0xffffffff) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x5238fe): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x5238fe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523901): { /* cmp ax, di */ tick(s,UINT32_C(0x523901),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x523903): { /* jb 0x5238f7 */ tick(s,UINT32_C(0x523903),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5238f7))&65535u));return;} }
case UINT32_C(0x523905): { /* mov dx, ds */ tick(s,UINT32_C(0x523905),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523907): { /* pop ax */ tick(s,UINT32_C(0x523907),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523908): { /* pop ds */ tick(s,UINT32_C(0x523908),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x523909): { /* pop di */ tick(s,UINT32_C(0x523909),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52390a): { /* pop si */ tick(s,UINT32_C(0x52390a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52390b): { /* mov sp, bp */ tick(s,UINT32_C(0x52390b),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52390d): { /* pop bp */ tick(s,UINT32_C(0x52390d),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52390e): { /* retf  */ tick(s,UINT32_C(0x52390e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x52390f): { /* add byte ptr [bp + di - 0x69c7], ah */ tick(s,UINT32_C(0x52390f),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffff9639) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0xffff9639) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523913): { /* cmp word ptr [bx - 0x69c7], cx */ tick(s,UINT32_C(0x523913),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9639) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x523917): { /* cmp word ptr [bp - 0x69c7], dx */ tick(s,UINT32_C(0x523917),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffff9639) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x52391b): { /* cmp word ptr [di - 0x75], dx */ tick(s,UINT32_C(0x52391b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x52391e);return;
case UINT32_C(0x52391c): { /* push bp */ tick(s,UINT32_C(0x52391c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52391d): { /* mov bp, sp */ tick(s,UINT32_C(0x52391d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x52391f);return;
case UINT32_C(0x52391e): { /* in al, dx */ tick(s,UINT32_C(0x52391e),1); fail(s,"unsupported in"); }
case UINT32_C(0x52391f): { /* sub sp, 4 */ tick(s,UINT32_C(0x52391f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523922): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x523922),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523925): { /* cmp ax, 2 */ tick(s,UINT32_C(0x523925),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
case UINT32_C(0x523928): { /* jne 0x523933 */ tick(s,UINT32_C(0x523928),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523933))&65535u));return;} }
case UINT32_C(0x52392a): { /* clc  */ tick(s,UINT32_C(0x52392a),1); s->flags&=~CF; }
case UINT32_C(0x52392b): { /* int 0x23 */ tick(s,UINT32_C(0x52392b),2); interrupt_guest(s,rd(s,UINT32_C(0x52392c),8));if(s->halted)return; }
case UINT32_C(0x52392d): { /* jae 0x5239a3 */ tick(s,UINT32_C(0x52392d),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x5239a3))&65535u));return;} }
case UINT32_C(0x52392f): { /* mov ah, 0x4c */ tick(s,UINT32_C(0x52392f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x4c)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523931): { /* int 0x21 */ tick(s,UINT32_C(0x523931),2); interrupt_guest(s,rd(s,UINT32_C(0x523932),8));if(s->halted)return; }
case UINT32_C(0x523933): { /* cmp ax, 8 */ tick(s,UINT32_C(0x523933),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x523936): { /* jne 0x523942 */ tick(s,UINT32_C(0x523936),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523942))&65535u));return;} }
case UINT32_C(0x523938): { /* mov bx, word ptr [0x6ade] */ tick(s,UINT32_C(0x523938),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6ade))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52393c): { /* or bx, word ptr [0x6ae0] */ tick(s,UINT32_C(0x52393c),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x6ae0))&65535u)),16),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523940): { /* je 0x52399e */ tick(s,UINT32_C(0x523940),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52399e))&65535u));return;} }
case UINT32_C(0x523942): { /* nop  */ tick(s,UINT32_C(0x523942),1);  }
case UINT32_C(0x523943): { /* push cs */ tick(s,UINT32_C(0x523943),1); push(s,s->seg[1],16); }
case UINT32_C(0x523944): { /* call 0x521eee */ tick(s,UINT32_C(0x523944),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x521eee))&65535u));push(s,UINT32_C(0x3947),16);s->ip=target;return; }
case UINT32_C(0x523947): { /* jb 0x52399e */ tick(s,UINT32_C(0x523947),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x52399e))&65535u));return;} }
case UINT32_C(0x523949): { /* mov ax, word ptr [bx] */ tick(s,UINT32_C(0x523949),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52394b): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x52394b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52394e): { /* or dx, dx */ tick(s,UINT32_C(0x52394e),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523950): { /* jne 0x523964 */ tick(s,UINT32_C(0x523950),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523964))&65535u));return;} }
case UINT32_C(0x523952): { /* cmp ax, 1 */ tick(s,UINT32_C(0x523952),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x523955): { /* ja 0x523964 */ tick(s,UINT32_C(0x523955),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x523964))&65535u));return;} }
case UINT32_C(0x523957): { /* or ax, ax */ tick(s,UINT32_C(0x523957),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523959): { /* jne 0x5239a3 */ tick(s,UINT32_C(0x523959),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x5239a3))&65535u));return;} }
case UINT32_C(0x52395b): { /* mov bx, cx */ tick(s,UINT32_C(0x52395b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52395d): { /* shl bx, 1 */ tick(s,UINT32_C(0x52395d),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52395f): { /* jmp word ptr cs:[bx + 0x3910] */ tick(s,UINT32_C(0x52395f),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x3910) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x523964): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x523964),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523967): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x523967),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52396a): { /* push es */ tick(s,UINT32_C(0x52396a),1); push(s,s->seg[0],16); }
case UINT32_C(0x52396b): { /* push bp */ tick(s,UINT32_C(0x52396b),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52396c): { /* push di */ tick(s,UINT32_C(0x52396c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52396d): { /* push si */ tick(s,UINT32_C(0x52396d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52396e): { /* mov cx, word ptr [bp + 6] */ tick(s,UINT32_C(0x52396e),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523971): { /* cmp cx, 8 */ tick(s,UINT32_C(0x523971),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x523974): { /* je 0x52397d */ tick(s,UINT32_C(0x523974),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x52397d))&65535u));return;} }
case UINT32_C(0x523976): { /* xor ax, ax */ tick(s,UINT32_C(0x523976),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523978): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x523978),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52397a): { /* mov word ptr [bx + 2], ax */ tick(s,UINT32_C(0x52397a),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52397d): { /* mov ax, 0x8c */ tick(s,UINT32_C(0x52397d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523980): { /* push ax */ tick(s,UINT32_C(0x523980),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523981): { /* push cx */ tick(s,UINT32_C(0x523981),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523982): { /* cld  */ tick(s,UINT32_C(0x523982),1); s->flags&=~DF; }
case UINT32_C(0x523983): { /* lcall [bp - 4] */ tick(s,UINT32_C(0x523983),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x3986),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x523986): { /* add sp, 4 */ tick(s,UINT32_C(0x523986),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523989): { /* pop si */ tick(s,UINT32_C(0x523989),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52398a): { /* pop di */ tick(s,UINT32_C(0x52398a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52398b): { /* pop bp */ tick(s,UINT32_C(0x52398b),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x52398c): { /* pop es */ tick(s,UINT32_C(0x52398c),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x52398d): { /* jmp 0x5239a3 */ if(rd(s,UINT32_C(0x52398d),16)==0x9090){record_tick(s,UINT32_C(0x52398d));record_tick(s,UINT32_C(0x52398e));s->ip=UINT32_C(0x52398f);return;}tick(s,UINT32_C(0x52398d),2); s->ip=(sb(s,CS)+((UINT32_C(0x5239a3))&65535u));return; }
case UINT32_C(0x52398f): { /* mov ax, 0x8c */ tick(s,UINT32_C(0x52398f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x8c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523992): { /* lcall [0x6ae6] */ tick(s,UINT32_C(0x523992),4); uint32_t a=(sb(s,3)+((UINT32_C(0x6ae6))&65535u)),offset=rd(s,a,16),selector=rd(s,a+2,16);push(s,s->seg[CS],16);push(s,UINT32_C(0x3996),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x523996): { /* mov ax, 3 */ tick(s,UINT32_C(0x523996),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523999): { /* push ax */ tick(s,UINT32_C(0x523999),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x52399a): { /* push cs */ tick(s,UINT32_C(0x52399a),1); push(s,s->seg[1],16); }
case UINT32_C(0x52399b): { /* call 0x52080c */ tick(s,UINT32_C(0x52399b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x52080c))&65535u));push(s,UINT32_C(0x399e),16);s->ip=target;return; }
case UINT32_C(0x52399e): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x52399e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239a1): { /* jmp 0x5239a5 */ if(rd(s,UINT32_C(0x5239a1),16)==0x9090){record_tick(s,UINT32_C(0x5239a1));record_tick(s,UINT32_C(0x5239a2));s->ip=UINT32_C(0x5239a3);return;}tick(s,UINT32_C(0x5239a1),2); s->ip=(sb(s,CS)+((UINT32_C(0x5239a5))&65535u));return; }
case UINT32_C(0x5239a3): { /* xor ax, ax */ tick(s,UINT32_C(0x5239a3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239a5): { /* mov sp, bp */ tick(s,UINT32_C(0x5239a5),2); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239a7): { /* pop bp */ tick(s,UINT32_C(0x5239a7),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239a8): { /* retf  */ tick(s,UINT32_C(0x5239a8),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x5239a9): { /* add byte ptr [di - 0x75], dl */ tick(s,UINT32_C(0x5239a9),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8b) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x5239ac);return;
case UINT32_C(0x5239aa): { /* push bp */ tick(s,UINT32_C(0x5239aa),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5239ab): { /* mov bp, sp */ tick(s,UINT32_C(0x5239ab),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x5239ad);return;
case UINT32_C(0x5239ac): { /* in al, dx */ tick(s,UINT32_C(0x5239ac),1); fail(s,"unsupported in"); }
case UINT32_C(0x5239ad): { /* push ds */ tick(s,UINT32_C(0x5239ad),1); push(s,s->seg[3],16); }
case UINT32_C(0x5239ae): { /* push bx */ tick(s,UINT32_C(0x5239ae),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5239af): { /* lds bx, ptr [bp + 6] */ tick(s,UINT32_C(0x5239af),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x5239b2): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x5239b2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5239b5): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x5239b5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5239b8): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x5239b8),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5239bb): { /* push word ptr [bx] */ tick(s,UINT32_C(0x5239bb),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x5239bd): { /* push cs */ tick(s,UINT32_C(0x5239bd),1); push(s,s->seg[1],16); }
case UINT32_C(0x5239be): { /* call 0x522288 */ tick(s,UINT32_C(0x5239be),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x522288))&65535u));push(s,UINT32_C(0x39c1),16);s->ip=target;return; }
case UINT32_C(0x5239c1): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x5239c1),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5239c4): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x5239c4),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5239c6): { /* pop bx */ tick(s,UINT32_C(0x5239c6),1); uint32_t v=pop(s,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239c7): { /* pop ds */ tick(s,UINT32_C(0x5239c7),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x5239c8): { /* pop bp */ tick(s,UINT32_C(0x5239c8),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239c9): { /* retf 8 */ tick(s,UINT32_C(0x5239c9),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,8);return; }
case UINT32_C(0x5239cc): { /* push es */ tick(s,UINT32_C(0x5239cc),1); push(s,s->seg[0],16); }
case UINT32_C(0x5239cd): { /* push di */ tick(s,UINT32_C(0x5239cd),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5239ce): { /* mov di, ax */ tick(s,UINT32_C(0x5239ce),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239d0): { /* add di, bx */ tick(s,UINT32_C(0x5239d0),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239d2): { /* mov word ptr [bx + 4], di */ tick(s,UINT32_C(0x5239d2),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5239d5): { /* dec di */ tick(s,UINT32_C(0x5239d5),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239d6): { /* dec di */ tick(s,UINT32_C(0x5239d6),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239d7): { /* sub ax, 0x16 */ tick(s,UINT32_C(0x5239d7),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239da): { /* lea si, [bx + 0x14] */ tick(s,UINT32_C(0x5239da),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239dd): { /* mov word ptr [di], 0xfffe */ tick(s,UINT32_C(0x5239dd),4); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xfffe),16); }
case UINT32_C(0x5239e1): { /* mov word ptr [bx + 0xa], di */ tick(s,UINT32_C(0x5239e1),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5239e4): { /* dec ax */ tick(s,UINT32_C(0x5239e4),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239e5): { /* mov word ptr [si], ax */ tick(s,UINT32_C(0x5239e5),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x5239e7): { /* mov word ptr [bx], ds */ tick(s,UINT32_C(0x5239e7),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x5239e9): { /* mov ax, si */ tick(s,UINT32_C(0x5239e9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239eb): { /* mov dx, ds */ tick(s,UINT32_C(0x5239eb),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239ed): { /* mov es, dx */ tick(s,UINT32_C(0x5239ed),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x5239ef): { /* lea di, [bx + 6] */ tick(s,UINT32_C(0x5239ef),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239f2): { /* cld  */ tick(s,UINT32_C(0x5239f2),1); s->flags&=~DF; }
case UINT32_C(0x5239f3): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x5239f3),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x5239f4): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x5239f4),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x5239f5): { /* inc di */ tick(s,UINT32_C(0x5239f5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239f6): { /* inc di */ tick(s,UINT32_C(0x5239f6),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239f7): { /* xor ax, ax */ tick(s,UINT32_C(0x5239f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239f9): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x5239f9),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x5239fa): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x5239fa),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x5239fb): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x5239fb),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x5239fc): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x5239fc),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x5239fd): { /* pop di */ tick(s,UINT32_C(0x5239fd),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x5239fe): { /* pop es */ tick(s,UINT32_C(0x5239fe),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x5239ff): { /* ret  */ tick(s,UINT32_C(0x5239ff),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523a00): { /* mov ax, word ptr es:[di + 2] */ tick(s,UINT32_C(0x523a00),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a04): { /* or ax, ax */ tick(s,UINT32_C(0x523a04),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a06): { /* jne 0x523a11 */ tick(s,UINT32_C(0x523a06),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523a11))&65535u));return;} }
case UINT32_C(0x523a08): { /* mov word ptr es:[di + 2], ds */ tick(s,UINT32_C(0x523a08),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x523a0c): { /* mov word ptr es:[di], bx */ tick(s,UINT32_C(0x523a0c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a0f): { /* jmp 0x523a25 */ if(rd(s,UINT32_C(0x523a0f),16)==0x9090){record_tick(s,UINT32_C(0x523a0f));record_tick(s,UINT32_C(0x523a10));s->ip=UINT32_C(0x523a11);return;}tick(s,UINT32_C(0x523a0f),2); s->ip=(sb(s,CS)+((UINT32_C(0x523a25))&65535u));return; }
case UINT32_C(0x523a11): { /* push es */ tick(s,UINT32_C(0x523a11),1); push(s,s->seg[0],16); }
case UINT32_C(0x523a12): { /* les si, ptr es:[di + 8] */ tick(s,UINT32_C(0x523a12),4); uint32_t a=(sb(s,0)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x523a16): { /* mov word ptr es:[si + 0xe], ds */ tick(s,UINT32_C(0x523a16),4); wr(s,(sb(s,0)+((UINT32_C(0xe) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x523a1a): { /* mov word ptr es:[si + 0xc], bx */ tick(s,UINT32_C(0x523a1a),4); wr(s,(sb(s,0)+((UINT32_C(0xc) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a1e): { /* mov word ptr [bx + 0x12], es */ tick(s,UINT32_C(0x523a1e),3); wr(s,(sb(s,3)+((UINT32_C(0x12) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x523a21): { /* mov word ptr [bx + 0x10], si */ tick(s,UINT32_C(0x523a21),3); wr(s,(sb(s,3)+((UINT32_C(0x10) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a24): { /* pop es */ tick(s,UINT32_C(0x523a24),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x523a25): { /* mov word ptr es:[di + 0xa], ds */ tick(s,UINT32_C(0x523a25),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x523a29): { /* mov word ptr es:[di + 8], bx */ tick(s,UINT32_C(0x523a29),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a2d): { /* mov word ptr es:[di + 6], ds */ tick(s,UINT32_C(0x523a2d),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x523a31): { /* mov word ptr es:[di + 4], bx */ tick(s,UINT32_C(0x523a31),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a35): { /* ret  */ tick(s,UINT32_C(0x523a35),1); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523a36): { /* push bp */ tick(s,UINT32_C(0x523a36),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a37): { /* mov bp, sp */ tick(s,UINT32_C(0x523a37),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a39): { /* push di */ tick(s,UINT32_C(0x523a39),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a3a): { /* push si */ tick(s,UINT32_C(0x523a3a),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a3b): { /* push ds */ tick(s,UINT32_C(0x523a3b),1); push(s,s->seg[3],16); }
case UINT32_C(0x523a3c): { /* lds si, ptr [bp + 6] */ tick(s,UINT32_C(0x523a3c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[3]=sel; }
case UINT32_C(0x523a3f): { /* xor ax, ax */ tick(s,UINT32_C(0x523a3f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a41): { /* cdq  */ tick(s,UINT32_C(0x523a41),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a42): { /* xor bx, bx */ tick(s,UINT32_C(0x523a42),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a44): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x523a44),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x523a45): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x523a45),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x523a47): { /* je 0x523a44 */ tick(s,UINT32_C(0x523a47),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523a44))&65535u));return;} }
case UINT32_C(0x523a49): { /* cmp al, 9 */ tick(s,UINT32_C(0x523a49),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x523a4b): { /* je 0x523a44 */ tick(s,UINT32_C(0x523a4b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523a44))&65535u));return;} }
case UINT32_C(0x523a4d): { /* push ax */ tick(s,UINT32_C(0x523a4d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a4e): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x523a4e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x523a50): { /* je 0x523a56 */ tick(s,UINT32_C(0x523a50),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523a56))&65535u));return;} }
case UINT32_C(0x523a52): { /* cmp al, 0x2b */ tick(s,UINT32_C(0x523a52),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x523a54): { /* jne 0x523a57 */ tick(s,UINT32_C(0x523a54),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523a57))&65535u));return;} }
case UINT32_C(0x523a56): { /* lodsb al, byte ptr [si] */ tick(s,UINT32_C(0x523a56),1); stringop(s,2,8,0,3,16); }
case UINT32_C(0x523a57): { /* cmp al, 0x39 */ tick(s,UINT32_C(0x523a57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x39),v=alu(s,2,a,b,8); }
case UINT32_C(0x523a59): { /* ja 0x523a7a */ tick(s,UINT32_C(0x523a59),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x523a7a))&65535u));return;} }
case UINT32_C(0x523a5b): { /* sub al, 0x30 */ tick(s,UINT32_C(0x523a5b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x30),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523a5d): { /* jb 0x523a7a */ tick(s,UINT32_C(0x523a5d),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523a7a))&65535u));return;} }
case UINT32_C(0x523a5f): { /* shl bx, 1 */ tick(s,UINT32_C(0x523a5f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a61): { /* rcl dx, 1 */ tick(s,UINT32_C(0x523a61),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a63): { /* mov cx, bx */ tick(s,UINT32_C(0x523a63),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a65): { /* mov di, dx */ tick(s,UINT32_C(0x523a65),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a67): { /* shl bx, 1 */ tick(s,UINT32_C(0x523a67),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a69): { /* rcl dx, 1 */ tick(s,UINT32_C(0x523a69),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a6b): { /* shl bx, 1 */ tick(s,UINT32_C(0x523a6b),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a6d): { /* rcl dx, 1 */ tick(s,UINT32_C(0x523a6d),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a6f): { /* add bx, cx */ tick(s,UINT32_C(0x523a6f),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a71): { /* adc dx, di */ tick(s,UINT32_C(0x523a71),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a73): { /* add bx, ax */ tick(s,UINT32_C(0x523a73),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a75): { /* adc dx, 0 */ tick(s,UINT32_C(0x523a75),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a78): { /* jmp 0x523a56 */ if(rd(s,UINT32_C(0x523a78),16)==0x9090){record_tick(s,UINT32_C(0x523a78));record_tick(s,UINT32_C(0x523a79));s->ip=UINT32_C(0x523a7a);return;}tick(s,UINT32_C(0x523a78),2); s->ip=(sb(s,CS)+((UINT32_C(0x523a56))&65535u));return; }
case UINT32_C(0x523a7a): { /* pop ax */ tick(s,UINT32_C(0x523a7a),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a7b): { /* cmp al, 0x2d */ tick(s,UINT32_C(0x523a7b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x523a7d): { /* xchg bx, ax */ tick(s,UINT32_C(0x523a7d),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a7e): { /* jne 0x523a87 */ tick(s,UINT32_C(0x523a7e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523a87))&65535u));return;} }
case UINT32_C(0x523a80): { /* neg ax */ tick(s,UINT32_C(0x523a80),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a82): { /* adc dx, 0 */ tick(s,UINT32_C(0x523a82),3); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a85): { /* neg dx */ tick(s,UINT32_C(0x523a85),2); uint32_t v=alu(s,2,0,((s->r[2] >> 0) & UINT32_C(0xffff)),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a87): { /* pop ds */ tick(s,UINT32_C(0x523a87),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x523a88): { /* pop si */ tick(s,UINT32_C(0x523a88),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a89): { /* pop di */ tick(s,UINT32_C(0x523a89),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a8a): { /* pop bp */ tick(s,UINT32_C(0x523a8a),1); uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a8b): { /* retf  */ tick(s,UINT32_C(0x523a8b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x523a8c): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x523a8c),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523a8e): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x523a8e),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523a90): { /* jmp 0x523ad2 */ if(rd(s,UINT32_C(0x523a90),16)==0x9090){record_tick(s,UINT32_C(0x523a90));record_tick(s,UINT32_C(0x523a91));s->ip=UINT32_C(0x523a92);return;}tick(s,UINT32_C(0x523a90),2); s->ip=(sb(s,CS)+((UINT32_C(0x523ad2))&65535u));return; }
case UINT32_C(0x523a92): { /* nop  */ tick(s,UINT32_C(0x523a92),1);  }
case UINT32_C(0x523a93): { /* nop  */ tick(s,UINT32_C(0x523a93),1);  }
case UINT32_C(0x523a94): { /* inc sp */ tick(s,UINT32_C(0x523a94),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[4] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a95): { /* dec di */ tick(s,UINT32_C(0x523a95),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[7] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523a96): { /* push bx */ tick(s,UINT32_C(0x523a96),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523a97): { /* das  */ tick(s,UINT32_C(0x523a97),1); fail(s,"unsupported das"); }
case UINT32_C(0x523a98): { /* xor word ptr [0x4d], si */ tick(s,UINT32_C(0x523a98),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4d))&65535u)),16),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,6,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0x4d))&65535u)),v,16); }
case UINT32_C(0x523a9c): { /* add al, 0 */ tick(s,UINT32_C(0x523a9c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523a9e): { /* and ax, word ptr [bx + si] */ tick(s,UINT32_C(0x523a9e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523aa0): { /* nop  */ tick(s,UINT32_C(0x523aa0),1);  }
case UINT32_C(0x523aa1): { /* add al, byte ptr [bx + si] */ tick(s,UINT32_C(0x523aa1),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523aa3): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x523aa3),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523aa5): { /* add byte ptr [bx + si + 2], dl */ tick(s,UINT32_C(0x523aa5),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523aa9): { /* add bl, al */ tick(s,UINT32_C(0x523aa9),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523aab): { /* das  */ tick(s,UINT32_C(0x523aab),1); fail(s,"unsupported das"); }
case UINT32_C(0x523aac): { /* inc ax */ tick(s,UINT32_C(0x523aac),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523aad): { /* add ax, word ptr [bx + si + 3] */ tick(s,UINT32_C(0x523aad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x3) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ab0): { /* dec ax */ tick(s,UINT32_C(0x523ab0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ab1): { /* add cx, word ptr [bx + si] */ tick(s,UINT32_C(0x523ab1),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ab3): { /* add byte ptr [bx + si], dl */ tick(s,UINT32_C(0x523ab3),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523ab5): { /* add byte ptr [bx + si], ah */ tick(s,UINT32_C(0x523ab5),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523ab7): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x523ab7),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523ab9): { /* add byte ptr [bx + si], bl */ tick(s,UINT32_C(0x523ab9),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523abb): { /* add byte ptr [bx + si], ch */ tick(s,UINT32_C(0x523abb),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523abd): { /* add byte ptr [bx + si], dh */ tick(s,UINT32_C(0x523abd),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523abf): { /* add byte ptr [bx + si], bh */ tick(s,UINT32_C(0x523abf),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523ac1): { /* add byte ptr [bx + si], dh */ tick(s,UINT32_C(0x523ac1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523ac4): { /* inc ax */ tick(s,UINT32_C(0x523ac4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ac5): { /* add bh, bh */ tick(s,UINT32_C(0x523ac5),2); uint32_t a=((s->r[3] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523ac7): { /* call word ptr [bx + si] */ tick(s,UINT32_C(0x523ac7),3); uint32_t target=(sb(s,CS)+((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16))&65535u));push(s,UINT32_C(0x3aca),16);s->ip=target;return; }
case UINT32_C(0x523ad2): { /* mov dx, 0x52 */ tick(s,UINT32_C(0x523ad2),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x52)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ad5): { /* mov ax, cs */ tick(s,UINT32_C(0x523ad5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[1]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ad7): { /* mov ds, ax */ tick(s,UINT32_C(0x523ad7),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x523ad9): { /* mov ah, 9 */ tick(s,UINT32_C(0x523ad9),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x9)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x523adb): { /* int 0x21 */ tick(s,UINT32_C(0x523adb),2); interrupt_guest(s,rd(s,UINT32_C(0x523adc),8));if(s->halted)return; }
case UINT32_C(0x523add): { /* mov ax, 0x4cff */ tick(s,UINT32_C(0x523add),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4cff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ae0): { /* int 0x21 */ tick(s,UINT32_C(0x523ae0),2); interrupt_guest(s,rd(s,UINT32_C(0x523ae1),8));if(s->halted)return; }
case UINT32_C(0x523ae2): { /* inc bp */ tick(s,UINT32_C(0x523ae2),2); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ae4): { /* pop ax */ tick(s,UINT32_C(0x523ae4),1); uint32_t v=pop(s,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ae5): { /* inc bp */ tick(s,UINT32_C(0x523ae5),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523ae6): { /* and byte ptr [bx + si + 0x61], ch */ tick(s,UINT32_C(0x523ae6),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x61) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x61) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523ae9): { /* jae 0x523b0b */ tick(s,UINT32_C(0x523ae9),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523b0b))&65535u));return;} }
case UINT32_C(0x523aeb): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x523aeb),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x523aec): { /* outsw dx, word ptr [si] */ tick(s,UINT32_C(0x523aec),1); fail(s,"unsupported outsw"); }
case UINT32_C(0x523aed): { /* je 0x523b0f */ tick(s,UINT32_C(0x523aed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x523b0f))&65535u));return;} }
case UINT32_C(0x523aef): { /* bound sp, dword ptr [di + 0x65] */ tick(s,UINT32_C(0x523aef),3); fail(s,"unsupported bound"); }
case UINT32_C(0x523af2): { /* outsb dx, byte ptr [si] */ tick(s,UINT32_C(0x523af2),1); fail(s,"unsupported outsb"); }
case UINT32_C(0x523af3): { /* and byte ptr [bx + si + 0x72], dh */ tick(s,UINT32_C(0x523af3),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x72) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x72) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523af6): { /* outsw dx, word ptr [si] */ tick(s,UINT32_C(0x523af6),1); fail(s,"unsupported outsw"); }
case UINT32_C(0x523af7): { /* arpl word ptr [di + 0x73], sp */ tick(s,UINT32_C(0x523af7),3); fail(s,"unsupported arpl"); }
case UINT32_C(0x523afa): { /* jae 0x523b61 */ tick(s,UINT32_C(0x523afa),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x523b61))&65535u));return;} }
case UINT32_C(0x523afc): { /* and byte ptr fs:[bp + si + 0x79], ah */ tick(s,UINT32_C(0x523afc),4); uint32_t a=rd(s,(sb(s,4)+((UINT32_C(0x79) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,4)+((UINT32_C(0x79) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523b00): { /* and byte ptr [di + 0x41], cl */ tick(s,UINT32_C(0x523b00),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x41) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x41) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x523b03): { /* dec bx */ tick(s,UINT32_C(0x523b03),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[3] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523b04): { /* inc bp */ tick(s,UINT32_C(0x523b04),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523b05): { /* push ax */ tick(s,UINT32_C(0x523b05),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x523b06): { /* dec bp */ tick(s,UINT32_C(0x523b06),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[5] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523b07): { /* or cl, byte ptr [di] */ tick(s,UINT32_C(0x523b07),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523b09): { /* and al, 0 */ tick(s,UINT32_C(0x523b09),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523b0b): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x523b0b),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523b0d): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x523b0d),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x523b0f): { /* add al, cl */ tick(s,UINT32_C(0x523b0f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x523b11);return;
case UINT32_C(0x523b10): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x523b10),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
s->ip=UINT32_C(0x523b14);return;
case UINT32_C(0x523b11): { /* adc al, 0 */ tick(s,UINT32_C(0x523b11),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,1,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x523b13): { /* add byte ptr [0x40b8], bl */ tick(s,UINT32_C(0x523b13),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),v,8); }
s->ip=UINT32_C(0x523b17);return;
case UINT32_C(0x523b14): { /* push ds */ tick(s,UINT32_C(0x523b14),1); push(s,s->seg[3],16); }
case UINT32_C(0x523b15): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x523b15),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x523b18);return;
case UINT32_C(0x523b17): { /* add cx, word ptr [bp - 0x7428] */ tick(s,UINT32_C(0x523b17),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8bd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x523b1b);return;
case UINT32_C(0x523b18): { /* mov ds, ax */ tick(s,UINT32_C(0x523b18),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x523b1a): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x523b1a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x523b1d);return;
case UINT32_C(0x523b1b): { /* inc si */ tick(s,UINT32_C(0x523b1b),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x523b1c): { /* push es */ tick(s,UINT32_C(0x523b1c),1); push(s,s->seg[0],16); }
case UINT32_C(0x523b1d): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x523b1d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x523b20);return;
default: fail(s,"untranslated instruction address"); }}
