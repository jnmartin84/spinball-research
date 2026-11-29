static void page_410(CPU *s) { switch(s->ip) {
case UINT32_C(0x410000): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x410000),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x410002);return;
case UINT32_C(0x410001): { /* add al, cl */ tick(s,UINT32_C(0x410001),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xff)),b=((s->r[1] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((v) & UINT32_C(0xff)) << 0); }
s->ip=UINT32_C(0x410003);return;
case UINT32_C(0x410002): { /* enter 0, 0 */ tick(s,UINT32_C(0x410002),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
s->ip=UINT32_C(0x410006);return;
case UINT32_C(0x410003): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x410003),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x410005);return;
case UINT32_C(0x410004): { /* add byte ptr [bx + si], al */ tick(s,UINT32_C(0x410004),2); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[0] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x410006);return;
case UINT32_C(0x410005): { /* add byte ptr [bp + di + 0x57], dl */ tick(s,UINT32_C(0x410005),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x57) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[2] >> 0) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x57) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x410008);return;
case UINT32_C(0x410006): { /* push bx */ tick(s,UINT32_C(0x410006),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410007): { /* push di */ tick(s,UINT32_C(0x410007),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410008): { /* push si */ tick(s,UINT32_C(0x410008),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410009): { /* push 0 */ tick(s,UINT32_C(0x410009),2); push(s,UINT32_C(0x0),16); }
s->ip=UINT32_C(0x41000b);return;
case UINT32_C(0x41000a): { /* add byte ptr [bp + si], ch */ tick(s,UINT32_C(0x41000a),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=((s->r[1] >> 8) & UINT32_C(0xff)),v=alu(s,0,a,b,8);wr(s,(sb(s,2)+((UINT32_C(0x0) + ((s->r[5] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),v,8); }
s->ip=UINT32_C(0x41000d);return;
case UINT32_C(0x41000b): { /* push 0 */ tick(s,UINT32_C(0x41000b),2); push(s,UINT32_C(0x0),16); }
case UINT32_C(0x41000d): { /* lcall 0x200, 0x329 */ tick(s,UINT32_C(0x41000d),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x329);push(s,s->seg[CS],16);push(s,UINT32_C(0x12),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410012): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x410012),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410016): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x410016),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410018): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x410018),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41001b): { /* mov ax, 0 */ tick(s,UINT32_C(0x41001b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41001e): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x41001e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410022): { /* mov word ptr [bx + 0xa], ax */ tick(s,UINT32_C(0x410022),3); wr(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410025): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x410025),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410029): { /* mov word ptr [bx + 8], ax */ tick(s,UINT32_C(0x410029),3); wr(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41002c): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x41002c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410030): { /* mov word ptr [bx + 6], ax */ tick(s,UINT32_C(0x410030),3); wr(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410033): { /* mov bx, word ptr [bp - 2] */ tick(s,UINT32_C(0x410033),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410037): { /* mov word ptr [bx + 4], ax */ tick(s,UINT32_C(0x410037),3); wr(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41003a): { /* pop si */ tick(s,UINT32_C(0x41003a),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41003b): { /* pop di */ tick(s,UINT32_C(0x41003b),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41003c): { /* leave  */ tick(s,UINT32_C(0x41003c),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41003d): { /* retf  */ tick(s,UINT32_C(0x41003d),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x41003e): { /* enter 0, 0 */ tick(s,UINT32_C(0x41003e),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x410042): { /* push bx */ tick(s,UINT32_C(0x410042),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410043): { /* push di */ tick(s,UINT32_C(0x410043),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410044): { /* push si */ tick(s,UINT32_C(0x410044),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410045): { /* pop si */ tick(s,UINT32_C(0x410045),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410046): { /* pop di */ tick(s,UINT32_C(0x410046),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410047): { /* leave  */ tick(s,UINT32_C(0x410047),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410048): { /* retf  */ tick(s,UINT32_C(0x410048),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x410049): { /* enter 0, 0 */ tick(s,UINT32_C(0x410049),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x41004d): { /* push dx */ tick(s,UINT32_C(0x41004d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41004e): { /* push ax */ tick(s,UINT32_C(0x41004e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41004f): { /* push bx */ tick(s,UINT32_C(0x41004f),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410050): { /* push di */ tick(s,UINT32_C(0x410050),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410051): { /* push si */ tick(s,UINT32_C(0x410051),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410052): { /* push ds */ tick(s,UINT32_C(0x410052),1); push(s,s->seg[3],16); }
case UINT32_C(0x410053): { /* push word ptr [bp - 2] */ tick(s,UINT32_C(0x410053),4); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410057): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x410057),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41005b): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x41005b),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41005e): { /* push word ptr [bx] */ tick(s,UINT32_C(0x41005e),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410060): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410060),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410063): { /* mov dx, word ptr [bp + 6] */ tick(s,UINT32_C(0x410063),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0x6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410066): { /* lcall 0x200, 0x17a */ tick(s,UINT32_C(0x410066),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x17a);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41006b): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x41006b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41006f): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x41006f),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410071): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x410071),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410074): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x410074),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410078): { /* cmp word ptr [bx + 8], 0 */ tick(s,UINT32_C(0x410078),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x8) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x41007c): { /* jne 0x410081 */ tick(s,UINT32_C(0x41007c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410081))&65535u));return;} }
case UINT32_C(0x41007e): { /* jmp 0x41009f */ tick(s,UINT32_C(0x41007e),3); s->ip=(sb(s,CS)+((UINT32_C(0x41009f))&65535u));return; }
case UINT32_C(0x410081): { /* push ds */ tick(s,UINT32_C(0x410081),1); push(s,s->seg[3],16); }
case UINT32_C(0x410082): { /* push 0x3e4e */ tick(s,UINT32_C(0x410082),3); push(s,UINT32_C(0x3e4e),16); }
case UINT32_C(0x410085): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x410085),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410089): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x410089),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41008c): { /* push word ptr [bx] */ tick(s,UINT32_C(0x41008c),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41008e): { /* mov ax, 6 */ tick(s,UINT32_C(0x41008e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410091): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x410091),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x96),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410096): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x410096),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41009a): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x41009a),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41009c): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x41009c),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41009f): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x41009f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100a3): { /* cmp word ptr [bx + 0xa], 0 */ tick(s,UINT32_C(0x4100a3),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xa) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4100a7): { /* jne 0x4100ac */ tick(s,UINT32_C(0x4100a7),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4100ac))&65535u));return;} }
case UINT32_C(0x4100a9): { /* jmp 0x4100ca */ tick(s,UINT32_C(0x4100a9),3); s->ip=(sb(s,CS)+((UINT32_C(0x4100ca))&65535u));return; }
case UINT32_C(0x4100ac): { /* push ds */ tick(s,UINT32_C(0x4100ac),1); push(s,s->seg[3],16); }
case UINT32_C(0x4100ad): { /* push 0x3e55 */ tick(s,UINT32_C(0x4100ad),3); push(s,UINT32_C(0x3e55),16); }
case UINT32_C(0x4100b0): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4100b0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100b4): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x4100b4),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4100b7): { /* push word ptr [bx] */ tick(s,UINT32_C(0x4100b7),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4100b9): { /* mov ax, 9 */ tick(s,UINT32_C(0x4100b9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100bc): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x4100bc),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0xc1),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4100c1): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4100c1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100c5): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x4100c5),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4100c7): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x4100c7),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4100ca): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4100ca),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100ce): { /* cmp word ptr [bx + 6], 0 */ tick(s,UINT32_C(0x4100ce),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4100d2): { /* jne 0x4100d7 */ tick(s,UINT32_C(0x4100d2),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4100d7))&65535u));return;} }
case UINT32_C(0x4100d4): { /* jmp 0x4100f8 */ tick(s,UINT32_C(0x4100d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x4100f8))&65535u));return; }
case UINT32_C(0x4100d7): { /* push ds */ tick(s,UINT32_C(0x4100d7),1); push(s,s->seg[3],16); }
case UINT32_C(0x4100d8): { /* push 0x3e5f */ tick(s,UINT32_C(0x4100d8),3); push(s,UINT32_C(0x3e5f),16); }
case UINT32_C(0x4100db): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4100db),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100df): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x4100df),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4100e2): { /* push word ptr [bx] */ tick(s,UINT32_C(0x4100e2),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4100e4): { /* mov ax, 9 */ tick(s,UINT32_C(0x4100e4),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100e7): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x4100e7),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0xec),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4100ec): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4100ec),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100f0): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x4100f0),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4100f2): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x4100f2),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4100f5): { /* jmp 0x410123 */ tick(s,UINT32_C(0x4100f5),3); s->ip=(sb(s,CS)+((UINT32_C(0x410123))&65535u));return; }
case UINT32_C(0x4100f8): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x4100f8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4100fc): { /* cmp word ptr [bx + 4], 0 */ tick(s,UINT32_C(0x4100fc),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410100): { /* jne 0x410105 */ tick(s,UINT32_C(0x410100),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410105))&65535u));return;} }
case UINT32_C(0x410102): { /* jmp 0x410123 */ tick(s,UINT32_C(0x410102),3); s->ip=(sb(s,CS)+((UINT32_C(0x410123))&65535u));return; }
case UINT32_C(0x410105): { /* push ds */ tick(s,UINT32_C(0x410105),1); push(s,s->seg[3],16); }
case UINT32_C(0x410106): { /* push 0x3e69 */ tick(s,UINT32_C(0x410106),3); push(s,UINT32_C(0x3e69),16); }
case UINT32_C(0x410109): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x410109),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41010d): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x41010d),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410110): { /* push word ptr [bx] */ tick(s,UINT32_C(0x410110),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410112): { /* mov ax, 7 */ tick(s,UINT32_C(0x410112),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x7)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410115): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x410115),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x11a),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41011a): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x41011a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41011e): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x41011e),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410120): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x410120),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410123): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x410123),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410127): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x410127),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41012a): { /* push word ptr [bx] */ tick(s,UINT32_C(0x41012a),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41012c): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x41012c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410130): { /* les bx, ptr [bx] */ tick(s,UINT32_C(0x410130),2); uint32_t a=(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410132): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x410132),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410135): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x410135),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410139): { /* add ax, word ptr [bx] */ tick(s,UINT32_C(0x410139),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41013b): { /* mov dx, word ptr [bx + 2] */ tick(s,UINT32_C(0x41013b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41013e): { /* add ax, 6 */ tick(s,UINT32_C(0x41013e),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410141): { /* push dx */ tick(s,UINT32_C(0x410141),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410142): { /* push ax */ tick(s,UINT32_C(0x410142),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410143): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410143),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410146): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x410146),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x14b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41014b): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x41014b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41014f): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x41014f),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410151): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x410151),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410154): { /* mov bx, word ptr [bp - 4] */ tick(s,UINT32_C(0x410154),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410158): { /* nop  */ tick(s,UINT32_C(0x410158),1);  }
case UINT32_C(0x410159): { /* push cs */ tick(s,UINT32_C(0x410159),1); push(s,s->seg[1],16); }
case UINT32_C(0x41015a): { /* call 0x41003e */ tick(s,UINT32_C(0x41015a),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x15d),16);s->ip=target;return; }
case UINT32_C(0x41015d): { /* pop si */ tick(s,UINT32_C(0x41015d),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41015e): { /* pop di */ tick(s,UINT32_C(0x41015e),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41015f): { /* leave  */ tick(s,UINT32_C(0x41015f),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410160): { /* retf 2 */ tick(s,UINT32_C(0x410160),3); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,2);return; }
case UINT32_C(0x410163): { /* enter 0, 0 */ tick(s,UINT32_C(0x410163),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-0); }
case UINT32_C(0x410167): { /* push dx */ tick(s,UINT32_C(0x410167),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410168): { /* push ax */ tick(s,UINT32_C(0x410168),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410169): { /* push bx */ tick(s,UINT32_C(0x410169),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41016a): { /* push di */ tick(s,UINT32_C(0x41016a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41016b): { /* push si */ tick(s,UINT32_C(0x41016b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41016c): { /* push 0x7530 */ tick(s,UINT32_C(0x41016c),3); push(s,UINT32_C(0x7530),16); }
case UINT32_C(0x41016f): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x41016f),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410173): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x410173),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410177): { /* mov dx, word ptr [bp - 2] */ tick(s,UINT32_C(0x410177),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41017b): { /* nop  */ tick(s,UINT32_C(0x41017b),1);  }
case UINT32_C(0x41017c): { /* push cs */ tick(s,UINT32_C(0x41017c),1); push(s,s->seg[1],16); }
case UINT32_C(0x41017d): { /* call 0x410049 */ tick(s,UINT32_C(0x41017d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410049))&65535u));push(s,UINT32_C(0x180),16);s->ip=target;return; }
case UINT32_C(0x410180): { /* pop si */ tick(s,UINT32_C(0x410180),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410181): { /* pop di */ tick(s,UINT32_C(0x410181),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410182): { /* leave  */ tick(s,UINT32_C(0x410182),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410183): { /* retf  */ tick(s,UINT32_C(0x410183),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x410184): { /* enter 0x28, 0 */ tick(s,UINT32_C(0x410184),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-40); }
case UINT32_C(0x410188): { /* push ax */ tick(s,UINT32_C(0x410188),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410189): { /* push bx */ tick(s,UINT32_C(0x410189),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41018a): { /* push di */ tick(s,UINT32_C(0x41018a),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41018b): { /* push si */ tick(s,UINT32_C(0x41018b),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41018c): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x41018c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41018f): { /* nop  */ tick(s,UINT32_C(0x41018f),1);  }
case UINT32_C(0x410190): { /* push cs */ tick(s,UINT32_C(0x410190),1); push(s,s->seg[1],16); }
case UINT32_C(0x410191): { /* call 0x410002 */ tick(s,UINT32_C(0x410191),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410002))&65535u));push(s,UINT32_C(0x194),16);s->ip=target;return; }
case UINT32_C(0x410194): { /* cmp word ptr [0xc6a0], 0xa */ tick(s,UINT32_C(0x410194),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16),b=UINT32_C(0xa),v=alu(s,2,a,b,16); }
case UINT32_C(0x410199): { /* jl 0x41019e */ tick(s,UINT32_C(0x410199),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x41019e))&65535u));return;} }
case UINT32_C(0x41019b): { /* jmp 0x4101ba */ tick(s,UINT32_C(0x41019b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4101ba))&65535u));return; }
case UINT32_C(0x41019e): { /* cmp word ptr [0xc6a0], 0 */ tick(s,UINT32_C(0x41019e),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4101a3): { /* jge 0x4101a8 */ tick(s,UINT32_C(0x4101a3),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x4101a8))&65535u));return;} }
case UINT32_C(0x4101a5): { /* jmp 0x4101ba */ tick(s,UINT32_C(0x4101a5),3); s->ip=(sb(s,CS)+((UINT32_C(0x4101ba))&65535u));return; }
case UINT32_C(0x4101a8): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4101a8),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101ac): { /* mov bx, word ptr [0xc6a0] */ tick(s,UINT32_C(0x4101ac),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101b0): { /* shl bx, 1 */ tick(s,UINT32_C(0x4101b0),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101b2): { /* mov word ptr [bx - 0x3974], ax */ tick(s,UINT32_C(0x4101b2),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc68c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4101b6): { /* inc word ptr [0xc6a0] */ tick(s,UINT32_C(0x4101b6),4); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),v,16); }
case UINT32_C(0x4101ba): { /* mov si, 0 */ tick(s,UINT32_C(0x4101ba),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101bd): { /* jmp 0x4101c1 */ tick(s,UINT32_C(0x4101bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x4101c1))&65535u));return; }
case UINT32_C(0x4101c0): { /* inc si */ tick(s,UINT32_C(0x4101c0),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101c1): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4101c1),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101c5): { /* cmp byte ptr [bx + si], 0 */ tick(s,UINT32_C(0x4101c5),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4101c8): { /* jne 0x4101cd */ tick(s,UINT32_C(0x4101c8),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4101cd))&65535u));return;} }
case UINT32_C(0x4101ca): { /* jmp 0x4108a3 */ tick(s,UINT32_C(0x4101ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a3))&65535u));return; }
case UINT32_C(0x4101cd): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4101cd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101d1): { /* mov al, byte ptr [bx + si] */ tick(s,UINT32_C(0x4101d1),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4101d3): { /* cwde  */ tick(s,UINT32_C(0x4101d3),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101d4): { /* jmp 0x410801 */ tick(s,UINT32_C(0x4101d4),3); s->ip=(sb(s,CS)+((UINT32_C(0x410801))&65535u));return; }
case UINT32_C(0x4101d7): { /* push si */ tick(s,UINT32_C(0x4101d7),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4101d8): { /* lea di, [bp - 0x22] */ tick(s,UINT32_C(0x4101d8),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101db): { /* mov si, 0xc68c */ tick(s,UINT32_C(0x4101db),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc68c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101de): { /* mov ax, ss */ tick(s,UINT32_C(0x4101de),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101e0): { /* mov es, ax */ tick(s,UINT32_C(0x4101e0),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x4101e2): { /* mov cx, 0xb */ tick(s,UINT32_C(0x4101e2),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101e5): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x4101e5),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x4101e7): { /* pop si */ tick(s,UINT32_C(0x4101e7),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101e8): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4101e8),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101ec): { /* mov al, byte ptr [bx + 1] */ tick(s,UINT32_C(0x4101ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4101ef): { /* cwde  */ tick(s,UINT32_C(0x4101ef),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101f0): { /* sub ax, 0x31 */ tick(s,UINT32_C(0x4101f0),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x31),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4101f3): { /* mov word ptr [0xc6a0], ax */ tick(s,UINT32_C(0x4101f3),3); wr(s,(sb(s,3)+((UINT32_C(0xc6a0))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4101f6): { /* cmp word ptr [0xc6a0], 0 */ tick(s,UINT32_C(0x4101f6),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4101fb): { /* jge 0x410200 */ tick(s,UINT32_C(0x4101fb),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x410200))&65535u));return;} }
case UINT32_C(0x4101fd): { /* jmp 0x41020d */ tick(s,UINT32_C(0x4101fd),3); s->ip=(sb(s,CS)+((UINT32_C(0x41020d))&65535u));return; }
case UINT32_C(0x410200): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x410200),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410203): { /* dec ax */ tick(s,UINT32_C(0x410203),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410204): { /* cmp ax, word ptr [0xc6a0] */ tick(s,UINT32_C(0x410204),4); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x410208): { /* jle 0x41020d */ tick(s,UINT32_C(0x410208),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x41020d))&65535u));return;} }
case UINT32_C(0x41020a): { /* jmp 0x41021b */ tick(s,UINT32_C(0x41020a),3); s->ip=(sb(s,CS)+((UINT32_C(0x41021b))&65535u));return; }
case UINT32_C(0x41020d): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x41020d),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410210): { /* nop  */ tick(s,UINT32_C(0x410210),1);  }
case UINT32_C(0x410211): { /* push cs */ tick(s,UINT32_C(0x410211),1); push(s,s->seg[1],16); }
case UINT32_C(0x410212): { /* call 0x41003e */ tick(s,UINT32_C(0x410212),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x215),16);s->ip=target;return; }
case UINT32_C(0x410215): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410215),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410218): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x410218),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x41021b): { /* mov bx, word ptr [0xc6a0] */ tick(s,UINT32_C(0x41021b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41021f): { /* shl bx, 1 */ tick(s,UINT32_C(0x41021f),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410221): { /* mov ax, word ptr [bx - 0x3974] */ tick(s,UINT32_C(0x410221),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc68c) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410225): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410225),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410229): { /* nop  */ tick(s,UINT32_C(0x410229),1);  }
case UINT32_C(0x41022a): { /* push cs */ tick(s,UINT32_C(0x41022a),1); push(s,s->seg[1],16); }
case UINT32_C(0x41022b): { /* call 0x410184 */ tick(s,UINT32_C(0x41022b),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410184))&65535u));push(s,UINT32_C(0x22e),16);s->ip=target;return; }
case UINT32_C(0x41022e): { /* mov ax, 0xc68c */ tick(s,UINT32_C(0x41022e),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc68c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410231): { /* push si */ tick(s,UINT32_C(0x410231),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410232): { /* mov di, ax */ tick(s,UINT32_C(0x410232),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410234): { /* lea si, [bp - 0x22] */ tick(s,UINT32_C(0x410234),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410237): { /* push ds */ tick(s,UINT32_C(0x410237),1); push(s,s->seg[3],16); }
case UINT32_C(0x410238): { /* pop es */ tick(s,UINT32_C(0x410238),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x410239): { /* mov cx, 0xb */ tick(s,UINT32_C(0x410239),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41023c): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x41023c),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x41023e): { /* pop si */ tick(s,UINT32_C(0x41023e),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41023f): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x41023f),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410242): { /* nop  */ tick(s,UINT32_C(0x410242),1);  }
case UINT32_C(0x410243): { /* push cs */ tick(s,UINT32_C(0x410243),1); push(s,s->seg[1],16); }
case UINT32_C(0x410244): { /* call 0x41003e */ tick(s,UINT32_C(0x410244),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x247),16);s->ip=target;return; }
case UINT32_C(0x410247): { /* mov ax, 2 */ tick(s,UINT32_C(0x410247),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x2)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41024a): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x41024a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x41024d): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x41024d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410251): { /* mov al, byte ptr [bx + 1] */ tick(s,UINT32_C(0x410251),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x1) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410254): { /* cwde  */ tick(s,UINT32_C(0x410254),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410255): { /* sub ax, 0x30 */ tick(s,UINT32_C(0x410255),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x30),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410258): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x410258),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41025b): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x41025b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41025f): { /* mov al, byte ptr [bx + 2] */ tick(s,UINT32_C(0x41025f),3); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x410262): { /* cwde  */ tick(s,UINT32_C(0x410262),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410263): { /* sub ax, 0x31 */ tick(s,UINT32_C(0x410263),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x31),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410266): { /* mov word ptr [bp - 0x24], ax */ tick(s,UINT32_C(0x410266),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410269): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x410269),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41026c): { /* dec ax */ tick(s,UINT32_C(0x41026c),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41026d): { /* add word ptr [0xc6a0], ax */ tick(s,UINT32_C(0x41026d),4); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),v,16); }
case UINT32_C(0x410271): { /* push si */ tick(s,UINT32_C(0x410271),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410272): { /* lea di, [bp - 0x22] */ tick(s,UINT32_C(0x410272),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410275): { /* mov si, 0xc68c */ tick(s,UINT32_C(0x410275),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc68c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410278): { /* mov ax, ss */ tick(s,UINT32_C(0x410278),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41027a): { /* mov es, ax */ tick(s,UINT32_C(0x41027a),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x41027c): { /* mov cx, 0xb */ tick(s,UINT32_C(0x41027c),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41027f): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x41027f),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x410281): { /* pop si */ tick(s,UINT32_C(0x410281),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410282): { /* cmp word ptr [bp - 0x26], 1 */ tick(s,UINT32_C(0x410282),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x1),v=alu(s,2,a,b,16); }
case UINT32_C(0x410286): { /* jg 0x41028b */ tick(s,UINT32_C(0x410286),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x41028b))&65535u));return;} }
case UINT32_C(0x410288): { /* jmp 0x4102a9 */ tick(s,UINT32_C(0x410288),3); s->ip=(sb(s,CS)+((UINT32_C(0x4102a9))&65535u));return; }
case UINT32_C(0x41028b): { /* cmp word ptr [bp - 0x26], 9 */ tick(s,UINT32_C(0x41028b),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x9),v=alu(s,2,a,b,16); }
case UINT32_C(0x41028f): { /* jle 0x410294 */ tick(s,UINT32_C(0x41028f),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x410294))&65535u));return;} }
case UINT32_C(0x410291): { /* jmp 0x4102a9 */ tick(s,UINT32_C(0x410291),3); s->ip=(sb(s,CS)+((UINT32_C(0x4102a9))&65535u));return; }
case UINT32_C(0x410294): { /* cmp word ptr [bp - 0x24], 0 */ tick(s,UINT32_C(0x410294),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410298): { /* jge 0x41029d */ tick(s,UINT32_C(0x410298),2); if((!!(s->flags&SF)==!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x41029d))&65535u));return;} }
case UINT32_C(0x41029a): { /* jmp 0x4102a9 */ tick(s,UINT32_C(0x41029a),3); s->ip=(sb(s,CS)+((UINT32_C(0x4102a9))&65535u));return; }
case UINT32_C(0x41029d): { /* mov ax, word ptr [bp - 0xe] */ tick(s,UINT32_C(0x41029d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff2) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102a0): { /* dec ax */ tick(s,UINT32_C(0x4102a0),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[0] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102a1): { /* cmp ax, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x4102a1),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x4102a4): { /* jle 0x4102a9 */ tick(s,UINT32_C(0x4102a4),2); if(((s->flags&ZF)||(!!(s->flags&SF)!=!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x4102a9))&65535u));return;} }
case UINT32_C(0x4102a6): { /* jmp 0x4102b7 */ tick(s,UINT32_C(0x4102a6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4102b7))&65535u));return; }
case UINT32_C(0x4102a9): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x4102a9),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102ac): { /* nop  */ tick(s,UINT32_C(0x4102ac),1);  }
case UINT32_C(0x4102ad): { /* push cs */ tick(s,UINT32_C(0x4102ad),1); push(s,s->seg[1],16); }
case UINT32_C(0x4102ae): { /* call 0x41003e */ tick(s,UINT32_C(0x4102ae),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x2b1),16);s->ip=target;return; }
case UINT32_C(0x4102b1): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x4102b1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102b4): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4102b4),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4102b7): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x4102b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102ba): { /* dec word ptr [bp - 0x26] */ tick(s,UINT32_C(0x4102ba),3); uint32_t c=s->flags&CF,v=alu(s,2,rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x4102bd): { /* cmp ax, 0 */ tick(s,UINT32_C(0x4102bd),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4102c0): { /* jne 0x4102c5 */ tick(s,UINT32_C(0x4102c0),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4102c5))&65535u));return;} }
case UINT32_C(0x4102c2): { /* jmp 0x410311 */ tick(s,UINT32_C(0x4102c2),3); s->ip=(sb(s,CS)+((UINT32_C(0x410311))&65535u));return; }
case UINT32_C(0x4102c5): { /* mov ax, 0xc68c */ tick(s,UINT32_C(0x4102c5),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc68c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102c8): { /* push si */ tick(s,UINT32_C(0x4102c8),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4102c9): { /* mov di, ax */ tick(s,UINT32_C(0x4102c9),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102cb): { /* lea si, [bp - 0x22] */ tick(s,UINT32_C(0x4102cb),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102ce): { /* push ds */ tick(s,UINT32_C(0x4102ce),1); push(s,s->seg[3],16); }
case UINT32_C(0x4102cf): { /* pop es */ tick(s,UINT32_C(0x4102cf),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4102d0): { /* mov cx, 0xb */ tick(s,UINT32_C(0x4102d0),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102d3): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x4102d3),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x4102d5): { /* pop si */ tick(s,UINT32_C(0x4102d5),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102d6): { /* mov cx, word ptr [bp - 0x24] */ tick(s,UINT32_C(0x4102d6),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffdc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102d9): { /* mov word ptr [0xc6a0], cx */ tick(s,UINT32_C(0x4102d9),4); wr(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),((s->r[1] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4102dd): { /* mov bx, word ptr [0xc6a0] */ tick(s,UINT32_C(0x4102dd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102e1): { /* shl bx, 1 */ tick(s,UINT32_C(0x4102e1),2); uint32_t v=shift(s,0,((s->r[3] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102e3): { /* mov di, ax */ tick(s,UINT32_C(0x4102e3),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102e5): { /* mov ax, word ptr [bx + di] */ tick(s,UINT32_C(0x4102e5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102e7): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4102e7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102eb): { /* nop  */ tick(s,UINT32_C(0x4102eb),1);  }
case UINT32_C(0x4102ec): { /* push cs */ tick(s,UINT32_C(0x4102ec),1); push(s,s->seg[1],16); }
case UINT32_C(0x4102ed): { /* call 0x410184 */ tick(s,UINT32_C(0x4102ed),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410184))&65535u));push(s,UINT32_C(0x2f0),16);s->ip=target;return; }
case UINT32_C(0x4102f0): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4102f0),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4102f4): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x4102f4),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4102f7): { /* push word ptr [bx] */ tick(s,UINT32_C(0x4102f7),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4102f9): { /* push ds */ tick(s,UINT32_C(0x4102f9),1); push(s,s->seg[3],16); }
case UINT32_C(0x4102fa): { /* push 0x3e71 */ tick(s,UINT32_C(0x4102fa),3); push(s,UINT32_C(0x3e71),16); }
case UINT32_C(0x4102fd): { /* mov ax, 1 */ tick(s,UINT32_C(0x4102fd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410300): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x410300),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x305),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410305): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410305),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410309): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x410309),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41030b): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x41030b),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41030e): { /* jmp 0x4102b7 */ tick(s,UINT32_C(0x41030e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4102b7))&65535u));return; }
case UINT32_C(0x410311): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410311),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410315): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x410315),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410318): { /* push word ptr [bx] */ tick(s,UINT32_C(0x410318),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41031a): { /* mov ax, 1 */ tick(s,UINT32_C(0x41031a),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41031d): { /* lcall 0x200, 0x447 */ tick(s,UINT32_C(0x41031d),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x447);push(s,s->seg[CS],16);push(s,UINT32_C(0x322),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410322): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410322),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410326): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x410326),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410328): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x410328),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41032b): { /* mov ax, 0xc68c */ tick(s,UINT32_C(0x41032b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc68c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41032e): { /* push si */ tick(s,UINT32_C(0x41032e),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41032f): { /* mov di, ax */ tick(s,UINT32_C(0x41032f),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410331): { /* lea si, [bp - 0x22] */ tick(s,UINT32_C(0x410331),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410334): { /* push ds */ tick(s,UINT32_C(0x410334),1); push(s,s->seg[3],16); }
case UINT32_C(0x410335): { /* pop es */ tick(s,UINT32_C(0x410335),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x410336): { /* mov cx, 0xb */ tick(s,UINT32_C(0x410336),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410339): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x410339),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x41033b): { /* pop si */ tick(s,UINT32_C(0x41033b),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41033c): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x41033c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41033f): { /* nop  */ tick(s,UINT32_C(0x41033f),1);  }
case UINT32_C(0x410340): { /* push cs */ tick(s,UINT32_C(0x410340),1); push(s,s->seg[1],16); }
case UINT32_C(0x410341): { /* call 0x41003e */ tick(s,UINT32_C(0x410341),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x344),16);s->ip=target;return; }
case UINT32_C(0x410344): { /* mov ax, 3 */ tick(s,UINT32_C(0x410344),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410347): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x410347),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x41034a): { /* mov word ptr [bp - 8], 1 */ tick(s,UINT32_C(0x41034a),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x41034f): { /* jmp 0x4108a0 */ tick(s,UINT32_C(0x41034f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a0))&65535u));return; }
case UINT32_C(0x410352): { /* mov word ptr [bp - 6], 1 */ tick(s,UINT32_C(0x410352),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x410357): { /* jmp 0x4108a0 */ tick(s,UINT32_C(0x410357),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a0))&65535u));return; }
case UINT32_C(0x41035a): { /* mov word ptr [bp - 4], 1 */ tick(s,UINT32_C(0x41035a),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x41035f): { /* jmp 0x4108a0 */ tick(s,UINT32_C(0x41035f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a0))&65535u));return; }
case UINT32_C(0x410362): { /* mov word ptr [bp - 2], 1 */ tick(s,UINT32_C(0x410362),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x1),16); }
case UINT32_C(0x410367): { /* jmp 0x4108a0 */ tick(s,UINT32_C(0x410367),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a0))&65535u));return; }
case UINT32_C(0x41036a): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x41036a),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x41036e): { /* jne 0x410373 */ tick(s,UINT32_C(0x41036e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410373))&65535u));return;} }
case UINT32_C(0x410370): { /* jmp 0x410390 */ tick(s,UINT32_C(0x410370),3); s->ip=(sb(s,CS)+((UINT32_C(0x410390))&65535u));return; }
case UINT32_C(0x410373): { /* push ds */ tick(s,UINT32_C(0x410373),1); push(s,s->seg[3],16); }
case UINT32_C(0x410374): { /* push 0x3e73 */ tick(s,UINT32_C(0x410374),3); push(s,UINT32_C(0x3e73),16); }
case UINT32_C(0x410377): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x410377),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41037a): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x41037a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41037d): { /* mov ax, 6 */ tick(s,UINT32_C(0x41037d),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x6)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410380): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x410380),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x385),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410385): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x410385),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410388): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x410388),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41038b): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x41038b),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x410390): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x410390),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410394): { /* jne 0x410399 */ tick(s,UINT32_C(0x410394),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410399))&65535u));return;} }
case UINT32_C(0x410396): { /* jmp 0x4103b6 */ tick(s,UINT32_C(0x410396),3); s->ip=(sb(s,CS)+((UINT32_C(0x4103b6))&65535u));return; }
case UINT32_C(0x410399): { /* push ds */ tick(s,UINT32_C(0x410399),1); push(s,s->seg[3],16); }
case UINT32_C(0x41039a): { /* push 0x3e7a */ tick(s,UINT32_C(0x41039a),3); push(s,UINT32_C(0x3e7a),16); }
case UINT32_C(0x41039d): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x41039d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4103a0): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4103a0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4103a3): { /* mov ax, 9 */ tick(s,UINT32_C(0x4103a3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x9)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4103a6): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x4103a6),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x3ab),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4103ab): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4103ab),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4103ae): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x4103ae),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4103b1): { /* mov word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4103b1),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4103b6): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4103b6),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4103ba): { /* cmp byte ptr [bx + si], 0x50 */ tick(s,UINT32_C(0x4103ba),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x50),v=alu(s,2,a,b,8); }
case UINT32_C(0x4103bd): { /* je 0x4103c2 */ tick(s,UINT32_C(0x4103bd),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103c2))&65535u));return;} }
case UINT32_C(0x4103bf): { /* jmp 0x4103dd */ tick(s,UINT32_C(0x4103bf),3); s->ip=(sb(s,CS)+((UINT32_C(0x4103dd))&65535u));return; }
case UINT32_C(0x4103c2): { /* push ds */ tick(s,UINT32_C(0x4103c2),1); push(s,s->seg[3],16); }
case UINT32_C(0x4103c3): { /* push 0x3e84 */ tick(s,UINT32_C(0x4103c3),3); push(s,UINT32_C(0x3e84),16); }
case UINT32_C(0x4103c6): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4103c6),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4103c9): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4103c9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4103cc): { /* mov ax, 1 */ tick(s,UINT32_C(0x4103cc),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4103cf): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x4103cf),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x3d4),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4103d4): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4103d4),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4103d7): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x4103d7),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4103da): { /* jmp 0x410478 */ tick(s,UINT32_C(0x4103da),3); s->ip=(sb(s,CS)+((UINT32_C(0x410478))&65535u));return; }
case UINT32_C(0x4103dd): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4103dd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4103e1): { /* cmp byte ptr [bx + si], 0x52 */ tick(s,UINT32_C(0x4103e1),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x52),v=alu(s,2,a,b,8); }
case UINT32_C(0x4103e4): { /* je 0x4103e9 */ tick(s,UINT32_C(0x4103e4),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4103e9))&65535u));return;} }
case UINT32_C(0x4103e6): { /* jmp 0x410404 */ tick(s,UINT32_C(0x4103e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x410404))&65535u));return; }
case UINT32_C(0x4103e9): { /* push ds */ tick(s,UINT32_C(0x4103e9),1); push(s,s->seg[3],16); }
case UINT32_C(0x4103ea): { /* push 0x3e86 */ tick(s,UINT32_C(0x4103ea),3); push(s,UINT32_C(0x3e86),16); }
case UINT32_C(0x4103ed): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4103ed),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4103f0): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4103f0),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4103f3): { /* mov ax, 1 */ tick(s,UINT32_C(0x4103f3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4103f6): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x4103f6),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x3fb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4103fb): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4103fb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4103fe): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x4103fe),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410401): { /* jmp 0x410478 */ tick(s,UINT32_C(0x410401),3); s->ip=(sb(s,CS)+((UINT32_C(0x410478))&65535u));return; }
case UINT32_C(0x410404): { /* mov word ptr [bp - 0x26], 0 */ tick(s,UINT32_C(0x410404),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x410409): { /* push ds */ tick(s,UINT32_C(0x410409),1); push(s,s->seg[3],16); }
case UINT32_C(0x41040a): { /* push 0x3e88 */ tick(s,UINT32_C(0x41040a),3); push(s,UINT32_C(0x3e88),16); }
case UINT32_C(0x41040d): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x41040d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410410): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x410410),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410413): { /* mov ax, 3 */ tick(s,UINT32_C(0x410413),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x3)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410416): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x410416),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x41b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41041b): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x41041b),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41041e): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x41041e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410421): { /* inc si */ tick(s,UINT32_C(0x410421),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410422): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x410422),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410426): { /* add bx, si */ tick(s,UINT32_C(0x410426),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410428): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x410428),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41042b): { /* mov dx, 0xa */ tick(s,UINT32_C(0x41042b),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41042e): { /* lcall 0x210, 0xa */ tick(s,UINT32_C(0x41042e),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x433),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410433): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x410433),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410436): { /* mov si, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x410436),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410439): { /* sub si, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x410439),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41043d): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x41043d),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410441): { /* add ax, si */ tick(s,UINT32_C(0x410441),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410443): { /* push ds */ tick(s,UINT32_C(0x410443),1); push(s,s->seg[3],16); }
case UINT32_C(0x410444): { /* push ax */ tick(s,UINT32_C(0x410444),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410445): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x410445),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410448): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x410448),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41044b): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x41044b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41044e): { /* mov dx, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x41044e),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410451): { /* lcall 0x200, 0x17a */ tick(s,UINT32_C(0x410451),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x17a);push(s,s->seg[CS],16);push(s,UINT32_C(0x456),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410456): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x410456),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410459): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x410459),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41045c): { /* push ds */ tick(s,UINT32_C(0x41045c),1); push(s,s->seg[3],16); }
case UINT32_C(0x41045d): { /* push 0x3e8c */ tick(s,UINT32_C(0x41045d),3); push(s,UINT32_C(0x3e8c),16); }
case UINT32_C(0x410460): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x410460),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410463): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x410463),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410466): { /* mov ax, 1 */ tick(s,UINT32_C(0x410466),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410469): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x410469),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x46e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41046e): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x41046e),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410471): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x410471),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410474): { /* add si, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x410474),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410477): { /* dec si */ tick(s,UINT32_C(0x410477),1); uint32_t c=s->flags&CF,v=alu(s,2,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410478): { /* jmp 0x4108a0 */ tick(s,UINT32_C(0x410478),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a0))&65535u));return; }
case UINT32_C(0x41047b): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x41047b),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41047f): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x41047f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410482): { /* lea dx, [0x3e8e] */ tick(s,UINT32_C(0x410482),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3e8e))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410486): { /* nop  */ tick(s,UINT32_C(0x410486),1);  }
case UINT32_C(0x410487): { /* push cs */ tick(s,UINT32_C(0x410487),1); push(s,s->seg[1],16); }
case UINT32_C(0x410488): { /* call 0x410163 */ tick(s,UINT32_C(0x410488),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410163))&65535u));push(s,UINT32_C(0x48b),16);s->ip=target;return; }
case UINT32_C(0x41048b): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x41048b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41048e): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x41048e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x410491): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410491),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410495): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x410495),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410498): { /* lea dx, [0x3e92] */ tick(s,UINT32_C(0x410498),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3e92))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41049c): { /* nop  */ tick(s,UINT32_C(0x41049c),1);  }
case UINT32_C(0x41049d): { /* push cs */ tick(s,UINT32_C(0x41049d),1); push(s,s->seg[1],16); }
case UINT32_C(0x41049e): { /* call 0x410163 */ tick(s,UINT32_C(0x41049e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410163))&65535u));push(s,UINT32_C(0x4a1),16);s->ip=target;return; }
case UINT32_C(0x4104a1): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x4104a1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104a4): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4104a4),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4104a7): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4104a7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104ab): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x4104ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104ae): { /* lea dx, [0x3e97] */ tick(s,UINT32_C(0x4104ae),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3e97))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104b2): { /* nop  */ tick(s,UINT32_C(0x4104b2),1);  }
case UINT32_C(0x4104b3): { /* push cs */ tick(s,UINT32_C(0x4104b3),1); push(s,s->seg[1],16); }
case UINT32_C(0x4104b4): { /* call 0x410163 */ tick(s,UINT32_C(0x4104b4),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410163))&65535u));push(s,UINT32_C(0x4b7),16);s->ip=target;return; }
case UINT32_C(0x4104b7): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x4104b7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104ba): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4104ba),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4104bd): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4104bd),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104c1): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x4104c1),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104c4): { /* lea dx, [0x3e9d] */ tick(s,UINT32_C(0x4104c4),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3e9d))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104c8): { /* nop  */ tick(s,UINT32_C(0x4104c8),1);  }
case UINT32_C(0x4104c9): { /* push cs */ tick(s,UINT32_C(0x4104c9),1); push(s,s->seg[1],16); }
case UINT32_C(0x4104ca): { /* call 0x410163 */ tick(s,UINT32_C(0x4104ca),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410163))&65535u));push(s,UINT32_C(0x4cd),16);s->ip=target;return; }
case UINT32_C(0x4104cd): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x4104cd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104d0): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4104d0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4104d3): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4104d3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104d7): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x4104d7),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104da): { /* lea dx, [0x3ea2] */ tick(s,UINT32_C(0x4104da),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3ea2))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104de): { /* nop  */ tick(s,UINT32_C(0x4104de),1);  }
case UINT32_C(0x4104df): { /* push cs */ tick(s,UINT32_C(0x4104df),1); push(s,s->seg[1],16); }
case UINT32_C(0x4104e0): { /* call 0x410163 */ tick(s,UINT32_C(0x4104e0),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410163))&65535u));push(s,UINT32_C(0x4e3),16);s->ip=target;return; }
case UINT32_C(0x4104e3): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x4104e3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104e6): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4104e6),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4104e9): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4104e9),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104ed): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x4104ed),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104f0): { /* lea dx, [0x3ea8] */ tick(s,UINT32_C(0x4104f0),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3ea8))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104f4): { /* nop  */ tick(s,UINT32_C(0x4104f4),1);  }
case UINT32_C(0x4104f5): { /* push cs */ tick(s,UINT32_C(0x4104f5),1); push(s,s->seg[1],16); }
case UINT32_C(0x4104f6): { /* call 0x410163 */ tick(s,UINT32_C(0x4104f6),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410163))&65535u));push(s,UINT32_C(0x4f9),16);s->ip=target;return; }
case UINT32_C(0x4104f9): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x4104f9),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4104fc): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4104fc),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4104ff): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4104ff),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410503): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x410503),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410506): { /* lea dx, [0x3eaf] */ tick(s,UINT32_C(0x410506),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x3eaf))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41050a): { /* nop  */ tick(s,UINT32_C(0x41050a),1);  }
case UINT32_C(0x41050b): { /* push cs */ tick(s,UINT32_C(0x41050b),1); push(s,s->seg[1],16); }
case UINT32_C(0x41050c): { /* call 0x410163 */ tick(s,UINT32_C(0x41050c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410163))&65535u));push(s,UINT32_C(0x50f),16);s->ip=target;return; }
case UINT32_C(0x41050f): { /* lea ax, [si + 1] */ tick(s,UINT32_C(0x41050f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0x1) + ((s->r[6] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410512): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x410512),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x410515): { /* mov word ptr [bp - 0x26], 0 */ tick(s,UINT32_C(0x410515),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x41051a): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x41051a),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41051e): { /* add bx, si */ tick(s,UINT32_C(0x41051e),2); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410520): { /* lea ax, [bp - 0x28] */ tick(s,UINT32_C(0x410520),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410523): { /* mov dx, 0xa */ tick(s,UINT32_C(0x410523),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((UINT32_C(0xa)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410526): { /* lcall 0x210, 0xa */ tick(s,UINT32_C(0x410526),5); uint32_t selector=UINT32_C(0x210),offset=UINT32_C(0xa);push(s,s->seg[CS],16);push(s,UINT32_C(0x52b),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41052b): { /* mov word ptr [bp - 0x26], ax */ tick(s,UINT32_C(0x41052b),3); wr(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41052e): { /* mov si, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x41052e),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410531): { /* sub si, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x410531),4); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410535): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x410535),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410539): { /* add ax, si */ tick(s,UINT32_C(0x410539),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41053b): { /* push ax */ tick(s,UINT32_C(0x41053b),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41053c): { /* lcall 0x218, 0xe7c */ tick(s,UINT32_C(0x41053c),5); uint32_t selector=UINT32_C(0x218),offset=UINT32_C(0xe7c);push(s,s->seg[CS],16);push(s,UINT32_C(0x541),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410541): { /* add sp, 2 */ tick(s,UINT32_C(0x410541),3); uint32_t a=((s->r[4] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x2),v=alu(s,0,a,b,16);s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410544): { /* cmp ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x410544),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,2,a,b,16); }
case UINT32_C(0x410547): { /* jb 0x41054c */ tick(s,UINT32_C(0x410547),2); if((s->flags&CF)){s->ip=(sb(s,CS)+((UINT32_C(0x41054c))&65535u));return;} }
case UINT32_C(0x410549): { /* jmp 0x41055a */ tick(s,UINT32_C(0x410549),3); s->ip=(sb(s,CS)+((UINT32_C(0x41055a))&65535u));return; }
case UINT32_C(0x41054c): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x41054c),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41054f): { /* nop  */ tick(s,UINT32_C(0x41054f),1);  }
case UINT32_C(0x410550): { /* push cs */ tick(s,UINT32_C(0x410550),1); push(s,s->seg[1],16); }
case UINT32_C(0x410551): { /* call 0x41003e */ tick(s,UINT32_C(0x410551),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x554),16);s->ip=target;return; }
case UINT32_C(0x410554): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410554),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410557): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x410557),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x41055a): { /* push word ptr [bp - 0x26] */ tick(s,UINT32_C(0x41055a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41055d): { /* mov dx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x41055d),4); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410561): { /* add dx, si */ tick(s,UINT32_C(0x410561),2); uint32_t a=((s->r[2] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410563): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410563),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410567): { /* lea ax, [bp - 0xc] */ tick(s,UINT32_C(0x410567),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41056a): { /* nop  */ tick(s,UINT32_C(0x41056a),1);  }
case UINT32_C(0x41056b): { /* push cs */ tick(s,UINT32_C(0x41056b),1); push(s,s->seg[1],16); }
case UINT32_C(0x41056c): { /* call 0x410049 */ tick(s,UINT32_C(0x41056c),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410049))&65535u));push(s,UINT32_C(0x56f),16);s->ip=target;return; }
case UINT32_C(0x41056f): { /* mov ax, word ptr [bp - 0x26] */ tick(s,UINT32_C(0x41056f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffda) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410572): { /* add ax, si */ tick(s,UINT32_C(0x410572),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410574): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x410574),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x410577): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x410577),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x41057b): { /* je 0x410580 */ tick(s,UINT32_C(0x41057b),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410580))&65535u));return;} }
case UINT32_C(0x41057d): { /* jmp 0x4105ae */ tick(s,UINT32_C(0x41057d),3); s->ip=(sb(s,CS)+((UINT32_C(0x4105ae))&65535u));return; }
case UINT32_C(0x410580): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x410580),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410584): { /* je 0x410589 */ tick(s,UINT32_C(0x410584),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410589))&65535u));return;} }
case UINT32_C(0x410586): { /* jmp 0x4105ae */ tick(s,UINT32_C(0x410586),3); s->ip=(sb(s,CS)+((UINT32_C(0x4105ae))&65535u));return; }
case UINT32_C(0x410589): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x410589),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x41058d): { /* je 0x410592 */ tick(s,UINT32_C(0x41058d),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410592))&65535u));return;} }
case UINT32_C(0x41058f): { /* jmp 0x4105ae */ tick(s,UINT32_C(0x41058f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4105ae))&65535u));return; }
case UINT32_C(0x410592): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x410592),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410596): { /* je 0x41059b */ tick(s,UINT32_C(0x410596),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41059b))&65535u));return;} }
case UINT32_C(0x410598): { /* jmp 0x4105ae */ tick(s,UINT32_C(0x410598),3); s->ip=(sb(s,CS)+((UINT32_C(0x4105ae))&65535u));return; }
case UINT32_C(0x41059b): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x41059b),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x41059e): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x41059e),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105a1): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x4105a1),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4105a4): { /* cmp byte ptr es:[bx + di + 6], 0 */ tick(s,UINT32_C(0x4105a4),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4105a9): { /* jne 0x4105ae */ tick(s,UINT32_C(0x4105a9),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4105ae))&65535u));return;} }
case UINT32_C(0x4105ab): { /* jmp 0x4105b4 */ tick(s,UINT32_C(0x4105ab),3); s->ip=(sb(s,CS)+((UINT32_C(0x4105b4))&65535u));return; }
case UINT32_C(0x4105ae): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x4105ae),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105b1): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4105b1),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4105b4): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4105b4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105b8): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x4105b8),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4105bb): { /* push word ptr [bx] */ tick(s,UINT32_C(0x4105bb),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4105bd): { /* mov ax, 1 */ tick(s,UINT32_C(0x4105bd),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105c0): { /* lcall 0x200, 0x447 */ tick(s,UINT32_C(0x4105c0),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x447);push(s,s->seg[CS],16);push(s,UINT32_C(0x5c5),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4105c5): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4105c5),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105c9): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x4105c9),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4105cb): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x4105cb),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4105ce): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4105ce),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105d2): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x4105d2),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4105d5): { /* push word ptr [bx] */ tick(s,UINT32_C(0x4105d5),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4105d7): { /* push ds */ tick(s,UINT32_C(0x4105d7),1); push(s,s->seg[3],16); }
case UINT32_C(0x4105d8): { /* push 0x3ebb */ tick(s,UINT32_C(0x4105d8),3); push(s,UINT32_C(0x3ebb),16); }
case UINT32_C(0x4105db): { /* mov ax, 4 */ tick(s,UINT32_C(0x4105db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105de): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x4105de),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x5e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4105e3): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x4105e3),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105e7): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x4105e7),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4105e9): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x4105e9),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4105ec): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x4105ec),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105ef): { /* nop  */ tick(s,UINT32_C(0x4105ef),1);  }
case UINT32_C(0x4105f0): { /* push cs */ tick(s,UINT32_C(0x4105f0),1); push(s,s->seg[1],16); }
case UINT32_C(0x4105f1): { /* call 0x41003e */ tick(s,UINT32_C(0x4105f1),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x5f4),16);s->ip=target;return; }
case UINT32_C(0x4105f4): { /* inc si */ tick(s,UINT32_C(0x4105f4),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105f5): { /* mov ax, si */ tick(s,UINT32_C(0x4105f5),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4105f7): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4105f7),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4105fa): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x4105fa),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4105fe): { /* je 0x410603 */ tick(s,UINT32_C(0x4105fe),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410603))&65535u));return;} }
case UINT32_C(0x410600): { /* jmp 0x410631 */ tick(s,UINT32_C(0x410600),3); s->ip=(sb(s,CS)+((UINT32_C(0x410631))&65535u));return; }
case UINT32_C(0x410603): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x410603),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410607): { /* je 0x41060c */ tick(s,UINT32_C(0x410607),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41060c))&65535u));return;} }
case UINT32_C(0x410609): { /* jmp 0x410631 */ tick(s,UINT32_C(0x410609),3); s->ip=(sb(s,CS)+((UINT32_C(0x410631))&65535u));return; }
case UINT32_C(0x41060c): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x41060c),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410610): { /* je 0x410615 */ tick(s,UINT32_C(0x410610),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410615))&65535u));return;} }
case UINT32_C(0x410612): { /* jmp 0x410631 */ tick(s,UINT32_C(0x410612),3); s->ip=(sb(s,CS)+((UINT32_C(0x410631))&65535u));return; }
case UINT32_C(0x410615): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x410615),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410619): { /* je 0x41061e */ tick(s,UINT32_C(0x410619),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x41061e))&65535u));return;} }
case UINT32_C(0x41061b): { /* jmp 0x410631 */ tick(s,UINT32_C(0x41061b),3); s->ip=(sb(s,CS)+((UINT32_C(0x410631))&65535u));return; }
case UINT32_C(0x41061e): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x41061e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410621): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x410621),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410624): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x410624),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410627): { /* cmp byte ptr es:[bx + di + 6], 0 */ tick(s,UINT32_C(0x410627),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41062c): { /* je 0x410631 */ tick(s,UINT32_C(0x41062c),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410631))&65535u));return;} }
case UINT32_C(0x41062e): { /* jmp 0x410637 */ tick(s,UINT32_C(0x41062e),3); s->ip=(sb(s,CS)+((UINT32_C(0x410637))&65535u));return; }
case UINT32_C(0x410631): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410631),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410634): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x410634),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x410637): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410637),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41063b): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x41063b),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41063e): { /* push word ptr [bx] */ tick(s,UINT32_C(0x41063e),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410640): { /* push ds */ tick(s,UINT32_C(0x410640),1); push(s,s->seg[3],16); }
case UINT32_C(0x410641): { /* push 0x3ec0 */ tick(s,UINT32_C(0x410641),3); push(s,UINT32_C(0x3ec0),16); }
case UINT32_C(0x410644): { /* mov ax, 4 */ tick(s,UINT32_C(0x410644),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x4)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410647): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x410647),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x64c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41064c): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x41064c),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410650): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x410650),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410652): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x410652),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410655): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410655),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410659): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x410659),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41065c): { /* push word ptr [bx] */ tick(s,UINT32_C(0x41065c),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41065e): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x41065e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410661): { /* mov ax, word ptr es:[bx] */ tick(s,UINT32_C(0x410661),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410664): { /* add ax, word ptr [bp - 0xc] */ tick(s,UINT32_C(0x410664),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410667): { /* mov dx, word ptr [bp - 0xa] */ tick(s,UINT32_C(0x410667),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41066a): { /* add ax, 6 */ tick(s,UINT32_C(0x41066a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x6),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41066d): { /* push dx */ tick(s,UINT32_C(0x41066d),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41066e): { /* push ax */ tick(s,UINT32_C(0x41066e),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41066f): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x41066f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410672): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x410672),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x677),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410677): { /* mov bx, word ptr [bp - 0x2c] */ tick(s,UINT32_C(0x410677),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41067b): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x41067b),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41067d): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x41067d),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410680): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x410680),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410683): { /* nop  */ tick(s,UINT32_C(0x410683),1);  }
case UINT32_C(0x410684): { /* push cs */ tick(s,UINT32_C(0x410684),1); push(s,s->seg[1],16); }
case UINT32_C(0x410685): { /* call 0x41003e */ tick(s,UINT32_C(0x410685),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x688),16);s->ip=target;return; }
case UINT32_C(0x410688): { /* inc si */ tick(s,UINT32_C(0x410688),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410689): { /* mov ax, si */ tick(s,UINT32_C(0x410689),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((((s->r[6] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41068b): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x41068b),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x41068e): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x41068e),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410691): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x410691),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410694): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x410694),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x410697): { /* cmp byte ptr es:[bx + di + 6], 0 */ tick(s,UINT32_C(0x410697),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41069c): { /* jne 0x4106a1 */ tick(s,UINT32_C(0x41069c),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4106a1))&65535u));return;} }
case UINT32_C(0x41069e): { /* jmp 0x4106d1 */ tick(s,UINT32_C(0x41069e),3); s->ip=(sb(s,CS)+((UINT32_C(0x4106d1))&65535u));return; }
case UINT32_C(0x4106a1): { /* push ds */ tick(s,UINT32_C(0x4106a1),1); push(s,s->seg[3],16); }
case UINT32_C(0x4106a2): { /* push 0x3ec5 */ tick(s,UINT32_C(0x4106a2),3); push(s,UINT32_C(0x3ec5),16); }
case UINT32_C(0x4106a5): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4106a5),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4106a8): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4106a8),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4106ab): { /* mov ax, 1 */ tick(s,UINT32_C(0x4106ab),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106ae): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x4106ae),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x6b3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4106b3): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4106b3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4106b6): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x4106b6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4106b9): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4106b9),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4106bc): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4106bc),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4106bf): { /* push ds */ tick(s,UINT32_C(0x4106bf),1); push(s,s->seg[3],16); }
case UINT32_C(0x4106c0): { /* push 0x3ec7 */ tick(s,UINT32_C(0x4106c0),3); push(s,UINT32_C(0x3ec7),16); }
case UINT32_C(0x4106c3): { /* mov ax, 1 */ tick(s,UINT32_C(0x4106c3),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106c6): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x4106c6),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x6cb),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4106cb): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4106cb),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4106ce): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x4106ce),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4106d1): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x4106d1),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4106d4): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x4106d4),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x4106d7): { /* push ds */ tick(s,UINT32_C(0x4106d7),1); push(s,s->seg[3],16); }
case UINT32_C(0x4106d8): { /* push 0x3ec9 */ tick(s,UINT32_C(0x4106d8),3); push(s,UINT32_C(0x3ec9),16); }
case UINT32_C(0x4106db): { /* mov ax, 1 */ tick(s,UINT32_C(0x4106db),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106de): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x4106de),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x6e3),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4106e3): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x4106e3),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4106e6): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x4106e6),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4106e9): { /* mov word ptr [bp - 0x28], 0 */ tick(s,UINT32_C(0x4106e9),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4106ee): { /* inc si */ tick(s,UINT32_C(0x4106ee),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106ef): { /* mov bx, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x4106ef),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106f2): { /* add bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4106f2),4); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106f6): { /* mov al, byte ptr [bx + si] */ tick(s,UINT32_C(0x4106f6),2); s->r[0]=(s->r[0] & UINT32_C(0xffffff00)) | (((rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8)) & UINT32_C(0xff)) << 0); }
case UINT32_C(0x4106f8): { /* cwde  */ tick(s,UINT32_C(0x4106f8),1); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | ((((uint32_t)sx(s->r[EAX],8)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106f9): { /* mov bx, ax */ tick(s,UINT32_C(0x4106f9),2); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4106fb): { /* test byte ptr [bx + 0x4147], 4 */ tick(s,UINT32_C(0x4106fb),5); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x4147) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x4),v=alu(s,4,a,b,8); }
case UINT32_C(0x410700): { /* jne 0x410705 */ tick(s,UINT32_C(0x410700),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410705))&65535u));return;} }
case UINT32_C(0x410702): { /* jmp 0x41070b */ tick(s,UINT32_C(0x410702),3); s->ip=(sb(s,CS)+((UINT32_C(0x41070b))&65535u));return; }
case UINT32_C(0x410705): { /* inc word ptr [bp - 0x28] */ tick(s,UINT32_C(0x410705),3); uint32_t c=s->flags&CF,v=alu(s,0,rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),1,16);s->flags=(s->flags&~CF)|c;wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x410708): { /* jmp 0x4106ef */ tick(s,UINT32_C(0x410708),3); s->ip=(sb(s,CS)+((UINT32_C(0x4106ef))&65535u));return; }
case UINT32_C(0x41070b): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x41070b),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41070e): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x41070e),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410711): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x410711),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410715): { /* add ax, si */ tick(s,UINT32_C(0x410715),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410717): { /* push ds */ tick(s,UINT32_C(0x410717),1); push(s,s->seg[3],16); }
case UINT32_C(0x410718): { /* push ax */ tick(s,UINT32_C(0x410718),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410719): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410719),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41071c): { /* mov dx, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x41071c),3); s->r[2]=(s->r[2] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41071f): { /* lcall 0x200, 0x259 */ tick(s,UINT32_C(0x41071f),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x259);push(s,s->seg[CS],16);push(s,UINT32_C(0x724),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410724): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x410724),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410727): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x410727),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41072a): { /* add si, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x41072a),3); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41072d): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x41072d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410731): { /* cmp byte ptr [bx + si], 0x5f */ tick(s,UINT32_C(0x410731),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x410734): { /* jne 0x410739 */ tick(s,UINT32_C(0x410734),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410739))&65535u));return;} }
case UINT32_C(0x410736): { /* jmp 0x410747 */ tick(s,UINT32_C(0x410736),3); s->ip=(sb(s,CS)+((UINT32_C(0x410747))&65535u));return; }
case UINT32_C(0x410739): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x410739),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41073c): { /* nop  */ tick(s,UINT32_C(0x41073c),1);  }
case UINT32_C(0x41073d): { /* push cs */ tick(s,UINT32_C(0x41073d),1); push(s,s->seg[1],16); }
case UINT32_C(0x41073e): { /* call 0x41003e */ tick(s,UINT32_C(0x41073e),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x741),16);s->ip=target;return; }
case UINT32_C(0x410741): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410741),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410744): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x410744),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x410747): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x410747),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41074a): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x41074a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41074d): { /* push ds */ tick(s,UINT32_C(0x41074d),1); push(s,s->seg[3],16); }
case UINT32_C(0x41074e): { /* push 0x3ecb */ tick(s,UINT32_C(0x41074e),3); push(s,UINT32_C(0x3ecb),16); }
case UINT32_C(0x410751): { /* mov ax, 1 */ tick(s,UINT32_C(0x410751),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410754): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x410754),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x759),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410759): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x410759),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41075c): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x41075c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41075f): { /* jmp 0x4108a0 */ tick(s,UINT32_C(0x41075f),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a0))&65535u));return; }
case UINT32_C(0x410762): { /* push ds */ tick(s,UINT32_C(0x410762),1); push(s,s->seg[3],16); }
case UINT32_C(0x410763): { /* push 0x3ecd */ tick(s,UINT32_C(0x410763),3); push(s,UINT32_C(0x3ecd),16); }
case UINT32_C(0x410766): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x410766),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410769): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x410769),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41076c): { /* mov ax, 1 */ tick(s,UINT32_C(0x41076c),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41076f): { /* lcall 0x200, 0x152 */ tick(s,UINT32_C(0x41076f),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x152);push(s,s->seg[CS],16);push(s,UINT32_C(0x774),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410774): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x410774),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410777): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x410777),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41077a): { /* push word ptr [bp - 0xa] */ tick(s,UINT32_C(0x41077a),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41077d): { /* push word ptr [bp - 0xc] */ tick(s,UINT32_C(0x41077d),3); push(s,rd(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410780): { /* push ds */ tick(s,UINT32_C(0x410780),1); push(s,s->seg[3],16); }
case UINT32_C(0x410781): { /* push 0x3ecf */ tick(s,UINT32_C(0x410781),3); push(s,UINT32_C(0x3ecf),16); }
case UINT32_C(0x410784): { /* mov ax, 1 */ tick(s,UINT32_C(0x410784),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410787): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x410787),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x78c),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41078c): { /* mov word ptr [bp - 0xc], ax */ tick(s,UINT32_C(0x41078c),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41078f): { /* mov word ptr [bp - 0xa], dx */ tick(s,UINT32_C(0x41078f),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffff6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410792): { /* push si */ tick(s,UINT32_C(0x410792),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410793): { /* lea di, [bp - 0x22] */ tick(s,UINT32_C(0x410793),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410796): { /* mov si, 0xc68c */ tick(s,UINT32_C(0x410796),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc68c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410799): { /* mov ax, ss */ tick(s,UINT32_C(0x410799),2); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((s->seg[2]) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41079b): { /* mov es, ax */ tick(s,UINT32_C(0x41079b),2); s->seg[0]=(uint16_t)(((s->r[0] >> 0) & UINT32_C(0xffff))); }
case UINT32_C(0x41079d): { /* mov cx, 0xb */ tick(s,UINT32_C(0x41079d),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107a0): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x4107a0),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x4107a2): { /* pop si */ tick(s,UINT32_C(0x4107a2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107a3): { /* inc si */ tick(s,UINT32_C(0x4107a3),1); uint32_t c=s->flags&CF,v=alu(s,0,((s->r[6] >> 0) & UINT32_C(0xffff)),1,16);s->flags=(s->flags&~CF)|c;s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107a4): { /* mov ax, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4107a4),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107a8): { /* add ax, si */ tick(s,UINT32_C(0x4107a8),2); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=((s->r[6] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107aa): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x4107aa),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107ad): { /* nop  */ tick(s,UINT32_C(0x4107ad),1);  }
case UINT32_C(0x4107ae): { /* push cs */ tick(s,UINT32_C(0x4107ae),1); push(s,s->seg[1],16); }
case UINT32_C(0x4107af): { /* call 0x4108f6 */ tick(s,UINT32_C(0x4107af),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x4108f6))&65535u));push(s,UINT32_C(0x7b2),16);s->ip=target;return; }
case UINT32_C(0x4107b2): { /* add si, ax */ tick(s,UINT32_C(0x4107b2),2); uint32_t a=((s->r[6] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107b4): { /* mov bx, word ptr [bp - 0x2a] */ tick(s,UINT32_C(0x4107b4),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd6) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107b8): { /* cmp byte ptr [bx + si], 0x5f */ tick(s,UINT32_C(0x4107b8),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[6] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x5f),v=alu(s,2,a,b,8); }
case UINT32_C(0x4107bb): { /* jne 0x4107c0 */ tick(s,UINT32_C(0x4107bb),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4107c0))&65535u));return;} }
case UINT32_C(0x4107bd): { /* jmp 0x4107ce */ tick(s,UINT32_C(0x4107bd),3); s->ip=(sb(s,CS)+((UINT32_C(0x4107ce))&65535u));return; }
case UINT32_C(0x4107c0): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x4107c0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107c3): { /* nop  */ tick(s,UINT32_C(0x4107c3),1);  }
case UINT32_C(0x4107c4): { /* push cs */ tick(s,UINT32_C(0x4107c4),1); push(s,s->seg[1],16); }
case UINT32_C(0x4107c5): { /* call 0x41003e */ tick(s,UINT32_C(0x4107c5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x7c8),16);s->ip=target;return; }
case UINT32_C(0x4107c8): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x4107c8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107cb): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4107cb),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4107ce): { /* mov ax, 0xc68c */ tick(s,UINT32_C(0x4107ce),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xc68c)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107d1): { /* push si */ tick(s,UINT32_C(0x4107d1),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4107d2): { /* mov di, ax */ tick(s,UINT32_C(0x4107d2),2); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((((s->r[0] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107d4): { /* lea si, [bp - 0x22] */ tick(s,UINT32_C(0x4107d4),3); s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xffffffde) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107d7): { /* push ds */ tick(s,UINT32_C(0x4107d7),1); push(s,s->seg[3],16); }
case UINT32_C(0x4107d8): { /* pop es */ tick(s,UINT32_C(0x4107d8),1); uint32_t v=pop(s,16);s->seg[0]=(uint16_t)(v); }
case UINT32_C(0x4107d9): { /* mov cx, 0xb */ tick(s,UINT32_C(0x4107d9),3); s->r[1]=(s->r[1] & UINT32_C(0xffff0000)) | (((UINT32_C(0xb)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107dc): { /* rep movsw word ptr es:[di], word ptr [si] */ tick(s,UINT32_C(0x4107dc),2); stringop(s,0,16,1,3,16); }
case UINT32_C(0x4107de): { /* pop si */ tick(s,UINT32_C(0x4107de),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107df): { /* jmp 0x4108a0 */ tick(s,UINT32_C(0x4107df),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a0))&65535u));return; }
case UINT32_C(0x4107e2): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x4107e2),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107e5): { /* nop  */ tick(s,UINT32_C(0x4107e5),1);  }
case UINT32_C(0x4107e6): { /* push cs */ tick(s,UINT32_C(0x4107e6),1); push(s,s->seg[1],16); }
case UINT32_C(0x4107e7): { /* call 0x41003e */ tick(s,UINT32_C(0x4107e7),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x7ea),16);s->ip=target;return; }
case UINT32_C(0x4107ea): { /* mov ax, 0 */ tick(s,UINT32_C(0x4107ea),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x0)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107ed): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4107ed),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4107f0): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x4107f0),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107f3): { /* nop  */ tick(s,UINT32_C(0x4107f3),1);  }
case UINT32_C(0x4107f4): { /* push cs */ tick(s,UINT32_C(0x4107f4),1); push(s,s->seg[1],16); }
case UINT32_C(0x4107f5): { /* call 0x41003e */ tick(s,UINT32_C(0x4107f5),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x7f8),16);s->ip=target;return; }
case UINT32_C(0x4107f8): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x4107f8),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4107fb): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4107fb),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4107fe): { /* jmp 0x4108a0 */ tick(s,UINT32_C(0x4107fe),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108a0))&65535u));return; }
case UINT32_C(0x410801): { /* sub ax, 0x31 */ tick(s,UINT32_C(0x410801),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x31),v=alu(s,2,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410804): { /* cmp ax, 0x45 */ tick(s,UINT32_C(0x410804),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x45),v=alu(s,2,a,b,16); }
case UINT32_C(0x410807): { /* jbe 0x41080c */ tick(s,UINT32_C(0x410807),2); if((s->flags&(CF|ZF))){s->ip=(sb(s,CS)+((UINT32_C(0x41080c))&65535u));return;} }
case UINT32_C(0x410809): { /* jmp 0x4107f0 */ tick(s,UINT32_C(0x410809),3); s->ip=(sb(s,CS)+((UINT32_C(0x4107f0))&65535u));return; }
case UINT32_C(0x41080c): { /* shl ax, 1 */ tick(s,UINT32_C(0x41080c),2); uint32_t v=shift(s,0,((s->r[0] >> 0) & UINT32_C(0xffff)),UINT32_C(0x1),16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41080e): { /* xchg bx, ax */ tick(s,UINT32_C(0x41080e),1); uint32_t a=((s->r[3] >> 0) & UINT32_C(0xffff)),b=((s->r[0] >> 0) & UINT32_C(0xffff));s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((b) & UINT32_C(0xffff)) << 0);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((a) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41080f): { /* jmp word ptr cs:[bx + 0x814] */ tick(s,UINT32_C(0x41080f),5); s->ip=(sb(s,CS)+((rd(s,(sb(s,1)+((UINT32_C(0x814) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16))&65535u));return; }
case UINT32_C(0x410814): { /* adc ax, 0x1505 */ tick(s,UINT32_C(0x410814),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1505),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410817): { /* add ax, 0x515 */ tick(s,UINT32_C(0x410817),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x515),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41081a): { /* adc ax, 0x1505 */ tick(s,UINT32_C(0x41081a),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1505),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41081d): { /* add ax, 0x515 */ tick(s,UINT32_C(0x41081d),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x515),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410820): { /* adc ax, 0x1505 */ tick(s,UINT32_C(0x410820),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x1505),v=alu(s,1,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410823): { /* add ax, 0x515 */ tick(s,UINT32_C(0x410823),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x515),v=alu(s,0,a,b,16);s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
s->ip=UINT32_C(0x410826);return;
case UINT32_C(0x4108a0): { /* jmp 0x4101c0 */ tick(s,UINT32_C(0x4108a0),3); s->ip=(sb(s,CS)+((UINT32_C(0x4101c0))&65535u));return; }
case UINT32_C(0x4108a3): { /* mov word ptr [bp - 0x28], 0 */ tick(s,UINT32_C(0x4108a3),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x4108a8): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x4108a8),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4108ab): { /* mov di, word ptr es:[bx] */ tick(s,UINT32_C(0x4108ab),3); s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,0)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108ae): { /* les bx, ptr [bp - 0xc] */ tick(s,UINT32_C(0x4108ae),3); uint32_t a=(sb(s,2)+((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v=rd(s,a,16);uint16_t sel=(uint16_t)rd(s,a+2,16);s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0);s->seg[0]=sel; }
case UINT32_C(0x4108b1): { /* cmp byte ptr es:[bx + di + 6], 0 */ tick(s,UINT32_C(0x4108b1),5); uint32_t a=rd(s,(sb(s,0)+((UINT32_C(0x6) + ((s->r[3] >> 0) & UINT32_C(0xffff)) + (((s->r[7] >> 0) & UINT32_C(0xffff)) * 1u))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x4108b6): { /* je 0x4108bb */ tick(s,UINT32_C(0x4108b6),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4108bb))&65535u));return;} }
case UINT32_C(0x4108b8): { /* jmp 0x4108df */ tick(s,UINT32_C(0x4108b8),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108df))&65535u));return; }
case UINT32_C(0x4108bb): { /* cmp word ptr [bp - 6], 0 */ tick(s,UINT32_C(0x4108bb),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4108bf): { /* je 0x4108c4 */ tick(s,UINT32_C(0x4108bf),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4108c4))&65535u));return;} }
case UINT32_C(0x4108c1): { /* jmp 0x4108df */ tick(s,UINT32_C(0x4108c1),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108df))&65535u));return; }
case UINT32_C(0x4108c4): { /* cmp word ptr [bp - 8], 0 */ tick(s,UINT32_C(0x4108c4),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4108c8): { /* je 0x4108cd */ tick(s,UINT32_C(0x4108c8),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4108cd))&65535u));return;} }
case UINT32_C(0x4108ca): { /* jmp 0x4108df */ tick(s,UINT32_C(0x4108ca),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108df))&65535u));return; }
case UINT32_C(0x4108cd): { /* cmp word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x4108cd),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4108d1): { /* je 0x4108d6 */ tick(s,UINT32_C(0x4108d1),2); if((s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4108d6))&65535u));return;} }
case UINT32_C(0x4108d3): { /* jmp 0x4108df */ tick(s,UINT32_C(0x4108d3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108df))&65535u));return; }
case UINT32_C(0x4108d6): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x4108d6),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x4108da): { /* jne 0x4108df */ tick(s,UINT32_C(0x4108da),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x4108df))&65535u));return;} }
case UINT32_C(0x4108dc): { /* jmp 0x4108e4 */ tick(s,UINT32_C(0x4108dc),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108e4))&65535u));return; }
case UINT32_C(0x4108df): { /* mov word ptr [bp - 0x28], 0xffff */ tick(s,UINT32_C(0x4108df),5); wr(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0xffff),16); }
case UINT32_C(0x4108e4): { /* lea bx, [bp - 0xc] */ tick(s,UINT32_C(0x4108e4),3); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((((UINT32_C(0xfffffff4) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108e7): { /* nop  */ tick(s,UINT32_C(0x4108e7),1);  }
case UINT32_C(0x4108e8): { /* push cs */ tick(s,UINT32_C(0x4108e8),1); push(s,s->seg[1],16); }
case UINT32_C(0x4108e9): { /* call 0x41003e */ tick(s,UINT32_C(0x4108e9),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x41003e))&65535u));push(s,UINT32_C(0x8ec),16);s->ip=target;return; }
case UINT32_C(0x4108ec): { /* mov ax, word ptr [bp - 0x28] */ tick(s,UINT32_C(0x4108ec),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xffffffd8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108ef): { /* jmp 0x4108f2 */ tick(s,UINT32_C(0x4108ef),3); s->ip=(sb(s,CS)+((UINT32_C(0x4108f2))&65535u));return; }
case UINT32_C(0x4108f2): { /* pop si */ tick(s,UINT32_C(0x4108f2),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108f3): { /* pop di */ tick(s,UINT32_C(0x4108f3),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108f4): { /* leave  */ tick(s,UINT32_C(0x4108f4),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4108f5): { /* retf  */ tick(s,UINT32_C(0x4108f5),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4108f6): { /* enter 4, 0 */ tick(s,UINT32_C(0x4108f6),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-4); }
case UINT32_C(0x4108fa): { /* push ax */ tick(s,UINT32_C(0x4108fa),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4108fb): { /* push bx */ tick(s,UINT32_C(0x4108fb),1); push(s,((s->r[3] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4108fc): { /* push di */ tick(s,UINT32_C(0x4108fc),1); push(s,((s->r[7] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4108fd): { /* push si */ tick(s,UINT32_C(0x4108fd),1); push(s,((s->r[6] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4108fe): { /* mov word ptr [bp - 4], 0 */ tick(s,UINT32_C(0x4108fe),5); wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x410903): { /* mov word ptr [0xc6a0], 0 */ tick(s,UINT32_C(0x410903),6); wr(s,(sb(s,3)+((UINT32_C(0xffffc6a0))&65535u)),UINT32_C(0x0),16); }
case UINT32_C(0x410909): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x410909),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41090d): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x41090d),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410910): { /* push word ptr [bx] */ tick(s,UINT32_C(0x410910),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410912): { /* push ds */ tick(s,UINT32_C(0x410912),1); push(s,s->seg[3],16); }
case UINT32_C(0x410913): { /* push 0x3ed1 */ tick(s,UINT32_C(0x410913),3); push(s,UINT32_C(0x3ed1),16); }
case UINT32_C(0x410916): { /* mov ax, 1 */ tick(s,UINT32_C(0x410916),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410919): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x410919),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x91e),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41091e): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x41091e),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410922): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x410922),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410924): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x410924),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410927): { /* mov bx, word ptr [bp - 6] */ tick(s,UINT32_C(0x410927),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41092b): { /* cmp byte ptr [bx], 0 */ tick(s,UINT32_C(0x41092b),3); uint32_t a=rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),8),b=UINT32_C(0x0),v=alu(s,2,a,b,8); }
case UINT32_C(0x41092e): { /* jne 0x410933 */ tick(s,UINT32_C(0x41092e),2); if(!(s->flags&ZF)){s->ip=(sb(s,CS)+((UINT32_C(0x410933))&65535u));return;} }
case UINT32_C(0x410930): { /* jmp 0x410979 */ tick(s,UINT32_C(0x410930),3); s->ip=(sb(s,CS)+((UINT32_C(0x410979))&65535u));return; }
case UINT32_C(0x410933): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x410933),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410937): { /* mov ax, word ptr [bp - 6] */ tick(s,UINT32_C(0x410937),4); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41093b): { /* nop  */ tick(s,UINT32_C(0x41093b),1);  }
case UINT32_C(0x41093c): { /* push cs */ tick(s,UINT32_C(0x41093c),1); push(s,s->seg[1],16); }
case UINT32_C(0x41093d): { /* call 0x410184 */ tick(s,UINT32_C(0x41093d),3); uint32_t target=(sb(s,CS)+((UINT32_C(0x410184))&65535u));push(s,UINT32_C(0x940),16);s->ip=target;return; }
case UINT32_C(0x410940): { /* mov word ptr [bp - 2], ax */ tick(s,UINT32_C(0x410940),3); wr(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410943): { /* cmp ax, 0 */ tick(s,UINT32_C(0x410943),3); uint32_t a=((s->r[0] >> 0) & UINT32_C(0xffff)),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x410946): { /* jg 0x41094b */ tick(s,UINT32_C(0x410946),2); if((!(s->flags&ZF)&&(!!(s->flags&SF)==!!(s->flags&OF)))){s->ip=(sb(s,CS)+((UINT32_C(0x41094b))&65535u));return;} }
case UINT32_C(0x410948): { /* jmp 0x410979 */ tick(s,UINT32_C(0x410948),3); s->ip=(sb(s,CS)+((UINT32_C(0x410979))&65535u));return; }
case UINT32_C(0x41094b): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x41094b),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41094e): { /* add word ptr [bp - 6], ax */ tick(s,UINT32_C(0x41094e),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffa) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x410952): { /* mov ax, word ptr [bp - 2] */ tick(s,UINT32_C(0x410952),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410955): { /* add word ptr [bp - 4], ax */ tick(s,UINT32_C(0x410955),3); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=((s->r[0] >> 0) & UINT32_C(0xffff)),v=alu(s,0,a,b,16);wr(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),v,16); }
case UINT32_C(0x410958): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x410958),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41095c): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x41095c),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41095f): { /* push word ptr [bx] */ tick(s,UINT32_C(0x41095f),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410961): { /* push ds */ tick(s,UINT32_C(0x410961),1); push(s,s->seg[3],16); }
case UINT32_C(0x410962): { /* push 0x3ed3 */ tick(s,UINT32_C(0x410962),3); push(s,UINT32_C(0x3ed3),16); }
case UINT32_C(0x410965): { /* mov ax, 1 */ tick(s,UINT32_C(0x410965),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410968): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x410968),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x96d),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x41096d): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x41096d),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410971): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x410971),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410973): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x410973),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x410976): { /* jmp 0x410927 */ tick(s,UINT32_C(0x410976),3); s->ip=(sb(s,CS)+((UINT32_C(0x410927))&65535u));return; }
case UINT32_C(0x410979): { /* cmp word ptr [bp - 2], 0 */ tick(s,UINT32_C(0x410979),4); uint32_t a=rd(s,(sb(s,2)+((UINT32_C(0xfffffffe) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16),b=UINT32_C(0x0),v=alu(s,2,a,b,16); }
case UINT32_C(0x41097d): { /* jl 0x410982 */ tick(s,UINT32_C(0x41097d),2); if((!!(s->flags&SF)!=!!(s->flags&OF))){s->ip=(sb(s,CS)+((UINT32_C(0x410982))&65535u));return;} }
case UINT32_C(0x41097f): { /* jmp 0x410988 */ tick(s,UINT32_C(0x41097f),3); s->ip=(sb(s,CS)+((UINT32_C(0x410988))&65535u));return; }
case UINT32_C(0x410982): { /* mov ax, 0xffff */ tick(s,UINT32_C(0x410982),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0xffff)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410985): { /* jmp 0x4109b6 */ tick(s,UINT32_C(0x410985),3); s->ip=(sb(s,CS)+((UINT32_C(0x4109b6))&65535u));return; }
case UINT32_C(0x410988): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x410988),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x41098c): { /* push word ptr [bx + 2] */ tick(s,UINT32_C(0x41098c),3); push(s,rd(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x41098f): { /* push word ptr [bx] */ tick(s,UINT32_C(0x41098f),2); push(s,rd(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),16),16); }
case UINT32_C(0x410991): { /* mov ax, 1 */ tick(s,UINT32_C(0x410991),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x410994): { /* lcall 0x200, 0x447 */ tick(s,UINT32_C(0x410994),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x447);push(s,s->seg[CS],16);push(s,UINT32_C(0x999),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x410999): { /* push dx */ tick(s,UINT32_C(0x410999),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41099a): { /* push ax */ tick(s,UINT32_C(0x41099a),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x41099b): { /* push ds */ tick(s,UINT32_C(0x41099b),1); push(s,s->seg[3],16); }
case UINT32_C(0x41099c): { /* push 0x3ed5 */ tick(s,UINT32_C(0x41099c),3); push(s,UINT32_C(0x3ed5),16); }
case UINT32_C(0x41099f): { /* mov ax, 1 */ tick(s,UINT32_C(0x41099f),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((UINT32_C(0x1)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4109a2): { /* lcall 0x200, 0x231 */ tick(s,UINT32_C(0x4109a2),5); uint32_t selector=UINT32_C(0x200),offset=UINT32_C(0x231);push(s,s->seg[CS],16);push(s,UINT32_C(0x9a7),16);far_transfer(s,selector,offset);return; }
case UINT32_C(0x4109a7): { /* mov bx, word ptr [bp - 8] */ tick(s,UINT32_C(0x4109a7),4); s->r[3]=(s->r[3] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffff8) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4109ab): { /* mov word ptr [bx], ax */ tick(s,UINT32_C(0x4109ab),2); wr(s,(sb(s,3)+((UINT32_C(0x0) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4109ad): { /* mov word ptr [bx + 2], dx */ tick(s,UINT32_C(0x4109ad),3); wr(s,(sb(s,3)+((UINT32_C(0x2) + ((s->r[3] >> 0) & UINT32_C(0xffff)))&65535u)),((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4109b0): { /* mov ax, word ptr [bp - 4] */ tick(s,UINT32_C(0x4109b0),3); s->r[0]=(s->r[0] & UINT32_C(0xffff0000)) | (((rd(s,(sb(s,2)+((UINT32_C(0xfffffffc) + ((s->r[5] >> 0) & UINT32_C(0xffff)))&65535u)),16)) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4109b3): { /* jmp 0x4109b6 */ tick(s,UINT32_C(0x4109b3),3); s->ip=(sb(s,CS)+((UINT32_C(0x4109b6))&65535u));return; }
case UINT32_C(0x4109b6): { /* pop si */ tick(s,UINT32_C(0x4109b6),1); uint32_t v=pop(s,16);s->r[6]=(s->r[6] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4109b7): { /* pop di */ tick(s,UINT32_C(0x4109b7),1); uint32_t v=pop(s,16);s->r[7]=(s->r[7] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4109b8): { /* leave  */ tick(s,UINT32_C(0x4109b8),1); s->r[4]=(s->r[4] & UINT32_C(0xffff0000)) | (((((s->r[5] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);uint32_t v=pop(s,16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((v) & UINT32_C(0xffff)) << 0); }
case UINT32_C(0x4109b9): { /* retf  */ tick(s,UINT32_C(0x4109b9),1); uint32_t offset=pop(s,16);s->seg[CS]=(uint16_t)pop(s,16);s->ip=sb(s,CS)+offset;stack_add(s,0);return; }
case UINT32_C(0x4109ba): { /* enter 0xc, 0 */ tick(s,UINT32_C(0x4109ba),4); push(s,((s->r[5] >> 0) & UINT32_C(0xffff)),16);s->r[5]=(s->r[5] & UINT32_C(0xffff0000)) | (((((s->r[4] >> 0) & UINT32_C(0xffff))) & UINT32_C(0xffff)) << 0);stack_add(s,-12); }
case UINT32_C(0x4109be): { /* push dx */ tick(s,UINT32_C(0x4109be),1); push(s,((s->r[2] >> 0) & UINT32_C(0xffff)),16); }
case UINT32_C(0x4109bf): { /* push ax */ tick(s,UINT32_C(0x4109bf),1); push(s,((s->r[0] >> 0) & UINT32_C(0xffff)),16); }
s->ip=UINT32_C(0x4109c0);return;
default: fail(s,"untranslated instruction address"); }}
