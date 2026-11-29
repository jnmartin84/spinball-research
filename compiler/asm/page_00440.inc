static void page_440(CPU *s) { switch(s->ip) {
case UINT32_C(0x440000): { /* and byte ptr [bx], bl */ tick(s,UINT32_C(0x440000),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,4,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x440002);return;
case UINT32_C(0x440001): { /* pop ds */ tick(s,UINT32_C(0x440001),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440002): { /* leave  */ tick(s,UINT32_C(0x440002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440003): { /* retf  */ tick(s,UINT32_C(0x440003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440004): { /* push bp */ tick(s,UINT32_C(0x440004),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440005): { /* mov bp, sp */ tick(s,UINT32_C(0x440005),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440007): { /* push ds */ tick(s,UINT32_C(0x440007),1); push(s,s->seg[3],16); }
case UINT32_C(0x440008): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440008),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44000b): { /* mov ds, ax */ tick(s,UINT32_C(0x44000b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x44000d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x44000d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440010): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440010),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440013): { /* push ds */ tick(s,UINT32_C(0x440013),1); push(s,s->seg[3],16); }
case UINT32_C(0x440014): { /* push 0x2a8f */ tick(s,UINT32_C(0x440014),3); push(s,UINT32_C(0x2a8f),16); }
case UINT32_C(0x440017): { /* push ds */ tick(s,UINT32_C(0x440017),1); push(s,s->seg[3],16); }
case UINT32_C(0x440018): { /* push 0x6490 */ tick(s,UINT32_C(0x440018),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x44001b): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x44001b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x20),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440020): { /* add sp, 0xc */ tick(s,UINT32_C(0x440020),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440023): { /* push ds */ tick(s,UINT32_C(0x440023),1); push(s,s->seg[3],16); }
case UINT32_C(0x440024): { /* push 0x2cc6 */ tick(s,UINT32_C(0x440024),3); push(s,UINT32_C(0x2cc6),16); }
case UINT32_C(0x440027): { /* push 0x338 */ tick(s,UINT32_C(0x440027),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x44002a): { /* push 0x28f6 */ tick(s,UINT32_C(0x44002a),3); push(s,UINT32_C(0x28f6),16); }
s->ip=UINT32_C(0x44002d);return;
case UINT32_C(0x44002c): { /* sub byte ptr [0x9368], bl */ tick(s,UINT32_C(0x44002c),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff9368))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff9368))&65535u)),v,8); }
s->ip=UINT32_C(0x440030);return;
case UINT32_C(0x44002d): { /* push ds */ tick(s,UINT32_C(0x44002d),1); push(s,s->seg[3],16); }
case UINT32_C(0x44002e): { /* push 0x2a93 */ tick(s,UINT32_C(0x44002e),3); push(s,UINT32_C(0x2a93),16); }
s->ip=UINT32_C(0x440031);return;
case UINT32_C(0x440030): { /* sub bl, byte ptr [0x9068] */ tick(s,UINT32_C(0x440030),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff9068))&65535u)),8),v=alu(s,2,a,b,8);s->r[3]=(s->r[3] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x440034);return;
case UINT32_C(0x440031): { /* push ds */ tick(s,UINT32_C(0x440031),1); push(s,s->seg[3],16); }
case UINT32_C(0x440032): { /* push 0x6490 */ tick(s,UINT32_C(0x440032),3); push(s,UINT32_C(0x6490),16); }
s->ip=UINT32_C(0x440035);return;
case UINT32_C(0x440034): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x440034),6); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440035): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x440035),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x3a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44003a): { /* add sp, 0x10 */ tick(s,UINT32_C(0x44003a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44003d): { /* push 1 */ tick(s,UINT32_C(0x44003d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x44003f): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x44003f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x44),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440041): { /* or byte ptr [bx + si - 0x7cfe], dl */ tick(s,UINT32_C(0x440041),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffff8302) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x440045);return;
case UINT32_C(0x440044): { /* add sp, 2 */ tick(s,UINT32_C(0x440044),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x440047);return;
case UINT32_C(0x440045): { /* les ax, ptr [bp + si] */ tick(s,UINT32_C(0x440045),2); uint32_t a=(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440047): { /* pop ds */ tick(s,UINT32_C(0x440047),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440048): { /* leave  */ tick(s,UINT32_C(0x440048),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440049): { /* retf  */ tick(s,UINT32_C(0x440049),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44004a): { /* enter 0x26e, 0 */ tick(s,UINT32_C(0x44004a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-622); }
case UINT32_C(0x44004e): { /* push ds */ tick(s,UINT32_C(0x44004e),1); push(s,s->seg[3],16); }
case UINT32_C(0x44004f): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x44004f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440052): { /* mov ds, ax */ tick(s,UINT32_C(0x440052),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440054): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440054),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440057): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x440057),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44005a): { /* mov word ptr [bp - 0x268], ax */ tick(s,UINT32_C(0x44005a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44005e): { /* mov word ptr [bp - 0x266], dx */ tick(s,UINT32_C(0x44005e),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440062): { /* mov word ptr [bp - 0x26c], ax */ tick(s,UINT32_C(0x440062),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440066): { /* mov word ptr [bp - 0x26a], dx */ tick(s,UINT32_C(0x440066),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44006a): { /* les bx, ptr [bp - 0x26c] */ tick(s,UINT32_C(0x44006a),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x44006e): { /* inc word ptr [bp - 0x26c] */ tick(s,UINT32_C(0x44006e),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440072): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440072),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440075): { /* mov byte ptr [bp - 0x26e], al */ tick(s,UINT32_C(0x440075),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440079): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x440079),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x44007b): { /* je 0x440081 */ tick(s,UINT32_C(0x44007b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440081))&65535u));return;} }
case UINT32_C(0x44007d): { /* cmp al, 9 */ tick(s,UINT32_C(0x44007d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x44007f): { /* jne 0x440084 */ tick(s,UINT32_C(0x44007f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440084))&65535u));return;} }
case UINT32_C(0x440081): { /* jmp 0x44006a */ if(rd(s,UINT32_C(0x440081),16)==0x9090){record_tick(s,UINT32_C(0x440081));record_tick(s,UINT32_C(0x440082));s->ip=UINT32_C(0x440083);return;}tick(s,UINT32_C(0x440081),2); s->ip=(sb(s,CS)+((UINT32_C(0x44006a))&65535u));return; }
case UINT32_C(0x440083): { /* nop  */ tick(s,UINT32_C(0x440083),1);  }
case UINT32_C(0x440084): { /* cmp byte ptr [bp - 0x26e], 0 */ tick(s,UINT32_C(0x440084),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440089): { /* jne 0x440092 */ tick(s,UINT32_C(0x440089),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440092))&65535u));return;} }
case UINT32_C(0x44008b): { /* mov ax, 1 */ tick(s,UINT32_C(0x44008b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44008e): { /* jmp 0x440260 */ tick(s,UINT32_C(0x44008e),3); s->ip=(sb(s,CS)+((UINT32_C(0x440260))&65535u));return; }
case UINT32_C(0x440091): { /* nop  */ tick(s,UINT32_C(0x440091),1);  }
case UINT32_C(0x440092): { /* cmp byte ptr [bp - 0x26e], 0x3f */ tick(s,UINT32_C(0x440092),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3f),v=alu(s,2,a,b,8); }
case UINT32_C(0x440097): { /* je 0x4400bc */ tick(s,UINT32_C(0x440097),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400bc))&65535u));return;} }
case UINT32_C(0x440099): { /* cmp byte ptr [bp - 0x26e], 0x2e */ tick(s,UINT32_C(0x440099),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x44009e): { /* je 0x4400bc */ tick(s,UINT32_C(0x44009e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400bc))&65535u));return;} }
case UINT32_C(0x4400a0): { /* cmp byte ptr [bp - 0x26e], 0x5f */ tick(s,UINT32_C(0x4400a0),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4400a5): { /* je 0x4400bc */ tick(s,UINT32_C(0x4400a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400bc))&65535u));return;} }
case UINT32_C(0x4400a7): { /* mov al, byte ptr [bp - 0x26e] */ tick(s,UINT32_C(0x4400a7),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4400ab): { /* cwde  */ tick(s,UINT32_C(0x4400ab),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400ac): { /* mov bx, ax */ tick(s,UINT32_C(0x4400ac),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400ae): { /* test byte ptr [bx + 0x665d], 3 */ tick(s,UINT32_C(0x4400ae),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x4400b3): { /* jne 0x4400bc */ tick(s,UINT32_C(0x4400b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400bc))&65535u));return;} }
case UINT32_C(0x4400b5): { /* mov ax, 3 */ tick(s,UINT32_C(0x4400b5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400b8): { /* jmp 0x440260 */ tick(s,UINT32_C(0x4400b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x440260))&65535u));return; }
case UINT32_C(0x4400bb): { /* nop  */ tick(s,UINT32_C(0x4400bb),1);  }
case UINT32_C(0x4400bc): { /* mov al, byte ptr [bp - 0x26e] */ tick(s,UINT32_C(0x4400bc),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4400c0): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4400c0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4400c3): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4400c3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4400c6): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4400c6),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4400c9): { /* les bx, ptr [bp - 0x26c] */ tick(s,UINT32_C(0x4400c9),4); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4400cd): { /* inc word ptr [bp - 0x26c] */ tick(s,UINT32_C(0x4400cd),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4400d1): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x4400d1),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4400d4): { /* mov byte ptr [bp - 0x26e], al */ tick(s,UINT32_C(0x4400d4),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4400d8): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x4400d8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4400da): { /* je 0x4400f4 */ tick(s,UINT32_C(0x4400da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400f4))&65535u));return;} }
case UINT32_C(0x4400dc): { /* cmp al, 9 */ tick(s,UINT32_C(0x4400dc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4400de): { /* je 0x4400f4 */ tick(s,UINT32_C(0x4400de),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400f4))&65535u));return;} }
case UINT32_C(0x4400e0): { /* or al, al */ tick(s,UINT32_C(0x4400e0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4400e2): { /* je 0x4400f4 */ tick(s,UINT32_C(0x4400e2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400f4))&65535u));return;} }
case UINT32_C(0x4400e4): { /* cmp al, 0x3d */ tick(s,UINT32_C(0x4400e4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4400e6): { /* je 0x4400f4 */ tick(s,UINT32_C(0x4400e6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4400f4))&65535u));return;} }
case UINT32_C(0x4400e8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4400e8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4400eb): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x4400eb),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4400ee): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x4400ee),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4400f1): { /* jmp 0x4400c9 */ if(rd(s,UINT32_C(0x4400f1),16)==0x9090){record_tick(s,UINT32_C(0x4400f1));record_tick(s,UINT32_C(0x4400f2));s->ip=UINT32_C(0x4400f3);return;}tick(s,UINT32_C(0x4400f1),2); s->ip=(sb(s,CS)+((UINT32_C(0x4400c9))&65535u));return; }
case UINT32_C(0x4400f3): { /* nop  */ tick(s,UINT32_C(0x4400f3),1);  }
case UINT32_C(0x4400f4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4400f4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4400f7): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4400f7),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4400fb): { /* mov ax, word ptr [bp - 0x268] */ tick(s,UINT32_C(0x4400fb),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4400ff): { /* mov dx, word ptr [bp - 0x266] */ tick(s,UINT32_C(0x4400ff),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440103): { /* mov word ptr [bp + 6], ax */ tick(s,UINT32_C(0x440103),3); wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440106): { /* mov word ptr [bp + 8], dx */ tick(s,UINT32_C(0x440106),3); wr(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440109): { /* cmp byte ptr [bp - 0x26e], 0x3d */ tick(s,UINT32_C(0x440109),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffd92) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x44010e): { /* je 0x440113 */ tick(s,UINT32_C(0x44010e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440113))&65535u));return;} }
case UINT32_C(0x440110): { /* jmp 0x4401c6 */ tick(s,UINT32_C(0x440110),3); s->ip=(sb(s,CS)+((UINT32_C(0x4401c6))&65535u));return; }
case UINT32_C(0x440113): { /* mov es, word ptr [0x700c] */ tick(s,UINT32_C(0x440113),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x700c))&65535u)),16)); }
case UINT32_C(0x440117): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x440117),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44011b): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x44011b),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440120): { /* mov word ptr [bp - 0x268], ax */ tick(s,UINT32_C(0x440120),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440124): { /* mov word ptr [bp - 0x266], dx */ tick(s,UINT32_C(0x440124),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440128): { /* mov ax, word ptr [bp - 0x26c] */ tick(s,UINT32_C(0x440128),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd94) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44012c): { /* mov dx, word ptr [bp - 0x26a] */ tick(s,UINT32_C(0x44012c),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd96) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440130): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x440130),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440134): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x440134),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440139): { /* push 1 */ tick(s,UINT32_C(0x440139),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x44013b): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x44013b),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x140),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440140): { /* add sp, 2 */ tick(s,UINT32_C(0x440140),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440143): { /* mov byte ptr [bp - 0xc], al */ tick(s,UINT32_C(0x440143),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440146): { /* cmp al, 3 */ tick(s,UINT32_C(0x440146),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x440148): { /* je 0x440150 */ tick(s,UINT32_C(0x440148),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440150))&65535u));return;} }
case UINT32_C(0x44014a): { /* mov ax, 0x25 */ tick(s,UINT32_C(0x44014a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x25)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44014d): { /* jmp 0x440260 */ tick(s,UINT32_C(0x44014d),3); s->ip=(sb(s,CS)+((UINT32_C(0x440260))&65535u));return; }
case UINT32_C(0x440150): { /* mov al, byte ptr [bp - 0xc] */ tick(s,UINT32_C(0x440150),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440153): { /* push ax */ tick(s,UINT32_C(0x440153),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440154): { /* lea ax, [bp - 0x264] */ tick(s,UINT32_C(0x440154),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440158): { /* push ss */ tick(s,UINT32_C(0x440158),1); push(s,s->seg[2],16); }
case UINT32_C(0x440159): { /* push ax */ tick(s,UINT32_C(0x440159),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44015a): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x44015a),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x15f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44015f): { /* add sp, 6 */ tick(s,UINT32_C(0x44015f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440162): { /* sub ah, ah */ tick(s,UINT32_C(0x440162),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x440164): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x440164),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440167): { /* or ax, ax */ tick(s,UINT32_C(0x440167),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440169): { /* jne 0x440182 */ tick(s,UINT32_C(0x440169),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440182))&65535u));return;} }
case UINT32_C(0x44016b): { /* lea ax, [bp - 0x264] */ tick(s,UINT32_C(0x44016b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffd9c) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44016f): { /* push ss */ tick(s,UINT32_C(0x44016f),1); push(s,s->seg[2],16); }
case UINT32_C(0x440170): { /* push ax */ tick(s,UINT32_C(0x440170),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440171): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x440171),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x176),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440176): { /* add sp, 4 */ tick(s,UINT32_C(0x440176),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440179): { /* sub ah, ah */ tick(s,UINT32_C(0x440179),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x44017b): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x44017b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44017e): { /* or ax, ax */ tick(s,UINT32_C(0x44017e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440180): { /* je 0x4401a0 */ tick(s,UINT32_C(0x440180),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4401a0))&65535u));return;} }
case UINT32_C(0x440182): { /* mov ax, word ptr [bp - 0x268] */ tick(s,UINT32_C(0x440182),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd98) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440186): { /* mov dx, word ptr [bp - 0x266] */ tick(s,UINT32_C(0x440186),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffd9a) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44018a): { /* mov es, word ptr [0x700c] */ tick(s,UINT32_C(0x44018a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x700c))&65535u)),16)); }
case UINT32_C(0x44018e): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x44018e),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440192): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x440192),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440197): { /* mov ax, 0x25 */ tick(s,UINT32_C(0x440197),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x25)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44019a): { /* pop ds */ tick(s,UINT32_C(0x44019a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44019b): { /* leave  */ tick(s,UINT32_C(0x44019b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44019c): { /* retf  */ tick(s,UINT32_C(0x44019c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44019d): { /* jmp 0x4401c4 */ if(rd(s,UINT32_C(0x44019d),16)==0x9090){record_tick(s,UINT32_C(0x44019d));record_tick(s,UINT32_C(0x44019e));s->ip=UINT32_C(0x44019f);return;}tick(s,UINT32_C(0x44019d),2); s->ip=(sb(s,CS)+((UINT32_C(0x4401c4))&65535u));return; }
case UINT32_C(0x44019f): { /* nop  */ tick(s,UINT32_C(0x44019f),1);  }
case UINT32_C(0x4401a0): { /* cmp byte ptr [bp - 0x258], 0 */ tick(s,UINT32_C(0x4401a0),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffda8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4401a5): { /* jne 0x4401ae */ tick(s,UINT32_C(0x4401a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4401ae))&65535u));return;} }
case UINT32_C(0x4401a7): { /* cmp byte ptr [bp - 0x24c], 8 */ tick(s,UINT32_C(0x4401a7),5); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffdb4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x4401ac): { /* je 0x4401b6 */ tick(s,UINT32_C(0x4401ac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4401b6))&65535u));return;} }
case UINT32_C(0x4401ae): { /* mov ax, 0x25 */ tick(s,UINT32_C(0x4401ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x25)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401b1): { /* pop ds */ tick(s,UINT32_C(0x4401b1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4401b2): { /* leave  */ tick(s,UINT32_C(0x4401b2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401b3): { /* retf  */ tick(s,UINT32_C(0x4401b3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4401b4): { /* jmp 0x4401c4 */ if(rd(s,UINT32_C(0x4401b4),16)==0x9090){record_tick(s,UINT32_C(0x4401b4));record_tick(s,UINT32_C(0x4401b5));s->ip=UINT32_C(0x4401b6);return;}tick(s,UINT32_C(0x4401b4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4401c4))&65535u));return; }
case UINT32_C(0x4401b6): { /* mov ax, word ptr [bp - 0x254] */ tick(s,UINT32_C(0x4401b6),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdac) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401ba): { /* mov dx, word ptr [bp - 0x252] */ tick(s,UINT32_C(0x4401ba),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffdae) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401be): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4401be),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401c1): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4401c1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401c4): { /* jmp 0x4401d0 */ if(rd(s,UINT32_C(0x4401c4),16)==0x9090){record_tick(s,UINT32_C(0x4401c4));record_tick(s,UINT32_C(0x4401c5));s->ip=UINT32_C(0x4401c6);return;}tick(s,UINT32_C(0x4401c4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4401d0))&65535u));return; }
case UINT32_C(0x4401c6): { /* mov word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x4401c6),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x4401cb): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4401cb),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4401d0): { /* push 0x228 */ tick(s,UINT32_C(0x4401d0),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x4401d3): { /* push 0x1546 */ tick(s,UINT32_C(0x4401d3),3); push(s,UINT32_C(0x1546),16); }
case UINT32_C(0x4401d6): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4401d6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4401d9): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4401d9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4401dc): { /* lcall 0x210, 0x1f8 */ tick(s,UINT32_C(0x4401dc),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0x1f8);push(s,s->seg[CS],16);push(s,UINT32_C(0x1e1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4401e1): { /* add sp, 8 */ tick(s,UINT32_C(0x4401e1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401e4): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x4401e4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401e7): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x4401e7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4401ea): { /* or dx, ax */ tick(s,UINT32_C(0x4401ea),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4401ec): { /* je 0x440254 */ tick(s,UINT32_C(0x4401ec),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440254))&65535u));return;} }
case UINT32_C(0x4401ee): { /* mov es, word ptr [0x700e] */ tick(s,UINT32_C(0x4401ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x700e))&65535u)),16)); }
case UINT32_C(0x4401f2): { /* cmp byte ptr es:[0x341c], 0 */ tick(s,UINT32_C(0x4401f2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4401f8): { /* je 0x440208 */ tick(s,UINT32_C(0x4401f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440208))&65535u));return;} }
case UINT32_C(0x4401fa): { /* push 1 */ tick(s,UINT32_C(0x4401fa),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4401fc): { /* push word ptr [bp - 8] */ tick(s,UINT32_C(0x4401fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4401ff): { /* push ax */ tick(s,UINT32_C(0x4401ff),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440200): { /* lcall 0x228, 0x7ac */ tick(s,UINT32_C(0x440200),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x7ac);push(s,s->seg[CS],16);push(s,UINT32_C(0x205),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440205): { /* add sp, 6 */ tick(s,UINT32_C(0x440205),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440208): { /* les bx, ptr [bp - 0xa] */ tick(s,UINT32_C(0x440208),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x44020b): { /* test byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x44020b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x440210): { /* je 0x440222 */ tick(s,UINT32_C(0x440210),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440222))&65535u));return;} }
case UINT32_C(0x440212): { /* cmp word ptr es:[bx + 0x16], 6 */ tick(s,UINT32_C(0x440212),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x6),v=alu(s,2,a,b,16); }
case UINT32_C(0x440217): { /* je 0x440222 */ tick(s,UINT32_C(0x440217),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440222))&65535u));return;} }
case UINT32_C(0x440219): { /* mov ax, 0x35 */ tick(s,UINT32_C(0x440219),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x35)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44021c): { /* pop ds */ tick(s,UINT32_C(0x44021c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44021d): { /* leave  */ tick(s,UINT32_C(0x44021d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44021e): { /* retf  */ tick(s,UINT32_C(0x44021e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44021f): { /* jmp 0x440251 */ if(rd(s,UINT32_C(0x44021f),16)==0x9090){record_tick(s,UINT32_C(0x44021f));record_tick(s,UINT32_C(0x440220));s->ip=UINT32_C(0x440221);return;}tick(s,UINT32_C(0x44021f),2); s->ip=(sb(s,CS)+((UINT32_C(0x440251))&65535u));return; }
case UINT32_C(0x440221): { /* nop  */ tick(s,UINT32_C(0x440221),1);  }
case UINT32_C(0x440222): { /* mov word ptr es:[bx + 0x16], 0 */ tick(s,UINT32_C(0x440222),6); wr(s,(sb(s,0)+((UINT32_C(0x16) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x440228): { /* mov word ptr es:[bx + 0x14], 0 */ tick(s,UINT32_C(0x440228),6); wr(s,(sb(s,0)+((UINT32_C(0x14) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x44022e): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x44022e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440231): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x440231),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440234): { /* mov word ptr es:[bx + 8], ax */ tick(s,UINT32_C(0x440234),4); wr(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440238): { /* mov word ptr es:[bx + 0xa], dx */ tick(s,UINT32_C(0x440238),4); wr(s,(sb(s,0)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44023c): { /* and byte ptr es:[bx + 0x18], 0xf7 */ tick(s,UINT32_C(0x44023c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xf7),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x440241): { /* or byte ptr es:[bx + 0x18], 4 */ tick(s,UINT32_C(0x440241),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x440246): { /* and byte ptr es:[bx + 0x18], 0xee */ tick(s,UINT32_C(0x440246),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xee),v=alu(s,4,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x18) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x44024b): { /* mov word ptr es:[bx + 0x1a], 0 */ tick(s,UINT32_C(0x44024b),6); wr(s,(sb(s,0)+((UINT32_C(0x1a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x440251): { /* jmp 0x44025a */ if(rd(s,UINT32_C(0x440251),16)==0x9090){record_tick(s,UINT32_C(0x440251));record_tick(s,UINT32_C(0x440252));s->ip=UINT32_C(0x440253);return;}tick(s,UINT32_C(0x440251),2); s->ip=(sb(s,CS)+((UINT32_C(0x44025a))&65535u));return; }
case UINT32_C(0x440253): { /* nop  */ tick(s,UINT32_C(0x440253),1);  }
case UINT32_C(0x440254): { /* mov ax, 3 */ tick(s,UINT32_C(0x440254),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440257): { /* pop ds */ tick(s,UINT32_C(0x440257),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440258): { /* leave  */ tick(s,UINT32_C(0x440258),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440259): { /* retf  */ tick(s,UINT32_C(0x440259),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44025a): { /* sub ax, ax */ tick(s,UINT32_C(0x44025a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44025c): { /* pop ds */ tick(s,UINT32_C(0x44025c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44025d): { /* leave  */ tick(s,UINT32_C(0x44025d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44025e): { /* retf  */ tick(s,UINT32_C(0x44025e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44025f): { /* nop  */ tick(s,UINT32_C(0x44025f),1);  }
case UINT32_C(0x440260): { /* pop ds */ tick(s,UINT32_C(0x440260),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440261): { /* leave  */ tick(s,UINT32_C(0x440261),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440262): { /* retf  */ tick(s,UINT32_C(0x440262),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440263): { /* nop  */ tick(s,UINT32_C(0x440263),1);  }
case UINT32_C(0x440264): { /* push ds */ tick(s,UINT32_C(0x440264),1); push(s,s->seg[3],16); }
case UINT32_C(0x440265): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440265),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440268): { /* mov ds, ax */ tick(s,UINT32_C(0x440268),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x44026a): { /* mov al, 1 */ tick(s,UINT32_C(0x44026a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44026c): { /* mov es, word ptr [0x7010] */ tick(s,UINT32_C(0x44026c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7010))&65535u)),16)); }
case UINT32_C(0x440270): { /* mov byte ptr es:[0x3423], al */ tick(s,UINT32_C(0x440270),4); wr(s,(sb(s,0)+((UINT32_C(0x3423))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440274): { /* mov es, word ptr [0x7012] */ tick(s,UINT32_C(0x440274),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7012))&65535u)),16)); }
case UINT32_C(0x440278): { /* mov byte ptr es:[0x340a], al */ tick(s,UINT32_C(0x440278),4); wr(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44027c): { /* pop ds */ tick(s,UINT32_C(0x44027c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44027d): { /* retf  */ tick(s,UINT32_C(0x44027d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44027e): { /* push bp */ tick(s,UINT32_C(0x44027e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44027f): { /* mov bp, sp */ tick(s,UINT32_C(0x44027f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440281): { /* push ds */ tick(s,UINT32_C(0x440281),1); push(s,s->seg[3],16); }
case UINT32_C(0x440282): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440282),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440285): { /* mov ds, ax */ tick(s,UINT32_C(0x440285),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440287): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x440287),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x44028a): { /* mov word ptr es:[bx], 0x2b78 */ tick(s,UINT32_C(0x44028a),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2b78),16); }
case UINT32_C(0x44028f): { /* mov word ptr es:[bx + 2], ds */ tick(s,UINT32_C(0x44028f),4); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[3],16); }
case UINT32_C(0x440293): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x440293),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440296): { /* mov word ptr es:[bx], 0x13b8 */ tick(s,UINT32_C(0x440296),5); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x13b8),16); }
case UINT32_C(0x44029b): { /* mov word ptr es:[bx + 2], 0x338 */ tick(s,UINT32_C(0x44029b),6); wr(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x4402a1): { /* pop ds */ tick(s,UINT32_C(0x4402a1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4402a2): { /* leave  */ tick(s,UINT32_C(0x4402a2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402a3): { /* retf  */ tick(s,UINT32_C(0x4402a3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4402a4): { /* pop ds */ tick(s,UINT32_C(0x4402a4),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4402a5): { /* leave  */ tick(s,UINT32_C(0x4402a5),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402a6): { /* retf  */ tick(s,UINT32_C(0x4402a6),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4402a7): { /* nop  */ tick(s,UINT32_C(0x4402a7),1);  }
case UINT32_C(0x4402a8): { /* enter 0x36, 0 */ tick(s,UINT32_C(0x4402a8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-54); }
case UINT32_C(0x4402ac): { /* push di */ tick(s,UINT32_C(0x4402ac),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4402ad): { /* push si */ tick(s,UINT32_C(0x4402ad),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4402ae): { /* push ds */ tick(s,UINT32_C(0x4402ae),1); push(s,s->seg[3],16); }
case UINT32_C(0x4402af): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4402af),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402b2): { /* mov ds, ax */ tick(s,UINT32_C(0x4402b2),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4402b4): { /* mov byte ptr [bp - 0x30], 0 */ tick(s,UINT32_C(0x4402b4),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4402b8): { /* push 1 */ tick(s,UINT32_C(0x4402b8),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4402ba): { /* push 0x338 */ tick(s,UINT32_C(0x4402ba),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4402bd): { /* push 0x28f6 */ tick(s,UINT32_C(0x4402bd),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x4402c0): { /* les bx, ptr [bp + 8] */ tick(s,UINT32_C(0x4402c0),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4402c3): { /* push word ptr es:[bx + 2] */ tick(s,UINT32_C(0x4402c3),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402c7): { /* push word ptr es:[bx] */ tick(s,UINT32_C(0x4402c7),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402ca): { /* push cs */ tick(s,UINT32_C(0x4402ca),1); push(s,s->seg[1],16); }
case UINT32_C(0x4402cb): { /* call 0x440b1c */ tick(s,UINT32_C(0x4402cb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440b1c))&65535u));push(s,UINT32_C(0x2ce),16);s->ip=target;return; }
case UINT32_C(0x4402ce): { /* add sp, 0xa */ tick(s,UINT32_C(0x4402ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402d1): { /* mov al, 1 */ tick(s,UINT32_C(0x4402d1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4402d3): { /* mov byte ptr [bp - 2], al */ tick(s,UINT32_C(0x4402d3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4402d6): { /* mov es, word ptr [0x7014] */ tick(s,UINT32_C(0x4402d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7014))&65535u)),16)); }
case UINT32_C(0x4402da): { /* mov byte ptr es:[0x3406], al */ tick(s,UINT32_C(0x4402da),4); wr(s,(sb(s,0)+((UINT32_C(0x3406))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4402de): { /* push ds */ tick(s,UINT32_C(0x4402de),1); push(s,s->seg[3],16); }
case UINT32_C(0x4402df): { /* push 0x2d38 */ tick(s,UINT32_C(0x4402df),3); push(s,UINT32_C(0x2d38),16); }
case UINT32_C(0x4402e2): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4402e2),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402e5): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x4402e5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402e8): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4402e8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4402eb): { /* push cs */ tick(s,UINT32_C(0x4402eb),1); push(s,s->seg[1],16); }
case UINT32_C(0x4402ec): { /* call 0x440c28 */ tick(s,UINT32_C(0x4402ec),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440c28))&65535u));push(s,UINT32_C(0x2ef),16);s->ip=target;return; }
case UINT32_C(0x4402ef): { /* add sp, 0xa */ tick(s,UINT32_C(0x4402ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402f2): { /* mov si, ax */ tick(s,UINT32_C(0x4402f2),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4402f4): { /* cmp si, -1 */ tick(s,UINT32_C(0x4402f4),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x4402f7): { /* jne 0x4402fc */ tick(s,UINT32_C(0x4402f7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4402fc))&65535u));return;} }
case UINT32_C(0x4402f9): { /* jmp 0x4405d6 */ tick(s,UINT32_C(0x4402f9),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d6))&65535u));return; }
case UINT32_C(0x4402fc): { /* jmp 0x44057a */ tick(s,UINT32_C(0x4402fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x44057a))&65535u));return; }
case UINT32_C(0x4402ff): { /* nop  */ tick(s,UINT32_C(0x4402ff),1);  }
case UINT32_C(0x440300): { /* mov es, word ptr [0x7016] */ tick(s,UINT32_C(0x440300),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7016))&65535u)),16)); }
case UINT32_C(0x440304): { /* mov byte ptr es:[0x3426], 0 */ tick(s,UINT32_C(0x440304),6); wr(s,(sb(s,0)+((UINT32_C(0x3426))&65535u)),UINT32_C(0x0),8); }
s->ip=UINT32_C(0x44030a);return;
case UINT32_C(0x440308): { /* xor al, 0 */ tick(s,UINT32_C(0x440308),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44030a): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x44030a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x44030d): { /* nop  */ tick(s,UINT32_C(0x44030d),1);  }
case UINT32_C(0x44030e): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x44030e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x440312): { /* les bx, ptr es:[0x115a] */ tick(s,UINT32_C(0x440312),5); uint32_t a=(sb(s,0)+((UINT32_C(0x115a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440317): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x440317),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x44031b): { /* jne 0x440328 */ tick(s,UINT32_C(0x44031b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440328))&65535u));return;} }
case UINT32_C(0x44031d): { /* push ds */ tick(s,UINT32_C(0x44031d),1); push(s,s->seg[3],16); }
case UINT32_C(0x44031e): { /* push 0x2d4a */ tick(s,UINT32_C(0x44031e),3); push(s,UINT32_C(0x2d4a),16); }
case UINT32_C(0x440321): { /* push cs */ tick(s,UINT32_C(0x440321),1); push(s,s->seg[1],16); }
case UINT32_C(0x440322): { /* call 0x440004 */ tick(s,UINT32_C(0x440322),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x325),16);s->ip=target;return; }
case UINT32_C(0x440325): { /* add sp, 4 */ tick(s,UINT32_C(0x440325),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440328): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x440328),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x44032c): { /* push word ptr es:[0x115c] */ tick(s,UINT32_C(0x44032c),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),16),16); }
case UINT32_C(0x440331): { /* push word ptr es:[0x115a] */ tick(s,UINT32_C(0x440331),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),16),16); }
case UINT32_C(0x440336): { /* push cs */ tick(s,UINT32_C(0x440336),1); push(s,s->seg[1],16); }
case UINT32_C(0x440337): { /* call 0x44004a */ tick(s,UINT32_C(0x440337),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44004a))&65535u));push(s,UINT32_C(0x33a),16);s->ip=target;return; }
case UINT32_C(0x440338): { /* adc ch, bh */ tick(s,UINT32_C(0x440338),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[3] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x44033a): { /* add sp, 4 */ tick(s,UINT32_C(0x44033a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44033d): { /* mov word ptr [bp - 0x36], ax */ tick(s,UINT32_C(0x44033d),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffca) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440340): { /* or ax, ax */ tick(s,UINT32_C(0x440340),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440342): { /* je 0x440396 */ tick(s,UINT32_C(0x440342),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440396))&65535u));return;} }
case UINT32_C(0x440344): { /* jmp 0x440380 */ if(rd(s,UINT32_C(0x440344),16)==0x9090){record_tick(s,UINT32_C(0x440344));record_tick(s,UINT32_C(0x440345));s->ip=UINT32_C(0x440346);return;}tick(s,UINT32_C(0x440344),2); s->ip=(sb(s,CS)+((UINT32_C(0x440380))&65535u));return; }
case UINT32_C(0x440346): { /* push ds */ tick(s,UINT32_C(0x440346),1); push(s,s->seg[3],16); }
case UINT32_C(0x440347): { /* push 0x2d67 */ tick(s,UINT32_C(0x440347),3); push(s,UINT32_C(0x2d67),16); }
case UINT32_C(0x44034a): { /* push cs */ tick(s,UINT32_C(0x44034a),1); push(s,s->seg[1],16); }
case UINT32_C(0x44034b): { /* call 0x440004 */ tick(s,UINT32_C(0x44034b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x34e),16);s->ip=target;return; }
case UINT32_C(0x44034e): { /* add sp, 4 */ tick(s,UINT32_C(0x44034e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440351): { /* jmp 0x440396 */ if(rd(s,UINT32_C(0x440351),16)==0x9090){record_tick(s,UINT32_C(0x440351));record_tick(s,UINT32_C(0x440352));s->ip=UINT32_C(0x440353);return;}tick(s,UINT32_C(0x440351),2); s->ip=(sb(s,CS)+((UINT32_C(0x440396))&65535u));return; }
case UINT32_C(0x440353): { /* nop  */ tick(s,UINT32_C(0x440353),1);  }
case UINT32_C(0x440354): { /* push ds */ tick(s,UINT32_C(0x440354),1); push(s,s->seg[3],16); }
case UINT32_C(0x440355): { /* push 0x2d84 */ tick(s,UINT32_C(0x440355),3); push(s,UINT32_C(0x2d84),16); }
case UINT32_C(0x440358): { /* push cs */ tick(s,UINT32_C(0x440358),1); push(s,s->seg[1],16); }
case UINT32_C(0x440359): { /* call 0x440004 */ tick(s,UINT32_C(0x440359),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x35c),16);s->ip=target;return; }
case UINT32_C(0x44035c): { /* add sp, 4 */ tick(s,UINT32_C(0x44035c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44035f): { /* jmp 0x440396 */ if(rd(s,UINT32_C(0x44035f),16)==0x9090){record_tick(s,UINT32_C(0x44035f));record_tick(s,UINT32_C(0x440360));s->ip=UINT32_C(0x440361);return;}tick(s,UINT32_C(0x44035f),2); s->ip=(sb(s,CS)+((UINT32_C(0x440396))&65535u));return; }
case UINT32_C(0x440361): { /* nop  */ tick(s,UINT32_C(0x440361),1);  }
case UINT32_C(0x440362): { /* push ds */ tick(s,UINT32_C(0x440362),1); push(s,s->seg[3],16); }
case UINT32_C(0x440363): { /* push 0x2d9f */ tick(s,UINT32_C(0x440363),3); push(s,UINT32_C(0x2d9f),16); }
case UINT32_C(0x440366): { /* push cs */ tick(s,UINT32_C(0x440366),1); push(s,s->seg[1],16); }
case UINT32_C(0x440367): { /* call 0x440004 */ tick(s,UINT32_C(0x440367),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x36a),16);s->ip=target;return; }
case UINT32_C(0x44036a): { /* add sp, 4 */ tick(s,UINT32_C(0x44036a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44036d): { /* jmp 0x440396 */ if(rd(s,UINT32_C(0x44036d),16)==0x9090){record_tick(s,UINT32_C(0x44036d));record_tick(s,UINT32_C(0x44036e));s->ip=UINT32_C(0x44036f);return;}tick(s,UINT32_C(0x44036d),2); s->ip=(sb(s,CS)+((UINT32_C(0x440396))&65535u));return; }
case UINT32_C(0x44036f): { /* nop  */ tick(s,UINT32_C(0x44036f),1);  }
case UINT32_C(0x440370): { /* push ds */ tick(s,UINT32_C(0x440370),1); push(s,s->seg[3],16); }
case UINT32_C(0x440371): { /* push 0x2db4 */ tick(s,UINT32_C(0x440371),3); push(s,UINT32_C(0x2db4),16); }
case UINT32_C(0x440374): { /* push cs */ tick(s,UINT32_C(0x440374),1); push(s,s->seg[1],16); }
case UINT32_C(0x440375): { /* call 0x440004 */ tick(s,UINT32_C(0x440375),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x378),16);s->ip=target;return; }
case UINT32_C(0x440378): { /* add sp, 4 */ tick(s,UINT32_C(0x440378),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44037b): { /* jmp 0x440396 */ if(rd(s,UINT32_C(0x44037b),16)==0x9090){record_tick(s,UINT32_C(0x44037b));record_tick(s,UINT32_C(0x44037c));s->ip=UINT32_C(0x44037d);return;}tick(s,UINT32_C(0x44037b),2); s->ip=(sb(s,CS)+((UINT32_C(0x440396))&65535u));return; }
case UINT32_C(0x44037d): { /* jmp 0x440396 */ if(rd(s,UINT32_C(0x44037d),16)==0x9090){record_tick(s,UINT32_C(0x44037d));record_tick(s,UINT32_C(0x44037e));s->ip=UINT32_C(0x44037f);return;}tick(s,UINT32_C(0x44037d),2); s->ip=(sb(s,CS)+((UINT32_C(0x440396))&65535u));return; }
case UINT32_C(0x44037f): { /* nop  */ tick(s,UINT32_C(0x44037f),1);  }
case UINT32_C(0x440380): { /* cmp ax, 0x35 */ tick(s,UINT32_C(0x440380),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x35),v=alu(s,2,a,b,16); }
case UINT32_C(0x440383): { /* je 0x440362 */ tick(s,UINT32_C(0x440383),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440362))&65535u));return;} }
case UINT32_C(0x440385): { /* ja 0x440396 */ tick(s,UINT32_C(0x440385),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440396))&65535u));return;} }
case UINT32_C(0x440387): { /* dec al */ tick(s,UINT32_C(0x440387),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440389): { /* je 0x440346 */ tick(s,UINT32_C(0x440389),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440346))&65535u));return;} }
case UINT32_C(0x44038b): { /* sub al, 2 */ tick(s,UINT32_C(0x44038b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44038d): { /* je 0x440370 */ tick(s,UINT32_C(0x44038d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440370))&65535u));return;} }
case UINT32_C(0x44038f): { /* sub al, 0x22 */ tick(s,UINT32_C(0x44038f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x22),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440391): { /* je 0x440354 */ tick(s,UINT32_C(0x440391),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440354))&65535u));return;} }
case UINT32_C(0x440393): { /* jmp 0x440396 */ if(rd(s,UINT32_C(0x440393),16)==0x9090){record_tick(s,UINT32_C(0x440393));record_tick(s,UINT32_C(0x440394));s->ip=UINT32_C(0x440395);return;}tick(s,UINT32_C(0x440393),2); s->ip=(sb(s,CS)+((UINT32_C(0x440396))&65535u));return; }
case UINT32_C(0x440395): { /* nop  */ tick(s,UINT32_C(0x440395),1);  }
case UINT32_C(0x440396): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x440396),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x440399): { /* nop  */ tick(s,UINT32_C(0x440399),1);  }
case UINT32_C(0x44039a): { /* mov byte ptr [0x2cc3], 1 */ tick(s,UINT32_C(0x44039a),5); wr(s,(sb(s,3)+((UINT32_C(0x2cc3))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x44039f): { /* push ds */ tick(s,UINT32_C(0x44039f),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403a0): { /* push 0x2dc7 */ tick(s,UINT32_C(0x4403a0),3); push(s,UINT32_C(0x2dc7),16); }
case UINT32_C(0x4403a3): { /* push ds */ tick(s,UINT32_C(0x4403a3),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403a4): { /* push 0x2bfc */ tick(s,UINT32_C(0x4403a4),3); push(s,UINT32_C(0x2bfc),16); }
case UINT32_C(0x4403a7): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x4403a7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4403ac): { /* add sp, 8 */ tick(s,UINT32_C(0x4403ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403af): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x4403af),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x4403b2): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x4403b2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x4403b6): { /* les bx, ptr es:[0x115a] */ tick(s,UINT32_C(0x4403b6),5); uint32_t a=(sb(s,0)+((UINT32_C(0x115a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4403bb): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x4403bb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4403bf): { /* jne 0x4403cc */ tick(s,UINT32_C(0x4403bf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4403cc))&65535u));return;} }
case UINT32_C(0x4403c1): { /* push ds */ tick(s,UINT32_C(0x4403c1),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403c2): { /* push 0x2dce */ tick(s,UINT32_C(0x4403c2),3); push(s,UINT32_C(0x2dce),16); }
case UINT32_C(0x4403c5): { /* push cs */ tick(s,UINT32_C(0x4403c5),1); push(s,s->seg[1],16); }
case UINT32_C(0x4403c6): { /* call 0x440004 */ tick(s,UINT32_C(0x4403c6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x3c9),16);s->ip=target;return; }
case UINT32_C(0x4403c9): { /* add sp, 4 */ tick(s,UINT32_C(0x4403c9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403cc): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x4403cc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x4403d0): { /* push word ptr es:[0x115c] */ tick(s,UINT32_C(0x4403d0),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),16),16); }
case UINT32_C(0x4403d5): { /* push word ptr es:[0x115a] */ tick(s,UINT32_C(0x4403d5),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),16),16); }
case UINT32_C(0x4403da): { /* push ds */ tick(s,UINT32_C(0x4403da),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403db): { /* push 0x2b78 */ tick(s,UINT32_C(0x4403db),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x4403de): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x4403de),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x3e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4403e3): { /* add sp, 8 */ tick(s,UINT32_C(0x4403e3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403e6): { /* push ds */ tick(s,UINT32_C(0x4403e6),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403e7): { /* push 0x2deb */ tick(s,UINT32_C(0x4403e7),3); push(s,UINT32_C(0x2deb),16); }
case UINT32_C(0x4403ea): { /* push ds */ tick(s,UINT32_C(0x4403ea),1); push(s,s->seg[3],16); }
case UINT32_C(0x4403eb): { /* push 0x2b78 */ tick(s,UINT32_C(0x4403eb),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x4403ee): { /* push cs */ tick(s,UINT32_C(0x4403ee),1); push(s,s->seg[1],16); }
case UINT32_C(0x4403ef): { /* call 0x44095e */ tick(s,UINT32_C(0x4403ef),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44095e))&65535u));push(s,UINT32_C(0x3f2),16);s->ip=target;return; }
case UINT32_C(0x4403f2): { /* add sp, 8 */ tick(s,UINT32_C(0x4403f2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4403f5): { /* mov byte ptr [0x2cc4], 1 */ tick(s,UINT32_C(0x4403f5),5); wr(s,(sb(s,3)+((UINT32_C(0x2cc4))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4403fa): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x4403fa),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x4403fd): { /* nop  */ tick(s,UINT32_C(0x4403fd),1);  }
case UINT32_C(0x4403fe): { /* mov al, 1 */ tick(s,UINT32_C(0x4403fe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440400): { /* mov es, word ptr [0x701a] */ tick(s,UINT32_C(0x440400),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x701a))&65535u)),16)); }
case UINT32_C(0x440404): { /* mov byte ptr es:[0x33f9], al */ tick(s,UINT32_C(0x440404),4); wr(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440408): { /* mov es, word ptr [0x7012] */ tick(s,UINT32_C(0x440408),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7012))&65535u)),16)); }
case UINT32_C(0x44040c): { /* mov byte ptr es:[0x340a], al */ tick(s,UINT32_C(0x44040c),4); wr(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440410): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x440410),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x440413): { /* nop  */ tick(s,UINT32_C(0x440413),1);  }
case UINT32_C(0x440414): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x440414),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x440418): { /* les bx, ptr es:[0x115a] */ tick(s,UINT32_C(0x440418),5); uint32_t a=(sb(s,0)+((UINT32_C(0x115a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x44041d): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x44041d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x440421): { /* jne 0x44042e */ tick(s,UINT32_C(0x440421),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44042e))&65535u));return;} }
case UINT32_C(0x440423): { /* push ds */ tick(s,UINT32_C(0x440423),1); push(s,s->seg[3],16); }
case UINT32_C(0x440424): { /* push 0x2df0 */ tick(s,UINT32_C(0x440424),3); push(s,UINT32_C(0x2df0),16); }
case UINT32_C(0x440427): { /* push cs */ tick(s,UINT32_C(0x440427),1); push(s,s->seg[1],16); }
case UINT32_C(0x440428): { /* call 0x440004 */ tick(s,UINT32_C(0x440428),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x42b),16);s->ip=target;return; }
case UINT32_C(0x44042b): { /* add sp, 4 */ tick(s,UINT32_C(0x44042b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44042e): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x44042e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x440432): { /* push word ptr es:[0x115c] */ tick(s,UINT32_C(0x440432),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),16),16); }
case UINT32_C(0x440437): { /* push word ptr es:[0x115a] */ tick(s,UINT32_C(0x440437),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),16),16); }
case UINT32_C(0x44043c): { /* push 0x338 */ tick(s,UINT32_C(0x44043c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x44043f): { /* push 0x13b8 */ tick(s,UINT32_C(0x44043f),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x440442): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x440442),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x447),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440447): { /* add sp, 8 */ tick(s,UINT32_C(0x440447),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44044a): { /* mov al, 1 */ tick(s,UINT32_C(0x44044a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44044c): { /* mov byte ptr [0x2cc5], al */ tick(s,UINT32_C(0x44044c),3); wr(s,(sb(s,3)+((UINT32_C(0x2cc5))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44044f): { /* mov es, word ptr [0x701a] */ tick(s,UINT32_C(0x44044f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x701a))&65535u)),16)); }
case UINT32_C(0x440453): { /* mov byte ptr es:[0x33f9], al */ tick(s,UINT32_C(0x440453),4); wr(s,(sb(s,0)+((UINT32_C(0x33f9))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440457): { /* mov es, word ptr [0x7012] */ tick(s,UINT32_C(0x440457),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7012))&65535u)),16)); }
case UINT32_C(0x44045b): { /* mov byte ptr es:[0x340a], al */ tick(s,UINT32_C(0x44045b),4); wr(s,(sb(s,0)+((UINT32_C(0x340a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44045f): { /* push ds */ tick(s,UINT32_C(0x44045f),1); push(s,s->seg[3],16); }
case UINT32_C(0x440460): { /* push 0x2e0d */ tick(s,UINT32_C(0x440460),3); push(s,UINT32_C(0x2e0d),16); }
case UINT32_C(0x440463): { /* push 0x338 */ tick(s,UINT32_C(0x440463),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440466): { /* push 0x13b8 */ tick(s,UINT32_C(0x440466),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x440469): { /* push cs */ tick(s,UINT32_C(0x440469),1); push(s,s->seg[1],16); }
case UINT32_C(0x44046a): { /* call 0x44095e */ tick(s,UINT32_C(0x44046a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44095e))&65535u));push(s,UINT32_C(0x46d),16);s->ip=target;return; }
case UINT32_C(0x44046d): { /* add sp, 8 */ tick(s,UINT32_C(0x44046d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440470): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x440470),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x440473): { /* nop  */ tick(s,UINT32_C(0x440473),1);  }
case UINT32_C(0x440474): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x440474),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x440478): { /* mov ax, word ptr es:[0x115a] */ tick(s,UINT32_C(0x440478),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44047c): { /* mov dx, word ptr es:[0x115c] */ tick(s,UINT32_C(0x44047c),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440481): { /* mov word ptr [bp - 0x34], ax */ tick(s,UINT32_C(0x440481),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440484): { /* mov word ptr [bp - 0x32], dx */ tick(s,UINT32_C(0x440484),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440487): { /* cmp byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x440487),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x44048b): { /* jne 0x440494 */ tick(s,UINT32_C(0x44048b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440494))&65535u));return;} }
case UINT32_C(0x44048d): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x44048d),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x440491): { /* jmp 0x4404a6 */ if(rd(s,UINT32_C(0x440491),16)==0x9090){record_tick(s,UINT32_C(0x440491));record_tick(s,UINT32_C(0x440492));s->ip=UINT32_C(0x440493);return;}tick(s,UINT32_C(0x440491),2); s->ip=(sb(s,CS)+((UINT32_C(0x4404a6))&65535u));return; }
case UINT32_C(0x440493): { /* nop  */ tick(s,UINT32_C(0x440493),1);  }
case UINT32_C(0x440494): { /* push ds */ tick(s,UINT32_C(0x440494),1); push(s,s->seg[3],16); }
case UINT32_C(0x440495): { /* push 0x2b76 */ tick(s,UINT32_C(0x440495),3); push(s,UINT32_C(0x2b76),16); }
case UINT32_C(0x440498): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x440498),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44049b): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x44049b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44049e): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x44049e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x4a3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4404a3): { /* add sp, 8 */ tick(s,UINT32_C(0x4404a3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404a6): { /* push word ptr [bp - 0x32] */ tick(s,UINT32_C(0x4404a6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffce) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4404a9): { /* push word ptr [bp - 0x34] */ tick(s,UINT32_C(0x4404a9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffcc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4404ac): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4404ac),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4404af): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4404af),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4404b2): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x4404b2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x4b7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4404b7): { /* add sp, 8 */ tick(s,UINT32_C(0x4404b7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404ba): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x4404ba),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x4404bd): { /* nop  */ tick(s,UINT32_C(0x4404bd),1);  }
case UINT32_C(0x4404be): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x4404be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x4404c2): { /* les bx, ptr es:[0x115a] */ tick(s,UINT32_C(0x4404c2),5); uint32_t a=(sb(s,0)+((UINT32_C(0x115a))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4404c7): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x4404c7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4404cb): { /* jne 0x440501 */ tick(s,UINT32_C(0x4404cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440501))&65535u));return;} }
case UINT32_C(0x4404cd): { /* push ds */ tick(s,UINT32_C(0x4404cd),1); push(s,s->seg[3],16); }
case UINT32_C(0x4404ce): { /* push 0x2e10 */ tick(s,UINT32_C(0x4404ce),3); push(s,UINT32_C(0x2e10),16); }
case UINT32_C(0x4404d1): { /* push ds */ tick(s,UINT32_C(0x4404d1),1); push(s,s->seg[3],16); }
case UINT32_C(0x4404d2): { /* push 0x6490 */ tick(s,UINT32_C(0x4404d2),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x4404d5): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x4404d5),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x4da),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4404da): { /* add sp, 8 */ tick(s,UINT32_C(0x4404da),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404dd): { /* push ds */ tick(s,UINT32_C(0x4404dd),1); push(s,s->seg[3],16); }
case UINT32_C(0x4404de): { /* push 0x2cc6 */ tick(s,UINT32_C(0x4404de),3); push(s,UINT32_C(0x2cc6),16); }
case UINT32_C(0x4404e1): { /* push 0x338 */ tick(s,UINT32_C(0x4404e1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4404e4): { /* push 0x28f6 */ tick(s,UINT32_C(0x4404e4),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x4404e7): { /* push ds */ tick(s,UINT32_C(0x4404e7),1); push(s,s->seg[3],16); }
case UINT32_C(0x4404e8): { /* push 0x2e2e */ tick(s,UINT32_C(0x4404e8),3); push(s,UINT32_C(0x2e2e),16); }
case UINT32_C(0x4404eb): { /* push ds */ tick(s,UINT32_C(0x4404eb),1); push(s,s->seg[3],16); }
case UINT32_C(0x4404ec): { /* push 0x6490 */ tick(s,UINT32_C(0x4404ec),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x4404ef): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x4404ef),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x4f4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4404f4): { /* add sp, 0x10 */ tick(s,UINT32_C(0x4404f4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4404f7): { /* push 1 */ tick(s,UINT32_C(0x4404f7),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4404f9): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x4404f9),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x4fe),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4404fe): { /* add sp, 2 */ tick(s,UINT32_C(0x4404fe),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440501): { /* mov es, word ptr [0x7018] */ tick(s,UINT32_C(0x440501),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7018))&65535u)),16)); }
case UINT32_C(0x440505): { /* push word ptr es:[0x115c] */ tick(s,UINT32_C(0x440505),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),16),16); }
case UINT32_C(0x44050a): { /* push word ptr es:[0x115a] */ tick(s,UINT32_C(0x44050a),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),16),16); }
case UINT32_C(0x44050f): { /* lcall 0x158, 0x39c */ tick(s,UINT32_C(0x44050f),5); uint32_t selector=UINT32_C(0x158),offset=UINT32_C(0x39c);push(s,s->seg[CS],16);push(s,UINT32_C(0x514),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440514): { /* add sp, 4 */ tick(s,UINT32_C(0x440514),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440517): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x440517),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x44051a): { /* mov byte ptr [bp - 0x30], 1 */ tick(s,UINT32_C(0x44051a),4); wr(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x44051e): { /* jmp 0x4405d2 */ tick(s,UINT32_C(0x44051e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x440521): { /* nop  */ tick(s,UINT32_C(0x440521),1);  }
case UINT32_C(0x440522): { /* push ds */ tick(s,UINT32_C(0x440522),1); push(s,s->seg[3],16); }
case UINT32_C(0x440523): { /* push 0x2b14 */ tick(s,UINT32_C(0x440523),3); push(s,UINT32_C(0x2b14),16); }
case UINT32_C(0x440526): { /* push ds */ tick(s,UINT32_C(0x440526),1); push(s,s->seg[3],16); }
case UINT32_C(0x440527): { /* push 0x2b5a */ tick(s,UINT32_C(0x440527),3); push(s,UINT32_C(0x2b5a),16); }
case UINT32_C(0x44052a): { /* push ds */ tick(s,UINT32_C(0x44052a),1); push(s,s->seg[3],16); }
case UINT32_C(0x44052b): { /* push 0x2afe */ tick(s,UINT32_C(0x44052b),3); push(s,UINT32_C(0x2afe),16); }
case UINT32_C(0x44052e): { /* push ds */ tick(s,UINT32_C(0x44052e),1); push(s,s->seg[3],16); }
case UINT32_C(0x44052f): { /* push 0x2ace */ tick(s,UINT32_C(0x44052f),3); push(s,UINT32_C(0x2ace),16); }
case UINT32_C(0x440532): { /* push 0x338 */ tick(s,UINT32_C(0x440532),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440535): { /* push 0x3488 */ tick(s,UINT32_C(0x440535),3); push(s,UINT32_C(0x3488),16); }
case UINT32_C(0x440538): { /* push ds */ tick(s,UINT32_C(0x440538),1); push(s,s->seg[3],16); }
case UINT32_C(0x440539): { /* push 0x2aa2 */ tick(s,UINT32_C(0x440539),3); push(s,UINT32_C(0x2aa2),16); }
case UINT32_C(0x44053c): { /* push ds */ tick(s,UINT32_C(0x44053c),1); push(s,s->seg[3],16); }
case UINT32_C(0x44053d): { /* push 0x2e3c */ tick(s,UINT32_C(0x44053d),3); push(s,UINT32_C(0x2e3c),16); }
case UINT32_C(0x440540): { /* push ds */ tick(s,UINT32_C(0x440540),1); push(s,s->seg[3],16); }
case UINT32_C(0x440541): { /* push 0x6490 */ tick(s,UINT32_C(0x440541),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x440544): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x440544),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x549),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440549): { /* add sp, 0x20 */ tick(s,UINT32_C(0x440549),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x20),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44054c): { /* push 0 */ tick(s,UINT32_C(0x44054c),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x44054e): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x44054e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x553),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440553): { /* add sp, 2 */ tick(s,UINT32_C(0x440553),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440556): { /* mov es, word ptr [0x701c] */ tick(s,UINT32_C(0x440556),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x701c))&65535u)),16)); }
case UINT32_C(0x44055a): { /* mov byte ptr es:[0x33cc], 0 */ tick(s,UINT32_C(0x44055a),6); wr(s,(sb(s,0)+((UINT32_C(0x33cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x440560): { /* jmp 0x4405d2 */ if(rd(s,UINT32_C(0x440560),16)==0x9090){record_tick(s,UINT32_C(0x440560));record_tick(s,UINT32_C(0x440561));s->ip=UINT32_C(0x440562);return;}tick(s,UINT32_C(0x440560),2); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x440562): { /* push ds */ tick(s,UINT32_C(0x440562),1); push(s,s->seg[3],16); }
case UINT32_C(0x440563): { /* push 0x2e52 */ tick(s,UINT32_C(0x440563),3); push(s,UINT32_C(0x2e52),16); }
case UINT32_C(0x440566): { /* push cs */ tick(s,UINT32_C(0x440566),1); push(s,s->seg[1],16); }
case UINT32_C(0x440567): { /* call 0x440004 */ tick(s,UINT32_C(0x440567),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x56a),16);s->ip=target;return; }
case UINT32_C(0x44056a): { /* add sp, 4 */ tick(s,UINT32_C(0x44056a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44056d): { /* push 1 */ tick(s,UINT32_C(0x44056d),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x44056f): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x44056f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x574),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440574): { /* add sp, 2 */ tick(s,UINT32_C(0x440574),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440577): { /* jmp 0x4405d2 */ if(rd(s,UINT32_C(0x440577),16)==0x9090){record_tick(s,UINT32_C(0x440577));record_tick(s,UINT32_C(0x440578));s->ip=UINT32_C(0x440579);return;}tick(s,UINT32_C(0x440577),2); s->ip=(sb(s,CS)+((UINT32_C(0x4405d2))&65535u));return; }
case UINT32_C(0x440579): { /* nop  */ tick(s,UINT32_C(0x440579),1);  }
case UINT32_C(0x44057a): { /* cmp ax, 0x6f */ tick(s,UINT32_C(0x44057a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6f),v=alu(s,2,a,b,16); }
case UINT32_C(0x44057d): { /* jne 0x440582 */ tick(s,UINT32_C(0x44057d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440582))&65535u));return;} }
case UINT32_C(0x44057f): { /* jmp 0x4403b2 */ tick(s,UINT32_C(0x44057f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4403b2))&65535u));return; }
case UINT32_C(0x440582): { /* ja 0x440562 */ tick(s,UINT32_C(0x440582),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440562))&65535u));return;} }
case UINT32_C(0x440584): { /* cmp al, 0x56 */ tick(s,UINT32_C(0x440584),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x56),v=alu(s,2,a,b,8); }
case UINT32_C(0x440586): { /* je 0x440522 */ tick(s,UINT32_C(0x440586),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440522))&65535u));return;} }
case UINT32_C(0x440588): { /* jg 0x4405b0 */ tick(s,UINT32_C(0x440588),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4405b0))&65535u));return;} }
case UINT32_C(0x44058a): { /* sub al, 0x44 */ tick(s,UINT32_C(0x44058a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x44),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44058c): { /* jne 0x440591 */ tick(s,UINT32_C(0x44058c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440591))&65535u));return;} }
case UINT32_C(0x44058e): { /* jmp 0x44030e */ tick(s,UINT32_C(0x44058e),3); s->ip=(sb(s,CS)+((UINT32_C(0x44030e))&65535u));return; }
case UINT32_C(0x440591): { /* sub al, 4 */ tick(s,UINT32_C(0x440591),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440593): { /* jne 0x440598 */ tick(s,UINT32_C(0x440593),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440598))&65535u));return;} }
case UINT32_C(0x440595): { /* jmp 0x440414 */ tick(s,UINT32_C(0x440595),3); s->ip=(sb(s,CS)+((UINT32_C(0x440414))&65535u));return; }
case UINT32_C(0x440598): { /* dec al */ tick(s,UINT32_C(0x440598),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44059a): { /* jne 0x44059f */ tick(s,UINT32_C(0x44059a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44059f))&65535u));return;} }
case UINT32_C(0x44059c): { /* jmp 0x4404be */ tick(s,UINT32_C(0x44059c),3); s->ip=(sb(s,CS)+((UINT32_C(0x4404be))&65535u));return; }
case UINT32_C(0x44059f): { /* sub al, 3 */ tick(s,UINT32_C(0x44059f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4405a1): { /* jne 0x4405a6 */ tick(s,UINT32_C(0x4405a1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4405a6))&65535u));return;} }
case UINT32_C(0x4405a3): { /* jmp 0x44039a */ tick(s,UINT32_C(0x4405a3),3); s->ip=(sb(s,CS)+((UINT32_C(0x44039a))&65535u));return; }
case UINT32_C(0x4405a6): { /* sub al, 2 */ tick(s,UINT32_C(0x4405a6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4405a8): { /* jne 0x4405ad */ tick(s,UINT32_C(0x4405a8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4405ad))&65535u));return;} }
case UINT32_C(0x4405aa): { /* jmp 0x44051a */ tick(s,UINT32_C(0x4405aa),3); s->ip=(sb(s,CS)+((UINT32_C(0x44051a))&65535u));return; }
case UINT32_C(0x4405ad): { /* jmp 0x440562 */ if(rd(s,UINT32_C(0x4405ad),16)==0x9090){record_tick(s,UINT32_C(0x4405ad));record_tick(s,UINT32_C(0x4405ae));s->ip=UINT32_C(0x4405af);return;}tick(s,UINT32_C(0x4405ad),2); s->ip=(sb(s,CS)+((UINT32_C(0x440562))&65535u));return; }
case UINT32_C(0x4405af): { /* nop  */ tick(s,UINT32_C(0x4405af),1);  }
case UINT32_C(0x4405b0): { /* sub al, 0x5a */ tick(s,UINT32_C(0x4405b0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5a),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4405b2): { /* je 0x440556 */ tick(s,UINT32_C(0x4405b2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440556))&65535u));return;} }
case UINT32_C(0x4405b4): { /* sub al, 8 */ tick(s,UINT32_C(0x4405b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4405b6): { /* jne 0x4405bb */ tick(s,UINT32_C(0x4405b6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4405bb))&65535u));return;} }
case UINT32_C(0x4405b8): { /* jmp 0x440300 */ tick(s,UINT32_C(0x4405b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x440300))&65535u));return; }
case UINT32_C(0x4405bb): { /* sub al, 4 */ tick(s,UINT32_C(0x4405bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4405bd): { /* jne 0x4405c2 */ tick(s,UINT32_C(0x4405bd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4405c2))&65535u));return;} }
case UINT32_C(0x4405bf): { /* jmp 0x440474 */ tick(s,UINT32_C(0x4405bf),3); s->ip=(sb(s,CS)+((UINT32_C(0x440474))&65535u));return; }
case UINT32_C(0x4405c2): { /* sub al, 2 */ tick(s,UINT32_C(0x4405c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4405c4): { /* jne 0x4405c9 */ tick(s,UINT32_C(0x4405c4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4405c9))&65535u));return;} }
case UINT32_C(0x4405c6): { /* jmp 0x4403fe */ tick(s,UINT32_C(0x4405c6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4403fe))&65535u));return; }
case UINT32_C(0x4405c9): { /* sub al, 4 */ tick(s,UINT32_C(0x4405c9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4405cb): { /* jne 0x4405d0 */ tick(s,UINT32_C(0x4405cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4405d0))&65535u));return;} }
case UINT32_C(0x4405cd): { /* jmp 0x44039a */ tick(s,UINT32_C(0x4405cd),3); s->ip=(sb(s,CS)+((UINT32_C(0x44039a))&65535u));return; }
case UINT32_C(0x4405d0): { /* jmp 0x440562 */ if(rd(s,UINT32_C(0x4405d0),16)==0x9090){record_tick(s,UINT32_C(0x4405d0));record_tick(s,UINT32_C(0x4405d1));s->ip=UINT32_C(0x4405d2);return;}tick(s,UINT32_C(0x4405d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x440562))&65535u));return; }
case UINT32_C(0x4405d2): { /* jmp 0x4402de */ tick(s,UINT32_C(0x4405d2),3); s->ip=(sb(s,CS)+((UINT32_C(0x4402de))&65535u));return; }
case UINT32_C(0x4405d5): { /* nop  */ tick(s,UINT32_C(0x4405d5),1);  }
case UINT32_C(0x4405d6): { /* cmp byte ptr [bp - 0x30], 0 */ tick(s,UINT32_C(0x4405d6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffd0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4405da): { /* je 0x4405e4 */ tick(s,UINT32_C(0x4405da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4405e4))&65535u));return;} }
case UINT32_C(0x4405dc): { /* mov word ptr [0x2eec], 1 */ tick(s,UINT32_C(0x4405dc),6); wr(s,(sb(s,3)+((UINT32_C(0x2eec))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x4405e2): { /* jmp 0x4405ea */ if(rd(s,UINT32_C(0x4405e2),16)==0x9090){record_tick(s,UINT32_C(0x4405e2));record_tick(s,UINT32_C(0x4405e3));s->ip=UINT32_C(0x4405e4);return;}tick(s,UINT32_C(0x4405e2),2); s->ip=(sb(s,CS)+((UINT32_C(0x4405ea))&65535u));return; }
case UINT32_C(0x4405e4): { /* mov word ptr [0x2eec], 1 */ tick(s,UINT32_C(0x4405e4),6); wr(s,(sb(s,3)+((UINT32_C(0x2eec))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x4405ea): { /* cmp word ptr [0x2eec], 1 */ tick(s,UINT32_C(0x4405ea),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2eec))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4405ef): { /* jge 0x4405fb */ tick(s,UINT32_C(0x4405ef),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4405fb))&65535u));return;} }
case UINT32_C(0x4405f1): { /* push 1 */ tick(s,UINT32_C(0x4405f1),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4405f3): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x4405f3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x5f8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4405f8): { /* add sp, 2 */ tick(s,UINT32_C(0x4405f8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405fb): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4405fb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4405fe): { /* mov es, word ptr [0x701e] */ tick(s,UINT32_C(0x4405fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x701e))&65535u)),16)); }
case UINT32_C(0x440602): { /* cmp word ptr es:[0x2f56], ax */ tick(s,UINT32_C(0x440602),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2f56))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x440607): { /* jl 0x44060c */ tick(s,UINT32_C(0x440607),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x44060c))&65535u));return;} }
case UINT32_C(0x440609): { /* jmp 0x4406b4 */ tick(s,UINT32_C(0x440609),3); s->ip=(sb(s,CS)+((UINT32_C(0x4406b4))&65535u));return; }
case UINT32_C(0x44060c): { /* sub ax, word ptr es:[0x2f56] */ tick(s,UINT32_C(0x44060c),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x2f56))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440611): { /* dec ax */ tick(s,UINT32_C(0x440611),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440612): { /* je 0x440638 */ tick(s,UINT32_C(0x440612),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440638))&65535u));return;} }
case UINT32_C(0x440614): { /* push ds */ tick(s,UINT32_C(0x440614),1); push(s,s->seg[3],16); }
case UINT32_C(0x440615): { /* push 0x2cc6 */ tick(s,UINT32_C(0x440615),3); push(s,UINT32_C(0x2cc6),16); }
case UINT32_C(0x440618): { /* push 0x338 */ tick(s,UINT32_C(0x440618),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x44061b): { /* push 0x28f6 */ tick(s,UINT32_C(0x44061b),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x44061e): { /* push ds */ tick(s,UINT32_C(0x44061e),1); push(s,s->seg[3],16); }
case UINT32_C(0x44061f): { /* push 0x2e61 */ tick(s,UINT32_C(0x44061f),3); push(s,UINT32_C(0x2e61),16); }
case UINT32_C(0x440622): { /* push ds */ tick(s,UINT32_C(0x440622),1); push(s,s->seg[3],16); }
case UINT32_C(0x440623): { /* push 0x6490 */ tick(s,UINT32_C(0x440623),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x440626): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x440626),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x62b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44062b): { /* add sp, 0x10 */ tick(s,UINT32_C(0x44062b),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44062e): { /* push 1 */ tick(s,UINT32_C(0x44062e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x440630): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x440630),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x635),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440635): { /* add sp, 2 */ tick(s,UINT32_C(0x440635),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440638): { /* mov es, word ptr [0x701e] */ tick(s,UINT32_C(0x440638),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x701e))&65535u)),16)); }
case UINT32_C(0x44063c): { /* mov bx, word ptr es:[0x2f56] */ tick(s,UINT32_C(0x44063c),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2f56))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440641): { /* shl bx, 2 */ tick(s,UINT32_C(0x440641),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440644): { /* les di, ptr [bp + 8] */ tick(s,UINT32_C(0x440644),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440647): { /* push word ptr es:[bx + di + 2] */ tick(s,UINT32_C(0x440647),4); push(s,rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x44064b): { /* push word ptr es:[bx + di] */ tick(s,UINT32_C(0x44064b),3); push(s,rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),16); }
case UINT32_C(0x44064e): { /* push ds */ tick(s,UINT32_C(0x44064e),1); push(s,s->seg[3],16); }
case UINT32_C(0x44064f): { /* push 0x2bba */ tick(s,UINT32_C(0x44064f),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x440652): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x440652),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x657),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440657): { /* add sp, 8 */ tick(s,UINT32_C(0x440657),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44065a): { /* push 4 */ tick(s,UINT32_C(0x44065a),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x44065c): { /* push ds */ tick(s,UINT32_C(0x44065c),1); push(s,s->seg[3],16); }
case UINT32_C(0x44065d): { /* push 0x2bba */ tick(s,UINT32_C(0x44065d),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x440660): { /* lcall 0x290, 0x200a */ tick(s,UINT32_C(0x440660),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x200a);push(s,s->seg[CS],16);push(s,UINT32_C(0x665),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440665): { /* add sp, 6 */ tick(s,UINT32_C(0x440665),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440668): { /* inc ax */ tick(s,UINT32_C(0x440668),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440669): { /* jne 0x4406af */ tick(s,UINT32_C(0x440669),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4406af))&65535u));return;} }
case UINT32_C(0x44066b): { /* push ds */ tick(s,UINT32_C(0x44066b),1); push(s,s->seg[3],16); }
case UINT32_C(0x44066c): { /* push 0x2e6f */ tick(s,UINT32_C(0x44066c),3); push(s,UINT32_C(0x2e6f),16); }
case UINT32_C(0x44066f): { /* push ds */ tick(s,UINT32_C(0x44066f),1); push(s,s->seg[3],16); }
case UINT32_C(0x440670): { /* push 0x2bba */ tick(s,UINT32_C(0x440670),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x440673): { /* push cs */ tick(s,UINT32_C(0x440673),1); push(s,s->seg[1],16); }
case UINT32_C(0x440674): { /* call 0x44095e */ tick(s,UINT32_C(0x440674),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44095e))&65535u));push(s,UINT32_C(0x677),16);s->ip=target;return; }
case UINT32_C(0x440677): { /* add sp, 8 */ tick(s,UINT32_C(0x440677),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44067a): { /* push 4 */ tick(s,UINT32_C(0x44067a),2); push(s,UINT32_C(0x4),16); }
case UINT32_C(0x44067c): { /* push ds */ tick(s,UINT32_C(0x44067c),1); push(s,s->seg[3],16); }
case UINT32_C(0x44067d): { /* push 0x2bba */ tick(s,UINT32_C(0x44067d),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x440680): { /* lcall 0x290, 0x200a */ tick(s,UINT32_C(0x440680),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x200a);push(s,s->seg[CS],16);push(s,UINT32_C(0x685),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440685): { /* add sp, 6 */ tick(s,UINT32_C(0x440685),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440688): { /* inc ax */ tick(s,UINT32_C(0x440688),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440689): { /* jne 0x4406af */ tick(s,UINT32_C(0x440689),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4406af))&65535u));return;} }
case UINT32_C(0x44068b): { /* push ds */ tick(s,UINT32_C(0x44068b),1); push(s,s->seg[3],16); }
case UINT32_C(0x44068c): { /* push 0x2bba */ tick(s,UINT32_C(0x44068c),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x44068f): { /* push 0x338 */ tick(s,UINT32_C(0x44068f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440692): { /* push 0x28f6 */ tick(s,UINT32_C(0x440692),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x440695): { /* push ds */ tick(s,UINT32_C(0x440695),1); push(s,s->seg[3],16); }
case UINT32_C(0x440696): { /* push 0x2e74 */ tick(s,UINT32_C(0x440696),3); push(s,UINT32_C(0x2e74),16); }
case UINT32_C(0x440699): { /* push ds */ tick(s,UINT32_C(0x440699),1); push(s,s->seg[3],16); }
case UINT32_C(0x44069a): { /* push 0x6490 */ tick(s,UINT32_C(0x44069a),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x44069d): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x44069d),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x6a2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4406a2): { /* add sp, 0x10 */ tick(s,UINT32_C(0x4406a2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406a5): { /* push 1 */ tick(s,UINT32_C(0x4406a5),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4406a7): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x4406a7),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x6ac),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4406ac): { /* add sp, 2 */ tick(s,UINT32_C(0x4406ac),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406af): { /* mov byte ptr [0x2cc2], 1 */ tick(s,UINT32_C(0x4406af),5); wr(s,(sb(s,3)+((UINT32_C(0x2cc2))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4406b4): { /* cmp byte ptr [0x2cc3], 0 */ tick(s,UINT32_C(0x4406b4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc3))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4406b9): { /* jne 0x4406e5 */ tick(s,UINT32_C(0x4406b9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4406e5))&65535u));return;} }
case UINT32_C(0x4406bb): { /* sub al, al */ tick(s,UINT32_C(0x4406bb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4406bd): { /* mov es, word ptr [0x7020] */ tick(s,UINT32_C(0x4406bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7020))&65535u)),16)); }
case UINT32_C(0x4406c1): { /* mov byte ptr es:[0x3407], al */ tick(s,UINT32_C(0x4406c1),4); wr(s,(sb(s,0)+((UINT32_C(0x3407))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4406c5): { /* mov es, word ptr [0x7022] */ tick(s,UINT32_C(0x4406c5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7022))&65535u)),16)); }
case UINT32_C(0x4406c9): { /* mov byte ptr es:[0x3408], al */ tick(s,UINT32_C(0x4406c9),4); wr(s,(sb(s,0)+((UINT32_C(0x3408))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4406cd): { /* mov es, word ptr [0x7024] */ tick(s,UINT32_C(0x4406cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7024))&65535u)),16)); }
case UINT32_C(0x4406d1): { /* mov byte ptr es:[0x341d], al */ tick(s,UINT32_C(0x4406d1),4); wr(s,(sb(s,0)+((UINT32_C(0x341d))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4406d5): { /* mov es, word ptr [0x700e] */ tick(s,UINT32_C(0x4406d5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x700e))&65535u)),16)); }
case UINT32_C(0x4406d9): { /* mov byte ptr es:[0x341c], al */ tick(s,UINT32_C(0x4406d9),4); wr(s,(sb(s,0)+((UINT32_C(0x341c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4406dd): { /* mov es, word ptr [0x7026] */ tick(s,UINT32_C(0x4406dd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7026))&65535u)),16)); }
case UINT32_C(0x4406e1): { /* mov byte ptr es:[0x33fb], al */ tick(s,UINT32_C(0x4406e1),4); wr(s,(sb(s,0)+((UINT32_C(0x33fb))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4406e5): { /* cmp byte ptr [0x2cc2], 0 */ tick(s,UINT32_C(0x4406e5),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4406ea): { /* jne 0x440709 */ tick(s,UINT32_C(0x4406ea),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440709))&65535u));return;} }
case UINT32_C(0x4406ec): { /* mov al, byte ptr [0x6483] */ tick(s,UINT32_C(0x4406ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x6483))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4406ef): { /* sub ah, ah */ tick(s,UINT32_C(0x4406ef),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4406f1): { /* push ax */ tick(s,UINT32_C(0x4406f1),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4406f2): { /* lcall 0x290, 0x141e */ tick(s,UINT32_C(0x4406f2),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x141e);push(s,s->seg[CS],16);push(s,UINT32_C(0x6f7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4406f7): { /* add sp, 2 */ tick(s,UINT32_C(0x4406f7),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406fa): { /* or ax, ax */ tick(s,UINT32_C(0x4406fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4406fc): { /* je 0x440709 */ tick(s,UINT32_C(0x4406fc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440709))&65535u));return;} }
case UINT32_C(0x4406fe): { /* push ds */ tick(s,UINT32_C(0x4406fe),1); push(s,s->seg[3],16); }
case UINT32_C(0x4406ff): { /* push 0x2e87 */ tick(s,UINT32_C(0x4406ff),3); push(s,UINT32_C(0x2e87),16); }
case UINT32_C(0x440702): { /* push cs */ tick(s,UINT32_C(0x440702),1); push(s,s->seg[1],16); }
case UINT32_C(0x440703): { /* call 0x440004 */ tick(s,UINT32_C(0x440703),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x706),16);s->ip=target;return; }
case UINT32_C(0x440706): { /* add sp, 4 */ tick(s,UINT32_C(0x440706),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440709): { /* cmp byte ptr [0x2cc2], 0 */ tick(s,UINT32_C(0x440709),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x44070e): { /* jne 0x440722 */ tick(s,UINT32_C(0x44070e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440722))&65535u));return;} }
case UINT32_C(0x440710): { /* cmp byte ptr [0x2cc4], 0 */ tick(s,UINT32_C(0x440710),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440715): { /* jne 0x440722 */ tick(s,UINT32_C(0x440715),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440722))&65535u));return;} }
case UINT32_C(0x440717): { /* push ds */ tick(s,UINT32_C(0x440717),1); push(s,s->seg[3],16); }
case UINT32_C(0x440718): { /* push 0x2ea0 */ tick(s,UINT32_C(0x440718),3); push(s,UINT32_C(0x2ea0),16); }
case UINT32_C(0x44071b): { /* push cs */ tick(s,UINT32_C(0x44071b),1); push(s,s->seg[1],16); }
case UINT32_C(0x44071c): { /* call 0x440004 */ tick(s,UINT32_C(0x44071c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x71f),16);s->ip=target;return; }
case UINT32_C(0x44071f): { /* add sp, 4 */ tick(s,UINT32_C(0x44071f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440722): { /* cmp byte ptr [0x2cc2], 0 */ tick(s,UINT32_C(0x440722),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440727): { /* je 0x44077e */ tick(s,UINT32_C(0x440727),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44077e))&65535u));return;} }
case UINT32_C(0x440729): { /* push ds */ tick(s,UINT32_C(0x440729),1); push(s,s->seg[3],16); }
case UINT32_C(0x44072a): { /* push 0x2ec7 */ tick(s,UINT32_C(0x44072a),3); push(s,UINT32_C(0x2ec7),16); }
case UINT32_C(0x44072d): { /* push ds */ tick(s,UINT32_C(0x44072d),1); push(s,s->seg[3],16); }
case UINT32_C(0x44072e): { /* push 0x2bba */ tick(s,UINT32_C(0x44072e),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x440731): { /* lcall 0x290, 0xcea */ tick(s,UINT32_C(0x440731),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xcea);push(s,s->seg[CS],16);push(s,UINT32_C(0x736),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440736): { /* add sp, 8 */ tick(s,UINT32_C(0x440736),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440739): { /* mov es, word ptr [0x7028] */ tick(s,UINT32_C(0x440739),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7028))&65535u)),16)); }
case UINT32_C(0x44073d): { /* mov word ptr es:[0x35fe], ax */ tick(s,UINT32_C(0x44073d),4); wr(s,(sb(s,0)+((UINT32_C(0x35fe))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440741): { /* mov word ptr es:[0x3600], dx */ tick(s,UINT32_C(0x440741),5); wr(s,(sb(s,0)+((UINT32_C(0x3600))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440746): { /* mov ax, dx */ tick(s,UINT32_C(0x440746),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440748): { /* or ax, word ptr es:[0x35fe] */ tick(s,UINT32_C(0x440748),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x35fe))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44074d): { /* jne 0x44076a */ tick(s,UINT32_C(0x44074d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44076a))&65535u));return;} }
case UINT32_C(0x44074f): { /* push ds */ tick(s,UINT32_C(0x44074f),1); push(s,s->seg[3],16); }
case UINT32_C(0x440750): { /* push 0x2ec9 */ tick(s,UINT32_C(0x440750),3); push(s,UINT32_C(0x2ec9),16); }
case UINT32_C(0x440753): { /* push ds */ tick(s,UINT32_C(0x440753),1); push(s,s->seg[3],16); }
case UINT32_C(0x440754): { /* push 0x6490 */ tick(s,UINT32_C(0x440754),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x440757): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x440757),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x75c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44075c): { /* add sp, 8 */ tick(s,UINT32_C(0x44075c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44075f): { /* push ds */ tick(s,UINT32_C(0x44075f),1); push(s,s->seg[3],16); }
case UINT32_C(0x440760): { /* push 0x2bba */ tick(s,UINT32_C(0x440760),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x440763): { /* push cs */ tick(s,UINT32_C(0x440763),1); push(s,s->seg[1],16); }
case UINT32_C(0x440764): { /* call 0x440004 */ tick(s,UINT32_C(0x440764),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440004))&65535u));push(s,UINT32_C(0x767),16);s->ip=target;return; }
case UINT32_C(0x440767): { /* add sp, 4 */ tick(s,UINT32_C(0x440767),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44076a): { /* push ds */ tick(s,UINT32_C(0x44076a),1); push(s,s->seg[3],16); }
case UINT32_C(0x44076b): { /* push 0x2bba */ tick(s,UINT32_C(0x44076b),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x44076e): { /* push 0x338 */ tick(s,UINT32_C(0x44076e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440771): { /* push 0x8fb */ tick(s,UINT32_C(0x440771),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x440774): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x440774),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x779),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440779): { /* add sp, 8 */ tick(s,UINT32_C(0x440779),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44077c): { /* jmp 0x4407a1 */ if(rd(s,UINT32_C(0x44077c),16)==0x9090){record_tick(s,UINT32_C(0x44077c));record_tick(s,UINT32_C(0x44077d));s->ip=UINT32_C(0x44077e);return;}tick(s,UINT32_C(0x44077c),2); s->ip=(sb(s,CS)+((UINT32_C(0x4407a1))&65535u));return; }
case UINT32_C(0x44077e): { /* mov es, word ptr [0x7028] */ tick(s,UINT32_C(0x44077e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7028))&65535u)),16)); }
case UINT32_C(0x440782): { /* mov word ptr es:[0x35fe], 0x6478 */ tick(s,UINT32_C(0x440782),7); wr(s,(sb(s,0)+((UINT32_C(0x35fe))&65535u)),UINT32_C(0x6478),16); }
case UINT32_C(0x440789): { /* mov word ptr es:[0x3600], ds */ tick(s,UINT32_C(0x440789),5); wr(s,(sb(s,0)+((UINT32_C(0x3600))&65535u)),s->seg[3],16); }
case UINT32_C(0x44078e): { /* push 1 */ tick(s,UINT32_C(0x44078e),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x440790): { /* push 0x338 */ tick(s,UINT32_C(0x440790),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440793): { /* push 0x8fb */ tick(s,UINT32_C(0x440793),3); push(s,UINT32_C(0x8fb),16); }
case UINT32_C(0x440796): { /* push ds */ tick(s,UINT32_C(0x440796),1); push(s,s->seg[3],16); }
case UINT32_C(0x440797): { /* push 0x2b78 */ tick(s,UINT32_C(0x440797),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x44079a): { /* push cs */ tick(s,UINT32_C(0x44079a),1); push(s,s->seg[1],16); }
case UINT32_C(0x44079b): { /* call 0x440b1c */ tick(s,UINT32_C(0x44079b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440b1c))&65535u));push(s,UINT32_C(0x79e),16);s->ip=target;return; }
case UINT32_C(0x44079e): { /* add sp, 0xa */ tick(s,UINT32_C(0x44079e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407a1): { /* cmp byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4407a1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4407a5): { /* jne 0x4407b4 */ tick(s,UINT32_C(0x4407a5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4407b4))&65535u));return;} }
case UINT32_C(0x4407a7): { /* push word ptr [bp + 0xe] */ tick(s,UINT32_C(0x4407a7),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4407aa): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4407aa),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4407ad): { /* push cs */ tick(s,UINT32_C(0x4407ad),1); push(s,s->seg[1],16); }
case UINT32_C(0x4407ae): { /* call 0x440b72 */ tick(s,UINT32_C(0x4407ae),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440b72))&65535u));push(s,UINT32_C(0x7b1),16);s->ip=target;return; }
case UINT32_C(0x4407b1): { /* add sp, 4 */ tick(s,UINT32_C(0x4407b1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407b4): { /* cmp word ptr [0x2eec], 1 */ tick(s,UINT32_C(0x4407b4),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2eec))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x4407b9): { /* jge 0x4407c5 */ tick(s,UINT32_C(0x4407b9),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4407c5))&65535u));return;} }
case UINT32_C(0x4407bb): { /* push 1 */ tick(s,UINT32_C(0x4407bb),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4407bd): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x4407bd),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x7c2),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4407c2): { /* add sp, 2 */ tick(s,UINT32_C(0x4407c2),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407c5): { /* pop ds */ tick(s,UINT32_C(0x4407c5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4407c6): { /* pop si */ tick(s,UINT32_C(0x4407c6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407c7): { /* pop di */ tick(s,UINT32_C(0x4407c7),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407c8): { /* leave  */ tick(s,UINT32_C(0x4407c8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407c9): { /* retf  */ tick(s,UINT32_C(0x4407c9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4407ca): { /* push ds */ tick(s,UINT32_C(0x4407ca),1); push(s,s->seg[3],16); }
case UINT32_C(0x4407cb): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4407cb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407ce): { /* mov ds, ax */ tick(s,UINT32_C(0x4407ce),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4407d0): { /* cmp byte ptr [0x2cc4], 0 */ tick(s,UINT32_C(0x4407d0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc4))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4407d5): { /* jne 0x4407fa */ tick(s,UINT32_C(0x4407d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4407fa))&65535u));return;} }
case UINT32_C(0x4407d7): { /* push 1 */ tick(s,UINT32_C(0x4407d7),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x4407d9): { /* push ds */ tick(s,UINT32_C(0x4407d9),1); push(s,s->seg[3],16); }
case UINT32_C(0x4407da): { /* push 0x2b78 */ tick(s,UINT32_C(0x4407da),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x4407dd): { /* push ds */ tick(s,UINT32_C(0x4407dd),1); push(s,s->seg[3],16); }
case UINT32_C(0x4407de): { /* push 0x2bba */ tick(s,UINT32_C(0x4407de),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x4407e1): { /* push cs */ tick(s,UINT32_C(0x4407e1),1); push(s,s->seg[1],16); }
case UINT32_C(0x4407e2): { /* call 0x440b1c */ tick(s,UINT32_C(0x4407e2),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440b1c))&65535u));push(s,UINT32_C(0x7e5),16);s->ip=target;return; }
case UINT32_C(0x4407e5): { /* add sp, 0xa */ tick(s,UINT32_C(0x4407e5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407e8): { /* push ds */ tick(s,UINT32_C(0x4407e8),1); push(s,s->seg[3],16); }
case UINT32_C(0x4407e9): { /* push 0x2eee */ tick(s,UINT32_C(0x4407e9),3); push(s,UINT32_C(0x2eee),16); }
case UINT32_C(0x4407ec): { /* push ds */ tick(s,UINT32_C(0x4407ec),1); push(s,s->seg[3],16); }
case UINT32_C(0x4407ed): { /* push 0x2b78 */ tick(s,UINT32_C(0x4407ed),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x4407f0): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x4407f0),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x7f5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4407f5): { /* add sp, 8 */ tick(s,UINT32_C(0x4407f5),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4407f8): { /* jmp 0x440809 */ if(rd(s,UINT32_C(0x4407f8),16)==0x9090){record_tick(s,UINT32_C(0x4407f8));record_tick(s,UINT32_C(0x4407f9));s->ip=UINT32_C(0x4407fa);return;}tick(s,UINT32_C(0x4407f8),2); s->ip=(sb(s,CS)+((UINT32_C(0x440809))&65535u));return; }
case UINT32_C(0x4407fa): { /* push ds */ tick(s,UINT32_C(0x4407fa),1); push(s,s->seg[3],16); }
case UINT32_C(0x4407fb): { /* push 0x2ef3 */ tick(s,UINT32_C(0x4407fb),3); push(s,UINT32_C(0x2ef3),16); }
case UINT32_C(0x4407fe): { /* push ds */ tick(s,UINT32_C(0x4407fe),1); push(s,s->seg[3],16); }
case UINT32_C(0x4407ff): { /* push 0x2b78 */ tick(s,UINT32_C(0x4407ff),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x440802): { /* push cs */ tick(s,UINT32_C(0x440802),1); push(s,s->seg[1],16); }
case UINT32_C(0x440803): { /* call 0x44095e */ tick(s,UINT32_C(0x440803),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44095e))&65535u));push(s,UINT32_C(0x806),16);s->ip=target;return; }
case UINT32_C(0x440806): { /* add sp, 8 */ tick(s,UINT32_C(0x440806),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440809): { /* push ds */ tick(s,UINT32_C(0x440809),1); push(s,s->seg[3],16); }
case UINT32_C(0x44080a): { /* push 0x2ef8 */ tick(s,UINT32_C(0x44080a),3); push(s,UINT32_C(0x2ef8),16); }
case UINT32_C(0x44080d): { /* push ds */ tick(s,UINT32_C(0x44080d),1); push(s,s->seg[3],16); }
case UINT32_C(0x44080e): { /* push 0x2b78 */ tick(s,UINT32_C(0x44080e),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x440811): { /* lcall 0x290, 0xcea */ tick(s,UINT32_C(0x440811),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xcea);push(s,s->seg[CS],16);push(s,UINT32_C(0x816),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440816): { /* add sp, 8 */ tick(s,UINT32_C(0x440816),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440819): { /* mov es, word ptr [0x702a] */ tick(s,UINT32_C(0x440819),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x702a))&65535u)),16)); }
case UINT32_C(0x44081d): { /* mov word ptr es:[0x1152], ax */ tick(s,UINT32_C(0x44081d),4); wr(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440821): { /* mov word ptr es:[0x1154], dx */ tick(s,UINT32_C(0x440821),5); wr(s,(sb(s,0)+((UINT32_C(0x1154))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440826): { /* mov ax, dx */ tick(s,UINT32_C(0x440826),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[2] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440828): { /* or ax, word ptr es:[0x1152] */ tick(s,UINT32_C(0x440828),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1152))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44082d): { /* jne 0x440853 */ tick(s,UINT32_C(0x44082d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440853))&65535u));return;} }
case UINT32_C(0x44082f): { /* push ds */ tick(s,UINT32_C(0x44082f),1); push(s,s->seg[3],16); }
case UINT32_C(0x440830): { /* push 0x2b78 */ tick(s,UINT32_C(0x440830),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x440833): { /* push 0x338 */ tick(s,UINT32_C(0x440833),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440836): { /* push 0x28f6 */ tick(s,UINT32_C(0x440836),3); push(s,UINT32_C(0x28f6),16); }
case UINT32_C(0x440839): { /* push ds */ tick(s,UINT32_C(0x440839),1); push(s,s->seg[3],16); }
case UINT32_C(0x44083a): { /* push 0x2efc */ tick(s,UINT32_C(0x44083a),3); push(s,UINT32_C(0x2efc),16); }
case UINT32_C(0x44083d): { /* push ds */ tick(s,UINT32_C(0x44083d),1); push(s,s->seg[3],16); }
case UINT32_C(0x44083e): { /* push 0x6490 */ tick(s,UINT32_C(0x44083e),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x440841): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x440841),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x846),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440846): { /* add sp, 0x10 */ tick(s,UINT32_C(0x440846),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440849): { /* push 1 */ tick(s,UINT32_C(0x440849),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x44084b): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x44084b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x850),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440850): { /* add sp, 2 */ tick(s,UINT32_C(0x440850),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440853): { /* pop ds */ tick(s,UINT32_C(0x440853),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440854): { /* retf  */ tick(s,UINT32_C(0x440854),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440855): { /* nop  */ tick(s,UINT32_C(0x440855),1);  }
case UINT32_C(0x440856): { /* push ds */ tick(s,UINT32_C(0x440856),1); push(s,s->seg[3],16); }
case UINT32_C(0x440857): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440857),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44085a): { /* mov ds, ax */ tick(s,UINT32_C(0x44085a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x44085c): { /* cmp byte ptr [0x2cc5], 0 */ tick(s,UINT32_C(0x44085c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc5))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440861): { /* jne 0x440892 */ tick(s,UINT32_C(0x440861),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440892))&65535u));return;} }
case UINT32_C(0x440863): { /* cmp byte ptr [0x2cc2], 0 */ tick(s,UINT32_C(0x440863),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc2))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440868): { /* jne 0x440892 */ tick(s,UINT32_C(0x440868),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440892))&65535u));return;} }
case UINT32_C(0x44086a): { /* push 1 */ tick(s,UINT32_C(0x44086a),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x44086c): { /* push 0x338 */ tick(s,UINT32_C(0x44086c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x44086f): { /* push 0x13b8 */ tick(s,UINT32_C(0x44086f),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x440872): { /* push ds */ tick(s,UINT32_C(0x440872),1); push(s,s->seg[3],16); }
case UINT32_C(0x440873): { /* push 0x2b78 */ tick(s,UINT32_C(0x440873),3); push(s,UINT32_C(0x2b78),16); }
case UINT32_C(0x440876): { /* push cs */ tick(s,UINT32_C(0x440876),1); push(s,s->seg[1],16); }
case UINT32_C(0x440877): { /* call 0x440b1c */ tick(s,UINT32_C(0x440877),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440b1c))&65535u));push(s,UINT32_C(0x87a),16);s->ip=target;return; }
case UINT32_C(0x44087a): { /* add sp, 0xa */ tick(s,UINT32_C(0x44087a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44087d): { /* push ds */ tick(s,UINT32_C(0x44087d),1); push(s,s->seg[3],16); }
case UINT32_C(0x44087e): { /* push 0x2f0f */ tick(s,UINT32_C(0x44087e),3); push(s,UINT32_C(0x2f0f),16); }
case UINT32_C(0x440881): { /* push 0x338 */ tick(s,UINT32_C(0x440881),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440884): { /* push 0x13b8 */ tick(s,UINT32_C(0x440884),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x440887): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x440887),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x88c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44088c): { /* add sp, 8 */ tick(s,UINT32_C(0x44088c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44088f): { /* jmp 0x4408d1 */ if(rd(s,UINT32_C(0x44088f),16)==0x9090){record_tick(s,UINT32_C(0x44088f));record_tick(s,UINT32_C(0x440890));s->ip=UINT32_C(0x440891);return;}tick(s,UINT32_C(0x44088f),2); s->ip=(sb(s,CS)+((UINT32_C(0x4408d1))&65535u));return; }
case UINT32_C(0x440891): { /* nop  */ tick(s,UINT32_C(0x440891),1);  }
case UINT32_C(0x440892): { /* cmp byte ptr [0x2cc5], 0 */ tick(s,UINT32_C(0x440892),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc5))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440897): { /* jne 0x4408c0 */ tick(s,UINT32_C(0x440897),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4408c0))&65535u));return;} }
case UINT32_C(0x440899): { /* push 1 */ tick(s,UINT32_C(0x440899),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x44089b): { /* push 0x338 */ tick(s,UINT32_C(0x44089b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x44089e): { /* push 0x13b8 */ tick(s,UINT32_C(0x44089e),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x4408a1): { /* push ds */ tick(s,UINT32_C(0x4408a1),1); push(s,s->seg[3],16); }
case UINT32_C(0x4408a2): { /* push 0x2bba */ tick(s,UINT32_C(0x4408a2),3); push(s,UINT32_C(0x2bba),16); }
case UINT32_C(0x4408a5): { /* push cs */ tick(s,UINT32_C(0x4408a5),1); push(s,s->seg[1],16); }
case UINT32_C(0x4408a6): { /* call 0x440b1c */ tick(s,UINT32_C(0x4408a6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440b1c))&65535u));push(s,UINT32_C(0x8a9),16);s->ip=target;return; }
case UINT32_C(0x4408a9): { /* add sp, 0xa */ tick(s,UINT32_C(0x4408a9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4408ac): { /* push ds */ tick(s,UINT32_C(0x4408ac),1); push(s,s->seg[3],16); }
case UINT32_C(0x4408ad): { /* push 0x2f12 */ tick(s,UINT32_C(0x4408ad),3); push(s,UINT32_C(0x2f12),16); }
case UINT32_C(0x4408b0): { /* push 0x338 */ tick(s,UINT32_C(0x4408b0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4408b3): { /* push 0x13b8 */ tick(s,UINT32_C(0x4408b3),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x4408b6): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x4408b6),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0x8bb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4408bb): { /* add sp, 8 */ tick(s,UINT32_C(0x4408bb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4408be): { /* jmp 0x4408d1 */ if(rd(s,UINT32_C(0x4408be),16)==0x9090){record_tick(s,UINT32_C(0x4408be));record_tick(s,UINT32_C(0x4408bf));s->ip=UINT32_C(0x4408c0);return;}tick(s,UINT32_C(0x4408be),2); s->ip=(sb(s,CS)+((UINT32_C(0x4408d1))&65535u));return; }
case UINT32_C(0x4408c0): { /* push ds */ tick(s,UINT32_C(0x4408c0),1); push(s,s->seg[3],16); }
case UINT32_C(0x4408c1): { /* push 0x2f15 */ tick(s,UINT32_C(0x4408c1),3); push(s,UINT32_C(0x2f15),16); }
case UINT32_C(0x4408c4): { /* push 0x338 */ tick(s,UINT32_C(0x4408c4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4408c7): { /* push 0x13b8 */ tick(s,UINT32_C(0x4408c7),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x4408ca): { /* push cs */ tick(s,UINT32_C(0x4408ca),1); push(s,s->seg[1],16); }
case UINT32_C(0x4408cb): { /* call 0x44095e */ tick(s,UINT32_C(0x4408cb),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x44095e))&65535u));push(s,UINT32_C(0x8ce),16);s->ip=target;return; }
case UINT32_C(0x4408ce): { /* add sp, 8 */ tick(s,UINT32_C(0x4408ce),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4408d1): { /* push 0x338 */ tick(s,UINT32_C(0x4408d1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4408d4): { /* push 0x3488 */ tick(s,UINT32_C(0x4408d4),3); push(s,UINT32_C(0x3488),16); }
case UINT32_C(0x4408d7): { /* push word ptr [0x2cc0] */ tick(s,UINT32_C(0x4408d7),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2cc0))&65535u)),16),16); }
case UINT32_C(0x4408db): { /* push word ptr [0x2cbe] */ tick(s,UINT32_C(0x4408db),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2cbe))&65535u)),16),16); }
case UINT32_C(0x4408df): { /* push 0x338 */ tick(s,UINT32_C(0x4408df),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4408e2): { /* push 0x8f4 */ tick(s,UINT32_C(0x4408e2),3); push(s,UINT32_C(0x8f4),16); }
case UINT32_C(0x4408e5): { /* lcall 0x238, 8 */ tick(s,UINT32_C(0x4408e5),5); uint32_t selector=UINT32_C(0x238),offset=UINT32_C(0x8);push(s,s->seg[CS],16);push(s,UINT32_C(0x8ea),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4408ea): { /* add sp, 0xc */ tick(s,UINT32_C(0x4408ea),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4408ed): { /* dec al */ tick(s,UINT32_C(0x4408ed),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4408ef): { /* je 0x440919 */ tick(s,UINT32_C(0x4408ef),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440919))&65535u));return;} }
case UINT32_C(0x4408f1): { /* push word ptr [0x2cc0] */ tick(s,UINT32_C(0x4408f1),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2cc0))&65535u)),16),16); }
s->ip=UINT32_C(0x4408f5);return;
case UINT32_C(0x4408f4): { /* sub al, 0xff */ tick(s,UINT32_C(0x4408f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xff),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x4408f6);return;
case UINT32_C(0x4408f5): { /* push word ptr [0x2cbe] */ tick(s,UINT32_C(0x4408f5),4); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2cbe))&65535u)),16),16); }
s->ip=UINT32_C(0x4408f9);return;
case UINT32_C(0x4408f6): { /* mov si, 0x682c */ tick(s,UINT32_C(0x4408f6),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x682c)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4408fa);return;
case UINT32_C(0x4408f9): { /* push 0x338 */ tick(s,UINT32_C(0x4408f9),3); push(s,UINT32_C(0x338),16); }
s->ip=UINT32_C(0x4408fc);return;
case UINT32_C(0x4408fa): { /* cmp byte ptr [bp + di], al */ tick(s,UINT32_C(0x4408fa),2); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
s->ip=UINT32_C(0x4408fc);return;
case UINT32_C(0x4408fb): { /* add bp, word ptr [bx + si - 0xa] */ tick(s,UINT32_C(0x4408fb),3); uint32_t a=((s->r[5] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xfffffff6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4408fe);return;
case UINT32_C(0x4408fc): { /* push 0x28f6 */ tick(s,UINT32_C(0x4408fc),3); push(s,UINT32_C(0x28f6),16); }
s->ip=UINT32_C(0x4408ff);return;
case UINT32_C(0x4408fe): { /* sub byte ptr [0x1868], bl */ tick(s,UINT32_C(0x4408fe),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x1868))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x1868))&65535u)),v,8); }
s->ip=UINT32_C(0x440902);return;
case UINT32_C(0x4408ff): { /* push ds */ tick(s,UINT32_C(0x4408ff),1); push(s,s->seg[3],16); }
case UINT32_C(0x440900): { /* push 0x2f18 */ tick(s,UINT32_C(0x440900),3); push(s,UINT32_C(0x2f18),16); }
s->ip=UINT32_C(0x440903);return;
case UINT32_C(0x440902): { /* das  */ tick(s,UINT32_C(0x440902),1); fail(s,"unsupported das"); }
case UINT32_C(0x440903): { /* push ds */ tick(s,UINT32_C(0x440903),1); push(s,s->seg[3],16); }
case UINT32_C(0x440904): { /* push 0x6490 */ tick(s,UINT32_C(0x440904),3); push(s,UINT32_C(0x6490),16); }
case UINT32_C(0x440907): { /* lcall 0x290, 0xd06 */ tick(s,UINT32_C(0x440907),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0xd06);push(s,s->seg[CS],16);push(s,UINT32_C(0x90c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x44090c): { /* add sp, 0x10 */ tick(s,UINT32_C(0x44090c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44090f): { /* push 1 */ tick(s,UINT32_C(0x44090f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x440911): { /* lcall 0x290, 0x805 */ tick(s,UINT32_C(0x440911),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x805);push(s,s->seg[CS],16);push(s,UINT32_C(0x916),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440916): { /* add sp, 2 */ tick(s,UINT32_C(0x440916),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440919): { /* pop ds */ tick(s,UINT32_C(0x440919),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44091a): { /* retf  */ tick(s,UINT32_C(0x44091a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44091b): { /* nop  */ tick(s,UINT32_C(0x44091b),1);  }
case UINT32_C(0x44091c): { /* push ds */ tick(s,UINT32_C(0x44091c),1); push(s,s->seg[3],16); }
case UINT32_C(0x44091d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x44091d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440920): { /* mov ds, ax */ tick(s,UINT32_C(0x440920),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440922): { /* mov es, word ptr [0x702c] */ tick(s,UINT32_C(0x440922),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x702c))&65535u)),16)); }
case UINT32_C(0x440926): { /* mov word ptr es:[0x28d4], 0x6484 */ tick(s,UINT32_C(0x440926),7); wr(s,(sb(s,0)+((UINT32_C(0x28d4))&65535u)),UINT32_C(0x6484),16); }
case UINT32_C(0x44092d): { /* mov word ptr es:[0x28d6], ds */ tick(s,UINT32_C(0x44092d),5); wr(s,(sb(s,0)+((UINT32_C(0x28d6))&65535u)),s->seg[3],16); }
case UINT32_C(0x440932): { /* cmp byte ptr [0x2cc3], 0 */ tick(s,UINT32_C(0x440932),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2cc3))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440937): { /* je 0x440952 */ tick(s,UINT32_C(0x440937),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440952))&65535u));return;} }
case UINT32_C(0x440939): { /* mov al, byte ptr [0x648f] */ tick(s,UINT32_C(0x440939),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x648f))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x44093c): { /* sub ah, ah */ tick(s,UINT32_C(0x44093c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x44093e): { /* push ax */ tick(s,UINT32_C(0x44093e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44093f): { /* lcall 0x290, 0x141e */ tick(s,UINT32_C(0x44093f),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x141e);push(s,s->seg[CS],16);push(s,UINT32_C(0x944),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440944): { /* add sp, 2 */ tick(s,UINT32_C(0x440944),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440947): { /* mov es, word ptr [0x7026] */ tick(s,UINT32_C(0x440947),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7026))&65535u)),16)); }
case UINT32_C(0x44094b): { /* mov byte ptr es:[0x33fb], al */ tick(s,UINT32_C(0x44094b),4); wr(s,(sb(s,0)+((UINT32_C(0x33fb))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x44094f): { /* pop ds */ tick(s,UINT32_C(0x44094f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440950): { /* retf  */ tick(s,UINT32_C(0x440950),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440951): { /* nop  */ tick(s,UINT32_C(0x440951),1);  }
case UINT32_C(0x440952): { /* mov es, word ptr [0x7026] */ tick(s,UINT32_C(0x440952),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7026))&65535u)),16)); }
case UINT32_C(0x440956): { /* mov byte ptr es:[0x33fb], 0 */ tick(s,UINT32_C(0x440956),6); wr(s,(sb(s,0)+((UINT32_C(0x33fb))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x44095c): { /* pop ds */ tick(s,UINT32_C(0x44095c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44095d): { /* retf  */ tick(s,UINT32_C(0x44095d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44095e): { /* push bp */ tick(s,UINT32_C(0x44095e),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x44095f): { /* mov bp, sp */ tick(s,UINT32_C(0x44095f),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440961): { /* push ds */ tick(s,UINT32_C(0x440961),1); push(s,s->seg[3],16); }
case UINT32_C(0x440962): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440962),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440965): { /* mov ds, ax */ tick(s,UINT32_C(0x440965),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440967): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440967),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44096a): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x44096a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44096d): { /* push cs */ tick(s,UINT32_C(0x44096d),1); push(s,s->seg[1],16); }
case UINT32_C(0x44096e): { /* call 0x440992 */ tick(s,UINT32_C(0x44096e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440992))&65535u));push(s,UINT32_C(0x971),16);s->ip=target;return; }
case UINT32_C(0x440971): { /* add sp, 4 */ tick(s,UINT32_C(0x440971),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440974): { /* or dx, ax */ tick(s,UINT32_C(0x440974),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440976): { /* jne 0x44098b */ tick(s,UINT32_C(0x440976),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x44098b))&65535u));return;} }
case UINT32_C(0x440978): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440978),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44097b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x44097b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x44097e): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x44097e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440981): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440981),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440984): { /* push cs */ tick(s,UINT32_C(0x440984),1); push(s,s->seg[1],16); }
case UINT32_C(0x440985): { /* call 0x4409f2 */ tick(s,UINT32_C(0x440985),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4409f2))&65535u));push(s,UINT32_C(0x988),16);s->ip=target;return; }
case UINT32_C(0x440988): { /* add sp, 8 */ tick(s,UINT32_C(0x440988),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44098b): { /* pop ds */ tick(s,UINT32_C(0x44098b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44098c): { /* leave  */ tick(s,UINT32_C(0x44098c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44098d): { /* retf  */ tick(s,UINT32_C(0x44098d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x44098e): { /* pop ds */ tick(s,UINT32_C(0x44098e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x44098f): { /* leave  */ tick(s,UINT32_C(0x44098f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440990): { /* retf  */ tick(s,UINT32_C(0x440990),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440991): { /* nop  */ tick(s,UINT32_C(0x440991),1);  }
case UINT32_C(0x440992): { /* enter 4, 0 */ tick(s,UINT32_C(0x440992),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x440996): { /* push si */ tick(s,UINT32_C(0x440996),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440997): { /* push ds */ tick(s,UINT32_C(0x440997),1); push(s,s->seg[3],16); }
case UINT32_C(0x440998): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440998),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x44099b): { /* mov ds, ax */ tick(s,UINT32_C(0x44099b),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x44099d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x44099d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4409a0): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x4409a0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4409a3): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x4409a3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x9a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4409a8): { /* add sp, 4 */ tick(s,UINT32_C(0x4409a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409ab): { /* mov si, ax */ tick(s,UINT32_C(0x4409ab),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409ad): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x4409ad),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409b0): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x4409b0),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409b3): { /* dec ax */ tick(s,UINT32_C(0x4409b3),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409b4): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4409b4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4409b7): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x4409b7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4409ba): { /* jmp 0x4409c0 */ if(rd(s,UINT32_C(0x4409ba),16)==0x9090){record_tick(s,UINT32_C(0x4409ba));record_tick(s,UINT32_C(0x4409bb));s->ip=UINT32_C(0x4409bc);return;}tick(s,UINT32_C(0x4409ba),2); s->ip=(sb(s,CS)+((UINT32_C(0x4409c0))&65535u));return; }
case UINT32_C(0x4409bc): { /* dec si */ tick(s,UINT32_C(0x4409bc),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409bd): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x4409bd),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4409c0): { /* or si, si */ tick(s,UINT32_C(0x4409c0),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409c2): { /* jle 0x4409e6 */ tick(s,UINT32_C(0x4409c2),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4409e6))&65535u));return;} }
case UINT32_C(0x4409c4): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x4409c4),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4409c7): { /* cmp byte ptr es:[bx], 0x2f */ tick(s,UINT32_C(0x4409c7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4409cb): { /* jne 0x4409d6 */ tick(s,UINT32_C(0x4409cb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4409d6))&65535u));return;} }
case UINT32_C(0x4409cd): { /* sub ax, ax */ tick(s,UINT32_C(0x4409cd),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409cf): { /* cdq  */ tick(s,UINT32_C(0x4409cf),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409d0): { /* pop ds */ tick(s,UINT32_C(0x4409d0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4409d1): { /* pop si */ tick(s,UINT32_C(0x4409d1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409d2): { /* leave  */ tick(s,UINT32_C(0x4409d2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409d3): { /* retf  */ tick(s,UINT32_C(0x4409d3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4409d4): { /* jmp 0x4409e4 */ if(rd(s,UINT32_C(0x4409d4),16)==0x9090){record_tick(s,UINT32_C(0x4409d4));record_tick(s,UINT32_C(0x4409d5));s->ip=UINT32_C(0x4409d6);return;}tick(s,UINT32_C(0x4409d4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4409e4))&65535u));return; }
case UINT32_C(0x4409d6): { /* cmp byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x4409d6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4409da): { /* jne 0x4409e4 */ tick(s,UINT32_C(0x4409da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4409e4))&65535u));return;} }
case UINT32_C(0x4409dc): { /* mov ax, bx */ tick(s,UINT32_C(0x4409dc),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409de): { /* mov dx, es */ tick(s,UINT32_C(0x4409de),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409e0): { /* pop ds */ tick(s,UINT32_C(0x4409e0),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4409e1): { /* pop si */ tick(s,UINT32_C(0x4409e1),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409e2): { /* leave  */ tick(s,UINT32_C(0x4409e2),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409e3): { /* retf  */ tick(s,UINT32_C(0x4409e3),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4409e4): { /* jmp 0x4409bc */ if(rd(s,UINT32_C(0x4409e4),16)==0x9090){record_tick(s,UINT32_C(0x4409e4));record_tick(s,UINT32_C(0x4409e5));s->ip=UINT32_C(0x4409e6);return;}tick(s,UINT32_C(0x4409e4),2); s->ip=(sb(s,CS)+((UINT32_C(0x4409bc))&65535u));return; }
case UINT32_C(0x4409e6): { /* sub ax, ax */ tick(s,UINT32_C(0x4409e6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409e8): { /* cdq  */ tick(s,UINT32_C(0x4409e8),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409e9): { /* pop ds */ tick(s,UINT32_C(0x4409e9),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4409ea): { /* pop si */ tick(s,UINT32_C(0x4409ea),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409eb): { /* leave  */ tick(s,UINT32_C(0x4409eb),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409ec): { /* retf  */ tick(s,UINT32_C(0x4409ec),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4409ed): { /* pop ds */ tick(s,UINT32_C(0x4409ed),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4409ee): { /* pop si */ tick(s,UINT32_C(0x4409ee),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409ef): { /* leave  */ tick(s,UINT32_C(0x4409ef),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409f0): { /* retf  */ tick(s,UINT32_C(0x4409f0),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4409f1): { /* nop  */ tick(s,UINT32_C(0x4409f1),1);  }
case UINT32_C(0x4409f2): { /* enter 2, 0 */ tick(s,UINT32_C(0x4409f2),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-2); }
case UINT32_C(0x4409f6): { /* push ds */ tick(s,UINT32_C(0x4409f6),1); push(s,s->seg[3],16); }
case UINT32_C(0x4409f7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4409f7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4409fa): { /* mov ds, ax */ tick(s,UINT32_C(0x4409fa),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4409fc): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x4409fc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4409ff): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x4409ff),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a02): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x440a02),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xa07),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440a07): { /* add sp, 4 */ tick(s,UINT32_C(0x440a07),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a0a): { /* sub ax, 0x40 */ tick(s,UINT32_C(0x440a0a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a0d): { /* neg ax */ tick(s,UINT32_C(0x440a0d),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a0f): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x440a0f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a12): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440a12),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a15): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440a15),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a18): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x440a18),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a1b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440a1b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a1e): { /* lcall 0x290, 0x12fa */ tick(s,UINT32_C(0x440a1e),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x12fa);push(s,s->seg[CS],16);push(s,UINT32_C(0xa23),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440a23): { /* add sp, 8 */ tick(s,UINT32_C(0x440a23),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a26): { /* mov word ptr [bp + 0xa], ax */ tick(s,UINT32_C(0x440a26),3); wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a29): { /* mov word ptr [bp + 0xc], dx */ tick(s,UINT32_C(0x440a29),3); wr(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a2c): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440a2c),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a2f): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440a2f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a32): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x440a32),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xa37),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440a37): { /* add sp, 4 */ tick(s,UINT32_C(0x440a37),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a3a): { /* cmp ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x440a3a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x440a3d): { /* jbe 0x440a4b */ tick(s,UINT32_C(0x440a3d),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440a4b))&65535u));return;} }
case UINT32_C(0x440a3f): { /* push ds */ tick(s,UINT32_C(0x440a3f),1); push(s,s->seg[3],16); }
case UINT32_C(0x440a40): { /* push 0x2f3a */ tick(s,UINT32_C(0x440a40),3); push(s,UINT32_C(0x2f3a),16); }
case UINT32_C(0x440a43): { /* lcall 0x290, 0x1800 */ tick(s,UINT32_C(0x440a43),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1800);push(s,s->seg[CS],16);push(s,UINT32_C(0xa48),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440a48): { /* add sp, 4 */ tick(s,UINT32_C(0x440a48),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a4b): { /* pop ds */ tick(s,UINT32_C(0x440a4b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440a4c): { /* leave  */ tick(s,UINT32_C(0x440a4c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a4d): { /* retf  */ tick(s,UINT32_C(0x440a4d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440a4e): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x440a4e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x440a52): { /* push ds */ tick(s,UINT32_C(0x440a52),1); push(s,s->seg[3],16); }
case UINT32_C(0x440a53): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440a53),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a56): { /* mov ds, ax */ tick(s,UINT32_C(0x440a56),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440a58): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440a58),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a5b): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440a5b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a5e): { /* push cs */ tick(s,UINT32_C(0x440a5e),1); push(s,s->seg[1],16); }
case UINT32_C(0x440a5f): { /* call 0x440e10 */ tick(s,UINT32_C(0x440a5f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440e10))&65535u));push(s,UINT32_C(0xa62),16);s->ip=target;return; }
case UINT32_C(0x440a62): { /* add sp, 4 */ tick(s,UINT32_C(0x440a62),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a65): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x440a65),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a68): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x440a68),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a6b): { /* or dx, ax */ tick(s,UINT32_C(0x440a6b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a6d): { /* jne 0x440a89 */ tick(s,UINT32_C(0x440a6d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440a89))&65535u));return;} }
case UINT32_C(0x440a6f): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440a6f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a72): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440a72),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440a75): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x440a75),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xa7a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440a7a): { /* add sp, 4 */ tick(s,UINT32_C(0x440a7a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a7d): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440a7d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a80): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x440a80),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a83): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x440a83),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a86): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x440a86),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a89): { /* cmp byte ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x440a89),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440a8d): { /* je 0x440ac0 */ tick(s,UINT32_C(0x440a8d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440ac0))&65535u));return;} }
case UINT32_C(0x440a8f): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x440a8f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a92): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x440a92),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a95): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x440a95),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440a98): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x440a98),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440a9b): { /* cmp word ptr [bp + 6], ax */ tick(s,UINT32_C(0x440a9b),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x440a9e): { /* ja 0x440aba */ tick(s,UINT32_C(0x440a9e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440aba))&65535u));return;} }
case UINT32_C(0x440aa0): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x440aa0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440aa3): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x440aa3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x440aa7): { /* je 0x440aba */ tick(s,UINT32_C(0x440aa7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440aba))&65535u));return;} }
case UINT32_C(0x440aa9): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x440aa9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x440aad): { /* je 0x440aba */ tick(s,UINT32_C(0x440aad),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440aba))&65535u));return;} }
case UINT32_C(0x440aaf): { /* cmp byte ptr es:[bx], 0x2f */ tick(s,UINT32_C(0x440aaf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x440ab3): { /* je 0x440aba */ tick(s,UINT32_C(0x440ab3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440aba))&65535u));return;} }
case UINT32_C(0x440ab5): { /* dec word ptr [bp - 6] */ tick(s,UINT32_C(0x440ab5),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440ab8): { /* jmp 0x440a98 */ if(rd(s,UINT32_C(0x440ab8),16)==0x9090){record_tick(s,UINT32_C(0x440ab8));record_tick(s,UINT32_C(0x440ab9));s->ip=UINT32_C(0x440aba);return;}tick(s,UINT32_C(0x440ab8),2); s->ip=(sb(s,CS)+((UINT32_C(0x440a98))&65535u));return; }
case UINT32_C(0x440aba): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x440aba),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440abd): { /* jmp 0x440acc */ if(rd(s,UINT32_C(0x440abd),16)==0x9090){record_tick(s,UINT32_C(0x440abd));record_tick(s,UINT32_C(0x440abe));s->ip=UINT32_C(0x440abf);return;}tick(s,UINT32_C(0x440abd),2); s->ip=(sb(s,CS)+((UINT32_C(0x440acc))&65535u));return; }
case UINT32_C(0x440abf): { /* nop  */ tick(s,UINT32_C(0x440abf),1);  }
case UINT32_C(0x440ac0): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440ac0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ac3): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x440ac3),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ac6): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x440ac6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440ac9): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x440ac9),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440acc): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x440acc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440acf): { /* add ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x440acf),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ad2): { /* cmp ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x440ad2),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x440ad5): { /* ja 0x440ae7 */ tick(s,UINT32_C(0x440ad5),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440ae7))&65535u));return;} }
case UINT32_C(0x440ad7): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x440ad7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ada): { /* mov dx, word ptr [bp - 4] */ tick(s,UINT32_C(0x440ada),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440add): { /* add ax, word ptr [bp + 0x10] */ tick(s,UINT32_C(0x440add),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ae0): { /* dec ax */ tick(s,UINT32_C(0x440ae0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ae1): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x440ae1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440ae4): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x440ae4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440ae7): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x440ae7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440aea): { /* sub ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x440aea),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440aed): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x440aed),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440af0): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x440af0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440af3): { /* cmp word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x440af3),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x440af6): { /* jbe 0x440b0c */ tick(s,UINT32_C(0x440af6),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440b0c))&65535u));return;} }
case UINT32_C(0x440af8): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x440af8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440afb): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440afb),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440afe): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x440afe),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440b01): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x440b01),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440b04): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x440b04),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440b07): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440b07),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440b0a): { /* jmp 0x440af0 */ if(rd(s,UINT32_C(0x440b0a),16)==0x9090){record_tick(s,UINT32_C(0x440b0a));record_tick(s,UINT32_C(0x440b0b));s->ip=UINT32_C(0x440b0c);return;}tick(s,UINT32_C(0x440b0a),2); s->ip=(sb(s,CS)+((UINT32_C(0x440af0))&65535u));return; }
case UINT32_C(0x440b0c): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x440b0c),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440b0f): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x440b0f),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x440b13): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x440b13),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b16): { /* pop ds */ tick(s,UINT32_C(0x440b16),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440b17): { /* leave  */ tick(s,UINT32_C(0x440b17),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b18): { /* retf  */ tick(s,UINT32_C(0x440b18),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440b19): { /* pop ds */ tick(s,UINT32_C(0x440b19),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440b1a): { /* leave  */ tick(s,UINT32_C(0x440b1a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b1b): { /* retf  */ tick(s,UINT32_C(0x440b1b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440b1c): { /* push bp */ tick(s,UINT32_C(0x440b1c),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440b1d): { /* mov bp, sp */ tick(s,UINT32_C(0x440b1d),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b1f): { /* push ds */ tick(s,UINT32_C(0x440b1f),1); push(s,s->seg[3],16); }
case UINT32_C(0x440b20): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440b20),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b23): { /* mov ds, ax */ tick(s,UINT32_C(0x440b23),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440b25): { /* push 0x41 */ tick(s,UINT32_C(0x440b25),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x440b27): { /* mov al, byte ptr [bp + 0xe] */ tick(s,UINT32_C(0x440b27),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440b2a): { /* sub ah, ah */ tick(s,UINT32_C(0x440b2a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x440b2c): { /* push ax */ tick(s,UINT32_C(0x440b2c),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440b2d): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x440b2d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b30): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440b30),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b33): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440b33),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b36): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440b36),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b39): { /* push cs */ tick(s,UINT32_C(0x440b39),1); push(s,s->seg[1],16); }
case UINT32_C(0x440b3a): { /* call 0x440a4e */ tick(s,UINT32_C(0x440b3a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440a4e))&65535u));push(s,UINT32_C(0xb3d),16);s->ip=target;return; }
case UINT32_C(0x440b3d): { /* add sp, 0xc */ tick(s,UINT32_C(0x440b3d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b40): { /* pop ds */ tick(s,UINT32_C(0x440b40),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440b41): { /* leave  */ tick(s,UINT32_C(0x440b41),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b42): { /* retf  */ tick(s,UINT32_C(0x440b42),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440b43): { /* pop ds */ tick(s,UINT32_C(0x440b43),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440b44): { /* leave  */ tick(s,UINT32_C(0x440b44),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b45): { /* retf  */ tick(s,UINT32_C(0x440b45),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440b46): { /* push bp */ tick(s,UINT32_C(0x440b46),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440b47): { /* mov bp, sp */ tick(s,UINT32_C(0x440b47),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b49): { /* push ds */ tick(s,UINT32_C(0x440b49),1); push(s,s->seg[3],16); }
case UINT32_C(0x440b4a): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440b4a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b4d): { /* mov ds, ax */ tick(s,UINT32_C(0x440b4d),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440b4f): { /* push word ptr [bp + 0x10] */ tick(s,UINT32_C(0x440b4f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x10) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b52): { /* mov al, byte ptr [bp + 0xe] */ tick(s,UINT32_C(0x440b52),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440b55): { /* sub ah, ah */ tick(s,UINT32_C(0x440b55),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x440b57): { /* push ax */ tick(s,UINT32_C(0x440b57),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440b58): { /* push word ptr [bp + 0xc] */ tick(s,UINT32_C(0x440b58),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b5b): { /* push word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440b5b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b5e): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440b5e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b61): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440b61),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440b64): { /* push cs */ tick(s,UINT32_C(0x440b64),1); push(s,s->seg[1],16); }
case UINT32_C(0x440b65): { /* call 0x440a4e */ tick(s,UINT32_C(0x440b65),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440a4e))&65535u));push(s,UINT32_C(0xb68),16);s->ip=target;return; }
case UINT32_C(0x440b68): { /* add sp, 0xc */ tick(s,UINT32_C(0x440b68),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xc),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b6b): { /* pop ds */ tick(s,UINT32_C(0x440b6b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440b6c): { /* leave  */ tick(s,UINT32_C(0x440b6c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b6d): { /* retf  */ tick(s,UINT32_C(0x440b6d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440b6e): { /* pop ds */ tick(s,UINT32_C(0x440b6e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440b6f): { /* leave  */ tick(s,UINT32_C(0x440b6f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b70): { /* retf  */ tick(s,UINT32_C(0x440b70),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440b71): { /* nop  */ tick(s,UINT32_C(0x440b71),1);  }
case UINT32_C(0x440b72): { /* enter 6, 0 */ tick(s,UINT32_C(0x440b72),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-6); }
case UINT32_C(0x440b76): { /* push ds */ tick(s,UINT32_C(0x440b76),1); push(s,s->seg[3],16); }
case UINT32_C(0x440b77): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440b77),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b7a): { /* mov ds, ax */ tick(s,UINT32_C(0x440b7a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440b7c): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440b7c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b7f): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x440b7f),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440b82): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x440b82),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440b85): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x440b85),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440b88): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x440b88),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440b8b): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x440b8b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440b8e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440b8e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440b91): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x440b91),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440b94): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x440b94),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x440b96): { /* je 0x440b9c */ tick(s,UINT32_C(0x440b96),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440b9c))&65535u));return;} }
case UINT32_C(0x440b98): { /* cmp al, 9 */ tick(s,UINT32_C(0x440b98),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x440b9a): { /* jne 0x440b9e */ tick(s,UINT32_C(0x440b9a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440b9e))&65535u));return;} }
case UINT32_C(0x440b9c): { /* jmp 0x440b88 */ if(rd(s,UINT32_C(0x440b9c),16)==0x9090){record_tick(s,UINT32_C(0x440b9c));record_tick(s,UINT32_C(0x440b9d));s->ip=UINT32_C(0x440b9e);return;}tick(s,UINT32_C(0x440b9c),2); s->ip=(sb(s,CS)+((UINT32_C(0x440b88))&65535u));return; }
case UINT32_C(0x440b9e): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x440b9e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440ba2): { /* jne 0x440bae */ tick(s,UINT32_C(0x440ba2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440bae))&65535u));return;} }
case UINT32_C(0x440ba4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x440ba4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440ba7): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x440ba7),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x440bab): { /* pop ds */ tick(s,UINT32_C(0x440bab),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440bac): { /* leave  */ tick(s,UINT32_C(0x440bac),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440bad): { /* retf  */ tick(s,UINT32_C(0x440bad),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440bae): { /* mov al, byte ptr [bp - 6] */ tick(s,UINT32_C(0x440bae),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440bb1): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x440bb1),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440bb4): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x440bb4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440bb7): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x440bb7),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440bba): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x440bba),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440bbd): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x440bbd),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440bc0): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440bc0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440bc3): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x440bc3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440bc6): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x440bc6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x440bc8): { /* je 0x440be2 */ tick(s,UINT32_C(0x440bc8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440be2))&65535u));return;} }
case UINT32_C(0x440bca): { /* cmp al, 9 */ tick(s,UINT32_C(0x440bca),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x440bcc): { /* je 0x440be2 */ tick(s,UINT32_C(0x440bcc),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440be2))&65535u));return;} }
case UINT32_C(0x440bce): { /* or al, al */ tick(s,UINT32_C(0x440bce),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440bd0): { /* je 0x440be2 */ tick(s,UINT32_C(0x440bd0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440be2))&65535u));return;} }
case UINT32_C(0x440bd2): { /* cmp al, 0x2c */ tick(s,UINT32_C(0x440bd2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x440bd4): { /* je 0x440be2 */ tick(s,UINT32_C(0x440bd4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440be2))&65535u));return;} }
case UINT32_C(0x440bd6): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x440bd6),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440bd9): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x440bd9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440bdc): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x440bdc),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440bdf): { /* jmp 0x440bba */ if(rd(s,UINT32_C(0x440bdf),16)==0x9090){record_tick(s,UINT32_C(0x440bdf));record_tick(s,UINT32_C(0x440be0));s->ip=UINT32_C(0x440be1);return;}tick(s,UINT32_C(0x440bdf),2); s->ip=(sb(s,CS)+((UINT32_C(0x440bba))&65535u));return; }
case UINT32_C(0x440be1): { /* nop  */ tick(s,UINT32_C(0x440be1),1);  }
case UINT32_C(0x440be2): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x440be2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440be6): { /* jne 0x440bf2 */ tick(s,UINT32_C(0x440be6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440bf2))&65535u));return;} }
case UINT32_C(0x440be8): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x440be8),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440beb): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x440beb),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x440bef): { /* pop ds */ tick(s,UINT32_C(0x440bef),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440bf0): { /* leave  */ tick(s,UINT32_C(0x440bf0),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440bf1): { /* retf  */ tick(s,UINT32_C(0x440bf1),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440bf2): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x440bf2),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440bf5): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x440bf5),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440bf8): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440bf8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440bfb): { /* mov byte ptr [bp - 6], al */ tick(s,UINT32_C(0x440bfb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440bfe): { /* cmp al, 0x20 */ tick(s,UINT32_C(0x440bfe),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x440c00): { /* je 0x440c0a */ tick(s,UINT32_C(0x440c00),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440c0a))&65535u));return;} }
case UINT32_C(0x440c02): { /* cmp al, 9 */ tick(s,UINT32_C(0x440c02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x440c04): { /* je 0x440c0a */ tick(s,UINT32_C(0x440c04),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440c0a))&65535u));return;} }
case UINT32_C(0x440c06): { /* cmp al, 0x2c */ tick(s,UINT32_C(0x440c06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x440c08): { /* jne 0x440c0c */ tick(s,UINT32_C(0x440c08),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440c0c))&65535u));return;} }
case UINT32_C(0x440c0a): { /* jmp 0x440bf2 */ if(rd(s,UINT32_C(0x440c0a),16)==0x9090){record_tick(s,UINT32_C(0x440c0a));record_tick(s,UINT32_C(0x440c0b));s->ip=UINT32_C(0x440c0c);return;}tick(s,UINT32_C(0x440c0a),2); s->ip=(sb(s,CS)+((UINT32_C(0x440bf2))&65535u));return; }
case UINT32_C(0x440c0c): { /* cmp byte ptr [bp - 6], 0 */ tick(s,UINT32_C(0x440c0c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440c10): { /* jne 0x440c1c */ tick(s,UINT32_C(0x440c10),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440c1c))&65535u));return;} }
case UINT32_C(0x440c12): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x440c12),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440c15): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x440c15),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x440c19): { /* pop ds */ tick(s,UINT32_C(0x440c19),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440c1a): { /* leave  */ tick(s,UINT32_C(0x440c1a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c1b): { /* retf  */ tick(s,UINT32_C(0x440c1b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440c1c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x440c1c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440c1f): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x440c1f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440c22): { /* mov byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x440c22),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2c),8); }
case UINT32_C(0x440c26): { /* jmp 0x440bae */ if(rd(s,UINT32_C(0x440c26),16)==0x9090){record_tick(s,UINT32_C(0x440c26));record_tick(s,UINT32_C(0x440c27));s->ip=UINT32_C(0x440c28);return;}tick(s,UINT32_C(0x440c26),2); s->ip=(sb(s,CS)+((UINT32_C(0x440bae))&65535u));return; }
case UINT32_C(0x440c28): { /* push bp */ tick(s,UINT32_C(0x440c28),1); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440c29): { /* mov bp, sp */ tick(s,UINT32_C(0x440c29),2); s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c2b): { /* push si */ tick(s,UINT32_C(0x440c2b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440c2c): { /* push ds */ tick(s,UINT32_C(0x440c2c),1); push(s,s->seg[3],16); }
case UINT32_C(0x440c2d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440c2d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c30): { /* mov ds, ax */ tick(s,UINT32_C(0x440c30),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440c32): { /* cmp word ptr [bp + 6], 1 */ tick(s,UINT32_C(0x440c32),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x440c36): { /* jne 0x440c44 */ tick(s,UINT32_C(0x440c36),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440c44))&65535u));return;} }
case UINT32_C(0x440c38): { /* inc word ptr [0x2f56] */ tick(s,UINT32_C(0x440c38),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),v,16); }
case UINT32_C(0x440c3c): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x440c3c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c3f): { /* pop ds */ tick(s,UINT32_C(0x440c3f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440c40): { /* pop si */ tick(s,UINT32_C(0x440c40),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c41): { /* leave  */ tick(s,UINT32_C(0x440c41),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c42): { /* retf  */ tick(s,UINT32_C(0x440c42),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440c43): { /* nop  */ tick(s,UINT32_C(0x440c43),1);  }
case UINT32_C(0x440c44): { /* sub ax, ax */ tick(s,UINT32_C(0x440c44),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c46): { /* mov word ptr [0x74aa], ax */ tick(s,UINT32_C(0x440c46),3); wr(s,(sb(s,3)+((UINT32_C(0x74aa))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440c49): { /* mov es, word ptr [0x702e] */ tick(s,UINT32_C(0x440c49),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x702e))&65535u)),16)); }
case UINT32_C(0x440c4d): { /* mov word ptr es:[0x33f6], ax */ tick(s,UINT32_C(0x440c4d),4); wr(s,(sb(s,0)+((UINT32_C(0x33f6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440c51): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440c51),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c54): { /* cmp word ptr [0x2f56], ax */ tick(s,UINT32_C(0x440c54),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x440c58): { /* jge 0x440cba */ tick(s,UINT32_C(0x440c58),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x440cba))&65535u));return;} }
case UINT32_C(0x440c5a): { /* cmp word ptr [0x2f5a], 0 */ tick(s,UINT32_C(0x440c5a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f5a))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x440c5f): { /* je 0x440c6f */ tick(s,UINT32_C(0x440c5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440c6f))&65535u));return;} }
case UINT32_C(0x440c61): { /* dec ax */ tick(s,UINT32_C(0x440c61),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c62): { /* cmp ax, word ptr [0x2f56] */ tick(s,UINT32_C(0x440c62),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x440c66): { /* jge 0x440c76 */ tick(s,UINT32_C(0x440c66),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x440c76))&65535u));return;} }
case UINT32_C(0x440c68): { /* cmp word ptr [0x2f5e], 0 */ tick(s,UINT32_C(0x440c68),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f5e))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x440c6d): { /* jne 0x440c76 */ tick(s,UINT32_C(0x440c6d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440c76))&65535u));return;} }
case UINT32_C(0x440c6f): { /* inc word ptr [0x74b0] */ tick(s,UINT32_C(0x440c6f),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),v,16); }
case UINT32_C(0x440c73): { /* jmp 0x440ca3 */ if(rd(s,UINT32_C(0x440c73),16)==0x9090){record_tick(s,UINT32_C(0x440c73));record_tick(s,UINT32_C(0x440c74));s->ip=UINT32_C(0x440c75);return;}tick(s,UINT32_C(0x440c73),2); s->ip=(sb(s,CS)+((UINT32_C(0x440ca3))&65535u));return; }
case UINT32_C(0x440c75): { /* nop  */ tick(s,UINT32_C(0x440c75),1);  }
case UINT32_C(0x440c76): { /* cmp word ptr [0x2f5e], 1 */ tick(s,UINT32_C(0x440c76),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f5e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x440c7b): { /* jne 0x440c87 */ tick(s,UINT32_C(0x440c7b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440c87))&65535u));return;} }
case UINT32_C(0x440c7d): { /* inc word ptr [0x2f56] */ tick(s,UINT32_C(0x440c7d),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),v,16); }
case UINT32_C(0x440c81): { /* mov word ptr [0x2f5e], 0 */ tick(s,UINT32_C(0x440c81),6); wr(s,(sb(s,3)+((UINT32_C(0x2f5e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x440c87): { /* mov bx, word ptr [0x2f56] */ tick(s,UINT32_C(0x440c87),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c8b): { /* mov word ptr [0x74a8], bx */ tick(s,UINT32_C(0x440c8b),4); wr(s,(sb(s,3)+((UINT32_C(0x74a8))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440c8f): { /* shl bx, 2 */ tick(s,UINT32_C(0x440c8f),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c92): { /* les si, ptr [bp + 8] */ tick(s,UINT32_C(0x440c92),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440c95): { /* mov ax, word ptr es:[bx + si] */ tick(s,UINT32_C(0x440c95),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c98): { /* mov dx, word ptr es:[bx + si + 2] */ tick(s,UINT32_C(0x440c98),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440c9c): { /* mov word ptr [0x74b0], ax */ tick(s,UINT32_C(0x440c9c),3); wr(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440c9f): { /* mov word ptr [0x74b2], dx */ tick(s,UINT32_C(0x440c9f),4); wr(s,(sb(s,3)+((UINT32_C(0x74b2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440ca3): { /* les bx, ptr [0x74b0] */ tick(s,UINT32_C(0x440ca3),4); uint32_t a=(sb(s,3)+((UINT32_C(0x74b0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440ca7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440ca7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440caa): { /* mov byte ptr [0x74ac], al */ tick(s,UINT32_C(0x440caa),3); wr(s,(sb(s,3)+((UINT32_C(0x74ac))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440cad): { /* les bx, ptr [bp + 0xc] */ tick(s,UINT32_C(0x440cad),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440cb0): { /* mov si, word ptr [0x74aa] */ tick(s,UINT32_C(0x440cb0),4); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440cb4): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x440cb4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440cb7): { /* mov byte ptr [0x74ae], al */ tick(s,UINT32_C(0x440cb7),3); wr(s,(sb(s,3)+((UINT32_C(0x74ae))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440cba): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440cba),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440cbd): { /* dec ax */ tick(s,UINT32_C(0x440cbd),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440cbe): { /* cmp ax, word ptr [0x2f56] */ tick(s,UINT32_C(0x440cbe),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x440cc2): { /* jl 0x440cd5 */ tick(s,UINT32_C(0x440cc2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x440cd5))&65535u));return;} }
case UINT32_C(0x440cc4): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440cc4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440cc7): { /* sub ax, word ptr [0x2f56] */ tick(s,UINT32_C(0x440cc7),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ccb): { /* dec ax */ tick(s,UINT32_C(0x440ccb),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ccc): { /* jne 0x440cdc */ tick(s,UINT32_C(0x440ccc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440cdc))&65535u));return;} }
case UINT32_C(0x440cce): { /* cmp byte ptr [0x74ac], 0 */ tick(s,UINT32_C(0x440cce),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74ac))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440cd3): { /* jne 0x440cdc */ tick(s,UINT32_C(0x440cd3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440cdc))&65535u));return;} }
case UINT32_C(0x440cd5): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x440cd5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440cd8): { /* pop ds */ tick(s,UINT32_C(0x440cd8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440cd9): { /* pop si */ tick(s,UINT32_C(0x440cd9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440cda): { /* leave  */ tick(s,UINT32_C(0x440cda),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440cdb): { /* retf  */ tick(s,UINT32_C(0x440cdb),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440cdc): { /* mov ax, word ptr [0x74b0] */ tick(s,UINT32_C(0x440cdc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440cdf): { /* mov dx, word ptr [0x74b2] */ tick(s,UINT32_C(0x440cdf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ce3): { /* mov es, word ptr [0x7030] */ tick(s,UINT32_C(0x440ce3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7030))&65535u)),16)); }
case UINT32_C(0x440ce7): { /* mov word ptr es:[0x115a], ax */ tick(s,UINT32_C(0x440ce7),4); wr(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440ceb): { /* mov word ptr es:[0x115c], dx */ tick(s,UINT32_C(0x440ceb),5); wr(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440cf0): { /* cmp byte ptr [0x74ac], 0x2d */ tick(s,UINT32_C(0x440cf0),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74ac))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x440cf5): { /* je 0x440cfe */ tick(s,UINT32_C(0x440cf5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440cfe))&65535u));return;} }
case UINT32_C(0x440cf7): { /* cmp byte ptr [0x74ac], 0x2f */ tick(s,UINT32_C(0x440cf7),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74ac))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x440cfc): { /* jne 0x440d0e */ tick(s,UINT32_C(0x440cfc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440d0e))&65535u));return;} }
case UINT32_C(0x440cfe): { /* inc word ptr [0x74b0] */ tick(s,UINT32_C(0x440cfe),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),v,16); }
case UINT32_C(0x440d02): { /* les bx, ptr [0x74b0] */ tick(s,UINT32_C(0x440d02),4); uint32_t a=(sb(s,3)+((UINT32_C(0x74b0))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440d06): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440d06),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440d09): { /* mov byte ptr [0x74ac], al */ tick(s,UINT32_C(0x440d09),3); wr(s,(sb(s,3)+((UINT32_C(0x74ac))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440d0c): { /* jmp 0x440d1c */ if(rd(s,UINT32_C(0x440d0c),16)==0x9090){record_tick(s,UINT32_C(0x440d0c));record_tick(s,UINT32_C(0x440d0d));s->ip=UINT32_C(0x440d0e);return;}tick(s,UINT32_C(0x440d0c),2); s->ip=(sb(s,CS)+((UINT32_C(0x440d1c))&65535u));return; }
case UINT32_C(0x440d0e): { /* cmp word ptr [0x2f5c], 1 */ tick(s,UINT32_C(0x440d0e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f5c))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x440d13): { /* jne 0x440d1c */ tick(s,UINT32_C(0x440d13),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440d1c))&65535u));return;} }
case UINT32_C(0x440d15): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x440d15),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d18): { /* pop ds */ tick(s,UINT32_C(0x440d18),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440d19): { /* pop si */ tick(s,UINT32_C(0x440d19),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d1a): { /* leave  */ tick(s,UINT32_C(0x440d1a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d1b): { /* retf  */ tick(s,UINT32_C(0x440d1b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440d1c): { /* mov word ptr [0x2f5a], 0 */ tick(s,UINT32_C(0x440d1c),6); wr(s,(sb(s,3)+((UINT32_C(0x2f5a))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x440d22): { /* mov ax, word ptr [0x74b0] */ tick(s,UINT32_C(0x440d22),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d25): { /* mov word ptr [0x74a0], ax */ tick(s,UINT32_C(0x440d25),3); wr(s,(sb(s,3)+((UINT32_C(0x74a0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440d28): { /* mov word ptr [0x74a2], dx */ tick(s,UINT32_C(0x440d28),4); wr(s,(sb(s,3)+((UINT32_C(0x74a2))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440d2c): { /* inc ax */ tick(s,UINT32_C(0x440d2c),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d2d): { /* mov word ptr [0x74a0], ax */ tick(s,UINT32_C(0x440d2d),3); wr(s,(sb(s,3)+((UINT32_C(0x74a0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440d30): { /* mov es, dx */ tick(s,UINT32_C(0x440d30),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440d32): { /* mov bx, ax */ tick(s,UINT32_C(0x440d32),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d34): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440d34),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440d37): { /* mov byte ptr [0x2f58], al */ tick(s,UINT32_C(0x440d37),3); wr(s,(sb(s,3)+((UINT32_C(0x2f58))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440d3a): { /* mov word ptr [0x2f5c], 0 */ tick(s,UINT32_C(0x440d3a),6); wr(s,(sb(s,3)+((UINT32_C(0x2f5c))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x440d40): { /* or al, al */ tick(s,UINT32_C(0x440d40),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440d42): { /* jne 0x440d51 */ tick(s,UINT32_C(0x440d42),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440d51))&65535u));return;} }
case UINT32_C(0x440d44): { /* inc word ptr [0x2f56] */ tick(s,UINT32_C(0x440d44),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),v,16); }
case UINT32_C(0x440d48): { /* mov ax, 1 */ tick(s,UINT32_C(0x440d48),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d4b): { /* mov word ptr [0x2f5a], ax */ tick(s,UINT32_C(0x440d4b),3); wr(s,(sb(s,3)+((UINT32_C(0x2f5a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440d4e): { /* mov word ptr [0x2f5c], ax */ tick(s,UINT32_C(0x440d4e),3); wr(s,(sb(s,3)+((UINT32_C(0x2f5c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440d51): { /* mov al, byte ptr [0x74ac] */ tick(s,UINT32_C(0x440d51),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74ac))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440d54): { /* cmp byte ptr [0x74ae], al */ tick(s,UINT32_C(0x440d54),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74ae))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x440d58): { /* je 0x440d74 */ tick(s,UINT32_C(0x440d58),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440d74))&65535u));return;} }
case UINT32_C(0x440d5a): { /* cmp byte ptr [0x74ae], 0 */ tick(s,UINT32_C(0x440d5a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74ae))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x440d5f): { /* je 0x440d74 */ tick(s,UINT32_C(0x440d5f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440d74))&65535u));return;} }
case UINT32_C(0x440d61): { /* inc word ptr [0x74aa] */ tick(s,UINT32_C(0x440d61),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x74aa))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x74aa))&65535u)),v,16); }
case UINT32_C(0x440d65): { /* mov bx, word ptr [0x74aa] */ tick(s,UINT32_C(0x440d65),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d69): { /* les si, ptr [bp + 0xc] */ tick(s,UINT32_C(0x440d69),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440d6c): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x440d6c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440d6f): { /* mov byte ptr [0x74ae], al */ tick(s,UINT32_C(0x440d6f),3); wr(s,(sb(s,3)+((UINT32_C(0x74ae))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440d72): { /* jmp 0x440d51 */ if(rd(s,UINT32_C(0x440d72),16)==0x9090){record_tick(s,UINT32_C(0x440d72));record_tick(s,UINT32_C(0x440d73));s->ip=UINT32_C(0x440d74);return;}tick(s,UINT32_C(0x440d72),2); s->ip=(sb(s,CS)+((UINT32_C(0x440d51))&65535u));return; }
case UINT32_C(0x440d74): { /* mov al, byte ptr [0x74ac] */ tick(s,UINT32_C(0x440d74),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74ac))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440d77): { /* cmp byte ptr [0x74ae], al */ tick(s,UINT32_C(0x440d77),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x74ae))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x440d7b): { /* je 0x440d80 */ tick(s,UINT32_C(0x440d7b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440d80))&65535u));return;} }
case UINT32_C(0x440d7d): { /* jmp 0x440e06 */ tick(s,UINT32_C(0x440d7d),3); s->ip=(sb(s,CS)+((UINT32_C(0x440e06))&65535u));return; }
case UINT32_C(0x440d80): { /* inc word ptr [0x74aa] */ tick(s,UINT32_C(0x440d80),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x74aa))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x74aa))&65535u)),v,16); }
case UINT32_C(0x440d84): { /* mov bx, word ptr [0x74aa] */ tick(s,UINT32_C(0x440d84),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74aa))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d88): { /* les si, ptr [bp + 0xc] */ tick(s,UINT32_C(0x440d88),3); uint32_t a=(sb(s,2)+((UINT32_C(0xc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440d8b): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x440d8b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440d8e): { /* mov byte ptr [0x74ad], al */ tick(s,UINT32_C(0x440d8e),3); wr(s,(sb(s,3)+((UINT32_C(0x74ad))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440d91): { /* cmp al, 0x3a */ tick(s,UINT32_C(0x440d91),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x440d93): { /* je 0x440dac */ tick(s,UINT32_C(0x440d93),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440dac))&65535u));return;} }
case UINT32_C(0x440d95): { /* mov ax, word ptr [0x74b0] */ tick(s,UINT32_C(0x440d95),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d98): { /* mov dx, word ptr [0x74b2] */ tick(s,UINT32_C(0x440d98),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440d9c): { /* mov es, word ptr [0x7030] */ tick(s,UINT32_C(0x440d9c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7030))&65535u)),16)); }
case UINT32_C(0x440da0): { /* mov word ptr es:[0x115a], ax */ tick(s,UINT32_C(0x440da0),4); wr(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440da4): { /* mov word ptr es:[0x115c], dx */ tick(s,UINT32_C(0x440da4),5); wr(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440da9): { /* jmp 0x440dfd */ if(rd(s,UINT32_C(0x440da9),16)==0x9090){record_tick(s,UINT32_C(0x440da9));record_tick(s,UINT32_C(0x440daa));s->ip=UINT32_C(0x440dab);return;}tick(s,UINT32_C(0x440da9),2); s->ip=(sb(s,CS)+((UINT32_C(0x440dfd))&65535u));return; }
case UINT32_C(0x440dab): { /* nop  */ tick(s,UINT32_C(0x440dab),1);  }
case UINT32_C(0x440dac): { /* cmp word ptr [0x2f5a], 1 */ tick(s,UINT32_C(0x440dac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x2f5a))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x440db1): { /* jne 0x440dd8 */ tick(s,UINT32_C(0x440db1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440dd8))&65535u));return;} }
case UINT32_C(0x440db3): { /* mov bx, word ptr [0x2f56] */ tick(s,UINT32_C(0x440db3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440db7): { /* mov word ptr [0x74a8], bx */ tick(s,UINT32_C(0x440db7),4); wr(s,(sb(s,3)+((UINT32_C(0x74a8))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440dbb): { /* shl bx, 2 */ tick(s,UINT32_C(0x440dbb),3); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x2),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440dbe): { /* les si, ptr [bp + 8] */ tick(s,UINT32_C(0x440dbe),3); uint32_t a=(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440dc1): { /* mov ax, word ptr es:[bx + si] */ tick(s,UINT32_C(0x440dc1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440dc4): { /* mov dx, word ptr es:[bx + si + 2] */ tick(s,UINT32_C(0x440dc4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440dc8): { /* mov es, word ptr [0x7030] */ tick(s,UINT32_C(0x440dc8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7030))&65535u)),16)); }
case UINT32_C(0x440dcc): { /* mov word ptr es:[0x115a], ax */ tick(s,UINT32_C(0x440dcc),4); wr(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440dd0): { /* mov word ptr es:[0x115c], dx */ tick(s,UINT32_C(0x440dd0),5); wr(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440dd5): { /* jmp 0x440df0 */ if(rd(s,UINT32_C(0x440dd5),16)==0x9090){record_tick(s,UINT32_C(0x440dd5));record_tick(s,UINT32_C(0x440dd6));s->ip=UINT32_C(0x440dd7);return;}tick(s,UINT32_C(0x440dd5),2); s->ip=(sb(s,CS)+((UINT32_C(0x440df0))&65535u));return; }
case UINT32_C(0x440dd7): { /* nop  */ tick(s,UINT32_C(0x440dd7),1);  }
case UINT32_C(0x440dd8): { /* inc word ptr [0x74b0] */ tick(s,UINT32_C(0x440dd8),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),v,16); }
case UINT32_C(0x440ddc): { /* mov ax, word ptr [0x74b0] */ tick(s,UINT32_C(0x440ddc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ddf): { /* mov dx, word ptr [0x74b2] */ tick(s,UINT32_C(0x440ddf),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74b2))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440de3): { /* mov es, word ptr [0x7030] */ tick(s,UINT32_C(0x440de3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x7030))&65535u)),16)); }
case UINT32_C(0x440de7): { /* mov word ptr es:[0x115a], ax */ tick(s,UINT32_C(0x440de7),4); wr(s,(sb(s,0)+((UINT32_C(0x115a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440deb): { /* mov word ptr es:[0x115c], dx */ tick(s,UINT32_C(0x440deb),5); wr(s,(sb(s,0)+((UINT32_C(0x115c))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440df0): { /* inc word ptr [0x2f56] */ tick(s,UINT32_C(0x440df0),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0x2f56))&65535u)),v,16); }
case UINT32_C(0x440df4): { /* mov ax, 1 */ tick(s,UINT32_C(0x440df4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440df7): { /* mov word ptr [0x2f5a], ax */ tick(s,UINT32_C(0x440df7),3); wr(s,(sb(s,3)+((UINT32_C(0x2f5a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440dfa): { /* mov word ptr [0x2f5c], ax */ tick(s,UINT32_C(0x440dfa),3); wr(s,(sb(s,3)+((UINT32_C(0x2f5c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440dfd): { /* mov al, byte ptr [0x74ac] */ tick(s,UINT32_C(0x440dfd),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x74ac))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440e00): { /* cwde  */ tick(s,UINT32_C(0x440e00),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e01): { /* pop ds */ tick(s,UINT32_C(0x440e01),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440e02): { /* pop si */ tick(s,UINT32_C(0x440e02),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e03): { /* leave  */ tick(s,UINT32_C(0x440e03),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e04): { /* retf  */ tick(s,UINT32_C(0x440e04),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440e05): { /* nop  */ tick(s,UINT32_C(0x440e05),1);  }
case UINT32_C(0x440e06): { /* sub ax, ax */ tick(s,UINT32_C(0x440e06),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e08): { /* pop ds */ tick(s,UINT32_C(0x440e08),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440e09): { /* pop si */ tick(s,UINT32_C(0x440e09),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e0a): { /* leave  */ tick(s,UINT32_C(0x440e0a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e0b): { /* retf  */ tick(s,UINT32_C(0x440e0b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440e0c): { /* pop ds */ tick(s,UINT32_C(0x440e0c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440e0d): { /* pop si */ tick(s,UINT32_C(0x440e0d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e0e): { /* leave  */ tick(s,UINT32_C(0x440e0e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e0f): { /* retf  */ tick(s,UINT32_C(0x440e0f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440e10): { /* enter 4, 0 */ tick(s,UINT32_C(0x440e10),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x440e14): { /* push si */ tick(s,UINT32_C(0x440e14),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440e15): { /* push ds */ tick(s,UINT32_C(0x440e15),1); push(s,s->seg[3],16); }
case UINT32_C(0x440e16): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440e16),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e19): { /* mov ds, ax */ tick(s,UINT32_C(0x440e19),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440e1b): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440e1b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440e1e): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440e1e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440e21): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x440e21),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xe26),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440e26): { /* add sp, 4 */ tick(s,UINT32_C(0x440e26),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e29): { /* mov si, ax */ tick(s,UINT32_C(0x440e29),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e2b): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440e2b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e2e): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x440e2e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e31): { /* dec ax */ tick(s,UINT32_C(0x440e31),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e32): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x440e32),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440e35): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x440e35),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440e38): { /* jmp 0x440e3e */ if(rd(s,UINT32_C(0x440e38),16)==0x9090){record_tick(s,UINT32_C(0x440e38));record_tick(s,UINT32_C(0x440e39));s->ip=UINT32_C(0x440e3a);return;}tick(s,UINT32_C(0x440e38),2); s->ip=(sb(s,CS)+((UINT32_C(0x440e3e))&65535u));return; }
case UINT32_C(0x440e3a): { /* dec si */ tick(s,UINT32_C(0x440e3a),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e3b): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x440e3b),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440e3e): { /* or si, si */ tick(s,UINT32_C(0x440e3e),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e40): { /* jle 0x440e70 */ tick(s,UINT32_C(0x440e40),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x440e70))&65535u));return;} }
case UINT32_C(0x440e42): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x440e42),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440e45): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x440e45),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x440e49): { /* je 0x440e57 */ tick(s,UINT32_C(0x440e49),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440e57))&65535u));return;} }
case UINT32_C(0x440e4b): { /* cmp byte ptr es:[bx], 0x2f */ tick(s,UINT32_C(0x440e4b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x440e4f): { /* je 0x440e57 */ tick(s,UINT32_C(0x440e4f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440e57))&65535u));return;} }
case UINT32_C(0x440e51): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x440e51),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x440e55): { /* jne 0x440e60 */ tick(s,UINT32_C(0x440e55),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440e60))&65535u));return;} }
case UINT32_C(0x440e57): { /* sub ax, ax */ tick(s,UINT32_C(0x440e57),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e59): { /* cdq  */ tick(s,UINT32_C(0x440e59),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e5a): { /* pop ds */ tick(s,UINT32_C(0x440e5a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440e5b): { /* pop si */ tick(s,UINT32_C(0x440e5b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e5c): { /* leave  */ tick(s,UINT32_C(0x440e5c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e5d): { /* retf  */ tick(s,UINT32_C(0x440e5d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440e5e): { /* jmp 0x440e6e */ if(rd(s,UINT32_C(0x440e5e),16)==0x9090){record_tick(s,UINT32_C(0x440e5e));record_tick(s,UINT32_C(0x440e5f));s->ip=UINT32_C(0x440e60);return;}tick(s,UINT32_C(0x440e5e),2); s->ip=(sb(s,CS)+((UINT32_C(0x440e6e))&65535u));return; }
case UINT32_C(0x440e60): { /* cmp byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x440e60),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x440e64): { /* jne 0x440e6e */ tick(s,UINT32_C(0x440e64),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440e6e))&65535u));return;} }
case UINT32_C(0x440e66): { /* mov ax, bx */ tick(s,UINT32_C(0x440e66),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e68): { /* mov dx, es */ tick(s,UINT32_C(0x440e68),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e6a): { /* pop ds */ tick(s,UINT32_C(0x440e6a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440e6b): { /* pop si */ tick(s,UINT32_C(0x440e6b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e6c): { /* leave  */ tick(s,UINT32_C(0x440e6c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e6d): { /* retf  */ tick(s,UINT32_C(0x440e6d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440e6e): { /* jmp 0x440e3a */ if(rd(s,UINT32_C(0x440e6e),16)==0x9090){record_tick(s,UINT32_C(0x440e6e));record_tick(s,UINT32_C(0x440e6f));s->ip=UINT32_C(0x440e70);return;}tick(s,UINT32_C(0x440e6e),2); s->ip=(sb(s,CS)+((UINT32_C(0x440e3a))&65535u));return; }
case UINT32_C(0x440e70): { /* sub ax, ax */ tick(s,UINT32_C(0x440e70),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e72): { /* cdq  */ tick(s,UINT32_C(0x440e72),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e73): { /* pop ds */ tick(s,UINT32_C(0x440e73),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440e74): { /* pop si */ tick(s,UINT32_C(0x440e74),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e75): { /* leave  */ tick(s,UINT32_C(0x440e75),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e76): { /* retf  */ tick(s,UINT32_C(0x440e76),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440e77): { /* pop ds */ tick(s,UINT32_C(0x440e77),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440e78): { /* pop si */ tick(s,UINT32_C(0x440e78),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e79): { /* leave  */ tick(s,UINT32_C(0x440e79),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e7a): { /* retf  */ tick(s,UINT32_C(0x440e7a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440e7b): { /* nop  */ tick(s,UINT32_C(0x440e7b),1);  }
case UINT32_C(0x440e7c): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x440e7c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
case UINT32_C(0x440e80): { /* push ds */ tick(s,UINT32_C(0x440e80),1); push(s,s->seg[3],16); }
case UINT32_C(0x440e81): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440e81),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e84): { /* mov ds, ax */ tick(s,UINT32_C(0x440e84),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440e86): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440e86),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440e89): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440e89),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440e8c): { /* push cs */ tick(s,UINT32_C(0x440e8c),1); push(s,s->seg[1],16); }
case UINT32_C(0x440e8d): { /* call 0x440e10 */ tick(s,UINT32_C(0x440e8d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440e10))&65535u));push(s,UINT32_C(0xe90),16);s->ip=target;return; }
case UINT32_C(0x440e90): { /* add sp, 4 */ tick(s,UINT32_C(0x440e90),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e93): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x440e93),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440e96): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x440e96),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440e99): { /* or dx, ax */ tick(s,UINT32_C(0x440e99),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440e9b): { /* jne 0x440eb7 */ tick(s,UINT32_C(0x440e9b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440eb7))&65535u));return;} }
case UINT32_C(0x440e9d): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x440e9d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440ea0): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x440ea0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x440ea3): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x440ea3),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xea8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x440ea8): { /* add sp, 4 */ tick(s,UINT32_C(0x440ea8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440eab): { /* add ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440eab),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440eae): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x440eae),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440eb1): { /* mov word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x440eb1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440eb4): { /* mov word ptr [bp - 8], dx */ tick(s,UINT32_C(0x440eb4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440eb7): { /* cmp word ptr [bp + 0xe], 0 */ tick(s,UINT32_C(0x440eb7),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x440ebb): { /* jne 0x440ee6 */ tick(s,UINT32_C(0x440ebb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440ee6))&65535u));return;} }
case UINT32_C(0x440ebd): { /* mov dx, word ptr [bp - 8] */ tick(s,UINT32_C(0x440ebd),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ec0): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x440ec0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440ec3): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x440ec3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440ec6): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x440ec6),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440ec9): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x440ec9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x440ecd): { /* je 0x440ee0 */ tick(s,UINT32_C(0x440ecd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440ee0))&65535u));return;} }
case UINT32_C(0x440ecf): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x440ecf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x440ed3): { /* je 0x440ee0 */ tick(s,UINT32_C(0x440ed3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440ee0))&65535u));return;} }
case UINT32_C(0x440ed5): { /* cmp bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x440ed5),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x440ed8): { /* jb 0x440ee0 */ tick(s,UINT32_C(0x440ed8),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x440ee0))&65535u));return;} }
case UINT32_C(0x440eda): { /* dec word ptr [bp - 6] */ tick(s,UINT32_C(0x440eda),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440edd): { /* jmp 0x440ec6 */ if(rd(s,UINT32_C(0x440edd),16)==0x9090){record_tick(s,UINT32_C(0x440edd));record_tick(s,UINT32_C(0x440ede));s->ip=UINT32_C(0x440edf);return;}tick(s,UINT32_C(0x440edd),2); s->ip=(sb(s,CS)+((UINT32_C(0x440ec6))&65535u));return; }
case UINT32_C(0x440edf): { /* nop  */ tick(s,UINT32_C(0x440edf),1);  }
case UINT32_C(0x440ee0): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x440ee0),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440ee3): { /* jmp 0x440ef2 */ if(rd(s,UINT32_C(0x440ee3),16)==0x9090){record_tick(s,UINT32_C(0x440ee3));record_tick(s,UINT32_C(0x440ee4));s->ip=UINT32_C(0x440ee5);return;}tick(s,UINT32_C(0x440ee3),2); s->ip=(sb(s,CS)+((UINT32_C(0x440ef2))&65535u));return; }
case UINT32_C(0x440ee5): { /* nop  */ tick(s,UINT32_C(0x440ee5),1);  }
case UINT32_C(0x440ee6): { /* mov ax, word ptr [bp + 6] */ tick(s,UINT32_C(0x440ee6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ee9): { /* mov dx, word ptr [bp + 8] */ tick(s,UINT32_C(0x440ee9),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440eec): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x440eec),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440eef): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x440eef),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440ef2): { /* mov ax, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x440ef2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ef5): { /* sub ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x440ef5),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440ef8): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x440ef8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440efb): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x440efb),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440efe): { /* cmp word ptr [bp - 0xa], ax */ tick(s,UINT32_C(0x440efe),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x440f01): { /* jbe 0x440f18 */ tick(s,UINT32_C(0x440f01),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x440f18))&65535u));return;} }
case UINT32_C(0x440f03): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x440f03),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440f06): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x440f06),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x440f09): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x440f09),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440f0c): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x440f0c),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x440f0f): { /* inc word ptr [bp - 6] */ tick(s,UINT32_C(0x440f0f),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440f12): { /* inc word ptr [bp + 0xa] */ tick(s,UINT32_C(0x440f12),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x440f15): { /* jmp 0x440efb */ if(rd(s,UINT32_C(0x440f15),16)==0x9090){record_tick(s,UINT32_C(0x440f15));record_tick(s,UINT32_C(0x440f16));s->ip=UINT32_C(0x440f17);return;}tick(s,UINT32_C(0x440f15),2); s->ip=(sb(s,CS)+((UINT32_C(0x440efb))&65535u));return; }
case UINT32_C(0x440f17): { /* nop  */ tick(s,UINT32_C(0x440f17),1);  }
case UINT32_C(0x440f18): { /* les bx, ptr [bp + 0xa] */ tick(s,UINT32_C(0x440f18),3); uint32_t a=(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440f1b): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x440f1b),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x440f1f): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x440f1f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f22): { /* pop ds */ tick(s,UINT32_C(0x440f22),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440f23): { /* leave  */ tick(s,UINT32_C(0x440f23),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f24): { /* retf  */ tick(s,UINT32_C(0x440f24),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440f25): { /* pop ds */ tick(s,UINT32_C(0x440f25),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440f26): { /* leave  */ tick(s,UINT32_C(0x440f26),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f27): { /* retf  */ tick(s,UINT32_C(0x440f27),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440f28): { /* enter 4, 0 */ tick(s,UINT32_C(0x440f28),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x440f2c): { /* push ds */ tick(s,UINT32_C(0x440f2c),1); push(s,s->seg[3],16); }
case UINT32_C(0x440f2d): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x440f2d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f30): { /* mov ds, ax */ tick(s,UINT32_C(0x440f30),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x440f32): { /* push 0 */ tick(s,UINT32_C(0x440f32),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x440f34): { /* push 0x338 */ tick(s,UINT32_C(0x440f34),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440f37): { /* push 0x13b8 */ tick(s,UINT32_C(0x440f37),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x440f3a): { /* push 0x308 */ tick(s,UINT32_C(0x440f3a),3); push(s,UINT32_C(0x308),16); }
case UINT32_C(0x440f3d): { /* push 0 */ tick(s,UINT32_C(0x440f3d),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x440f40): { /* push cs */ tick(s,UINT32_C(0x440f40),1); push(s,s->seg[1],16); }
case UINT32_C(0x440f41): { /* call 0x440e7c */ tick(s,UINT32_C(0x440f41),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440e7c))&65535u));push(s,UINT32_C(0xf44),16);s->ip=target;return; }
case UINT32_C(0x440f44): { /* add sp, 0xa */ tick(s,UINT32_C(0x440f44),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f47): { /* push 0x338 */ tick(s,UINT32_C(0x440f47),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440f4a): { /* push 0x13b8 */ tick(s,UINT32_C(0x440f4a),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x440f4d): { /* push cs */ tick(s,UINT32_C(0x440f4d),1); push(s,s->seg[1],16); }
case UINT32_C(0x440f4e): { /* call 0x440e10 */ tick(s,UINT32_C(0x440f4e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x440e10))&65535u));push(s,UINT32_C(0xf51),16);s->ip=target;return; }
case UINT32_C(0x440f51): { /* add sp, 4 */ tick(s,UINT32_C(0x440f51),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f54): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x440f54),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440f57): { /* mov word ptr [bp - 2], dx */ tick(s,UINT32_C(0x440f57),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x440f5a): { /* or dx, ax */ tick(s,UINT32_C(0x440f5a),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f5c): { /* je 0x440f65 */ tick(s,UINT32_C(0x440f5c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x440f65))&65535u));return;} }
case UINT32_C(0x440f5e): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x440f5e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x440f61): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x440f61),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x440f65): { /* push 0x338 */ tick(s,UINT32_C(0x440f65),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x440f68): { /* push 0x13b8 */ tick(s,UINT32_C(0x440f68),3); push(s,UINT32_C(0x13b8),16); }
case UINT32_C(0x440f6b): { /* push ds */ tick(s,UINT32_C(0x440f6b),1); push(s,s->seg[3],16); }
case UINT32_C(0x440f6c): { /* push 0x2f64 */ tick(s,UINT32_C(0x440f6c),3); push(s,UINT32_C(0x2f64),16); }
case UINT32_C(0x440f6f): { /* push cs */ tick(s,UINT32_C(0x440f6f),1); push(s,s->seg[1],16); }
case UINT32_C(0x440f70): { /* call 0x4409f2 */ tick(s,UINT32_C(0x440f70),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4409f2))&65535u));push(s,UINT32_C(0xf73),16);s->ip=target;return; }
case UINT32_C(0x440f73): { /* add sp, 8 */ tick(s,UINT32_C(0x440f73),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f76): { /* pop ds */ tick(s,UINT32_C(0x440f76),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x440f77): { /* leave  */ tick(s,UINT32_C(0x440f77),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x440f78): { /* retf  */ tick(s,UINT32_C(0x440f78),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x440f79): { /* nop  */ tick(s,UINT32_C(0x440f79),1);  }
case UINT32_C(0x440f7a): { /* enter 4, 0 */ tick(s,UINT32_C(0x440f7a),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x440f7e): { /* push ds */ tick(s,UINT32_C(0x440f7e),1); push(s,s->seg[3],16); }
case UINT32_C(0x440f7f): { /* mov ax, 0 */ tick(s,UINT32_C(0x440f7f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x440f82);return;
default: fail(s,"untranslated instruction address"); }}
