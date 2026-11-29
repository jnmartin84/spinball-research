static void page_4a1(CPU *s) { switch(s->ip) {
case UINT32_C(0x4a1002): { /* mov word ptr [0x7590], ax */ tick(s,UINT32_C(0x4a1002),3); wr(s,(sb(s,3)+((UINT32_C(0x7590))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1005): { /* mov word ptr [0x7592], dx */ tick(s,UINT32_C(0x4a1005),4); wr(s,(sb(s,3)+((UINT32_C(0x7592))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1009): { /* jmp 0x4a102a */ if(rd(s,UINT32_C(0x4a1009),16)==0x9090){record_tick(s,UINT32_C(0x4a1009));record_tick(s,UINT32_C(0x4a100a));s->ip=UINT32_C(0x4a100b);return;}tick(s,UINT32_C(0x4a1009),2); s->ip=(sb(s,CS)+((UINT32_C(0x4a102a))&65535u));return; }
case UINT32_C(0x4a100b): { /* nop  */ tick(s,UINT32_C(0x4a100b),1);  }
case UINT32_C(0x4a100c): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x4a100c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a100f): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x4a100f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1012): { /* les bx, ptr [0x7594] */ tick(s,UINT32_C(0x4a1012),4); uint32_t a=(sb(s,3)+((UINT32_C(0x7594))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4a1016): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x4a1016),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1019): { /* mov word ptr [bp - 2], es */ tick(s,UINT32_C(0x4a1019),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x4a101c): { /* mov word ptr es:[bx], ax */ tick(s,UINT32_C(0x4a101c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a101f): { /* mov word ptr es:[bx + 2], dx */ tick(s,UINT32_C(0x4a101f),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1023): { /* mov word ptr [0x7594], ax */ tick(s,UINT32_C(0x4a1023),3); wr(s,(sb(s,3)+((UINT32_C(0x7594))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1026): { /* mov word ptr [0x7596], dx */ tick(s,UINT32_C(0x4a1026),4); wr(s,(sb(s,3)+((UINT32_C(0x7596))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a102a): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x4a102a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a102d): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x4a102d),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1030): { /* pop ds */ tick(s,UINT32_C(0x4a1030),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a1031): { /* pop si */ tick(s,UINT32_C(0x4a1031),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1032): { /* leave  */ tick(s,UINT32_C(0x4a1032),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1033): { /* retf  */ tick(s,UINT32_C(0x4a1033),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a1034): { /* pop ds */ tick(s,UINT32_C(0x4a1034),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a1035): { /* pop si */ tick(s,UINT32_C(0x4a1035),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1036): { /* leave  */ tick(s,UINT32_C(0x4a1036),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1037): { /* retf  */ tick(s,UINT32_C(0x4a1037),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a1038): { /* push bp */ tick(s,UINT32_C(0x4a1038),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1039): { /* mov bp, sp */ tick(s,UINT32_C(0x4a1039),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a103b): { /* push ds */ tick(s,UINT32_C(0x4a103b),1); push(s,s->seg[3],16); }
case UINT32_C(0x4a103c): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4a103c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a103f): { /* mov ds, ax */ tick(s,UINT32_C(0x4a103f),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a1041): { /* cmp byte ptr [0x3756], 0 */ tick(s,UINT32_C(0x4a1041),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3756))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a1046): { /* je 0x4a106e */ tick(s,UINT32_C(0x4a1046),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4a106e))&65535u));return;} }
case UINT32_C(0x4a1048): { /* push 0 */ tick(s,UINT32_C(0x4a1048),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4a104a): { /* push word ptr [0x375a] */ tick(s,UINT32_C(0x4a104a),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x375a))&65535u)),16),16); }
case UINT32_C(0x4a104e): { /* push word ptr [0x3758] */ tick(s,UINT32_C(0x4a104e),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3758))&65535u)),16),16); }
case UINT32_C(0x4a1052): { /* push 0 */ tick(s,UINT32_C(0x4a1052),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4a1054): { /* push 0 */ tick(s,UINT32_C(0x4a1054),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4a1056): { /* push 2 */ tick(s,UINT32_C(0x4a1056),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x4a1058): { /* push 0x3e */ tick(s,UINT32_C(0x4a1058),2); push(s,UINT32_C(0x3e),16); }
case UINT32_C(0x4a105a): { /* push cs */ tick(s,UINT32_C(0x4a105a),1); push(s,s->seg[1],16); }
case UINT32_C(0x4a105b): { /* call 0x4a0e92 */ tick(s,UINT32_C(0x4a105b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4a0e92))&65535u));push(s,UINT32_C(0x105e),16);s->ip=target;return; }
case UINT32_C(0x4a105e): { /* add sp, 0xe */ tick(s,UINT32_C(0x4a105e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1061): { /* sub ax, ax */ tick(s,UINT32_C(0x4a1061),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1063): { /* mov word ptr [0x375a], ax */ tick(s,UINT32_C(0x4a1063),3); wr(s,(sb(s,3)+((UINT32_C(0x375a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1066): { /* mov word ptr [0x3758], ax */ tick(s,UINT32_C(0x4a1066),3); wr(s,(sb(s,3)+((UINT32_C(0x3758))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1069): { /* mov byte ptr [0x3756], 0 */ tick(s,UINT32_C(0x4a1069),5); wr(s,(sb(s,3)+((UINT32_C(0x3756))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4a106e): { /* push word ptr [bp + 0x12] */ tick(s,UINT32_C(0x4a106e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x12) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4a1071): { /* push word ptr [bp + 0x10] */ tick(s,UINT32_C(0x4a1071),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4a1074): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4a1074),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4a1077): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4a1077),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4a107a): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4a107a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4a107d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4a107d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4a1080): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4a1080),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4a1083): { /* push cs */ tick(s,UINT32_C(0x4a1083),1); push(s,s->seg[1],16); }
case UINT32_C(0x4a1084): { /* call 0x4a0e92 */ tick(s,UINT32_C(0x4a1084),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4a0e92))&65535u));push(s,UINT32_C(0x1087),16);s->ip=target;return; }
case UINT32_C(0x4a1087): { /* add sp, 0xe */ tick(s,UINT32_C(0x4a1087),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a108a): { /* pop ds */ tick(s,UINT32_C(0x4a108a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a108b): { /* leave  */ tick(s,UINT32_C(0x4a108b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a108c): { /* retf  */ tick(s,UINT32_C(0x4a108c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a108d): { /* pop ds */ tick(s,UINT32_C(0x4a108d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a108e): { /* leave  */ tick(s,UINT32_C(0x4a108e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a108f): { /* retf  */ tick(s,UINT32_C(0x4a108f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a1090): { /* push ds */ tick(s,UINT32_C(0x4a1090),1); push(s,s->seg[3],16); }
case UINT32_C(0x4a1091): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4a1091),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1094): { /* mov ds, ax */ tick(s,UINT32_C(0x4a1094),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a1096): { /* cmp byte ptr [0x3756], 0 */ tick(s,UINT32_C(0x4a1096),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x3756))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a109b): { /* je 0x4a10c3 */ tick(s,UINT32_C(0x4a109b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4a10c3))&65535u));return;} }
case UINT32_C(0x4a109d): { /* push 0 */ tick(s,UINT32_C(0x4a109d),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4a109f): { /* push word ptr [0x375a] */ tick(s,UINT32_C(0x4a109f),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x375a))&65535u)),16),16); }
case UINT32_C(0x4a10a3): { /* push word ptr [0x3758] */ tick(s,UINT32_C(0x4a10a3),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x3758))&65535u)),16),16); }
case UINT32_C(0x4a10a7): { /* push 0 */ tick(s,UINT32_C(0x4a10a7),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4a10a9): { /* push 0 */ tick(s,UINT32_C(0x4a10a9),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4a10ab): { /* push 2 */ tick(s,UINT32_C(0x4a10ab),2); push(s,UINT32_C(0x2),16); }
case UINT32_C(0x4a10ad): { /* push 0x3e */ tick(s,UINT32_C(0x4a10ad),2); push(s,UINT32_C(0x3e),16); }
case UINT32_C(0x4a10af): { /* push cs */ tick(s,UINT32_C(0x4a10af),1); push(s,s->seg[1],16); }
case UINT32_C(0x4a10b0): { /* call 0x4a0e92 */ tick(s,UINT32_C(0x4a10b0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4a0e92))&65535u));push(s,UINT32_C(0x10b3),16);s->ip=target;return; }
case UINT32_C(0x4a10b3): { /* add sp, 0xe */ tick(s,UINT32_C(0x4a10b3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a10b6): { /* sub ax, ax */ tick(s,UINT32_C(0x4a10b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a10b8): { /* mov word ptr [0x375a], ax */ tick(s,UINT32_C(0x4a10b8),3); wr(s,(sb(s,3)+((UINT32_C(0x375a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a10bb): { /* mov word ptr [0x3758], ax */ tick(s,UINT32_C(0x4a10bb),3); wr(s,(sb(s,3)+((UINT32_C(0x3758))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a10be): { /* mov byte ptr [0x3756], 0 */ tick(s,UINT32_C(0x4a10be),5); wr(s,(sb(s,3)+((UINT32_C(0x3756))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4a10c3): { /* pop ds */ tick(s,UINT32_C(0x4a10c3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a10c4): { /* retf  */ tick(s,UINT32_C(0x4a10c4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a10c5): { /* pop ds */ tick(s,UINT32_C(0x4a10c5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a10c6): { /* retf  */ tick(s,UINT32_C(0x4a10c6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a10c7): { /* nop  */ tick(s,UINT32_C(0x4a10c7),1);  }
case UINT32_C(0x4a10c8): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x4a10c8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x4a10cc): { /* push di */ tick(s,UINT32_C(0x4a10cc),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a10cd): { /* push si */ tick(s,UINT32_C(0x4a10cd),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a10ce): { /* push ds */ tick(s,UINT32_C(0x4a10ce),1); push(s,s->seg[3],16); }
case UINT32_C(0x4a10cf): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4a10cf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a10d2): { /* mov ds, ax */ tick(s,UINT32_C(0x4a10d2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a10d4): { /* mov word ptr [bp - 0xc], 1 */ tick(s,UINT32_C(0x4a10d4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x4a10d9): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x4a10d9),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4a10de): { /* mov bx, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4a10de),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a10e1): { /* mov ax, bx */ tick(s,UINT32_C(0x4a10e1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a10e3): { /* shl bx, 1 */ tick(s,UINT32_C(0x4a10e3),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a10e5): { /* add bx, ax */ tick(s,UINT32_C(0x4a10e5),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a10e7): { /* shl bx, 2 */ tick(s,UINT32_C(0x4a10e7),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a10ea): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x4a10ea),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4a10ed): { /* cmp byte ptr es:[bx + si], 8 */ tick(s,UINT32_C(0x4a10ed),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a10f1): { /* je 0x4a10fe */ tick(s,UINT32_C(0x4a10f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4a10fe))&65535u));return;} }
case UINT32_C(0x4a10f3): { /* cmp ax, 0x32 */ tick(s,UINT32_C(0x4a10f3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x32),v=alu(s,2,a,b,16); }
case UINT32_C(0x4a10f6): { /* jge 0x4a10fe */ tick(s,UINT32_C(0x4a10f6),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4a10fe))&65535u));return;} }
case UINT32_C(0x4a10f8): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4a10f8),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4a10fb): { /* jmp 0x4a10de */ if(rd(s,UINT32_C(0x4a10fb),16)==0x9090){record_tick(s,UINT32_C(0x4a10fb));record_tick(s,UINT32_C(0x4a10fc));s->ip=UINT32_C(0x4a10fd);return;}tick(s,UINT32_C(0x4a10fb),2); s->ip=(sb(s,CS)+((UINT32_C(0x4a10de))&65535u));return; }
case UINT32_C(0x4a10fd): { /* nop  */ tick(s,UINT32_C(0x4a10fd),1);  }
case UINT32_C(0x4a10fe): { /* inc word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4a10fe),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4a1101): { /* mov ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4a1101),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1104): { /* mov cx, ax */ tick(s,UINT32_C(0x4a1104),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1106): { /* shl ax, 1 */ tick(s,UINT32_C(0x4a1106),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1108): { /* add ax, cx */ tick(s,UINT32_C(0x4a1108),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a110a): { /* shl ax, 2 */ tick(s,UINT32_C(0x4a110a),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a110d): { /* push ax */ tick(s,UINT32_C(0x4a110d),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a110e): { /* lcall 0x228, 0x4c */ tick(s,UINT32_C(0x4a110e),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x4c);push(s,s->seg[CS],16);push(s,UINT32_C(0x1113),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4a1113): { /* add sp, 2 */ tick(s,UINT32_C(0x4a1113),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1116): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4a1116),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1119): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x4a1119),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a111c): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4a111c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a111f): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4a111f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1122): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x4a1122),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4a1125): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x4a1125),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1128): { /* mov ax, bx */ tick(s,UINT32_C(0x4a1128),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a112a): { /* shl bx, 1 */ tick(s,UINT32_C(0x4a112a),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a112c): { /* add bx, ax */ tick(s,UINT32_C(0x4a112c),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a112e): { /* shl bx, 2 */ tick(s,UINT32_C(0x4a112e),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1131): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x4a1131),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4a1134): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x4a1134),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a1137): { /* mov cx, es */ tick(s,UINT32_C(0x4a1137),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1139): { /* les di, ptr [bp - 4] */ tick(s,UINT32_C(0x4a1139),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4a113c): { /* mov byte ptr es:[bx + di], al */ tick(s,UINT32_C(0x4a113c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a113f): { /* mov ax, bx */ tick(s,UINT32_C(0x4a113f),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1141): { /* mov dx, es */ tick(s,UINT32_C(0x4a1141),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1143): { /* mov es, cx */ tick(s,UINT32_C(0x4a1143),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a1145): { /* add si, ax */ tick(s,UINT32_C(0x4a1145),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1147): { /* mov cx, word ptr es:[si + 2] */ tick(s,UINT32_C(0x4a1147),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a114b): { /* mov bx, es */ tick(s,UINT32_C(0x4a114b),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a114d): { /* mov es, dx */ tick(s,UINT32_C(0x4a114d),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a114f): { /* add di, ax */ tick(s,UINT32_C(0x4a114f),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1151): { /* mov word ptr es:[di + 2], cx */ tick(s,UINT32_C(0x4a1151),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1155): { /* mov ax, es */ tick(s,UINT32_C(0x4a1155),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1157): { /* mov es, bx */ tick(s,UINT32_C(0x4a1157),2); s->seg[0]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a1159): { /* mov cx, word ptr es:[si + 4] */ tick(s,UINT32_C(0x4a1159),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a115d): { /* mov dx, word ptr es:[si + 6] */ tick(s,UINT32_C(0x4a115d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1161): { /* mov es, ax */ tick(s,UINT32_C(0x4a1161),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a1163): { /* mov word ptr es:[di + 4], cx */ tick(s,UINT32_C(0x4a1163),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1167): { /* mov word ptr es:[di + 6], dx */ tick(s,UINT32_C(0x4a1167),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a116b): { /* mov es, bx */ tick(s,UINT32_C(0x4a116b),2); s->seg[0]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a116d): { /* mov cx, word ptr es:[si + 8] */ tick(s,UINT32_C(0x4a116d),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1171): { /* mov dx, word ptr es:[si + 0xa] */ tick(s,UINT32_C(0x4a1171),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1175): { /* mov es, ax */ tick(s,UINT32_C(0x4a1175),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a1177): { /* mov word ptr es:[di + 8], cx */ tick(s,UINT32_C(0x4a1177),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a117b): { /* mov word ptr es:[di + 0xa], dx */ tick(s,UINT32_C(0x4a117b),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a117f): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x4a117f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1182): { /* mov ax, bx */ tick(s,UINT32_C(0x4a1182),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1184): { /* shl bx, 1 */ tick(s,UINT32_C(0x4a1184),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1186): { /* add bx, ax */ tick(s,UINT32_C(0x4a1186),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1188): { /* shl bx, 2 */ tick(s,UINT32_C(0x4a1188),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a118b): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x4a118b),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4a118e): { /* cmp byte ptr es:[bx + si], 8 */ tick(s,UINT32_C(0x4a118e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a1192): { /* jne 0x4a1122 */ tick(s,UINT32_C(0x4a1192),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4a1122))&65535u));return;} }
case UINT32_C(0x4a1194): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4a1194),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1197): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x4a1197),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a119a): { /* pop ds */ tick(s,UINT32_C(0x4a119a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a119b): { /* pop si */ tick(s,UINT32_C(0x4a119b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a119c): { /* pop di */ tick(s,UINT32_C(0x4a119c),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a119d): { /* leave  */ tick(s,UINT32_C(0x4a119d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a119e): { /* retf  */ tick(s,UINT32_C(0x4a119e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a119f): { /* pop ds */ tick(s,UINT32_C(0x4a119f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a11a0): { /* pop si */ tick(s,UINT32_C(0x4a11a0),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11a1): { /* pop di */ tick(s,UINT32_C(0x4a11a1),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11a2): { /* leave  */ tick(s,UINT32_C(0x4a11a2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11a3): { /* retf  */ tick(s,UINT32_C(0x4a11a3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a11a4): { /* enter 0x25e, 0 */ tick(s,UINT32_C(0x4a11a4),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-606); }
case UINT32_C(0x4a11a8): { /* push di */ tick(s,UINT32_C(0x4a11a8),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a11a9): { /* push si */ tick(s,UINT32_C(0x4a11a9),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a11aa): { /* push ds */ tick(s,UINT32_C(0x4a11aa),1); push(s,s->seg[3],16); }
case UINT32_C(0x4a11ab): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4a11ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11ae): { /* mov ds, ax */ tick(s,UINT32_C(0x4a11ae),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a11b0): { /* mov word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x4a11b0),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4a11b5): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4a11b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11b8): { /* mov dx, word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4a11b8),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11bb): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4a11bb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a11be): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4a11be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a11c1): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x4a11c1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4a11c4): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x4a11c4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11c7): { /* mov ax, bx */ tick(s,UINT32_C(0x4a11c7),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11c9): { /* shl bx, 1 */ tick(s,UINT32_C(0x4a11c9),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11cb): { /* add bx, ax */ tick(s,UINT32_C(0x4a11cb),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11cd): { /* shl bx, 2 */ tick(s,UINT32_C(0x4a11cd),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11d0): { /* les si, ptr [bp - 4] */ tick(s,UINT32_C(0x4a11d0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4a11d3): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x4a11d3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4a11d6): { /* mov cx, es */ tick(s,UINT32_C(0x4a11d6),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11d8): { /* les di, ptr [bp + 6] */ tick(s,UINT32_C(0x4a11d8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4a11db): { /* mov byte ptr es:[bx + di], al */ tick(s,UINT32_C(0x4a11db),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4a11de): { /* mov ax, bx */ tick(s,UINT32_C(0x4a11de),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11e0): { /* mov dx, es */ tick(s,UINT32_C(0x4a11e0),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11e2): { /* mov es, cx */ tick(s,UINT32_C(0x4a11e2),2); s->seg[0]=(uint16_t)(((s->r[1] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a11e4): { /* add si, ax */ tick(s,UINT32_C(0x4a11e4),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11e6): { /* mov cx, word ptr es:[si + 2] */ tick(s,UINT32_C(0x4a11e6),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11ea): { /* mov bx, es */ tick(s,UINT32_C(0x4a11ea),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11ec): { /* mov es, dx */ tick(s,UINT32_C(0x4a11ec),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a11ee): { /* add di, ax */ tick(s,UINT32_C(0x4a11ee),2); uint32_t a=((s->r[7] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11f0): { /* mov word ptr es:[di + 2], cx */ tick(s,UINT32_C(0x4a11f0),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a11f4): { /* mov ax, dx */ tick(s,UINT32_C(0x4a11f4),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11f6): { /* mov es, bx */ tick(s,UINT32_C(0x4a11f6),2); s->seg[0]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a11f8): { /* mov cx, word ptr es:[si + 4] */ tick(s,UINT32_C(0x4a11f8),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a11fc): { /* mov dx, word ptr es:[si + 6] */ tick(s,UINT32_C(0x4a11fc),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1200): { /* mov es, ax */ tick(s,UINT32_C(0x4a1200),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a1202): { /* mov word ptr es:[di + 4], cx */ tick(s,UINT32_C(0x4a1202),4); wr(s,(sb(s,0)+((UINT32_C(0x4) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a1206): { /* mov word ptr es:[di + 6], dx */ tick(s,UINT32_C(0x4a1206),4); wr(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a120a): { /* mov es, bx */ tick(s,UINT32_C(0x4a120a),2); s->seg[0]=(uint16_t)(((s->r[3] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a120c): { /* mov cx, word ptr es:[si + 8] */ tick(s,UINT32_C(0x4a120c),4); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1210): { /* mov dx, word ptr es:[si + 0xa] */ tick(s,UINT32_C(0x4a1210),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1214): { /* mov es, ax */ tick(s,UINT32_C(0x4a1214),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4a1216): { /* mov word ptr es:[di + 8], cx */ tick(s,UINT32_C(0x4a1216),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a121a): { /* mov word ptr es:[di + 0xa], dx */ tick(s,UINT32_C(0x4a121a),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a121e): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x4a121e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1221): { /* mov ax, bx */ tick(s,UINT32_C(0x4a1221),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1223): { /* shl bx, 1 */ tick(s,UINT32_C(0x4a1223),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1225): { /* add bx, ax */ tick(s,UINT32_C(0x4a1225),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1227): { /* shl bx, 2 */ tick(s,UINT32_C(0x4a1227),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a122a): { /* les si, ptr [bp + 6] */ tick(s,UINT32_C(0x4a122a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4a122d): { /* cmp byte ptr es:[bx + si], 8 */ tick(s,UINT32_C(0x4a122d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4a1231): { /* jne 0x4a11c1 */ tick(s,UINT32_C(0x4a1231),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4a11c1))&65535u));return;} }
case UINT32_C(0x4a1233): { /* pop ds */ tick(s,UINT32_C(0x4a1233),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4a1234): { /* pop si */ tick(s,UINT32_C(0x4a1234),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1235): { /* pop di */ tick(s,UINT32_C(0x4a1235),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1236): { /* leave  */ tick(s,UINT32_C(0x4a1236),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4a1237): { /* retf  */ tick(s,UINT32_C(0x4a1237),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4a1238): { /* enter 0x98, 0 */ tick(s,UINT32_C(0x4a1238),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-152); }
case UINT32_C(0x4a123c): { /* push di */ tick(s,UINT32_C(0x4a123c),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a123d): { /* push si */ tick(s,UINT32_C(0x4a123d),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4a123e): { /* push ds */ tick(s,UINT32_C(0x4a123e),1); push(s,s->seg[3],16); }
case UINT32_C(0x4a123f): { /* mov ax, 0 */ tick(s,UINT32_C(0x4a123f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4a1242);return;
default: fail(s,"untranslated instruction address"); }}
