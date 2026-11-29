static void page_390(CPU *s) { switch(s->ip) {
case UINT32_C(0x390000): { /* pop si */ tick(s,UINT32_C(0x390000),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390001): { /* pop di */ tick(s,UINT32_C(0x390001),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390002): { /* leave  */ tick(s,UINT32_C(0x390002),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390003): { /* retf  */ tick(s,UINT32_C(0x390003),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x390004): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x390004),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
s->ip=UINT32_C(0x390008);return;
case UINT32_C(0x390005): { /* or al, 0 */ tick(s,UINT32_C(0x390005),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x0),v=alu(s,5,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x390007);return;
case UINT32_C(0x390006): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x390006),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x390008);return;
case UINT32_C(0x390007): { /* add byte ptr [0x40b8], bl */ tick(s,UINT32_C(0x390007),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),8),b=((s->r[3] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x40b8))&65535u)),v,8); }
s->ip=UINT32_C(0x39000b);return;
case UINT32_C(0x390008): { /* push ds */ tick(s,UINT32_C(0x390008),1); push(s,s->seg[3],16); }
case UINT32_C(0x390009): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x390009),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x39000c);return;
case UINT32_C(0x39000a): { /* inc ax */ tick(s,UINT32_C(0x39000a),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39000b): { /* add cx, word ptr [bp - 0x7428] */ tick(s,UINT32_C(0x39000b),4); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffff8bd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x39000f);return;
case UINT32_C(0x39000c): { /* mov ds, ax */ tick(s,UINT32_C(0x39000c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
s->ip=UINT32_C(0x39000e);return;
case UINT32_C(0x39000d): { /* fmul dword ptr [bp + di + 0xa46] */ tick(s,UINT32_C(0x39000d),4); s->fp[s->top]=s->fp[s->top] * fp_load(s,(sb(s,2)+((UINT32_C(0xa46) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),4); }
s->ip=UINT32_C(0x390011);return;
case UINT32_C(0x39000e): { /* mov ax, word ptr [bp + 0xa] */ tick(s,UINT32_C(0x39000e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x390011);return;
case UINT32_C(0x39000f): { /* inc si */ tick(s,UINT32_C(0x39000f),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390010): { /* or ch, cl */ tick(s,UINT32_C(0x390010),2); uint32_t a=((s->r[1] >> 8) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x390012);return;
case UINT32_C(0x390011): { /* jmp 0x390180 */ tick(s,UINT32_C(0x390011),3); s->ip=(sb(s,CS)+((UINT32_C(0x390180))&65535u));return; }
case UINT32_C(0x390012): { /* insb byte ptr es:[di], dx */ tick(s,UINT32_C(0x390012),1); fail(s,"unsupported insb"); }
case UINT32_C(0x390013): { /* add sp, ax */ tick(s,UINT32_C(0x390013),2); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x390015);return;
case UINT32_C(0x390014): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x390014),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
s->ip=UINT32_C(0x390017);return;
case UINT32_C(0x390015): { /* pop si */ tick(s,UINT32_C(0x390015),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390016): { /* push es */ tick(s,UINT32_C(0x390016),1); push(s,s->seg[0],16); }
case UINT32_C(0x390017): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x390017),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
s->ip=UINT32_C(0x39001a);return;
case UINT32_C(0x390019): { /* push es */ tick(s,UINT32_C(0x390019),1); push(s,s->seg[0],16); }
case UINT32_C(0x39001a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39001a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x39001d);return;
case UINT32_C(0x39001b): { /* mov al, byte ptr [bx] */ tick(s,UINT32_C(0x39001b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x39001d);return;
case UINT32_C(0x39001c): { /* pop es */ tick(s,UINT32_C(0x39001c),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x39001d): { /* cwde  */ tick(s,UINT32_C(0x39001d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39001e): { /* push ax */ tick(s,UINT32_C(0x39001e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39001f): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x39001f),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x24),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390020): { /* push es */ tick(s,UINT32_C(0x390020),1); push(s,s->seg[0],16); }
case UINT32_C(0x390021): { /* add byte ptr [bx + si], ch */ tick(s,UINT32_C(0x390021),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
case UINT32_C(0x390023): { /* add word ptr [bp + di + 0x2c4], ax */ tick(s,UINT32_C(0x390023),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0x2c4) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,16); }
s->ip=UINT32_C(0x390027);return;
case UINT32_C(0x390024): { /* add sp, 2 */ tick(s,UINT32_C(0x390024),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390027): { /* mov ah, al */ tick(s,UINT32_C(0x390027),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x390029): { /* sub al, al */ tick(s,UINT32_C(0x390029),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39002b): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39002b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x39002f): { /* mov word ptr es:[0x1156], 0 */ tick(s,UINT32_C(0x39002f),7); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x390036): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390036),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39003a): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x39003a),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39003d): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x39003d),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390040): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390040),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390043): { /* cwde  */ tick(s,UINT32_C(0x390043),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390044): { /* push ax */ tick(s,UINT32_C(0x390044),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390045): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x390045),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x4a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x39004a): { /* add sp, 2 */ tick(s,UINT32_C(0x39004a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39004d): { /* sub ah, ah */ tick(s,UINT32_C(0x39004d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39004f): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39004f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390053): { /* or word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390053),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),v,16); }
case UINT32_C(0x390058): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x390058),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39005b): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x39005b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x39005e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39005e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390061): { /* cwde  */ tick(s,UINT32_C(0x390061),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390062): { /* push ax */ tick(s,UINT32_C(0x390062),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390063): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x390063),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x68),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390068): { /* add sp, 2 */ tick(s,UINT32_C(0x390068),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39006b): { /* mov ah, al */ tick(s,UINT32_C(0x39006b),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39006d): { /* sub al, al */ tick(s,UINT32_C(0x39006d),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39006f): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39006f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390073): { /* or word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390073),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),v,16); }
case UINT32_C(0x390078): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x390078),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39007b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39007b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39007e): { /* cwde  */ tick(s,UINT32_C(0x39007e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39007f): { /* push ax */ tick(s,UINT32_C(0x39007f),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390080): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x390080),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x85),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390085): { /* add sp, 2 */ tick(s,UINT32_C(0x390085),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390088): { /* sub ah, ah */ tick(s,UINT32_C(0x390088),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39008a): { /* cdq  */ tick(s,UINT32_C(0x39008a),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39008b): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39008b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x39008f): { /* or word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x39008f),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),v,16); }
case UINT32_C(0x390094): { /* or word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x390094),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),v,16); }
case UINT32_C(0x390099): { /* mov al, 3 */ tick(s,UINT32_C(0x390099),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39009b): { /* pop ds */ tick(s,UINT32_C(0x39009b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x39009c): { /* leave  */ tick(s,UINT32_C(0x39009c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39009d): { /* retf  */ tick(s,UINT32_C(0x39009d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x39009e): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x39009e),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3900a1): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x3900a1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3900a4): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3900a4),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3900a7): { /* cwde  */ tick(s,UINT32_C(0x3900a7),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3900a8): { /* push ax */ tick(s,UINT32_C(0x3900a8),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3900a9): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x3900a9),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0xae),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3900ae): { /* add sp, 2 */ tick(s,UINT32_C(0x3900ae),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3900b1): { /* mov ah, al */ tick(s,UINT32_C(0x3900b1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3900b3): { /* sub al, al */ tick(s,UINT32_C(0x3900b3),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3900b5): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3900b5),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3900b9): { /* mov word ptr es:[0x1156], 0 */ tick(s,UINT32_C(0x3900b9),7); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3900c0): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x3900c0),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3900c4): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3900c4),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3900c7): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x3900c7),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3900ca): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3900ca),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3900cd): { /* cwde  */ tick(s,UINT32_C(0x3900cd),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3900ce): { /* push ax */ tick(s,UINT32_C(0x3900ce),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3900cf): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x3900cf),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0xd4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3900d4): { /* add sp, 2 */ tick(s,UINT32_C(0x3900d4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3900d7): { /* sub ah, ah */ tick(s,UINT32_C(0x3900d7),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3900d9): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3900d9),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3900dd): { /* or word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x3900dd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),v,16); }
case UINT32_C(0x3900e2): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x3900e2),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3900e5): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3900e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3900e8): { /* cwde  */ tick(s,UINT32_C(0x3900e8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3900e9): { /* push ax */ tick(s,UINT32_C(0x3900e9),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3900ea): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x3900ea),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0xef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3900ef): { /* add sp, 2 */ tick(s,UINT32_C(0x3900ef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3900f2): { /* mov ah, al */ tick(s,UINT32_C(0x3900f2),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3900f4): { /* sub al, al */ tick(s,UINT32_C(0x3900f4),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3900f6): { /* sub dx, dx */ tick(s,UINT32_C(0x3900f6),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3900f8): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3900f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3900fc): { /* or word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x3900fc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),v,16); }
case UINT32_C(0x390101): { /* mov al, 3 */ tick(s,UINT32_C(0x390101),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390103): { /* pop ds */ tick(s,UINT32_C(0x390103),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x390104): { /* leave  */ tick(s,UINT32_C(0x390104),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390105): { /* retf  */ tick(s,UINT32_C(0x390105),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x390106): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x390106),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390109): { /* inc word ptr [bp + 6] */ tick(s,UINT32_C(0x390109),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x39010c): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39010c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39010f): { /* cwde  */ tick(s,UINT32_C(0x39010f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390110): { /* push ax */ tick(s,UINT32_C(0x390110),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390111): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x390111),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x116),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390116): { /* add sp, 2 */ tick(s,UINT32_C(0x390116),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390119): { /* mov ah, al */ tick(s,UINT32_C(0x390119),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39011b): { /* sub al, al */ tick(s,UINT32_C(0x39011b),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39011d): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39011d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390121): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390121),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390125): { /* mov word ptr es:[0x1158], 0 */ tick(s,UINT32_C(0x390125),7); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x39012c): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x39012c),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39012f): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39012f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390132): { /* cwde  */ tick(s,UINT32_C(0x390132),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390133): { /* push ax */ tick(s,UINT32_C(0x390133),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390134): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x390134),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x139),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390139): { /* add sp, 2 */ tick(s,UINT32_C(0x390139),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39013c): { /* sub ah, ah */ tick(s,UINT32_C(0x39013c),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39013e): { /* cdq  */ tick(s,UINT32_C(0x39013e),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39013f): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39013f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390143): { /* or word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390143),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),v,16); }
case UINT32_C(0x390148): { /* or word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x390148),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),v,16); }
case UINT32_C(0x39014d): { /* mov al, 0xf */ tick(s,UINT32_C(0x39014d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39014f): { /* pop ds */ tick(s,UINT32_C(0x39014f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x390150): { /* leave  */ tick(s,UINT32_C(0x390150),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390151): { /* retf  */ tick(s,UINT32_C(0x390151),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x390152): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x390152),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390155): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390155),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390158): { /* cwde  */ tick(s,UINT32_C(0x390158),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390159): { /* push ax */ tick(s,UINT32_C(0x390159),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39015a): { /* lcall 0x128, 6 */ tick(s,UINT32_C(0x39015a),5); uint32_t selector=UINT32_C(0x128),offset=UINT32_C(0x6);push(s,s->seg[CS],16);push(s,UINT32_C(0x15f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x39015f): { /* add sp, 2 */ tick(s,UINT32_C(0x39015f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390162): { /* sub ah, ah */ tick(s,UINT32_C(0x390162),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x390164): { /* cdq  */ tick(s,UINT32_C(0x390164),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390165): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390165),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390169): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390169),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39016d): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x39016d),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390172): { /* mov al, 0xe */ tick(s,UINT32_C(0x390172),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390174): { /* pop ds */ tick(s,UINT32_C(0x390174),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x390175): { /* leave  */ tick(s,UINT32_C(0x390175),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390176): { /* retf  */ tick(s,UINT32_C(0x390176),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x390177): { /* nop  */ tick(s,UINT32_C(0x390177),1);  }
case UINT32_C(0x390178): { /* mov al, 3 */ tick(s,UINT32_C(0x390178),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39017a): { /* pop ds */ tick(s,UINT32_C(0x39017a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x39017b): { /* leave  */ tick(s,UINT32_C(0x39017b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39017c): { /* retf  */ tick(s,UINT32_C(0x39017c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x39017d): { /* jmp 0x390198 */ if(rd(s,UINT32_C(0x39017d),16)==0x9090){record_tick(s,UINT32_C(0x39017d));record_tick(s,UINT32_C(0x39017e));s->ip=UINT32_C(0x39017f);return;}tick(s,UINT32_C(0x39017d),2); s->ip=(sb(s,CS)+((UINT32_C(0x390198))&65535u));return; }
case UINT32_C(0x39017f): { /* nop  */ tick(s,UINT32_C(0x39017f),1);  }
case UINT32_C(0x390180): { /* dec ax */ tick(s,UINT32_C(0x390180),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390181): { /* je 0x390152 */ tick(s,UINT32_C(0x390181),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390152))&65535u));return;} }
case UINT32_C(0x390183): { /* dec ax */ tick(s,UINT32_C(0x390183),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390184): { /* jne 0x390189 */ tick(s,UINT32_C(0x390184),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390189))&65535u));return;} }
case UINT32_C(0x390186): { /* jmp 0x390106 */ tick(s,UINT32_C(0x390186),3); s->ip=(sb(s,CS)+((UINT32_C(0x390106))&65535u));return; }
case UINT32_C(0x390189): { /* dec ax */ tick(s,UINT32_C(0x390189),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39018a): { /* jne 0x39018f */ tick(s,UINT32_C(0x39018a),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39018f))&65535u));return;} }
case UINT32_C(0x39018c): { /* jmp 0x39009e */ tick(s,UINT32_C(0x39018c),3); s->ip=(sb(s,CS)+((UINT32_C(0x39009e))&65535u));return; }
case UINT32_C(0x39018f): { /* dec ax */ tick(s,UINT32_C(0x39018f),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390190): { /* jne 0x390195 */ tick(s,UINT32_C(0x390190),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390195))&65535u));return;} }
case UINT32_C(0x390192): { /* jmp 0x390014 */ tick(s,UINT32_C(0x390192),3); s->ip=(sb(s,CS)+((UINT32_C(0x390014))&65535u));return; }
case UINT32_C(0x390195): { /* jmp 0x390178 */ if(rd(s,UINT32_C(0x390195),16)==0x9090){record_tick(s,UINT32_C(0x390195));record_tick(s,UINT32_C(0x390196));s->ip=UINT32_C(0x390197);return;}tick(s,UINT32_C(0x390195),2); s->ip=(sb(s,CS)+((UINT32_C(0x390178))&65535u));return; }
case UINT32_C(0x390197): { /* nop  */ tick(s,UINT32_C(0x390197),1);  }
case UINT32_C(0x390198): { /* pop ds */ tick(s,UINT32_C(0x390198),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x390199): { /* leave  */ tick(s,UINT32_C(0x390199),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39019a): { /* retf  */ tick(s,UINT32_C(0x39019a),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x39019b): { /* nop  */ tick(s,UINT32_C(0x39019b),1);  }
case UINT32_C(0x39019c): { /* enter 4, 0 */ tick(s,UINT32_C(0x39019c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x3901a0): { /* push si */ tick(s,UINT32_C(0x3901a0),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3901a1): { /* push ds */ tick(s,UINT32_C(0x3901a1),1); push(s,s->seg[3],16); }
case UINT32_C(0x3901a2): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3901a2),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3901a5): { /* mov ds, ax */ tick(s,UINT32_C(0x3901a5),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3901a7): { /* mov word ptr [bp - 4], 0x29b0 */ tick(s,UINT32_C(0x3901a7),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x29b0),16); }
case UINT32_C(0x3901ac): { /* mov word ptr [bp - 2], 0x338 */ tick(s,UINT32_C(0x3901ac),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x3901b1): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3901b1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3901b5): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3901b5),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3901ba): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3901ba),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3901bf): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x3901bf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x3901c3): { /* je 0x3901cb */ tick(s,UINT32_C(0x3901c3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3901cb))&65535u));return;} }
case UINT32_C(0x3901c5): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3901c5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3901c9): { /* jne 0x3901dc */ tick(s,UINT32_C(0x3901c9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3901dc))&65535u));return;} }
case UINT32_C(0x3901cb): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x3901cb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x3901cf): { /* mov word ptr es:[0x96], 0x1a */ tick(s,UINT32_C(0x3901cf),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x1a),16); }
case UINT32_C(0x3901d6): { /* mov al, 0xd */ tick(s,UINT32_C(0x3901d6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3901d8): { /* pop ds */ tick(s,UINT32_C(0x3901d8),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3901d9): { /* pop si */ tick(s,UINT32_C(0x3901d9),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3901da): { /* leave  */ tick(s,UINT32_C(0x3901da),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3901db): { /* retf  */ tick(s,UINT32_C(0x3901db),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3901dc): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3901dc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3901df): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3901df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3901e3): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x3901e3),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x3901e8): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x3901e8),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x3901eb): { /* je 0x3901fc */ tick(s,UINT32_C(0x3901eb),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3901fc))&65535u));return;} }
case UINT32_C(0x3901ed): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3901ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3901f0): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3901f0),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3901f3): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3901f3),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3901f6): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x3901f6),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3901f9): { /* jmp 0x39022a */ if(rd(s,UINT32_C(0x3901f9),16)==0x9090){record_tick(s,UINT32_C(0x3901f9));record_tick(s,UINT32_C(0x3901fa));s->ip=UINT32_C(0x3901fb);return;}tick(s,UINT32_C(0x3901f9),2); s->ip=(sb(s,CS)+((UINT32_C(0x39022a))&65535u));return; }
case UINT32_C(0x3901fb): { /* nop  */ tick(s,UINT32_C(0x3901fb),1);  }
case UINT32_C(0x3901fc): { /* mov al, byte ptr [bp + 6] */ tick(s,UINT32_C(0x3901fc),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3901ff): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3901ff),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390203): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390203),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390208): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390208),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39020d): { /* cmp byte ptr es:[bx], al */ tick(s,UINT32_C(0x39020d),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8); }
case UINT32_C(0x390210): { /* jne 0x390220 */ tick(s,UINT32_C(0x390210),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390220))&65535u));return;} }
case UINT32_C(0x390212): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390212),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390215): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x390215),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390218): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x390218),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x39021b): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x39021b),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x39021e): { /* jmp 0x39022a */ if(rd(s,UINT32_C(0x39021e),16)==0x9090){record_tick(s,UINT32_C(0x39021e));record_tick(s,UINT32_C(0x39021f));s->ip=UINT32_C(0x390220);return;}tick(s,UINT32_C(0x39021e),2); s->ip=(sb(s,CS)+((UINT32_C(0x39022a))&65535u));return; }
case UINT32_C(0x390220): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x390220),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390223): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x390223),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x390227): { /* jmp 0x39022c */ if(rd(s,UINT32_C(0x390227),16)==0x9090){record_tick(s,UINT32_C(0x390227));record_tick(s,UINT32_C(0x390228));s->ip=UINT32_C(0x390229);return;}tick(s,UINT32_C(0x390227),2); s->ip=(sb(s,CS)+((UINT32_C(0x39022c))&65535u));return; }
case UINT32_C(0x390228): { /* add dx, word ptr [bx + si - 0x7a15] */ tick(s,UINT32_C(0x390228),4); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffff85eb) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x39022c);return;
case UINT32_C(0x390229): { /* nop  */ tick(s,UINT32_C(0x390229),1);  }
case UINT32_C(0x39022a): { /* jmp 0x3901b1 */ if(rd(s,UINT32_C(0x39022a),16)==0x9090){record_tick(s,UINT32_C(0x39022a));record_tick(s,UINT32_C(0x39022b));s->ip=UINT32_C(0x39022c);return;}tick(s,UINT32_C(0x39022a),2); s->ip=(sb(s,CS)+((UINT32_C(0x3901b1))&65535u));return; }
case UINT32_C(0x39022c): { /* mov ax, 0x29b0 */ tick(s,UINT32_C(0x39022c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x29b0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39022f): { /* mov cx, 0x338 */ tick(s,UINT32_C(0x39022f),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0x338)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390232): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x390232),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390235): { /* mov word ptr [bp - 2], cx */ tick(s,UINT32_C(0x390235),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390238): { /* push cx */ tick(s,UINT32_C(0x390238),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390239): { /* push ax */ tick(s,UINT32_C(0x390239),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39023a): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x39023a),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x23f),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x39023f): { /* add sp, 4 */ tick(s,UINT32_C(0x39023f),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390242): { /* mov si, ax */ tick(s,UINT32_C(0x390242),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390244): { /* cmp si, 4 */ tick(s,UINT32_C(0x390244),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x390247): { /* jle 0x390250 */ tick(s,UINT32_C(0x390247),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x390250))&65535u));return;} }
case UINT32_C(0x390249): { /* mov al, 7 */ tick(s,UINT32_C(0x390249),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x7)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39024b): { /* pop ds */ tick(s,UINT32_C(0x39024b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x39024c): { /* pop si */ tick(s,UINT32_C(0x39024c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39024d): { /* leave  */ tick(s,UINT32_C(0x39024d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39024e): { /* retf  */ tick(s,UINT32_C(0x39024e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x39024f): { /* nop  */ tick(s,UINT32_C(0x39024f),1);  }
case UINT32_C(0x390250): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x390250),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x390254): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x390254),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x39025a): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39025a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x39025e): { /* sub ax, ax */ tick(s,UINT32_C(0x39025e),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390260): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390260),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390264): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390264),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390268): { /* cmp byte ptr [bp + 8], 0 */ tick(s,UINT32_C(0x390268),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39026c): { /* jne 0x390280 */ tick(s,UINT32_C(0x39026c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390280))&65535u));return;} }
case UINT32_C(0x39026e): { /* push si */ tick(s,UINT32_C(0x39026e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39026f): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x39026f),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x390272): { /* push word ptr [bp - 4] */ tick(s,UINT32_C(0x390272),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x390275): { /* push cs */ tick(s,UINT32_C(0x390275),1); push(s,s->seg[1],16); }
case UINT32_C(0x390276): { /* call 0x390004 */ tick(s,UINT32_C(0x390276),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x390004))&65535u));push(s,UINT32_C(0x279),16);s->ip=target;return; }
case UINT32_C(0x390279): { /* add sp, 6 */ tick(s,UINT32_C(0x390279),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39027c): { /* pop ds */ tick(s,UINT32_C(0x39027c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x39027d): { /* pop si */ tick(s,UINT32_C(0x39027d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39027e): { /* leave  */ tick(s,UINT32_C(0x39027e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39027f): { /* retf  */ tick(s,UINT32_C(0x39027f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x390280): { /* cmp si, 4 */ tick(s,UINT32_C(0x390280),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,2,a,b,16); }
case UINT32_C(0x390283): { /* jne 0x3902ea */ tick(s,UINT32_C(0x390283),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3902ea))&65535u));return;} }
case UINT32_C(0x390285): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x390285),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390288): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x390288),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x39028b): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39028b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39028e): { /* cwde  */ tick(s,UINT32_C(0x39028e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39028f): { /* cdq  */ tick(s,UINT32_C(0x39028f),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390290): { /* mov ah, al */ tick(s,UINT32_C(0x390290),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x390292): { /* sub al, al */ tick(s,UINT32_C(0x390292),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390294): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390294),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390298): { /* mov word ptr es:[0x1156], 0 */ tick(s,UINT32_C(0x390298),7); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x39029f): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x39029f),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3902a3): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3902a3),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3902a6): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3902a6),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3902a9): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3902a9),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3902ac): { /* sub ah, ah */ tick(s,UINT32_C(0x3902ac),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3902ae): { /* sub cx, cx */ tick(s,UINT32_C(0x3902ae),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3902b0): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3902b0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3902b4): { /* or word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x3902b4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),v,16); }
case UINT32_C(0x3902b9): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3902b9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3902bc): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3902bc),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3902bf): { /* mov ah, byte ptr es:[bx] */ tick(s,UINT32_C(0x3902bf),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3902c2): { /* sub al, al */ tick(s,UINT32_C(0x3902c2),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3902c4): { /* sub dx, dx */ tick(s,UINT32_C(0x3902c4),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3902c6): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3902c6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3902ca): { /* or word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x3902ca),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),v,16); }
case UINT32_C(0x3902cf): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3902cf),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3902d2): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3902d2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3902d5): { /* sub ah, ah */ tick(s,UINT32_C(0x3902d5),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3902d7): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3902d7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3902db): { /* or word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x3902db),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),v,16); }
case UINT32_C(0x3902e0): { /* mov al, 3 */ tick(s,UINT32_C(0x3902e0),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3902e2): { /* pop ds */ tick(s,UINT32_C(0x3902e2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3902e3): { /* pop si */ tick(s,UINT32_C(0x3902e3),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3902e4): { /* leave  */ tick(s,UINT32_C(0x3902e4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3902e5): { /* retf  */ tick(s,UINT32_C(0x3902e5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3902e6): { /* jmp 0x39039c */ tick(s,UINT32_C(0x3902e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x39039c))&65535u));return; }
case UINT32_C(0x3902e9): { /* nop  */ tick(s,UINT32_C(0x3902e9),1);  }
case UINT32_C(0x3902ea): { /* cmp si, 3 */ tick(s,UINT32_C(0x3902ea),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x3),v=alu(s,2,a,b,16); }
case UINT32_C(0x3902ed): { /* jne 0x39033e */ tick(s,UINT32_C(0x3902ed),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39033e))&65535u));return;} }
case UINT32_C(0x3902ef): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x3902ef),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3902f2): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x3902f2),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3902f5): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3902f5),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3902f8): { /* cwde  */ tick(s,UINT32_C(0x3902f8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3902f9): { /* cdq  */ tick(s,UINT32_C(0x3902f9),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3902fa): { /* mov ah, al */ tick(s,UINT32_C(0x3902fa),2); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((((s->r[0] >> 0) & UINT32_C(0xff))) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3902fc): { /* sub al, al */ tick(s,UINT32_C(0x3902fc),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3902fe): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3902fe),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390302): { /* mov word ptr es:[0x1156], 0 */ tick(s,UINT32_C(0x390302),7); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x390309): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390309),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39030d): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x39030d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390310): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x390310),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390313): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390313),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390316): { /* sub ah, ah */ tick(s,UINT32_C(0x390316),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x390318): { /* sub cx, cx */ tick(s,UINT32_C(0x390318),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39031a): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39031a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x39031e): { /* or word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x39031e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),v,16); }
case UINT32_C(0x390323): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x390323),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390326): { /* mov ah, byte ptr es:[bx] */ tick(s,UINT32_C(0x390326),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x390329): { /* sub al, al */ tick(s,UINT32_C(0x390329),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39032b): { /* sub dx, dx */ tick(s,UINT32_C(0x39032b),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39032d): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39032d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390331): { /* or word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390331),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),v,16); }
case UINT32_C(0x390336): { /* mov al, 3 */ tick(s,UINT32_C(0x390336),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390338): { /* pop ds */ tick(s,UINT32_C(0x390338),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x390339): { /* pop si */ tick(s,UINT32_C(0x390339),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39033a): { /* leave  */ tick(s,UINT32_C(0x39033a),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39033b): { /* retf  */ tick(s,UINT32_C(0x39033b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x39033c): { /* jmp 0x39039c */ if(rd(s,UINT32_C(0x39033c),16)==0x9090){record_tick(s,UINT32_C(0x39033c));record_tick(s,UINT32_C(0x39033d));s->ip=UINT32_C(0x39033e);return;}tick(s,UINT32_C(0x39033c),2); s->ip=(sb(s,CS)+((UINT32_C(0x39039c))&65535u));return; }
case UINT32_C(0x39033e): { /* cmp si, 2 */ tick(s,UINT32_C(0x39033e),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,2,a,b,16); }
s->ip=UINT32_C(0x390341);return;
case UINT32_C(0x390340): { /* add dh, byte ptr [di + 0x33] */ tick(s,UINT32_C(0x390340),3); uint32_t a=((s->r[2] >> 8) & UINT32_C(0xff)),b=rd(s,(sb(s,3)+((UINT32_C(0x33) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),v=alu(s,0,a,b,8);s->r[2]=(s->r[2] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
s->ip=UINT32_C(0x390343);return;
case UINT32_C(0x390341): { /* jne 0x390376 */ tick(s,UINT32_C(0x390341),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390376))&65535u));return;} }
case UINT32_C(0x390343): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x390343),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390346): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x390346),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390349): { /* mov ah, byte ptr es:[bx] */ tick(s,UINT32_C(0x390349),3); s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39034c): { /* sub al, al */ tick(s,UINT32_C(0x39034c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39034e): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39034e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390352): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390352),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390356): { /* mov word ptr es:[0x1158], 0 */ tick(s,UINT32_C(0x390356),7); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x39035d): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x39035d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390360): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390360),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390363): { /* sub ah, ah */ tick(s,UINT32_C(0x390363),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x390365): { /* sub dx, dx */ tick(s,UINT32_C(0x390365),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390367): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390367),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x39036b): { /* or word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x39036b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),v,16); }
case UINT32_C(0x390370): { /* mov al, 0xf */ tick(s,UINT32_C(0x390370),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xf)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390372): { /* jmp 0x39039c */ if(rd(s,UINT32_C(0x390372),16)==0x9090){record_tick(s,UINT32_C(0x390372));record_tick(s,UINT32_C(0x390373));s->ip=UINT32_C(0x390374);return;}tick(s,UINT32_C(0x390372),2); s->ip=(sb(s,CS)+((UINT32_C(0x39039c))&65535u));return; }
case UINT32_C(0x390374): { /* jmp 0x39039c */ if(rd(s,UINT32_C(0x390374),16)==0x9090){record_tick(s,UINT32_C(0x390374));record_tick(s,UINT32_C(0x390375));s->ip=UINT32_C(0x390376);return;}tick(s,UINT32_C(0x390374),2); s->ip=(sb(s,CS)+((UINT32_C(0x39039c))&65535u));return; }
case UINT32_C(0x390376): { /* cmp si, 1 */ tick(s,UINT32_C(0x390376),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x390379): { /* jne 0x390398 */ tick(s,UINT32_C(0x390379),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390398))&65535u));return;} }
case UINT32_C(0x39037b): { /* les bx, ptr [bp - 4] */ tick(s,UINT32_C(0x39037b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39037e): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39037e),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390381): { /* sub ah, ah */ tick(s,UINT32_C(0x390381),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x390383): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390383),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390387): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390387),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39038b): { /* mov word ptr es:[0x1158], 0 */ tick(s,UINT32_C(0x39038b),7); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x390392): { /* mov al, 0xe */ tick(s,UINT32_C(0x390392),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xe)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390394): { /* jmp 0x39039c */ if(rd(s,UINT32_C(0x390394),16)==0x9090){record_tick(s,UINT32_C(0x390394));record_tick(s,UINT32_C(0x390395));s->ip=UINT32_C(0x390396);return;}tick(s,UINT32_C(0x390394),2); s->ip=(sb(s,CS)+((UINT32_C(0x39039c))&65535u));return; }
case UINT32_C(0x390396): { /* jmp 0x39039c */ if(rd(s,UINT32_C(0x390396),16)==0x9090){record_tick(s,UINT32_C(0x390396));record_tick(s,UINT32_C(0x390397));s->ip=UINT32_C(0x390398);return;}tick(s,UINT32_C(0x390396),2); s->ip=(sb(s,CS)+((UINT32_C(0x39039c))&65535u));return; }
case UINT32_C(0x390398): { /* mov al, 3 */ tick(s,UINT32_C(0x390398),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39039a): { /* jmp 0x39039c */ if(rd(s,UINT32_C(0x39039a),16)==0x9090){record_tick(s,UINT32_C(0x39039a));record_tick(s,UINT32_C(0x39039b));s->ip=UINT32_C(0x39039c);return;}tick(s,UINT32_C(0x39039a),2); s->ip=(sb(s,CS)+((UINT32_C(0x39039c))&65535u));return; }
case UINT32_C(0x39039c): { /* pop ds */ tick(s,UINT32_C(0x39039c),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x39039d): { /* pop si */ tick(s,UINT32_C(0x39039d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39039e): { /* leave  */ tick(s,UINT32_C(0x39039e),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39039f): { /* retf  */ tick(s,UINT32_C(0x39039f),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3903a0): { /* enter 0x10, 0 */ tick(s,UINT32_C(0x3903a0),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-16); }
case UINT32_C(0x3903a4): { /* push di */ tick(s,UINT32_C(0x3903a4),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3903a5): { /* push si */ tick(s,UINT32_C(0x3903a5),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3903a6): { /* push ds */ tick(s,UINT32_C(0x3903a6),1); push(s,s->seg[3],16); }
case UINT32_C(0x3903a7): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x3903a7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3903aa): { /* mov ds, ax */ tick(s,UINT32_C(0x3903aa),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3903ac): { /* cmp byte ptr [0xe2c], 0 */ tick(s,UINT32_C(0x3903ac),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xe2c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3903b1): { /* je 0x3903ba */ tick(s,UINT32_C(0x3903b1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3903ba))&65535u));return;} }
case UINT32_C(0x3903b3): { /* inc word ptr [0xe2e] */ tick(s,UINT32_C(0x3903b3),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xe2e))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xe2e))&65535u)),v,16); }
case UINT32_C(0x3903b7): { /* jmp 0x3903c0 */ if(rd(s,UINT32_C(0x3903b7),16)==0x9090){record_tick(s,UINT32_C(0x3903b7));record_tick(s,UINT32_C(0x3903b8));s->ip=UINT32_C(0x3903b9);return;}tick(s,UINT32_C(0x3903b7),2); s->ip=(sb(s,CS)+((UINT32_C(0x3903c0))&65535u));return; }
case UINT32_C(0x3903b9): { /* nop  */ tick(s,UINT32_C(0x3903b9),1);  }
case UINT32_C(0x3903ba): { /* mov word ptr [0xe2e], 0 */ tick(s,UINT32_C(0x3903ba),6); wr(s,(sb(s,3)+((UINT32_C(0xe2e))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x3903c0): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3903c0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3903c4): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3903c4),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3903c9): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x3903c9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3903cd): { /* jne 0x3903d6 */ tick(s,UINT32_C(0x3903cd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3903d6))&65535u));return;} }
case UINT32_C(0x3903cf): { /* mov al, 5 */ tick(s,UINT32_C(0x3903cf),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3903d1): { /* pop ds */ tick(s,UINT32_C(0x3903d1),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x3903d2): { /* pop si */ tick(s,UINT32_C(0x3903d2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3903d3): { /* pop di */ tick(s,UINT32_C(0x3903d3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3903d4): { /* leave  */ tick(s,UINT32_C(0x3903d4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3903d5): { /* retf  */ tick(s,UINT32_C(0x3903d5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x3903d6): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x3903d6),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3903da): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3903da),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3903de): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x3903de),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x3903e3): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3903e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3903e6): { /* cwde  */ tick(s,UINT32_C(0x3903e6),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3903e7): { /* jmp 0x390438 */ if(rd(s,UINT32_C(0x3903e7),16)==0x9090){record_tick(s,UINT32_C(0x3903e7));record_tick(s,UINT32_C(0x3903e8));s->ip=UINT32_C(0x3903e9);return;}tick(s,UINT32_C(0x3903e7),2); s->ip=(sb(s,CS)+((UINT32_C(0x390438))&65535u));return; }
case UINT32_C(0x3903e9): { /* nop  */ tick(s,UINT32_C(0x3903e9),1);  }
case UINT32_C(0x3903ea): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3903ea),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3903ee): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3903ee),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3903f3): { /* cmp byte ptr es:[bx + 1], 0x5e */ tick(s,UINT32_C(0x3903f3),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x3903f8): { /* je 0x390401 */ tick(s,UINT32_C(0x3903f8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390401))&65535u));return;} }
case UINT32_C(0x3903fa): { /* cmp byte ptr es:[bx + 1], 0x27 */ tick(s,UINT32_C(0x3903fa),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x3903ff): { /* jne 0x39040a */ tick(s,UINT32_C(0x3903ff),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39040a))&65535u));return;} }
case UINT32_C(0x390401): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390401),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390405): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390405),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x39040a): { /* mov byte ptr [bp - 2], 0 */ tick(s,UINT32_C(0x39040a),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x39040e): { /* jmp 0x39044e */ if(rd(s,UINT32_C(0x39040e),16)==0x9090){record_tick(s,UINT32_C(0x39040e));record_tick(s,UINT32_C(0x39040f));s->ip=UINT32_C(0x390410);return;}tick(s,UINT32_C(0x39040e),2); s->ip=(sb(s,CS)+((UINT32_C(0x39044e))&65535u));return; }
case UINT32_C(0x390410): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390410),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390414): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390414),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390419): { /* cmp byte ptr es:[bx + 1], 0x5e */ tick(s,UINT32_C(0x390419),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5e),v=alu(s,2,a,b,8); }
case UINT32_C(0x39041e): { /* je 0x390427 */ tick(s,UINT32_C(0x39041e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390427))&65535u));return;} }
case UINT32_C(0x390420): { /* cmp byte ptr es:[bx + 1], 0x27 */ tick(s,UINT32_C(0x390420),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x27),v=alu(s,2,a,b,8); }
case UINT32_C(0x390425): { /* jne 0x390430 */ tick(s,UINT32_C(0x390425),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390430))&65535u));return;} }
case UINT32_C(0x390427): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390427),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x39042b): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x39042b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390430): { /* mov byte ptr [bp - 2], 1 */ tick(s,UINT32_C(0x390430),4); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x390434): { /* jmp 0x39044e */ if(rd(s,UINT32_C(0x390434),16)==0x9090){record_tick(s,UINT32_C(0x390434));record_tick(s,UINT32_C(0x390435));s->ip=UINT32_C(0x390436);return;}tick(s,UINT32_C(0x390434),2); s->ip=(sb(s,CS)+((UINT32_C(0x39044e))&65535u));return; }
case UINT32_C(0x390436): { /* jmp 0x39044e */ if(rd(s,UINT32_C(0x390436),16)==0x9090){record_tick(s,UINT32_C(0x390436));record_tick(s,UINT32_C(0x390437));s->ip=UINT32_C(0x390438);return;}tick(s,UINT32_C(0x390436),2); s->ip=(sb(s,CS)+((UINT32_C(0x39044e))&65535u));return; }
case UINT32_C(0x390438): { /* cmp ax, 0x65 */ tick(s,UINT32_C(0x390438),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x65),v=alu(s,2,a,b,16); }
case UINT32_C(0x39043b): { /* je 0x3903ea */ tick(s,UINT32_C(0x39043b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3903ea))&65535u));return;} }
case UINT32_C(0x39043d): { /* ja 0x39044e */ tick(s,UINT32_C(0x39043d),2); if(!(s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x39044e))&65535u));return;} }
case UINT32_C(0x39043f): { /* sub al, 0x41 */ tick(s,UINT32_C(0x39043f),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x41),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390441): { /* je 0x390410 */ tick(s,UINT32_C(0x390441),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390410))&65535u));return;} }
case UINT32_C(0x390443): { /* sub al, 4 */ tick(s,UINT32_C(0x390443),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x4),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390445): { /* je 0x3903ea */ tick(s,UINT32_C(0x390445),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3903ea))&65535u));return;} }
case UINT32_C(0x390447): { /* sub al, 0x1c */ tick(s,UINT32_C(0x390447),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x1c),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390449): { /* je 0x390410 */ tick(s,UINT32_C(0x390449),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390410))&65535u));return;} }
case UINT32_C(0x39044b): { /* jmp 0x39044e */ if(rd(s,UINT32_C(0x39044b),16)==0x9090){record_tick(s,UINT32_C(0x39044b));record_tick(s,UINT32_C(0x39044c));s->ip=UINT32_C(0x39044d);return;}tick(s,UINT32_C(0x39044b),2); s->ip=(sb(s,CS)+((UINT32_C(0x39044e))&65535u));return; }
case UINT32_C(0x39044d): { /* nop  */ tick(s,UINT32_C(0x39044d),1);  }
case UINT32_C(0x39044e): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x39044e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390452): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390452),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390457): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390457),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39045a): { /* mov cx, ax */ tick(s,UINT32_C(0x39045a),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39045c): { /* cwde  */ tick(s,UINT32_C(0x39045c),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39045d): { /* mov bx, ax */ tick(s,UINT32_C(0x39045d),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39045f): { /* test byte ptr [bx + 0x665d], 3 */ tick(s,UINT32_C(0x39045f),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3),v=alu(s,4,a,b,8); }
case UINT32_C(0x390464): { /* jne 0x390480 */ tick(s,UINT32_C(0x390464),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390480))&65535u));return;} }
case UINT32_C(0x390466): { /* cmp byte ptr [0xe2c], 0 */ tick(s,UINT32_C(0x390466),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xe2c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39046b): { /* jne 0x390470 */ tick(s,UINT32_C(0x39046b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390470))&65535u));return;} }
case UINT32_C(0x39046d): { /* jmp 0x39055e */ tick(s,UINT32_C(0x39046d),3); s->ip=(sb(s,CS)+((UINT32_C(0x39055e))&65535u));return; }
case UINT32_C(0x390470): { /* cmp cl, 0x28 */ tick(s,UINT32_C(0x390470),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x28),v=alu(s,2,a,b,8); }
case UINT32_C(0x390473): { /* jne 0x390478 */ tick(s,UINT32_C(0x390473),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390478))&65535u));return;} }
case UINT32_C(0x390475): { /* jmp 0x39055e */ tick(s,UINT32_C(0x390475),3); s->ip=(sb(s,CS)+((UINT32_C(0x39055e))&65535u));return; }
case UINT32_C(0x390478): { /* cmp cl, 0x29 */ tick(s,UINT32_C(0x390478),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x29),v=alu(s,2,a,b,8); }
case UINT32_C(0x39047b): { /* jne 0x390480 */ tick(s,UINT32_C(0x39047b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390480))&65535u));return;} }
case UINT32_C(0x39047d): { /* jmp 0x39055e */ tick(s,UINT32_C(0x39047d),3); s->ip=(sb(s,CS)+((UINT32_C(0x39055e))&65535u));return; }
case UINT32_C(0x390480): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390480),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390484): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390484),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390489): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390489),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39048c): { /* mov cx, ax */ tick(s,UINT32_C(0x39048c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39048e): { /* cwde  */ tick(s,UINT32_C(0x39048e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39048f): { /* mov bx, ax */ tick(s,UINT32_C(0x39048f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390491): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x390491),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x390496): { /* je 0x3904ec */ tick(s,UINT32_C(0x390496),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3904ec))&65535u));return;} }
case UINT32_C(0x390498): { /* mov es, word ptr [0x6e8a] */ tick(s,UINT32_C(0x390498),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e8a))&65535u)),16)); }
case UINT32_C(0x39049c): { /* mov byte ptr es:[0x357e], cl */ tick(s,UINT32_C(0x39049c),5); wr(s,(sb(s,0)+((UINT32_C(0x357e))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3904a1): { /* mov si, 1 */ tick(s,UINT32_C(0x3904a1),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3904a4): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3904a4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3904a8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3904a8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3904ad): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3904ad),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3904b2): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3904b2),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3904b5): { /* mov cx, ax */ tick(s,UINT32_C(0x3904b5),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3904b7): { /* cwde  */ tick(s,UINT32_C(0x3904b7),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3904b8): { /* mov di, ax */ tick(s,UINT32_C(0x3904b8),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3904ba): { /* test byte ptr [di + 0x665d], 4 */ tick(s,UINT32_C(0x3904ba),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[7] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3904bf): { /* je 0x3904df */ tick(s,UINT32_C(0x3904bf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3904df))&65535u));return;} }
case UINT32_C(0x3904c1): { /* mov ax, es */ tick(s,UINT32_C(0x3904c1),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3904c3): { /* mov es, word ptr [0x6e8a] */ tick(s,UINT32_C(0x3904c3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e8a))&65535u)),16)); }
case UINT32_C(0x3904c7): { /* mov byte ptr es:[0x357f], cl */ tick(s,UINT32_C(0x3904c7),5); wr(s,(sb(s,0)+((UINT32_C(0x357f))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3904cc): { /* lea cx, [bx + 1] */ tick(s,UINT32_C(0x3904cc),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3904cf): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3904cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3904d3): { /* mov word ptr es:[0x2d50], cx */ tick(s,UINT32_C(0x3904d3),5); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3904d8): { /* mov word ptr es:[0x2d52], ax */ tick(s,UINT32_C(0x3904d8),4); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3904dc): { /* mov si, 2 */ tick(s,UINT32_C(0x3904dc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3904df): { /* mov es, word ptr [0x6e8a] */ tick(s,UINT32_C(0x3904df),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e8a))&65535u)),16)); }
case UINT32_C(0x3904e3): { /* mov byte ptr es:[si + 0x357e], 0 */ tick(s,UINT32_C(0x3904e3),6); wr(s,(sb(s,0)+((UINT32_C(0x357e) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3904e9): { /* jmp 0x390516 */ if(rd(s,UINT32_C(0x3904e9),16)==0x9090){record_tick(s,UINT32_C(0x3904e9));record_tick(s,UINT32_C(0x3904ea));s->ip=UINT32_C(0x3904eb);return;}tick(s,UINT32_C(0x3904e9),2); s->ip=(sb(s,CS)+((UINT32_C(0x390516))&65535u));return; }
case UINT32_C(0x3904eb): { /* nop  */ tick(s,UINT32_C(0x3904eb),1);  }
case UINT32_C(0x3904ec): { /* mov es, word ptr [0x6e8c] */ tick(s,UINT32_C(0x3904ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e8c))&65535u)),16)); }
case UINT32_C(0x3904f0): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x3904f0),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3904f6): { /* je 0x390508 */ tick(s,UINT32_C(0x3904f6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390508))&65535u));return;} }
case UINT32_C(0x3904f8): { /* push 0x338 */ tick(s,UINT32_C(0x3904f8),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x3904fb): { /* push 0x357e */ tick(s,UINT32_C(0x3904fb),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x3904fe): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x3904fe),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0x503),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390503): { /* add sp, 4 */ tick(s,UINT32_C(0x390503),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390506): { /* jmp 0x390516 */ if(rd(s,UINT32_C(0x390506),16)==0x9090){record_tick(s,UINT32_C(0x390506));record_tick(s,UINT32_C(0x390507));s->ip=UINT32_C(0x390508);return;}tick(s,UINT32_C(0x390506),2); s->ip=(sb(s,CS)+((UINT32_C(0x390516))&65535u));return; }
case UINT32_C(0x390508): { /* push 0x338 */ tick(s,UINT32_C(0x390508),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x39050b): { /* push 0x357e */ tick(s,UINT32_C(0x39050b),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x39050e): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x39050e),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0x513),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390513): { /* add sp, 4 */ tick(s,UINT32_C(0x390513),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390516): { /* cmp byte ptr [0xe2c], 0 */ tick(s,UINT32_C(0x390516),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xe2c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x39051b): { /* je 0x390546 */ tick(s,UINT32_C(0x39051b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390546))&65535u));return;} }
case UINT32_C(0x39051d): { /* push 7 */ tick(s,UINT32_C(0x39051d),2); push(s,UINT32_C(0x7),16); }
case UINT32_C(0x39051f): { /* push 0x338 */ tick(s,UINT32_C(0x39051f),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x390522): { /* push 0x357e */ tick(s,UINT32_C(0x390522),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x390525): { /* lcall 0x1a8, 0x76a */ tick(s,UINT32_C(0x390525),5); uint32_t selector=UINT32_C(0x1a8),offset=UINT32_C(0x76a);push(s,s->seg[CS],16);push(s,UINT32_C(0x52a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x39052a): { /* add sp, 6 */ tick(s,UINT32_C(0x39052a),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39052d): { /* sub ah, ah */ tick(s,UINT32_C(0x39052d),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x39052f): { /* imul bx, ax, 0x16 */ tick(s,UINT32_C(0x39052f),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x16);multiply(s,a,b,16,1,0);uint32_t v=(uint32_t)(sx(a,16)*sx(b,16));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390532): { /* mov es, word ptr [0x6e8e] */ tick(s,UINT32_C(0x390532),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e8e))&65535u)),16)); }
case UINT32_C(0x390536): { /* or byte ptr es:[bx + 0x179a], 1 */ tick(s,UINT32_C(0x390536),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x1),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x179a) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x39053c): { /* mov al, 4 */ tick(s,UINT32_C(0x39053c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x4)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39053e): { /* pop ds */ tick(s,UINT32_C(0x39053e),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x39053f): { /* pop si */ tick(s,UINT32_C(0x39053f),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390540): { /* pop di */ tick(s,UINT32_C(0x390540),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390541): { /* leave  */ tick(s,UINT32_C(0x390541),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390542): { /* retf  */ tick(s,UINT32_C(0x390542),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x390543): { /* jmp 0x39055e */ if(rd(s,UINT32_C(0x390543),16)==0x9090){record_tick(s,UINT32_C(0x390543));record_tick(s,UINT32_C(0x390544));s->ip=UINT32_C(0x390545);return;}tick(s,UINT32_C(0x390543),2); s->ip=(sb(s,CS)+((UINT32_C(0x39055e))&65535u));return; }
case UINT32_C(0x390545): { /* nop  */ tick(s,UINT32_C(0x390545),1);  }
case UINT32_C(0x390546): { /* push 1 */ tick(s,UINT32_C(0x390546),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x390548): { /* push 0 */ tick(s,UINT32_C(0x390548),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x39054a): { /* push 0x338 */ tick(s,UINT32_C(0x39054a),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x39054d): { /* push 0x357e */ tick(s,UINT32_C(0x39054d),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x390550): { /* lcall 0x228, 0x368 */ tick(s,UINT32_C(0x390550),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x368);push(s,s->seg[CS],16);push(s,UINT32_C(0x555),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390555): { /* add sp, 8 */ tick(s,UINT32_C(0x390555),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390558): { /* pop ds */ tick(s,UINT32_C(0x390558),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x390559): { /* pop si */ tick(s,UINT32_C(0x390559),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39055a): { /* pop di */ tick(s,UINT32_C(0x39055a),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39055b): { /* leave  */ tick(s,UINT32_C(0x39055b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39055c): { /* retf  */ tick(s,UINT32_C(0x39055c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x39055d): { /* nop  */ tick(s,UINT32_C(0x39055d),1);  }
case UINT32_C(0x39055e): { /* cmp byte ptr [0xe2c], 0 */ tick(s,UINT32_C(0x39055e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xe2c))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390563): { /* je 0x390571 */ tick(s,UINT32_C(0x390563),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390571))&65535u));return;} }
case UINT32_C(0x390565): { /* cmp word ptr [0xe2e], 1 */ tick(s,UINT32_C(0x390565),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xe2e))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x39056a): { /* jle 0x390571 */ tick(s,UINT32_C(0x39056a),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x390571))&65535u));return;} }
case UINT32_C(0x39056c): { /* mov byte ptr [0xe2c], 0 */ tick(s,UINT32_C(0x39056c),5); wr(s,(sb(s,3)+((UINT32_C(0xe2c))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x390571): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390571),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390575): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390575),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39057a): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39057a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39057d): { /* cwde  */ tick(s,UINT32_C(0x39057d),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39057e): { /* mov si, ax */ tick(s,UINT32_C(0x39057e),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390580): { /* test byte ptr [si + 0x665d], 4 */ tick(s,UINT32_C(0x390580),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x390585): { /* jne 0x39058a */ tick(s,UINT32_C(0x390585),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39058a))&65535u));return;} }
case UINT32_C(0x390587): { /* jmp 0x390a10 */ tick(s,UINT32_C(0x390587),3); s->ip=(sb(s,CS)+((UINT32_C(0x390a10))&65535u));return; }
case UINT32_C(0x39058a): { /* mov ax, es */ tick(s,UINT32_C(0x39058a),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39058c): { /* sub cl, cl */ tick(s,UINT32_C(0x39058c),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[1]=(s->r[1] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39058e): { /* mov es, word ptr [0x6e92] */ tick(s,UINT32_C(0x39058e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e92))&65535u)),16)); }
case UINT32_C(0x390592): { /* mov byte ptr es:[0x349e], cl */ tick(s,UINT32_C(0x390592),5); wr(s,(sb(s,0)+((UINT32_C(0x349e))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x390597): { /* mov es, word ptr [0x6e90] */ tick(s,UINT32_C(0x390597),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e90))&65535u)),16)); }
case UINT32_C(0x39059b): { /* mov byte ptr es:[0x2d4e], cl */ tick(s,UINT32_C(0x39059b),5); wr(s,(sb(s,0)+((UINT32_C(0x2d4e))&65535u)),((s->r[1] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x3905a0): { /* mov word ptr [bp - 8], bx */ tick(s,UINT32_C(0x3905a0),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3905a3): { /* mov word ptr [bp - 6], ax */ tick(s,UINT32_C(0x3905a3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3905a6): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3905a6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3905aa): { /* mov ax, word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3905aa),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3905ae): { /* mov dx, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x3905ae),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3905b3): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3905b3),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3905b8): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3905b8),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3905bb): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x3905bb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3905be): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x3905be),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3905c3): { /* cmp byte ptr es:[bx], 0x45 */ tick(s,UINT32_C(0x3905c3),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x3905c7): { /* je 0x3905cf */ tick(s,UINT32_C(0x3905c7),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3905cf))&65535u));return;} }
case UINT32_C(0x3905c9): { /* cmp byte ptr es:[bx], 0x65 */ tick(s,UINT32_C(0x3905c9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x3905cd): { /* jne 0x390606 */ tick(s,UINT32_C(0x3905cd),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390606))&65535u));return;} }
case UINT32_C(0x3905cf): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3905cf),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3905d3): { /* mov es, dx */ tick(s,UINT32_C(0x3905d3),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x3905d5): { /* cmp byte ptr es:[bx + 1], 0x2b */ tick(s,UINT32_C(0x3905d5),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x3905da): { /* je 0x3905e3 */ tick(s,UINT32_C(0x3905da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3905e3))&65535u));return;} }
case UINT32_C(0x3905dc): { /* cmp byte ptr es:[bx + 1], 0x2d */ tick(s,UINT32_C(0x3905dc),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x3905e1): { /* jne 0x3905f8 */ tick(s,UINT32_C(0x3905e1),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3905f8))&65535u));return;} }
case UINT32_C(0x3905e3): { /* mov es, word ptr [0x6e90] */ tick(s,UINT32_C(0x3905e3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e90))&65535u)),16)); }
case UINT32_C(0x3905e7): { /* mov byte ptr es:[0x2d4e], 1 */ tick(s,UINT32_C(0x3905e7),6); wr(s,(sb(s,0)+((UINT32_C(0x2d4e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x3905ed): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3905ed),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3905f1): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x3905f1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x3905f6): { /* jmp 0x390602 */ if(rd(s,UINT32_C(0x3905f6),16)==0x9090){record_tick(s,UINT32_C(0x3905f6));record_tick(s,UINT32_C(0x3905f7));s->ip=UINT32_C(0x3905f8);return;}tick(s,UINT32_C(0x3905f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x390602))&65535u));return; }
case UINT32_C(0x3905f8): { /* mov es, word ptr [0x6e90] */ tick(s,UINT32_C(0x3905f8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e90))&65535u)),16)); }
case UINT32_C(0x3905fc): { /* mov byte ptr es:[0x2d4e], 2 */ tick(s,UINT32_C(0x3905fc),6); wr(s,(sb(s,0)+((UINT32_C(0x2d4e))&65535u)),UINT32_C(0x2),8); }
case UINT32_C(0x390602): { /* jmp 0x390692 */ tick(s,UINT32_C(0x390602),3); s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return; }
case UINT32_C(0x390605): { /* nop  */ tick(s,UINT32_C(0x390605),1);  }
case UINT32_C(0x390606): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390606),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x39060a): { /* mov es, dx */ tick(s,UINT32_C(0x39060a),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x39060c): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x39060c),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39060f): { /* cwde  */ tick(s,UINT32_C(0x39060f),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390610): { /* mov bx, ax */ tick(s,UINT32_C(0x390610),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390612): { /* test byte ptr [bx + 0x665d], 0x80 */ tick(s,UINT32_C(0x390612),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x390617): { /* je 0x39061e */ tick(s,UINT32_C(0x390617),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39061e))&65535u));return;} }
case UINT32_C(0x390619): { /* jmp 0x3905a6 */ if(rd(s,UINT32_C(0x390619),16)==0x9090){record_tick(s,UINT32_C(0x390619));record_tick(s,UINT32_C(0x39061a));s->ip=UINT32_C(0x39061b);return;}tick(s,UINT32_C(0x390619),2); s->ip=(sb(s,CS)+((UINT32_C(0x3905a6))&65535u));return; }
case UINT32_C(0x39061b): { /* jmp 0x390692 */ if(rd(s,UINT32_C(0x39061b),16)==0x9090){record_tick(s,UINT32_C(0x39061b));record_tick(s,UINT32_C(0x39061c));s->ip=UINT32_C(0x39061d);return;}tick(s,UINT32_C(0x39061b),2); s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return; }
case UINT32_C(0x39061d): { /* nop  */ tick(s,UINT32_C(0x39061d),1);  }
case UINT32_C(0x39061e): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x39061e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390622): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390622),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390627): { /* cmp byte ptr es:[bx], 0x2e */ tick(s,UINT32_C(0x390627),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x39062b): { /* jne 0x390660 */ tick(s,UINT32_C(0x39062b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390660))&65535u));return;} }
case UINT32_C(0x39062d): { /* mov es, word ptr [0x6e90] */ tick(s,UINT32_C(0x39062d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e90))&65535u)),16)); }
case UINT32_C(0x390631): { /* cmp byte ptr es:[0x2d4e], 0 */ tick(s,UINT32_C(0x390631),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390637): { /* jne 0x390645 */ tick(s,UINT32_C(0x390637),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390645))&65535u));return;} }
case UINT32_C(0x390639): { /* mov es, word ptr [0x6e92] */ tick(s,UINT32_C(0x390639),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e92))&65535u)),16)); }
case UINT32_C(0x39063d): { /* cmp byte ptr es:[0x349e], 0 */ tick(s,UINT32_C(0x39063d),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x349e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390643): { /* je 0x390658 */ tick(s,UINT32_C(0x390643),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390658))&65535u));return;} }
case UINT32_C(0x390645): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x390645),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x390649): { /* mov word ptr es:[0x96], 0x5e */ tick(s,UINT32_C(0x390649),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x5e),16); }
case UINT32_C(0x390650): { /* mov al, 0xd */ tick(s,UINT32_C(0x390650),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390652): { /* pop ds */ tick(s,UINT32_C(0x390652),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x390653): { /* pop si */ tick(s,UINT32_C(0x390653),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390654): { /* pop di */ tick(s,UINT32_C(0x390654),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390655): { /* leave  */ tick(s,UINT32_C(0x390655),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390656): { /* retf  */ tick(s,UINT32_C(0x390656),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x390657): { /* nop  */ tick(s,UINT32_C(0x390657),1);  }
case UINT32_C(0x390658): { /* mov byte ptr es:[0x349e], 1 */ tick(s,UINT32_C(0x390658),6); wr(s,(sb(s,0)+((UINT32_C(0x349e))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x39065e): { /* jmp 0x390692 */ if(rd(s,UINT32_C(0x39065e),16)==0x9090){record_tick(s,UINT32_C(0x39065e));record_tick(s,UINT32_C(0x39065f));s->ip=UINT32_C(0x390660);return;}tick(s,UINT32_C(0x39065e),2); s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return; }
case UINT32_C(0x390660): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390660),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390664): { /* mov es, dx */ tick(s,UINT32_C(0x390664),2); s->seg[0]=(uint16_t)(((s->r[2] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x390666): { /* cmp byte ptr es:[bx], 0x48 */ tick(s,UINT32_C(0x390666),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x39066a): { /* je 0x390692 */ tick(s,UINT32_C(0x39066a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return;} }
case UINT32_C(0x39066c): { /* cmp byte ptr es:[bx], 0x68 */ tick(s,UINT32_C(0x39066c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x390670): { /* je 0x390692 */ tick(s,UINT32_C(0x390670),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return;} }
case UINT32_C(0x390672): { /* cmp byte ptr es:[bx], 0x51 */ tick(s,UINT32_C(0x390672),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x390676): { /* je 0x390692 */ tick(s,UINT32_C(0x390676),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return;} }
case UINT32_C(0x390678): { /* cmp byte ptr es:[bx], 0x71 */ tick(s,UINT32_C(0x390678),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x71),v=alu(s,2,a,b,8); }
case UINT32_C(0x39067c): { /* je 0x390692 */ tick(s,UINT32_C(0x39067c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return;} }
case UINT32_C(0x39067e): { /* cmp byte ptr es:[bx], 0x4f */ tick(s,UINT32_C(0x39067e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x390682): { /* je 0x390692 */ tick(s,UINT32_C(0x390682),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return;} }
case UINT32_C(0x390684): { /* cmp byte ptr es:[bx], 0x6f */ tick(s,UINT32_C(0x390684),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x390688): { /* je 0x390692 */ tick(s,UINT32_C(0x390688),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return;} }
case UINT32_C(0x39068a): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x39068a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x39068e): { /* je 0x390692 */ tick(s,UINT32_C(0x39068e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390692))&65535u));return;} }
case UINT32_C(0x390690): { /* jmp 0x390696 */ if(rd(s,UINT32_C(0x390690),16)==0x9090){record_tick(s,UINT32_C(0x390690));record_tick(s,UINT32_C(0x390691));s->ip=UINT32_C(0x390692);return;}tick(s,UINT32_C(0x390690),2); s->ip=(sb(s,CS)+((UINT32_C(0x390696))&65535u));return; }
case UINT32_C(0x390692): { /* jmp 0x3905a6 */ tick(s,UINT32_C(0x390692),3); s->ip=(sb(s,CS)+((UINT32_C(0x3905a6))&65535u));return; }
case UINT32_C(0x390695): { /* nop  */ tick(s,UINT32_C(0x390695),1);  }
case UINT32_C(0x390696): { /* mov es, word ptr [0x6e92] */ tick(s,UINT32_C(0x390696),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e92))&65535u)),16)); }
case UINT32_C(0x39069a): { /* cmp byte ptr es:[0x349e], 0 */ tick(s,UINT32_C(0x39069a),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x349e))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x3906a0): { /* jne 0x3906ce */ tick(s,UINT32_C(0x3906a0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3906ce))&65535u));return;} }
case UINT32_C(0x3906a2): { /* mov es, word ptr [0x6e90] */ tick(s,UINT32_C(0x3906a2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e90))&65535u)),16)); }
case UINT32_C(0x3906a6): { /* cmp byte ptr es:[0x2d4e], 1 */ tick(s,UINT32_C(0x3906a6),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x3906ac): { /* je 0x3906ce */ tick(s,UINT32_C(0x3906ac),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3906ce))&65535u));return;} }
case UINT32_C(0x3906ae): { /* cmp byte ptr es:[0x2d4e], 2 */ tick(s,UINT32_C(0x3906ae),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4e))&65535u)),8),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x3906b4): { /* je 0x3906b9 */ tick(s,UINT32_C(0x3906b4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3906b9))&65535u));return;} }
case UINT32_C(0x3906b6): { /* jmp 0x390772 */ tick(s,UINT32_C(0x3906b6),3); s->ip=(sb(s,CS)+((UINT32_C(0x390772))&65535u));return; }
case UINT32_C(0x3906b9): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x3906b9),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3906bc): { /* cmp byte ptr es:[bx], 0x48 */ tick(s,UINT32_C(0x3906bc),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x3906c0): { /* jne 0x3906c5 */ tick(s,UINT32_C(0x3906c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3906c5))&65535u));return;} }
case UINT32_C(0x3906c2): { /* jmp 0x390772 */ tick(s,UINT32_C(0x3906c2),3); s->ip=(sb(s,CS)+((UINT32_C(0x390772))&65535u));return; }
case UINT32_C(0x3906c5): { /* cmp byte ptr es:[bx], 0x68 */ tick(s,UINT32_C(0x3906c5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x3906c9): { /* jne 0x3906ce */ tick(s,UINT32_C(0x3906c9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3906ce))&65535u));return;} }
case UINT32_C(0x3906cb): { /* jmp 0x390772 */ tick(s,UINT32_C(0x3906cb),3); s->ip=(sb(s,CS)+((UINT32_C(0x390772))&65535u));return; }
case UINT32_C(0x3906ce): { /* mov es, word ptr [0x6e94] */ tick(s,UINT32_C(0x3906ce),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e94))&65535u)),16)); }
case UINT32_C(0x3906d2): { /* mov byte ptr es:[0x2e20], 0x2b */ tick(s,UINT32_C(0x3906d2),6); wr(s,(sb(s,0)+((UINT32_C(0x2e20))&65535u)),UINT32_C(0x2b),8); }
case UINT32_C(0x3906d8): { /* mov word ptr [bp - 0x10], 0x2e21 */ tick(s,UINT32_C(0x3906d8),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x2e21),16); }
case UINT32_C(0x3906dd): { /* mov word ptr [bp - 0xe], es */ tick(s,UINT32_C(0x3906dd),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),s->seg[0],16); }
case UINT32_C(0x3906e0): { /* jmp 0x3906e5 */ if(rd(s,UINT32_C(0x3906e0),16)==0x9090){record_tick(s,UINT32_C(0x3906e0));record_tick(s,UINT32_C(0x3906e1));s->ip=UINT32_C(0x3906e2);return;}tick(s,UINT32_C(0x3906e0),2); s->ip=(sb(s,CS)+((UINT32_C(0x3906e5))&65535u));return; }
case UINT32_C(0x3906e2): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x3906e2),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3906e5): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3906e5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3906e8): { /* cmp word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3906e8),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3906eb): { /* jb 0x390766 */ tick(s,UINT32_C(0x3906eb),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x390766))&65535u));return;} }
case UINT32_C(0x3906ed): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3906ed),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3906f0): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x3906f0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x3906f4): { /* jne 0x3906fa */ tick(s,UINT32_C(0x3906f4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3906fa))&65535u));return;} }
case UINT32_C(0x3906f6): { /* jmp 0x3906e2 */ if(rd(s,UINT32_C(0x3906f6),16)==0x9090){record_tick(s,UINT32_C(0x3906f6));record_tick(s,UINT32_C(0x3906f7));s->ip=UINT32_C(0x3906f8);return;}tick(s,UINT32_C(0x3906f6),2); s->ip=(sb(s,CS)+((UINT32_C(0x3906e2))&65535u));return; }
case UINT32_C(0x3906f8): { /* nop  */ tick(s,UINT32_C(0x3906f8),1);  }
case UINT32_C(0x3906f9): { /* nop  */ tick(s,UINT32_C(0x3906f9),1);  }
case UINT32_C(0x3906fa): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3906fa),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3906fd): { /* les si, ptr [bp - 0x10] */ tick(s,UINT32_C(0x3906fd),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390700): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x390700),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390703): { /* mov byte ptr es:[si], al */ tick(s,UINT32_C(0x390703),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x390706): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x390706),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390709): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390709),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39070c): { /* mov cx, ax */ tick(s,UINT32_C(0x39070c),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39070e): { /* cwde  */ tick(s,UINT32_C(0x39070e),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39070f): { /* mov bx, ax */ tick(s,UINT32_C(0x39070f),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390711): { /* test byte ptr [bx + 0x665d], 4 */ tick(s,UINT32_C(0x390711),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x390716): { /* jne 0x390762 */ tick(s,UINT32_C(0x390716),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390762))&65535u));return;} }
case UINT32_C(0x390718): { /* cmp cl, 0x45 */ tick(s,UINT32_C(0x390718),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x45),v=alu(s,2,a,b,8); }
case UINT32_C(0x39071b): { /* je 0x390762 */ tick(s,UINT32_C(0x39071b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390762))&65535u));return;} }
case UINT32_C(0x39071d): { /* cmp cl, 0x65 */ tick(s,UINT32_C(0x39071d),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x65),v=alu(s,2,a,b,8); }
case UINT32_C(0x390720): { /* je 0x390762 */ tick(s,UINT32_C(0x390720),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390762))&65535u));return;} }
case UINT32_C(0x390722): { /* cmp cl, 0x2e */ tick(s,UINT32_C(0x390722),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x390725): { /* je 0x390762 */ tick(s,UINT32_C(0x390725),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390762))&65535u));return;} }
case UINT32_C(0x390727): { /* cmp cl, 0x2d */ tick(s,UINT32_C(0x390727),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2d),v=alu(s,2,a,b,8); }
case UINT32_C(0x39072a): { /* je 0x390731 */ tick(s,UINT32_C(0x39072a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390731))&65535u));return;} }
case UINT32_C(0x39072c): { /* cmp cl, 0x2b */ tick(s,UINT32_C(0x39072c),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2b),v=alu(s,2,a,b,8); }
case UINT32_C(0x39072f): { /* jne 0x390762 */ tick(s,UINT32_C(0x39072f),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390762))&65535u));return;} }
case UINT32_C(0x390731): { /* mov es, word ptr [0x6e90] */ tick(s,UINT32_C(0x390731),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e90))&65535u)),16)); }
case UINT32_C(0x390735): { /* cmp byte ptr es:[0x2d4e], 1 */ tick(s,UINT32_C(0x390735),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2d4e))&65535u)),8),b=UINT32_C(0x1),v=alu(s,2,a,b,8); }
case UINT32_C(0x39073b): { /* je 0x390762 */ tick(s,UINT32_C(0x39073b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390762))&65535u));return;} }
case UINT32_C(0x39073d): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x39073d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x390741): { /* mov word ptr es:[0x96], 0x19 */ tick(s,UINT32_C(0x390741),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x19),16); }
case UINT32_C(0x390748): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x390748),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39074b): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x39074b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39074e): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x39074e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390752): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x390752),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390756): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x390756),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39075b): { /* mov al, 0xd */ tick(s,UINT32_C(0x39075b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39075d): { /* pop ds */ tick(s,UINT32_C(0x39075d),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x39075e): { /* pop si */ tick(s,UINT32_C(0x39075e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39075f): { /* pop di */ tick(s,UINT32_C(0x39075f),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390760): { /* leave  */ tick(s,UINT32_C(0x390760),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390761): { /* retf  */ tick(s,UINT32_C(0x390761),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x390762): { /* jmp 0x3906e2 */ tick(s,UINT32_C(0x390762),3); s->ip=(sb(s,CS)+((UINT32_C(0x3906e2))&65535u));return; }
case UINT32_C(0x390765): { /* nop  */ tick(s,UINT32_C(0x390765),1);  }
case UINT32_C(0x390766): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x390766),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390769): { /* mov byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x390769),4); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x39076d): { /* mov al, 0x10 */ tick(s,UINT32_C(0x39076d),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x10)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39076f): { /* jmp 0x391258 */ tick(s,UINT32_C(0x39076f),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390772): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x390772),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390775): { /* cmp byte ptr es:[bx], 0x48 */ tick(s,UINT32_C(0x390775),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x48),v=alu(s,2,a,b,8); }
case UINT32_C(0x390779): { /* je 0x390784 */ tick(s,UINT32_C(0x390779),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390784))&65535u));return;} }
case UINT32_C(0x39077b): { /* cmp byte ptr es:[bx], 0x68 */ tick(s,UINT32_C(0x39077b),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x68),v=alu(s,2,a,b,8); }
case UINT32_C(0x39077f): { /* je 0x390784 */ tick(s,UINT32_C(0x39077f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390784))&65535u));return;} }
case UINT32_C(0x390781): { /* jmp 0x390824 */ tick(s,UINT32_C(0x390781),3); s->ip=(sb(s,CS)+((UINT32_C(0x390824))&65535u));return; }
case UINT32_C(0x390784): { /* dec word ptr [bp - 0xc] */ tick(s,UINT32_C(0x390784),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390787): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x390787),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x39078b): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x39078b),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x390791): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390791),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390795): { /* sub ax, ax */ tick(s,UINT32_C(0x390795),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390797): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390797),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39079b): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x39079b),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39079f): { /* jmp 0x3907a5 */ if(rd(s,UINT32_C(0x39079f),16)==0x9090){record_tick(s,UINT32_C(0x39079f));record_tick(s,UINT32_C(0x3907a0));s->ip=UINT32_C(0x3907a1);return;}tick(s,UINT32_C(0x39079f),2); s->ip=(sb(s,CS)+((UINT32_C(0x3907a5))&65535u));return; }
case UINT32_C(0x3907a1): { /* nop  */ tick(s,UINT32_C(0x3907a1),1);  }
case UINT32_C(0x3907a2): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x3907a2),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3907a5): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3907a5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907a8): { /* cmp word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x3907a8),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x3907ab): { /* jb 0x39081c */ tick(s,UINT32_C(0x3907ab),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x39081c))&65535u));return;} }
case UINT32_C(0x3907ad): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x3907ad),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3907b0): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3907b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3907b3): { /* cwde  */ tick(s,UINT32_C(0x3907b3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907b4): { /* mov si, ax */ tick(s,UINT32_C(0x3907b4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907b6): { /* test byte ptr [si + 0x665d], 0x80 */ tick(s,UINT32_C(0x3907b6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x3907bb): { /* jne 0x3907e0 */ tick(s,UINT32_C(0x3907bb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3907e0))&65535u));return;} }
case UINT32_C(0x3907bd): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x3907bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x3907c1): { /* mov word ptr es:[0x96], 0x19 */ tick(s,UINT32_C(0x3907c1),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x19),16); }
case UINT32_C(0x3907c8): { /* mov ax, bx */ tick(s,UINT32_C(0x3907c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907ca): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3907ca),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907cd): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3907cd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3907d1): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x3907d1),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3907d5): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x3907d5),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3907da): { /* mov al, 0xd */ tick(s,UINT32_C(0x3907da),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3907dc): { /* jmp 0x391258 */ tick(s,UINT32_C(0x3907dc),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x3907df): { /* nop  */ tick(s,UINT32_C(0x3907df),1);  }
case UINT32_C(0x3907e0): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3907e0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3907e3): { /* push ax */ tick(s,UINT32_C(0x3907e3),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3907e4): { /* lcall 0x230, 0x30e */ tick(s,UINT32_C(0x3907e4),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x30e);push(s,s->seg[CS],16);push(s,UINT32_C(0x7e9),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x3907e9): { /* add sp, 2 */ tick(s,UINT32_C(0x3907e9),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907ec): { /* sub ah, ah */ tick(s,UINT32_C(0x3907ec),2); uint32_t a=((s->r[0] >> 8) & UINT32_C(0xff)),b=((s->r[0] >> 8) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffff00ff)) | (((v) & UINT32_C(0xff)) << 8); }
case UINT32_C(0x3907ee): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3907ee),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3907f2): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x3907f2),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907f7): { /* mov bx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x3907f7),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907fc): { /* shl cx, 1 */ tick(s,UINT32_C(0x3907fc),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3907fe): { /* rcl bx, 1 */ tick(s,UINT32_C(0x3907fe),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390800): { /* shl cx, 1 */ tick(s,UINT32_C(0x390800),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390802): { /* rcl bx, 1 */ tick(s,UINT32_C(0x390802),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390804): { /* shl cx, 1 */ tick(s,UINT32_C(0x390804),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390806): { /* rcl bx, 1 */ tick(s,UINT32_C(0x390806),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390808): { /* shl cx, 1 */ tick(s,UINT32_C(0x390808),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39080a): { /* rcl bx, 1 */ tick(s,UINT32_C(0x39080a),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39080c): { /* or ax, cx */ tick(s,UINT32_C(0x39080c),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39080e): { /* mov dx, bx */ tick(s,UINT32_C(0x39080e),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390810): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390810),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390814): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x390814),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390819): { /* jmp 0x3907a2 */ if(rd(s,UINT32_C(0x390819),16)==0x9090){record_tick(s,UINT32_C(0x390819));record_tick(s,UINT32_C(0x39081a));s->ip=UINT32_C(0x39081b);return;}tick(s,UINT32_C(0x390819),2); s->ip=(sb(s,CS)+((UINT32_C(0x3907a2))&65535u));return; }
case UINT32_C(0x39081b): { /* nop  */ tick(s,UINT32_C(0x39081b),1);  }
case UINT32_C(0x39081c): { /* mov al, 3 */ tick(s,UINT32_C(0x39081c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x39081e): { /* jmp 0x391258 */ tick(s,UINT32_C(0x39081e),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390821): { /* jmp 0x390977 */ tick(s,UINT32_C(0x390821),3); s->ip=(sb(s,CS)+((UINT32_C(0x390977))&65535u));return; }
case UINT32_C(0x390824): { /* cmp byte ptr es:[bx], 0x51 */ tick(s,UINT32_C(0x390824),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x51),v=alu(s,2,a,b,8); }
case UINT32_C(0x390828): { /* je 0x39083f */ tick(s,UINT32_C(0x390828),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39083f))&65535u));return;} }
case UINT32_C(0x39082a): { /* cmp byte ptr es:[bx], 0x71 */ tick(s,UINT32_C(0x39082a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x71),v=alu(s,2,a,b,8); }
case UINT32_C(0x39082e): { /* je 0x39083f */ tick(s,UINT32_C(0x39082e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39083f))&65535u));return;} }
case UINT32_C(0x390830): { /* cmp byte ptr es:[bx], 0x4f */ tick(s,UINT32_C(0x390830),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4f),v=alu(s,2,a,b,8); }
case UINT32_C(0x390834): { /* je 0x39083f */ tick(s,UINT32_C(0x390834),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39083f))&65535u));return;} }
case UINT32_C(0x390836): { /* cmp byte ptr es:[bx], 0x6f */ tick(s,UINT32_C(0x390836),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x6f),v=alu(s,2,a,b,8); }
case UINT32_C(0x39083a): { /* je 0x39083f */ tick(s,UINT32_C(0x39083a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x39083f))&65535u));return;} }
case UINT32_C(0x39083c): { /* jmp 0x3908d0 */ tick(s,UINT32_C(0x39083c),3); s->ip=(sb(s,CS)+((UINT32_C(0x3908d0))&65535u));return; }
case UINT32_C(0x39083f): { /* dec word ptr [bp - 0xc] */ tick(s,UINT32_C(0x39083f),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390842): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x390842),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x390846): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x390846),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x39084c): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39084c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390850): { /* sub ax, ax */ tick(s,UINT32_C(0x390850),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390852): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390852),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390856): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390856),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39085a): { /* jmp 0x39085f */ if(rd(s,UINT32_C(0x39085a),16)==0x9090){record_tick(s,UINT32_C(0x39085a));record_tick(s,UINT32_C(0x39085b));s->ip=UINT32_C(0x39085c);return;}tick(s,UINT32_C(0x39085a),2); s->ip=(sb(s,CS)+((UINT32_C(0x39085f))&65535u));return; }
case UINT32_C(0x39085c): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x39085c),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x39085f): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x39085f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390862): { /* cmp word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x390862),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x390865): { /* jb 0x3908c8 */ tick(s,UINT32_C(0x390865),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x3908c8))&65535u));return;} }
case UINT32_C(0x390867): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x390867),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39086a): { /* cmp byte ptr es:[bx], 0x30 */ tick(s,UINT32_C(0x39086a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x39086e): { /* jl 0x390876 */ tick(s,UINT32_C(0x39086e),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x390876))&65535u));return;} }
case UINT32_C(0x390870): { /* cmp byte ptr es:[bx], 0x37 */ tick(s,UINT32_C(0x390870),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x390874): { /* jle 0x390896 */ tick(s,UINT32_C(0x390874),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x390896))&65535u));return;} }
case UINT32_C(0x390876): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x390876),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x39087a): { /* mov word ptr es:[0x96], 0x19 */ tick(s,UINT32_C(0x39087a),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x19),16); }
case UINT32_C(0x390881): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x390881),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390884): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390884),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390888): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x390888),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39088c): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x39088c),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390891): { /* mov al, 0xd */ tick(s,UINT32_C(0x390891),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390893): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390893),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390896): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390896),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390899): { /* cwde  */ tick(s,UINT32_C(0x390899),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39089a): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x39089a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39089d): { /* cdq  */ tick(s,UINT32_C(0x39089d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39089e): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39089e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3908a2): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x3908a2),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908a7): { /* mov bx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x3908a7),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908ac): { /* shl cx, 1 */ tick(s,UINT32_C(0x3908ac),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908ae): { /* rcl bx, 1 */ tick(s,UINT32_C(0x3908ae),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908b0): { /* shl cx, 1 */ tick(s,UINT32_C(0x3908b0),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908b2): { /* rcl bx, 1 */ tick(s,UINT32_C(0x3908b2),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908b4): { /* shl cx, 1 */ tick(s,UINT32_C(0x3908b4),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908b6): { /* rcl bx, 1 */ tick(s,UINT32_C(0x3908b6),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908b8): { /* or cx, ax */ tick(s,UINT32_C(0x3908b8),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908ba): { /* or bx, dx */ tick(s,UINT32_C(0x3908ba),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[2] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908bc): { /* mov word ptr es:[0x1156], cx */ tick(s,UINT32_C(0x3908bc),5); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3908c1): { /* mov word ptr es:[0x1158], bx */ tick(s,UINT32_C(0x3908c1),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3908c6): { /* jmp 0x39085c */ if(rd(s,UINT32_C(0x3908c6),16)==0x9090){record_tick(s,UINT32_C(0x3908c6));record_tick(s,UINT32_C(0x3908c7));s->ip=UINT32_C(0x3908c8);return;}tick(s,UINT32_C(0x3908c6),2); s->ip=(sb(s,CS)+((UINT32_C(0x39085c))&65535u));return; }
case UINT32_C(0x3908c8): { /* mov al, 3 */ tick(s,UINT32_C(0x3908c8),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3908ca): { /* jmp 0x391258 */ tick(s,UINT32_C(0x3908ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x3908cd): { /* jmp 0x390977 */ tick(s,UINT32_C(0x3908cd),3); s->ip=(sb(s,CS)+((UINT32_C(0x390977))&65535u));return; }
case UINT32_C(0x3908d0): { /* cmp byte ptr es:[bx], 0x42 */ tick(s,UINT32_C(0x3908d0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x42),v=alu(s,2,a,b,8); }
case UINT32_C(0x3908d4): { /* je 0x3908df */ tick(s,UINT32_C(0x3908d4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3908df))&65535u));return;} }
case UINT32_C(0x3908d6): { /* cmp byte ptr es:[bx], 0x62 */ tick(s,UINT32_C(0x3908d6),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x62),v=alu(s,2,a,b,8); }
case UINT32_C(0x3908da): { /* je 0x3908df */ tick(s,UINT32_C(0x3908da),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3908df))&65535u));return;} }
case UINT32_C(0x3908dc): { /* jmp 0x390968 */ tick(s,UINT32_C(0x3908dc),3); s->ip=(sb(s,CS)+((UINT32_C(0x390968))&65535u));return; }
case UINT32_C(0x3908df): { /* dec word ptr [bp - 0xc] */ tick(s,UINT32_C(0x3908df),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3908e2): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x3908e2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x3908e6): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x3908e6),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x3908ec): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3908ec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3908f0): { /* sub ax, ax */ tick(s,UINT32_C(0x3908f0),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3908f2): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x3908f2),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3908f6): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x3908f6),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3908fa): { /* jmp 0x3908ff */ if(rd(s,UINT32_C(0x3908fa),16)==0x9090){record_tick(s,UINT32_C(0x3908fa));record_tick(s,UINT32_C(0x3908fb));s->ip=UINT32_C(0x3908fc);return;}tick(s,UINT32_C(0x3908fa),2); s->ip=(sb(s,CS)+((UINT32_C(0x3908ff))&65535u));return; }
case UINT32_C(0x3908fc): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x3908fc),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x3908ff): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x3908ff),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390902): { /* cmp word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x390902),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x390905): { /* jb 0x390960 */ tick(s,UINT32_C(0x390905),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x390960))&65535u));return;} }
case UINT32_C(0x390907): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x390907),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x39090a): { /* cmp byte ptr es:[bx], 0x30 */ tick(s,UINT32_C(0x39090a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x39090e): { /* je 0x390936 */ tick(s,UINT32_C(0x39090e),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390936))&65535u));return;} }
case UINT32_C(0x390910): { /* cmp byte ptr es:[bx], 0x31 */ tick(s,UINT32_C(0x390910),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x390914): { /* je 0x390936 */ tick(s,UINT32_C(0x390914),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390936))&65535u));return;} }
case UINT32_C(0x390916): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x390916),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x39091a): { /* mov word ptr es:[0x96], 0x19 */ tick(s,UINT32_C(0x39091a),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x19),16); }
case UINT32_C(0x390921): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x390921),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390924): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390924),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390928): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x390928),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39092c): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x39092c),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390931): { /* mov al, 0xd */ tick(s,UINT32_C(0x390931),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390933): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390933),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390936): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390936),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390939): { /* cwde  */ tick(s,UINT32_C(0x390939),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39093a): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x39093a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39093d): { /* cdq  */ tick(s,UINT32_C(0x39093d),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39093e): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x39093e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390942): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x390942),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390947): { /* mov bx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x390947),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39094c): { /* shl cx, 1 */ tick(s,UINT32_C(0x39094c),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x39094e): { /* rcl bx, 1 */ tick(s,UINT32_C(0x39094e),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390950): { /* or ax, cx */ tick(s,UINT32_C(0x390950),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390952): { /* or dx, bx */ tick(s,UINT32_C(0x390952),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390954): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390954),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390958): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x390958),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39095d): { /* jmp 0x3908fc */ if(rd(s,UINT32_C(0x39095d),16)==0x9090){record_tick(s,UINT32_C(0x39095d));record_tick(s,UINT32_C(0x39095e));s->ip=UINT32_C(0x39095f);return;}tick(s,UINT32_C(0x39095d),2); s->ip=(sb(s,CS)+((UINT32_C(0x3908fc))&65535u));return; }
case UINT32_C(0x39095f): { /* nop  */ tick(s,UINT32_C(0x39095f),1);  }
case UINT32_C(0x390960): { /* mov al, 3 */ tick(s,UINT32_C(0x390960),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390962): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390962),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390965): { /* jmp 0x390977 */ if(rd(s,UINT32_C(0x390965),16)==0x9090){record_tick(s,UINT32_C(0x390965));record_tick(s,UINT32_C(0x390966));s->ip=UINT32_C(0x390967);return;}tick(s,UINT32_C(0x390965),2); s->ip=(sb(s,CS)+((UINT32_C(0x390977))&65535u));return; }
case UINT32_C(0x390967): { /* nop  */ tick(s,UINT32_C(0x390967),1);  }
case UINT32_C(0x390968): { /* cmp byte ptr es:[bx], 0x44 */ tick(s,UINT32_C(0x390968),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x44),v=alu(s,2,a,b,8); }
case UINT32_C(0x39096c): { /* je 0x390974 */ tick(s,UINT32_C(0x39096c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390974))&65535u));return;} }
case UINT32_C(0x39096e): { /* cmp byte ptr es:[bx], 0x64 */ tick(s,UINT32_C(0x39096e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x64),v=alu(s,2,a,b,8); }
case UINT32_C(0x390972): { /* jne 0x390977 */ tick(s,UINT32_C(0x390972),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390977))&65535u));return;} }
case UINT32_C(0x390974): { /* dec word ptr [bp - 0xc] */ tick(s,UINT32_C(0x390974),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390977): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x390977),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x39097b): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x39097b),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x390981): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390981),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390985): { /* sub ax, ax */ tick(s,UINT32_C(0x390985),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390987): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390987),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39098b): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x39098b),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x39098f): { /* jmp 0x390995 */ if(rd(s,UINT32_C(0x39098f),16)==0x9090){record_tick(s,UINT32_C(0x39098f));record_tick(s,UINT32_C(0x390990));s->ip=UINT32_C(0x390991);return;}tick(s,UINT32_C(0x39098f),2); s->ip=(sb(s,CS)+((UINT32_C(0x390995))&65535u));return; }
case UINT32_C(0x390991): { /* nop  */ tick(s,UINT32_C(0x390991),1);  }
case UINT32_C(0x390992): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x390992),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390995): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x390995),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390998): { /* cmp word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x390998),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x39099b): { /* jb 0x390a0a */ tick(s,UINT32_C(0x39099b),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x390a0a))&65535u));return;} }
case UINT32_C(0x39099d): { /* les bx, ptr [bp - 8] */ tick(s,UINT32_C(0x39099d),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x3909a0): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3909a0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3909a3): { /* cwde  */ tick(s,UINT32_C(0x3909a3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909a4): { /* mov si, ax */ tick(s,UINT32_C(0x3909a4),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909a6): { /* test byte ptr [si + 0x665d], 4 */ tick(s,UINT32_C(0x3909a6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x3909ab): { /* jne 0x3909d0 */ tick(s,UINT32_C(0x3909ab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x3909d0))&65535u));return;} }
case UINT32_C(0x3909ad): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x3909ad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x3909b1): { /* mov word ptr es:[0x96], 0x19 */ tick(s,UINT32_C(0x3909b1),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x19),16); }
case UINT32_C(0x3909b8): { /* mov ax, bx */ tick(s,UINT32_C(0x3909b8),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909ba): { /* mov dx, word ptr [bp - 6] */ tick(s,UINT32_C(0x3909ba),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909bd): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x3909bd),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x3909c1): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x3909c1),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3909c5): { /* mov word ptr es:[0x2d52], dx */ tick(s,UINT32_C(0x3909c5),5); wr(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x3909ca): { /* mov al, 0xd */ tick(s,UINT32_C(0x3909ca),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3909cc): { /* jmp 0x391258 */ tick(s,UINT32_C(0x3909cc),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x3909cf): { /* nop  */ tick(s,UINT32_C(0x3909cf),1);  }
case UINT32_C(0x3909d0): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x3909d0),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x3909d3): { /* cwde  */ tick(s,UINT32_C(0x3909d3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909d4): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x3909d4),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909d7): { /* cdq  */ tick(s,UINT32_C(0x3909d7),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909d8): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x3909d8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x3909dc): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x3909dc),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909e1): { /* mov bx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x3909e1),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909e6): { /* mov si, cx */ tick(s,UINT32_C(0x3909e6),2); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((s->r[1] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909e8): { /* mov di, bx */ tick(s,UINT32_C(0x3909e8),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[3] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909ea): { /* shl cx, 1 */ tick(s,UINT32_C(0x3909ea),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909ec): { /* rcl bx, 1 */ tick(s,UINT32_C(0x3909ec),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909ee): { /* shl cx, 1 */ tick(s,UINT32_C(0x3909ee),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909f0): { /* rcl bx, 1 */ tick(s,UINT32_C(0x3909f0),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909f2): { /* add cx, si */ tick(s,UINT32_C(0x3909f2),2); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909f4): { /* adc bx, di */ tick(s,UINT32_C(0x3909f4),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[7] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909f6): { /* shl cx, 1 */ tick(s,UINT32_C(0x3909f6),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909f8): { /* rcl bx, 1 */ tick(s,UINT32_C(0x3909f8),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909fa): { /* add ax, cx */ tick(s,UINT32_C(0x3909fa),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909fc): { /* adc dx, bx */ tick(s,UINT32_C(0x3909fc),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,1,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x3909fe): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x3909fe),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390a02): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x390a02),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390a07): { /* jmp 0x390992 */ if(rd(s,UINT32_C(0x390a07),16)==0x9090){record_tick(s,UINT32_C(0x390a07));record_tick(s,UINT32_C(0x390a08));s->ip=UINT32_C(0x390a09);return;}tick(s,UINT32_C(0x390a07),2); s->ip=(sb(s,CS)+((UINT32_C(0x390992))&65535u));return; }
case UINT32_C(0x390a09): { /* nop  */ tick(s,UINT32_C(0x390a09),1);  }
case UINT32_C(0x390a0a): { /* mov al, 3 */ tick(s,UINT32_C(0x390a0a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390a0c): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390a0c),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390a0f): { /* nop  */ tick(s,UINT32_C(0x390a0f),1);  }
case UINT32_C(0x390a10): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390a10),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390a14): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x390a14),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x390a19): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390a19),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390a1c): { /* cwde  */ tick(s,UINT32_C(0x390a1c),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390a1d): { /* jmp 0x39114e */ tick(s,UINT32_C(0x390a1d),3); s->ip=(sb(s,CS)+((UINT32_C(0x39114e))&65535u));return; }
case UINT32_C(0x390a20): { /* mov al, 5 */ tick(s,UINT32_C(0x390a20),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390a22): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390a22),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390a25): { /* nop  */ tick(s,UINT32_C(0x390a25),1);  }
case UINT32_C(0x390a26): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x390a26),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390a2a): { /* je 0x390a4a */ tick(s,UINT32_C(0x390a2a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390a4a))&65535u));return;} }
case UINT32_C(0x390a2c): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390a2c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390a30): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390a30),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390a35): { /* mov al, byte ptr es:[bx + 1] */ tick(s,UINT32_C(0x390a35),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390a39): { /* mov cx, ax */ tick(s,UINT32_C(0x390a39),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390a3b): { /* cwde  */ tick(s,UINT32_C(0x390a3b),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390a3c): { /* mov bx, ax */ tick(s,UINT32_C(0x390a3c),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390a3e): { /* test byte ptr [bx + 0x665d], 0x80 */ tick(s,UINT32_C(0x390a3e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x390a43): { /* je 0x390a4a */ tick(s,UINT32_C(0x390a43),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390a4a))&65535u));return;} }
case UINT32_C(0x390a45): { /* cmp cl, 0x5f */ tick(s,UINT32_C(0x390a45),3); uint32_t a=((s->r[1] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x390a48): { /* jne 0x390a52 */ tick(s,UINT32_C(0x390a48),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390a52))&65535u));return;} }
case UINT32_C(0x390a4a): { /* mov al, 5 */ tick(s,UINT32_C(0x390a4a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390a4c): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390a4c),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390a4f): { /* jmp 0x390b42 */ tick(s,UINT32_C(0x390a4f),3); s->ip=(sb(s,CS)+((UINT32_C(0x390b42))&65535u));return; }
case UINT32_C(0x390a52): { /* mov word ptr [bp - 0xc], 0x20 */ tick(s,UINT32_C(0x390a52),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x20),16); }
case UINT32_C(0x390a57): { /* sub si, si */ tick(s,UINT32_C(0x390a57),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390a59): { /* mov word ptr [bp - 8], si */ tick(s,UINT32_C(0x390a59),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390a5c): { /* jmp 0x390a5f */ if(rd(s,UINT32_C(0x390a5c),16)==0x9090){record_tick(s,UINT32_C(0x390a5c));record_tick(s,UINT32_C(0x390a5d));s->ip=UINT32_C(0x390a5e);return;}tick(s,UINT32_C(0x390a5c),2); s->ip=(sb(s,CS)+((UINT32_C(0x390a5f))&65535u));return; }
case UINT32_C(0x390a5e): { /* inc si */ tick(s,UINT32_C(0x390a5e),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390a5f): { /* cmp si, 0x10 */ tick(s,UINT32_C(0x390a5f),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x10),v=alu(s,2,a,b,16); }
case UINT32_C(0x390a62): { /* jge 0x390a70 */ tick(s,UINT32_C(0x390a62),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x390a70))&65535u));return;} }
case UINT32_C(0x390a64): { /* mov es, word ptr [0x6e96] */ tick(s,UINT32_C(0x390a64),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e96))&65535u)),16)); }
case UINT32_C(0x390a68): { /* mov byte ptr es:[si + 0x28e6], 0 */ tick(s,UINT32_C(0x390a68),6); wr(s,(sb(s,0)+((UINT32_C(0x28e6) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x390a6e): { /* jmp 0x390a5e */ if(rd(s,UINT32_C(0x390a6e),16)==0x9090){record_tick(s,UINT32_C(0x390a6e));record_tick(s,UINT32_C(0x390a6f));s->ip=UINT32_C(0x390a70);return;}tick(s,UINT32_C(0x390a6e),2); s->ip=(sb(s,CS)+((UINT32_C(0x390a5e))&65535u));return; }
case UINT32_C(0x390a70): { /* mov word ptr [bp - 0x10], 0x28e6 */ tick(s,UINT32_C(0x390a70),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x28e6),16); }
case UINT32_C(0x390a75): { /* mov word ptr [bp - 0xe], 0x338 */ tick(s,UINT32_C(0x390a75),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x338),16); }
case UINT32_C(0x390a7a): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390a7a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390a7e): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390a7e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390a83): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390a83),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390a87): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390a87),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390a8c): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x390a8c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x390a90): { /* jne 0x390a9e */ tick(s,UINT32_C(0x390a90),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390a9e))&65535u));return;} }
case UINT32_C(0x390a92): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390a92),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390a96): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390a96),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390a9b): { /* jmp 0x390a83 */ if(rd(s,UINT32_C(0x390a9b),16)==0x9090){record_tick(s,UINT32_C(0x390a9b));record_tick(s,UINT32_C(0x390a9c));s->ip=UINT32_C(0x390a9d);return;}tick(s,UINT32_C(0x390a9b),2); s->ip=(sb(s,CS)+((UINT32_C(0x390a83))&65535u));return; }
case UINT32_C(0x390a9d): { /* nop  */ tick(s,UINT32_C(0x390a9d),1);  }
case UINT32_C(0x390a9e): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390a9e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390aa2): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x390aa2),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x390aa7): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390aa7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390aaa): { /* mov cx, ax */ tick(s,UINT32_C(0x390aaa),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390aac): { /* cwde  */ tick(s,UINT32_C(0x390aac),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390aad): { /* mov bx, ax */ tick(s,UINT32_C(0x390aad),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390aaf): { /* test byte ptr [bx + 0x665d], 0x80 */ tick(s,UINT32_C(0x390aaf),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x390ab4): { /* je 0x390ade */ tick(s,UINT32_C(0x390ab4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390ade))&65535u));return;} }
case UINT32_C(0x390ab6): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x390ab6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390ab9): { /* cmp word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x390ab9),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x390abc): { /* jle 0x390ad0 */ tick(s,UINT32_C(0x390abc),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x390ad0))&65535u));return;} }
case UINT32_C(0x390abe): { /* push cx */ tick(s,UINT32_C(0x390abe),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390abf): { /* lcall 0x230, 0x30e */ tick(s,UINT32_C(0x390abf),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x30e);push(s,s->seg[CS],16);push(s,UINT32_C(0xac4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390ac4): { /* add sp, 2 */ tick(s,UINT32_C(0x390ac4),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390ac7): { /* shl al, 4 */ tick(s,UINT32_C(0x390ac7),3); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xff)),UINT32_C(0x4),8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390aca): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x390aca),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390acd): { /* mov byte ptr es:[bx], al */ tick(s,UINT32_C(0x390acd),3); wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x390ad0): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390ad0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390ad4): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390ad4),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390ad9): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x390ad9),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390adc): { /* jmp 0x390ae0 */ if(rd(s,UINT32_C(0x390adc),16)==0x9090){record_tick(s,UINT32_C(0x390adc));record_tick(s,UINT32_C(0x390add));s->ip=UINT32_C(0x390ade);return;}tick(s,UINT32_C(0x390adc),2); s->ip=(sb(s,CS)+((UINT32_C(0x390ae0))&65535u));return; }
case UINT32_C(0x390ade): { /* jmp 0x390b3c */ if(rd(s,UINT32_C(0x390ade),16)==0x9090){record_tick(s,UINT32_C(0x390ade));record_tick(s,UINT32_C(0x390adf));s->ip=UINT32_C(0x390ae0);return;}tick(s,UINT32_C(0x390ade),2); s->ip=(sb(s,CS)+((UINT32_C(0x390b3c))&65535u));return; }
case UINT32_C(0x390ae0): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390ae0),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390ae5): { /* cmp byte ptr es:[bx], 0x5f */ tick(s,UINT32_C(0x390ae5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x390ae9): { /* jne 0x390af6 */ tick(s,UINT32_C(0x390ae9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390af6))&65535u));return;} }
case UINT32_C(0x390aeb): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390aeb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390aef): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390aef),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390af4): { /* jmp 0x390ae0 */ if(rd(s,UINT32_C(0x390af4),16)==0x9090){record_tick(s,UINT32_C(0x390af4));record_tick(s,UINT32_C(0x390af5));s->ip=UINT32_C(0x390af6);return;}tick(s,UINT32_C(0x390af4),2); s->ip=(sb(s,CS)+((UINT32_C(0x390ae0))&65535u));return; }
case UINT32_C(0x390af6): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390af6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390afa): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x390afa),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x390aff): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390aff),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390b02): { /* mov cx, ax */ tick(s,UINT32_C(0x390b02),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390b04): { /* cwde  */ tick(s,UINT32_C(0x390b04),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390b05): { /* mov bx, ax */ tick(s,UINT32_C(0x390b05),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390b07): { /* test byte ptr [bx + 0x665d], 0x80 */ tick(s,UINT32_C(0x390b07),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x665d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x80),v=alu(s,4,a,b,8); }
case UINT32_C(0x390b0c): { /* je 0x390b36 */ tick(s,UINT32_C(0x390b0c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390b36))&65535u));return;} }
case UINT32_C(0x390b0e): { /* mov ax, word ptr [bp - 8] */ tick(s,UINT32_C(0x390b0e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390b11): { /* cmp word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x390b11),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16); }
case UINT32_C(0x390b14): { /* jle 0x390b28 */ tick(s,UINT32_C(0x390b14),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x390b28))&65535u));return;} }
case UINT32_C(0x390b16): { /* push cx */ tick(s,UINT32_C(0x390b16),1); push(s,((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390b17): { /* lcall 0x230, 0x30e */ tick(s,UINT32_C(0x390b17),5); uint32_t selector=UINT32_C(0x230),offset=UINT32_C(0x30e);push(s,s->seg[CS],16);push(s,UINT32_C(0xb1c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390b1c): { /* add sp, 2 */ tick(s,UINT32_C(0x390b1c),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390b1f): { /* les bx, ptr [bp - 0x10] */ tick(s,UINT32_C(0x390b1f),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390b22): { /* or byte ptr es:[bx], al */ tick(s,UINT32_C(0x390b22),3); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,5,a,b,8);wr(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v,8); }
case UINT32_C(0x390b25): { /* inc word ptr [bp - 0x10] */ tick(s,UINT32_C(0x390b25),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390b28): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390b28),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390b2c): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390b2c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390b31): { /* inc word ptr [bp - 8] */ tick(s,UINT32_C(0x390b31),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x390b34): { /* jmp 0x390b38 */ if(rd(s,UINT32_C(0x390b34),16)==0x9090){record_tick(s,UINT32_C(0x390b34));record_tick(s,UINT32_C(0x390b35));s->ip=UINT32_C(0x390b36);return;}tick(s,UINT32_C(0x390b34),2); s->ip=(sb(s,CS)+((UINT32_C(0x390b38))&65535u));return; }
case UINT32_C(0x390b36): { /* jmp 0x390b3c */ if(rd(s,UINT32_C(0x390b36),16)==0x9090){record_tick(s,UINT32_C(0x390b36));record_tick(s,UINT32_C(0x390b37));s->ip=UINT32_C(0x390b38);return;}tick(s,UINT32_C(0x390b36),2); s->ip=(sb(s,CS)+((UINT32_C(0x390b3c))&65535u));return; }
case UINT32_C(0x390b38): { /* jmp 0x390a83 */ tick(s,UINT32_C(0x390b38),3); s->ip=(sb(s,CS)+((UINT32_C(0x390a83))&65535u));return; }
case UINT32_C(0x390b3b): { /* nop  */ tick(s,UINT32_C(0x390b3b),1);  }
case UINT32_C(0x390b3c): { /* mov al, 0x11 */ tick(s,UINT32_C(0x390b3c),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x11)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390b3e): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390b3e),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390b41): { /* nop  */ tick(s,UINT32_C(0x390b41),1);  }
case UINT32_C(0x390b42): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x390b42),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390b46): { /* jne 0x390b4e */ tick(s,UINT32_C(0x390b46),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390b4e))&65535u));return;} }
case UINT32_C(0x390b48): { /* mov al, 5 */ tick(s,UINT32_C(0x390b48),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390b4a): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390b4a),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390b4d): { /* nop  */ tick(s,UINT32_C(0x390b4d),1);  }
case UINT32_C(0x390b4e): { /* mov es, word ptr [0x6e98] */ tick(s,UINT32_C(0x390b4e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e98))&65535u)),16)); }
case UINT32_C(0x390b52): { /* inc byte ptr es:[0x114f] */ tick(s,UINT32_C(0x390b52),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),v,8); }
case UINT32_C(0x390b57): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390b57),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390b5b): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390b5b),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390b60): { /* sub al, al */ tick(s,UINT32_C(0x390b60),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,2,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390b62): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390b62),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390b65): { /* nop  */ tick(s,UINT32_C(0x390b65),1);  }
case UINT32_C(0x390b66): { /* mov es, word ptr [0x6e98] */ tick(s,UINT32_C(0x390b66),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e98))&65535u)),16)); }
case UINT32_C(0x390b6a): { /* dec byte ptr es:[0x114f] */ tick(s,UINT32_C(0x390b6a),5); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),8),1,8);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x114f))&65535u)),v,8); }
case UINT32_C(0x390b6f): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390b6f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390b73): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390b73),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390b78): { /* mov al, 1 */ tick(s,UINT32_C(0x390b78),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x1)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390b7a): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390b7a),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390b7d): { /* nop  */ tick(s,UINT32_C(0x390b7d),1);  }
case UINT32_C(0x390b7e): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390b7e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390b82): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390b82),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390b87): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390b87),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390b8c): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x390b8c),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x390b90): { /* jne 0x390bac */ tick(s,UINT32_C(0x390b90),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390bac))&65535u));return;} }
case UINT32_C(0x390b92): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x390b92),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390b95): { /* mov cx, es */ tick(s,UINT32_C(0x390b95),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390b97): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390b97),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390b9b): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x390b9b),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390b9f): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390b9f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390ba3): { /* mov byte ptr es:[0x33f4], 8 */ tick(s,UINT32_C(0x390ba3),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x8),8); }
case UINT32_C(0x390ba9): { /* jmp 0x390bb6 */ if(rd(s,UINT32_C(0x390ba9),16)==0x9090){record_tick(s,UINT32_C(0x390ba9));record_tick(s,UINT32_C(0x390baa));s->ip=UINT32_C(0x390bab);return;}tick(s,UINT32_C(0x390ba9),2); s->ip=(sb(s,CS)+((UINT32_C(0x390bb6))&65535u));return; }
case UINT32_C(0x390bab): { /* nop  */ tick(s,UINT32_C(0x390bab),1);  }
case UINT32_C(0x390bac): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390bac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390bb0): { /* mov byte ptr es:[0x33f4], 7 */ tick(s,UINT32_C(0x390bb0),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x7),8); }
case UINT32_C(0x390bb6): { /* mov al, 2 */ tick(s,UINT32_C(0x390bb6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390bb8): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390bb8),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390bbb): { /* nop  */ tick(s,UINT32_C(0x390bbb),1);  }
case UINT32_C(0x390bbc): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x390bbc),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390bc0): { /* jne 0x390bc8 */ tick(s,UINT32_C(0x390bc0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390bc8))&65535u));return;} }
case UINT32_C(0x390bc2): { /* mov al, 5 */ tick(s,UINT32_C(0x390bc2),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x5)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390bc4): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390bc4),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390bc7): { /* nop  */ tick(s,UINT32_C(0x390bc7),1);  }
case UINT32_C(0x390bc8): { /* mov es, word ptr [0x6e8c] */ tick(s,UINT32_C(0x390bc8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e8c))&65535u)),16)); }
case UINT32_C(0x390bcc): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x390bcc),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390bd2): { /* je 0x390be4 */ tick(s,UINT32_C(0x390bd2),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390be4))&65535u));return;} }
case UINT32_C(0x390bd4): { /* push 0x338 */ tick(s,UINT32_C(0x390bd4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x390bd7): { /* push 0x357e */ tick(s,UINT32_C(0x390bd7),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x390bda): { /* lcall 0x228, 0x1356 */ tick(s,UINT32_C(0x390bda),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x1356);push(s,s->seg[CS],16);push(s,UINT32_C(0xbdf),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390bdf): { /* add sp, 4 */ tick(s,UINT32_C(0x390bdf),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390be2): { /* jmp 0x390bf2 */ if(rd(s,UINT32_C(0x390be2),16)==0x9090){record_tick(s,UINT32_C(0x390be2));record_tick(s,UINT32_C(0x390be3));s->ip=UINT32_C(0x390be4);return;}tick(s,UINT32_C(0x390be2),2); s->ip=(sb(s,CS)+((UINT32_C(0x390bf2))&65535u));return; }
case UINT32_C(0x390be4): { /* push 0x338 */ tick(s,UINT32_C(0x390be4),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x390be7): { /* push 0x357e */ tick(s,UINT32_C(0x390be7),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x390bea): { /* lcall 0x228, 0x11ba */ tick(s,UINT32_C(0x390bea),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x11ba);push(s,s->seg[CS],16);push(s,UINT32_C(0xbef),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390bef): { /* add sp, 4 */ tick(s,UINT32_C(0x390bef),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390bf2): { /* push 0 */ tick(s,UINT32_C(0x390bf2),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x390bf4): { /* push 1 */ tick(s,UINT32_C(0x390bf4),2); push(s,UINT32_C(0x1),16); }
case UINT32_C(0x390bf6): { /* push 0x338 */ tick(s,UINT32_C(0x390bf6),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x390bf9): { /* push 0x357e */ tick(s,UINT32_C(0x390bf9),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x390bfc): { /* lcall 0x228, 0x368 */ tick(s,UINT32_C(0x390bfc),5); uint32_t selector=UINT32_C(0x228),offset=UINT32_C(0x368);push(s,s->seg[CS],16);push(s,UINT32_C(0xc01),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390c01): { /* add sp, 8 */ tick(s,UINT32_C(0x390c01),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390c04): { /* mov byte ptr [bp - 0x10], al */ tick(s,UINT32_C(0x390c04),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x390c07): { /* cmp al, 2 */ tick(s,UINT32_C(0x390c07),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=UINT32_C(0x2),v=alu(s,2,a,b,8); }
case UINT32_C(0x390c09): { /* jne 0x390c6a */ tick(s,UINT32_C(0x390c09),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390c6a))&65535u));return;} }
case UINT32_C(0x390c0b): { /* mov es, word ptr [0x6e8c] */ tick(s,UINT32_C(0x390c0b),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e8c))&65535u)),16)); }
case UINT32_C(0x390c0f): { /* cmp byte ptr es:[0x3405], 0 */ tick(s,UINT32_C(0x390c0f),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3405))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390c15): { /* je 0x390c34 */ tick(s,UINT32_C(0x390c15),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390c34))&65535u));return;} }
case UINT32_C(0x390c17): { /* push 0x228 */ tick(s,UINT32_C(0x390c17),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x390c1a): { /* push 0x288 */ tick(s,UINT32_C(0x390c1a),3); push(s,UINT32_C(0x288),16); }
case UINT32_C(0x390c1d): { /* push 0x338 */ tick(s,UINT32_C(0x390c1d),3); push(s,UINT32_C(0x338),16); }
case UINT32_C(0x390c20): { /* push 0x357e */ tick(s,UINT32_C(0x390c20),3); push(s,UINT32_C(0x357e),16); }
case UINT32_C(0x390c23): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x390c23),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0xc28),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390c28): { /* add sp, 8 */ tick(s,UINT32_C(0x390c28),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390c2b): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x390c2b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390c2e): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x390c2e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390c31): { /* jmp 0x390c56 */ if(rd(s,UINT32_C(0x390c31),16)==0x9090){record_tick(s,UINT32_C(0x390c31));record_tick(s,UINT32_C(0x390c32));s->ip=UINT32_C(0x390c33);return;}tick(s,UINT32_C(0x390c31),2); s->ip=(sb(s,CS)+((UINT32_C(0x390c56))&65535u));return; }
case UINT32_C(0x390c33): { /* nop  */ tick(s,UINT32_C(0x390c33),1);  }
case UINT32_C(0x390c34): { /* push 0x228 */ tick(s,UINT32_C(0x390c34),3); push(s,UINT32_C(0x228),16); }
case UINT32_C(0x390c37): { /* push 0x288 */ tick(s,UINT32_C(0x390c37),3); push(s,UINT32_C(0x288),16); }
case UINT32_C(0x390c3a): { /* mov es, word ptr [0x6e9c] */ tick(s,UINT32_C(0x390c3a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9c))&65535u)),16)); }
case UINT32_C(0x390c3e): { /* push word ptr es:[0x3c] */ tick(s,UINT32_C(0x390c3e),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3c))&65535u)),16),16); }
case UINT32_C(0x390c43): { /* push word ptr es:[0x3a] */ tick(s,UINT32_C(0x390c43),5); push(s,rd(s,(sb(s,0)+((UINT32_C(0x3a))&65535u)),16),16); }
case UINT32_C(0x390c48): { /* lcall 0x210, 0xfe */ tick(s,UINT32_C(0x390c48),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xfe);push(s,s->seg[CS],16);push(s,UINT32_C(0xc4d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390c4d): { /* add sp, 8 */ tick(s,UINT32_C(0x390c4d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390c50): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x390c50),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390c53): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x390c53),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390c56): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x390c56),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390c59): { /* mov al, byte ptr es:[bx + 8] */ tick(s,UINT32_C(0x390c59),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390c5d): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390c5d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390c61): { /* mov byte ptr es:[0x33f4], al */ tick(s,UINT32_C(0x390c61),4); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x390c65): { /* mov byte ptr [0xe2c], 1 */ tick(s,UINT32_C(0x390c65),5); wr(s,(sb(s,3)+((UINT32_C(0xe2c))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x390c6a): { /* mov al, byte ptr [bp - 0x10] */ tick(s,UINT32_C(0x390c6a),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff0) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390c6d): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390c6d),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390c70): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390c70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390c74): { /* mov byte ptr es:[0x33f4], 1 */ tick(s,UINT32_C(0x390c74),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x1),8); }
case UINT32_C(0x390c7a): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390c7a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390c7e): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390c7e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390c83): { /* mov al, 2 */ tick(s,UINT32_C(0x390c83),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390c85): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390c85),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390c88): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390c88),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390c8c): { /* mov byte ptr es:[0x33f4], 3 */ tick(s,UINT32_C(0x390c8c),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x3),8); }
case UINT32_C(0x390c92): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390c92),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390c96): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390c96),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390c9b): { /* mov al, 2 */ tick(s,UINT32_C(0x390c9b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390c9d): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390c9d),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390ca0): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390ca0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390ca4): { /* mov byte ptr es:[0x33f4], 0xa */ tick(s,UINT32_C(0x390ca4),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0xa),8); }
case UINT32_C(0x390caa): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390caa),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390cae): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390cae),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390cb3): { /* mov al, 2 */ tick(s,UINT32_C(0x390cb3),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390cb5): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390cb5),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390cb8): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390cb8),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390cbc): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390cbc),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390cc1): { /* cmp byte ptr [bp + 6], 0 */ tick(s,UINT32_C(0x390cc1),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390cc5): { /* jne 0x390cd6 */ tick(s,UINT32_C(0x390cc5),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390cd6))&65535u));return;} }
case UINT32_C(0x390cc7): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390cc7),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390ccb): { /* mov byte ptr es:[0x33f4], 9 */ tick(s,UINT32_C(0x390ccb),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x9),8); }
case UINT32_C(0x390cd1): { /* mov al, 2 */ tick(s,UINT32_C(0x390cd1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390cd3): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390cd3),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390cd6): { /* mov es, word ptr [0x6e9e] */ tick(s,UINT32_C(0x390cd6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9e))&65535u)),16)); }
case UINT32_C(0x390cda): { /* mov al, byte ptr es:[0xad6] */ tick(s,UINT32_C(0x390cda),4); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0xad6))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390cde): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x390cde),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x390ce2): { /* mov byte ptr es:[0x28cc], al */ tick(s,UINT32_C(0x390ce2),4); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x390ce6): { /* mov es, word ptr [0x6ea0] */ tick(s,UINT32_C(0x390ce6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ea0))&65535u)),16)); }
case UINT32_C(0x390cea): { /* mov ax, word ptr es:[0xd32] */ tick(s,UINT32_C(0x390cea),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd32))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390cee): { /* mov dx, word ptr es:[0xd34] */ tick(s,UINT32_C(0x390cee),5); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0xd34))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390cf3): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390cf3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390cf7): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390cf7),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390cfb): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x390cfb),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390d00): { /* mov es, word ptr [0x6ea2] */ tick(s,UINT32_C(0x390d00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ea2))&65535u)),16)); }
case UINT32_C(0x390d04): { /* cmp byte ptr es:[0x3417], 0 */ tick(s,UINT32_C(0x390d04),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3417))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390d0a): { /* je 0x390d3a */ tick(s,UINT32_C(0x390d0a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390d3a))&65535u));return;} }
case UINT32_C(0x390d0c): { /* mov es, word ptr [0x6ea4] */ tick(s,UINT32_C(0x390d0c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ea4))&65535u)),16)); }
case UINT32_C(0x390d10): { /* cmp byte ptr es:[0x3416], 0 */ tick(s,UINT32_C(0x390d10),6); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x3416))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390d16): { /* je 0x390d32 */ tick(s,UINT32_C(0x390d16),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390d32))&65535u));return;} }
case UINT32_C(0x390d18): { /* lcall 0x140, 2 */ tick(s,UINT32_C(0x390d18),5); uint32_t selector=UINT32_C(0x140),offset=UINT32_C(0x2);push(s,s->seg[CS],16);push(s,UINT32_C(0xd1d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x390d1d): { /* mov es, word ptr [0x6ea6] */ tick(s,UINT32_C(0x390d1d),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6ea6))&65535u)),16)); }
case UINT32_C(0x390d21): { /* mov word ptr es:[0xac2], ax */ tick(s,UINT32_C(0x390d21),4); wr(s,(sb(s,0)+((UINT32_C(0xac2))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390d25): { /* mov word ptr es:[0xac4], dx */ tick(s,UINT32_C(0x390d25),5); wr(s,(sb(s,0)+((UINT32_C(0xac4))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390d2a): { /* mov al, 6 */ tick(s,UINT32_C(0x390d2a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x6)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390d2c): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390d2c),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390d2f): { /* jmp 0x390d38 */ if(rd(s,UINT32_C(0x390d2f),16)==0x9090){record_tick(s,UINT32_C(0x390d2f));record_tick(s,UINT32_C(0x390d30));s->ip=UINT32_C(0x390d31);return;}tick(s,UINT32_C(0x390d2f),2); s->ip=(sb(s,CS)+((UINT32_C(0x390d38))&65535u));return; }
case UINT32_C(0x390d31): { /* nop  */ tick(s,UINT32_C(0x390d31),1);  }
case UINT32_C(0x390d32): { /* mov al, 0x12 */ tick(s,UINT32_C(0x390d32),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x12)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390d34): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390d34),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390d37): { /* nop  */ tick(s,UINT32_C(0x390d37),1);  }
case UINT32_C(0x390d38): { /* jmp 0x390d40 */ if(rd(s,UINT32_C(0x390d38),16)==0x9090){record_tick(s,UINT32_C(0x390d38));record_tick(s,UINT32_C(0x390d39));s->ip=UINT32_C(0x390d3a);return;}tick(s,UINT32_C(0x390d38),2); s->ip=(sb(s,CS)+((UINT32_C(0x390d40))&65535u));return; }
case UINT32_C(0x390d3a): { /* mov al, 0x12 */ tick(s,UINT32_C(0x390d3a),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x12)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390d3c): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390d3c),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390d3f): { /* nop  */ tick(s,UINT32_C(0x390d3f),1);  }
case UINT32_C(0x390d40): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390d40),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390d44): { /* mov byte ptr es:[0x33f4], 6 */ tick(s,UINT32_C(0x390d44),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x6),8); }
case UINT32_C(0x390d4a): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390d4a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390d4e): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390d4e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390d53): { /* mov al, 2 */ tick(s,UINT32_C(0x390d53),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390d55): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390d55),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390d58): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390d58),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390d5c): { /* mov byte ptr es:[0x33f4], 5 */ tick(s,UINT32_C(0x390d5c),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x5),8); }
case UINT32_C(0x390d62): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390d62),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390d66): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390d66),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390d6b): { /* mov al, 2 */ tick(s,UINT32_C(0x390d6b),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390d6d): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390d6d),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390d70): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390d70),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390d74): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390d74),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390d79): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390d79),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390d7e): { /* cmp byte ptr es:[bx], 0x3e */ tick(s,UINT32_C(0x390d7e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x390d82): { /* jne 0x390d9e */ tick(s,UINT32_C(0x390d82),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390d9e))&65535u));return;} }
case UINT32_C(0x390d84): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x390d84),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390d87): { /* mov cx, es */ tick(s,UINT32_C(0x390d87),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390d89): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390d89),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390d8d): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x390d8d),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390d91): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390d91),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390d95): { /* mov byte ptr es:[0x33f4], 0xb */ tick(s,UINT32_C(0x390d95),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0xb),8); }
case UINT32_C(0x390d9b): { /* jmp 0x390dcc */ if(rd(s,UINT32_C(0x390d9b),16)==0x9090){record_tick(s,UINT32_C(0x390d9b));record_tick(s,UINT32_C(0x390d9c));s->ip=UINT32_C(0x390d9d);return;}tick(s,UINT32_C(0x390d9b),2); s->ip=(sb(s,CS)+((UINT32_C(0x390dcc))&65535u));return; }
case UINT32_C(0x390d9d): { /* nop  */ tick(s,UINT32_C(0x390d9d),1);  }
case UINT32_C(0x390d9e): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390d9e),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390da2): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x390da2),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x390da7): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x390da7),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x390dab): { /* jne 0x390dc2 */ tick(s,UINT32_C(0x390dab),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390dc2))&65535u));return;} }
case UINT32_C(0x390dad): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390dad),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390db1): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390db1),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390db6): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390db6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390dba): { /* mov byte ptr es:[0x33f4], 0x1a */ tick(s,UINT32_C(0x390dba),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x1a),8); }
case UINT32_C(0x390dc0): { /* jmp 0x390dcc */ if(rd(s,UINT32_C(0x390dc0),16)==0x9090){record_tick(s,UINT32_C(0x390dc0));record_tick(s,UINT32_C(0x390dc1));s->ip=UINT32_C(0x390dc2);return;}tick(s,UINT32_C(0x390dc0),2); s->ip=(sb(s,CS)+((UINT32_C(0x390dcc))&65535u));return; }
case UINT32_C(0x390dc2): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390dc2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390dc6): { /* mov byte ptr es:[0x33f4], 0x1b */ tick(s,UINT32_C(0x390dc6),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x1b),8); }
case UINT32_C(0x390dcc): { /* mov al, 2 */ tick(s,UINT32_C(0x390dcc),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390dce): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390dce),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390dd1): { /* nop  */ tick(s,UINT32_C(0x390dd1),1);  }
case UINT32_C(0x390dd2): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390dd2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390dd6): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390dd6),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390ddb): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390ddb),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390de0): { /* cmp byte ptr es:[bx], 0x3c */ tick(s,UINT32_C(0x390de0),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3c),v=alu(s,2,a,b,8); }
case UINT32_C(0x390de4): { /* jne 0x390e00 */ tick(s,UINT32_C(0x390de4),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390e00))&65535u));return;} }
case UINT32_C(0x390de6): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x390de6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390de9): { /* mov cx, es */ tick(s,UINT32_C(0x390de9),2); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((s->seg[0]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390deb): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390deb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390def): { /* mov word ptr es:[0x2d50], ax */ tick(s,UINT32_C(0x390def),4); wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390df3): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390df3),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390df7): { /* mov byte ptr es:[0x33f4], 0xc */ tick(s,UINT32_C(0x390df7),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0xc),8); }
case UINT32_C(0x390dfd): { /* jmp 0x390e52 */ if(rd(s,UINT32_C(0x390dfd),16)==0x9090){record_tick(s,UINT32_C(0x390dfd));record_tick(s,UINT32_C(0x390dfe));s->ip=UINT32_C(0x390dff);return;}tick(s,UINT32_C(0x390dfd),2); s->ip=(sb(s,CS)+((UINT32_C(0x390e52))&65535u));return; }
case UINT32_C(0x390dff): { /* nop  */ tick(s,UINT32_C(0x390dff),1);  }
case UINT32_C(0x390e00): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390e00),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390e04): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x390e04),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x390e09): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x390e09),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x390e0d): { /* jne 0x390e24 */ tick(s,UINT32_C(0x390e0d),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390e24))&65535u));return;} }
case UINT32_C(0x390e0f): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390e0f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390e13): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390e13),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390e18): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390e18),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390e1c): { /* mov byte ptr es:[0x33f4], 0x1c */ tick(s,UINT32_C(0x390e1c),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x1c),8); }
case UINT32_C(0x390e22): { /* jmp 0x390e52 */ if(rd(s,UINT32_C(0x390e22),16)==0x9090){record_tick(s,UINT32_C(0x390e22));record_tick(s,UINT32_C(0x390e23));s->ip=UINT32_C(0x390e24);return;}tick(s,UINT32_C(0x390e22),2); s->ip=(sb(s,CS)+((UINT32_C(0x390e52))&65535u));return; }
case UINT32_C(0x390e24): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390e24),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390e28): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x390e28),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x390e2d): { /* cmp byte ptr es:[bx], 0x3e */ tick(s,UINT32_C(0x390e2d),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3e),v=alu(s,2,a,b,8); }
case UINT32_C(0x390e31): { /* jne 0x390e48 */ tick(s,UINT32_C(0x390e31),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390e48))&65535u));return;} }
case UINT32_C(0x390e33): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390e33),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390e37): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390e37),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390e3c): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390e3c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390e40): { /* mov byte ptr es:[0x33f4], 0xe */ tick(s,UINT32_C(0x390e40),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0xe),8); }
case UINT32_C(0x390e46): { /* jmp 0x390e52 */ if(rd(s,UINT32_C(0x390e46),16)==0x9090){record_tick(s,UINT32_C(0x390e46));record_tick(s,UINT32_C(0x390e47));s->ip=UINT32_C(0x390e48);return;}tick(s,UINT32_C(0x390e46),2); s->ip=(sb(s,CS)+((UINT32_C(0x390e52))&65535u));return; }
case UINT32_C(0x390e48): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390e48),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390e4c): { /* mov byte ptr es:[0x33f4], 0x1d */ tick(s,UINT32_C(0x390e4c),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0x1d),8); }
case UINT32_C(0x390e52): { /* mov al, 2 */ tick(s,UINT32_C(0x390e52),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390e54): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390e54),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390e57): { /* nop  */ tick(s,UINT32_C(0x390e57),1);  }
case UINT32_C(0x390e58): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390e58),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390e5c): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390e5c),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390e61): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390e61),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390e66): { /* cmp byte ptr es:[bx], 0x3d */ tick(s,UINT32_C(0x390e66),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3d),v=alu(s,2,a,b,8); }
case UINT32_C(0x390e6a): { /* je 0x390e7c */ tick(s,UINT32_C(0x390e6a),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390e7c))&65535u));return;} }
case UINT32_C(0x390e6c): { /* mov es, word ptr [0x6e9a] */ tick(s,UINT32_C(0x390e6c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e9a))&65535u)),16)); }
case UINT32_C(0x390e70): { /* mov byte ptr es:[0x33f4], 0xd */ tick(s,UINT32_C(0x390e70),6); wr(s,(sb(s,0)+((UINT32_C(0x33f4))&65535u)),UINT32_C(0xd),8); }
case UINT32_C(0x390e76): { /* mov al, 2 */ tick(s,UINT32_C(0x390e76),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x2)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390e78): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390e78),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390e7b): { /* nop  */ tick(s,UINT32_C(0x390e7b),1);  }
case UINT32_C(0x390e7c): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390e7c),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390e80): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390e80),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390e85): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x390e85),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x390e89): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x390e89),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x390e8f): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390e8f),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390e93): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390e93),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390e98): { /* cmp byte ptr es:[bx], 0x20 */ tick(s,UINT32_C(0x390e98),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x20),v=alu(s,2,a,b,8); }
case UINT32_C(0x390e9c): { /* je 0x390ea4 */ tick(s,UINT32_C(0x390e9c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390ea4))&65535u));return;} }
case UINT32_C(0x390e9e): { /* cmp byte ptr es:[bx], 9 */ tick(s,UINT32_C(0x390e9e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x9),v=alu(s,2,a,b,8); }
case UINT32_C(0x390ea2): { /* jne 0x390eb0 */ tick(s,UINT32_C(0x390ea2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390eb0))&65535u));return;} }
case UINT32_C(0x390ea4): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390ea4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390ea8): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390ea8),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390ead): { /* jmp 0x390e8f */ if(rd(s,UINT32_C(0x390ead),16)==0x9090){record_tick(s,UINT32_C(0x390ead));record_tick(s,UINT32_C(0x390eae));s->ip=UINT32_C(0x390eaf);return;}tick(s,UINT32_C(0x390ead),2); s->ip=(sb(s,CS)+((UINT32_C(0x390e8f))&65535u));return; }
case UINT32_C(0x390eaf): { /* nop  */ tick(s,UINT32_C(0x390eaf),1);  }
case UINT32_C(0x390eb0): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390eb0),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390eb4): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x390eb4),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x390eb9): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x390eb9),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x390ebd): { /* je 0x390ed1 */ tick(s,UINT32_C(0x390ebd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390ed1))&65535u));return;} }
case UINT32_C(0x390ebf): { /* cmp byte ptr es:[bx], 0x3b */ tick(s,UINT32_C(0x390ebf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3b),v=alu(s,2,a,b,8); }
case UINT32_C(0x390ec3): { /* je 0x390ed1 */ tick(s,UINT32_C(0x390ec3),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390ed1))&65535u));return;} }
case UINT32_C(0x390ec5): { /* cmp byte ptr es:[bx], 0x21 */ tick(s,UINT32_C(0x390ec5),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x21),v=alu(s,2,a,b,8); }
case UINT32_C(0x390ec9): { /* je 0x390ed1 */ tick(s,UINT32_C(0x390ec9),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390ed1))&65535u));return;} }
case UINT32_C(0x390ecb): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x390ecb),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390ecf): { /* jne 0x390ee2 */ tick(s,UINT32_C(0x390ecf),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390ee2))&65535u));return;} }
case UINT32_C(0x390ed1): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390ed1),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390ed5): { /* sub ax, ax */ tick(s,UINT32_C(0x390ed5),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390ed7): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390ed7),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390edb): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390edb),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390edf): { /* jmp 0x390ef4 */ if(rd(s,UINT32_C(0x390edf),16)==0x9090){record_tick(s,UINT32_C(0x390edf));record_tick(s,UINT32_C(0x390ee0));s->ip=UINT32_C(0x390ee1);return;}tick(s,UINT32_C(0x390edf),2); s->ip=(sb(s,CS)+((UINT32_C(0x390ef4))&65535u));return; }
case UINT32_C(0x390ee1): { /* nop  */ tick(s,UINT32_C(0x390ee1),1);  }
case UINT32_C(0x390ee2): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390ee2),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390ee6): { /* mov word ptr es:[0x1156], 0xffff */ tick(s,UINT32_C(0x390ee6),7); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x390eed): { /* mov word ptr es:[0x1158], 0xffff */ tick(s,UINT32_C(0x390eed),7); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x390ef4): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390ef4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390ef8): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390ef8),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390efd): { /* cmp byte ptr es:[bx], 0xa */ tick(s,UINT32_C(0x390efd),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0xa),v=alu(s,2,a,b,8); }
case UINT32_C(0x390f01): { /* je 0x390f14 */ tick(s,UINT32_C(0x390f01),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390f14))&65535u));return;} }
case UINT32_C(0x390f03): { /* cmp byte ptr es:[bx], 0 */ tick(s,UINT32_C(0x390f03),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x390f07): { /* je 0x390f14 */ tick(s,UINT32_C(0x390f07),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390f14))&65535u));return;} }
case UINT32_C(0x390f09): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390f09),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390f0d): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390f0d),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390f12): { /* jmp 0x390ef4 */ if(rd(s,UINT32_C(0x390f12),16)==0x9090){record_tick(s,UINT32_C(0x390f12));record_tick(s,UINT32_C(0x390f13));s->ip=UINT32_C(0x390f14);return;}tick(s,UINT32_C(0x390f12),2); s->ip=(sb(s,CS)+((UINT32_C(0x390ef4))&65535u));return; }
case UINT32_C(0x390f14): { /* mov al, 3 */ tick(s,UINT32_C(0x390f14),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390f16): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390f16),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390f19): { /* nop  */ tick(s,UINT32_C(0x390f19),1);  }
case UINT32_C(0x390f1a): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x390f1a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x390f1e): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x390f1e),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x390f24): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390f24),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390f28): { /* sub ax, ax */ tick(s,UINT32_C(0x390f28),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f2a): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390f2a),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390f2e): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390f2e),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390f32): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390f32),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390f36): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390f36),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390f3b): { /* cmp byte ptr es:[bx + 1], 0x31 */ tick(s,UINT32_C(0x390f3b),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x390f40): { /* je 0x390f5a */ tick(s,UINT32_C(0x390f40),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390f5a))&65535u));return;} }
case UINT32_C(0x390f42): { /* cmp byte ptr es:[bx + 1], 0x30 */ tick(s,UINT32_C(0x390f42),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x390f47): { /* je 0x390f5a */ tick(s,UINT32_C(0x390f47),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390f5a))&65535u));return;} }
case UINT32_C(0x390f49): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x390f49),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x390f4d): { /* mov word ptr es:[0x96], 0x19 */ tick(s,UINT32_C(0x390f4d),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x19),16); }
case UINT32_C(0x390f54): { /* mov al, 0xd */ tick(s,UINT32_C(0x390f54),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390f56): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390f56),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390f59): { /* nop  */ tick(s,UINT32_C(0x390f59),1);  }
case UINT32_C(0x390f5a): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390f5a),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390f5e): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390f5e),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390f63): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390f63),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390f68): { /* cmp byte ptr es:[bx], 0x30 */ tick(s,UINT32_C(0x390f68),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x390f6c): { /* je 0x390f74 */ tick(s,UINT32_C(0x390f6c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390f74))&65535u));return;} }
case UINT32_C(0x390f6e): { /* cmp byte ptr es:[bx], 0x31 */ tick(s,UINT32_C(0x390f6e),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x31),v=alu(s,2,a,b,8); }
case UINT32_C(0x390f72): { /* jne 0x390fa6 */ tick(s,UINT32_C(0x390f72),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x390fa6))&65535u));return;} }
case UINT32_C(0x390f74): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390f74),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390f78): { /* mov es, word ptr es:[0x2d52] */ tick(s,UINT32_C(0x390f78),5); s->seg[0]=(uint16_t)(rd(s,(sb(s,0)+((UINT32_C(0x2d52))&65535u)),16)); }
case UINT32_C(0x390f7d): { /* mov al, byte ptr es:[bx] */ tick(s,UINT32_C(0x390f7d),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390f80): { /* cwde  */ tick(s,UINT32_C(0x390f80),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f81): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x390f81),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f84): { /* cdq  */ tick(s,UINT32_C(0x390f84),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f85): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390f85),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390f89): { /* mov cx, word ptr es:[0x1156] */ tick(s,UINT32_C(0x390f89),5); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f8e): { /* mov bx, word ptr es:[0x1158] */ tick(s,UINT32_C(0x390f8e),5); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f93): { /* shl cx, 1 */ tick(s,UINT32_C(0x390f93),2); uint32_t v=shift(s,0,((s->r[1] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f95): { /* rcl bx, 1 */ tick(s,UINT32_C(0x390f95),2); uint32_t v=shift(s,5,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f97): { /* or ax, cx */ tick(s,UINT32_C(0x390f97),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[1] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f99): { /* or dx, bx */ tick(s,UINT32_C(0x390f99),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[3] >> 0) & UINT32_C(0xffff)),v=alu(s,5,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390f9b): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390f9b),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390f9f): { /* mov word ptr es:[0x1158], dx */ tick(s,UINT32_C(0x390f9f),5); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390fa4): { /* jmp 0x390f5a */ if(rd(s,UINT32_C(0x390fa4),16)==0x9090){record_tick(s,UINT32_C(0x390fa4));record_tick(s,UINT32_C(0x390fa5));s->ip=UINT32_C(0x390fa6);return;}tick(s,UINT32_C(0x390fa4),2); s->ip=(sb(s,CS)+((UINT32_C(0x390f5a))&65535u));return; }
case UINT32_C(0x390fa6): { /* mov al, 3 */ tick(s,UINT32_C(0x390fa6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0x3)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390fa8): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390fa8),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390fab): { /* nop  */ tick(s,UINT32_C(0x390fab),1);  }
case UINT32_C(0x390fac): { /* mov es, word ptr [0x6e88] */ tick(s,UINT32_C(0x390fac),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e88))&65535u)),16)); }
case UINT32_C(0x390fb0): { /* mov byte ptr es:[0x28cc], 0 */ tick(s,UINT32_C(0x390fb0),6); wr(s,(sb(s,0)+((UINT32_C(0x28cc))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x390fb6): { /* mov es, word ptr [0x6e82] */ tick(s,UINT32_C(0x390fb6),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e82))&65535u)),16)); }
case UINT32_C(0x390fba): { /* sub ax, ax */ tick(s,UINT32_C(0x390fba),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x390fbc): { /* mov word ptr es:[0x1158], ax */ tick(s,UINT32_C(0x390fbc),4); wr(s,(sb(s,0)+((UINT32_C(0x1158))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390fc0): { /* mov word ptr es:[0x1156], ax */ tick(s,UINT32_C(0x390fc0),4); wr(s,(sb(s,0)+((UINT32_C(0x1156))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x390fc4): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390fc4),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390fc8): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390fc8),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390fcd): { /* cmp byte ptr es:[bx + 1], 0x30 */ tick(s,UINT32_C(0x390fcd),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x390fd2): { /* jl 0x390fdb */ tick(s,UINT32_C(0x390fd2),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x390fdb))&65535u));return;} }
case UINT32_C(0x390fd4): { /* cmp byte ptr es:[bx + 1], 0x37 */ tick(s,UINT32_C(0x390fd4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x37),v=alu(s,2,a,b,8); }
case UINT32_C(0x390fd9): { /* jle 0x390fec */ tick(s,UINT32_C(0x390fd9),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x390fec))&65535u));return;} }
case UINT32_C(0x390fdb): { /* mov es, word ptr [0x6e86] */ tick(s,UINT32_C(0x390fdb),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e86))&65535u)),16)); }
case UINT32_C(0x390fdf): { /* mov word ptr es:[0x96], 0x19 */ tick(s,UINT32_C(0x390fdf),7); wr(s,(sb(s,0)+((UINT32_C(0x96))&65535u)),UINT32_C(0x19),16); }
case UINT32_C(0x390fe6): { /* mov al, 0xd */ tick(s,UINT32_C(0x390fe6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((UINT32_C(0xd)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x390fe8): { /* jmp 0x391258 */ tick(s,UINT32_C(0x390fe8),3); s->ip=(sb(s,CS)+((UINT32_C(0x391258))&65535u));return; }
case UINT32_C(0x390feb): { /* nop  */ tick(s,UINT32_C(0x390feb),1);  }
case UINT32_C(0x390fec): { /* mov es, word ptr [0x6e84] */ tick(s,UINT32_C(0x390fec),4); s->seg[0]=(uint16_t)(rd(s,(sb(s,3)+((UINT32_C(0x6e84))&65535u)),16)); }
case UINT32_C(0x390ff0): { /* inc word ptr es:[0x2d50] */ tick(s,UINT32_C(0x390ff0),5); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v,16); }
case UINT32_C(0x390ff5): { /* les bx, ptr es:[0x2d50] */ tick(s,UINT32_C(0x390ff5),5); uint32_t a=(sb(s,0)+((UINT32_C(0x2d50))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x390ffa): { /* cmp byte ptr es:[bx], 0x30 */ tick(s,UINT32_C(0x390ffa),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x30),v=alu(s,2,a,b,8); }
case UINT32_C(0x390ffe): { /* jl 0x391038 */ tick(s,UINT32_C(0x390ffe),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x391038))&65535u));return;} }
s->ip=UINT32_C(0x391000);return;
default: fail(s,"untranslated instruction address"); }}
