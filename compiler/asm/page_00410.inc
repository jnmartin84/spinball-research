static void page_410(CPU *s) { switch(s->ip) {
case UINT32_C(0x410000): { /* mov byte ptr [bp - 4], al */ tick(s,UINT32_C(0x410000),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x410003);return;
case UINT32_C(0x410001): { /* inc si */ tick(s,UINT32_C(0x410001),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410002): { /* cld  */ tick(s,UINT32_C(0x410002),1); s->flags&=~DF; }
case UINT32_C(0x410003): { /* jmp 0x40f804 */ tick(s,UINT32_C(0x410003),3); s->ip=(sb(s,CS)+((UINT32_C(0x40f804))&65535u));return; }
case UINT32_C(0x410005): { /* neg word ptr [bx] */ tick(s,UINT32_C(0x410005),2); uint32_t v=alu(s,2,0,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x410007);return;
case UINT32_C(0x410006): { /* pop ds */ tick(s,UINT32_C(0x410006),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x410007): { /* pop si */ tick(s,UINT32_C(0x410007),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410008): { /* pop di */ tick(s,UINT32_C(0x410008),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410009): { /* leave  */ tick(s,UINT32_C(0x410009),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41000a): { /* retf  */ tick(s,UINT32_C(0x41000a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x41000b): { /* nop  */ tick(s,UINT32_C(0x41000b),1);  }
case UINT32_C(0x41000c): { /* enter 0xa, 0 */ tick(s,UINT32_C(0x41000c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-10); }
s->ip=UINT32_C(0x410010);return;
case UINT32_C(0x41000d): { /* or al, byte ptr [bx + si] */ tick(s,UINT32_C(0x41000d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41000f): { /* add byte ptr [0x40b8], bl */ tick(s,UINT32_C(0x41000f),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),v,8); }
s->ip=UINT32_C(0x410013);return;
case UINT32_C(0x410010): { /* push ds */ tick(s,UINT32_C(0x410010),1); push(s,s->seg[3],16); }
case UINT32_C(0x410011): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x410011),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x410014);return;
case UINT32_C(0x410013): { /* add cx, word ptr [bp - 0x4f28] */ tick(s,UINT32_C(0x410013),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffb0d8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x410017);return;
case UINT32_C(0x410014): { /* mov ds, ax */ tick(s,UINT32_C(0x410014),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x410016): { /* mov al, 1 */ tick(s,UINT32_C(0x410016),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x410018);return;
case UINT32_C(0x410017): { /* add word ptr [bp - 0x45fa], cx */ tick(s,UINT32_C(0x410017),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffba06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffba06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x41001b);return;
case UINT32_C(0x410018): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x410018),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
s->ip=UINT32_C(0x41001c);return;
case UINT32_C(0x410019): { /* push es */ tick(s,UINT32_C(0x410019),1); push(s,s->seg[0],16); }
case UINT32_C(0x41001a): { /* mov dx, 0x266f */ tick(s,UINT32_C(0x41001a),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0x266f)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x41001d);return;
case UINT32_C(0x41001b): { /* outsw dx, word ptr [si] */ tick(s,UINT32_C(0x41001b),1); fail(s,"unsupported outsw"); }
case UINT32_C(0x41001c): { /* mov byte ptr es:[0x28cd], al */ tick(s,UINT32_C(0x41001c),4); wr(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x410020);return;
case UINT32_C(0x41001d): { /* mov byte ptr [0x28cd], al */ tick(s,UINT32_C(0x41001d),3); wr(s,(sb(s,3)+((UINT32_C(0x28cd))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410020): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410020),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410024): { /* mov byte ptr es:[0x114e], al */ tick(s,UINT32_C(0x410024),4); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x410028);return;
case UINT32_C(0x410025): { /* mov byte ptr [0x114e], al */ tick(s,UINT32_C(0x410025),3); wr(s,(sb(s,3)+((UINT32_C(0x114e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410028): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410028),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x41002b);return;
case UINT32_C(0x41002a): { /* dec word ptr [bp - 0x41fa] */ tick(s,UINT32_C(0x41002a),4); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffbe06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffbe06) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x41002e);return;
case UINT32_C(0x41002b): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x41002b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
s->ip=UINT32_C(0x41002f);return;
case UINT32_C(0x41002e): { /* outsw dx, word ptr [si] */ tick(s,UINT32_C(0x41002e),1); fail(s,"unsupported outsw"); }
case UINT32_C(0x41002f): { /* mov word ptr es:[0xac6], ax */ tick(s,UINT32_C(0x41002f),4); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410033): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410033),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410037): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x410037),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41003b): { /* sub al, al */ tick(s,UINT32_C(0x41003b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x41003d);return;
case UINT32_C(0x41003c): { /* shl byte ptr [bp + si + 0x7418], 0x8e */ tick(s,UINT32_C(0x41003c),5); uint32_t v=shift(s,0,rd(s,(sb(s,2)+((UINT32_C(0x7418) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),UINT32_C(0x8e),8);wr(s,(sb(s,2)+((UINT32_C(0x7418) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x410041);return;
case UINT32_C(0x41003d): { /* mov byte ptr [0x7418], al */ tick(s,UINT32_C(0x41003d),3); wr(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x410040);return;
case UINT32_C(0x41003e): { /* sbb byte ptr [si - 0x72], dh */ tick(s,UINT32_C(0x41003e),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffff8e) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,3,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0xffffff8e) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x410041);return;
case UINT32_C(0x41003f): { /* je 0x40ffcf */ tick(s,UINT32_C(0x41003f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x40ffcf))&65535u));return;} }
s->ip=UINT32_C(0x410041);return;
case UINT32_C(0x410040): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x410040),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
s->ip=UINT32_C(0x410044);return;
case UINT32_C(0x410041): { /* push es */ tick(s,UINT32_C(0x410041),1); push(s,s->seg[0],16); }
case UINT32_C(0x410042): { /* ret 0x266f */ tick(s,UINT32_C(0x410042),3); uint32_t offset=pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,9839);return; }
case UINT32_C(0x410043): { /* outsw dx, word ptr [si] */ tick(s,UINT32_C(0x410043),1); fail(s,"unsupported outsw"); }
case UINT32_C(0x410044): { /* mov byte ptr es:[0x114f], al */ tick(s,UINT32_C(0x410044),4); wr(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x410048);return;
case UINT32_C(0x410045): { /* mov byte ptr [0x114f], al */ tick(s,UINT32_C(0x410045),3); wr(s,(sb(s,3)+((UINT32_C(0x114f))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
s->ip=UINT32_C(0x410048);return;
case UINT32_C(0x410047): { /* adc word ptr [bp - 0x3bfa], cx */ tick(s,UINT32_C(0x410047),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffc406) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xffffc406) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x41004b);return;
case UINT32_C(0x410048): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410048),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
s->ip=UINT32_C(0x41004c);return;
case UINT32_C(0x41004b): { /* outsw dx, word ptr [si] */ tick(s,UINT32_C(0x41004b),1); fail(s,"unsupported outsw"); }
case UINT32_C(0x41004c): { /* mov byte ptr es:[0x2d10], al */ tick(s,UINT32_C(0x41004c),4); wr(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410050): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410050),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410054): { /* mov byte ptr es:[0x50], al */ tick(s,UINT32_C(0x410054),4); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410058): { /* mov es, word ptr [0x6fc8] */ tick(s,UINT32_C(0x410058),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc8))&65535u)),16)); }
case UINT32_C(0x41005c): { /* mov byte ptr es:[0x28e0], al */ tick(s,UINT32_C(0x41005c),4); wr(s,(sb(s,0)+((UINT32_C(0x28e0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410060): { /* mov byte ptr [0x7410], al */ tick(s,UINT32_C(0x410060),3); wr(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410063): { /* mov al, 8 */ tick(s,UINT32_C(0x410063),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410065): { /* mov es, word ptr [0x6fca] */ tick(s,UINT32_C(0x410065),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fca))&65535u)),16)); }
case UINT32_C(0x410069): { /* mov byte ptr es:[0x2ac2], al */ tick(s,UINT32_C(0x410069),4); wr(s,(sb(s,0)+((UINT32_C(0x2ac2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41006d): { /* mov es, word ptr [0x6fcc] */ tick(s,UINT32_C(0x41006d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fcc))&65535u)),16)); }
case UINT32_C(0x410071): { /* mov byte ptr es:[0x116c], al */ tick(s,UINT32_C(0x410071),4); wr(s,(sb(s,0)+((UINT32_C(0x116c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410075): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x410075),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x410079): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x410079),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41007f): { /* je 0x410091 */ tick(s,UINT32_C(0x41007f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410091))&65535u));return;} }
case UINT32_C(0x410081): { /* mov es, word ptr [0x6fd0] */ tick(s,UINT32_C(0x410081),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd0))&65535u)),16)); }
case UINT32_C(0x410085): { /* mov byte ptr es:[0x3f1a], al */ tick(s,UINT32_C(0x410085),4); wr(s,(sb(s,0)+((UINT32_C(0x3f1a))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410089): { /* mov es, word ptr [0x6fd2] */ tick(s,UINT32_C(0x410089),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd2))&65535u)),16)); }
case UINT32_C(0x41008d): { /* mov byte ptr es:[0x2f30], al */ tick(s,UINT32_C(0x41008d),4); wr(s,(sb(s,0)+((UINT32_C(0x2f30))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410091): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410091),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410095): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410095),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x41009a): { /* cmp byte ptr es:[bx], 0x23 */ tick(s,UINT32_C(0x41009a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x23),v=alu(s,2,a,b,8); }
case UINT32_C(0x41009e): { /* je 0x4100a3 */ tick(s,UINT32_C(0x41009e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4100a3))&65535u));return;} }
case UINT32_C(0x4100a0): { /* jmp 0x4101b6 */ tick(s,UINT32_C(0x4100a0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4101b6))&65535u));return; }
case UINT32_C(0x4100a3): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4100a3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4100a7): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x4100a7),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4100ac): { /* push 0xb */ tick(s,UINT32_C(0x4100ac),2); push(s,UINT32_C(0xb),16); }
case UINT32_C(0x4100ae): { /* push 0x338 */ tick(s,UINT32_C(0x4100ae),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4100b1): { /* push 0x1160 */ tick(s,UINT32_C(0x4100b1),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x4100b4): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x4100b4),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xb9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4100b9): { /* add sp, 6 */ tick(s,UINT32_C(0x4100b9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100bc): { /* mov byte ptr [0x7410], al */ tick(s,UINT32_C(0x4100bc),3); wr(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4100bf): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x4100bf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x4100c3): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x4100c3),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4100c9): { /* je 0x4100df */ tick(s,UINT32_C(0x4100c9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4100df))&65535u));return;} }
case UINT32_C(0x4100cb): { /* push 0x338 */ tick(s,UINT32_C(0x4100cb),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4100ce): { /* push 0x2f24 */ tick(s,UINT32_C(0x4100ce),3); push(s,UINT32_C(0x2f24),16); }
case UINT32_C(0x4100d1): { /* push 0x338 */ tick(s,UINT32_C(0x4100d1),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4100d4): { /* push 0x1160 */ tick(s,UINT32_C(0x4100d4),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x4100d7): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x4100d7),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0xdc),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4100dc): { /* add sp, 8 */ tick(s,UINT32_C(0x4100dc),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100df): { /* cmp byte ptr [0x7410], 0 */ tick(s,UINT32_C(0x4100df),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4100e4): { /* je 0x4100fa */ tick(s,UINT32_C(0x4100e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4100fa))&65535u));return;} }
case UINT32_C(0x4100e6): { /* cmp byte ptr [0x7410], 0x1e */ tick(s,UINT32_C(0x4100e6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4100eb): { /* je 0x4100fa */ tick(s,UINT32_C(0x4100eb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4100fa))&65535u));return;} }
case UINT32_C(0x4100ed): { /* cmp byte ptr [0x7410], 0x60 */ tick(s,UINT32_C(0x4100ed),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x4100f2): { /* je 0x4100fa */ tick(s,UINT32_C(0x4100f2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4100fa))&65535u));return;} }
case UINT32_C(0x4100f4): { /* mov al, byte ptr [0x7410] */ tick(s,UINT32_C(0x4100f4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4100f7): { /* pop ds */ tick(s,UINT32_C(0x4100f7),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4100f8): { /* leave  */ tick(s,UINT32_C(0x4100f8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100f9): { /* retf  */ tick(s,UINT32_C(0x4100f9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4100fa): { /* push 0x338 */ tick(s,UINT32_C(0x4100fa),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4100fd): { /* push 0x1160 */ tick(s,UINT32_C(0x4100fd),3); push(s,UINT32_C(0x1160),16); }
s->ip=UINT32_C(0x410100);return;
case UINT32_C(0x4100ff): { /* adc word ptr [bp + si + 2], bx */ tick(s,UINT32_C(0x4100ff),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x2) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x410103);return;
case UINT32_C(0x410100): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x410100),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x105),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410103): { /* mov al, 1 */ tick(s,UINT32_C(0x410103),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410105): { /* add sp, 4 */ tick(s,UINT32_C(0x410105),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410108): { /* mov byte ptr [0x7410], al */ tick(s,UINT32_C(0x410108),3); wr(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41010b): { /* or al, al */ tick(s,UINT32_C(0x41010b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41010d): { /* je 0x41011e */ tick(s,UINT32_C(0x41010d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41011e))&65535u));return;} }
case UINT32_C(0x41010f): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x41010f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x410111): { /* je 0x41011e */ tick(s,UINT32_C(0x410111),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41011e))&65535u));return;} }
case UINT32_C(0x410113): { /* cmp al, 9 */ tick(s,UINT32_C(0x410113),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x410115): { /* je 0x41011e */ tick(s,UINT32_C(0x410115),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41011e))&65535u));return;} }
case UINT32_C(0x410117): { /* cmp al, 0x60 */ tick(s,UINT32_C(0x410117),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x410119): { /* je 0x41011e */ tick(s,UINT32_C(0x410119),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41011e))&65535u));return;} }
case UINT32_C(0x41011b): { /* pop ds */ tick(s,UINT32_C(0x41011b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x41011c): { /* leave  */ tick(s,UINT32_C(0x41011c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41011d): { /* retf  */ tick(s,UINT32_C(0x41011d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x41011e): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x41011e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410122): { /* mov byte ptr es:[0x114e], 0 */ tick(s,UINT32_C(0x410122),6); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x410128): { /* cmp byte ptr [0x7410], 0x60 */ tick(s,UINT32_C(0x410128),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x41012d): { /* jne 0x410174 */ tick(s,UINT32_C(0x41012d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410174))&65535u));return;} }
case UINT32_C(0x41012f): { /* mov es, word ptr [0x6fcc] */ tick(s,UINT32_C(0x41012f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fcc))&65535u)),16)); }
case UINT32_C(0x410133): { /* cmp byte ptr es:[0x116c], 0xa */ tick(s,UINT32_C(0x410133),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x116c))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x410139): { /* jne 0x410174 */ tick(s,UINT32_C(0x410139),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410174))&65535u));return;} }
case UINT32_C(0x41013b): { /* lcall 0x1c0, 0xc */ tick(s,UINT32_C(0x41013b),5); uint32_t selector=UINT32_C(0x1c0),offset=UINT32_C(0xc);push(s,s->seg[CS],16);push(s,UINT32_C(0x140),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410140): { /* mov byte ptr [0x7410], al */ tick(s,UINT32_C(0x410140),3); wr(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410143): { /* cmp al, 0x60 */ tick(s,UINT32_C(0x410143),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x60),v=alu(s,2,a,b,8); }
case UINT32_C(0x410145): { /* je 0x41014a */ tick(s,UINT32_C(0x410145),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41014a))&65535u));return;} }
case UINT32_C(0x410147): { /* pop ds */ tick(s,UINT32_C(0x410147),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x410148): { /* leave  */ tick(s,UINT32_C(0x410148),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410149): { /* retf  */ tick(s,UINT32_C(0x410149),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x41014a): { /* mov es, word ptr [0x6fcc] */ tick(s,UINT32_C(0x41014a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fcc))&65535u)),16)); }
case UINT32_C(0x41014e): { /* mov byte ptr es:[0x116c], 9 */ tick(s,UINT32_C(0x41014e),6); wr(s,(sb(s,0)+((UINT32_C(0x116c))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x410154): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x410154),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x410158): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x410158),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41015e): { /* je 0x410174 */ tick(s,UINT32_C(0x41015e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410174))&65535u));return;} }
case UINT32_C(0x410160): { /* push 0x338 */ tick(s,UINT32_C(0x410160),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410163): { /* push 0x2f24 */ tick(s,UINT32_C(0x410163),3); push(s,UINT32_C(0x2f24),16); }
case UINT32_C(0x410166): { /* push 0x338 */ tick(s,UINT32_C(0x410166),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410169): { /* push 0x1160 */ tick(s,UINT32_C(0x410169),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x41016c): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x41016c),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x171),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410171): { /* add sp, 8 */ tick(s,UINT32_C(0x410171),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410174): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410174),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410178): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410178),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x41017d): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x41017d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x410181): { /* je 0x4101a6 */ tick(s,UINT32_C(0x410181),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101a6))&65535u));return;} }
case UINT32_C(0x410183): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x410183),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x410187): { /* je 0x4101a6 */ tick(s,UINT32_C(0x410187),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101a6))&65535u));return;} }
case UINT32_C(0x410189): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x410189),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x41018d): { /* je 0x4101a6 */ tick(s,UINT32_C(0x41018d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101a6))&65535u));return;} }
case UINT32_C(0x41018f): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x41018f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x410193): { /* je 0x4101a6 */ tick(s,UINT32_C(0x410193),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101a6))&65535u));return;} }
case UINT32_C(0x410195): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x410195),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x410199): { /* je 0x4101a6 */ tick(s,UINT32_C(0x410199),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101a6))&65535u));return;} }
case UINT32_C(0x41019b): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x41019b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41019f): { /* je 0x4101a6 */ tick(s,UINT32_C(0x41019f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101a6))&65535u));return;} }
case UINT32_C(0x4101a1): { /* mov al, 0x19 */ tick(s,UINT32_C(0x4101a1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4101a3): { /* pop ds */ tick(s,UINT32_C(0x4101a3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4101a4): { /* leave  */ tick(s,UINT32_C(0x4101a4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101a5): { /* retf  */ tick(s,UINT32_C(0x4101a5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4101a6): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x4101a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x4101aa): { /* mov byte ptr es:[0x50], 9 */ tick(s,UINT32_C(0x4101aa),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x4101b0): { /* mov al, byte ptr [0x7410] */ tick(s,UINT32_C(0x4101b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4101b3): { /* pop ds */ tick(s,UINT32_C(0x4101b3),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4101b4): { /* leave  */ tick(s,UINT32_C(0x4101b4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101b5): { /* retf  */ tick(s,UINT32_C(0x4101b5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4101b6): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4101b6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4101ba): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x4101ba),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x4101bf): { /* cmp byte ptr es:[bx], 0x28 */ tick(s,UINT32_C(0x4101bf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x4101c3): { /* je 0x4101c8 */ tick(s,UINT32_C(0x4101c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101c8))&65535u));return;} }
case UINT32_C(0x4101c5): { /* jmp 0x410256 */ tick(s,UINT32_C(0x4101c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x410256))&65535u));return; }
case UINT32_C(0x4101c8): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x4101c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x4101cc): { /* inc byte ptr es:[0x114f] */ tick(s,UINT32_C(0x4101cc),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),v,8); }
case UINT32_C(0x4101d1): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4101d1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4101d5): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x4101d5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4101da): { /* push cs */ tick(s,UINT32_C(0x4101da),1); push(s,s->seg[1],16); }
case UINT32_C(0x4101db): { /* call 0x410ff6 */ tick(s,UINT32_C(0x4101db),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410ff6))&65535u));push(s,UINT32_C(0x1de),16);s->ip=target;return; }
case UINT32_C(0x4101de): { /* sub ah, ah */ tick(s,UINT32_C(0x4101de),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4101e0): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x4101e0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x4101e4): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x4101e4),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4101e8): { /* or ax, ax */ tick(s,UINT32_C(0x4101e8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101ea): { /* je 0x4101f6 */ tick(s,UINT32_C(0x4101ea),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101f6))&65535u));return;} }
case UINT32_C(0x4101ec): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x4101ec),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4101f0): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x4101f0),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4101f3): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4101f3),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4101f6): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x4101f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x4101fa): { /* cmp byte ptr es:[0x2d10], 0 */ tick(s,UINT32_C(0x4101fa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410200): { /* jne 0x410252 */ tick(s,UINT32_C(0x410200),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410252))&65535u));return;} }
case UINT32_C(0x410202): { /* cmp byte ptr [0x7418], 0 */ tick(s,UINT32_C(0x410202),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410207): { /* jne 0x410252 */ tick(s,UINT32_C(0x410207),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410252))&65535u));return;} }
case UINT32_C(0x410209): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410209),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41020d): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x41020d),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410212): { /* cmp byte ptr es:[bx], 0x28 */ tick(s,UINT32_C(0x410212),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x410216): { /* jne 0x410248 */ tick(s,UINT32_C(0x410216),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410248))&65535u));return;} }
case UINT32_C(0x410218): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x410218),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x41021c): { /* inc byte ptr es:[0x114f] */ tick(s,UINT32_C(0x41021c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),v,8); }
case UINT32_C(0x410221): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410221),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410225): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x410225),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x41022a): { /* push cs */ tick(s,UINT32_C(0x41022a),1); push(s,s->seg[1],16); }
case UINT32_C(0x41022b): { /* call 0x410ff6 */ tick(s,UINT32_C(0x41022b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410ff6))&65535u));push(s,UINT32_C(0x22e),16);s->ip=target;return; }
case UINT32_C(0x41022e): { /* sub ah, ah */ tick(s,UINT32_C(0x41022e),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x410230): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x410230),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x410234): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x410234),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410238): { /* or ax, ax */ tick(s,UINT32_C(0x410238),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41023a): { /* je 0x410246 */ tick(s,UINT32_C(0x41023a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410246))&65535u));return;} }
case UINT32_C(0x41023c): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x41023c),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410240): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x410240),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410243): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410243),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410246): { /* jmp 0x410252 */ if(rd(s,UINT32_C(0x410246),16)==0x9090){record_tick(s,UINT32_C(0x410246));record_tick(s,UINT32_C(0x410247));s->ip=UINT32_C(0x410248);return;}tick(s,UINT32_C(0x410246),2); s->ip=(sb(s,CS)+((UINT32_C(0x410252))&65535u));return; }
case UINT32_C(0x410248): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410248),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x41024c): { /* mov byte ptr es:[0x50], 2 */ tick(s,UINT32_C(0x41024c),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x410252): { /* jmp 0x4108ab */ tick(s,UINT32_C(0x410252),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108ab))&65535u));return; }
case UINT32_C(0x410255): { /* nop  */ tick(s,UINT32_C(0x410255),1);  }
case UINT32_C(0x410256): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410256),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41025a): { /* mov ax, bx */ tick(s,UINT32_C(0x41025a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41025c): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x41025c),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410261): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x410261),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410264): { /* mov word ptr [bp - 4], dx */ tick(s,UINT32_C(0x410264),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410267): { /* push 1 */ tick(s,UINT32_C(0x410267),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x410269): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x410269),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x26e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41026e): { /* add sp, 2 */ tick(s,UINT32_C(0x41026e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410271): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x410271),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410274): { /* cmp al, 9 */ tick(s,UINT32_C(0x410274),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x410276): { /* jne 0x4102c2 */ tick(s,UINT32_C(0x410276),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102c2))&65535u));return;} }
case UINT32_C(0x410278): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410278),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x41027c): { /* mov byte ptr es:[0x50], 8 */ tick(s,UINT32_C(0x41027c),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x410282): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410282),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410286): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410286),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x41028b): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x41028b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x41028f): { /* je 0x4102b4 */ tick(s,UINT32_C(0x41028f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102b4))&65535u));return;} }
case UINT32_C(0x410291): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x410291),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x410295): { /* je 0x4102b4 */ tick(s,UINT32_C(0x410295),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102b4))&65535u));return;} }
case UINT32_C(0x410297): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x410297),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x41029b): { /* je 0x4102b4 */ tick(s,UINT32_C(0x41029b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102b4))&65535u));return;} }
case UINT32_C(0x41029d): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x41029d),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x4102a0): { /* je 0x4102b4 */ tick(s,UINT32_C(0x4102a0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102b4))&65535u));return;} }
case UINT32_C(0x4102a2): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x4102a2),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4102a6): { /* je 0x4102b4 */ tick(s,UINT32_C(0x4102a6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102b4))&65535u));return;} }
case UINT32_C(0x4102a8): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x4102a8),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x4102ac): { /* je 0x4102b4 */ tick(s,UINT32_C(0x4102ac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102b4))&65535u));return;} }
case UINT32_C(0x4102ae): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4102ae),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4102b2): { /* jne 0x4102bc */ tick(s,UINT32_C(0x4102b2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102bc))&65535u));return;} }
case UINT32_C(0x4102b4): { /* sub al, al */ tick(s,UINT32_C(0x4102b4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4102b6): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4102b6),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4102b9): { /* jmp 0x4102c2 */ if(rd(s,UINT32_C(0x4102b9),16)==0x9090){record_tick(s,UINT32_C(0x4102b9));record_tick(s,UINT32_C(0x4102ba));s->ip=UINT32_C(0x4102bb);return;}tick(s,UINT32_C(0x4102b9),2); s->ip=(sb(s,CS)+((UINT32_C(0x4102c2))&65535u));return; }
case UINT32_C(0x4102bb): { /* nop  */ tick(s,UINT32_C(0x4102bb),1);  }
case UINT32_C(0x4102bc): { /* mov al, 0x19 */ tick(s,UINT32_C(0x4102bc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4102be): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4102be),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4102c1): { /* nop  */ tick(s,UINT32_C(0x4102c1),1);  }
case UINT32_C(0x4102c2): { /* cmp byte ptr [bp - 8], 0xa */ tick(s,UINT32_C(0x4102c2),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4102c6): { /* je 0x4102cb */ tick(s,UINT32_C(0x4102c6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102cb))&65535u));return;} }
case UINT32_C(0x4102c8): { /* jmp 0x4106dc */ tick(s,UINT32_C(0x4102c8),3); s->ip=(sb(s,CS)+((UINT32_C(0x4106dc))&65535u));return; }
case UINT32_C(0x4102cb): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x4102cb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x4102cf): { /* test word ptr es:[0x28da], 0x180 */ tick(s,UINT32_C(0x4102cf),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x180),v=alu(s,4,a,b,16); }
case UINT32_C(0x4102d6): { /* je 0x4102de */ tick(s,UINT32_C(0x4102d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102de))&65535u));return;} }
case UINT32_C(0x4102d8): { /* mov al, 0x3b */ tick(s,UINT32_C(0x4102d8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3b)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4102da): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4102da),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4102dd): { /* nop  */ tick(s,UINT32_C(0x4102dd),1);  }
case UINT32_C(0x4102de): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x4102de),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102e2): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x4102e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x4102e6): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x4102e6),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4102ea): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x4102ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x4102ee): { /* mov byte ptr es:[0x50], 1 */ tick(s,UINT32_C(0x4102ee),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x4102f4): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4102f4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4102f8): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x4102f8),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4102fd): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x4102fd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x410301): { /* je 0x410306 */ tick(s,UINT32_C(0x410301),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410306))&65535u));return;} }
case UINT32_C(0x410303): { /* jmp 0x4103c6 */ tick(s,UINT32_C(0x410303),3); s->ip=(sb(s,CS)+((UINT32_C(0x4103c6))&65535u));return; }
case UINT32_C(0x410306): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410306),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41030a): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x41030a),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x41030f): { /* push 1 */ tick(s,UINT32_C(0x41030f),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x410311): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x410311),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x316),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410316): { /* add sp, 2 */ tick(s,UINT32_C(0x410316),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410319): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x410319),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41031c): { /* cmp al, 0xa */ tick(s,UINT32_C(0x41031c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x41031e): { /* je 0x410326 */ tick(s,UINT32_C(0x41031e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410326))&65535u));return;} }
case UINT32_C(0x410320): { /* mov al, 0x3e */ tick(s,UINT32_C(0x410320),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410322): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410322),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410325): { /* nop  */ tick(s,UINT32_C(0x410325),1);  }
case UINT32_C(0x410326): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410326),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x41032a): { /* cmp word ptr es:[0x2ab4], 7 */ tick(s,UINT32_C(0x41032a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x410330): { /* ja 0x41033e */ tick(s,UINT32_C(0x410330),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x41033e))&65535u));return;} }
case UINT32_C(0x410332): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410332),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x410336): { /* cmp word ptr es:[0x28da], 7 */ tick(s,UINT32_C(0x410336),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x41033c);return;
case UINT32_C(0x410338): { /* fisubr dword ptr ds:[bx + si] */ tick(s,UINT32_C(0x410338),3); fail(s,"unsupported fisubr"); }
case UINT32_C(0x41033b): { /* pop es */ tick(s,UINT32_C(0x41033b),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x41033c): { /* jbe 0x41036c */ tick(s,UINT32_C(0x41033c),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x41036c))&65535u));return;} }
case UINT32_C(0x41033e): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x41033e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
s->ip=UINT32_C(0x410342);return;
case UINT32_C(0x410340): { /* shr byte ptr [bx + 0x26], 0x83 */ tick(s,UINT32_C(0x410340),4); uint32_t v=shift(s,1,rd(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),UINT32_C(0x83),8);wr(s,(sb(s,3)+((UINT32_C(0x26) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
s->ip=UINT32_C(0x410344);return;
case UINT32_C(0x410342): { /* cmp word ptr es:[0x2ab4], 0x10 */ tick(s,UINT32_C(0x410342),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x410348);return;
case UINT32_C(0x410344): { /* mov ah, 0x2a */ tick(s,UINT32_C(0x410344),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((UINT32_C(0x2a)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x410347): { /* adc byte ptr [bp + si + 0x1c], dh */ tick(s,UINT32_C(0x410347),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x1c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 8) & UINT32_C(0xff)),v=alu(s,1,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x1c) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x41034a);return;
case UINT32_C(0x410348): { /* jb 0x410366 */ tick(s,UINT32_C(0x410348),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410366))&65535u));return;} }
case UINT32_C(0x41034a): { /* cmp word ptr es:[0x2ab4], 0x17 */ tick(s,UINT32_C(0x41034a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x410350): { /* ja 0x410366 */ tick(s,UINT32_C(0x410350),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410366))&65535u));return;} }
case UINT32_C(0x410352): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410352),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x410356): { /* cmp word ptr es:[0x28da], 0x10 */ tick(s,UINT32_C(0x410356),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x41035c): { /* jb 0x410366 */ tick(s,UINT32_C(0x41035c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410366))&65535u));return;} }
case UINT32_C(0x41035e): { /* cmp word ptr es:[0x28da], 0x17 */ tick(s,UINT32_C(0x41035e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x410364): { /* jbe 0x41036c */ tick(s,UINT32_C(0x410364),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x41036c))&65535u));return;} }
case UINT32_C(0x410366): { /* mov al, 0x3c */ tick(s,UINT32_C(0x410366),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410368): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410368),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x41036b): { /* nop  */ tick(s,UINT32_C(0x41036b),1);  }
case UINT32_C(0x41036c): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x41036c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410370): { /* mov byte ptr es:[0x50], 0xa */ tick(s,UINT32_C(0x410370),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x410376): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410376),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x41037a): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x41037a),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41037e): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x41037e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410382): { /* mov word ptr es:[0xac6], ax */ tick(s,UINT32_C(0x410382),4); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410386): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410386),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41038a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x41038a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x41038f): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x41038f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x410393): { /* je 0x4103b9 */ tick(s,UINT32_C(0x410393),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103b9))&65535u));return;} }
case UINT32_C(0x410395): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x410395),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x410399): { /* je 0x4103b9 */ tick(s,UINT32_C(0x410399),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103b9))&65535u));return;} }
case UINT32_C(0x41039b): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x41039b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x41039f): { /* je 0x4103b9 */ tick(s,UINT32_C(0x41039f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103b9))&65535u));return;} }
case UINT32_C(0x4103a1): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x4103a1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4103a5): { /* je 0x4103b9 */ tick(s,UINT32_C(0x4103a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103b9))&65535u));return;} }
case UINT32_C(0x4103a7): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x4103a7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4103ab): { /* je 0x4103b9 */ tick(s,UINT32_C(0x4103ab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103b9))&65535u));return;} }
case UINT32_C(0x4103ad): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x4103ad),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x4103b1): { /* je 0x4103b9 */ tick(s,UINT32_C(0x4103b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103b9))&65535u));return;} }
case UINT32_C(0x4103b3): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4103b3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4103b7): { /* jne 0x4103c0 */ tick(s,UINT32_C(0x4103b7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103c0))&65535u));return;} }
case UINT32_C(0x4103b9): { /* sub al, al */ tick(s,UINT32_C(0x4103b9),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4103bb): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4103bb),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4103be): { /* jmp 0x4103c6 */ if(rd(s,UINT32_C(0x4103be),16)==0x9090){record_tick(s,UINT32_C(0x4103be));record_tick(s,UINT32_C(0x4103bf));s->ip=UINT32_C(0x4103c0);return;}tick(s,UINT32_C(0x4103be),2); s->ip=(sb(s,CS)+((UINT32_C(0x4103c6))&65535u));return; }
case UINT32_C(0x4103c0): { /* mov al, 0x19 */ tick(s,UINT32_C(0x4103c0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4103c2): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4103c2),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4103c5): { /* nop  */ tick(s,UINT32_C(0x4103c5),1);  }
case UINT32_C(0x4103c6): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4103c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4103ca): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x4103ca),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4103cf): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x4103cf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x4103d3): { /* je 0x4103de */ tick(s,UINT32_C(0x4103d3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103de))&65535u));return;} }
case UINT32_C(0x4103d5): { /* cmp byte ptr es:[bx], 0x2f */ tick(s,UINT32_C(0x4103d5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4103d9): { /* je 0x4103de */ tick(s,UINT32_C(0x4103d9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103de))&65535u));return;} }
case UINT32_C(0x4103db): { /* jmp 0x410648 */ tick(s,UINT32_C(0x4103db),3); s->ip=(sb(s,CS)+((UINT32_C(0x410648))&65535u));return; }
case UINT32_C(0x4103de): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x4103de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x4103e2): { /* cmp word ptr es:[0x2ab4], 0xf */ tick(s,UINT32_C(0x4103e2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x4103e8): { /* ja 0x4103f0 */ tick(s,UINT32_C(0x4103e8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4103f0))&65535u));return;} }
case UINT32_C(0x4103ea): { /* mov byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x4103ea),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4103ee): { /* jmp 0x410422 */ if(rd(s,UINT32_C(0x4103ee),16)==0x9090){record_tick(s,UINT32_C(0x4103ee));record_tick(s,UINT32_C(0x4103ef));s->ip=UINT32_C(0x4103f0);return;}tick(s,UINT32_C(0x4103ee),2); s->ip=(sb(s,CS)+((UINT32_C(0x410422))&65535u));return; }
case UINT32_C(0x4103f0): { /* cmp word ptr es:[0x2ab4], 0x10 */ tick(s,UINT32_C(0x4103f0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x4103f6): { /* jb 0x410406 */ tick(s,UINT32_C(0x4103f6),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410406))&65535u));return;} }
case UINT32_C(0x4103f8): { /* cmp word ptr es:[0x2ab4], 0x17 */ tick(s,UINT32_C(0x4103f8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x4103fe): { /* ja 0x410406 */ tick(s,UINT32_C(0x4103fe),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410406))&65535u));return;} }
case UINT32_C(0x410400): { /* mov byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x410400),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x410404): { /* jmp 0x410422 */ if(rd(s,UINT32_C(0x410404),16)==0x9090){record_tick(s,UINT32_C(0x410404));record_tick(s,UINT32_C(0x410405));s->ip=UINT32_C(0x410406);return;}tick(s,UINT32_C(0x410404),2); s->ip=(sb(s,CS)+((UINT32_C(0x410422))&65535u));return; }
case UINT32_C(0x410406): { /* cmp word ptr es:[0x2ab4], 0x18 */ tick(s,UINT32_C(0x410406),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x41040c): { /* jb 0x41041c */ tick(s,UINT32_C(0x41040c),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x41041c))&65535u));return;} }
case UINT32_C(0x41040e): { /* cmp word ptr es:[0x2ab4], 0x1a */ tick(s,UINT32_C(0x41040e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x1a),v=alu(s,2,a,b,16); }
case UINT32_C(0x410414): { /* ja 0x41041c */ tick(s,UINT32_C(0x410414),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x41041c))&65535u));return;} }
case UINT32_C(0x410416): { /* mov byte ptr [bp - 0xa], 2 */ tick(s,UINT32_C(0x410416),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x41041a): { /* jmp 0x410422 */ if(rd(s,UINT32_C(0x41041a),16)==0x9090){record_tick(s,UINT32_C(0x41041a));record_tick(s,UINT32_C(0x41041b));s->ip=UINT32_C(0x41041c);return;}tick(s,UINT32_C(0x41041a),2); s->ip=(sb(s,CS)+((UINT32_C(0x410422))&65535u));return; }
case UINT32_C(0x41041c): { /* mov al, 0x3f */ tick(s,UINT32_C(0x41041c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3f)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41041e): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x41041e),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410421): { /* nop  */ tick(s,UINT32_C(0x410421),1);  }
case UINT32_C(0x410422): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410422),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410426): { /* mov byte ptr es:[0x50], 8 */ tick(s,UINT32_C(0x410426),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x41042c): { /* mov ax, 1 */ tick(s,UINT32_C(0x41042c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41042f): { /* cdq  */ tick(s,UINT32_C(0x41042f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410430): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410430),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410434): { /* mov cl, byte ptr es:[0x2ab4] */ tick(s,UINT32_C(0x410434),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410439): { /* or cl, cl */ tick(s,UINT32_C(0x410439),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41043b): { /* je 0x410448 */ tick(s,UINT32_C(0x41043b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410448))&65535u));return;} }
case UINT32_C(0x41043d): { /* shl ax, 1 */ tick(s,UINT32_C(0x41043d),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41043f): { /* rcl dx, 1 */ tick(s,UINT32_C(0x41043f),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410441): { /* dec cl */ tick(s,UINT32_C(0x410441),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410443): { /* je 0x410448 */ tick(s,UINT32_C(0x410443),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410448))&65535u));return;} }
case UINT32_C(0x410445): { /* jmp 0x41043d */ if(rd(s,UINT32_C(0x410445),16)==0x9090){record_tick(s,UINT32_C(0x410445));record_tick(s,UINT32_C(0x410446));s->ip=UINT32_C(0x410447);return;}tick(s,UINT32_C(0x410445),2); s->ip=(sb(s,CS)+((UINT32_C(0x41043d))&65535u));return; }
case UINT32_C(0x410447): { /* nop  */ tick(s,UINT32_C(0x410447),1);  }
case UINT32_C(0x410448): { /* mov es, word ptr [0x6fda] */ tick(s,UINT32_C(0x410448),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fda))&65535u)),16)); }
case UINT32_C(0x41044c): { /* mov word ptr es:[0xd36], ax */ tick(s,UINT32_C(0x41044c),4); wr(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410450): { /* mov word ptr es:[0xd38], dx */ tick(s,UINT32_C(0x410450),5); wr(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410455): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410455),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410459): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410459),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x41045e): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x41045e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x410462): { /* je 0x410467 */ tick(s,UINT32_C(0x410462),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410467))&65535u));return;} }
case UINT32_C(0x410464): { /* jmp 0x41055c */ tick(s,UINT32_C(0x410464),3); s->ip=(sb(s,CS)+((UINT32_C(0x41055c))&65535u));return; }
case UINT32_C(0x410467): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410467),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x41046b): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x41046b),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41046f): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x41046f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410473): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x410473),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410477): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410477),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41047b): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x41047b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x410480): { /* push 1 */ tick(s,UINT32_C(0x410480),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x410482): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x410482),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x487),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410487): { /* add sp, 2 */ tick(s,UINT32_C(0x410487),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41048a): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x41048a),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41048d): { /* cmp al, 0xa */ tick(s,UINT32_C(0x41048d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x41048f): { /* je 0x410496 */ tick(s,UINT32_C(0x41048f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410496))&65535u));return;} }
case UINT32_C(0x410491): { /* mov al, 0x3e */ tick(s,UINT32_C(0x410491),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410493): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410493),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410496): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410496),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x41049a): { /* cmp word ptr es:[0x28da], 7 */ tick(s,UINT32_C(0x41049a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104a0): { /* ja 0x4104ae */ tick(s,UINT32_C(0x4104a0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4104ae))&65535u));return;} }
case UINT32_C(0x4104a2): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x4104a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x4104a6): { /* cmp word ptr es:[0x2ab4], 7 */ tick(s,UINT32_C(0x4104a6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104ac): { /* jbe 0x410504 */ tick(s,UINT32_C(0x4104ac),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410504))&65535u));return;} }
case UINT32_C(0x4104ae): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x4104ae),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x4104b2): { /* cmp word ptr es:[0x28da], 8 */ tick(s,UINT32_C(0x4104b2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104b8): { /* jb 0x4104d6 */ tick(s,UINT32_C(0x4104b8),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4104d6))&65535u));return;} }
case UINT32_C(0x4104ba): { /* cmp word ptr es:[0x28da], 0xf */ tick(s,UINT32_C(0x4104ba),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104c0): { /* ja 0x4104d6 */ tick(s,UINT32_C(0x4104c0),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4104d6))&65535u));return;} }
case UINT32_C(0x4104c2): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x4104c2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x4104c6): { /* cmp word ptr es:[0x2ab4], 8 */ tick(s,UINT32_C(0x4104c6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104cc): { /* jb 0x4104d6 */ tick(s,UINT32_C(0x4104cc),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4104d6))&65535u));return;} }
case UINT32_C(0x4104ce): { /* cmp word ptr es:[0x2ab4], 0xf */ tick(s,UINT32_C(0x4104ce),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104d4): { /* jbe 0x410504 */ tick(s,UINT32_C(0x4104d4),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410504))&65535u));return;} }
case UINT32_C(0x4104d6): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x4104d6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x4104da): { /* cmp word ptr es:[0x28da], 0x10 */ tick(s,UINT32_C(0x4104da),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104e0): { /* jb 0x4104fe */ tick(s,UINT32_C(0x4104e0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4104fe))&65535u));return;} }
case UINT32_C(0x4104e2): { /* cmp word ptr es:[0x28da], 0x17 */ tick(s,UINT32_C(0x4104e2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104e8): { /* ja 0x4104fe */ tick(s,UINT32_C(0x4104e8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4104fe))&65535u));return;} }
case UINT32_C(0x4104ea): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x4104ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x4104ee): { /* cmp word ptr es:[0x2ab4], 0x10 */ tick(s,UINT32_C(0x4104ee),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104f4): { /* jb 0x4104fe */ tick(s,UINT32_C(0x4104f4),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4104fe))&65535u));return;} }
case UINT32_C(0x4104f6): { /* cmp word ptr es:[0x2ab4], 0x17 */ tick(s,UINT32_C(0x4104f6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x4104fc): { /* jbe 0x410504 */ tick(s,UINT32_C(0x4104fc),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410504))&65535u));return;} }
case UINT32_C(0x4104fe): { /* mov al, 0x41 */ tick(s,UINT32_C(0x4104fe),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x41)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410500): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410500),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410503): { /* nop  */ tick(s,UINT32_C(0x410503),1);  }
case UINT32_C(0x410504): { /* mov ax, word ptr es:[0x2ab4] */ tick(s,UINT32_C(0x410504),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410508): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410508),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x41050c): { /* cmp word ptr es:[0x28da], ax */ tick(s,UINT32_C(0x41050c),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x410511): { /* jae 0x410518 */ tick(s,UINT32_C(0x410511),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410518))&65535u));return;} }
case UINT32_C(0x410513): { /* mov al, 0x40 */ tick(s,UINT32_C(0x410513),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x40)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410515): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410515),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410518): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410518),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x41051c): { /* mov ax, word ptr es:[0x2ab4] */ tick(s,UINT32_C(0x41051c),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410520): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410520),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x410524): { /* cmp word ptr es:[0x28da], ax */ tick(s,UINT32_C(0x410524),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x410529): { /* jbe 0x41055c */ tick(s,UINT32_C(0x410529),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x41055c))&65535u));return;} }
case UINT32_C(0x41052b): { /* mov ax, 1 */ tick(s,UINT32_C(0x41052b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41052e): { /* cdq  */ tick(s,UINT32_C(0x41052e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41052f): { /* mov cl, byte ptr es:[0x28da] */ tick(s,UINT32_C(0x41052f),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410534): { /* or cl, cl */ tick(s,UINT32_C(0x410534),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410536): { /* je 0x410542 */ tick(s,UINT32_C(0x410536),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410542))&65535u));return;} }
case UINT32_C(0x410538): { /* shl ax, 1 */ tick(s,UINT32_C(0x410538),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41053a): { /* rcl dx, 1 */ tick(s,UINT32_C(0x41053a),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41053c): { /* dec cl */ tick(s,UINT32_C(0x41053c),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41053e): { /* je 0x410542 */ tick(s,UINT32_C(0x41053e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410542))&65535u));return;} }
case UINT32_C(0x410540): { /* jmp 0x410538 */ if(rd(s,UINT32_C(0x410540),16)==0x9090){record_tick(s,UINT32_C(0x410540));record_tick(s,UINT32_C(0x410541));s->ip=UINT32_C(0x410542);return;}tick(s,UINT32_C(0x410540),2); s->ip=(sb(s,CS)+((UINT32_C(0x410538))&65535u));return; }
case UINT32_C(0x410542): { /* mov es, word ptr [0x6fda] */ tick(s,UINT32_C(0x410542),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fda))&65535u)),16)); }
case UINT32_C(0x410546): { /* or word ptr es:[0xd36], ax */ tick(s,UINT32_C(0x410546),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),v,16); }
case UINT32_C(0x41054b): { /* or word ptr es:[0xd38], dx */ tick(s,UINT32_C(0x41054b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),v,16); }
case UINT32_C(0x410550): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410550),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x410554): { /* dec word ptr es:[0x28da] */ tick(s,UINT32_C(0x410554),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),v,16); }
case UINT32_C(0x410559): { /* jmp 0x410518 */ if(rd(s,UINT32_C(0x410559),16)==0x9090){record_tick(s,UINT32_C(0x410559));record_tick(s,UINT32_C(0x41055a));s->ip=UINT32_C(0x41055b);return;}tick(s,UINT32_C(0x410559),2); s->ip=(sb(s,CS)+((UINT32_C(0x410518))&65535u));return; }
case UINT32_C(0x41055b): { /* nop  */ tick(s,UINT32_C(0x41055b),1);  }
case UINT32_C(0x41055c): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x41055c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410560): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410560),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410565): { /* cmp byte ptr es:[bx], 0x2f */ tick(s,UINT32_C(0x410565),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2f),v=alu(s,2,a,b,8); }
case UINT32_C(0x410569): { /* je 0x41056e */ tick(s,UINT32_C(0x410569),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41056e))&65535u));return;} }
case UINT32_C(0x41056b): { /* jmp 0x410608 */ tick(s,UINT32_C(0x41056b),3); s->ip=(sb(s,CS)+((UINT32_C(0x410608))&65535u));return; }
case UINT32_C(0x41056e): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x41056e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410572): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x410572),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x410577): { /* push 1 */ tick(s,UINT32_C(0x410577),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x410579): { /* lcall 0x1c8, 0x3a0 */ tick(s,UINT32_C(0x410579),5); uint32_t selector=UINT32_C(0x1c8),offset=UINT32_C(0x3a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x57e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41057e): { /* add sp, 2 */ tick(s,UINT32_C(0x41057e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410581): { /* mov byte ptr [bp - 8], al */ tick(s,UINT32_C(0x410581),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410584): { /* cmp al, 0xa */ tick(s,UINT32_C(0x410584),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x410586): { /* je 0x41058e */ tick(s,UINT32_C(0x410586),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41058e))&65535u));return;} }
case UINT32_C(0x410588): { /* mov al, 0x3e */ tick(s,UINT32_C(0x410588),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3e)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41058a): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x41058a),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x41058d): { /* nop  */ tick(s,UINT32_C(0x41058d),1);  }
case UINT32_C(0x41058e): { /* cmp byte ptr [bp - 0xa], 0 */ tick(s,UINT32_C(0x41058e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410592): { /* jne 0x4105a0 */ tick(s,UINT32_C(0x410592),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4105a0))&65535u));return;} }
case UINT32_C(0x410594): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x410594),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x410598): { /* cmp word ptr es:[0x28da], 0xf */ tick(s,UINT32_C(0x410598),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x41059e): { /* ja 0x4105d4 */ tick(s,UINT32_C(0x41059e),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4105d4))&65535u));return;} }
case UINT32_C(0x4105a0): { /* cmp byte ptr [bp - 0xa], 1 */ tick(s,UINT32_C(0x4105a0),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4105a4): { /* jne 0x4105ba */ tick(s,UINT32_C(0x4105a4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4105ba))&65535u));return;} }
case UINT32_C(0x4105a6): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x4105a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x4105aa): { /* cmp word ptr es:[0x28da], 0x10 */ tick(s,UINT32_C(0x4105aa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x4105b0): { /* jb 0x4105d4 */ tick(s,UINT32_C(0x4105b0),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4105d4))&65535u));return;} }
case UINT32_C(0x4105b2): { /* cmp word ptr es:[0x28da], 0x17 */ tick(s,UINT32_C(0x4105b2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x4105b8): { /* ja 0x4105d4 */ tick(s,UINT32_C(0x4105b8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4105d4))&65535u));return;} }
case UINT32_C(0x4105ba): { /* cmp byte ptr [bp - 0xa], 2 */ tick(s,UINT32_C(0x4105ba),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4105be): { /* jne 0x4105da */ tick(s,UINT32_C(0x4105be),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4105da))&65535u));return;} }
case UINT32_C(0x4105c0): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x4105c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x4105c4): { /* cmp word ptr es:[0x28da], 0x18 */ tick(s,UINT32_C(0x4105c4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x18),v=alu(s,2,a,b,16); }
case UINT32_C(0x4105ca): { /* jb 0x4105d4 */ tick(s,UINT32_C(0x4105ca),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x4105d4))&65535u));return;} }
case UINT32_C(0x4105cc): { /* cmp word ptr es:[0x28da], 0x1a */ tick(s,UINT32_C(0x4105cc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x1a),v=alu(s,2,a,b,16); }
case UINT32_C(0x4105d2): { /* jbe 0x4105da */ tick(s,UINT32_C(0x4105d2),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x4105da))&65535u));return;} }
case UINT32_C(0x4105d4): { /* mov al, 0x41 */ tick(s,UINT32_C(0x4105d4),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x41)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4105d6): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4105d6),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4105d9): { /* nop  */ tick(s,UINT32_C(0x4105d9),1);  }
case UINT32_C(0x4105da): { /* mov ax, 1 */ tick(s,UINT32_C(0x4105da),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105dd): { /* cdq  */ tick(s,UINT32_C(0x4105dd),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105de): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x4105de),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x4105e2): { /* mov cl, byte ptr es:[0x28da] */ tick(s,UINT32_C(0x4105e2),5); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4105e7): { /* or cl, cl */ tick(s,UINT32_C(0x4105e7),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4105e9): { /* je 0x4105f6 */ tick(s,UINT32_C(0x4105e9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4105f6))&65535u));return;} }
case UINT32_C(0x4105eb): { /* shl ax, 1 */ tick(s,UINT32_C(0x4105eb),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105ed): { /* rcl dx, 1 */ tick(s,UINT32_C(0x4105ed),2); uint32_t v=shift(s,5,((s->r[2] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105ef): { /* dec cl */ tick(s,UINT32_C(0x4105ef),2); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[1] >> 0) & UINT32_C(0xff)),1,8);s->flags=(s->flags&~CF)|c;s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4105f1): { /* je 0x4105f6 */ tick(s,UINT32_C(0x4105f1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4105f6))&65535u));return;} }
case UINT32_C(0x4105f3): { /* jmp 0x4105eb */ if(rd(s,UINT32_C(0x4105f3),16)==0x9090){record_tick(s,UINT32_C(0x4105f3));record_tick(s,UINT32_C(0x4105f4));s->ip=UINT32_C(0x4105f5);return;}tick(s,UINT32_C(0x4105f3),2); s->ip=(sb(s,CS)+((UINT32_C(0x4105eb))&65535u));return; }
case UINT32_C(0x4105f5): { /* nop  */ tick(s,UINT32_C(0x4105f5),1);  }
case UINT32_C(0x4105f6): { /* mov es, word ptr [0x6fda] */ tick(s,UINT32_C(0x4105f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fda))&65535u)),16)); }
case UINT32_C(0x4105fa): { /* or word ptr es:[0xd36], ax */ tick(s,UINT32_C(0x4105fa),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd36))&65535u)),v,16); }
case UINT32_C(0x4105ff): { /* or word ptr es:[0xd38], dx */ tick(s,UINT32_C(0x4105ff),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0xd38))&65535u)),v,16); }
s->ip=UINT32_C(0x410604);return;
case UINT32_C(0x410600): { /* or word ptr [0xd38], dx */ tick(s,UINT32_C(0x410600),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xd38))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xd38))&65535u)),v,16); }
case UINT32_C(0x410604): { /* jmp 0x410455 */ tick(s,UINT32_C(0x410604),3); s->ip=(sb(s,CS)+((UINT32_C(0x410455))&65535u));return; }
case UINT32_C(0x410607): { /* nop  */ tick(s,UINT32_C(0x410607),1);  }
case UINT32_C(0x410608): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410608),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41060c): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x41060c),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x410611): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x410611),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x410615): { /* je 0x41063b */ tick(s,UINT32_C(0x410615),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41063b))&65535u));return;} }
case UINT32_C(0x410617): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x410617),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x41061b): { /* je 0x41063b */ tick(s,UINT32_C(0x41061b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41063b))&65535u));return;} }
case UINT32_C(0x41061d): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x41061d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x410621): { /* je 0x41063b */ tick(s,UINT32_C(0x410621),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41063b))&65535u));return;} }
case UINT32_C(0x410623): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x410623),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x410627): { /* je 0x41063b */ tick(s,UINT32_C(0x410627),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41063b))&65535u));return;} }
case UINT32_C(0x410629): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x410629),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x41062d): { /* je 0x41063b */ tick(s,UINT32_C(0x41062d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41063b))&65535u));return;} }
case UINT32_C(0x41062f): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x41062f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x410633): { /* je 0x41063b */ tick(s,UINT32_C(0x410633),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41063b))&65535u));return;} }
case UINT32_C(0x410635): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x410635),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410639): { /* jne 0x410642 */ tick(s,UINT32_C(0x410639),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410642))&65535u));return;} }
case UINT32_C(0x41063b): { /* sub al, al */ tick(s,UINT32_C(0x41063b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41063d): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x41063d),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410640): { /* jmp 0x410648 */ if(rd(s,UINT32_C(0x410640),16)==0x9090){record_tick(s,UINT32_C(0x410640));record_tick(s,UINT32_C(0x410641));s->ip=UINT32_C(0x410642);return;}tick(s,UINT32_C(0x410640),2); s->ip=(sb(s,CS)+((UINT32_C(0x410648))&65535u));return; }
case UINT32_C(0x410642): { /* mov al, 0x19 */ tick(s,UINT32_C(0x410642),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410644): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410644),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410647): { /* nop  */ tick(s,UINT32_C(0x410647),1);  }
case UINT32_C(0x410648): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410648),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41064c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x41064c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410651): { /* cmp byte ptr es:[bx], 0x7b */ tick(s,UINT32_C(0x410651),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7b),v=alu(s,2,a,b,8); }
case UINT32_C(0x410655): { /* jne 0x410698 */ tick(s,UINT32_C(0x410655),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410698))&65535u));return;} }
case UINT32_C(0x410657): { /* push cs */ tick(s,UINT32_C(0x410657),1); push(s,s->seg[1],16); }
case UINT32_C(0x410658): { /* call 0x411672 */ tick(s,UINT32_C(0x410658),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x411672))&65535u));push(s,UINT32_C(0x65b),16);s->ip=target;return; }
case UINT32_C(0x41065b): { /* sub ah, ah */ tick(s,UINT32_C(0x41065b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x41065d): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x41065d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x410661): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x410661),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410665): { /* or ax, ax */ tick(s,UINT32_C(0x410665),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410667): { /* je 0x410676 */ tick(s,UINT32_C(0x410667),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410676))&65535u));return;} }
case UINT32_C(0x410669): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x410669),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41066d): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x41066d),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410670): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410670),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410673): { /* jmp 0x410698 */ if(rd(s,UINT32_C(0x410673),16)==0x9090){record_tick(s,UINT32_C(0x410673));record_tick(s,UINT32_C(0x410674));s->ip=UINT32_C(0x410675);return;}tick(s,UINT32_C(0x410673),2); s->ip=(sb(s,CS)+((UINT32_C(0x410698))&65535u));return; }
case UINT32_C(0x410675): { /* nop  */ tick(s,UINT32_C(0x410675),1);  }
case UINT32_C(0x410676): { /* mov es, word ptr [0x6fdc] */ tick(s,UINT32_C(0x410676),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fdc))&65535u)),16)); }
case UINT32_C(0x41067a): { /* cmp byte ptr es:[0xad4], 0xff */ tick(s,UINT32_C(0x41067a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad4))&65535u)),8),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x410680): { /* jne 0x41068e */ tick(s,UINT32_C(0x410680),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41068e))&65535u));return;} }
case UINT32_C(0x410682): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410682),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410686): { /* or byte ptr es:[0x50], 0x40 */ tick(s,UINT32_C(0x410686),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),v,8); }
case UINT32_C(0x41068c): { /* jmp 0x410698 */ if(rd(s,UINT32_C(0x41068c),16)==0x9090){record_tick(s,UINT32_C(0x41068c));record_tick(s,UINT32_C(0x41068d));s->ip=UINT32_C(0x41068e);return;}tick(s,UINT32_C(0x41068c),2); s->ip=(sb(s,CS)+((UINT32_C(0x410698))&65535u));return; }
case UINT32_C(0x41068e): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x41068e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410692): { /* or byte ptr es:[0x50], 0x80 */ tick(s,UINT32_C(0x410692),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),v,8); }
case UINT32_C(0x410698): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410698),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41069c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x41069c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4106a1): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x4106a1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106a5): { /* je 0x4106cb */ tick(s,UINT32_C(0x4106a5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106cb))&65535u));return;} }
case UINT32_C(0x4106a7): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x4106a7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106ab): { /* je 0x4106cb */ tick(s,UINT32_C(0x4106ab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106cb))&65535u));return;} }
case UINT32_C(0x4106ad): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x4106ad),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106b1): { /* je 0x4106cb */ tick(s,UINT32_C(0x4106b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106cb))&65535u));return;} }
case UINT32_C(0x4106b3): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x4106b3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106b7): { /* je 0x4106cb */ tick(s,UINT32_C(0x4106b7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106cb))&65535u));return;} }
case UINT32_C(0x4106b9): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x4106b9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106bd): { /* je 0x4106cb */ tick(s,UINT32_C(0x4106bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106cb))&65535u));return;} }
case UINT32_C(0x4106bf): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x4106bf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106c3): { /* je 0x4106cb */ tick(s,UINT32_C(0x4106c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106cb))&65535u));return;} }
case UINT32_C(0x4106c5): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x4106c5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106c9): { /* jne 0x4106d2 */ tick(s,UINT32_C(0x4106c9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106d2))&65535u));return;} }
case UINT32_C(0x4106cb): { /* sub al, al */ tick(s,UINT32_C(0x4106cb),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4106cd): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4106cd),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4106d0): { /* jmp 0x4106d8 */ if(rd(s,UINT32_C(0x4106d0),16)==0x9090){record_tick(s,UINT32_C(0x4106d0));record_tick(s,UINT32_C(0x4106d1));s->ip=UINT32_C(0x4106d2);return;}tick(s,UINT32_C(0x4106d0),2); s->ip=(sb(s,CS)+((UINT32_C(0x4106d8))&65535u));return; }
case UINT32_C(0x4106d2): { /* mov al, 0x19 */ tick(s,UINT32_C(0x4106d2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4106d4): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4106d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4106d7): { /* nop  */ tick(s,UINT32_C(0x4106d7),1);  }
case UINT32_C(0x4106d8): { /* jmp 0x4108ab */ tick(s,UINT32_C(0x4106d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108ab))&65535u));return; }
case UINT32_C(0x4106db): { /* nop  */ tick(s,UINT32_C(0x4106db),1);  }
case UINT32_C(0x4106dc): { /* cmp byte ptr [bp - 8], 0x15 */ tick(s,UINT32_C(0x4106dc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x15),v=alu(s,2,a,b,8); }
case UINT32_C(0x4106e0): { /* jne 0x41074e */ tick(s,UINT32_C(0x4106e0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41074e))&65535u));return;} }
case UINT32_C(0x4106e2): { /* mov es, word ptr [0x6fd8] */ tick(s,UINT32_C(0x4106e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd8))&65535u)),16)); }
case UINT32_C(0x4106e6): { /* test word ptr es:[0x28da], 0x180 */ tick(s,UINT32_C(0x4106e6),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16),b=UINT32_C(0x180),v=alu(s,4,a,b,16); }
case UINT32_C(0x4106ed): { /* je 0x4106f4 */ tick(s,UINT32_C(0x4106ed),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106f4))&65535u));return;} }
case UINT32_C(0x4106ef): { /* mov al, 0x85 */ tick(s,UINT32_C(0x4106ef),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x85)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4106f1): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4106f1),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4106f4): { /* mov ax, word ptr es:[0x28da] */ tick(s,UINT32_C(0x4106f4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28da))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106f8): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x4106f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x4106fc): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x4106fc),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410700): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410700),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410704): { /* mov byte ptr es:[0x50], 0xd */ tick(s,UINT32_C(0x410704),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x41070a): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x41070a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41070e): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x41070e),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410713): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x410713),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x410717): { /* je 0x41073d */ tick(s,UINT32_C(0x410717),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41073d))&65535u));return;} }
case UINT32_C(0x410719): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x410719),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x41071d): { /* je 0x41073d */ tick(s,UINT32_C(0x41071d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41073d))&65535u));return;} }
case UINT32_C(0x41071f): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x41071f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x410723): { /* je 0x41073d */ tick(s,UINT32_C(0x410723),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41073d))&65535u));return;} }
case UINT32_C(0x410725): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x410725),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x410729): { /* je 0x41073d */ tick(s,UINT32_C(0x410729),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41073d))&65535u));return;} }
case UINT32_C(0x41072b): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x41072b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x41072f): { /* je 0x41073d */ tick(s,UINT32_C(0x41072f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41073d))&65535u));return;} }
case UINT32_C(0x410731): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x410731),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x410735): { /* je 0x41073d */ tick(s,UINT32_C(0x410735),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41073d))&65535u));return;} }
case UINT32_C(0x410737): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x410737),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41073b): { /* jne 0x410744 */ tick(s,UINT32_C(0x41073b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410744))&65535u));return;} }
case UINT32_C(0x41073d): { /* sub al, al */ tick(s,UINT32_C(0x41073d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41073f): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x41073f),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410742): { /* jmp 0x41074a */ if(rd(s,UINT32_C(0x410742),16)==0x9090){record_tick(s,UINT32_C(0x410742));record_tick(s,UINT32_C(0x410743));s->ip=UINT32_C(0x410744);return;}tick(s,UINT32_C(0x410742),2); s->ip=(sb(s,CS)+((UINT32_C(0x41074a))&65535u));return; }
case UINT32_C(0x410744): { /* mov al, 0x19 */ tick(s,UINT32_C(0x410744),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410746): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410746),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410749): { /* nop  */ tick(s,UINT32_C(0x410749),1);  }
case UINT32_C(0x41074a): { /* jmp 0x4108ab */ tick(s,UINT32_C(0x41074a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108ab))&65535u));return; }
case UINT32_C(0x41074d): { /* nop  */ tick(s,UINT32_C(0x41074d),1);  }
case UINT32_C(0x41074e): { /* mov al, byte ptr [bp - 8] */ tick(s,UINT32_C(0x41074e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410751): { /* push ax */ tick(s,UINT32_C(0x410751),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410752): { /* push 0x338 */ tick(s,UINT32_C(0x410752),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410755): { /* push 0x1160 */ tick(s,UINT32_C(0x410755),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x410758): { /* lcall 0x200, 2 */ tick(s,UINT32_C(0x410758),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x75d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41075d): { /* add sp, 6 */ tick(s,UINT32_C(0x41075d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410760): { /* sub ah, ah */ tick(s,UINT32_C(0x410760),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x410762): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x410762),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x410766): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x410766),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41076a): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x41076a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x41076e): { /* cmp byte ptr es:[0x3417], ah */ tick(s,UINT32_C(0x41076e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x410773): { /* je 0x410789 */ tick(s,UINT32_C(0x410773),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410789))&65535u));return;} }
case UINT32_C(0x410775): { /* push 0x338 */ tick(s,UINT32_C(0x410775),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410778): { /* push 0x2f24 */ tick(s,UINT32_C(0x410778),3); push(s,UINT32_C(0x2f24),16); }
case UINT32_C(0x41077b): { /* push 0x338 */ tick(s,UINT32_C(0x41077b),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x41077e): { /* push 0x1160 */ tick(s,UINT32_C(0x41077e),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x410781): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x410781),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x786),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410786): { /* add sp, 8 */ tick(s,UINT32_C(0x410786),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410789): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x410789),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x41078d): { /* cmp word ptr es:[0x96], 0 */ tick(s,UINT32_C(0x41078d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410793): { /* je 0x41079d */ tick(s,UINT32_C(0x410793),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41079d))&65535u));return;} }
case UINT32_C(0x410795): { /* cmp word ptr es:[0x96], 0x1e */ tick(s,UINT32_C(0x410795),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),16),b=UINT32_C(0x1e),v=alu(s,2,a,b,16); }
case UINT32_C(0x41079b): { /* jne 0x410816 */ tick(s,UINT32_C(0x41079b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410816))&65535u));return;} }
case UINT32_C(0x41079d): { /* push 0x338 */ tick(s,UINT32_C(0x41079d),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4107a0): { /* push 0x1160 */ tick(s,UINT32_C(0x4107a0),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x4107a3): { /* lcall 0x1b0, 2 */ tick(s,UINT32_C(0x4107a3),5); uint32_t selector=UINT32_C(0x1b0),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0x7a8),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4107a8): { /* add sp, 4 */ tick(s,UINT32_C(0x4107a8),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107ab): { /* mov byte ptr [0x7410], al */ tick(s,UINT32_C(0x4107ab),3); wr(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4107ae): { /* or al, al */ tick(s,UINT32_C(0x4107ae),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4107b0): { /* je 0x4107be */ tick(s,UINT32_C(0x4107b0),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4107be))&65535u));return;} }
case UINT32_C(0x4107b2): { /* cmp al, 0x1e */ tick(s,UINT32_C(0x4107b2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4107b4): { /* je 0x4107be */ tick(s,UINT32_C(0x4107b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4107be))&65535u));return;} }
case UINT32_C(0x4107b6): { /* cmp al, 9 */ tick(s,UINT32_C(0x4107b6),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x4107b8): { /* je 0x4107be */ tick(s,UINT32_C(0x4107b8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4107be))&65535u));return;} }
case UINT32_C(0x4107ba): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x4107ba),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x4107bd): { /* nop  */ tick(s,UINT32_C(0x4107bd),1);  }
case UINT32_C(0x4107be): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x4107be),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x4107c2): { /* mov byte ptr es:[0x114e], 0 */ tick(s,UINT32_C(0x4107c2),6); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4107c8): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4107c8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4107cc): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x4107cc),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4107d1): { /* cmp byte ptr es:[bx], 0x28 */ tick(s,UINT32_C(0x4107d1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x4107d5): { /* jne 0x410808 */ tick(s,UINT32_C(0x4107d5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410808))&65535u));return;} }
case UINT32_C(0x4107d7): { /* mov es, word ptr [0x6fc2] */ tick(s,UINT32_C(0x4107d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc2))&65535u)),16)); }
case UINT32_C(0x4107db): { /* inc byte ptr es:[0x114f] */ tick(s,UINT32_C(0x4107db),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),v,8); }
case UINT32_C(0x4107e0): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x4107e0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x4107e4): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x4107e4),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x4107e9): { /* push cs */ tick(s,UINT32_C(0x4107e9),1); push(s,s->seg[1],16); }
case UINT32_C(0x4107ea): { /* call 0x410ff6 */ tick(s,UINT32_C(0x4107ea),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410ff6))&65535u));push(s,UINT32_C(0x7ed),16);s->ip=target;return; }
case UINT32_C(0x4107ed): { /* sub ah, ah */ tick(s,UINT32_C(0x4107ed),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x4107ef): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x4107ef),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x4107f3): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x4107f3),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4107f7): { /* or ax, ax */ tick(s,UINT32_C(0x4107f7),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107f9): { /* je 0x410806 */ tick(s,UINT32_C(0x4107f9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410806))&65535u));return;} }
case UINT32_C(0x4107fb): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x4107fb),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4107ff): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x4107ff),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410802): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410802),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410805): { /* nop  */ tick(s,UINT32_C(0x410805),1);  }
case UINT32_C(0x410806): { /* jmp 0x410812 */ if(rd(s,UINT32_C(0x410806),16)==0x9090){record_tick(s,UINT32_C(0x410806));record_tick(s,UINT32_C(0x410807));s->ip=UINT32_C(0x410808);return;}tick(s,UINT32_C(0x410806),2); s->ip=(sb(s,CS)+((UINT32_C(0x410812))&65535u));return; }
case UINT32_C(0x410808): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410808),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x41080c): { /* mov byte ptr es:[0x50], 2 */ tick(s,UINT32_C(0x41080c),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x410812): { /* jmp 0x4108ab */ tick(s,UINT32_C(0x410812),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108ab))&65535u));return; }
case UINT32_C(0x410815): { /* nop  */ tick(s,UINT32_C(0x410815),1);  }
case UINT32_C(0x410816): { /* les bx, ptr [bp - 6] */ tick(s,UINT32_C(0x410816),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410819): { /* cmp byte ptr es:[bx], 0x2d */ tick(s,UINT32_C(0x410819),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x41081d): { /* jne 0x410826 */ tick(s,UINT32_C(0x41081d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410826))&65535u));return;} }
case UINT32_C(0x41081f): { /* cmp byte ptr es:[bx + 1], 0x28 */ tick(s,UINT32_C(0x41081f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x410824): { /* je 0x410834 */ tick(s,UINT32_C(0x410824),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410834))&65535u));return;} }
case UINT32_C(0x410826): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x410826),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x41082a): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x41082a),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41082e): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x41082e),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410831): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410831),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410834): { /* mov ax, bx */ tick(s,UINT32_C(0x410834),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410836): { /* mov dx, es */ tick(s,UINT32_C(0x410836),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410838): { /* inc ax */ tick(s,UINT32_C(0x410838),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410839): { /* inc ax */ tick(s,UINT32_C(0x410839),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41083a): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x41083a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x41083e): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x41083e),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x410842);return;
case UINT32_C(0x410840): { /* push ax */ tick(s,UINT32_C(0x410840),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410841): { /* sub ax, 0x8926 */ tick(s,UINT32_C(0x410841),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8926),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x410844);return;
case UINT32_C(0x410842): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x410842),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x410847);return;
case UINT32_C(0x410844): { /* push ss */ tick(s,UINT32_C(0x410844),1); push(s,s->seg[2],16); }
case UINT32_C(0x410845): { /* push dx */ tick(s,UINT32_C(0x410845),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410846): { /* sub ax, 0xe80e */ tick(s,UINT32_C(0x410846),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xe80e),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x410849);return;
case UINT32_C(0x410847): { /* push cs */ tick(s,UINT32_C(0x410847),1); push(s,s->seg[1],16); }
case UINT32_C(0x410848): { /* call 0x410ff6 */ tick(s,UINT32_C(0x410848),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410ff6))&65535u));push(s,UINT32_C(0x84b),16);s->ip=target;return; }
case UINT32_C(0x410849): { /* stosw word ptr es:[di], ax */ tick(s,UINT32_C(0x410849),1); stringop(s,1,16,0,3,16); }
case UINT32_C(0x41084a): { /* pop es */ tick(s,UINT32_C(0x41084a),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x41084b): { /* sub ah, ah */ tick(s,UINT32_C(0x41084b),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x41084d): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x41084d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x410851): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x410851),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410855): { /* or ax, ax */ tick(s,UINT32_C(0x410855),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410857): { /* je 0x410864 */ tick(s,UINT32_C(0x410857),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410864))&65535u));return;} }
case UINT32_C(0x410859): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x410859),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41085d): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x41085d),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410860): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410860),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410863): { /* nop  */ tick(s,UINT32_C(0x410863),1);  }
case UINT32_C(0x410864): { /* cmp byte ptr [0x7418], 1 */ tick(s,UINT32_C(0x410864),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410869): { /* jne 0x410891 */ tick(s,UINT32_C(0x410869),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410891))&65535u));return;} }
case UINT32_C(0x41086b): { /* cmp word ptr [0x740c], 8 */ tick(s,UINT32_C(0x41086b),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x410870): { /* jb 0x410891 */ tick(s,UINT32_C(0x410870),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410891))&65535u));return;} }
case UINT32_C(0x410872): { /* cmp word ptr [0x740c], 0xf */ tick(s,UINT32_C(0x410872),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x410877): { /* ja 0x410891 */ tick(s,UINT32_C(0x410877),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410891))&65535u));return;} }
case UINT32_C(0x410879): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410879),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x41087d): { /* cmp byte ptr es:[0x114e], 1 */ tick(s,UINT32_C(0x41087d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410883): { /* jne 0x410891 */ tick(s,UINT32_C(0x410883),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410891))&65535u));return;} }
case UINT32_C(0x410885): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x410885),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x410889): { /* cmp byte ptr es:[0x28cd], 1 */ tick(s,UINT32_C(0x410889),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41088f): { /* je 0x410896 */ tick(s,UINT32_C(0x41088f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410896))&65535u));return;} }
case UINT32_C(0x410891): { /* mov al, 0x42 */ tick(s,UINT32_C(0x410891),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410893): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410893),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410896): { /* mov ax, word ptr [0x740c] */ tick(s,UINT32_C(0x410896),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410899): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410899),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x41089d): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x41089d),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4108a1): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x4108a1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x4108a5): { /* mov byte ptr es:[0x50], 5 */ tick(s,UINT32_C(0x4108a5),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x5),8); }
case UINT32_C(0x4108ab): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x4108ab),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x4108af): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x4108af),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x4108b5): { /* je 0x4108ba */ tick(s,UINT32_C(0x4108b5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4108ba))&65535u));return;} }
case UINT32_C(0x4108b7): { /* jmp 0x4109a2 */ tick(s,UINT32_C(0x4108b7),3); s->ip=(sb(s,CS)+((UINT32_C(0x4109a2))&65535u));return; }
case UINT32_C(0x4108ba): { /* push 0x2f8 */ tick(s,UINT32_C(0x4108ba),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4108bd): { /* push 0 */ tick(s,UINT32_C(0x4108bd),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4108c0): { /* push 0x338 */ tick(s,UINT32_C(0x4108c0),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4108c3): { /* push 0x1160 */ tick(s,UINT32_C(0x4108c3),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x4108c6): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x4108c6),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x8cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4108cb): { /* add sp, 8 */ tick(s,UINT32_C(0x4108cb),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108ce): { /* push 0x338 */ tick(s,UINT32_C(0x4108ce),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4108d1): { /* push 0x1160 */ tick(s,UINT32_C(0x4108d1),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x4108d4): { /* push 0x338 */ tick(s,UINT32_C(0x4108d4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4108d7): { /* push 0x2ab6 */ tick(s,UINT32_C(0x4108d7),3); push(s,UINT32_C(0x2ab6),16); }
case UINT32_C(0x4108da): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x4108da),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x8df),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4108df): { /* add sp, 8 */ tick(s,UINT32_C(0x4108df),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108e2): { /* push 0x338 */ tick(s,UINT32_C(0x4108e2),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x4108e5): { /* push 0x2ab6 */ tick(s,UINT32_C(0x4108e5),3); push(s,UINT32_C(0x2ab6),16); }
case UINT32_C(0x4108e8): { /* push 0x2f8 */ tick(s,UINT32_C(0x4108e8),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x4108eb): { /* push 0 */ tick(s,UINT32_C(0x4108eb),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x4108ee): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x4108ee),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x8f3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4108f3): { /* add sp, 8 */ tick(s,UINT32_C(0x4108f3),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108f6): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x4108f6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x4108fa): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x4108fa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410900): { /* je 0x410962 */ tick(s,UINT32_C(0x410900),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410962))&65535u));return;} }
case UINT32_C(0x410902): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410902),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410906): { /* cmp byte ptr es:[0x114e], 1 */ tick(s,UINT32_C(0x410906),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41090c): { /* je 0x410922 */ tick(s,UINT32_C(0x41090c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410922))&65535u));return;} }
case UINT32_C(0x41090e): { /* push 0x2f8 */ tick(s,UINT32_C(0x41090e),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x410911): { /* push 0 */ tick(s,UINT32_C(0x410911),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x410914): { /* push 0x338 */ tick(s,UINT32_C(0x410914),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410917): { /* push 0x2f24 */ tick(s,UINT32_C(0x410917),3); push(s,UINT32_C(0x2f24),16); }
case UINT32_C(0x41091a): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x41091a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x91f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41091f): { /* add sp, 8 */ tick(s,UINT32_C(0x41091f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410922): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x410922),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x410926): { /* cmp byte ptr es:[0x28cd], 1 */ tick(s,UINT32_C(0x410926),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41092c): { /* je 0x410942 */ tick(s,UINT32_C(0x41092c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410942))&65535u));return;} }
case UINT32_C(0x41092e): { /* push 0x338 */ tick(s,UINT32_C(0x41092e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410931): { /* push 0x2f24 */ tick(s,UINT32_C(0x410931),3); push(s,UINT32_C(0x2f24),16); }
case UINT32_C(0x410934): { /* push 0x338 */ tick(s,UINT32_C(0x410934),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410937): { /* push 0x3f0e */ tick(s,UINT32_C(0x410937),3); push(s,UINT32_C(0x3f0e),16); }
case UINT32_C(0x41093a): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x41093a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x93f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41093f): { /* add sp, 8 */ tick(s,UINT32_C(0x41093f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410942): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410942),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410946): { /* cmp byte ptr es:[0x114e], 1 */ tick(s,UINT32_C(0x410946),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x41094c): { /* je 0x410962 */ tick(s,UINT32_C(0x41094c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410962))&65535u));return;} }
case UINT32_C(0x41094e): { /* push 0x338 */ tick(s,UINT32_C(0x41094e),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410951): { /* push 0x3f0e */ tick(s,UINT32_C(0x410951),3); push(s,UINT32_C(0x3f0e),16); }
case UINT32_C(0x410954): { /* push 0x2f8 */ tick(s,UINT32_C(0x410954),3); push(s,UINT32_C(0x2f8),16); }
case UINT32_C(0x410957): { /* push 0 */ tick(s,UINT32_C(0x410957),3); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x41095a): { /* lcall 0x228, 0x974 */ tick(s,UINT32_C(0x41095a),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x974);push(s,s->seg[CS],16);push(s,UINT32_C(0x95f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41095f): { /* add sp, 8 */ tick(s,UINT32_C(0x41095f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410962): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410962),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410966): { /* mov al, byte ptr es:[0x114e] */ tick(s,UINT32_C(0x410966),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41096a): { /* sub ah, ah */ tick(s,UINT32_C(0x41096a),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x41096c): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x41096c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41096f): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x41096f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x410973): { /* mov al, byte ptr es:[0x28cd] */ tick(s,UINT32_C(0x410973),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410977): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410977),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x41097b): { /* mov byte ptr es:[0x114e], al */ tick(s,UINT32_C(0x41097b),4); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41097f): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x41097f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410982): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x410982),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x410986): { /* mov byte ptr es:[0x28cd], al */ tick(s,UINT32_C(0x410986),4); wr(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41098a): { /* mov al, byte ptr [0x7410] */ tick(s,UINT32_C(0x41098a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41098d): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x41098d),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410990): { /* mov es, word ptr [0x6fc8] */ tick(s,UINT32_C(0x410990),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc8))&65535u)),16)); }
case UINT32_C(0x410994): { /* mov al, byte ptr es:[0x28e0] */ tick(s,UINT32_C(0x410994),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x28e0))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410998): { /* mov byte ptr [0x7410], al */ tick(s,UINT32_C(0x410998),3); wr(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x41099b): { /* mov al, byte ptr [bp - 2] */ tick(s,UINT32_C(0x41099b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x41099e): { /* mov byte ptr es:[0x28e0], al */ tick(s,UINT32_C(0x41099e),4); wr(s,(sb(s,0)+((UINT32_C(0x28e0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4109a2): { /* cmp byte ptr [0x7418], 0 */ tick(s,UINT32_C(0x4109a2),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4109a7): { /* jne 0x4109d1 */ tick(s,UINT32_C(0x4109a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4109d1))&65535u));return;} }
case UINT32_C(0x4109a9): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x4109a9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x4109ad): { /* cmp byte ptr es:[0x50], 0 */ tick(s,UINT32_C(0x4109ad),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4109b3): { /* jne 0x4109d1 */ tick(s,UINT32_C(0x4109b3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4109d1))&65535u));return;} }
case UINT32_C(0x4109b5): { /* mov byte ptr es:[0x50], 0xc */ tick(s,UINT32_C(0x4109b5),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x4109bb): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x4109bb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x4109bf): { /* mov word ptr es:[0x2ab4], 0x848 */ tick(s,UINT32_C(0x4109bf),7); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),UINT32_C(0x848),16); }
case UINT32_C(0x4109c6): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x4109c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x4109ca): { /* mov word ptr es:[0xac6], 0x840 */ tick(s,UINT32_C(0x4109ca),7); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),UINT32_C(0x840),16); }
case UINT32_C(0x4109d1): { /* cmp byte ptr [0x7418], 1 */ tick(s,UINT32_C(0x4109d1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x4109d6): { /* je 0x4109db */ tick(s,UINT32_C(0x4109d6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4109db))&65535u));return;} }
case UINT32_C(0x4109d8): { /* jmp 0x410dd6 */ tick(s,UINT32_C(0x4109d8),3); s->ip=(sb(s,CS)+((UINT32_C(0x410dd6))&65535u));return; }
case UINT32_C(0x4109db): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x4109db),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x4109df): { /* cmp byte ptr es:[0x50], 0 */ tick(s,UINT32_C(0x4109df),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4109e5): { /* je 0x4109ea */ tick(s,UINT32_C(0x4109e5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4109ea))&65535u));return;} }
case UINT32_C(0x4109e7): { /* jmp 0x410dd6 */ tick(s,UINT32_C(0x4109e7),3); s->ip=(sb(s,CS)+((UINT32_C(0x410dd6))&65535u));return; }
case UINT32_C(0x4109ea): { /* mov al, byte ptr [0x740c] */ tick(s,UINT32_C(0x4109ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4109ed): { /* and al, 0x3f */ tick(s,UINT32_C(0x4109ed),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4109ef): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x4109ef),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x4109f1): { /* jne 0x410a06 */ tick(s,UINT32_C(0x4109f1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410a06))&65535u));return;} }
case UINT32_C(0x4109f3): { /* test byte ptr [0x740d], 8 */ tick(s,UINT32_C(0x4109f3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740d))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x4109f8): { /* jne 0x410a20 */ tick(s,UINT32_C(0x4109f8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410a20))&65535u));return;} }
case UINT32_C(0x4109fa): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x4109fa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x4109fe): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x4109fe),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410a04): { /* jne 0x410a20 */ tick(s,UINT32_C(0x410a04),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410a20))&65535u));return;} }
case UINT32_C(0x410a06): { /* cmp word ptr [0x740c], 8 */ tick(s,UINT32_C(0x410a06),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x410a0b): { /* jb 0x410a78 */ tick(s,UINT32_C(0x410a0b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410a78))&65535u));return;} }
case UINT32_C(0x410a0d): { /* cmp word ptr [0x740c], 0xf */ tick(s,UINT32_C(0x410a0d),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x410a12): { /* ja 0x410a78 */ tick(s,UINT32_C(0x410a12),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410a78))&65535u));return;} }
case UINT32_C(0x410a14): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410a14),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410a18): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410a18),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410a1e): { /* je 0x410a78 */ tick(s,UINT32_C(0x410a1e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410a78))&65535u));return;} }
case UINT32_C(0x410a20): { /* mov ax, word ptr [0x740c] */ tick(s,UINT32_C(0x410a20),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410a23): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410a23),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410a27): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x410a27),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410a2b): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410a2b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410a2f): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410a2f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410a35): { /* je 0x410a3b */ tick(s,UINT32_C(0x410a35),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410a3b))&65535u));return;} }
case UINT32_C(0x410a37): { /* test al, 0x40 */ tick(s,UINT32_C(0x410a37),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x40),v=alu(s,4,a,b,8); }
case UINT32_C(0x410a39): { /* je 0x410a6a */ tick(s,UINT32_C(0x410a39),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410a6a))&65535u));return;} }
case UINT32_C(0x410a3b): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410a3b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410a3f): { /* mov byte ptr es:[0x50], 0xc */ tick(s,UINT32_C(0x410a3f),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x410a45): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410a45),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410a49): { /* mov word ptr es:[0xac6], 0x40 */ tick(s,UINT32_C(0x410a49),7); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),UINT32_C(0x40),16); }
case UINT32_C(0x410a50): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410a50),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410a54): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410a54),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410a5a): { /* jne 0x410a67 */ tick(s,UINT32_C(0x410a5a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410a67))&65535u));return;} }
case UINT32_C(0x410a5c): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410a5c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410a60): { /* mov word ptr es:[0xac6], 0x840 */ tick(s,UINT32_C(0x410a60),7); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),UINT32_C(0x840),16); }
case UINT32_C(0x410a67): { /* jmp 0x410a74 */ if(rd(s,UINT32_C(0x410a67),16)==0x9090){record_tick(s,UINT32_C(0x410a67));record_tick(s,UINT32_C(0x410a68));s->ip=UINT32_C(0x410a69);return;}tick(s,UINT32_C(0x410a67),2); s->ip=(sb(s,CS)+((UINT32_C(0x410a74))&65535u));return; }
case UINT32_C(0x410a69): { /* nop  */ tick(s,UINT32_C(0x410a69),1);  }
case UINT32_C(0x410a6a): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410a6a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410a6e): { /* mov byte ptr es:[0x50], 6 */ tick(s,UINT32_C(0x410a6e),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x410a74): { /* jmp 0x410c13 */ tick(s,UINT32_C(0x410a74),3); s->ip=(sb(s,CS)+((UINT32_C(0x410c13))&65535u));return; }
case UINT32_C(0x410a77): { /* nop  */ tick(s,UINT32_C(0x410a77),1);  }
case UINT32_C(0x410a78): { /* mov al, byte ptr [0x740c] */ tick(s,UINT32_C(0x410a78),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410a7b): { /* and ax, 0x1f */ tick(s,UINT32_C(0x410a7b),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410a7e): { /* cmp ax, 8 */ tick(s,UINT32_C(0x410a7e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x410a81): { /* jb 0x410adc */ tick(s,UINT32_C(0x410a81),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410adc))&65535u));return;} }
case UINT32_C(0x410a83): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x410a83),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x410a86): { /* ja 0x410adc */ tick(s,UINT32_C(0x410a86),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410adc))&65535u));return;} }
case UINT32_C(0x410a88): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410a88),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410a8c): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410a8c),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410a91): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x410a91),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x410a95): { /* je 0x410adc */ tick(s,UINT32_C(0x410a95),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410adc))&65535u));return;} }
case UINT32_C(0x410a97): { /* test byte ptr [0x740d], 6 */ tick(s,UINT32_C(0x410a97),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740d))&65535u)),8),b=UINT32_C(0x6),v=alu(s,4,a,b,8); }
case UINT32_C(0x410a9c): { /* jne 0x410adc */ tick(s,UINT32_C(0x410a9c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410adc))&65535u));return;} }
case UINT32_C(0x410a9e): { /* test word ptr [0x740c], 0x180 */ tick(s,UINT32_C(0x410a9e),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16),b=UINT32_C(0x180),v=alu(s,4,a,b,16); }
case UINT32_C(0x410aa4): { /* jne 0x410adc */ tick(s,UINT32_C(0x410aa4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410adc))&65535u));return;} }
case UINT32_C(0x410aa6): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410aa6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410aaa): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410aaa),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410ab0): { /* jne 0x410adc */ tick(s,UINT32_C(0x410ab0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410adc))&65535u));return;} }
case UINT32_C(0x410ab2): { /* mov ax, word ptr [0x740c] */ tick(s,UINT32_C(0x410ab2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410ab5): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410ab5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410ab9): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x410ab9),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410abd): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410abd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410ac1): { /* mov byte ptr es:[0x50], 0xc */ tick(s,UINT32_C(0x410ac1),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x410ac7): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410ac7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410acb): { /* mov word ptr es:[0xac6], 0x40 */ tick(s,UINT32_C(0x410acb),7); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),UINT32_C(0x40),16); }
case UINT32_C(0x410ad2): { /* mov word ptr es:[0xac6], 0x840 */ tick(s,UINT32_C(0x410ad2),7); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),UINT32_C(0x840),16); }
case UINT32_C(0x410ad9): { /* jmp 0x410c13 */ tick(s,UINT32_C(0x410ad9),3); s->ip=(sb(s,CS)+((UINT32_C(0x410c13))&65535u));return; }
case UINT32_C(0x410adc): { /* cmp word ptr [0x740c], 0x10 */ tick(s,UINT32_C(0x410adc),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x410ae1): { /* jb 0x410aed */ tick(s,UINT32_C(0x410ae1),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410aed))&65535u));return;} }
case UINT32_C(0x410ae3): { /* cmp word ptr [0x740c], 0x17 */ tick(s,UINT32_C(0x410ae3),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x410ae8): { /* ja 0x410aed */ tick(s,UINT32_C(0x410ae8),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410aed))&65535u));return;} }
case UINT32_C(0x410aea): { /* jmp 0x410bfe */ tick(s,UINT32_C(0x410aea),3); s->ip=(sb(s,CS)+((UINT32_C(0x410bfe))&65535u));return; }
case UINT32_C(0x410aed): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410aed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410af1): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410af1),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410af6): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x410af6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x410afa): { /* jne 0x410aff */ tick(s,UINT32_C(0x410afa),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410aff))&65535u));return;} }
case UINT32_C(0x410afc): { /* jmp 0x410bfe */ tick(s,UINT32_C(0x410afc),3); s->ip=(sb(s,CS)+((UINT32_C(0x410bfe))&65535u));return; }
case UINT32_C(0x410aff): { /* mov al, byte ptr [0x740c] */ tick(s,UINT32_C(0x410aff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410b02): { /* and al, 0x3f */ tick(s,UINT32_C(0x410b02),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410b04): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x410b04),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x410b06): { /* jne 0x410b0e */ tick(s,UINT32_C(0x410b06),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410b0e))&65535u));return;} }
case UINT32_C(0x410b08): { /* mov al, 0x42 */ tick(s,UINT32_C(0x410b08),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410b0a): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410b0a),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410b0d): { /* nop  */ tick(s,UINT32_C(0x410b0d),1);  }
case UINT32_C(0x410b0e): { /* mov ax, word ptr [0x740c] */ tick(s,UINT32_C(0x410b0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410b11): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410b11),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410b15): { /* mov word ptr es:[0xac6], ax */ tick(s,UINT32_C(0x410b15),4); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410b19): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410b19),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410b1d): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410b1d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410b23): { /* je 0x410b84 */ tick(s,UINT32_C(0x410b23),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410b84))&65535u));return;} }
case UINT32_C(0x410b25): { /* cmp byte ptr [0x7410], 0 */ tick(s,UINT32_C(0x410b25),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410b2a): { /* jne 0x410b84 */ tick(s,UINT32_C(0x410b2a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410b84))&65535u));return;} }
case UINT32_C(0x410b2c): { /* push 0x338 */ tick(s,UINT32_C(0x410b2c),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410b2f): { /* push 0x1160 */ tick(s,UINT32_C(0x410b2f),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x410b32): { /* lcall 0x230, 0x3a */ tick(s,UINT32_C(0x410b32),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x3a);push(s,s->seg[CS],16);push(s,UINT32_C(0xb37),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410b37): { /* add sp, 4 */ tick(s,UINT32_C(0x410b37),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410b3a): { /* or al, al */ tick(s,UINT32_C(0x410b3a),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410b3c): { /* je 0x410b84 */ tick(s,UINT32_C(0x410b3c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410b84))&65535u));return;} }
case UINT32_C(0x410b3e): { /* mov es, word ptr [0x6fde] */ tick(s,UINT32_C(0x410b3e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fde))&65535u)),16)); }
case UINT32_C(0x410b42): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x410b42),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410b48): { /* mov es, word ptr [0x6fe0] */ tick(s,UINT32_C(0x410b48),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe0))&65535u)),16)); }
case UINT32_C(0x410b4c): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x410b4c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x410b52): { /* je 0x410b84 */ tick(s,UINT32_C(0x410b52),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410b84))&65535u));return;} }
case UINT32_C(0x410b54): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410b54),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410b58): { /* mov word ptr es:[0x2ab4], 0x1b */ tick(s,UINT32_C(0x410b58),7); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),UINT32_C(0x1b),16); }
case UINT32_C(0x410b5f): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410b5f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410b63): { /* cmp byte ptr es:[0x114e], 3 */ tick(s,UINT32_C(0x410b63),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x3),v=alu(s,2,a,b,8); }
case UINT32_C(0x410b69): { /* jne 0x410b78 */ tick(s,UINT32_C(0x410b69),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410b78))&65535u));return;} }
case UINT32_C(0x410b6b): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410b6b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410b6f): { /* mov byte ptr es:[0x50], 0xc */ tick(s,UINT32_C(0x410b6f),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x410b75): { /* jmp 0x410b82 */ if(rd(s,UINT32_C(0x410b75),16)==0x9090){record_tick(s,UINT32_C(0x410b75));record_tick(s,UINT32_C(0x410b76));s->ip=UINT32_C(0x410b77);return;}tick(s,UINT32_C(0x410b75),2); s->ip=(sb(s,CS)+((UINT32_C(0x410b82))&65535u));return; }
case UINT32_C(0x410b77): { /* nop  */ tick(s,UINT32_C(0x410b77),1);  }
case UINT32_C(0x410b78): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410b78),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410b7c): { /* mov byte ptr es:[0x50], 7 */ tick(s,UINT32_C(0x410b7c),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x410b82): { /* jmp 0x410bfc */ if(rd(s,UINT32_C(0x410b82),16)==0x9090){record_tick(s,UINT32_C(0x410b82));record_tick(s,UINT32_C(0x410b83));s->ip=UINT32_C(0x410b84);return;}tick(s,UINT32_C(0x410b82),2); s->ip=(sb(s,CS)+((UINT32_C(0x410bfc))&65535u));return; }
case UINT32_C(0x410b84): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410b84),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410b88): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410b88),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410b8e): { /* je 0x410bd0 */ tick(s,UINT32_C(0x410b8e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410bd0))&65535u));return;} }
case UINT32_C(0x410b90): { /* cmp byte ptr [0x7410], 0x1e */ tick(s,UINT32_C(0x410b90),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8),b=UINT32_C(0x1e),v=alu(s,2,a,b,8); }
case UINT32_C(0x410b95): { /* jne 0x410bd0 */ tick(s,UINT32_C(0x410b95),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410bd0))&65535u));return;} }
case UINT32_C(0x410b97): { /* mov es, word ptr [0x6fde] */ tick(s,UINT32_C(0x410b97),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fde))&65535u)),16)); }
case UINT32_C(0x410b9b): { /* imul bx, word ptr es:[0xad6], 0x16 */ tick(s,UINT32_C(0x410b9b),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),16),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410ba1): { /* mov es, word ptr [0x6fe0] */ tick(s,UINT32_C(0x410ba1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe0))&65535u)),16)); }
case UINT32_C(0x410ba5): { /* test byte ptr es:[bx + 0x179a], 0x20 */ tick(s,UINT32_C(0x410ba5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,4,a,b,8); }
case UINT32_C(0x410bab): { /* je 0x410bd0 */ tick(s,UINT32_C(0x410bab),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410bd0))&65535u));return;} }
case UINT32_C(0x410bad): { /* mov es, word ptr [0x6fe2] */ tick(s,UINT32_C(0x410bad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fe2))&65535u)),16)); }
case UINT32_C(0x410bb1): { /* cmp byte ptr es:[0xd30], 0 */ tick(s,UINT32_C(0x410bb1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xd30))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410bb7): { /* jne 0x410bd0 */ tick(s,UINT32_C(0x410bb7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410bd0))&65535u));return;} }
case UINT32_C(0x410bb9): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410bb9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410bbd): { /* mov word ptr es:[0x2ab4], 0x1b */ tick(s,UINT32_C(0x410bbd),7); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),UINT32_C(0x1b),16); }
case UINT32_C(0x410bc4): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410bc4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410bc8): { /* mov byte ptr es:[0x50], 7 */ tick(s,UINT32_C(0x410bc8),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x410bce): { /* jmp 0x410bfc */ if(rd(s,UINT32_C(0x410bce),16)==0x9090){record_tick(s,UINT32_C(0x410bce));record_tick(s,UINT32_C(0x410bcf));s->ip=UINT32_C(0x410bd0);return;}tick(s,UINT32_C(0x410bce),2); s->ip=(sb(s,CS)+((UINT32_C(0x410bfc))&65535u));return; }
case UINT32_C(0x410bd0): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410bd0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410bd4): { /* mov byte ptr es:[0x50], 0xc */ tick(s,UINT32_C(0x410bd4),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x410bda): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410bda),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410bde): { /* mov word ptr es:[0x2ab4], 0x48 */ tick(s,UINT32_C(0x410bde),7); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),UINT32_C(0x48),16); }
case UINT32_C(0x410be5): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410be5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410be9): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410be9),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410bef): { /* jne 0x410bfc */ tick(s,UINT32_C(0x410bef),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410bfc))&65535u));return;} }
case UINT32_C(0x410bf1): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410bf1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410bf5): { /* mov word ptr es:[0x2ab4], 0x848 */ tick(s,UINT32_C(0x410bf5),7); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),UINT32_C(0x848),16); }
case UINT32_C(0x410bfc): { /* jmp 0x410c13 */ if(rd(s,UINT32_C(0x410bfc),16)==0x9090){record_tick(s,UINT32_C(0x410bfc));record_tick(s,UINT32_C(0x410bfd));s->ip=UINT32_C(0x410bfe);return;}tick(s,UINT32_C(0x410bfc),2); s->ip=(sb(s,CS)+((UINT32_C(0x410c13))&65535u));return; }
case UINT32_C(0x410bfe): { /* mov ax, word ptr [0x740c] */ tick(s,UINT32_C(0x410bfe),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410c01): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410c01),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410c05): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x410c05),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410c09): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410c09),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410c0d): { /* mov byte ptr es:[0x50], 6 */ tick(s,UINT32_C(0x410c0d),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x410c13): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x410c13),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x410c17): { /* cmp byte ptr es:[0x28cd], 1 */ tick(s,UINT32_C(0x410c17),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410c1d): { /* je 0x410c22 */ tick(s,UINT32_C(0x410c1d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410c22))&65535u));return;} }
case UINT32_C(0x410c1f): { /* jmp 0x410dd2 */ tick(s,UINT32_C(0x410c1f),3); s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return; }
case UINT32_C(0x410c22): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410c22),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410c26): { /* cmp byte ptr es:[0x50], 6 */ tick(s,UINT32_C(0x410c26),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x6),v=alu(s,2,a,b,8); }
case UINT32_C(0x410c2c): { /* je 0x410c31 */ tick(s,UINT32_C(0x410c2c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410c31))&65535u));return;} }
case UINT32_C(0x410c2e): { /* jmp 0x410dd2 */ tick(s,UINT32_C(0x410c2e),3); s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return; }
case UINT32_C(0x410c31): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410c31),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410c35): { /* cmp byte ptr es:[0x2d10], 0 */ tick(s,UINT32_C(0x410c35),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410c3b): { /* je 0x410c40 */ tick(s,UINT32_C(0x410c3b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410c40))&65535u));return;} }
case UINT32_C(0x410c3d): { /* jmp 0x410dd2 */ tick(s,UINT32_C(0x410c3d),3); s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return; }
case UINT32_C(0x410c40): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410c40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410c44): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410c44),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410c49): { /* cmp byte ptr es:[bx], 0x3a */ tick(s,UINT32_C(0x410c49),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x410c4d): { /* je 0x410c52 */ tick(s,UINT32_C(0x410c4d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410c52))&65535u));return;} }
case UINT32_C(0x410c4f): { /* jmp 0x410d36 */ tick(s,UINT32_C(0x410c4f),3); s->ip=(sb(s,CS)+((UINT32_C(0x410d36))&65535u));return; }
case UINT32_C(0x410c52): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410c52),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410c56): { /* cmp byte ptr es:[0x114e], 1 */ tick(s,UINT32_C(0x410c56),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410c5c): { /* je 0x410c61 */ tick(s,UINT32_C(0x410c5c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410c61))&65535u));return;} }
case UINT32_C(0x410c5e): { /* jmp 0x410d36 */ tick(s,UINT32_C(0x410c5e),3); s->ip=(sb(s,CS)+((UINT32_C(0x410d36))&65535u));return; }
case UINT32_C(0x410c61): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410c61),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410c65): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x410c65),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x410c6a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410c6a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410c6f): { /* cmp byte ptr es:[bx], 0x28 */ tick(s,UINT32_C(0x410c6f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x410c73): { /* je 0x410c7a */ tick(s,UINT32_C(0x410c73),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410c7a))&65535u));return;} }
case UINT32_C(0x410c75): { /* mov al, 0x43 */ tick(s,UINT32_C(0x410c75),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x43)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410c77): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410c77),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410c7a): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410c7a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410c7e): { /* mov ax, word ptr es:[0x2ab4] */ tick(s,UINT32_C(0x410c7e),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410c82): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410c82),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410c86): { /* mov word ptr es:[0xac6], ax */ tick(s,UINT32_C(0x410c86),4); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410c8a): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410c8a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410c8e): { /* mov word ptr es:[0x2ab4], 0xffff */ tick(s,UINT32_C(0x410c8e),7); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x410c95): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410c95),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410c99): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x410c99),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x410c9e): { /* push cs */ tick(s,UINT32_C(0x410c9e),1); push(s,s->seg[1],16); }
case UINT32_C(0x410c9f): { /* call 0x410ff6 */ tick(s,UINT32_C(0x410c9f),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410ff6))&65535u));push(s,UINT32_C(0xca2),16);s->ip=target;return; }
case UINT32_C(0x410ca2): { /* sub ah, ah */ tick(s,UINT32_C(0x410ca2),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x410ca4): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x410ca4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x410ca8): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x410ca8),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410cac): { /* or ax, ax */ tick(s,UINT32_C(0x410cac),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410cae): { /* je 0x410cba */ tick(s,UINT32_C(0x410cae),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410cba))&65535u));return;} }
case UINT32_C(0x410cb0): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x410cb0),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410cb4): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x410cb4),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410cb7): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410cb7),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410cba): { /* cmp byte ptr [0x7418], 1 */ tick(s,UINT32_C(0x410cba),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410cbf): { /* jne 0x410cd9 */ tick(s,UINT32_C(0x410cbf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410cd9))&65535u));return;} }
case UINT32_C(0x410cc1): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410cc1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410cc5): { /* cmp byte ptr es:[0x114e], 1 */ tick(s,UINT32_C(0x410cc5),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410ccb): { /* jne 0x410cd9 */ tick(s,UINT32_C(0x410ccb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410cd9))&65535u));return;} }
case UINT32_C(0x410ccd): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x410ccd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x410cd1): { /* cmp byte ptr es:[0x28cd], 1 */ tick(s,UINT32_C(0x410cd1),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410cd7): { /* je 0x410cde */ tick(s,UINT32_C(0x410cd7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410cde))&65535u));return;} }
case UINT32_C(0x410cd9): { /* mov al, 0x3c */ tick(s,UINT32_C(0x410cd9),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3c)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410cdb): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410cdb),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410cde): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410cde),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410ce2): { /* mov byte ptr es:[0x50], 0xb */ tick(s,UINT32_C(0x410ce2),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xb),8); }
case UINT32_C(0x410ce8): { /* mov ax, word ptr [0x740c] */ tick(s,UINT32_C(0x410ce8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410ceb): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410ceb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410cef): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x410cef),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410cf3): { /* cmp ax, 0xf */ tick(s,UINT32_C(0x410cf3),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x410cf6): { /* ja 0x410d04 */ tick(s,UINT32_C(0x410cf6),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410d04))&65535u));return;} }
case UINT32_C(0x410cf8): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410cf8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410cfc): { /* cmp word ptr es:[0xac6], 0xf */ tick(s,UINT32_C(0x410cfc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x410d02): { /* jbe 0x410d32 */ tick(s,UINT32_C(0x410d02),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410d32))&65535u));return;} }
case UINT32_C(0x410d04): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410d04),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410d08): { /* cmp word ptr es:[0x2ab4], 0x10 */ tick(s,UINT32_C(0x410d08),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x410d0e): { /* jb 0x410d2c */ tick(s,UINT32_C(0x410d0e),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410d2c))&65535u));return;} }
case UINT32_C(0x410d10): { /* cmp word ptr es:[0x2ab4], 0x17 */ tick(s,UINT32_C(0x410d10),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x410d16): { /* ja 0x410d2c */ tick(s,UINT32_C(0x410d16),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410d2c))&65535u));return;} }
case UINT32_C(0x410d18): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410d18),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410d1c): { /* cmp word ptr es:[0xac6], 0x10 */ tick(s,UINT32_C(0x410d1c),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),16),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x410d22): { /* jb 0x410d2c */ tick(s,UINT32_C(0x410d22),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410d2c))&65535u));return;} }
case UINT32_C(0x410d24): { /* cmp word ptr es:[0xac6], 0x17 */ tick(s,UINT32_C(0x410d24),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),16),b=UINT32_C(0x17),v=alu(s,2,a,b,16); }
case UINT32_C(0x410d2a): { /* jbe 0x410d32 */ tick(s,UINT32_C(0x410d2a),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410d32))&65535u));return;} }
case UINT32_C(0x410d2c): { /* mov al, 0x41 */ tick(s,UINT32_C(0x410d2c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x41)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410d2e): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410d2e),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410d31): { /* nop  */ tick(s,UINT32_C(0x410d31),1);  }
case UINT32_C(0x410d32): { /* jmp 0x410dd2 */ tick(s,UINT32_C(0x410d32),3); s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return; }
case UINT32_C(0x410d35): { /* nop  */ tick(s,UINT32_C(0x410d35),1);  }
case UINT32_C(0x410d36): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410d36),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410d3a): { /* cmp word ptr es:[0x2ab4], 8 */ tick(s,UINT32_C(0x410d3a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x410d40): { /* jae 0x410d45 */ tick(s,UINT32_C(0x410d40),2); if(!(s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410d45))&65535u));return;} }
case UINT32_C(0x410d42): { /* jmp 0x410dd2 */ tick(s,UINT32_C(0x410d42),3); s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return; }
case UINT32_C(0x410d45): { /* cmp word ptr es:[0x2ab4], 0xf */ tick(s,UINT32_C(0x410d45),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x410d4b): { /* jbe 0x410d50 */ tick(s,UINT32_C(0x410d4b),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410d50))&65535u));return;} }
case UINT32_C(0x410d4d): { /* jmp 0x410dd2 */ tick(s,UINT32_C(0x410d4d),3); s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return; }
case UINT32_C(0x410d50): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410d50),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410d54): { /* cmp byte ptr es:[0x114e], 0 */ tick(s,UINT32_C(0x410d54),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410d5a): { /* jne 0x410d9a */ tick(s,UINT32_C(0x410d5a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410d9a))&65535u));return;} }
case UINT32_C(0x410d5c): { /* cmp byte ptr [0x7410], 0 */ tick(s,UINT32_C(0x410d5c),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410d61): { /* jne 0x410d9a */ tick(s,UINT32_C(0x410d61),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410d9a))&65535u));return;} }
case UINT32_C(0x410d63): { /* push 0x338 */ tick(s,UINT32_C(0x410d63),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x410d66): { /* push 0x1160 */ tick(s,UINT32_C(0x410d66),3); push(s,UINT32_C(0x1160),16); }
case UINT32_C(0x410d69): { /* lcall 0x230, 2 */ tick(s,UINT32_C(0x410d69),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd6e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410d6e): { /* add sp, 4 */ tick(s,UINT32_C(0x410d6e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410d71): { /* or al, al */ tick(s,UINT32_C(0x410d71),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410d73): { /* je 0x410d9a */ tick(s,UINT32_C(0x410d73),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410d9a))&65535u));return;} }
case UINT32_C(0x410d75): { /* mov es, word ptr [0x6fcc] */ tick(s,UINT32_C(0x410d75),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fcc))&65535u)),16)); }
case UINT32_C(0x410d79): { /* mov ax, word ptr es:[0x1172] */ tick(s,UINT32_C(0x410d79),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1172))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410d7d): { /* or ax, word ptr es:[0x1170] */ tick(s,UINT32_C(0x410d7d),5); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,0)+((UINT32_C(0x1170))&65535u)),16),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410d82): { /* jne 0x410d9a */ tick(s,UINT32_C(0x410d82),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410d9a))&65535u));return;} }
case UINT32_C(0x410d84): { /* cmp byte ptr es:[0x116c], 0xb */ tick(s,UINT32_C(0x410d84),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x116c))&65535u)),8),b=UINT32_C(0xb),v=alu(s,2,a,b,8); }
case UINT32_C(0x410d8a): { /* je 0x410d9a */ tick(s,UINT32_C(0x410d8a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410d9a))&65535u));return;} }
case UINT32_C(0x410d8c): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410d8c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410d90): { /* mov byte ptr es:[0x50], 3 */ tick(s,UINT32_C(0x410d90),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x410d96): { /* jmp 0x410dd2 */ if(rd(s,UINT32_C(0x410d96),16)==0x9090){record_tick(s,UINT32_C(0x410d96));record_tick(s,UINT32_C(0x410d97));s->ip=UINT32_C(0x410d98);return;}tick(s,UINT32_C(0x410d96),2); s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return; }
case UINT32_C(0x410d98): { /* nop  */ tick(s,UINT32_C(0x410d98),1);  }
case UINT32_C(0x410d99): { /* nop  */ tick(s,UINT32_C(0x410d99),1);  }
case UINT32_C(0x410d9a): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410d9a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410d9e): { /* cmp byte ptr es:[0x114e], 1 */ tick(s,UINT32_C(0x410d9e),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410da4): { /* jne 0x410dd2 */ tick(s,UINT32_C(0x410da4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return;} }
case UINT32_C(0x410da6): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410da6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410daa): { /* mov byte ptr es:[0x50], 3 */ tick(s,UINT32_C(0x410daa),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x410db0): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410db0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410db4): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410db4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410db9): { /* cmp byte ptr es:[bx], 0x2b */ tick(s,UINT32_C(0x410db9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x410dbd): { /* jne 0x410dd2 */ tick(s,UINT32_C(0x410dbd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410dd2))&65535u));return;} }
case UINT32_C(0x410dbf): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410dbf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410dc3): { /* mov byte ptr es:[0x50], 4 */ tick(s,UINT32_C(0x410dc3),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x4),8); }
case UINT32_C(0x410dc9): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410dc9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410dcd): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x410dcd),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x410dd2): { /* jmp 0x410f66 */ tick(s,UINT32_C(0x410dd2),3); s->ip=(sb(s,CS)+((UINT32_C(0x410f66))&65535u));return; }
case UINT32_C(0x410dd5): { /* nop  */ tick(s,UINT32_C(0x410dd5),1);  }
case UINT32_C(0x410dd6): { /* cmp byte ptr [0x7418], 2 */ tick(s,UINT32_C(0x410dd6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7418))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410ddb): { /* je 0x410de0 */ tick(s,UINT32_C(0x410ddb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410de0))&65535u));return;} }
case UINT32_C(0x410ddd): { /* jmp 0x410f66 */ tick(s,UINT32_C(0x410ddd),3); s->ip=(sb(s,CS)+((UINT32_C(0x410f66))&65535u));return; }
case UINT32_C(0x410de0): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410de0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410de4): { /* mov byte ptr es:[0x50], 7 */ tick(s,UINT32_C(0x410de4),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x410dea): { /* test byte ptr [0x740d], 8 */ tick(s,UINT32_C(0x410dea),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740d))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x410def): { /* je 0x410df8 */ tick(s,UINT32_C(0x410def),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410df8))&65535u));return;} }
case UINT32_C(0x410df1): { /* test byte ptr [0x740f], 8 */ tick(s,UINT32_C(0x410df1),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740f))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x410df6): { /* je 0x410e2e */ tick(s,UINT32_C(0x410df6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410e2e))&65535u));return;} }
case UINT32_C(0x410df8): { /* mov al, byte ptr [0x740d] */ tick(s,UINT32_C(0x410df8),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740d))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410dfb): { /* xor al, byte ptr [0x740f] */ tick(s,UINT32_C(0x410dfb),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x740f))&65535u)),8),v=alu(s,6,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410dff): { /* test al, 8 */ tick(s,UINT32_C(0x410dff),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x410e01): { /* jne 0x410e46 */ tick(s,UINT32_C(0x410e01),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410e46))&65535u));return;} }
case UINT32_C(0x410e03): { /* mov al, byte ptr [0x740c] */ tick(s,UINT32_C(0x410e03),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410e06): { /* and ax, 0x3f */ tick(s,UINT32_C(0x410e06),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410e09): { /* cmp ax, 0x1b */ tick(s,UINT32_C(0x410e09),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x410e0c): { /* je 0x410e2e */ tick(s,UINT32_C(0x410e0c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410e2e))&65535u));return;} }
case UINT32_C(0x410e0e): { /* mov cl, byte ptr [0x740e] */ tick(s,UINT32_C(0x410e0e),4); s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740e))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410e12): { /* and cl, 0x3f */ tick(s,UINT32_C(0x410e12),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410e15): { /* cmp cl, 0x1b */ tick(s,UINT32_C(0x410e15),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x410e18): { /* je 0x410e46 */ tick(s,UINT32_C(0x410e18),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410e46))&65535u));return;} }
case UINT32_C(0x410e1a): { /* test word ptr [0x740c], 0x180 */ tick(s,UINT32_C(0x410e1a),6); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16),b=UINT32_C(0x180),v=alu(s,4,a,b,16); }
case UINT32_C(0x410e20): { /* jne 0x410e46 */ tick(s,UINT32_C(0x410e20),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410e46))&65535u));return;} }
case UINT32_C(0x410e22): { /* cmp ax, 7 */ tick(s,UINT32_C(0x410e22),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x7),v=alu(s,2,a,b,16); }
case UINT32_C(0x410e25): { /* jbe 0x410e46 */ tick(s,UINT32_C(0x410e25),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410e46))&65535u));return;} }
case UINT32_C(0x410e27): { /* cmp word ptr [0x7414], -1 */ tick(s,UINT32_C(0x410e27),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x7414))&65535u)),16),b=UINT32_C(0xffffffff),v=alu(s,2,a,b,16); }
case UINT32_C(0x410e2c): { /* jne 0x410e46 */ tick(s,UINT32_C(0x410e2c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410e46))&65535u));return;} }
case UINT32_C(0x410e2e): { /* mov ax, word ptr [0x740c] */ tick(s,UINT32_C(0x410e2e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410e31): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410e31),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410e35): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x410e35),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410e39): { /* mov ax, word ptr [0x740e] */ tick(s,UINT32_C(0x410e39),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410e3c): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410e3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410e40): { /* mov word ptr es:[0xac6], ax */ tick(s,UINT32_C(0x410e40),4); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410e44): { /* jmp 0x410e5c */ if(rd(s,UINT32_C(0x410e44),16)==0x9090){record_tick(s,UINT32_C(0x410e44));record_tick(s,UINT32_C(0x410e45));s->ip=UINT32_C(0x410e46);return;}tick(s,UINT32_C(0x410e44),2); s->ip=(sb(s,CS)+((UINT32_C(0x410e5c))&65535u));return; }
case UINT32_C(0x410e46): { /* mov ax, word ptr [0x740e] */ tick(s,UINT32_C(0x410e46),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740e))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410e49): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410e49),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410e4d): { /* mov word ptr es:[0x2ab4], ax */ tick(s,UINT32_C(0x410e4d),4); wr(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410e51): { /* mov ax, word ptr [0x740c] */ tick(s,UINT32_C(0x410e51),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x740c))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410e54): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410e54),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410e58): { /* mov word ptr es:[0xac6], ax */ tick(s,UINT32_C(0x410e58),4); wr(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410e5c): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410e5c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410e60): { /* test word ptr es:[0x2ab4], 0x180 */ tick(s,UINT32_C(0x410e60),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x180),v=alu(s,4,a,b,16); }
case UINT32_C(0x410e67): { /* jne 0x410e7c */ tick(s,UINT32_C(0x410e67),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410e7c))&65535u));return;} }
case UINT32_C(0x410e69): { /* mov ax, word ptr es:[0x2ab4] */ tick(s,UINT32_C(0x410e69),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410e6d): { /* mov cx, ax */ tick(s,UINT32_C(0x410e6d),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410e6f): { /* test ah, 6 */ tick(s,UINT32_C(0x410e6f),3); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=UINT32_C(0x6),v=alu(s,4,a,b,8); }
case UINT32_C(0x410e72): { /* jne 0x410e7c */ tick(s,UINT32_C(0x410e72),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410e7c))&65535u));return;} }
case UINT32_C(0x410e74): { /* and cl, 0x3f */ tick(s,UINT32_C(0x410e74),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410e77): { /* cmp cl, 7 */ tick(s,UINT32_C(0x410e77),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x7),v=alu(s,2,a,b,8); }
case UINT32_C(0x410e7a): { /* ja 0x410e82 */ tick(s,UINT32_C(0x410e7a),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410e82))&65535u));return;} }
case UINT32_C(0x410e7c): { /* mov al, 0x42 */ tick(s,UINT32_C(0x410e7c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410e7e): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410e7e),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410e81): { /* nop  */ tick(s,UINT32_C(0x410e81),1);  }
case UINT32_C(0x410e82): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410e82),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410e86): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410e86),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410e8c): { /* jne 0x410ea0 */ tick(s,UINT32_C(0x410e8c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410ea0))&65535u));return;} }
case UINT32_C(0x410e8e): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410e8e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410e92): { /* test byte ptr es:[0x2ab5], 8 */ tick(s,UINT32_C(0x410e92),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab5))&65535u)),8),b=UINT32_C(0x8),v=alu(s,4,a,b,8); }
case UINT32_C(0x410e98): { /* jne 0x410ea0 */ tick(s,UINT32_C(0x410e98),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410ea0))&65535u));return;} }
case UINT32_C(0x410e9a): { /* mov al, 0x42 */ tick(s,UINT32_C(0x410e9a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410e9c): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410e9c),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410e9f): { /* nop  */ tick(s,UINT32_C(0x410e9f),1);  }
case UINT32_C(0x410ea0): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410ea0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410ea4): { /* mov al, byte ptr es:[0xac6] */ tick(s,UINT32_C(0x410ea4),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410ea8): { /* and al, 0x3f */ tick(s,UINT32_C(0x410ea8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x3f),v=alu(s,4,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410eaa): { /* cmp al, 0x1b */ tick(s,UINT32_C(0x410eaa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1b),v=alu(s,2,a,b,8); }
case UINT32_C(0x410eac): { /* jne 0x410eb4 */ tick(s,UINT32_C(0x410eac),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410eb4))&65535u));return;} }
case UINT32_C(0x410eae): { /* mov al, 0x42 */ tick(s,UINT32_C(0x410eae),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x42)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410eb0): { /* jmp 0x410ff2 */ tick(s,UINT32_C(0x410eb0),3); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410eb3): { /* nop  */ tick(s,UINT32_C(0x410eb3),1);  }
case UINT32_C(0x410eb4): { /* mov es, word ptr [0x6fc4] */ tick(s,UINT32_C(0x410eb4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc4))&65535u)),16)); }
case UINT32_C(0x410eb8): { /* cmp byte ptr es:[0x2d10], 2 */ tick(s,UINT32_C(0x410eb8),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d10))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x410ebe): { /* je 0x410f01 */ tick(s,UINT32_C(0x410ebe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410f01))&65535u));return;} }
case UINT32_C(0x410ec0): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410ec0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410ec4): { /* cmp byte ptr es:[0x114e], 1 */ tick(s,UINT32_C(0x410ec4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410eca): { /* ja 0x410f01 */ tick(s,UINT32_C(0x410eca),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410f01))&65535u));return;} }
case UINT32_C(0x410ecc): { /* mov es, word ptr [0x6fba] */ tick(s,UINT32_C(0x410ecc),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fba))&65535u)),16)); }
case UINT32_C(0x410ed0): { /* cmp byte ptr es:[0x28cd], 1 */ tick(s,UINT32_C(0x410ed0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x28cd))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x410ed6): { /* jne 0x410f01 */ tick(s,UINT32_C(0x410ed6),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410f01))&65535u));return;} }
case UINT32_C(0x410ed8): { /* mov es, word ptr [0x6fc0] */ tick(s,UINT32_C(0x410ed8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc0))&65535u)),16)); }
case UINT32_C(0x410edc): { /* cmp word ptr es:[0x2ab4], 0x1b */ tick(s,UINT32_C(0x410edc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x1b),v=alu(s,2,a,b,16); }
case UINT32_C(0x410ee2): { /* je 0x410ef4 */ tick(s,UINT32_C(0x410ee2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410ef4))&65535u));return;} }
case UINT32_C(0x410ee4): { /* cmp word ptr es:[0x2ab4], 8 */ tick(s,UINT32_C(0x410ee4),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0x8),v=alu(s,2,a,b,16); }
case UINT32_C(0x410eea): { /* jb 0x410f01 */ tick(s,UINT32_C(0x410eea),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x410f01))&65535u));return;} }
case UINT32_C(0x410eec): { /* cmp word ptr es:[0x2ab4], 0xf */ tick(s,UINT32_C(0x410eec),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2ab4))&65535u)),16),b=UINT32_C(0xf),v=alu(s,2,a,b,16); }
case UINT32_C(0x410ef2): { /* ja 0x410f01 */ tick(s,UINT32_C(0x410ef2),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x410f01))&65535u));return;} }
case UINT32_C(0x410ef4): { /* mov es, word ptr [0x6fbe] */ tick(s,UINT32_C(0x410ef4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbe))&65535u)),16)); }
case UINT32_C(0x410ef8): { /* test word ptr es:[0xac6], 0x640 */ tick(s,UINT32_C(0x410ef8),7); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xac6))&65535u)),16),b=UINT32_C(0x640),v=alu(s,4,a,b,16); }
case UINT32_C(0x410eff): { /* je 0x410f0b */ tick(s,UINT32_C(0x410eff),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410f0b))&65535u));return;} }
case UINT32_C(0x410f01): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410f01),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410f05): { /* mov byte ptr es:[0x50], 0xc */ tick(s,UINT32_C(0x410f05),6); wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x410f0b): { /* mov es, word ptr [0x6fcc] */ tick(s,UINT32_C(0x410f0b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fcc))&65535u)),16)); }
case UINT32_C(0x410f0f): { /* cmp byte ptr es:[0x116c], 8 */ tick(s,UINT32_C(0x410f0f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x116c))&65535u)),8),b=UINT32_C(0x8),v=alu(s,2,a,b,8); }
case UINT32_C(0x410f15): { /* jne 0x410f66 */ tick(s,UINT32_C(0x410f15),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410f66))&65535u));return;} }
case UINT32_C(0x410f17): { /* mov word ptr es:[0x116e], 0 */ tick(s,UINT32_C(0x410f17),7); wr(s,(sb(s,0)+((UINT32_C(0x116e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x410f1e): { /* sub ax, ax */ tick(s,UINT32_C(0x410f1e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410f20): { /* mov word ptr es:[0x1172], ax */ tick(s,UINT32_C(0x410f20),4); wr(s,(sb(s,0)+((UINT32_C(0x1172))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410f24): { /* mov word ptr es:[0x1170], ax */ tick(s,UINT32_C(0x410f24),4); wr(s,(sb(s,0)+((UINT32_C(0x1170))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410f28): { /* mov byte ptr es:[0x1178], 8 */ tick(s,UINT32_C(0x410f28),6); wr(s,(sb(s,0)+((UINT32_C(0x1178))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x410f2e): { /* sub al, al */ tick(s,UINT32_C(0x410f2e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410f30): { /* mov byte ptr es:[0x116c], al */ tick(s,UINT32_C(0x410f30),4); wr(s,(sb(s,0)+((UINT32_C(0x116c))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410f34): { /* mov es, word ptr [0x6fbc] */ tick(s,UINT32_C(0x410f34),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fbc))&65535u)),16)); }
case UINT32_C(0x410f38): { /* mov byte ptr es:[0x114e], al */ tick(s,UINT32_C(0x410f38),4); wr(s,(sb(s,0)+((UINT32_C(0x114e))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410f3c): { /* mov es, word ptr [0x6fce] */ tick(s,UINT32_C(0x410f3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fce))&65535u)),16)); }
case UINT32_C(0x410f40): { /* cmp byte ptr es:[0x3417], al */ tick(s,UINT32_C(0x410f40),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x410f45): { /* je 0x410f66 */ tick(s,UINT32_C(0x410f45),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410f66))&65535u));return;} }
case UINT32_C(0x410f47): { /* mov es, word ptr [0x6fd2] */ tick(s,UINT32_C(0x410f47),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd2))&65535u)),16)); }
case UINT32_C(0x410f4b): { /* mov byte ptr es:[0x2f30], al */ tick(s,UINT32_C(0x410f4b),4); wr(s,(sb(s,0)+((UINT32_C(0x2f30))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410f4f): { /* mov word ptr es:[0x2f32], 0 */ tick(s,UINT32_C(0x410f4f),7); wr(s,(sb(s,0)+((UINT32_C(0x2f32))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x410f56): { /* sub ax, ax */ tick(s,UINT32_C(0x410f56),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410f58): { /* mov word ptr es:[0x2f36], ax */ tick(s,UINT32_C(0x410f58),4); wr(s,(sb(s,0)+((UINT32_C(0x2f36))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410f5c): { /* mov word ptr es:[0x2f34], ax */ tick(s,UINT32_C(0x410f5c),4); wr(s,(sb(s,0)+((UINT32_C(0x2f34))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410f60): { /* mov byte ptr es:[0x2f3c], 8 */ tick(s,UINT32_C(0x410f60),6); wr(s,(sb(s,0)+((UINT32_C(0x2f3c))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x410f66): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410f66),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410f6a): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410f6a),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410f6f): { /* cmp byte ptr es:[bx], 0x7b */ tick(s,UINT32_C(0x410f6f),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x7b),v=alu(s,2,a,b,8); }
case UINT32_C(0x410f73): { /* jne 0x410fb4 */ tick(s,UINT32_C(0x410f73),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410fb4))&65535u));return;} }
case UINT32_C(0x410f75): { /* push cs */ tick(s,UINT32_C(0x410f75),1); push(s,s->seg[1],16); }
case UINT32_C(0x410f76): { /* call 0x411672 */ tick(s,UINT32_C(0x410f76),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x411672))&65535u));push(s,UINT32_C(0xf79),16);s->ip=target;return; }
case UINT32_C(0x410f79): { /* sub ah, ah */ tick(s,UINT32_C(0x410f79),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x410f7b): { /* mov es, word ptr [0x6fd6] */ tick(s,UINT32_C(0x410f7b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd6))&65535u)),16)); }
case UINT32_C(0x410f7f): { /* mov word ptr es:[0x96], ax */ tick(s,UINT32_C(0x410f7f),4); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410f83): { /* or ax, ax */ tick(s,UINT32_C(0x410f83),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410f85): { /* je 0x410f92 */ tick(s,UINT32_C(0x410f85),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410f92))&65535u));return;} }
case UINT32_C(0x410f87): { /* mov al, byte ptr es:[0x96] */ tick(s,UINT32_C(0x410f87),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410f8b): { /* mov byte ptr [0x7419], al */ tick(s,UINT32_C(0x410f8b),3); wr(s,(sb(s,3)+((UINT32_C(0x7419))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x410f8e): { /* jmp 0x410ff2 */ if(rd(s,UINT32_C(0x410f8e),16)==0x9090){record_tick(s,UINT32_C(0x410f8e));record_tick(s,UINT32_C(0x410f8f));s->ip=UINT32_C(0x410f90);return;}tick(s,UINT32_C(0x410f8e),2); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410f90): { /* jmp 0x410fb4 */ if(rd(s,UINT32_C(0x410f90),16)==0x9090){record_tick(s,UINT32_C(0x410f90));record_tick(s,UINT32_C(0x410f91));s->ip=UINT32_C(0x410f92);return;}tick(s,UINT32_C(0x410f90),2); s->ip=(sb(s,CS)+((UINT32_C(0x410fb4))&65535u));return; }
case UINT32_C(0x410f92): { /* mov es, word ptr [0x6fdc] */ tick(s,UINT32_C(0x410f92),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fdc))&65535u)),16)); }
case UINT32_C(0x410f96): { /* cmp byte ptr es:[0xad4], 0xff */ tick(s,UINT32_C(0x410f96),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0xad4))&65535u)),8),b=UINT32_C(0xff),v=alu(s,2,a,b,8); }
case UINT32_C(0x410f9c): { /* jne 0x410faa */ tick(s,UINT32_C(0x410f9c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410faa))&65535u));return;} }
case UINT32_C(0x410f9e): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410f9e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410fa2): { /* or byte ptr es:[0x50], 0x40 */ tick(s,UINT32_C(0x410fa2),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x40),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),v,8); }
case UINT32_C(0x410fa8): { /* jmp 0x410fb4 */ if(rd(s,UINT32_C(0x410fa8),16)==0x9090){record_tick(s,UINT32_C(0x410fa8));record_tick(s,UINT32_C(0x410fa9));s->ip=UINT32_C(0x410faa);return;}tick(s,UINT32_C(0x410fa8),2); s->ip=(sb(s,CS)+((UINT32_C(0x410fb4))&65535u));return; }
case UINT32_C(0x410faa): { /* mov es, word ptr [0x6fc6] */ tick(s,UINT32_C(0x410faa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fc6))&65535u)),16)); }
case UINT32_C(0x410fae): { /* or byte ptr es:[0x50], 0x80 */ tick(s,UINT32_C(0x410fae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),8),b=UINT32_C(0x80),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x50))&65535u)),v,8); }
case UINT32_C(0x410fb4): { /* mov es, word ptr [0x6fd4] */ tick(s,UINT32_C(0x410fb4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6fd4))&65535u)),16)); }
case UINT32_C(0x410fb8): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x410fb8),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410fbd): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x410fbd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x410fc1): { /* je 0x410fe7 */ tick(s,UINT32_C(0x410fc1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410fe7))&65535u));return;} }
case UINT32_C(0x410fc3): { /* cmp byte ptr es:[bx], 0x2c */ tick(s,UINT32_C(0x410fc3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2c),v=alu(s,2,a,b,8); }
case UINT32_C(0x410fc7): { /* je 0x410fe7 */ tick(s,UINT32_C(0x410fc7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410fe7))&65535u));return;} }
case UINT32_C(0x410fc9): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x410fc9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x410fcd): { /* je 0x410fe7 */ tick(s,UINT32_C(0x410fcd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410fe7))&65535u));return;} }
case UINT32_C(0x410fcf): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x410fcf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x410fd3): { /* je 0x410fe7 */ tick(s,UINT32_C(0x410fd3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410fe7))&65535u));return;} }
case UINT32_C(0x410fd5): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x410fd5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x410fd9): { /* je 0x410fe7 */ tick(s,UINT32_C(0x410fd9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410fe7))&65535u));return;} }
case UINT32_C(0x410fdb): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x410fdb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x410fdf): { /* je 0x410fe7 */ tick(s,UINT32_C(0x410fdf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410fe7))&65535u));return;} }
case UINT32_C(0x410fe1): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x410fe1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x410fe5): { /* jne 0x410fee */ tick(s,UINT32_C(0x410fe5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410fee))&65535u));return;} }
case UINT32_C(0x410fe7): { /* mov al, byte ptr [0x7410] */ tick(s,UINT32_C(0x410fe7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x7410))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410fea): { /* jmp 0x410ff2 */ if(rd(s,UINT32_C(0x410fea),16)==0x9090){record_tick(s,UINT32_C(0x410fea));record_tick(s,UINT32_C(0x410feb));s->ip=UINT32_C(0x410fec);return;}tick(s,UINT32_C(0x410fea),2); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410fec): { /* jmp 0x410ff2 */ if(rd(s,UINT32_C(0x410fec),16)==0x9090){record_tick(s,UINT32_C(0x410fec));record_tick(s,UINT32_C(0x410fed));s->ip=UINT32_C(0x410fee);return;}tick(s,UINT32_C(0x410fec),2); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410fee): { /* mov al, 0x19 */ tick(s,UINT32_C(0x410fee),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x19)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410ff0): { /* jmp 0x410ff2 */ if(rd(s,UINT32_C(0x410ff0),16)==0x9090){record_tick(s,UINT32_C(0x410ff0));record_tick(s,UINT32_C(0x410ff1));s->ip=UINT32_C(0x410ff2);return;}tick(s,UINT32_C(0x410ff0),2); s->ip=(sb(s,CS)+((UINT32_C(0x410ff2))&65535u));return; }
case UINT32_C(0x410ff2): { /* pop ds */ tick(s,UINT32_C(0x410ff2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x410ff3): { /* leave  */ tick(s,UINT32_C(0x410ff3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410ff4): { /* retf  */ tick(s,UINT32_C(0x410ff4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x410ff5): { /* nop  */ tick(s,UINT32_C(0x410ff5),1);  }
case UINT32_C(0x410ff6): { /* enter 0x14, 0 */ tick(s,UINT32_C(0x410ff6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-20); }
case UINT32_C(0x410ffa): { /* push si */ tick(s,UINT32_C(0x410ffa),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410ffb): { /* push ds */ tick(s,UINT32_C(0x410ffb),1); push(s,s->seg[3],16); }
case UINT32_C(0x410ffc): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x410ffc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410fff): { /* mov ds, ax */ tick(s,UINT32_C(0x410fff),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x411001);return;
default: fail(s,"untranslated instruction address"); }}
