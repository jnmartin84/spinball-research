static void page_490(CPU *s) { switch(s->ip) {
case UINT32_C(0x490000): { /* leave  */ tick(s,UINT32_C(0x490000),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490001): { /* retf  */ tick(s,UINT32_C(0x490001),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x490002): { /* pop ds */ tick(s,UINT32_C(0x490002),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x490003): { /* pop si */ tick(s,UINT32_C(0x490003),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490004): { /* leave  */ tick(s,UINT32_C(0x490004),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490005): { /* retf  */ tick(s,UINT32_C(0x490005),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x490006): { /* push ds */ tick(s,UINT32_C(0x490006),1); push(s,s->seg[3],16); }
case UINT32_C(0x490007): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x490007),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49000a): { /* mov ds, ax */ tick(s,UINT32_C(0x49000a),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x49000c): { /* push 0x41 */ tick(s,UINT32_C(0x49000c),2); push(s,UINT32_C(0x41),16); }
case UINT32_C(0x49000e): { /* push ds */ tick(s,UINT32_C(0x49000e),1); push(s,s->seg[3],16); }
case UINT32_C(0x49000f): { /* push 0x750c */ tick(s,UINT32_C(0x49000f),3); push(s,UINT32_C(0x750c),16); }
case UINT32_C(0x490012): { /* lcall 0x290, 0x202c */ tick(s,UINT32_C(0x490012),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x202c);push(s,s->seg[CS],16);push(s,UINT32_C(0x17),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x490017): { /* add sp, 6 */ tick(s,UINT32_C(0x490017),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49001a): { /* pop ds */ tick(s,UINT32_C(0x49001a),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x49001b): { /* retf  */ tick(s,UINT32_C(0x49001b),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x49001c): { /* enter 4, 0 */ tick(s,UINT32_C(0x49001c),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x490020): { /* push si */ tick(s,UINT32_C(0x490020),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x490021): { /* push ds */ tick(s,UINT32_C(0x490021),1); push(s,s->seg[3],16); }
case UINT32_C(0x490022): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x490022),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490025): { /* mov ds, ax */ tick(s,UINT32_C(0x490025),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x490027): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x490027),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x49002a): { /* cmp byte ptr es:[bx], 0x5c */ tick(s,UINT32_C(0x49002a),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x49002e): { /* jne 0x49006e */ tick(s,UINT32_C(0x49002e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x49006e))&65535u));return;} }
case UINT32_C(0x490030): { /* push ds */ tick(s,UINT32_C(0x490030),1); push(s,s->seg[3],16); }
case UINT32_C(0x490031): { /* push 0x750c */ tick(s,UINT32_C(0x490031),3); push(s,UINT32_C(0x750c),16); }
case UINT32_C(0x490034): { /* push ds */ tick(s,UINT32_C(0x490034),1); push(s,s->seg[3],16); }
case UINT32_C(0x490035): { /* push 0x754e */ tick(s,UINT32_C(0x490035),3); push(s,UINT32_C(0x754e),16); }
case UINT32_C(0x490038): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x490038),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x49003d): { /* add sp, 8 */ tick(s,UINT32_C(0x49003d),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490040): { /* push ds */ tick(s,UINT32_C(0x490040),1); push(s,s->seg[3],16); }
case UINT32_C(0x490041): { /* push 0x754e */ tick(s,UINT32_C(0x490041),3); push(s,UINT32_C(0x754e),16); }
case UINT32_C(0x490044): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x490044),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0x49),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x490049): { /* add sp, 4 */ tick(s,UINT32_C(0x490049),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49004c): { /* sub ax, 0x40 */ tick(s,UINT32_C(0x49004c),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x40),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49004f): { /* neg ax */ tick(s,UINT32_C(0x49004f),2); uint32_t v=alu(s,2,0,((s->r[0] >> 0) & UINT32_C(0xffff)),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490051): { /* push ax */ tick(s,UINT32_C(0x490051),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x490052): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x490052),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x490055): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x490055),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x490058): { /* push ds */ tick(s,UINT32_C(0x490058),1); push(s,s->seg[3],16); }
case UINT32_C(0x490059): { /* push 0x754e */ tick(s,UINT32_C(0x490059),3); push(s,UINT32_C(0x754e),16); }
case UINT32_C(0x49005c): { /* lcall 0x290, 0x13b8 */ tick(s,UINT32_C(0x49005c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13b8);push(s,s->seg[CS],16);push(s,UINT32_C(0x61),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x490061): { /* add sp, 0xa */ tick(s,UINT32_C(0x490061),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0xa),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490064): { /* mov ax, 0x754e */ tick(s,UINT32_C(0x490064),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x754e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490067): { /* mov dx, ds */ tick(s,UINT32_C(0x490067),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490069): { /* pop ds */ tick(s,UINT32_C(0x490069),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x49006a): { /* pop si */ tick(s,UINT32_C(0x49006a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49006b): { /* leave  */ tick(s,UINT32_C(0x49006b),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49006c): { /* retf  */ tick(s,UINT32_C(0x49006c),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x49006d): { /* nop  */ tick(s,UINT32_C(0x49006d),1);  }
case UINT32_C(0x49006e): { /* cmp byte ptr es:[bx + 1], 0x3a */ tick(s,UINT32_C(0x49006e),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x3a),v=alu(s,2,a,b,8); }
case UINT32_C(0x490073): { /* jne 0x490088 */ tick(s,UINT32_C(0x490073),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x490088))&65535u));return;} }
case UINT32_C(0x490075): { /* push es */ tick(s,UINT32_C(0x490075),1); push(s,s->seg[0],16); }
case UINT32_C(0x490076): { /* push bx */ tick(s,UINT32_C(0x490076),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x490077): { /* push ds */ tick(s,UINT32_C(0x490077),1); push(s,s->seg[3],16); }
case UINT32_C(0x490078): { /* push 0x754e */ tick(s,UINT32_C(0x490078),3); push(s,UINT32_C(0x754e),16); }
case UINT32_C(0x49007b): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x49007b),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x80),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x490080): { /* add sp, 8 */ tick(s,UINT32_C(0x490080),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490083): { /* pop ds */ tick(s,UINT32_C(0x490083),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x490084): { /* pop si */ tick(s,UINT32_C(0x490084),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490085): { /* leave  */ tick(s,UINT32_C(0x490085),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490086): { /* retf  */ tick(s,UINT32_C(0x490086),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x490087): { /* nop  */ tick(s,UINT32_C(0x490087),1);  }
case UINT32_C(0x490088): { /* push ds */ tick(s,UINT32_C(0x490088),1); push(s,s->seg[3],16); }
case UINT32_C(0x490089): { /* push 0x750c */ tick(s,UINT32_C(0x490089),3); push(s,UINT32_C(0x750c),16); }
case UINT32_C(0x49008c): { /* push ds */ tick(s,UINT32_C(0x49008c),1); push(s,s->seg[3],16); }
case UINT32_C(0x49008d): { /* push 0x754e */ tick(s,UINT32_C(0x49008d),3); push(s,UINT32_C(0x754e),16); }
case UINT32_C(0x490090): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x490090),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x95),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x490095): { /* add sp, 8 */ tick(s,UINT32_C(0x490095),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490098): { /* push ds */ tick(s,UINT32_C(0x490098),1); push(s,s->seg[3],16); }
case UINT32_C(0x490099): { /* push 0x754e */ tick(s,UINT32_C(0x490099),3); push(s,UINT32_C(0x754e),16); }
case UINT32_C(0x49009c): { /* lcall 0x290, 0x13a0 */ tick(s,UINT32_C(0x49009c),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x13a0);push(s,s->seg[CS],16);push(s,UINT32_C(0xa1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4900a1): { /* add sp, 4 */ tick(s,UINT32_C(0x4900a1),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4900a4): { /* mov bx, ax */ tick(s,UINT32_C(0x4900a4),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4900a6): { /* mov word ptr [bp - 4], bx */ tick(s,UINT32_C(0x4900a6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4900a9): { /* mov byte ptr [bx + 0x754e], 0x5c */ tick(s,UINT32_C(0x4900a9),5); wr(s,(sb(s,3)+((UINT32_C(0x754e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x5c),8); }
case UINT32_C(0x4900ae): { /* lea ax, [bx + 1] */ tick(s,UINT32_C(0x4900ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4900b1): { /* mov word ptr [bp - 4], ax */ tick(s,UINT32_C(0x4900b1),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4900b4): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4900b4),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4900b9): { /* les bx, ptr [bp + 6] */ tick(s,UINT32_C(0x4900b9),3); uint32_t a=(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4900bc): { /* mov si, word ptr [bp - 2] */ tick(s,UINT32_C(0x4900bc),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4900bf): { /* cmp byte ptr es:[bx + si], 0 */ tick(s,UINT32_C(0x4900bf),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4900c3): { /* jne 0x4900c8 */ tick(s,UINT32_C(0x4900c3),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4900c8))&65535u));return;} }
case UINT32_C(0x4900c5): { /* jmp 0x490164 */ tick(s,UINT32_C(0x4900c5),3); s->ip=(sb(s,CS)+((UINT32_C(0x490164))&65535u));return; }
case UINT32_C(0x4900c8): { /* cmp word ptr [bp - 4], 0x41 */ tick(s,UINT32_C(0x4900c8),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x4900cc): { /* jl 0x4900d1 */ tick(s,UINT32_C(0x4900cc),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4900d1))&65535u));return;} }
case UINT32_C(0x4900ce): { /* jmp 0x490164 */ tick(s,UINT32_C(0x4900ce),3); s->ip=(sb(s,CS)+((UINT32_C(0x490164))&65535u));return; }
case UINT32_C(0x4900d1): { /* cmp byte ptr es:[bx + si], 0x2e */ tick(s,UINT32_C(0x4900d1),4); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x4900d5): { /* je 0x4900ea */ tick(s,UINT32_C(0x4900d5),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4900ea))&65535u));return;} }
case UINT32_C(0x4900d7): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x4900d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4900da): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4900da),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4900dd): { /* mov byte ptr [bx + 0x754e], al */ tick(s,UINT32_C(0x4900dd),4); wr(s,(sb(s,3)+((UINT32_C(0x754e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x4900e1): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x4900e1),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4900e4): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x4900e4),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4900e7): { /* jmp 0x490161 */ if(rd(s,UINT32_C(0x4900e7),16)==0x9090){record_tick(s,UINT32_C(0x4900e7));record_tick(s,UINT32_C(0x4900e8));s->ip=UINT32_C(0x4900e9);return;}tick(s,UINT32_C(0x4900e7),2); s->ip=(sb(s,CS)+((UINT32_C(0x490161))&65535u));return; }
case UINT32_C(0x4900e9): { /* nop  */ tick(s,UINT32_C(0x4900e9),1);  }
case UINT32_C(0x4900ea): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4900ea),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4900ed): { /* cmp byte ptr [bx + 0x754d], 0x5c */ tick(s,UINT32_C(0x4900ed),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x754d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4900f2): { /* jne 0x49014e */ tick(s,UINT32_C(0x4900f2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x49014e))&65535u));return;} }
case UINT32_C(0x4900f4): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x4900f4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4900f7): { /* cmp byte ptr es:[bx + si + 1], 0x5c */ tick(s,UINT32_C(0x4900f7),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x4900fc): { /* jne 0x490104 */ tick(s,UINT32_C(0x4900fc),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x490104))&65535u));return;} }
case UINT32_C(0x4900fe): { /* add word ptr [bp - 2], 2 */ tick(s,UINT32_C(0x4900fe),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x2),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x490102): { /* jmp 0x49014b */ if(rd(s,UINT32_C(0x490102),16)==0x9090){record_tick(s,UINT32_C(0x490102));record_tick(s,UINT32_C(0x490103));s->ip=UINT32_C(0x490104);return;}tick(s,UINT32_C(0x490102),2); s->ip=(sb(s,CS)+((UINT32_C(0x49014b))&65535u));return; }
case UINT32_C(0x490104): { /* add bx, si */ tick(s,UINT32_C(0x490104),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490106): { /* cmp byte ptr es:[bx + 1], 0x2e */ tick(s,UINT32_C(0x490106),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x2e),v=alu(s,2,a,b,8); }
case UINT32_C(0x49010b): { /* jne 0x490138 */ tick(s,UINT32_C(0x49010b),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x490138))&65535u));return;} }
case UINT32_C(0x49010d): { /* cmp byte ptr es:[bx + 2], 0x5c */ tick(s,UINT32_C(0x49010d),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x490112): { /* jne 0x490138 */ tick(s,UINT32_C(0x490112),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x490138))&65535u));return;} }
case UINT32_C(0x490114): { /* add word ptr [bp - 2], 3 */ tick(s,UINT32_C(0x490114),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x3),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x490118): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x490118),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x49011c): { /* jle 0x490121 */ tick(s,UINT32_C(0x49011c),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x490121))&65535u));return;} }
case UINT32_C(0x49011e): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x49011e),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x490121): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x490121),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x490125): { /* jle 0x490136 */ tick(s,UINT32_C(0x490125),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x490136))&65535u));return;} }
case UINT32_C(0x490127): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x490127),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49012a): { /* cmp byte ptr [bx + 0x754d], 0x5c */ tick(s,UINT32_C(0x49012a),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x754d) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x5c),v=alu(s,2,a,b,8); }
case UINT32_C(0x49012f): { /* je 0x490136 */ tick(s,UINT32_C(0x49012f),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x490136))&65535u));return;} }
case UINT32_C(0x490131): { /* dec word ptr [bp - 4] */ tick(s,UINT32_C(0x490131),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x490134): { /* jmp 0x490121 */ if(rd(s,UINT32_C(0x490134),16)==0x9090){record_tick(s,UINT32_C(0x490134));record_tick(s,UINT32_C(0x490135));s->ip=UINT32_C(0x490136);return;}tick(s,UINT32_C(0x490134),2); s->ip=(sb(s,CS)+((UINT32_C(0x490121))&65535u));return; }
case UINT32_C(0x490136): { /* jmp 0x49014b */ if(rd(s,UINT32_C(0x490136),16)==0x9090){record_tick(s,UINT32_C(0x490136));record_tick(s,UINT32_C(0x490137));s->ip=UINT32_C(0x490138);return;}tick(s,UINT32_C(0x490136),2); s->ip=(sb(s,CS)+((UINT32_C(0x49014b))&65535u));return; }
case UINT32_C(0x490138): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x490138),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49013b): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x49013b),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x49013e): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x49013e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490141): { /* mov byte ptr [bx + 0x754e], al */ tick(s,UINT32_C(0x490141),4); wr(s,(sb(s,3)+((UINT32_C(0x754e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x490145): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x490145),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x490148): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x490148),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x49014b): { /* jmp 0x490161 */ if(rd(s,UINT32_C(0x49014b),16)==0x9090){record_tick(s,UINT32_C(0x49014b));record_tick(s,UINT32_C(0x49014c));s->ip=UINT32_C(0x49014d);return;}tick(s,UINT32_C(0x49014b),2); s->ip=(sb(s,CS)+((UINT32_C(0x490161))&65535u));return; }
case UINT32_C(0x49014d): { /* nop  */ tick(s,UINT32_C(0x49014d),1);  }
case UINT32_C(0x49014e): { /* mov bx, word ptr [bp + 6] */ tick(s,UINT32_C(0x49014e),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490151): { /* mov al, byte ptr es:[bx + si] */ tick(s,UINT32_C(0x490151),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x490154): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x490154),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490157): { /* mov byte ptr [bx + 0x754e], al */ tick(s,UINT32_C(0x490157),4); wr(s,(sb(s,3)+((UINT32_C(0x754e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xff)),8); }
case UINT32_C(0x49015b): { /* inc word ptr [bp - 2] */ tick(s,UINT32_C(0x49015b),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x49015e): { /* inc word ptr [bp - 4] */ tick(s,UINT32_C(0x49015e),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x490161): { /* jmp 0x4900b9 */ tick(s,UINT32_C(0x490161),3); s->ip=(sb(s,CS)+((UINT32_C(0x4900b9))&65535u));return; }
case UINT32_C(0x490164): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x490164),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490167): { /* mov byte ptr [bx + 0x754e], 0 */ tick(s,UINT32_C(0x490167),5); wr(s,(sb(s,3)+((UINT32_C(0x754e) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x49016c): { /* cmp bx, 0x41 */ tick(s,UINT32_C(0x49016c),3); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x41),v=alu(s,2,a,b,16); }
case UINT32_C(0x49016f): { /* jl 0x490176 */ tick(s,UINT32_C(0x49016f),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x490176))&65535u));return;} }
case UINT32_C(0x490171): { /* sub ax, ax */ tick(s,UINT32_C(0x490171),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490173): { /* cdq  */ tick(s,UINT32_C(0x490173),1); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | ((((s->r[EAX]&0x8000u)?65535:0) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490174): { /* jmp 0x49017b */ if(rd(s,UINT32_C(0x490174),16)==0x9090){record_tick(s,UINT32_C(0x490174));record_tick(s,UINT32_C(0x490175));s->ip=UINT32_C(0x490176);return;}tick(s,UINT32_C(0x490174),2); s->ip=(sb(s,CS)+((UINT32_C(0x49017b))&65535u));return; }
case UINT32_C(0x490176): { /* mov ax, 0x754e */ tick(s,UINT32_C(0x490176),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x754e)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490179): { /* mov dx, ds */ tick(s,UINT32_C(0x490179),2); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((s->seg[3]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49017b): { /* pop ds */ tick(s,UINT32_C(0x49017b),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x49017c): { /* pop si */ tick(s,UINT32_C(0x49017c),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49017d): { /* leave  */ tick(s,UINT32_C(0x49017d),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49017e): { /* retf  */ tick(s,UINT32_C(0x49017e),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x49017f): { /* pop ds */ tick(s,UINT32_C(0x49017f),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x490180): { /* pop si */ tick(s,UINT32_C(0x490180),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490181): { /* leave  */ tick(s,UINT32_C(0x490181),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490182): { /* retf  */ tick(s,UINT32_C(0x490182),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x490183): { /* nop  */ tick(s,UINT32_C(0x490183),1);  }
case UINT32_C(0x490184): { /* enter 0x42, 0 */ tick(s,UINT32_C(0x490184),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-66); }
case UINT32_C(0x490188): { /* push ds */ tick(s,UINT32_C(0x490188),1); push(s,s->seg[3],16); }
case UINT32_C(0x490189): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x490189),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x49018c): { /* mov ds, ax */ tick(s,UINT32_C(0x49018c),2); s->seg[3]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x49018e): { /* push word ptr [bp + 8] */ tick(s,UINT32_C(0x49018e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x490191): { /* push word ptr [bp + 6] */ tick(s,UINT32_C(0x490191),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x490194): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x490194),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x490197): { /* push ss */ tick(s,UINT32_C(0x490197),1); push(s,s->seg[2],16); }
case UINT32_C(0x490198): { /* push ax */ tick(s,UINT32_C(0x490198),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x490199): { /* lcall 0x290, 0x1340 */ tick(s,UINT32_C(0x490199),5); uint32_t selector=UINT32_C(0x290),offset=UINT32_C(0x1340);push(s,s->seg[CS],16);push(s,UINT32_C(0x19e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x49019e): { /* add sp, 8 */ tick(s,UINT32_C(0x49019e),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x8),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4901a1): { /* mov byte ptr [0x3754], 0 */ tick(s,UINT32_C(0x4901a1),5); wr(s,(sb(s,3)+((UINT32_C(0x3754))&65535u)),UINT32_C(0x0),8); }
case UINT32_C(0x4901a6): { /* lea ax, [bp - 0x42] */ tick(s,UINT32_C(0x4901a6),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffbe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4901a9): { /* push ss */ tick(s,UINT32_C(0x4901a9),1); push(s,s->seg[2],16); }
case UINT32_C(0x4901aa): { /* push ax */ tick(s,UINT32_C(0x4901aa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4901ab): { /* push cs */ tick(s,UINT32_C(0x4901ab),1); push(s,s->seg[1],16); }
case UINT32_C(0x4901ac): { /* call 0x49001c */ tick(s,UINT32_C(0x4901ac),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x49001c))&65535u));push(s,UINT32_C(0x1af),16);s->ip=target;return; }
case UINT32_C(0x4901af): { /* add sp, 4 */ tick(s,UINT32_C(0x4901af),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x4),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4901b2): { /* pop ds */ tick(s,UINT32_C(0x4901b2),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4901b3): { /* leave  */ tick(s,UINT32_C(0x4901b3),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4901b4): { /* retf  */ tick(s,UINT32_C(0x4901b4),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4901b5): { /* pop ds */ tick(s,UINT32_C(0x4901b5),1); uint32_t v=pop(s,16);s->seg[3]=(uint16_t)(v); }
case UINT32_C(0x4901b6): { /* leave  */ tick(s,UINT32_C(0x4901b6),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4901b7): { /* retf  */ tick(s,UINT32_C(0x4901b7),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4901b8): { /* enter 0x25a, 0 */ tick(s,UINT32_C(0x4901b8),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-602); }
case UINT32_C(0x4901bc): { /* push ds */ tick(s,UINT32_C(0x4901bc),1); push(s,s->seg[3],16); }
case UINT32_C(0x4901bd): { /* mov ax, 0x340 */ tick(s,UINT32_C(0x4901bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x340)) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x4901c0);return;
default: fail(s,"untranslated instruction address"); }}
